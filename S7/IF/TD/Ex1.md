## 000
We are looking fora an automaton which permits to found words which contain 3 zero (000) in a row (in binary). 
We have to know how many 0 in a row I got as time t, and what I'm recieving right now. 
So we need 4 conditions :
$$Q = {S_0, S_1, S_2, S_3}$$
$S_0$ takes the entry, so a 1 or a 0. 
- If a 0 enters : $S_0$ passes 0 to $S_1$ so now $S_1$ "knows" we have 2 zeros in a row.  
- If a 1 enters :  $S_0$ passes 1 to $S_1$ so now $S_1$ "knows" that the chain is broken, and the loop go back to the begging. To break the loop $S_1$ passes also the 1 to $S_2$ which is also go back to $S_0$ (And same for .
- The loop is finished when $S_3$ gets a 0.

![[ex1_if_000]]

| **Current State** | **Input 0** | **Input 1** |
| ----------------- | ----------- | ----------- |
| $\rightarrow s_0$ | $s_1$       | $s_0$       |
| $s_1$             | $s_2$       | $s_0$       |
| $s_2$             | $s_3$       | $s_0$       |
| $*s_3$            | $s_3$       | $s_3$       |
