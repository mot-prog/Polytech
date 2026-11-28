#include <stdio.h>
#include "nba_season.h"
#include <stdbool.h>

int main()
{
    int tp1;
    struct nba_season_t season1;
    struct nba_game_t game1;
    struct nba_game_t game2;
    struct nba_game_t game3;
    char filename[] = "nba_2023-played-cut.csv";
    char team[4];

    printf("tp1 (0/1) : ");
    scanf("%d", &tp1);

    if (tp1)
    {
        season1.last = -1;

        do
        {
            printf("GAME1\n");
        } while (scan_game(&game1));
        do
        {
            printf("GAME2\n");
        } while (scan_game(&game2));
        do
        {
            printf("GAME3\n");
        } while (scan_game(&game3));

        add_game(game1, &season1);
        add_game(game2, &season1);
        add_game(game3, &season1);
        print_season(season1);
    }
    else
    {
        print_file(filename);
        store_file_split(filename);
        scan_season(filename, &season1);
        print_season(season1);
        compute_best_team(season1, team);
        printf("\nWinner : %s\n", team);
        print_wins_losses(season1);
    }
    return 0;
}
