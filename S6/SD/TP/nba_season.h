#ifndef __NBA_SEASON_H__
#define __NBA_SEASON_H__
#include <stdio.h>
#include <stdbool.h>

struct date_t
{
    unsigned int day;
    unsigned int month;
    unsigned int year;
};
struct nba_game_t
{
    struct date_t date;
    char team1[4]; // total lenght +1 ('\0')
    char team2[4];
    unsigned int score1;
    unsigned int score2;
    unsigned int total_rating;
};
struct nba_season_t
{
    struct nba_game_t season[1000];
    int last;
};
struct team
{
    char name[4];
    unsigned int wins;
    unsigned int losses;
};
struct date_t scan_date();
void print_date(struct date_t date);
int scan_game(struct nba_game_t *game);
void print_game(struct nba_game_t game);
int add_game(struct nba_game_t game, struct nba_season_t *s);
void print_season(struct nba_season_t s);
// TP2
void print_file(char filename[]);
void split_string(FILE file[], char string_line[]);
void store_file_split(char filename[]);
void scan_season(char filename[], struct nba_season_t *s);
void compute_best_team(struct nba_season_t s, char team[4]);
bool not_in_t(int size, int s_mat, char team[4], char t[s_mat][4]);
void print_wins_losses(struct nba_season_t m);
int teams(int nb_games, struct nba_season_t s, char all_winners[nb_games][4], char winners[nb_games][4]);
bool not_in_t2(int size, char name[], struct team t[]);
#endif