#pragma once
#include <stdbool.h>
#include <stddef.h>


#define LEAGUE_TEAM_COUNT (32)
#define CONFERENCE_TEAM_COUNT (16)
#define DIVISION_TEAM_COUNT (4)
#define TEAM_NAME_FIELD_WIDTH (12)

#define DRAFT_BALL_BALL_FRAMES (9)
#define LOADING_SCREEN_ANIMATIONS (DRAFT_BALL_BALL_FRAMES * 3)
#define LOADING_TRANSITION_SCREEN_ANIMATIONS ((DRAFT_BALL_BALL_FRAMES * 2) + 1)
#define GAME_BIT_FONT_HEIGHT (7)
#define DRAFT_BALL_TITLE_WIDTH (60)
#define DRAFT_BALL_BALL_WIDTH (22)
#define DRAFT_BALL_NUM_STAR_ROWS (8)
#define DRAFT_BALL_TITLE_UNIQUE_ROWS (2)

#define MENU_OPTIONS_NUMBER (5)

#define RULES_OPTIONS_NUMBER (7)
#define EXHIBITION_GAME_SETTINGS_OPTIONS_NUMBER (7)

#define SEASON_GAME_SETTINGS_OPTIONS_NUMBER (5)

#define SETTINGS_OPTIONS_NUMBER (3)

#define GAME_STATS_NUMBER (3)

#define SEASON_NUMBER_OF_GAMES (6)
#define SEASON_PLAYOFF_NUMBER_OF_GAMES (4)
#define	SEASON_MENU_OPTIONS_NUMBER (4)
#define	END_OF_SEASON_MENU_OPTIONS_NUMBER (3)

#define TWO_MIN_DRIVE_SETTINGS_OPTIONS_NUMBER (8)
#define TWO_MIN_DRIVE_DEFICIT_0 (2)
#define TWO_MIN_DRIVE_DEFICIT_1 (6)
#define TWO_MIN_DRIVE_DEFICIT_2 (7)
#define TWO_MIN_DRIVE_DEFICIT_OPTIONS (3)
#define TWO_MIN_DRIVE_YARDS_OPTIONS (19)
#define TWO_MIN_DRIVE_PLAYS (5)
#define TWO_MIN_DRIVE_TIMEOUTS (2)

#define NUMBER_OF_TEAMS_PER_GAME (2)
#define TIMEOUTS_PER_TEAM_PER_HALF (3)
#define STARTING_LINE_OF_SCRIMMAGE (35)
#define DEFAULT_PLAYS_PER_QUARTER (15)
#define MIN_PLAYS_PER_QUARTER (5)
#define MAX_PLAYS_PER_QUARTER (30)
#define STEPS_PLAYS_PER_QUARTER (5)
#define NUMBER_OF_QUARTERS (4)
#define NUMBER_OF_QB_NAMES_PER_TEAM (1)
#define NUMBER_OF_RB_NAMES_PER_TEAM (2)
#define NUMBER_OF_WR_NAMES_PER_TEAM (4)
#define NUMBER_OF_PLAYER_NAMES_PER_TEAM (NUMBER_OF_QB_NAMES_PER_TEAM + NUMBER_OF_RB_NAMES_PER_TEAM + NUMBER_OF_WR_NAMES_PER_TEAM)
#define NUMER_OF_COIN_TOSSES_ANIMATION (6)

#define SIM_PLAYS_PER_QUARTER (20)
#define SIM_CHANCE_TO_CHANGE_POSSESSION (200)

#define WIN_LOSS_DRAW (3)

#define GAME_SPEED    (50) // must be divisible by 5
#define ANIMATE_SPEED (50)
#define WINDOW_WIDTH  (110)
#define WINDOW_HEIGHT (30)
#define WINDOW_SCALE_X (15) // change this to make a smaller screen overall 15/12/9
#define WINDOW_SCALE_Y (WINDOW_SCALE_X * 2)

#define END_ZONE_WIDTH (5)
#define FIELD_WIDTH    (100)
#define PITCH_WIDTH    (END_ZONE_WIDTH + END_ZONE_WIDTH + FIELD_WIDTH)
#define FIELD_HEIGHT   (5)

#define PUNT_MAX_CARDS (6)
#define PUNT_REDRAW_MAX_CARDS (2)

#define PUNT_RETURN_OFFENCE_CARDS_TO_DRAW (2)
#define PUNT_RETURN_DEFENCE_CARDS_TO_DRAW (1)

#define FIELD_GOAL_POINTS (3)
#define FIELD_GOAL_MAX_CARDS (6)
#define FIELD_GOAL_REDRAW_MAX_CARDS (2)
#define FIELD_GOAL_YARDS_AFTER_END_ZONE (18)
#define FIELD_GOAL_MISS_PENALTY_YARDS (0) // missing a field goal used to turnover AND lose 10 yards, now its 0

#define QB_SACK_CARDS_TO_DRAW (2)

#define EXTRA_POINT_YARDAGE_FROM_END_ZONE (15)
#define EXTRA_POINT_POINTS (1)
#define TWO_POINT_CONVERSION_POINTS (2)
#define TWO_POINT_CONVERSION_YARDS (2)

#define TOUCHDOWN_POINTS (6)

#define SAFETY_POINTS (2)

#define NORMAL_PLAY_CARDS_TO_DRAW (4)

#define RUN_PLAY_OFFENCE_CARDS_TO_DRAW (1)
#define RUN_PLAY_DEFENCE_CARDS_TO_DRAW (1)

#define PASS_PLAY_MAX_CARDS_TO_DRAW (10)

#define YARDS_PER_FIRST_DOWN (10)
#define DOWNS_PER_FIRST_DOWN (4)

#define FOULS_OFFSIDE_YARDS (5)
#define FOULS_FALSE_START_YARDS (-5)
#define FOULS_INT_GROUNDING_YARDS (-10)

#define ONSIDE_KICK_CARDS_TO_DRAW (3)
#define ONSIDE_KICK_REDRAW_MAX_CARDS (2)
#define ONSIDE_KICK_TARGET_TOTAL (20)
#define ONSIDE_KICK_YARDS (10)

#define NUMBER_OF_DECKS (3)
#define CARDS_IN_A_DECK (52)

#define MAX_WEIGHTS_IN_TABLE (1000)
#define MAX_STRING_LENGTH (1000)

#define VALUE       (0x00000f)
#define SUIT        (0x0000f0)
#define FACE        (0x000f00)
#define RED         (0x00f000)
#define BLACK       (0x0f0000)
#define DECK        (0xf00000)

#define ACE         (0x000001)
#define TWO         (0x000002)
#define THREE       (0x000003)
#define FOUR        (0x000004)
#define FIVE        (0x000005)
#define SIX         (0x000006)
#define SEVEN       (0x000007)
#define EIGHT       (0x000008)
#define NINE        (0x000009)
#define TEN         (0x00000a)
#define JACK        (0x00000b)
#define QUEEN       (0x00000c)
#define KING        (0x00000d)

#define CLUBS       (0x000010)
#define DIAMONDS    (0x000020)
#define HEARTS      (0x000030)
#define SPADES      (0x000040)

#define DECK1       (0x100000)
#define DECK2       (0x200000)
#define DECK_SHARED (0x300000)

#define CONSOLE_TEXT_BLUE	   (1)
#define CONSOLE_TEXT_GREEN	   (2)
#define CONSOLE_TEXT_LIGHTBLUE (3)
#define CONSOLE_TEXT_RED       (4)
#define CONSOLE_TEXT_PURPLE    (5)
#define CONSOLE_TEXT_YELLOW    (6)
#define CONSOLE_TEXT_WHITE     (7)
#define CONSOLE_TEXT_GREY      (8)

#define CONSOLE_BG_BLUE	     (0x10)
#define CONSOLE_BG_GREEN	 (0x20)
#define CONSOLE_BG_LIGHTBLUE (0x30)
#define CONSOLE_BG_RED       (0x40)
#define CONSOLE_BG_PURPLE    (0x50)
#define CONSOLE_BG_YELLOW    (0x60)
#define CONSOLE_BG_WHITE     (0x70)
#define CONSOLE_BG_GREY      (0x80)

#define CONSOLE_AS_CLOSE_TO_ORANGE_AS_POS (12)
#define CONSOLE_TEXT_FIRST_DOWN (CONSOLE_TEXT_YELLOW)
#define CONSOLE_BG_FIRST_DOWN (CONSOLE_BG_YELLOW)

enum play_types {
	PLAY_TYPE_NORMAL = 1,
	PLAY_TYPE_PUNT = 2,
	PLAY_TYPE_FIELD_GOAL = 3,
	PLAY_TYPE_KNEEL = 4,
	PLAY_TYPE_TIMEOUT = 5,
	PLAY_ONSIDE_KICK = 6
};

enum quarterback_stats {
	QB_COMPLETE_PASSES,
	QB_ATTEMPTED_PASSES,
	QB_YARDS, // all yards from throws, not from running the ball
	QB_AVERAGE,
	QB_TOUCHDOWNS, // TDs thrown
	QB_INTERCEPTIONS_THROWN,
	QB_SACKS,
	QB_SACK_YARDS_LOST,
	QB_RATING,
	QB_RUNNING_CARRIES,
	QB_RUNNING_YARDS,
	QB_RUNNING_TOUCHDOWNS,
	QB_RUNNING_AVERAGE,
	QB_RUNNING_LONGEST_PLAY,
	NUMBER_OF_QUARTERBACK_STATS,
};

enum runningback_stats {
	RB_CARRIES,
	RB_YARDS,
	RB_TOUCHDOWNS,
	RB_AVERAGE,
	RB_LONGEST_PLAY,
	NUMBER_OF_RUNNINGBACK_STATS,
};

enum receiver_stats {
	WR_RECEPTIONS,
	WR_YARDS,
	WR_AVERAGE,
	WR_TOUCHDOWNS,
	WR_LONGEST_PLAY,
	WR_TARGETS,
	NUMBER_OF_RECEIVER_STATS,
};

enum team_record_stats {
	WINS,
	LOSSES,
	DRAWS,
	TEAM_RECORD_STATS_NUMBER,
};

struct game_data {
	int line_of_scrimmage;
	int line_of_first_down;
	int down;
	int team_in_possession;
	int team_not_in_possession;
	int team_1_score;
	int team_2_score;
	int quarter;
	int plays_remaining_in_quarter;
	int shuffle_deck_needed[NUMBER_OF_DECKS]; // int 1 if that deck needs to be shuffled, 0 if not
	int team_1_timeouts_remaining;
	int team_2_timeouts_remaining;
	int team_started_with_possession; // 1 if team 1, 2 if team 2
	char team_1_name[32];
	char team_2_name[32];
	int team_1_direction; // 1 if team 1 is going left to right, 2 if team 1 is going right to left
	int team_2_direction; // 1 if team 2 is going left to right, 2 if team 2 is going right to left
	char team_1_qb_names[64][64];
	char team_2_qb_names[64][64];
	char team_1_rb_names[64][64];
	char team_2_rb_names[64][64];
	char team_1_wr_names[64][64];
	char team_2_wr_names[64][64];
	bool players_named;
	int o_cards[CARDS_IN_A_DECK];
	int d_cards[CARDS_IN_A_DECK];
	int o_cards_to_flash[CARDS_IN_A_DECK];
	int d_cards_to_flash[CARDS_IN_A_DECK];
	bool kickoff_needed;
	bool extra_point_needed;
	int play_type;
	int formation;
	int o_cards_in_position[NORMAL_PLAY_CARDS_TO_DRAW];
	int d_cards_in_position[NORMAL_PLAY_CARDS_TO_DRAW];
	int show_O_D_Both;
	int matchup_number;

	int pass_play;
	int run_play;

	bool interception;
	bool fumble;

	int team_1_colour;
	int team_2_colour;

	int current_game_mode;
	bool fouls;
	bool drive_over;   /* two-minute drill: defense gained possession */
	int plays_per_quarter;

	/*game stats data*/
	bool playoffs; // true if we are currently in the playoff part of the season, use to not add to record
	int quarter_scores[NUMBER_OF_TEAMS_PER_GAME][NUMBER_OF_QUARTERS];
	int team_records[NUMBER_OF_TEAMS_PER_GAME][WIN_LOSS_DRAW]; // dont print this if not in a season, only add to this in regular season
	int quarterback_stats[NUMBER_OF_QB_NAMES_PER_TEAM * NUMBER_OF_TEAMS_PER_GAME][NUMBER_OF_QUARTERBACK_STATS];
	int runningback_stats[NUMBER_OF_RB_NAMES_PER_TEAM * NUMBER_OF_TEAMS_PER_GAME][NUMBER_OF_RUNNINGBACK_STATS];
	int receiver_stats[NUMBER_OF_WR_NAMES_PER_TEAM * NUMBER_OF_TEAMS_PER_GAME][NUMBER_OF_RECEIVER_STATS];

	int current_players_yards_pre_snap;

	bool flag_thrown;

	bool one_player;
	bool two_player;

	int team_1_id;
	int team_2_id;

	int two_min_drive_deficit_index;
	int two_min_drive_yards_index;

	bool cpu_called_timeout;

	bool show_play_types;
	bool show_qb_scramble_option;

	int one_player_team_controlled;
};

struct season_data {
	int team_1_id;
	int division_id;
	int team_records[LEAGUE_TEAM_COUNT][WIN_LOSS_DRAW];

	int afc_team_ids[CONFERENCE_TEAM_COUNT];
	int nfc_team_ids[CONFERENCE_TEAM_COUNT];

	int afc_east_team_ids[DIVISION_TEAM_COUNT];    // 1 
	int afc_north_team_ids[DIVISION_TEAM_COUNT];   // 2
	int afc_south_team_ids[DIVISION_TEAM_COUNT];   // 3
	int afc_west_team_ids[DIVISION_TEAM_COUNT];	   // 4
	int nfc_east_team_ids[DIVISION_TEAM_COUNT];	   // 5
	int nfc_north_team_ids[DIVISION_TEAM_COUNT];   // 6
	int nfc_south_team_ids[DIVISION_TEAM_COUNT];   // 7
	int nfc_west_team_ids[DIVISION_TEAM_COUNT];	   // 8

	int current_game_mode;
	bool fouls;
	int plays_per_quarter;
	int week;
	bool playoffs;
};

struct table_weight {
	int val;
	int weight;
	bool on_off;
};

struct card_name {
	int val;
	const char* name;
};

extern struct card_name card_names[];
extern struct table_weight los_fouls_chance[];
extern struct table_weight fifty_fifty_chance[];
extern struct table_weight int_grounding_fouls_chance[];
extern struct table_weight pass_interference_chance[];

/* Prototypes */
void ConsoleShowGameScreen(struct game_data* game_data, char txt[1000], bool text_delay, int pause);
void TableWeightEnableAll(struct table_weight* table);
int TableWeightDecision(struct table_weight* table, bool enable_all);
const char* CardName(int card);

extern struct table_weight shared_deck[];
extern struct table_weight player_1_deck[];
extern struct table_weight player_2_deck[];
extern struct table_weight* player_decks[];
extern int schedule[SEASON_NUMBER_OF_GAMES][4];
