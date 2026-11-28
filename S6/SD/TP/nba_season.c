#include "nba_season.h"
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

struct date_t scan_date()
{
    struct date_t date;
    printf("jj mm aaaa : ");
    scanf("%d %d %d", &date.day, &date.month, &date.year);
    return date;
}

void print_date(struct date_t date)
{
    printf("\n%d-%d-%d\n", date.day, date.month, date.year);
}

int scan_game(struct nba_game_t *game)
{
    game->date = scan_date();
    printf("Selection equipe 1(AAA) : ");
    scanf("%s", game->team1);
    printf("Selection equipe 2(AAA) : ");
    scanf("%s", game->team2);
    printf("Score equipe 1 : ");
    scanf("%d", &(game->score1));
    printf("Score equipe 2 : ");
    scanf("%d", &(game->score2));
    game->total_rating = game->score1 + game->score2;
    printf("total_rating : %d", game->total_rating);
    printf("\n");
    return 0;
}

void print_game(struct nba_game_t game)
{
    char winner[4];
    print_date(game.date);
    printf("%s VS %s\n", game.team1, game.team2);
    if (game.score1 < game.score2)
        strcpy(winner, game.team2);
    else
        strcpy(winner, game.team1);
    printf("The result of the game is %d-%d so %s won the game !!!\n", game.score1, game.score2, winner);
    printf("the total rating is %d\n", game.total_rating);
}

int add_game(struct nba_game_t game, struct nba_season_t *s)
{
    if (s->last < 49)
    {
        s->last++;
        s->season[s->last] = game;
        return 0;
    }
    return 1;
}

void print_season(struct nba_season_t s)
{
    for (int i = 0; i < s.last; i++)
    {
        print_game(s.season[i]);
    }
}

void print_file(char filename[])
{
    int size = 50000;
    char s[size];
    FILE *nba;
    nba = fopen(filename, "r");
    if (nba != NULL)
    {
        while (fgets(s, size, nba) != NULL)
        {
            printf("%s", s);
        }
    }
    else
        printf("Can't open the file %s\n", filename);
}

void split_string(FILE file[], char string_line[])
{
    char date[11];
    char t1[4];
    char t2[4];
    int s1, s2, sf;
    sscanf(string_line, "%[^,],%[^,],%[^,],%d,%d,%d", date, t1, t2, &s1, &s2, &sf); // On exclu les virgules.
    fprintf(file, "date : %s | %s vs %s | %d-%d finale score : %d\n", date, t1, t2, s1, s2, sf);
}

void store_file_split(char filename[])
{
    int size = 50000;
    char s[size];
    FILE *nba;
    FILE *nba_split;
    nba = fopen(filename, "r");
    nba_split = fopen("nba_2023-played-cut_splited.csv", "w");
    if (nba != NULL && nba_split != NULL)
    {
        while (fgets(s, size, nba) != NULL)
        {
            split_string(nba_split, s);
        }
        fclose(nba_split);
        fclose(nba);
    }
    else
        printf("Can't open the files");
}

void scan_season(char filename[], struct nba_season_t *s)
{
    int size = 50000;
    char string[size];
    char date[11];
    char t1[4];
    char t2[4];
    int s1, s2, sf;
    FILE *nba;
    s->last = -1;
    nba = fopen(filename, "r");
    if (nba != NULL)
    {
        while (fgets(string, size, nba) != NULL)
        {
            sscanf(string, "%[^,],%[^,],%[^,],%d,%d,%d", date, t1, t2, &s1, &s2, &sf);
            struct nba_game_t game;
            struct date_t structdate;
            sscanf(date, "%d-%d-%d", &structdate.day, &structdate.month, &structdate.year);
            game.date = structdate;
            strcpy(game.team1, t1);
            strcpy(game.team2, t2);
            game.score1 = s1;
            game.score2 = s2;
            game.total_rating = sf;

            add_game(game, s);
        }
    }
    else
        printf("Can't open the file %s", filename);
}

bool not_in_t(int size, int s_mat, char team[4], char t[s_mat][4])
{
    for (int i = 0; i < size; i++)
    {
        if (!strcmp(t[i], team))
        {
            return false;
        }
    }
    return true;
}

int teams(int nb_games, struct nba_season_t s, char all_winners[nb_games][4], char winners[nb_games][4])
{
    struct nba_game_t game;
    for (int i = 0; i < nb_games; i++)
    {
        game = s.season[i];
        if (game.score1 < game.score2)
            strcpy(all_winners[i], game.team2);
        else
            strcpy(all_winners[i], game.team1);
    }
    strcpy(winners[0], all_winners[0]);
    int compteur = 1;
    // On range les équipes uniques
    for (int i = 1; i < nb_games; i++)
    {
        if (not_in_t(i, nb_games, all_winners[i], winners))
        {
            strcpy(winners[compteur++], all_winners[i]);
        }
    }
    return compteur;
}
void compute_best_team(struct nba_season_t s, char team[4])
{
    int nb_games = s.last;
    char all_winners[nb_games][4];
    char winners[nb_games][4];
    int compteur = teams(nb_games, s, all_winners, winners);
    // On regarde celle qui a gagnée le plus de fois
    int points = 0;
    int p = 0;
    for (int i = 0; i < compteur; i++)
    {
        for (int j = 0; j < nb_games; j++)
        {
            if (!strcmp(all_winners[j], winners[i]))
            {
                points++;
            }
        }
        if (points > p)
        {
            strcpy(team, winners[i]);
        }
        p = points;
    }
}

bool not_in_t2(int size, char name[], struct team t[])
{
    for (int i = 0; i < size; i++)
    {
        if (!strcmp(t[i].name, name))
        {
            return false;
        }
    }
    return true;
}

void print_wins_losses(struct nba_season_t m)
{
    int nb_games = m.last;
    struct team teams[nb_games];
    int compteur = 0;
    struct nba_game_t game;
    for (int i = 0; i < nb_games; i++)
    {
        game = m.season[i];
        // Si c'est pas dans la table "teams" on l'ajoute.
        if (not_in_t2(compteur, game.team1, teams))
        {
            strcpy(teams[compteur].name, game.team1);
            teams[compteur].wins = 0;
            teams[compteur].losses = 0;
            compteur++;
        }
        if (not_in_t2(compteur, game.team2, teams))
        {
            strcpy(teams[compteur].name, game.team2);
            teams[compteur].wins = 0;
            teams[compteur].losses = 0;
            compteur++;
        }
        // On compare les scores et on change les victoires et défaites en conséquence.
        if (game.score1 < game.score2)
        {
            for (int j = 0; j < compteur; j++)
            {
                if (!strcmp(teams[j].name, game.team1))
                {
                    teams[j].losses++;
                }
                if (!strcmp(teams[j].name, game.team2))
                {
                    teams[j].wins++;
                }
            }
        }
        else
        {
            for (int j = 0; j < compteur; j++)
            {
                if (!strcmp(teams[j].name, game.team1))
                {
                    teams[j].wins++;
                }
                if (!strcmp(teams[j].name, game.team2))
                {
                    teams[j].losses++;
                }
            }
        }
    }
    for (int i = 0; i < compteur; i++)
    {
        printf("\nTeam : %s\n%d wins\n%d losses\n", teams[i].name, teams[i].wins, teams[i].losses);
    }
}
