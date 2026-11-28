<?php
require_once('connexion.php');
extract($_POST);

$query = "
SELECT *
FROM vue_restitution
WHERE ref_client = $1
AND vehicule = $2
AND date_location = $3
";

$result = pg_query_params(
    $link,
    $query,
    array($ref_client, $vehicule, $jour)
);

$ligne = pg_fetch_assoc($result);

if (!$ligne) {
    echo "Aucune information trouvée";
    exit;
}

echo "<h3>R&eacute;capitulatif de la commande</h3>";

echo "Client : ".$ligne['client']."<br>";
echo "R&eacute;f&eacute;rence client : ".$ligne['ref_client']."<br>";
echo "Date de location : ".$ligne['date_location']."<br>";
echo "V&eacute;hicule : ".$ligne['vehicule']."<br>";
echo "Description : ".$ligne['descriptif']."<br>";
echo "Cat&eacute;gorie : ".$ligne['categorie']."<br><br>";

echo "Km d&eacute;part : ".$ligne['kmdepart']."<br>";
echo "Km arriv&eacute;e : ".$ligne['kmarrivee']."<br>";
echo "Km parcourus : ".$ligne['km_parcourus']."<br><br>";

echo "Tarif choisi : ".$ligne['tarifchoisi']."<br>";
echo "<strong>Montant d&ucirc; : ".$ligne['montant_du']." €</strong><br><br>";

echo "<a href='javascript:history.back()'>Retour</a>";

?>