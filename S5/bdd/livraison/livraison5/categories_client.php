<HTML>
<HEAD>
<TITLE>Liste des cat&eacutegories</TITLE>
</HEAD>

<BODY>

<?php
//error_reporting(E_ALL);
require_once('connexion.php');

$query="SELECT * FROM cat_tarifs";
$result = pg_Exec($link, $query ) or die("Erreur SQL !<br />$query<br />".pg_last_error()) ;	

$num = pg_NumRows($result);


echo "<TABLE BORDER=2>"; // début de tableau
print("\n");
echo "<TR>"; // début de ligne
echo "<TD>Intitul&eacute</TD>";
echo "<TD>Tarif journalier(€)</TD>"; // &acute; = e accent aigu
echo "<TD>Tarif kilom&eacutetrique (€)</TD>";
echo "<TD>Choisir la cat&eacuteorie</TD>";
echo "</TR>"; // fin de ligne 
print("\n");
for ($i=0; $i<$num;$i++) // pour chaque ligne de la table résultat
   {
      $intitule = pg_Result($result, $i, "intitule");
      $tarifjour = pg_Result($result, $i, "tarifjour");
      $tarifKM = pg_Result($result, $i, "tarifKM");
       echo "<TR>"; // début de ligne
         echo "<TD>$intitule</TD>"; // première case de la ligne
         echo "<TD>$tarifjour</TD>";  // deuxième case de la ligne
         echo "<TD>$tarifKM</TD>";  // 3eme case de la ligne
         echo "<TD>";
            echo "<form method=\"POST\" action=\"res_loc.php\">" ; // début de formulaire
            echo "<INPUT TYPE=\"HIDDEN\" NAME=\"intitule\" VALUE=\"$intitule\"/>" ; // TRANSMET catégorie choisi
            echo "<input type=\"submit\" value=\"Choisir\" />";
            echo "</form>" ; // fin de formulaire
            echo "</TD>";
      echo "</TR>"; // fin de ligne 
        print("\n");
   }
echo "</TABLE>"; // fin de tableau

?>

<a href="index.html">Retour au menu</a>

</BODY>

</HTML>
