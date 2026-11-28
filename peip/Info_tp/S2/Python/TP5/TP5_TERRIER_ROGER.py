from ap_decorators import count
from compare import compare
import matplotlib.pyplot as plt
from random import shuffle
from typing import Callable
from functools import cmp_to_key
import timeit
from tris import *

def liste_alea(n:int):
    l=list(range(n))
    shuffle(l)
    return l

abscisses = [1, 2, 4]
ordonnees = [2, 5, 0]
plt.plot(abscisses, ordonnees, color='blue')
# plt.show()
# courbure verte : c'est celle de la fonction sort de Python. On remarque que cette
#méthode de tri est bien plus éfficace que les 2 autres.


#  majoritée du travail dans tri.py
    