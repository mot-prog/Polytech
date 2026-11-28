<HTML>
<HEAD>
<TITLE>Reservation Vehicule</TITLE>
</HEAD>

<BODY>

<?php
require_once('connexion.php');
// On récupère les variables du formulaire précédent (intitule) ou de la page elle-même (date_loc)
extract($_POST); 
?>

<form method="POST" action="res_loc.php">
    <label>Selectionnez la date souhaitee :</label>

    <input type="date" name="date_loc" 
           value="<?php if(isset($date_loc)) echo $date_loc; else echo '2026-01-01'; ?>"
           min="2026-01-01" max="2100-12-31"/>

    <INPUT TYPE="HIDDEN" NAME="intitule" VALUE="<?php echo $intitule; ?>"/>

    <input type="submit" value="Valider la date" />
</form>

<hr>

<?php
// On affiche le tableau seulement si une date a été choisie
if (isset($date_loc)) 
{
    echo "<h3>V&eacute;hicules disponibles pour la cat&eacute;gorie $intitule le $date_loc</h3>";

    // 1. On cherche les véhicules de la catégorie
    // 2. On enlève ceux qui sont déjà dans la table Location à cette date
    $query = "SELECT * FROM Vehicule ";
    $query .= "WHERE classe = $1 ";
    $query .= "AND immatriculation NOT IN (SELECT vehicule FROM Location WHERE jour = $2)";

    $result = pg_query_params($link, $query, array($intitule, $date_loc)) 
              or die("Erreur SQL !<br />$query<br />".pg_last_error());

    $num = pg_NumRows($result);

    echo "<TABLE BORDER=2>";
    echo "<TR>";
    echo "<TD>Immatriculation</TD>";
    echo "<TD>Mod&egrave;le</TD>";
    echo "<TD>R&eacute;server</TD>";
    echo "</TR>";

    for ($i=0; $i<$num; $i++) 
    {
        $immat = pg_Result($result, $i, "immatriculation");
        $description = pg_Result($result, $i, "descriptif");

        echo "<TR>";
        echo "<TD>$immat</TD>";
        echo "<TD>$description</TD>";
        
        echo "<TD>";
        // Bouton pour réserver ce véhicule précis
        echo "<form method=\"POST\" action=\"recap_reservation.php\">";
        echo "<input type=\"hidden\" name=\"vehicule\" value=\"$immat\">";
        echo "<input type=\"hidden\" name=\"jour\" value=\"$date_loc\">";
        echo "<input type=\"submit\" value=\"R&eacute;server\">";
        echo "</form>";
        echo "</TD>";

        echo "</TR>";
    }
    echo "</TABLE>";

    if ($num == 0) {
        echo "<p>Aucun v&eacute;hicule disponible &agrave; cette date.</p>";
    }
}
?>

<br>
<a href="categories_client.php">Retour aux cat&eacute;gories</a>

</BODY>
</HTML>