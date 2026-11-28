<?php
require_once('connexion.php');
extract($_POST);   // vehicule, jour
?>

<h3>Récapitulatif de la réservation</h3>

<?php
echo "Véhicule : $vehicule<br>";
echo "Date : $jour<br><br>";
?>

<form method="POST" action="confirmation.php">

    Référence client :
    <input type="text" name="ref_client" required><br><br>

    Nom :
    <input type="text" name="nom" required><br><br>

    Prénom :
    <input type="text" name="prenom" required><br><br>

    Choix du tarif :<br>
    <input type="radio" name="tarifChoisi" value="journée" required> Journalier<br>
    <input type="radio" name="tarifChoisi" value="kilométrage"> Kilométrique<br><br>

    <input type="hidden" name="vehicule" value="<?php echo $vehicule; ?>">
    <input type="hidden" name="jour" value="<?php echo $jour; ?>">

    <input type="submit" value="Confirmer la réservation">

</form>
