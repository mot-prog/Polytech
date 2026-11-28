from graphviz import Digraph
# alt + 27 : ←
# alt + 26 : →
# noeud : dot.node('R1', '→', shape='circle')
# IF
#   dot.node('si', 'si', shape='circle')
#   dot.edge('si', 'cond')
#   dot.edge('si', 'do')
#   dot.edge('si', 'else')
#   dot.node('cond', 'N >= 0', shape='diamond')
#   dot.node('do', 'Car ← m', shape='rectangle')
#   dot.node('else', 'Car ← w', shape='rectangle')
# LIENS
# dot.edge('L1', 'L2')
def create_flowchart():
    dot = Digraph()
    
    # Définition des formes
    dot.node('Titre', 'Exercice 1 : prix total', shape='rectangle')
    dot.node('I', '{Initialisation, Déclaration, Saisie | Pu, QtCom, PTot, Pap, Port, Rem : floats}', shape='record')
    dot.node('instr', 'Instructions', shape='rectangle')
    dot.node('affiche', 'Affichage', shape='rectangle')
    #initialisation
    dot.node('I1', 'Saisie Pu', shape='rectangle')
    dot.node('I2', 'Saisie QtCom', shape='rectangle')
    #instructions
    dot.node('ptot', 'PTot ← Pu x QtCom', shape='rectangle')
    
    dot.node('si1', 'Si', shape='circle')
    dot.node('cond1', 'PTot >= 70', shape='diamond')
    dot.node('do1', 'Port ← 0', shape='rectangle')
    dot.node('else1', 'Port ← PTot x 0.02', shape='rectangle')
    
    dot.node('si2', 'Si', shape='circle')
    dot.node('cond2', 'PTot <= 30', shape='diamond')
    dot.node('do2', 'Rem ← 0', shape='rectangle')
    dot.node('else2_si3', 'Si', shape='circle')
    dot.node('cond3', 'PTot <= 150', shape='diamond')
    dot.node('do3', 'Rem ← PTot x 0.05', shape='rectangle')
    dot.node('else3', 'Rem ← PTot x 0.1', shape='rectangle')
    dot.node('pap', 'Pap ← PTot + Port - Rem', shape='rectangle')
    
    #Affichage
    dot.node('A1', 'Afficher Pap, Port et Rem', shape='rectangle')
    
    #Ronds + fleche
    dot.node('RI', '→', shape='circle')
    dot.node('R1', '→', shape='circle')
    dot.node('R2', '→', shape='circle')
    
    # Connexions principales avec trois branches
    dot.edge('Titre', 'RI')
    dot.edge('RI', 'I')
    dot.edge('RI', 'instr')
    dot.edge('RI', 'affiche')
    
    # Branche 1 : Initialisation et saisie
    dot.edge('I', 'R1')
    dot.edge('R1', 'I1')
    dot.edge('R1', 'I2')
    
    # Branche 2 : Calculs
    dot.edge('instr', 'ptot')
    dot.edge('ptot', 'R2')
    dot.edge('R2', 'si1')
    dot.edge('R2', 'si2')
    dot.edge('si1', 'cond1')
    dot.edge('si1', 'do1')
    dot.edge('si1', 'else1')
    dot.edge('si2', 'cond2')
    dot.edge('si2', 'do2')
    dot.edge('si2', 'else2_si3')
    dot.edge('else2_si3', 'cond3')
    dot.edge('else2_si3', 'do3')
    dot.edge('else2_si3', 'else3')
    dot.edge('R2', 'pap')
    
    # Branche 3 : Affichage
    dot.edge('affiche', 'A1')
    
    return dot

# Générer et afficher l'organigramme
flowchart = create_flowchart()
flowchart.render('organigramme_sphere', format='png', cleanup=False)
import os
os.system('organigramme_sphere.png')  # Ouvrir l'image automatiquement

