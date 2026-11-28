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
    dot.node('Titre', 'Exercice 1 comp: Calculatrice', shape='rectangle')
    dot.node('I', '{Initialisation, Déclaration, Saisie | n1, n2 : entiers, op, arret : charactères, res : double}', shape='record')
    dot.node('instr', 'Instructions', shape='rectangle')
    dot.node('affiche', 'Affichage', shape='rectangle')
    #initialisation:
    dot.node('I1', 'arret ← O', shape='rectangle')
    #instructions:
    dot.node('while', 'tq', shape='circle')
    dot.node('condW', 'arret = O', shape='diamond')
    dot.node('ask', 'Saisie n1, op et n2', shape='rectangle')
    dot.node('switch', 'Selon', shape='circle')
    dot.node('expr', 'op', shape='rectangle')
    dot.node('op1', '+', shape='diamond')
    dot.node('do1', 'res ← n1 + n2', shape='rectangle')
    dot.node('op2', '-', shape='diamond')
    dot.node('do2', 'res ← n1 - n2', shape='rectangle')
    dot.node('op3', '/', shape='diamond')
    dot.node('if', 'Si', shape='circle')
    dot.node('cond', 'n2 = 0', shape='diamond')
    dot.node('do3', 'Afficher "division par zéro"', shape='rectangle')
    dot.node('else', 'res ← n1/n2', shape='rectangle')
    dot.node('op4', '*', shape='diamond')
    dot.node('do4', 'res ← n1 * n2', shape='rectangle')
    dot.node('sinon', 'Afficher "Opérateur non reconnu"', shape='rectangle')
    
    dot.node('while2', 'tq', shape='circle')
    dot.node('ask2', 'Saisie arret', shape='rectangle')
    dot.node('condW2', 'arret != O et arret != N', shape='diamond')
    #Affichage
    dot.node('A1', 'Afficher n1 op n2 = res', shape='rectangle')
    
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
    
    # Branche 2 : Calculs
    dot.edge('instr', 'while')
    dot.edge('while', 'condW')
    dot.edge('while', 'R2')
    dot.edge('R2', 'ask')
    dot.edge('R2', 'switch')
    dot.edge('switch', 'expr')
    dot.edge('switch', 'op1')
    dot.edge('op1', 'do1')
    dot.edge('switch', 'op2')
    dot.edge('op2', 'do2')
    dot.edge('switch', 'op3')
    dot.edge('switch', 'op4')
    dot.edge('op4', 'do4')
    dot.edge('switch', 'sinon')
    dot.edge('op3', 'if')
    dot.edge('if', 'cond')
    dot.edge('if', 'do3')
    dot.edge('if', 'else')
    dot.edge('R2', 'while2')
    dot.edge('while2', 'ask2')
    dot.edge('while2', 'condW2')
    # Branche 3 : Affichage
    dot.edge('affiche', 'A1')
    
    return dot

# Générer et afficher l'organigramme
flowchart = create_flowchart()
flowchart.render('organigramme_sphere', format='png', cleanup=False)
import os
os.system('organigramme_sphere.png')  # Ouvrir l'image automatiquement

