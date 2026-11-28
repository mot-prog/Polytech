VACHE= "        \\   ^__^\n         \\  (oo)\\_______\n            (__)\\       )\\/\\\n                ||----w |\n                ||     ||"
#print(VACHE)

def bulle(mot:str)->type[None]:
    """entour le mot par des lignes

    Précondition : /
    Exemple(s) :
    $$$ 

    """
    n=len(mot)
    premiere_ligne=' '+'_'*(n+2)
    deuxieme_ligne='/ ' +' '*n +' \ '
    troisieme_ligne='| ' +mot + ' |'
    quatrieme_ligne='\_'+'_'*(n+1)+'/'
    print(premiere_ligne)
    print(deuxieme_ligne)
    print(troisieme_ligne)
    print(quatrieme_ligne)
    
def meugler(mot:str)->type[None]:
    """fait parler la vache en bulle, comme dans une BD.

    Précondition : /
    Exemple(s) :
    $$$ 

    """
    bulle(mot)
    print(VACHE)

#if __name__ == '__main__':
#    import sys
#    if len(sys.argv) < 2:
#        texte = 'rien'
#    else:
#        texte = sys.argv[1]
#    meugler(texte)