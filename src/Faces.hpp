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
    // Impossible Levels List tiers, easiest first. Winged Angel is above them.
    {"f_ill_01", "Pre-History", 20000000},
    {"f_ill_02", "Early Era", 40000000},
    {"f_ill_03", "Difficult", 70000000},
    {"f_ill_04", "Lower-End", 120000000},
    {"f_ill_05", "Mid-Range", 200000000},
    {"f_ill_06", "Legacy", 300000000},
    {"f_ill_07", "Extended List", 450000000},
    {"f_ill_08", "Main List", 600000000},
    {"f_ill_09", "Human Peak", 750000000},
    {"f_ill_10", "Future Top 1", 900000000},
    {"f_ill_11", "Distant Top 1", 1100000000},
    {"f_ill_12", "Edge of Possibility", 1400000000},
    {"f_ill_13", "Human Limit", 1800000000},
    {"f_ill_14", "Semi-Impossible", 2300000000},
    {"f_ill_15", "Impossible", 2800000000},
    {"f_ill_16", "Truly Impossible", 3400000000},
    {"f_ill_17", "Top Ten", 4000000000},
    {"f_angel_01", "Evolved Angel", 690000},
    {"f_angel_02", "Evolved Angel", 690000},
    {"f_angel_03", "Evolved Angel", 690000},
    {"f_angel_04", "Evolved Angel", 690000},
    {"f_angel_05", "Evolved Angel", 690000},
    {"f_angel_06", "Evolved Angel", 690000},
    {"f_angel_07", "Evolved Angel", 690000},
    {"f_angel_08", "Evolved Angel", 690000},
    {"f_angel_09", "Evolved Angel", 690000},
    {"f_angel_10", "Evolved Angel", 690000},
    {"f_angel_11", "Evolved Angel", 690000},
    {"f_angel_12", "Evolved Angel", 690000},
    {"f_angel_13", "Evolved Angel", 690000},
    {"f_angel_14", "Evolved Angel", 690000},
    {"f_angel_15", "Evolved Angel", 690000},
    {"f_angel_16", "Evolved Angel", 690000},
    {"f_angel_17", "Evolved Angel", 690000},
    {"f_hyper_01", "Hyperbolic Being", 0},
    {"f_hyper_02", "Hyperbolic Being", 0},
    {"f_hyper_03", "Hyperbolic Being", 0},
    {"f_hyper_04", "Hyperbolic Being", 0},
    {"f_hyper_05", "Hyperbolic Being", 0},
    {"f_hyper_06", "Hyperbolic Being", 0},
    {"f_hyper_07", "Hyperbolic Being", 0},
    {"f_hyper_08", "Hyperbolic Being", 0},
    {"f_hyper_09", "Hyperbolic Being", 0},
    {"f_hyper_10", "Hyperbolic Being", 0},
    {"f_hyper_11", "Hyperbolic Being", 0},
    {"f_hyper_12", "Hyperbolic Being", 0},
    {"f_hyper_13", "Hyperbolic Being", 0},
    {"f_hyper_14", "Hyperbolic Being", 0},
    {"f_hyper_15", "Hyperbolic Being", 0},
    {"f_hyper_16", "Hyperbolic Being", 0},
    {"f_hyper_17", "Hyperbolic Being", 0},
    {"f_hyper_18", "Hyperbolic Being", 0},
    {"f_hyper_19", "Hyperbolic Being", 0},
    {"f_hyper_20", "Hyperbolic Being", 0},
    {"f_hyper_21", "Hyperbolic Being", 0},
    {"f_hyper_22", "Hyperbolic Being", 0},
    {"f_hyper_23", "Hyperbolic Being", 0},
    {"f_hyper_24", "Hyperbolic Being", 0},
    {"f_hyper_25", "Hyperbolic Being", 0},
    {"f_hyper_26", "Hyperbolic Being", 0},
    {"f_hyper_27", "Hyperbolic Being", 0},
    {"f_hyper_28", "Hyperbolic Being", 0},
    {"f_abducted", "Abducted", 3},
    {"f_gdgr", "GDGR", 1},
    {"f_duelo_maestro", "Duelo Maestro", 10},
    {"f_quasar_demon", "Quasar Demon", 10},
    {"f_orig_winged_angel", "Winged Angel", 4500000000},  // humanly impossible levels
    {"f_jesus_01", "Jesus Tier 1", 5000000000},
    {"f_jesus_02", "Jesus Tier 2", 6000000000},
    {"f_jesus_03", "Jesus Tier 3", 7000000000},
    {"f_jesus_04", "Jesus Tier 4", 8000000000},
    {"f_jesus_05", "Jesus Tier 5", 9000000000},
    {"f_jesus_06", "Jesus Tier 6", 10000000000},
    {"f_jesus_07", "Jesus Tier 7", 11000000000},
    {"f_jesus_08", "Jesus Tier 8", 12000000000},
    {"f_jesus_09", "Jesus Tier 9", 13000000000},
    {"f_jesus_10", "Jesus Tier 10", 14000000000},
    {"f_difficulty_07_btn_001", "Grandpa Demon", 5},
    {"f_heavenly_01", "Pure Light", 1.5},
    {"f_heavenly_02", "Glimmer", 1.46},
    {"f_heavenly_03", "Ivory Crown", 1.42},
    {"f_heavenly_04", "Opal Crown", 1.38},
    {"f_heavenly_05", "Ashen Crown", 1.35},
    {"f_heavenly_06", "Pearl Crown", 1.31},
    {"f_heavenly_07", "Gilded Crown", 1.27},
    {"f_heavenly_08", "Rose Crown", 1.23},
    {"f_heavenly_09", "Onyx Gem", 1.19},
    {"f_heavenly_10", "Amethyst Gem", 1.15},
    {"f_heavenly_11", "Indigo Gem", 1.12},
    {"f_heavenly_12", "Sapphire Gem", 1.08},
    {"f_heavenly_13", "Azure Gem", 1.04},
    {"f_heavenly_14", "Aqua Gem", 1},
    {"f_orig_moonlight", "Moonlight", 4.15},
    {"f_orig_trueffet", "Trueffet", 220000000},
    {"f_orig_esfera", "Esfera", 210000000},
    {"f_orig_oblivion", "Oblivion", 160000000},
    {"f_orig_promethean", "Promethean", 260000000},
    {"f_orig_fragile", "Fragile", 150000000},
    {"f_orig_hard_machine", "Hard Machine", 140000000},
    {"f_orig_keres", "Keres", 170000000},
    {"f_orig_tempered_steel", "Tempered Steel", 130000000},
    {"f_orig_shukketsu", "Shukketsu", 230000000},
    {"f_orig_terminal_rampancy", "Terminal Rampancy", 240000000},
    // Art from Demons In Between (MIT), see THIRD-PARTY.md.
    {"f_dib_01", "Free Demon", 10},
    {"f_dib_02", "Peaceful Demon", 10},
    {"f_dib_03", "Simple Demon", 10},
    {"f_dib_04", "Easy Demon", 10},
    {"f_dib_05", "Casual Demon", 10},
    {"f_dib_06", "Mild Demon", 10},
    {"f_dib_07", "Medium Demon", 10},
    {"f_dib_08", "Normal Demon", 10},
    {"f_dib_09", "Moderate Demon", 10},
    {"f_dib_10", "Tricky Demon", 10},
    {"f_dib_11", "Hard Demon", 10},
    {"f_dib_12", "Harder Demon", 10},
    {"f_dib_13", "Tough Demon", 10},
    {"f_dib_14", "Wild Demon", 10},
    {"f_dib_15", "Insane Demon", 10},
    {"f_dib_16", "Cruel Demon", 10},
    {"f_dib_17", "Crazy Demon", 10},
    {"f_dib_18", "Bizarre Demon", 10},
    {"f_dib_19", "Brutal Demon", 10},
    {"f_dib_20", "Extreme Demon", 10},
    {"f_dib_21", "Radical Demon", 10},
    {"f_dib_22", "Supreme Demon", 10},
    {"f_dib_23", "Ultimate Demon", 10},
    {"f_dib_24", "Horrendous Demon", 10},
    {"f_dib_25", "Inhumane Demon", 10},
    {"f_dib_26", "Slaughter Demon", 10},
    {"f_dib_27", "Apocalyptic Demon", 10},
    {"f_dib_28", "Divine Demon", 10},
    {"f_dib_29", "Silent Demon", 10},
    {"f_dib_30", "Infinite Demon", 10},
    {"f_more_casual", "Casual", 4},
    {"f_more_tough", "Tough", 7},
    {"f_more_cruel", "Cruel", 9},
    {"f_orig_noob", "Noob", 1.1},
    {"f_orig_beginner", "Beginner", 2.1},
    {"f_orig_stiff", "Stiff", 6.1},
    {"f_orig_grudge", "Grudge", 7},
    {"f_orig_skull_tag", "Skull Tag", 7},
    {"f_orig_chain_gang", "Chain Gang", 7},
    {"f_orig_wildfire", "Wildfire", 7},
    {"f_orig_thunderhead", "Thunderhead", 8},
    {"f_orig_briar", "Briar", 8},
    {"f_orig_battle_scar", "Battle Scar", 8},
    {"f_orig_warlord", "Warlord", 8},
    {"f_orig_nightwing", "Nightwing", 8},
    {"f_orig_dread_orbit", "Dread Orbit", 8},
    {"f_orig_dire_gear", "Dire Gear", 8},
    {"f_orig_bramble_king", "Bramble King", 9},
    {"f_orig_maelstrom", "Maelstrom", 9},
    {"f_orig_hex_horns", "Hex Horns", 9},
    {"f_orig_downpour", "Downpour", 9},
    {"f_orig_hollow_crown", "Hollow Crown", 9},
    {"f_orig_climber", "Climber", 4},
    {"f_orig_hard_hat", "Hard Hat", 4},
    {"f_orig_sweatband", "Sweatband", 4},
    {"f_orig_bullseye", "Bullseye", 4},
    {"f_orig_lifter", "Lifter", 4},
    {"f_orig_pathfinder", "Pathfinder", 4},
    {"f_orig_plaster", "Plaster", 4},
    {"f_orig_hiker", "Hiker", 4},
    {"f_orig_clockwork", "Clockwork", 4},
    {"f_orig_ponder", "Ponder", 4},
    {"f_orig_sparky", "Sparky", 5},
    {"f_orig_hot_head", "Hot Head", 5},
    {"f_orig_nettled", "Nettled", 5},
    {"f_orig_ram_horns", "Ram Horns", 5},
    {"f_orig_gas_mask", "Gas Mask", 6},
    {"f_orig_red_ribbon", "Red Ribbon", 6},
    {"f_orig_iron_cog", "Iron Cog", 6},
    {"f_orig_little_devil", "Little Devil", 6},
    {"f_orig_seraph", "Seraph", 1.5},
    {"f_orig_cloud_nine", "Cloud Nine", 1.1},
    {"f_orig_halo", "Halo", 1},
    {"f_orig_daybreak", "Daybreak", 1.2},
    {"f_orig_rosy_wings", "Rosy Wings", 1.3},
    {"f_orig_twinkle_halo", "Twinkle Halo", 1.4},
    {"f_orig_choir", "Choir", 1.25},
    {"f_orig_pearl", "Pearl", 1.35},
    {"f_orig_skipper", "Skipper", 2},
    {"f_orig_snug", "Snug", 2},
    {"f_orig_whirly", "Whirly", 2},
    {"f_orig_tune_in", "Tune In", 2},
    {"f_orig_splash", "Splash", 2},
    {"f_orig_skyboard", "Skyboard", 2},
    {"f_orig_fizz", "Fizz", 2},
    {"f_orig_lagoon", "Lagoon", 2},
    {"f_orig_seedling", "Seedling", 3},
    {"f_orig_petal_pal", "Petal Pal", 3},
    {"f_orig_toadstool", "Toadstool", 3},
    {"f_orig_chill_out", "Chill Out", 3},
    {"f_orig_ranger", "Ranger", 3},
    {"f_orig_jamming", "Jamming", 3},
    {"f_orig_gusty", "Gusty", 3},
    {"f_orig_meadow", "Meadow", 3},
    {"f_orig_thinking_space_1", "Thinking Space", 160000000},
    {"f_orig_future_funk", "Future Funk", 150},
    {"f_orig_future_funk_2", "Future Funk II", 250},
    {"f_orig_comfortable", "Comfortable", 1.65},
    {"f_orig_godly", "Godly", 1.085},
    {"f_orig_nullscapes", "Nullscapes", 550000000},
    {"f_orig_shardscapes", "Shardscapes", 130000000},
    {"f_orig_limbo", "LIMBO", 180000000},
    {"f_orig_kyouki", "Kyouki", 350000000},
    {"f_orig_kocmoc", "KOCMOC", 300000000},
    {"f_orig_congregation", "Congregation", 90000000},
    {"f_orig_kenos", "Kenos", 75000000},
    {"f_orig_aftermath", "aftermath", 40000000},
    {"f_orig_allegiance", "Allegiance", 30000000},
    {"f_orig_the_nightmare", "The Nightmare", 40},
    {"f_orig_jawbreaker", "Jawbreaker", 60},
    {"f_orig_windy_landscape", "Windy Landscape", 80},
    {"f_orig_tranquill", "Tranquill", 1.15},
    {"f_orig_ausy", "Ausy", 1.01},
    {"f_orig_buggy_auto", "Buggy Auto", -2},  // worth 0 stars
    {"f_orig_acuto", "AcUtO", -1},  // stars show as -??
    {"f_orig_broken_auto", "Broken Auto", -99},
    {"f_orig_superhatemeworld", "SUPERHATEMEWORLD", 200000000},
    {"f_orig_cat_planet", "Cat Planet", 70000000},
    {"f_orig_stellar_night", "Stellar Night", 150000000},
    {"f_orig_calm", "Calm", 1.02},
    {"f_orig_breezeway", "Breezeway", 1.12},
    {"f_orig_bubblegum", "Bubblegum", 1.22},
    {"f_orig_dewdrop", "Dewdrop", 1.32},
    {"f_orig_sprinkle", "Sprinkle", 1.42},
    {"f_orig_pastel", "Pastel", 1.52},
    {"f_orig_marigold", "Marigold", 1.62},
    {"f_orig_clover", "Clover", 1.72},
    {"f_orig_sweetheart", "Sweetheart", 1.82},
    {"f_orig_twinkle", "Twinkle", 1.92},
    {"f_orig_lullaby", "Lullaby", 2.01},
    {"f_orig_propeller", "Propeller", 2.12},
    {"f_orig_balloon", "Balloon", 2.22},
    {"f_orig_carefree", "Carefree", 2.32},
    {"f_orig_beanie", "Beanie", 2.42},
    {"f_orig_sticker", "Sticker", 2.52},
    {"f_orig_hexagon", "Hexagon", 2.62},
    {"f_orig_prism", "Prism", 2.72},
    {"f_orig_checkpoint", "Checkpoint", 2.82},
    {"f_orig_gearbox", "Gearbox", 2.92},
    {"f_orig_signal", "Signal", 3.02},
    {"f_orig_jester_cap", "Jester Cap", 3.12},
    {"f_orig_scholar", "Scholar", 3.22},
    {"f_orig_painter", "Painter", 3.32},
    {"f_orig_explorer", "Explorer", 3.42},
    {"f_orig_aviator", "Aviator", 3.52},
    {"f_orig_diver", "Diver", 3.62},
    {"f_orig_courier", "Courier", 3.72},
    {"f_orig_referee", "Referee", 3.82},
    {"f_orig_lantern", "Lantern", 3.92},
    {"f_orig_puzzled", "Puzzled", 4.05},
    {"f_orig_sheepish", "Sheepish", 4.15},
    {"f_orig_pouty", "Pouty", 4.25},
    {"f_orig_skeptical", "Skeptical", 4.35},
    {"f_orig_nimbus", "Nimbus", 4.45},
    {"f_orig_weary", "Weary", 4.55},
    {"f_orig_soggy", "Soggy", 4.65},
    {"f_orig_frosted", "Frosted", 4.72},
    {"f_orig_sandstorm", "Sandstorm", 4.82},
    {"f_orig_static", "Static", 4.92},
    {"f_orig_cinder", "Cinder", 5.05},
    {"f_orig_zap", "Zap", 5.15},
    {"f_orig_thorny", "Thorny", 5.25},
    {"f_orig_cogwheel", "Cogwheel", 5.35},
    {"f_orig_voltage", "Voltage", 5.45},
    {"f_orig_orbital", "Orbital", 5.55},
    {"f_orig_cutthroat", "Cutthroat", 5.65},
    {"f_orig_sensei", "Sensei", 5.75},
    {"f_orig_racer", "Racer", 5.85},
    {"f_orig_gladiator", "Gladiator", 5.95},
    {"f_orig_molten", "Molten", 6.05},
    {"f_orig_blizzard", "Blizzard", 6.15},
    {"f_orig_quake", "Quake", 6.25},
    {"f_orig_tornado", "Tornado", 6.35},
    {"f_orig_whirlpool", "Whirlpool", 6.45},
    {"f_orig_magnetar", "Magnetar", 6.55},
    {"f_orig_sawblade", "Sawblade", 6.65},
    {"f_orig_fortress", "Fortress", 6.85},
    {"f_orig_rampage", "Rampage", 7.05},
    {"f_orig_nitro", "Nitro", 7.25},
    {"f_orig_overdrive", "Overdrive", 7.45},
    {"f_orig_ironclad", "Ironclad", 7.65},
    {"f_orig_diamond", "Diamond", 7.85},
    {"f_orig_supercell", "Supercell", 8.05},
    {"f_orig_vendetta", "Vendetta", 8.25},
    {"f_orig_meltdown", "Meltdown", 8.55},
    {"f_orig_turbulence", "Turbulence", 8.85},
    {"f_orig_warpath", "Warpath", 9.15},
    {"f_orig_zenith", "Zenith", 9.45},
    {"f_orig_limitless", "Limitless", 9.95},
    {"f_orig_uskc", "USKC", 120000000},
    {"f_orig_gaggatrondra", "Gaggatrondra", 90000000},
    {"f_orig_flamewall", "Flamewall", 750000000},
    {"f_orig_green_bullet", "Green Bullet", 730000000},
    {"f_orig_orbit", "ORBIT", 710000000},
    {"f_orig_cyclone_demon", "Cyclone Demon", 60000},
    {"f_orig_meteor_demon", "Meteor Demon", 61000},
    {"f_orig_serpent_demon", "Serpent Demon", 62000},
    {"f_orig_tyrant_demon", "Tyrant Demon", 63000},
    {"f_orig_reaper_demon", "Reaper Demon", 64000},
    {"f_orig_specter_demon", "Specter Demon", 65000},
    {"f_orig_behemoth_demon", "Behemoth Demon", 66000},
    {"f_orig_leviathan_demon", "Leviathan Demon", 67000},
    {"f_orig_warlord_demon", "Warlord Demon", 68000},
    {"f_orig_infernal_demon", "Infernal Demon", 69000},
    {"f_orig_sinister_demon", "Sinister Demon", 70000},
    {"f_orig_venomous_demon", "Venomous Demon", 71000},
    {"f_orig_frostbite_demon", "Frostbite Demon", 72000},
    {"f_orig_hellfire_demon", "Hellfire Demon", 73000},
    {"f_orig_stormborn_demon", "Stormborn Demon", 74000},
    {"f_orig_nebular_demon", "Nebular Demon", 75000},
    {"f_orig_gilded_demon", "Gilded Demon", 76000},
    {"f_orig_cryptic_demon", "Cryptic Demon", 77000},
    {"f_orig_omega_demon", "Omega Demon", 78000},
    {"f_orig_primordial_demon", "Primordial Demon", 79000},
    {"f_orig_baby", "Baby", 0.5},
    {"f_orig_auto", "Auto", 1},
    {"f_orig_panda", "Panda", 1.05},
    {"f_orig_fox", "Fox", 1.15},
    {"f_orig_bear", "Bear", 1.25},
    {"f_orig_koala", "Koala", 1.35},
    {"f_orig_mouse", "Mouse", 1.45},
    {"f_orig_pig", "Pig", 1.55},
    {"f_orig_penguin", "Penguin", 1.65},
    {"f_orig_owl", "Owl", 1.75},
    {"f_orig_monkey", "Monkey", 1.85},
    {"f_orig_lion", "Lion", 1.95},
    {"f_orig_cow", "Cow", 2.05},
    {"f_orig_octopus", "Octopus", 2.15},
    {"f_orig_ladybug", "Ladybug", 2.25},
    {"f_orig_fishy", "Fishy", 2.35},
    {"f_orig_unicorn", "Unicorn", 2.45},
    {"f_orig_reindeer", "Reindeer", 2.55},
    {"f_orig_apple", "Apple", 2.65},
    {"f_orig_lemony", "Lemony", 2.75},
    {"f_orig_strawberry", "Strawberry", 2.85},
    {"f_orig_watermelon", "Watermelon", 2.95},
    {"f_orig_peachy", "Peachy", 3.05},
    {"f_orig_donut", "Donut", 3.15},
    {"f_orig_cupcake", "Cupcake", 3.25},
    {"f_orig_mushroom", "Mushroom", 3.4},
    {"f_orig_pineapple", "Pineapple", 3.55},
    {"f_orig_blueberry", "Blueberry", 3.7},
    {"f_orig_avocado", "Avocado", 3.85},
    {"f_orig_cookie", "Cookie", 4.0},
    {"f_orig_sunshine", "Sunshine", 4.15},
    {"f_orig_cloudy", "Cloudy", 4.3},
    {"f_orig_rainy", "Rainy", 4.45},
    {"f_orig_snowflake", "Snowflake", 4.6},
    {"f_orig_leafy", "Leafy", 4.75},
    {"f_orig_blossom", "Blossom", 4.9},
    {"f_orig_moonlit", "Moonlit", 5.1},
    {"f_orig_windy", "Windy", 5.25},
    {"f_orig_crowned", "Crowned", 5.4},
    {"f_orig_artist", "Artist", 5.55},
    {"f_orig_sailor", "Sailor", 5.7},
    {"f_orig_astronaut", "Astronaut", 5.9},
    {"f_orig_farmer", "Farmer", 6.1},
    {"f_orig_knight", "Knight", 6.35},
    {"f_orig_viking", "Viking", 6.65},
    {"f_orig_gamer", "Gamer", 6.95},
    {"f_orig_musician", "Musician", 7.25},
    {"f_orig_graduate", "Graduate", 7.6},
    {"f_orig_magician", "Magician", 8.0},
    {"f_orig_stuntman", "Stuntman", 8.5},
    {"f_orig_tiger", "Tiger", 9.0},
    {"f_orig_champion", "Champion", 9.6},
    {"f_orig_crimson_demon", "Crimson Demon", 1100},
    {"f_orig_abyssal_demon", "Abyssal Demon", 2100},
    {"f_orig_phantom_demon", "Phantom Demon", 3100},
    {"f_orig_inferno_demon", "Inferno Demon", 4100},
    {"f_orig_glacial_demon", "Glacial Demon", 5100},
    {"f_orig_radiant_demon", "Radiant Demon", 6100},
    {"f_orig_vortex_demon", "Vortex Demon", 7100},
    {"f_orig_plague_demon", "Plague Demon", 8100},
    {"f_orig_titan_demon", "Titan Demon", 9100},
    {"f_orig_nova_demon", "Nova Demon", 10100},
    {"f_orig_wraith_demon", "Wraith Demon", 11100},
    {"f_orig_magnetic_demon", "Magnetic Demon", 12100},
    {"f_orig_sapphire_demon", "Sapphire Demon", 13100},
    {"f_orig_toxin_demon", "Toxin Demon", 14100},
    {"f_orig_scarlet_demon", "Scarlet Demon", 15100},
    {"f_orig_tempest_demon", "Tempest Demon", 16100},
    {"f_orig_void_demon", "Void Demon", 17100},
    {"f_orig_ruby_demon", "Ruby Demon", 18100},
    {"f_orig_emerald_demon", "Emerald Demon", 19100},
    {"f_orig_onyx_demon", "Onyx Demon", 20100},
    {"f_orig_blaze_demon", "Blaze Demon", 21100},
    {"f_orig_thunder_demon", "Thunder Demon", 22100},
    {"f_orig_shadow_demon", "Shadow Demon", 23100},
    {"f_orig_bone_demon", "Bone Demon", 24100},
    {"f_orig_rust_demon", "Rust Demon", 25100},
    {"f_orig_coral_demon", "Coral Demon", 26100},
    {"f_orig_violet_demon", "Violet Demon", 27100},
    {"f_orig_amber_demon", "Amber Demon", 28100},
    {"f_orig_cobalt_demon", "Cobalt Demon", 29100},
    {"f_orig_jade_demon", "Jade Demon", 30100},
    {"f_orig_neon_demon", "Neon Demon", 31100},
    {"f_orig_quartz_demon", "Quartz Demon", 32100},
    {"f_orig_hollow_demon", "Hollow Demon", 33100},
    {"f_orig_feral_demon", "Feral Demon", 34100},
    {"f_orig_savage_demon", "Savage Demon", 35100},
    {"f_orig_ancient_demon", "Ancient Demon", 36100},
    {"f_orig_cursed_demon", "Cursed Demon", 37100},
    {"f_orig_molten_demon", "Molten Demon", 38100},
    {"f_orig_lunar_demon", "Lunar Demon", 39100},
    {"f_orig_solar_demon", "Solar Demon", 40100},
    {"f_orig_astral_demon", "Astral Demon", 41100},
    {"f_orig_chaos_demon", "Chaos Demon", 42100},
    {"f_orig_ruin_demon", "Ruin Demon", 43100},
    {"f_orig_havoc_demon", "Havoc Demon", 44100},
    {"f_orig_dread_demon", "Dread Demon", 45100},
    {"f_orig_nightmare_demon", "Nightmare Demon", 46100},
    {"f_orig_oblivion_demon", "Oblivion Demon", 47100},
    {"f_orig_ragnarok_demon", "Ragnarok Demon", 48100},
    {"f_orig_apocalypse_demon", "Apocalypse Demon", 49100},
    {"f_orig_eternal_demon", "Eternal Demon", 50100},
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
    {"f_abysmal1", "Abysmal", 5},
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
    {"f_harder_1", "Easy Harder", 5},
    {"f_harder_2", "Medium Harder", 5},
    {"f_harder_3", "Hard Harder", 5},
    {"f_harder_4", "Harder Harder", 6},
    {"f_harder_5", "Very Harder", 6},
    {"f_harder_6", "Insane Harder", 6},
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
    {70943049, "f_quasar_demon"}, // TON 618, Pooooooooooooch
    {116270632, "f_abducted"}, // Abducted, vegtam
    {117938378, "f_gdgr"}, // GDGR Music Video, LRH
    {116791791, "f_gdgr"}, // GD GANGSTER RAP, BoomKitty
    {23298409, "f_duelo_maestro"}, // Duelo Maestro, Nacho21
    {109110235, "f_jesus_10"}, // TPLL #1
    {91999995, "f_jesus_10"}, // TPLL #2
    {89933638, "f_jesus_10"}, // TPLL #3
    {95755873, "f_jesus_10"}, // TPLL #4
    {87455900, "f_jesus_10"}, // TPLL #5
    {103765156, "f_jesus_09"}, // TPLL #6
    {103640008, "f_jesus_09"}, // TPLL #7
    {93683191, "f_jesus_09"}, // TPLL #8
    {88735895, "f_jesus_09"}, // TPLL #9
    {88230827, "f_jesus_09"}, // TPLL #10
    {94039479, "f_jesus_08"}, // TPLL #11
    {90000309, "f_jesus_08"}, // TPLL #12
    {95971685, "f_jesus_08"}, // TPLL #13
    {96292294, "f_jesus_07"}, // TPLL #15
    {91249664, "f_jesus_07"}, // TPLL #16
    {87859260, "f_jesus_07"}, // TPLL #17
    {94516860, "f_jesus_07"}, // TPLL #18
    {89615274, "f_jesus_07"}, // TPLL #19
    {91000090, "f_jesus_06"}, // TPLL #21
    {90180276, "f_jesus_06"}, // TPLL #22
    {97191727, "f_jesus_06"}, // TPLL #23
    {92991833, "f_jesus_05"}, // TPLL #24
    {87609461, "f_jesus_05"}, // TPLL #25
    {98541871, "f_jesus_05"}, // TPLL #26
    {95175643, "f_jesus_05"}, // TPLL #27
    {85595639, "f_jesus_05"}, // TPLL #28
    {89056448, "f_jesus_04"}, // TPLL #29
    {89939816, "f_jesus_04"}, // TPLL #30
    {71951025, "f_jesus_04"}, // TPLL #31
    {86919842, "f_jesus_04"}, // TPLL #32
    {86832198, "f_jesus_04"}, // TPLL #33
    {95213657, "f_jesus_03"}, // TPLL #34
    {84781221, "f_jesus_03"}, // TPLL #35
    {81158059, "f_jesus_03"}, // TPLL #36
    {86592182, "f_jesus_03"}, // TPLL #37
    {93365782, "f_jesus_02"}, // TPLL #38
    {90082382, "f_jesus_02"}, // TPLL #39
    {87222735, "f_jesus_02"}, // TPLL #40
    {95389177, "f_jesus_02"}, // TPLL #41
    {109610966, "f_jesus_02"}, // TPLL #42
    {97099987, "f_jesus_01"}, // TPLL #43
    {71198660, "f_jesus_01"}, // TPLL #44
    {88685938, "f_jesus_01"}, // TPLL #45
    {109170145, "f_hyper_28"}, // PILL #0
    {117460059, "f_hyper_28"}, // PILL #1
    {115015297, "f_hyper_28"}, // PILL #2
    {114131677, "f_hyper_28"}, // PILL #3
    {109313290, "f_hyper_28"}, // PILL #4
    {117327737, "f_hyper_28"}, // PILL #5
    {113802098, "f_hyper_28"}, // PILL #6
    {105979418, "f_hyper_28"}, // PILL #7
    {113216902, "f_hyper_28"}, // PILL #8
    {72857905, "f_hyper_28"}, // PILL #9
    {105979694, "f_hyper_28"}, // PILL #10
    {105979904, "f_hyper_27"}, // PILL #11
    {76852429, "f_hyper_27"}, // PILL #12
    {106035926, "f_hyper_27"}, // PILL #13
    {113216913, "f_hyper_27"}, // PILL #14
    {114864277, "f_hyper_27"}, // PILL #15
    {105980866, "f_hyper_27"}, // PILL #16
    {92586133, "f_hyper_27"}, // PILL #17
    {105981559, "f_hyper_27"}, // PILL #18
    {112724474, "f_hyper_27"}, // PILL #19
    {112724468, "f_hyper_27"}, // PILL #20
    {118411199, "f_hyper_26"}, // PILL #21
    {71736032, "f_hyper_26"}, // PILL #22
    {79678733, "f_hyper_26"}, // PILL #23
    {105982461, "f_hyper_26"}, // PILL #24
    {71712801, "f_hyper_26"}, // PILL #25
    {113086872, "f_hyper_26"}, // PILL #27
    {90733710, "f_hyper_26"}, // PILL #28
    {84897355, "f_hyper_26"}, // PILL #29
    {110291730, "f_hyper_26"}, // PILL #30
    {28110330, "f_hyper_26"}, // PILL #31
    {26470162, "f_hyper_25"}, // PILL #32
    {25172123, "f_hyper_25"}, // PILL #33
    {113087685, "f_hyper_25"}, // PILL #34
    {24364859, "f_hyper_25"}, // PILL #35
    {21654730, "f_hyper_25"}, // PILL #36
    {82393774, "f_hyper_25"}, // PILL #37
    {13419751, "f_hyper_25"}, // PILL #38
    {92686197, "f_hyper_25"}, // PILL #39
    {95993828, "f_hyper_25"}, // PILL #40
    {92296431, "f_hyper_25"}, // PILL #41
    {83115392, "f_hyper_24"}, // PILL #42
    {78881999, "f_hyper_24"}, // PILL #43
    {111671628, "f_hyper_24"}, // PILL #44
    {83095254, "f_hyper_24"}, // PILL #45
    {59404996, "f_hyper_24"}, // PILL #46
    {111671815, "f_hyper_24"}, // PILL #47
    {91987194, "f_hyper_24"}, // PILL #48
    {95073866, "f_hyper_24"}, // PILL #49
    {75839011, "f_hyper_24"}, // PILL #50
    {116393856, "f_hyper_24"}, // PILL #51
    {109238515, "f_hyper_23"}, // PILL #52
    {106004071, "f_hyper_23"}, // PILL #53
    {35717743, "f_hyper_23"}, // PILL #54
    {115476120, "f_hyper_23"}, // PILL #55
    {106737802, "f_hyper_23"}, // PILL #56
    {95901710, "f_hyper_23"}, // PILL #57
    {82658727, "f_hyper_23"}, // PILL #58
    {89992836, "f_hyper_23"}, // PILL #59
    {111571677, "f_hyper_23"}, // PILL #60
    {33029431, "f_hyper_23"}, // PILL #61
    {113124103, "f_hyper_23"}, // PILL #62
    {111019240, "f_hyper_22"}, // PILL #63
    {112491522, "f_hyper_22"}, // PILL #64
    {95035379, "f_hyper_22"}, // PILL #65
    {113217681, "f_hyper_22"}, // PILL #66
    {111980161, "f_hyper_22"}, // PILL #67
    {117770114, "f_hyper_22"}, // PILL #68
    {88638164, "f_hyper_22"}, // PILL #69
    {81982570, "f_hyper_22"}, // PILL #70
    {17247003, "f_hyper_22"}, // PILL #71
    {83064361, "f_hyper_22"}, // PILL #72
    {93216830, "f_hyper_21"}, // PILL #73
    {13236287, "f_hyper_21"}, // PILL #74
    {114113921, "f_hyper_21"}, // PILL #75
    {83122391, "f_hyper_21"}, // PILL #76
    {113124304, "f_hyper_21"}, // PILL #77
    {82676749, "f_hyper_21"}, // PILL #78
    {113594707, "f_hyper_21"}, // PILL #79
    {112292496, "f_hyper_21"}, // PILL #80
    {115872992, "f_hyper_21"}, // PILL #81
    {117735554, "f_hyper_21"}, // PILL #82
    {93174150, "f_hyper_20"}, // PILL #83
    {117770411, "f_hyper_20"}, // PILL #84
    {81115375, "f_hyper_20"}, // PILL #85
    {116190545, "f_hyper_20"}, // PILL #86
    {16385249, "f_hyper_20"}, // PILL #87
    {72411752, "f_hyper_20"}, // PILL #88
    {87432622, "f_hyper_20"}, // PILL #89
    {114076505, "f_hyper_20"}, // PILL #90
    {82417385, "f_hyper_20"}, // PILL #91
    {13982108, "f_hyper_20"}, // PILL #92
    {81032866, "f_hyper_20"}, // PILL #93
    {83232887, "f_hyper_19"}, // PILL #94
    {113751224, "f_hyper_19"}, // PILL #95
    {77617644, "f_hyper_19"}, // PILL #96
    {79100909, "f_hyper_19"}, // PILL #97
    {114382404, "f_hyper_19"}, // PILL #98
    {116159450, "f_hyper_19"}, // PILL #99
    {105983321, "f_hyper_19"}, // PILL #100
    {92435006, "f_hyper_19"}, // PILL #101
    {115879384, "f_hyper_19"}, // PILL #102
    {114382486, "f_hyper_19"}, // PILL #103
    {93987349, "f_hyper_18"}, // PILL #104
    {82697010, "f_hyper_18"}, // PILL #105
    {111671954, "f_hyper_18"}, // PILL #106
    {115883966, "f_hyper_18"}, // PILL #107
    {110626590, "f_hyper_18"}, // PILL #108
    {82617471, "f_hyper_18"}, // PILL #110
    {89042163, "f_hyper_18"}, // PILL #111
    {111571654, "f_hyper_18"}, // PILL #112
    {90368597, "f_hyper_18"}, // PILL #113
    {115471873, "f_hyper_17"}, // PILL #114
    {17217404, "f_hyper_17"}, // PILL #115
    {98160918, "f_hyper_17"}, // PILL #116
    {88549128, "f_hyper_17"}, // PILL #117
    {113423619, "f_hyper_17"}, // PILL #118
    {82359755, "f_hyper_17"}, // PILL #119
    {111571655, "f_hyper_17"}, // PILL #120
    {115711094, "f_hyper_17"}, // PILL #121
    {83719155, "f_hyper_17"}, // PILL #122
    {93529734, "f_hyper_17"}, // PILL #123
    {36002368, "f_hyper_17"}, // PILL #124
    {17217360, "f_hyper_16"}, // PILL #125
    {17127458, "f_hyper_16"}, // PILL #126
    {25342942, "f_hyper_16"}, // PILL #127
    {114383073, "f_hyper_16"}, // PILL #128
    {110633278, "f_hyper_16"}, // PILL #129
    {114383161, "f_hyper_16"}, // PILL #130
    {110985332, "f_hyper_16"}, // PILL #131
    {88766977, "f_hyper_16"}, // PILL #132
    {83667551, "f_hyper_16"}, // PILL #133
    {114383196, "f_hyper_16"}, // PILL #134
    {81363568, "f_hyper_15"}, // PILL #135
    {75910362, "f_hyper_15"}, // PILL #136
    {80614860, "f_hyper_15"}, // PILL #137
    {21341147, "f_hyper_15"}, // PILL #138
    {20171899, "f_hyper_15"}, // PILL #139
    {62632719, "f_hyper_15"}, // PILL #140
    {72433761, "f_hyper_15"}, // PILL #141
    {104546051, "f_hyper_15"}, // PILL #142
    {111767848, "f_hyper_15"}, // PILL #143
    {43790518, "f_hyper_15"}, // PILL #144
    {96571309, "f_hyper_14"}, // PILL #145
    {961623, "f_hyper_14"}, // PILL #146
    {21797278, "f_hyper_14"}, // PILL #147
    {14514286, "f_hyper_14"}, // PILL #148
    {60827844, "f_hyper_14"}, // PILL #149
    {115305873, "f_hyper_14"}, // PILL #150
    {82688479, "f_hyper_14"}, // PILL #151
    {115955132, "f_hyper_14"}, // PILL #152
    {118411173, "f_hyper_14"}, // PILL #153
    {81614906, "f_hyper_14"}, // PILL #154
    {111713919, "f_hyper_14"}, // PILL #155
    {81899988, "f_hyper_13"}, // PILL #156
    {13857972, "f_hyper_13"}, // PILL #157
    {26181336, "f_hyper_13"}, // PILL #158
    {111714299, "f_hyper_13"}, // PILL #159
    {19167559, "f_hyper_13"}, // PILL #160
    {15846790, "f_hyper_13"}, // PILL #161
    {111048031, "f_hyper_13"}, // PILL #162
    {105999306, "f_hyper_13"}, // PILL #163
    {111717722, "f_hyper_13"}, // PILL #164
    {92107083, "f_hyper_13"}, // PILL #165
    {20737424, "f_hyper_12"}, // PILL #166
    {77206590, "f_hyper_12"}, // PILL #167
    {115438797, "f_hyper_12"}, // PILL #168
    {25260604, "f_hyper_12"}, // PILL #169
    {79529043, "f_hyper_12"}, // PILL #170
    {14981921, "f_hyper_12"}, // PILL #171
    {93211046, "f_hyper_12"}, // PILL #172
    {15238512, "f_hyper_12"}, // PILL #173
    {106007325, "f_hyper_12"}, // PILL #174
    {92257384, "f_hyper_12"}, // PILL #175
    {18654943, "f_hyper_12"}, // PILL #176
    {79670072, "f_hyper_11"}, // PILL #177
    {109776797, "f_hyper_11"}, // PILL #178
    {112537973, "f_hyper_11"}, // PILL #179
    {17125797, "f_hyper_11"}, // PILL #180
    {110973439, "f_hyper_11"}, // PILL #181
    {110701283, "f_hyper_11"}, // PILL #182
    {106009362, "f_hyper_11"}, // PILL #183
    {78562685, "f_hyper_11"}, // PILL #184
    {112290586, "f_hyper_11"}, // PILL #185
    {115469727, "f_hyper_11"}, // PILL #186
    {19580024, "f_hyper_10"}, // PILL #187
    {108133830, "f_hyper_10"}, // PILL #188
    {117260129, "f_hyper_10"}, // PILL #189
    {79529060, "f_hyper_10"}, // PILL #190
    {106007229, "f_hyper_10"}, // PILL #191
    {74059425, "f_hyper_10"}, // PILL #192
    {112290998, "f_hyper_10"}, // PILL #193
    {79960033, "f_hyper_10"}, // PILL #194
    {20650202, "f_hyper_10"}, // PILL #195
    {58718372, "f_hyper_10"}, // PILL #196
    {77586125, "f_hyper_09"}, // PILL #197
    {104031142, "f_hyper_09"}, // PILL #198
    {21848068, "f_hyper_09"}, // PILL #199
    {77186776, "f_hyper_09"}, // PILL #200
    {26495348, "f_hyper_09"}, // PILL #201
    {115396401, "f_hyper_09"}, // PILL #202
    {114820564, "f_hyper_09"}, // PILL #203
    {113406507, "f_hyper_09"}, // PILL #204
    {102382337, "f_hyper_09"}, // PILL #205
    {1706979, "f_hyper_09"}, // PILL #206
    {91800042, "f_hyper_09"}, // PILL #207
    {34110055, "f_hyper_08"}, // PILL #208
    {110633250, "f_hyper_08"}, // PILL #209
    {42133785, "f_hyper_08"}, // PILL #210
    {106038069, "f_hyper_08"}, // PILL #211
    {106038489, "f_hyper_08"}, // PILL #212
    {110370552, "f_hyper_08"}, // PILL #213
    {88549130, "f_hyper_08"}, // PILL #214
    {77528311, "f_hyper_08"}, // PILL #215
    {13703668, "f_hyper_08"}, // PILL #216
    {13255949, "f_hyper_08"}, // PILL #217
    {36771072, "f_hyper_07"}, // PILL #218
    {116484366, "f_hyper_07"}, // PILL #219
    {12558710, "f_hyper_07"}, // PILL #220
    {80139017, "f_hyper_07"}, // PILL #221
    {97379715, "f_hyper_07"}, // PILL #222
    {94972979, "f_hyper_07"}, // PILL #223
    {19890875, "f_hyper_07"}, // PILL #224
    {106039033, "f_hyper_07"}, // PILL #225
    {95651003, "f_hyper_07"}, // PILL #226
    {64073718, "f_hyper_07"}, // PILL #227
    {81609259, "f_hyper_06"}, // PILL #228
    {27222367, "f_hyper_06"}, // PILL #229
    {114800217, "f_hyper_06"}, // PILL #230
    {84432199, "f_hyper_06"}, // PILL #231
    {45624956, "f_hyper_06"}, // PILL #232
    {38853427, "f_hyper_06"}, // PILL #233
    {90240934, "f_hyper_06"}, // PILL #235
    {70412630, "f_hyper_06"}, // PILL #236
    {111268428, "f_hyper_06"}, // PILL #237
    {24959974, "f_hyper_06"}, // PILL #238
    {22010639, "f_hyper_05"}, // PILL #239
    {16169965, "f_hyper_05"}, // PILL #240
    {24336683, "f_hyper_05"}, // PILL #241
    {113670219, "f_hyper_05"}, // PILL #242
    {1923146, "f_hyper_05"}, // PILL #243
    {116168615, "f_hyper_05"}, // PILL #244
    {15132362, "f_hyper_05"}, // PILL #245
    {1357911, "f_hyper_05"}, // PILL #246
    {117700000, "f_hyper_05"}, // PILL #247
    {2302701, "f_hyper_05"}, // PILL #248
    {102147337, "f_hyper_04"}, // PILL #249
    {101835779, "f_hyper_04"}, // PILL #250
    {95295627, "f_hyper_04"}, // PILL #251
    {79249382, "f_hyper_04"}, // PILL #252
    {22330500, "f_hyper_04"}, // PILL #253
    {70193616, "f_hyper_04"}, // PILL #254
    {13706352, "f_hyper_04"}, // PILL #255
    {71301826, "f_hyper_04"}, // PILL #256
    {82628751, "f_hyper_04"}, // PILL #257
    {92265533, "f_hyper_04"}, // PILL #258
    {113929071, "f_hyper_03"}, // PILL #259
    {81570436, "f_hyper_03"}, // PILL #260
    {24322018, "f_hyper_03"}, // PILL #261
    {26071923, "f_hyper_03"}, // PILL #262
    {14619143, "f_hyper_03"}, // PILL #263
    {115304692, "f_hyper_03"}, // PILL #264
    {73449666, "f_hyper_03"}, // PILL #265
    {110174208, "f_hyper_03"}, // PILL #266
    {97159017, "f_hyper_03"}, // PILL #267
    {1377879, "f_hyper_03"}, // PILL #268
    {87483, "f_hyper_03"}, // PILL #269
    {106039567, "f_hyper_02"}, // PILL #270
    {96819090, "f_hyper_02"}, // PILL #271
    {186486, "f_hyper_02"}, // PILL #272
    {239837, "f_hyper_02"}, // PILL #273
    {331248, "f_hyper_02"}, // PILL #274
    {457412, "f_hyper_02"}, // PILL #275
    {667023, "f_hyper_02"}, // PILL #276
    {757603, "f_hyper_02"}, // PILL #277
    {907171, "f_hyper_02"}, // PILL #278
    {1467591, "f_hyper_02"}, // PILL #279
    {1640904, "f_hyper_01"}, // PILL #280
    {1900618, "f_hyper_01"}, // PILL #281
    {117076145, "f_hyper_01"}, // PILL #282
    {429097, "f_hyper_01"}, // PILL #283
    {2665205, "f_hyper_01"}, // PILL #284
    {10014190, "f_hyper_01"}, // PILL #285
    {117471024, "f_hyper_01"}, // PILL #286
    {116876377, "f_hyper_01"}, // PILL #287
    {80068433, "f_hyper_01"}, // PILL #288
    {107454991, "f_hyper_01"}, // PILL #289
    {149721448, "f_angel_17"}, // Fluorine Acid, PPLL #1
    {128326369, "f_angel_17"}, // Glistening, PPLL #3
    {122948254, "f_angel_17"}, // ZiRNiTra, PPLL #4
    {139405319, "f_angel_17"}, // Eternal Peter, PPLL #5
    {95662246, "f_angel_17"}, // I miss HLL, PPLL #6
    {128284223, "f_angel_17"}, // Alone, PPLL #8
    {139109784, "f_angel_17"}, // Moved, PPLL #9
    {115341790, "f_angel_16"}, // Snowstorm, PPLL #10
    {134870284, "f_angel_16"}, // Goodbye forever, PPLL #12
    {129141051, "f_angel_16"}, // Chaosbringer, PPLL #13
    {151722134, "f_angel_16"}, // empty girl, PPLL #14
    {150015404, "f_angel_16"}, // Scourging Purgatory, PPLL #16
    {153488785, "f_angel_16"}, // Almost Eternal, PPLL #17
    {150899335, "f_angel_15"}, // SineDeath, PPLL #20
    {154114653, "f_angel_15"}, // Deserted World, PPLL #21
    {150267900, "f_angel_15"}, // Hate ME, PPLL #24
    {115539251, "f_angel_15"}, // Covid, PPLL #25
    {151252950, "f_angel_15"}, // Red Haze, PPLL #26
    {153237596, "f_angel_14"}, // No End in Sight, PPLL #29
    {135533090, "f_angel_14"}, // Sector 0, PPLL #32
    {150667099, "f_angel_14"}, // Papoi, PPLL #33
    {128117188, "f_angel_14"}, // The Maze, PPLL #34
    {100682485, "f_angel_14"}, // Nessus is dead, PPLL #35
    {153343761, "f_angel_13"}, // ANGST, PPLL #38
    {146431010, "f_angel_13"}, // tap water challenge, PPLL #39
    {140411046, "f_angel_13"}, // Prismatic Matrix, PPLL #41
    {153024209, "f_angel_13"}, // death, PPLL #42
    {149707969, "f_angel_13"}, // Beanie, PPLL #43
    {122852346, "f_angel_13"}, // Ovari, PPLL #44
    {152529147, "f_angel_13"}, // wind down, PPLL #45
    {152804940, "f_angel_12"}, // Aquatic Dream, PPLL #46
    {139855518, "f_angel_12"}, // land ramsure, PPLL #47
    {153016910, "f_angel_12"}, // Cascade, PPLL #48
    {135762994, "f_angel_12"}, // STTLFS is Homeless, PPLL #53
    {146898503, "f_angel_11"}, // layerrr, PPLL #56
    {139338392, "f_angel_11"}, // Setence Squack, PPLL #58
    {145995206, "f_angel_11"}, // Your Cosmic, PPLL #59
    {129022275, "f_angel_11"}, // Veil of Malice, PPLL #60
    {127621975, "f_angel_11"}, // Eternal Ordinal, PPLL #61
    {153702399, "f_angel_10"}, // everything, PPLL #63
    {153660910, "f_angel_10"}, // anything, PPLL #64
    {76497771, "f_angel_10"}, // Nessus, PPLL #65
    {153563377, "f_angel_10"}, // Zugzwang Circles, PPLL #66
    {135637933, "f_angel_10"}, // Last Out, PPLL #67
    {149084895, "f_angel_10"}, // IDK, PPLL #68
    {149710452, "f_angel_10"}, // idk what to name, PPLL #69
    {125511619, "f_angel_10"}, // Eternal Silence, PPLL #70
    {133760336, "f_angel_10"}, // Blood of Despair, PPLL #71
    {147677519, "f_angel_09"}, // rainbow ahh level, PPLL #75
    {152293561, "f_angel_09"}, // Shatty Forever, PPLL #78
    {153544499, "f_angel_09"}, // Winding, PPLL #79
    {149768841, "f_angel_08"}, // FLUOROANTIMONIC ACID, PPLL #81
    {154206827, "f_angel_08"}, // Happy, PPLL #82
    {124152162, "f_angel_08"}, // Chromatic Genesis, PPLL #83
    {151569678, "f_angel_08"}, // Gold, PPLL #84
    {123622104, "f_angel_08"}, // Bloody Cave, PPLL #86
    {128043432, "f_angel_08"}, // Zeutraxx neva clear, PPLL #88
    {107495945, "f_angel_07"}, // Limit of Toggle, PPLL #92
    {114943805, "f_angel_07"}, // 3shX694202763, PPLL #93
    {144166101, "f_angel_07"}, // Adjacent, PPLL #94
    {147765160, "f_angel_07"}, // BaconPickupStackers, PPLL #95
    {149574823, "f_angel_07"}, // Cant Let Go Copyabl, PPLL #98
    {124201107, "f_angel_06"}, // Minus Evasion, PPLL #99
    {149964672, "f_angel_06"}, // GRIM, PPLL #101
    {147686822, "f_angel_06"}, // astral public execution, PPLL #102
    {142840388, "f_angel_06"}, // Name, PPLL #103
    {150965816, "f_angel_06"}, // nessus copyable 2, PPLL #106
    {141486461, "f_angel_05"}, // Erika Z, PPLL #107
    {123342398, "f_angel_05"}, // Quantum BonkSpiral, PPLL #109
    {135406319, "f_angel_05"}, // poopyspam13, PPLL #111
    {152720708, "f_angel_05"}, // Unknown End, PPLL #113
    {121024348, "f_angel_04"}, // john Never Clear, PPLL #116
    {126753583, "f_angel_04"}, // PATH TO END, PPLL #118
    {131491478, "f_angel_04"}, // Time Chamber, PPLL #119
    {152896695, "f_angel_04"}, // Fields of Asphodel, PPLL #120
    {114124284, "f_angel_04"}, // The Piss, PPLL #122
    {131893824, "f_angel_03"}, // Nessus but uwu ig idk, PPLL #125
    {148847605, "f_angel_03"}, // back on crack, PPLL #126
    {131058993, "f_angel_03"}, // Eternal Depression, PPLL #127
    {121004394, "f_angel_03"}, // Eternal Abyss, PPLL #128
    {149075184, "f_angel_03"}, // scl ahh level, PPLL #130
    {119887875, "f_angel_03"}, // synthetic, PPLL #131
    {150512012, "f_angel_03"}, // Cadence of Memory, PPLL #132
    {135614808, "f_angel_03"}, // LGBTQPPLL, PPLL #133
    {127948822, "f_angel_02"}, // Exile, PPLL #134
    {135350201, "f_angel_02"}, // Goonessus, PPLL #135
    {148631905, "f_angel_02"}, // ReTrAy Easy 5, PPLL #136
    {133602769, "f_angel_02"}, // SUPER PRO DEMON LEVE, PPLL #137
    {145964104, "f_angel_02"}, // A very long level, PPLL #138
    {131126054, "f_angel_02"}, // Vanilla, PPLL #139
    {145735931, "f_angel_02"}, // UHHHHHHH, PPLL #140
    {115259478, "f_angel_02"}, // AAAAAAAAAAAAAAAAAAAA, PPLL #141
    {150520056, "f_angel_02"}, // Xscapes, PPLL #142
    {150578613, "f_angel_01"}, // iPhone 6s Plus, PPLL #143
    {138186600, "f_angel_01"}, // When You Find Me, PPLL #144
    {151957875, "f_angel_01"}, // ppll nevar add, PPLL #146
    {154203859, "f_angel_01"}, // Cool Glow Level, PPLL #147
    {148429841, "f_angel_01"}, // Number 87 maybe, PPLL #149
    {151553378, "f_orig_silent"}, // ANTINEUTRINO WITCHCRAFT, Silent List #1
    {149992717, "f_orig_grief"},          // GRIEF by icedcave
    {148598469, "f_orig_artemis"},        // Artemis 13 by mvngo
    {59075347, "f_orig_tartarus"},        // Tartarus, Dolphy's upload
    {4284013, "f_orig_nc_demon"},         // Nine Circles by Zobros
    {54953085, "f_orig_thinking_space_1"},// Thinking Space by HidekiX
    {44062068, "f_orig_future_funk"},     // Future Funk by JonathanGD
    {59626284, "f_orig_future_funk_2"},   // Future Funk II by JonathanGD
    {109780665, "f_orig_nullscapes"},     // Nullscapes by ItzKiba
    {79997992, "f_orig_shardscapes"},     // Shardscapes by ItzKiba
    {86084399, "f_orig_limbo"},            // LIMBO by MindCap
    {86018142, "f_orig_kyouki"},           // Kyouki by Demishio
    {87665224, "f_orig_kocmoc"},           // KOCMOC by cherryteam
    {68668045, "f_orig_congregation"},     // Congregation by Presta
    {58673581, "f_orig_kenos"},            // Kenos by npesta
    {25610878, "f_orig_aftermath"},        // aftermath by Satcho
    {20761188, "f_orig_allegiance"},       // Allegiance by nikroplays
    {13519, "f_orig_the_nightmare"},       // The Nightmare by Jax
    {6939821, "f_orig_jawbreaker"},        // Jawbreaker by ZenthicAlpha
    {4957691, "f_orig_windy_landscape"},   // Windy Landscape by WOOGI1411
    {57571983, "f_orig_superhatemeworld"}, // SUPERHATEMEWORLD by icedcave
    {84766628, "f_orig_cat_planet"},      // Cat Planet by IcEDCave
    {83244159, "f_orig_stellar_night"},   // Stellar Night by icedcave
    {10887708, "f_orig_uskc"},            // Sakupen circles by Nick24
    {114990369, "f_orig_gaggatrondra"},  // Gaggatrondra by JCMoon
    {126242564, "f_orig_flamewall"},  // Flamewall by Narwall
    {142896409, "f_orig_green_bullet"},  // Green Bullet by cherryteam
    {133175713, "f_orig_orbit"},  // ORBIT by MindCap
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
    {60679881, "f_orig_moonlight"},  // Moonlight by Unzor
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

// 0 = not a demon, 1 = demon below extreme, 2 = extreme demon. A face is
// extreme if it is a demon face named "extreme" or worth 1000 stars or more.
// God is treated as extreme too.
inline int faceTier(Face const& face) {
    if (face.stars == 0) return 2;
    if (!isDemonFace(face)) return 0;
    std::string name = face.name;
    // Demons In Between faces from its "Extreme Demon" (20) up are extremes.
    std::string_view file = face.file;
    bool extreme = face.stars >= 1000 || name.find("Extreme") != std::string::npos
        || (file.substr(0, 6) == "f_dib_" && file >= "f_dib_20");
    return extreme ? 2 : 1;
}

// Demon, extreme and auto faces never go on unrated levels.
inline bool ratedOnly(Face const& face) {
    if (isDemonFace(face) || std::string_view(face.file) == "f_orig_auto"
        || std::string_view(face.file) == "f_orig_broken_auto"
        || std::string_view(face.file) == "f_orig_acuto"
        || std::string_view(face.file) == "f_orig_buggy_auto"
        || std::string_view(face.file) == "f_orig_ausy") return true;
    std::string name = face.name;
    for (auto& c : name) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return name.find("extreme") != std::string::npos
        || name.find("dmeun") != std::string::npos;
}

// 1 star levels are Auto and always get this one.
inline constexpr std::string_view kAutoFace = "f_orig_auto";

inline int oneStarFaceIndex() {
    int index = 0;
    for (auto const& face : kFaces) {
        if (kAutoFace == face.file) return index;
        ++index;
    }
    return -1;
}

// The face a rated level gets when nothing else picks one. It always matches
// the level's tier. The same level always gets the same face. Level-specific
// faces and God are left out.
inline int autoFaceIndex(int levelID, int tier, bool unrated = false) {
    std::vector<int> pool;
    int index = 0;
    for (auto const& face : kFaces) {
        bool reserved = face.stars <= 0 || std::string_view(face.file) == kUnratedFace
            || std::string_view(face.file) == kAutoFace;
        for (auto const& entry : kDefaultFaces) {
            if (std::string_view(entry.file) == face.file) reserved = true;
        }
        bool fits = faceTier(face) == tier && (tier > 0 || face.stars < 10);
        if (!reserved && fits && !(unrated && ratedOnly(face))) pool.push_back(index);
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
    {"sunshine", "unzor", "f_orig_sunshine"},
    {"moonlight", "unzor", "f_orig_moonlight"},
    {"trueffet", "syqual", "f_orig_trueffet"},
    {"esfera", "syqual", "f_orig_esfera"},
    {"oblivion", "dice88", "f_orig_oblivion"},
    {"promethean", "endlevel", "f_orig_promethean"},
    {"fragile", "endlevel", "f_orig_fragile"},
    {"hard machine", "komp", "f_orig_hard_machine"},
    {"keres", "itshybrid", "f_orig_keres"},
    {"tempered steel", "itshybrid", "f_orig_tempered_steel"},
    {"shukketsu", "yuko", "f_orig_shukketsu"},
    {"terminal rampancy", "xyriak", "f_orig_terminal_rampancy"},
    {"absolute end", "maxdash", "f_orig_absolute_end"},
};

// Levels on the Silent Levels List (impossiblelevels.com/silent, December 2026),
// matched by name on unrated levels. Names that many levels share are left out.
inline constexpr std::string_view kSilentLevels[] = {
    "haze traveler",
    "luua tron",
    "15cps question mark",
    "sempiternus",
    "soulgrief",
    "thunderbeam craze",
    "smiley 792",
    "boeing 757",
    "new nuclear cat",
    "midnight rest",
    "ufofu",
    "dark never clear",
    "reconnection day",
    "heat death",
    "baba wip",
    "the end of the line",
    "life goes on",
    "metathesis",
    "schafs",
    "back on broken",
    "akrylic",
    "halfcourt dimon",
    "ah yes the funny",
    "ytrakuss",
    "schafs xii",
    "satans circles redux",
    "2022 toyota prius",
    "imsomadgraaaaaaaaaa",
    "infinitilfinity",
    "btsk legend",
    "venom legend",
    "minus world",
    "nta easy clicks",
    "kiamat",
    "deadly silent club",
    "satanic palm mutes",
    "vein lunar",
    "the twilight zone",
    "come to mehrio park",
    "ebola casual",
    "nivel de silencio",
    "as world caves in",
    "kingdom of miracalis",
    "wholesomeschafs",
    "herpes casual",
    "wholesomemetathesis",
    "zobros worst fear",
    "rampant circles",
    "overquinice",
    "pplllife no timer",
    "luua tron so easy",
    "the ascended",
    "open window",
    "six paths of pain",
    "necrotic majesty",
    "cortex break",
    "ironclub",
    "true schafs",
    "dark sheep",
    "oxygen shotgun",
    "carmine bullet",
    "super birthday level",
    "tax evasion",
    "tojikomerareta",
    "cyclolcyc",
    "the descended",
    "formosa",
    "domba",
    "red blade",
    "the last hour",
    "lunar empress",
    "shin onara",
    "zirnitra s",
    "wistfully",
    "supreme machine",
    "death dimension ii",
    "homege",
    "schafs ii",
    "katatartarus",
    "minusdynamix",
    "fear factory",
};

inline bool silentLevel(std::string name) {
    for (auto& c : name) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    for (auto entry : kSilentLevels) {
        if (name == entry) return true;
    }
    return false;
}

// Physically Possible Levels List entries with no level ID, matched by name on unrated levels.
struct AngelName { std::string_view name; char const* file; };
inline constexpr AngelName kAngelNames[] = {
    {"yog sothoth", "f_angel_17"},
    {"slow coming", "f_angel_17"},
    {"bate papo", "f_angel_16"},
    {"voidbound", "f_angel_16"},
    {"backstage view", "f_angel_16"},
    {"lunar level", "f_angel_15"},
    {"pppyscho circles", "f_angel_15"},
    {"final frank", "f_angel_15"},
    {"naravykia", "f_angel_15"},
    {"ppllcircs", "f_angel_14"},
    {"eternal storm", "f_angel_14"},
    {"it goes nowhere", "f_angel_14"},
    {"endless void", "f_angel_14"},
    {"unavoidable", "f_angel_13"},
    {"ex3d", "f_angel_13"},
    {"pplllover", "f_angel_12"},
    {"pale blue sky", "f_angel_12"},
    {"spamtrip", "f_angel_12"},
    {"closed horizon", "f_angel_12"},
    {"solar death", "f_angel_11"},
    {"cerulean dream", "f_angel_11"},
    {"pplllife", "f_angel_11"},
    {"eternal amethyst", "f_angel_11"},
    {"idk but uwu ig idk", "f_angel_09"},
    {"last fantasy", "f_angel_09"},
    {"meow mrrp", "f_angel_09"},
    {"absolute hell", "f_angel_09"},
    {"nilopolis", "f_angel_09"},
    {"chromatic pulse", "f_angel_09"},
    {"gttarof", "f_angel_08"},
    {"accept your fate", "f_angel_08"},
    {"roxiiiiii hill", "f_angel_08"},
    {"helios", "f_angel_07"},
    {"green level v1", "f_angel_07"},
    {"ballistic dynamics", "f_angel_06"},
    {"nessus buys weed 4k", "f_angel_06"},
    {"gd incremental", "f_angel_05"},
    {"aquatic", "f_angel_05"},
    {"your heart", "f_angel_05"},
    {"thanapassage", "f_angel_05"},
    {"ppll thanks level", "f_angel_04"},
    {"i hate nessus", "f_angel_04"},
    {"fly away from earth", "f_angel_03"},
    {"old days are gone", "f_angel_01"},
    {"uroboros", "f_angel_01"},
};

inline char const* angelFace(std::string name) {
    for (auto& c : name) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    for (auto const& entry : kAngelNames) {
        if (name == entry.name) return entry.file;
    }
    return nullptr;
}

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

// For the "?" screen: a face with no levels gets one page of rated levels
// of its own tier.
// Each face takes a different page, so two faces do not share levels.
inline int linkPage(int faceIndex) {
    int page = 0;
    for (int i = 0; i < faceIndex; ++i) {
        if (faceTier(kFaces[i]) == faceTier(kFaces[faceIndex])) ++page;
    }
    return page;
}
