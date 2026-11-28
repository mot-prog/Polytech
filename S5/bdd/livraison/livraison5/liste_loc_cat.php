<HTML>
<HEAD>
<TITLE>Liste des locations</TITLE>
</HEAD>

<BODY>

<?php
require_once('connexion.php');
extract($_POST);
?>

<TABLE BORDER=2>
<TR> 
    <TD>Cat&eacute;gorie</TD>
    <TD>Jour de location</TD>
    <TD>Description du v&eacute;hicule</TD>
    <TD>Tarif choisi</TD>
    <TD>Client</TD>
    <TD>Facture</TD>
</TR>

<?php
$query  = "SELECT * FROM liste_location_cat ";
$query .= "WHERE categorie = $1";

$result = pg_query_params($link, $query, array($intitule))
          or die("Erreur SQL !<br />$query<br />".pg_last_error());

$num = pg_num_rows($result);

for ($i = 0; $i < $num; $i++) {

    // Champs d’affichage
    $categorie   = pg_result($result, $i, "categorie");
    $jourdeloc   = pg_result($result, $i, "jour_de_location");
    $description = pg_result($result, $i, "description_voiture");
    $tarif       = pg_result($result, $i, "tarif_applique");
    $client      = pg_result($result, $i, "client");

    // Champs techniques nécessaires au récap
    $ref_client  = pg_result($result, $i, "ref_client");
    $vehicule    = pg_result($result, $i, "vehicule");

    echo "<TR>";
        echo "<TD>$categorie</TD>";
        echo "<TD>$jourdeloc</TD>";
        echo "<TD>$description</TD>";
        echo "<TD>$tarif</TD>";
        echo "<TD>$client</TD>";

        echo "<TD>";
        echo "<form method='POST' action='facture.php'>";
        echo "<input type='hidden' name='ref_client' value='$ref_client'>";
        echo "<input type='hidden' name='vehicule' value='$vehicule'>";
        echo "<input type='hidden' name='jour' value='$jourdeloc'>";
        echo "<input type='submit' value='Voir facture'>";
        echo "</form>";
        echo "</TD>";

    echo "</TR>";
    print("\n");
}

echo "</TABLE>";
?>

<br>

<a href="categories_employe.php">Retour aux cat&eacute;gories</a>

</BODY>
</HTML>
