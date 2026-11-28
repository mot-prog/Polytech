for i_mot2 in range(len(anagrammes(l_phrase[i_mot]))):
            l_anagrammes_mot.append(anagrammes(l_phrase[:i_mot1]+[anagrammes(l_phrase[i_mot])[i_mot2]]+anagrammes(l_phrase[i_mt1+1:]))
    l_anagrammes_phrase=[]
    for mot in l_anagrammes_mot:
        l_anagrammes_phrase.append(join(' ',mot))
    return l_anagrammes_mot