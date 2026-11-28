<?php
require_once('connexion.php');
extract($_POST);

/* 1 Vérifier si le client existe */
$checkClient = pg_query(
    $link,
    "SELECT reference FROM Client WHERE reference = '$ref_client'"
);

if (pg_num_rows($checkClient) == 0) {
    // Client inexistant → on le crée avec les vraies infos
    pg_query(
        $link,
        "INSERT INTO Client (reference, nom, prenom)
         VALUES ('$ref_client', '$nom', '$prenom')"
    );
}

/* 2 Vérifier si la date existe */
$checkDate = pg_query(
    $link,
    "SELECT date FROM Jour WHERE date = '$jour'"
);

if (pg_num_rows($checkDate) == 0) {
    pg_query(
        $link,
        "INSERT INTO Jour (date)
         VALUES ('$jour')"
    );
}

/* 3️⃣ Insérer la réservation */
$sql = "
INSERT INTO Location (ref_client, jour, vehicule, tarifChoisi)
VALUES ('$ref_client', '$jour', '$vehicule', '$tarifChoisi')
";

$result = pg_query($link, $sql);

if ($result) {
    echo "Réservation confirmée<br>";
    echo "Client : $nom $prenom<br>";
    echo "Référence : $ref_client<br>";
    echo "Date : $jour<br>";
    echo "Véhicule : $vehicule<br>";
    echo "Tarif : $tarifChoisi<br>";
} else {
    echo "Erreur lors de la réservation<br>";
    echo pg_last_error($link);
}

echo "<br><a href='res_loc.php'>Retour</a>";
