#pragma once
#include <cctype>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

// One entry per image in resources/: {file name without .png, shown name, stars}
// Stars are for looks only. 0 means "use the God stars setting".
struct Face { char const* file; char const* name; double stars; };

inline constexpr Face kFaces[] = {
    {"f_orig_god", "God", 0},
    {"f_orig_impossible_demon", "Impossible Demon", 1000},
    {"f_orig_drowsy", "Drowsy", 1},
    {"f_orig_breezy", "Breezy", 2},
    {"f_orig_sunny", "Sunny", 3},
    {"f_orig_wary", "Wary", 4},
    {"f_orig_fierce", "Fierce", 6},
    {"f_orig_frenzied", "Frenzied", 8},
    {"f_orig_ember", "Ember Demon", 10},
    {"f_orig_frost", "Frost Demon", 12},
    {"f_orig_venom", "Venom Demon", 15},
    {"f_orig_dusk", "Dusk Demon", 20},
    {"f_orig_obsidian", "Obsidian Demon", 50},
    {"f_orig_cherub", "Little Cherub", 100000},
    {"f_orig_warden", "Sky Warden", 500000},
    {"f_orig_oracle", "Gold Oracle", 1000000},
    {"f_orig_throne", "Silver Throne", 5000000},
    {"f_orig_nebula", "Nebula", 10000000},
    {"f_orig_comet", "Comet", 25000000},
    {"f_orig_supernova", "Supernova", 50000000},
    {"f_orig_event_horizon", "Event Horizon", 100000000},
    {"f_orig_void", "The Void", 250000000},
    {"f_orig_genesis", "Genesis", 500000000},
    {"f_orig_slaughterhouse", "Slaughterhouse", 600000000},
    {"f_orig_silent", "Silent", 400000000},
    {"f_orig_grief", "GRIEF", 900000000},
    {"f_orig_artemis", "Artemis 13", 850000000},
    {"f_orig_tartarus", "Tartarus", 550000000},
    {"f_orig_nc_demon", "NC Demon", 99},
    {"f_orig_solver", "Solver", 300000000},
    {"f_orig_absolute_end", "Absolute End", 500000000},
    {"f_orig_cozy", "Cozy", 1.1},
    {"f_orig_giggly", "Giggly", 1.2},
    {"f_orig_sprout", "Sprout", 1.3},
    {"f_orig_bunny", "Bunny", 1.4},
    {"f_orig_kitty", "Kitty", 1.5},
    {"f_orig_puppy", "Puppy", 1.6},
    {"f_orig_froggy", "Froggy", 1.7},
    {"f_orig_birdie", "Birdie", 1.8},
    {"f_orig_winky", "Winky", 1.9},
    {"f_orig_party", "Party", 2.2},
    {"f_orig_blushing", "Blushing", 2.4},
    {"f_orig_bookish", "Bookish", 2.6},
    {"f_orig_snowy", "Snowy", 2.8},
    {"f_orig_cactus", "Cactus", 3.1},
    {"f_orig_cool", "Cool", 3.3},
    {"f_orig_groovy", "Groovy", 3.6},
    {"f_orig_honey_bee", "Honey Bee", 3.8},
    {"f_orig_chef", "Chef", 4.2},
    {"f_orig_cowboy", "Cowboy", 4.5},
    {"f_orig_pirate", "Pirate", 4.8},
    {"f_orig_detective", "Detective", 5.3},
    {"f_orig_smug", "Smug", 5.7},
    {"f_orig_dizzy", "Dizzy", 6.2},
    {"f_orig_teary", "Teary", 6.6},
    {"f_orig_shocked", "Shocked", 7.2},
    {"f_orig_determined", "Determined", 7.8},
    {"f_orig_ninja", "Ninja", 8.4},
    {"f_orig_alien", "Alien", 8.8},
    {"f_orig_wizard", "Wizard", 9.3},
    {"f_orig_starstruck", "Starstruck", 9.7},
    {"f_orig_society", "Society", 800000000},
    {"f_orig_thinking_space", "Thinking Space II", 780000000},
    {"f_orig_amethyst", "Amethyst", 760000000},
    {"f_orig_tidal_wave", "Tidal Wave", 740000000},
    {"f_orig_avernus", "Avernus", 720000000},
    {"f_orig_acheron", "Acheron", 700000000},
    {"f_orig_abyss", "Abyss of Darkness", 680000000},
    {"f_orig_sakupen", "Sakupen Circles", 660000000},
    {"f_orig_firework", "Firework", 640000000},
    {"f_orig_golden", "The Golden", 620000000},
    {"f_orig_crimson_planet", "Crimson Planet", 500000000},
    {"f_orig_zodiac", "Zodiac", 480000000},
    {"f_orig_bloodlust", "Bloodlust", 450000000},
    {"f_orig_erebus", "Erebus", 400000000},
    {"f_orig_yatagarasu", "Yatagarasu", 350000000},
    {"f_orig_sonic_wave", "Sonic Wave", 300000000},
    {"f_orig_digital_descent", "Digital Descent", 280000000},
    {"f_orig_bloodbath", "Bloodbath", 250000000},
    {"f_orig_cataclysm", "Cataclysm", 200000000},
    {"f_orig_icdx", "ICE Carbon Diablo X", 150000000},
    {"f_orig_sleepy", "Sleepy", 1.5},
    {"f_orig_minty", "Minty", 2.5},
    {"f_orig_bubbly", "Bubbly", 3.5},
    {"f_orig_nervous", "Nervous", 5},
    {"f_orig_grumpy", "Grumpy", 7},
    {"f_orig_toxic", "Toxic", 13},
    {"f_orig_lava", "Lava Demon", 18},
    {"f_orig_storm", "Storm", 25},
    {"f_orig_crystal", "Crystal", 35},
    {"f_orig_pumpkin", "Pumpkin", 40},
    {"f_orig_ghost", "Ghost", 60},
    {"f_orig_skull", "Skull Demon", 80},
    {"f_orig_mecha", "Mecha", 150},
    {"f_orig_glitch", "Glitch", 404},
    {"f_orig_royal", "Royal Demon", 5000},
    {"f_orig_king", "Demon King", 25000},
    {"f_orig_rainbow", "Rainbow", 750000},
    {"f_orig_phoenix", "Phoenix", 3000000},
    {"f_orig_eclipse", "Eclipse", 75000000},
    {"f_orig_cosmos", "Cosmos Eye", 750000000},
    {"f_10_1_ridiculous", "10.1 Ridiculous", 10.1},
    {"f_10_2_frightening", "10.2 Frightening", 10.2},
    {"f_10_3_ballistic", "10.3 Ballistic", 10.3},
    {"f_10_4_atrocious", "10.4 Atrocious", 10.4},
    {"f_10_5_tremendous", "10.5 Tremendous", 10.5},
    {"f_10_6_preposterous", "10.6 Preposterous", 10.6},
    {"f_10_7_absurd", "10.7 Absurd", 10.7},
    {"f_10_8_ludicrous", "10.8 Ludicrous", 10.8},
    {"f_10_9_enraging", "10.9 Enraging", 10.9},
    {"f_10_craziest", "10 Craziest", 10},
    {"f_11_1_breaker", "11.1 Breaker", 11.1},
    {"f_11_2_petrifying", "11.2 Petrifying", 11.2},
    {"f_11_3_horrifying", "11.3 Horrifying", 11.3},
    {"f_11_4_terrifying", "11.4 Terrifying", 11.4},
    {"f_11_5_acrimonious", "11.5 Acrimonious", 11.5},
    {"f_11_6_agressive", "11.6 Agressive", 11.6},
    {"f_11_7_chaotic", "11.7 Chaotic", 11.7},
    {"f_11_8_statiate", "11.8 Statiate", 11.8},
    {"f_11_9_ferocious", "11.9 Ferocious", 11.9},
    {"f_11_misanthrope", "11 Misanthrope", 11},
    {"f_12_1_bonkers", "12.1 Bonkers", 12.1},
    {"f_12_2_nightmarish", "12.2 Nightmarish", 12.2},
    {"f_12_3_catastrophic", "12.3 Catastrophic", 12.3},
    {"f_12_4_cataclysmic", "12.4 Cataclysmic", 12.4},
    {"f_12_5_treacherous", "12.5 Treacherous", 12.5},
    {"f_12_6_unpassive", "12.6 Unpassive", 12.6},
    {"f_12_7_maniac", "12.7 Maniac", 12.7},
    {"f_12_8_elite", "12.8 Elite", 12.8},
    {"f_12_9_carnage", "12.9 Carnage", 12.9},
    {"f_12_offensive", "12 Offensive", 12},
    {"f_13_1_laborious", "13.1 Laborious", 13.1},
    {"f_13_deathbreaker", "13 Deathbreaker", 13},
    {"f_2_3_simple", "2.3 Simple", 2.3},
    {"f_2_4_straightforward", "2.4 Straightforward", 2.4},
    {"f_2_6_chill", "2.6 Chill", 2.6},
    {"f_2_7_rare", "2.7 Rare", 2.7},
    {"f_2_8_alright", "2.8 Alright", 2.8},
    {"f_2_9_lite_normal", "2.9 Lite-Normal", 2.9},
    {"f_2_05_easyish", "2.05 Easyish", 2.05},
    {"f_2_15_common", "2.15 Common", 2.15},
    {"f_2_1_lenient", "2.1 Lenient", 2.1},
    {"f_2_25_facile", "2.25 Facile", 2.25},
    {"f_2_35_sane", "2.35 Sane", 2.35},
    {"f_2_45_natural", "2.45 Natural", 2.45},
    {"f_2_55_helpful", "2.55 Helpful", 2.55},
    {"f_2_65_hopeful", "2.65 Hopeful", 2.65},
    {"f_2_75_trustworthy", "2.75 Trustworthy", 2.75},
    {"f_2_85_sub_normal", "2.85 Sub-Normal", 2.85},
    {"f_2_95_pre_normal", "2.95 Pre-Normal", 2.95},
    {"f_20_medium_demon", "20 Medium Demon", 20},
    {"f_22_hard_demon", "22 Hard Demon", 22},
    {"f_22_moderate_demon", "22 Moderate Demon", 22},
    {"f_23_very_hard_demon_0", "23 Very Hard Demon-0", 23},
    {"f_24_harder_demon", "24 Harder Demon", 24},
    {"f_25_very_harder_demon", "25 Very Harder Demon", 25},
    {"f_4_1_firm", "4.1 Firm", 4.1},
    {"f_4_2_tranquilless", "4.2 Tranquilless", 4.2},
    {"f_4_3_dissatisfied", "4.3 Dissatisfied", 4.3},
    {"f_4_4_tricky", "4.4 Tricky", 4.4},
    {"f_4_5_trickier", "4.5 Trickier", 4.5},
    {"f_4_6_peaceless", "4.6 Peaceless", 4.6},
    {"f_4_7_firmer", "4.7 Firmer", 4.7},
    {"f_4_8_warm", "4.8 Warm", 4.8},
    {"f_4_9_warmer", "4.9 Warmer", 4.9},
    {"f_45_free_demon", "45 Free Demon", 45},
    {"f_5_1_heated", "5.1 Heated", 5.1},
    {"f_5_2_complex", "5.2 Complex", 5.2},
    {"f_5_3_spicy", "5.3 Spicy", 5.3},
    {"f_5_4_spicier", "5.4 Spicier", 5.4},
    {"f_5_5_challenging", "5.5 Challenging", 5.5},
    {"f_5_6_hot", "5.6 Hot", 5.6},
    {"f_5_7_spiciest", "5.7 Spiciest", 5.7},
    {"f_5_8_hallucinated", "5.8 Hallucinated", 5.8},
    {"f_5_9_hotter", "5.9 Hotter", 5.9},
    {"f_5_intricate", "5 Intricate", 5},
    {"f_6_1_hardened", "6.1 Hardened", 6.1},
    {"f_6_2_unbalanced", "6.2 Unbalanced", 6.2},
    {"f_6_3_very_spicy", "6.3 Very Spicy", 6.3},
    {"f_6_4_hottest", "6.4 Hottest", 6.4},
    {"f_6_5_severish", "6.5 Severish", 6.5},
    {"f_6_6_difficult", "6.6 Difficult", 6.6},
    {"f_6_7_annoyed", "6.7 Annoyed", 6.7},
    {"f_6_8_vexed", "6.8 Vexed", 6.8},
    {"f_6_9_brutalish", "6.9 Brutalish", 6.9},
    {"f_7_0_tough", "7.0 Tough", 7},
    {"f_7_1_very_hot", "7.1 Very Hot", 7.1},
    {"f_7_2_toughish", "7.2 Toughish", 7.2},
    {"f_7_3_careless", "7.3 Careless", 7.3},
    {"f_7_4_cunning", "7.4 Cunning", 7.4},
    {"f_7_5_hardest", "7.5 Hardest", 7.5},
    {"f_7_6_hardester", "7.6 Hardester", 7.6},
    {"f_7_7_complicated", "7.7 Complicated", 7.7},
    {"f_7_8_frustrating", "7.8 Frustrating", 7.8},
    {"f_7_9_lite_insane", "7.9 Lite-Insane", 7.9},
    {"f_8_0_insane", "8.0 Insane", 8},
    {"f_8_1_irritating", "8.1 Irritating", 8.1},
    {"f_8_2_infuriating", "8.2 Infuriating", 8.2},
    {"f_8_3_strict", "8.3 Strict", 8.3},
    {"f_8_4_insanity", "8.4 Insanity", 8.4},
    {"f_8_5_brutal", "8.5 Brutal", 8.5},
    {"f_8_6_furious", "8.6 Furious", 8.6},
    {"f_8_7_crazy", "8.7 Crazy", 8.7},
    {"f_8_7_lite_extreme", "8.7 Lite-Extreme", 8.7},
    {"f_8_8_crazier", "8.8 Crazier", 8.8},
    {"f_8_8_sub_painful", "8.8 Sub-Painful", 8.8},
    {"f_8_9_painful", "8.9 Painful", 8.9},
    {"f_9_1_expert", "9.1 Expert", 9.1},
    {"f_9_1_extremer", "9.1 Extremer", 9.1},
    {"f_9_2_loud", "9.2 Loud", 9.2},
    {"f_9_3_louder", "9.3 Louder", 9.3},
    {"f_9_4_despair", "9.4 Despair", 9.4},
    {"f_9_4_perplexing", "9.4 Perplexing", 9.4},
    {"f_9_5_crazy", "9.5 Crazy", 9.5},
    {"f_9_5_severe", "9.5 Severe", 9.5},
    {"f_9_6_despicable", "9.6 Despicable", 9.6},
    {"f_9_7_remorseless", "9.7 Remorseless", 9.7},
    {"f_9_8_madness", "9.8 Madness", 9.8},
    {"f_9_9_excruciating", "9.9 Excruciating", 9.9},
    {"f_9_extreme", "9 Extreme", 9},
    {"f_absolute_infinity_noob", "Absolute infinity noob", 5},
    {"f_absurd_sds", "Absurd (SDS)", 5},
    {"f_abysmal1", "Abysmal1", 5},
    {"f_adorable_obedient", "Adorable Obedient", 5},
    {"f_advnaecd", "Advnaecd", 5},
    {"f_after_super_noob", "After Super Noob", 5},
    {"f_agony", "Agony", 5},
    {"f_arctic_demon_2", "Arctic Demon 2", 10},
    {"f_atlanic_peaceful", "Atlanic Peaceful", 5},
    {"f_atlantic_demon_2", "Atlantic Demon 2", 10},
    {"f_average_3_5", "Average 3,5", 5},
    {"f_babying_peaceful", "Babying Peaceful", 5},
    {"f_ballistic_sds", "Ballistic (SDS)", 5},
    {"f_beginner_angel_0", "Beginner Angel 0", 1000000},
    {"f_bonkers_sds", "Bonkers (SDS)", 5},
    {"f_brutal_demon_onegame5446_s_version", "Brutal Demon (Onegame5446's Version)", 10},
    {"f_buffed_catastrophic_demon", "Buffed Catastrophic Demon", 10},
    {"f_cakewalk_peaceful", "Cakewalk Peaceful", 5},
    {"f_care_3_6", "Care 3,6", 5},
    {"f_casual_3_2", "Casual 3,2", 5},
    {"f_catastrophic", "Catastrophic", 5},
    {"f_catastrophic_demon", "Catastrophic Demon", 10},
    {"f_chaotic_angel_0", "Chaotic Angel 0", 1000000},
    {"f_complex_angel_0", "Complex Angel 0", 1000000},
    {"f_compound_demon", "Compound Demon", 10},
    {"f_coolemoticon", "CoolEmoticon", 5},
    {"f_crazier_sds", "Crazier (SDS)", 5},
    {"f_craziest_sds", "Craziest (SDS)", 5},
    {"f_crazy_sds", "Crazy (SDS)", 5},
    {"f_crazy_demon", "Crazy Demon", 10},
    {"f_crying", "Crying", 5},
    {"f_cryingemotion", "CryingEmotion", 5},
    {"f_cute_obedient", "Cute Obedient", 5},
    {"f_deleted_super_difficulty_spectrum", "Deleted (Super Difficulty Spectrum)", 5},
    {"f_desugra_obedient", "Desugra Obedient", 5},
    {"f_diabolical_133", "Diabolical 133", 5},
    {"f_difficulty_07_btn_001", "difficulty 07 btn 001", 5},
    {"f_disappointed_samsung", "Disappointed Samsung", 5},
    {"f_dissapointed", "Dissapointed", 5},
    {"f_dreamy_peaceful", "Dreamy Peaceful", 5},
    {"f_easier", "Easier", 5},
    {"f_easier_demon_wolfcube_s_version", "Easier Demon (Wolfcube's Version)", 10},
    {"f_easier_peaceful", "Easier peaceful", 5},
    {"f_easy", "Easy", 2},
    {"f_easy_angel_0", "Easy Angel 0", 1000000},
    {"f_easy_demon", "Easy demon", 10},
    {"f_easyish_demon", "Easyish demon", 10},
    {"f_effortless", "Effortless", 5},
    {"f_effortless_peaceful", "Effortless Peaceful", 5},
    {"f_embarrassed", "Embarrassed", 5},
    {"f_enlightened_balanced", "Enlightened Balanced", 5},
    {"f_enlightened_decent", "Enlightened Decent", 5},
    {"f_enlightened_excel", "Enlightened Excel", 5},
    {"f_enlightened_fair", "Enlightened Fair", 5},
    {"f_enlightened_forgiving", "Enlightened Forgiving", 5},
    {"f_enlightened_foundation", "Enlightened Foundation", 5},
    {"f_enlightened_fundamental", "Enlightened Fundamental", 5},
    {"f_enlightened_gentle", "Enlightened Gentle", 5},
    {"f_enlightened_good", "Enlightened Good", 5},
    {"f_enlightened_mania", "Enlightened Mania", 5},
    {"f_enlightened_ordinary", "Enlightened Ordinary", 5},
    {"f_enlightened_pacifist", "Enlightened Pacifist", 5},
    {"f_enlightened_poor", "Enlightened Poor", 5},
    {"f_enlightened_rational", "Enlightened Rational", 5},
    {"f_enlightened_relief", "Enlightened Relief", 5},
    {"f_enlightened_sturdy", "Enlightened Sturdy", 5},
    {"f_enlightened_vast", "Enlightened Vast", 5},
    {"f_enraging_sds", "Enraging (SDS)", 5},
    {"f_esaire", "Esaire", 5},
    {"f_esay", "Esay", 5},
    {"f_estatic_peaceful", "Estatic Peaceful", 5},
    {"f_excruciating", "Excruciating", 5},
    {"f_expert_sds", "Expert (SDS)", 5},
    {"f_extreme", "Extreme", 5},
    {"f_extreme_sds", "Extreme (SDS)", 5},
    {"f_extreme_angel_0", "Extreme Angel 0", 1000000},
    {"f_extreme_demon", "Extreme Demon", 10},
    {"f_extremer_sds", "Extremer (SDS)", 5},
    {"f_extremer_demon", "Extremer Demon", 10},
    {"f_extremest_sds", "Extremest (SDS)", 5},
    {"f_faithful_sds", "Faithful (SDS)", 5},
    {"f_ferocious_sds", "Ferocious (SDS)", 5},
    {"f_flattered", "Flattered", 5},
    {"f_free", "Free", 5},
    {"f_free_angel_2", "Free Angel 2", 1000000},
    {"f_free_peaceful", "Free peaceful", 5},
    {"f_freebie_peaceful", "Freebie Peaceful", 5},
    {"f_garnpda_dmeun", "Garnpda Dmeun", 5},
    {"f_grandpa_demon", "Grandpa demon", 10},
    {"f_great_grandpa_demon", "Great Grandpa Demon", 10},
    {"f_great_great_grandpa_demon", "Great Great Grandpa Demon", 10},
    {"f_gruid_garnpda_dmeun", "Gruid Garnpda Dmeun", 5},
    {"f_happy_levels", "Happy LEvels", 5},
    {"f_harad", "Harad", 5},
    {"f_haradering", "Haradering", 5},
    {"f_hard", "Hard", 4},
    {"f_hard_angel_0", "Hard Angel 0", 1000000},
    {"f_harder", "Harder", 6},
    {"f_harder_with_alt_eyes", "Harder with alt eyes", 5},
    {"f_hd_buffed_silent_demon", "HD Buffed Silent Demon", 10},
    {"f_hd_impossible_demon", "HD impossible demon", 10},
    {"f_hd_slient_demon", "HD slient demon", 10},
    {"f_hd_tusuegra_demon", "HD Tusuegra Demon", 10},
    {"f_heaven_orbs", "Heaven Orbs", 5},
    {"f_hidoian_obedient_new", "Hidoian Obedient (New)", 5},
    {"f_incremental", "Incremental", 5},
    {"f_insane", "Insane", 8},
    {"f_insane_angel_0", "Insane Angel 0", 1000000},
    {"f_insane_demon", "Insane Demon", 10},
    {"f_insaner", "Insaner", 5},
    {"f_insanity", "Insanity", 5},
    {"f_insanity_demon_onegame5446_s_version", "Insanity Demon (Onegame5446's Version)", 10},
    {"f_instant_win", "Instant Win", 5},
    {"f_inteciti", "Inteciti", 5},
    {"f_irritating", "Irritating", 5},
    {"f_isnane", "Isnane", 5},
    {"f_joyful_obedient", "Joyful Obedient", 5},
    {"f_joyous_sixandhalf_s_take", "Joyous (SixAndHalf's Take)", 5},
    {"f_joyous_angel_2", "Joyous Angel 2", 1000000},
    {"f_joyous_peaceful", "Joyous Peaceful", 5},
    {"f_kawaii_obedient", "Kawaii Obedient", 5},
    {"f_lunatic_sds", "Lunatic (SDS)", 5},
    {"f_madiocore_demon", "Madiocore Demon", 10},
    {"f_madness", "Madness", 5},
    {"f_madness_angel_0", "Madness Angel 0", 1000000},
    {"f_mana_orbs", "Mana Orbs", 5},
    {"f_masends", "Masends", 5},
    {"f_medium_3_4", "Medium 3,4", 5},
    {"f_medium_angel_0", "Medium Angel 0", 1000000},
    {"f_merciless_sds", "Merciless (SDS)", 5},
    {"f_micro_seraphic", "Micro-Seraphic", 5},
    {"f_mild_3_8", "Mild 3,8", 5},
    {"f_minimal_peaceful", "Minimal Peaceful", 5},
    {"f_moderate_3_9", "Moderate 3,9", 5},
    {"f_mujihina_obedient_new", "Mujihina Obedient (New)", 5},
    {"f_muridayo_demon", "MURIDAYO DEMON", 10},
    {"f_nano_seraphic", "Nano-Seraphic", 5},
    {"f_natural", "Natural", 5},
    {"f_nature", "Nature", 5},
    {"f_neutral_3_3", "Neutral 3,3", 5},
    {"f_nightmare_sds", "Nightmare (SDS)", 5},
    {"f_norm", "Norm", 5},
    {"f_normal", "Normal", 3},
    {"f_normal_demon", "Normal demon", 10},
    {"f_pacific_angel_2", "Pacific Angel 2", 1000000},
    {"f_pacific_demon_2", "Pacific Demon 2", 10},
    {"f_pacific_peaceful", "Pacific Peaceful", 5},
    {"f_paradisal_angel_2", "Paradisal Angel 2", 1000000},
    {"f_paradise_sixandhalf_s_take", "Paradise (SixAndHalf's Take)", 5},
    {"f_peaceful", "Peaceful", 5},
    {"f_peacefuller", "Peacefuller", 5},
    {"f_peacefullest", "Peacefullest", 5},
    {"f_pentastar", "Pentastar", 5},
    {"f_perplexing_sds", "Perplexing (SDS)", 5},
    {"f_perplexing_demon", "Perplexing Demon", 10},
    {"f_petrifying_angel_0", "Petrifying Angel 0", 1000000},
    {"f_petrifying_demon", "Petrifying Demon", 10},
    {"f_regular_3_1", "Regular 3,1", 5},
    {"f_relentless_sds", "Relentless (SDS)", 5},
    {"f_remorseless_sds", "Remorseless (SDS)", 5},
    {"f_reomsrelses", "Reomsrelses", 5},
    {"f_sane_peaceful", "Sane Peaceful", 5},
    {"f_semi_minimal", "Semi-Minimal", 5},
    {"f_silent_astonished", "Silent Astonished", 5},
    {"f_silent_basicing", "Silent Basicing", 5},
    {"f_silent_challenge", "Silent Challenge", 5},
    {"f_silent_crippling", "Silent Crippling", 5},
    {"f_silent_ease", "Silent Ease", 5},
    {"f_silent_easer", "Silent Easer", 5},
    {"f_silent_harrowing", "Silent Harrowing", 5},
    {"f_silent_indecent", "Silent Indecent", 5},
    {"f_silent_insanity", "Silent Insanity", 5},
    {"f_silent_normality", "Silent Normality", 5},
    {"f_silent_ocean", "Silent Ocean", 5},
    {"f_silent_retro_new", "Silent Retro (New)", 5},
    {"f_silent_severely", "Silent Severely", 5},
    {"f_silent_silliyness", "Silent Silliyness", 5},
    {"f_silent_simply", "Silent Simply", 5},
    {"f_silent_simply_wolfcube_s_version", "Silent Simply (Wolfcube's Version)", 5},
    {"f_silent_star", "Silent Star", 5},
    {"f_silent_strength", "Silent Strength", 5},
    {"f_silent_torturing", "Silent Torturing", 5},
    {"f_silent_trick", "Silent Trick", 5},
    {"f_silent_unfriendiless", "Silent Unfriendiless", 5},
    {"f_silent_wrathful", "Silent Wrathful", 5},
    {"f_simple_demon", "Simple Demon", 10},
    {"f_slippery", "Slippery", 5},
    {"f_smart", "Smart", 5},
    {"f_smarter", "Smarter", 5},
    {"f_star", "Star", 5},
    {"f_stardust", "Stardust", 5},
    {"f_statiate", "Statiate", 5},
    {"f_straight_forward_peaceful", "Straight forward Peaceful", 5},
    {"f_strenuous_sds", "Strenuous (SDS)", 5},
    {"f_suffering", "Suffering", 5},
    {"f_sugoian_obedient", "Sugoian Obedient", 5},
    {"f_super_noob", "Super Noob", 5},
    {"f_teardrop_difficulty", "TEARDROP DIFFICULTY", 5},
    {"f_terrifying_sds", "Terrifying (SDS)", 5},
    {"f_toguh", "Toguh", 5},
    {"f_traumatized_new", "Traumatized NEW", 5},
    {"f_treachery", "Treachery", 5},
    {"f_tusuegra_demon", "Tusuegra Demon", 10},
    {"f_unrated", "Unrated", 5},
    {"f_very_insane", "Very Insane", 5},
    {"f_vicious_sds", "Vicious (SDS)", 5},
    {"f_way_too_easier", "Way Too Easier", 5},
    {"f_way_too_easy", "Way Too Easy", 5},
    {"f_yandere_obedient_new", "Yandere Obedient (New)", 5},
    {"f_yoshanai_obedient_new", "Yoshanai Obedient (New)", 5},
    {"f_yotta_seraphic", "Yotta-Seraphic", 5},
    {"f_zen_peaceful", "Zen Peaceful", 5},
    {"f_zombile", "Zombile", 5},
};

// Levels that get a face without you picking one.
struct DefaultFace { int levelID; char const* file; };

inline constexpr DefaultFace kDefaultFaces[] = {
    {27690100, "f_orig_slaughterhouse"},  // Slaughterhouse by icedcave
    {4125776, "f_orig_silent"},           // Silent clubstep by TheRealSailent
    {149992717, "f_orig_grief"},          // GRIEF by icedcave
    {148598469, "f_orig_artemis"},        // Artemis 13 by mvngo
    {59075347, "f_orig_tartarus"},        // Tartarus, Dolphy's upload
    {4284013, "f_orig_nc_demon"},         // Nine Circles by Zobros
    {127323087, "f_orig_society"},  // Society
    {119544028, "f_orig_thinking_space"},  // Thinking Space II
    {119550490, "f_orig_amethyst"},  // Amethyst
    {86407629, "f_orig_tidal_wave"},  // Tidal Wave
    {89496627, "f_orig_avernus"},  // Avernus
    {73667628, "f_orig_acheron"},  // Acheron
    {49896559, "f_orig_abyss"},  // Abyss of Darkness
    {76962930, "f_orig_sakupen"},  // Sakupen Circles
    {75206202, "f_orig_firework"},  // Firework
    {60978746, "f_orig_golden"},  // The Golden
    {45866767, "f_orig_crimson_planet"},  // Crimson Planet
    {52374843, "f_orig_zodiac"},  // Zodiac
    {42584142, "f_orig_bloodlust"},  // Bloodlust
    {31462941, "f_orig_erebus"},  // Erebus
    {28220417, "f_orig_yatagarasu"},  // Yatagarasu
    {26681070, "f_orig_sonic_wave"},  // Sonic Wave
    {37456092, "f_orig_digital_descent"},  // Digital Descent
    {10565740, "f_orig_bloodbath"},  // Bloodbath
    {3979721, "f_orig_cataclysm"},  // Cataclysm
    {814678, "f_orig_icdx"},  // ICE Carbon Diablo X
};

// A demon face is one with "demon" in its name.
inline bool isDemonFace(Face const& face) {
    std::string name = face.name;
    for (auto& c : name) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return name.find("demon") != std::string::npos;
}

// Unrated levels always get this one.
inline constexpr std::string_view kUnratedFace = "f_unrated";

inline int unratedFaceIndex() {
    int index = 0;
    for (auto const& face : kFaces) {
        if (kUnratedFace == face.file) return index;
        ++index;
    }
    return -1;
}

// The face a rated level gets when nothing else picks one. Demon levels only get
// demon faces, other levels get the rest under 10 stars. The same level
// always gets the same face. Level-specific faces and God are left out.
inline int autoFaceIndex(int levelID, bool demon) {
    std::vector<int> pool;
    int index = 0;
    for (auto const& face : kFaces) {
        bool reserved = face.stars <= 0 || std::string_view(face.file) == kUnratedFace;
        for (auto const& entry : kDefaultFaces) {
            if (std::string_view(entry.file) == face.file) reserved = true;
        }
        bool fits = demon ? isDemonFace(face) : !isDemonFace(face) && face.stars < 10;
        if (!reserved && fits) pool.push_back(index);
        ++index;
    }
    if (pool.empty()) return -1;
    // Scramble the ID so neighbouring levels do not get neighbouring faces.
    auto mixed = static_cast<std::uint32_t>(levelID) * 2654435761u;
    return pool[(mixed >> 8) % pool.size()];
}

// Levels found by name and uploader, for ones whose ID is not listed above.
// Both texts are lower case. The uploader only has to contain the text.
struct NamedFace { char const* level; char const* creator; char const* file; };

inline constexpr NamedFace kNamedFaces[] = {
    {"solver", "maxdash", "f_orig_solver"},
    {"absolute end", "maxdash", "f_orig_absolute_end"},
};

inline char const* namedFace(std::string name, std::string creator) {
    for (auto* text : {&name, &creator}) {
        for (auto& c : *text) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    for (auto const& entry : kNamedFaces) {
        if (name == entry.level && creator.find(entry.creator) != std::string::npos) {
            return entry.file;
        }
    }
    return nullptr;
}

// For the "?" screen: a face with no levels gets one page of rated levels.
// Demon faces page through demons, the others through easy to insane levels.
inline bool linksDemons(Face const& face) {
    return face.stars <= 0 || isDemonFace(face);
}

// Each face takes a different page, so two faces do not share levels.
inline int linkPage(int faceIndex) {
    int page = 0;
    for (int i = 0; i < faceIndex; ++i) {
        if (linksDemons(kFaces[i]) == linksDemons(kFaces[faceIndex])) ++page;
    }
    return page;
}
