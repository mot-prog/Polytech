<HTML>
<HEAD>
<TITLE>Liste des locations</TITLE>
</HEAD>

<BODY>

<?php
//error_reporting(E_ALL);
require_once('connexion.php');
extract($_POST);
$intitule = $_POST['intitule'];
$query="SELECT * FROM liste_location_cat ";
$query.="WHERE categorie='$intitule'";
$result = pg_Exec($link, $query ) or die("Erreur SQL !<br />$query<br />".pg_last_error());	

$num = pg_NumRows($result);

echo "<TABLE BORDER=2>"; 
print("\n");
echo "<TR>"; 
echo "<TD>Cat&eacuteorie</TD>";
echo "<TD>Jour de location</TD>";
echo "<TD>Description du v&eacutehicule</TD>";
echo "<TD>Tarif choisi</TD>";
echo "<TD>Client</TD>";
echo "</TR>"; 
print("\n");
for ($i=0; $i<$num;$i++) // pour chaque ligne de la table résultat
   {
      $categorie = pg_Result($result, $i, "categorie");
      $jourdeloc = pg_Result($result, $i, "jour_de_location");
      $description = pg_Result($result, $i, "description_voiture");
      $tarif = pg_Result($result, $i, "tarif_applique");
      $client = pg_Result($result, $i, "client");
       echo "<TR>"; // début de ligne
         echo "<TD>$categorie</TD>"; 
         echo "<TD>$jourdeloc</TD>";  
         echo "<TD>$description</TD>";  
         echo "<TD>$tarif</TD>"; 
         echo "<TD>$client</TD>"; 
      echo "</TR>"; // fin de ligne 
        print("\n");
   }
echo "</TABLE>"; // fin de tableau
echo "<form method=\"POST\" action=\"categories.php\">" ; //boutton pour revenir à la liste des catégories
echo "<INPUT TYPE=\"submit\" VALUE=\"Retour aux categories\"/>";
echo "</form>"; 

?>
</BODY>

</HTML>