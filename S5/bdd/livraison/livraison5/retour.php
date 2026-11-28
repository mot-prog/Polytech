<HTML>
<HEAD>
<TITLE>Retour du véhicule</TITLE>
</HEAD>

<BODY>

<h2>Retour du véhicule</h2>

<?php
require_once('connexion.php');
extract($_POST);
?>

<!-- 1️⃣ Choix de la date -->
<form method="POST" action="retour.php">
    Date de location :
    <input type="date" name="jour" required>
    <input type="submit" value="Afficher les locations">
</form>

<hr>

<?php
/* 2️⃣ Affichage des locations à cette date */
if (isset($jour) && !isset($kmArrivee)) {

    $query = "
    SELECT
        l.ref_client,
        c.nom || ' ' || c.prenom AS client,
        l.vehicule,
        v.descriptif,
        l.tarifChoisi
    FROM Location l
    JOIN Client c   ON c.reference = l.ref_client
    JOIN Vehicule v ON v.immatriculation = l.vehicule
    WHERE l.jour = $1
    ORDER BY v.descriptif
    ";

    $result = pg_query_params($link, $query, array($jour));

    if (pg_num_rows($result) == 0) {
        echo "Aucune location pour cette date";
    } else {

        echo "<h3>Locations du $jour</h3>";

        echo "<TABLE BORDER=2>";
        echo "<TR>
                <TD>Client</TD>
                <TD>V&eacute;hicule</TD>
                <TD>Description</TD>
                <TD>Tarif</TD>
                <TD>Km arriv&eacute;e</TD>
              </TR>";

        while ($ligne = pg_fetch_assoc($result)) {

            echo "<TR>";
            echo "<TD>".$ligne['client']."</TD>";
            echo "<TD>".$ligne['vehicule']."</TD>";
            echo "<TD>".$ligne['descriptif']."</TD>";
            echo "<TD>".$ligne['tarifchoisi']."</TD>";

            echo "<TD>";
            echo "<form method='POST' action='retour.php'>";
            echo "<input type='number' name='kmArrivee' required>";
            echo "<input type='hidden' name='ref_client' value='".$ligne['ref_client']."'>";
            echo "<input type='hidden' name='vehicule' value='".$ligne['vehicule']."'>";
            echo "<input type='hidden' name='jour' value='$jour'>";
            echo "<input type='submit' value='Enregistrer'>";
            echo "</form>";
            echo "</TD>";

            echo "</TR>";
        }

        echo "</TABLE>";
    }
}

/* 3️⃣ Mise à jour du km d'arrivée */
if (isset($kmArrivee)) {

    $update = "
    UPDATE Location
    SET kmArrivee = $1
    WHERE ref_client = $2
    AND vehicule = $3
    AND jour = $4
    ";

    pg_query_params(
        $link,
        $update,
        array($kmArrivee, $ref_client, $vehicule, $jour)
    );

    echo "<p><strong>Kilom&eacute;trage d'arriv&eacute;e enregistr&eacute;.</strong></p>";
}
?>

<br>
<a href="index.html">Retour &agrave; l'accueil</a>

</BODY>
</HTML>

