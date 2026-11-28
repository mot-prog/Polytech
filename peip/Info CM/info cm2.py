def convertir_temp(t):
    """ converti une température en °C en ° F
        Précondition aucune
        $$$ convertir-temp(41.0)
        5.0
    """
    return (5*(t-32)/9)
    
from math import sqrt
def racines(a,b,c):
    """ Renvoie les 2 racines de aX²+bX+c
        Précondition a!=0 et b²-4ac>0
        $$$ racines(1., 0., -1.)
        (-1.0,1.0)
    """
    delta = b**2-4*a*c
    r1 = (-b-sqrt((delta))/2*a)
    r2 = (-b + sqrt((delta))/2*a)
    return (r1,r2)