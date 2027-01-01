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
    {"f_injury", "i n j u r y", 10},
    {"f_grief_decorated", "GRIEF Decorated", 900000000},
    {"f_slaughterhouse_1p5", "Slaughterhouse 1p5", 1800000000},
    {"f_lref_01", "Arcturus", 10},
    {"f_lref_02", "Sonic Wave Infinity", 10},
    {"f_lref_03", "Renevant", 10},
    {"f_lref_04", "Ragnarok", 10},
    {"f_lref_05", "Kowareta", 10},
    {"f_lref_06", "The Yandere", 10},
    {"f_lref_07", "Plasma Pulse Finale", 10},
    {"f_lref_08", "Devil Vortex", 10},
    {"f_lref_09", "Cadrega City", 10},
    {"f_lref_10", "Artificial Ascent", 10},
    {"f_lref_11", "Quantum Processing", 10},
    {"f_lref_12", "Black Blizzard", 10},
    {"f_lref_13", "The Hell Zone", 10},
    {"f_lref_14", "Shock Therapy", 10},
    {"f_lref_15", "Dolos", 10},
    {"f_lref_16", "The Hell World", 10},
    {"f_lref_17", "Athanatos", 10},
    {"f_lref_18", "Phobos", 10},
    {"f_lref_19", "Sakupen Hell", 10},
    {"f_lref_20", "The Hell Factory", 10},
    {"f_lref_21", "Conical Depression", 10},
    {"f_lref_22", "Extinction", 10},
    {"f_lref_23", "Retention", 10},
    {"f_lref_24", "Red World Rebirth", 10},
    {"f_lref_25", "HyperSonic", 10},
    {"f_lref_26", "Niwa", 10},
    {"f_lref_27", "Acu", 10},
    {"f_lref_28", "Andromeda", 10},
    {"f_lref_29", "Solar Flare", 10},
    {"f_lref_30", "Jigsaw", 10},
    {"f_lref_31", "Natural Disaster", 10},
    {"f_lref_32", "Critical Heat", 10},
    {"f_lref_33", "Lotus Flower", 10},
    {"f_lref_34", "Coral Cave", 10},
    {"f_lref_35", "Lucid Nightmares", 10},
    {"f_nd_01", "Magma Demon", 10},
    {"f_nd_02", "Glacier Demon", 10},
    {"f_nd_03", "Toxic Demon", 10},
    {"f_nd_04", "Whirlwind Demon", 10},
    {"f_nd_05", "Trench Demon", 10},
    {"f_nd_06", "Geode Demon", 10},
    {"f_nd_07", "Clockwork Demon", 10},
    {"f_nd_08", "Reef Demon", 10},
    {"f_nd_09", "Sakura Demon", 10},
    {"f_nd_10", "Marrow Demon", 10},
    {"f_nd_11", "Umbral Demon", 10},
    {"f_nd_12", "Solstice Demon", 10},
    {"f_nd_13", "Crescent Demon", 10},
    {"f_nd_14", "Nebula Demon", 10},
    {"f_nd_15", "Corroded Demon", 10},
    {"f_nd_16", "Laser Demon", 10},
    {"f_nd_17", "Glitch Demon", 10},
    {"f_nd_18", "Bramble Demon", 10},
    {"f_nd_19", "Dune Demon", 10},
    {"f_nd_20", "Bubblegum Demon", 10},
    {"f_nd_21", "Inkblot Demon", 10},
    {"f_nd_22", "Honey Demon", 10},
    {"f_nd_23", "Basalt Demon", 10},
    {"f_nd_24", "Blight Demon", 10},
    {"f_nd_25", "Carnival Demon", 10},
    {"f_nd_26", "Cyber Demon", 10},
    {"f_nd_27", "Banshee Demon", 10},
    {"f_nd_28", "Voltage Demon", 10},
    {"f_nd_29", "Spore Demon", 10},
    {"f_nd_30", "Prism Demon", 10},
    {"f_nd_31", "Fossil Demon", 10},
    {"f_nd_32", "Vampiric Demon", 10},
    {"f_nd_33", "Frostfire Demon", 10},
    {"f_nd_34", "Wyrm Demon", 10},
    {"f_nd_35", "Overlord Demon", 10},
    {"f_deimos_doggie", "Deimos (Doggie)", 10},
    {"f_deimos_npesta", "Deimos (npesta)", 10},
    {"f_novice", "Novice", 3.8125},
    {"f_xd_01", "BOOBAWAMBA", 10},
    {"f_xd_02", "Every End", 10},
    {"f_xd_03", "Anathema", 10},
    {"f_xd_04", "Spectre", 10},
    {"f_xd_05", "Tunnel of Despair", 10},
    {"f_xd_06", "Subterminal Point", 10},
    {"f_xd_07", "Menace", 10},
    {"f_xd_08", "The Lightning Rod", 10},
    {"f_xd_09", "poocubed", 10},
    {"f_xd_10", "KOSETSU", 10},
    {"f_xd_11", "Saul Goodman", 10},
    {"f_xd_12", "Eyes in the Water", 10},
    {"f_xd_13", "MINUSdry", 10},
    {"f_xd_14", "Belladonna", 10},
    {"f_xd_15", "The Hallucination", 10},
    {"f_xd_16", "COMBUSTION", 10},
    {"f_xd_17", "Edge of Destiny", 10},
    {"f_xd_18", "Mayhem", 10},
    {"f_xd_19", "walter white", 10},
    {"f_xd_20", "Deadlier Clubstep", 10},
    {"f_xd_21", "PSYCHOPATH", 10},
    {"f_xd_22", "The Yangire", 10},
    {"f_xd_23", "SARYYX NEVER CLEAR", 10},
    {"f_xd_24", "Apocalyptic Trilogy", 10},
    {"f_xd_25", "ORDINARY", 10},
    {"f_xd_26", "The Plunge", 10},
    {"f_xd_27", "Midnight", 10},
    {"f_xd_28", "Sinister Silence", 10},
    {"f_xd_29", "Damascus", 10},
    {"f_xd_30", "Waterfall", 10},
    {"f_xd_31", "Coalescence", 10},
    {"f_xd_32", "BPATA MPAKA", 10},
    {"f_xd_33", "Climax", 10},
    {"f_xd_34", "UNKNOWN", 10},
    {"f_xd_35", "Cimmerian Shade", 10},
    {"f_xd_36", "Viprin UFO", 10},
    {"f_xd_37", "Verdant Landscape", 10},
    {"f_xd_38", "ATOMIC CANNON Mk III", 10},
    {"f_xd_39", "Delta", 10},
    {"f_xd_40", "Checked Steam", 10},
    {"f_xd_41", "Aerial Gleam", 10},
    {"f_xd_42", "Destruction 19", 10},
    {"f_xd_43", "The Paroxysm of Rage", 10},
    {"f_xd_44", "Judgement Knights", 10},
    {"f_xd_45", "Axinie", 10},
    {"f_xd_46", "NEUTRA", 10},
    {"f_xd_47", "Guideless Goobering", 10},
    {"f_xd_48", "DISSONANCE", 10},
    {"f_xd_49", "Scream Machine", 10},
    {"f_xd_50", "Lithium", 10},
    {"f_xd_51", "Widestep", 10},
    {"f_xd_52", "Crackhead Circles", 10},
    {"f_xd_53", "Ascent", 10},
    {"f_xd_54", "Frost Spirit", 10},
    {"f_xd_55", "Dry Out Copyable 2", 10},
    {"f_xd_56", "Cold Sweat", 10},
    {"f_xd_57", "qoUEO", 10},
    {"f_xd_58", "Starlit Stroll", 10},
    {"f_xd_59", "ConClusion", 10},
    {"f_xd_60", "ta1LSD0ll", 10},
    {"f_xd_61", "Sky Shredder", 10},
    {"f_xd_62", "Calculator Core", 10},
    {"f_xd_63", "Trotil", 10},
    {"f_xd_64", "shimmer", 10},
    {"f_xd_65", "DIRECTIONS", 10},
    {"f_xd_66", "Cognition", 10},
    {"f_xd_67", "ATOMIC CANNON Mk II", 10},
    {"f_xd_68", "Cosmic Cyclone", 10},
    {"f_xd_69", "SARY NEVER CLEAR", 10},
    {"f_xd_70", "Rigel", 10},
    {"f_xd_71", "Akashic Records", 10},
    {"f_xd_72", "RUST", 10},
    {"f_xd_73", "CORRODERE", 10},
    {"f_xd_74", "Cobwebs", 10},
    {"f_xd_75", "Gloxinia", 10},
    {"f_xd_76", "Neon Skyline", 10},
    {"f_xd_77", "Launchpad Labyrinth", 10},
    {"f_xd_78", "Amalgam", 10},
    {"f_xd_79", "Indivine", 10},
    {"f_xd_80", "RUTHLESS", 10},
    {"f_xd_81", "Omega Interface", 10},
    {"f_xd_82", "Ykds1479ymdppr", 10},
    {"f_xd_83", "Axiom Asterism", 10},
    {"f_xd_84", "SAND SAILOR", 10},
    {"f_xd_85", "The Art of the Blade", 10},
    {"f_xd_86", "FARBIDI THEORY", 10},
    {"f_xd_87", "Descent Into Exile", 10},
    {"f_xd_88", "Deep Bass", 10},
    {"f_xd_89", "The Rupture", 10},
    {"f_xd_90", "Scrubbabingo force", 10},
    {"f_od_01", "Hellforge Demon", 10},
    {"f_od_02", "Nightfang Demon", 10},
    {"f_od_03", "Hailfang Demon", 10},
    {"f_od_04", "Toxin Lurker Demon", 10},
    {"f_od_05", "Sunspot Demon", 10},
    {"f_od_06", "Abyss Demon", 10},
    {"f_od_07", "Overclock Demon", 10},
    {"f_od_08", "Bloodmoon Demon", 10},
    {"f_od_09", "Thunderlord Demon", 10},
    {"f_od_10", "Onyx Fang Demon", 10},
    {"f_od_11", "Seraph Demon", 10},
    {"f_od_12", "Riptide Demon", 10},
    {"f_od_13", "Thornbloom Demon", 10},
    {"f_od_14", "Phantom Veil Demon", 10},
    {"f_od_15", "Iron Despot Demon", 10},
    {"f_od_16", "Bitcrush Demon", 10},
    {"f_od_17", "Cinderhorn Demon", 10},
    {"f_od_18", "Starcore Demon", 10},
    {"f_od_19", "Miasma Demon", 10},
    {"f_od_20", "Magnet Demon", 10},
    {"f_od_21", "Cryovolt Demon", 10},
    {"f_od_22", "Sinister Jester", 10},
    {"f_od_23", "Ember Widow", 10},
    {"f_od_24", "Colossus Demon", 10},
    {"f_od_25", "Aurora Demon", 10},
    {"f_od_26", "Razorwind Demon", 10},
    {"f_od_27", "Pyrite Demon", 10},
    {"f_od_28", "Hollow King", 10},
    {"f_od_29", "Meltdown Demon", 10},
    {"f_od_30", "Eclipse Demon", 10},
    {"f_od_31", "Reefclaw Demon", 10},
    {"f_od_32", "Ironclad Demon", 10},
    {"f_od_33", "Shriekwave Demon", 10},
    {"f_od_34", "Sandstorm Demon", 10},
    {"f_od_35", "Spectrum Shard Demon", 10},
    {"f_od_36", "Hexfire Demon", 10},
    {"f_od_37", "Gravemind Demon", 10},
    {"f_od_38", "Skyrender Demon", 10},
    {"f_od_39", "Quake Demon", 10},
    {"f_od_40", "Voidking Demon", 10},
    {"f_merciful", "Merciful", 1.0875},
    {"f_freebie", "Freebie", 1.09},
    {"f_carefree", "Carefree", 1.0925},
    {"f_genius", "Genius", 1.1375},
    {"f_entertaining", "Entertaining", 1.225},
    {"f_standard", "Standard", 3.0625},
    {"f_regular", "Regular", 3.125},
    {"f_typical", "Typical", 3.1875},
    {"f_medium", "Medium", 3.25},
    {"f_average", "Average", 3.3125},
    {"f_lousy", "Lousy", 7.25},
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
    {"f_orig_carefree", "Happy-Go-Lucky", 2.32},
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
    {"f_10_1_ridiculous", "Ridiculous", 10.1},
    {"f_10_2_frightening", "Frightening", 10.2},
    {"f_10_3_ballistic", "Ballistic", 10.3},
    {"f_10_4_atrocious", "Atrocious", 10.4},
    {"f_10_5_tremendous", "Tremendous", 10.5},
    {"f_10_6_preposterous", "Preposterous", 10.6},
    {"f_10_7_absurd", "Absurd", 10.7},
    {"f_10_8_ludicrous", "Ludicrous", 10.8},
    {"f_10_9_enraging", "Enraging", 10.9},
    {"f_10_craziest", "Craziest", 10},
    {"f_11_1_breaker", "Breaker", 11.1},
    {"f_11_2_petrifying", "Petrifying", 11.2},
    {"f_11_3_horrifying", "Horrifying", 11.3},
    {"f_11_4_terrifying", "Terrifying", 11.4},
    {"f_11_5_acrimonious", "Acrimonious", 11.5},
    {"f_11_6_agressive", "Agressive", 11.6},
    {"f_11_7_chaotic", "Chaotic", 11.7},
    {"f_11_8_statiate", "Statiate", 11.8},
    {"f_11_9_ferocious", "Ferocious", 11.9},
    {"f_11_misanthrope", "Misanthrope", 11},
    {"f_12_1_bonkers", "Bonkers", 12.1},
    {"f_12_2_nightmarish", "Nightmarish", 12.2},
    {"f_12_3_catastrophic", "Catastrophic", 12.3},
    {"f_12_4_cataclysmic", "Cataclysmic", 12.4},
    {"f_12_5_treacherous", "Treacherous", 12.5},
    {"f_12_6_unpassive", "Unpassive", 12.6},
    {"f_12_7_maniac", "Maniac", 12.7},
    {"f_12_8_elite", "Elite", 12.8},
    {"f_12_9_carnage", "Carnage", 12.9},
    {"f_12_offensive", "Offensive", 12},
    {"f_13_1_laborious", "Laborious", 13.1},
    {"f_13_deathbreaker", "Deathbreaker", 13},
    {"f_2_3_simple", "Simple", 2.3},
    {"f_2_4_straightforward", "Straightforward", 2.4},
    {"f_2_6_chill", "Chill", 2.6},
    {"f_2_7_rare", "Rare", 2.7},
    {"f_2_8_alright", "Alright", 2.8},
    {"f_2_9_lite_normal", "Lite-Normal", 2.9},
    {"f_2_05_easyish", "Easyish", 2.05},
    {"f_2_15_common", "Common", 2.15},
    {"f_2_1_lenient", "Lenient", 2.1},
    {"f_2_25_facile", "Facile", 2.25},
    {"f_2_35_sane", "Sane", 2.35},
    {"f_2_45_natural", "Natural", 2.45},
    {"f_2_55_helpful", "Helpful", 2.55},
    {"f_2_65_hopeful", "Hopeful", 2.65},
    {"f_2_75_trustworthy", "Trustworthy", 2.75},
    {"f_2_85_sub_normal", "Sub-Normal", 2.85},
    {"f_2_95_pre_normal", "Pre-Normal", 2.95},
    {"f_20_medium_demon", "Medium Demon", 20},
    {"f_22_hard_demon", "Hard Demon", 22},
    {"f_22_moderate_demon", "Moderate Demon", 22},
    {"f_23_very_hard_demon_0", "Very Hard Demon-0", 23},
    {"f_24_harder_demon", "Harder Demon", 24},
    {"f_25_very_harder_demon", "Very Harder Demon", 25},
    {"f_4_1_firm", "Firm", 4.1},
    {"f_4_2_tranquilless", "Tranquilless", 4.2},
    {"f_4_3_dissatisfied", "Dissatisfied", 4.3},
    {"f_4_4_tricky", "Tricky", 4.4},
    {"f_4_5_trickier", "Trickier", 4.5},
    {"f_4_6_peaceless", "Peaceless", 4.6},
    {"f_4_7_firmer", "Firmer", 4.7},
    {"f_4_8_warm", "Warm", 4.8},
    {"f_4_9_warmer", "Warmer", 4.9},
    {"f_45_free_demon", "Free Demon", 45},
    {"f_5_1_heated", "Heated", 5.1},
    {"f_5_2_complex", "Complex", 5.2},
    {"f_5_3_spicy", "Spicy", 5.3},
    {"f_5_4_spicier", "Spicier", 5.4},
    {"f_5_5_challenging", "Challenging", 5.5},
    {"f_5_6_hot", "Hot", 5.6},
    {"f_5_7_spiciest", "Spiciest", 5.7},
    {"f_5_8_hallucinated", "Hallucinated", 5.8},
    {"f_5_9_hotter", "Hotter", 5.9},
    {"f_5_intricate", "Intricate", 5},
    {"f_6_1_hardened", "Hardened", 6.1},
    {"f_6_2_unbalanced", "Unbalanced", 6.2},
    {"f_6_3_very_spicy", "Very Spicy", 6.3},
    {"f_6_4_hottest", "Hottest", 6.4},
    {"f_6_5_severish", "Severish", 6.5},
    {"f_6_6_difficult", "Difficult", 6.6},
    {"f_6_7_annoyed", "Annoyed", 6.7},
    {"f_6_8_vexed", "Vexed", 6.8},
    {"f_6_9_brutalish", "Brutalish", 6.9},
    {"f_7_0_tough", "Tough", 7},
    {"f_7_1_very_hot", "Very Hot", 7.1},
    {"f_7_2_toughish", "Toughish", 7.2},
    {"f_7_3_careless", "Careless", 7.3},
    {"f_7_4_cunning", "Cunning", 7.4},
    {"f_7_5_hardest", "Hardest", 7.5},
    {"f_7_6_hardester", "Hardester", 7.6},
    {"f_7_7_complicated", "Complicated", 7.7},
    {"f_7_8_frustrating", "Frustrating", 7.8},
    {"f_7_9_lite_insane", "Lite-Insane", 7.9},
    {"f_8_0_insane", "Insane", 8},
    {"f_8_1_irritating", "Irritating", 8.1},
    {"f_8_2_infuriating", "Infuriating", 8.2},
    {"f_8_3_strict", "Strict", 8.3},
    {"f_8_4_insanity", "Insanity", 8.4},
    {"f_8_5_brutal", "Brutal", 8.5},
    {"f_8_6_furious", "Furious", 8.6},
    {"f_8_7_crazy", "Crazy", 8.7},
    {"f_8_7_lite_extreme", "Lite-Extreme", 8.7},
    {"f_8_8_crazier", "Crazier", 8.8},
    {"f_8_8_sub_painful", "Sub-Painful", 8.8},
    {"f_8_9_painful", "Painful", 8.9},
    {"f_9_1_expert", "Expert", 9.1},
    {"f_9_1_extremer", "Extremer", 9.1},
    {"f_9_2_loud", "Loud", 9.2},
    {"f_9_3_louder", "Louder", 9.3},
    {"f_9_4_despair", "Despair", 9.4},
    {"f_9_4_perplexing", "Perplexing", 9.4},
    {"f_9_5_crazy", "Crazy", 9.5},
    {"f_9_5_severe", "Severe", 9.5},
    {"f_9_6_despicable", "Despicable", 9.6},
    {"f_9_7_remorseless", "Remorseless", 9.7},
    {"f_9_8_madness", "Madness", 9.8},
    {"f_9_9_excruciating", "Excruciating", 9.9},
    {"f_9_extreme", "Extreme", 9},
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
    {110816181, "f_xd_01"}, // BOOBAWAMBA
    {112313819, "f_xd_03"}, // Anathema
    {110815379, "f_xd_04"}, // Spectre
    {91351939, "f_xd_05"}, // Tunnel of Despair
    {113599729, "f_xd_06"}, // Subterminal Point
    {107805281, "f_xd_07"}, // Menace
    {93917076, "f_xd_08"}, // The Lightning Rod
    {85133223, "f_xd_09"}, // poocubed
    {109439644, "f_xd_10"}, // KOSETSU
    {90477539, "f_xd_11"}, // Saul Goodman
    {95851008, "f_xd_12"}, // Eyes in the Water
    {89414220, "f_xd_13"}, // MINUSdry
    {94969889, "f_xd_14"}, // Belladonna
    {81139702, "f_xd_15"}, // The Hallucination
    {94359172, "f_xd_16"}, // COMBUSTION
    {89187968, "f_xd_17"}, // Edge of Destiny
    {82544060, "f_xd_18"}, // Mayhem
    {81011195, "f_xd_19"}, // walter white
    {96314787, "f_xd_20"}, // Deadlier Clubstep
    {103925676, "f_xd_21"}, // PSYCHOPATH
    {110500920, "f_xd_22"}, // The Yangire
    {95998005, "f_xd_23"}, // SARYYX NEVER CLEAR
    {113443235, "f_xd_24"}, // Apocalyptic Trilogy
    {105593215, "f_xd_25"}, // ORDINARY
    {113220284, "f_xd_26"}, // The Plunge
    {96083028, "f_xd_27"}, // Midnight
    {82249742, "f_xd_28"}, // Sinister Silence
    {93339534, "f_xd_29"}, // Damascus
    {110991117, "f_xd_30"}, // Waterfall
    {108708033, "f_xd_31"}, // Coalescence
    {109947627, "f_xd_32"}, // BPATA MPAKA
    {95049815, "f_xd_33"}, // Climax
    {88203501, "f_xd_34"}, // UNKNOWN
    {107238250, "f_xd_36"}, // Viprin UFO
    {76543324, "f_xd_37"}, // Verdant Landscape
    {104672501, "f_xd_38"}, // ATOMIC CANNON Mk III
    {93917362, "f_xd_39"}, // Delta
    {105748155, "f_xd_40"}, // Checked Steam
    {79771070, "f_xd_41"}, // Aerial Gleam
    {99495619, "f_xd_42"}, // Destruction 19
    {87071894, "f_xd_43"}, // The Paroxysm of Rage
    {110913375, "f_xd_44"}, // Judgement Knights
    {107299600, "f_xd_45"}, // Axinie
    {88611404, "f_xd_46"}, // NEUTRA
    {105625871, "f_xd_47"}, // Guideless Goobering
    {108141323, "f_xd_48"}, // DISSONANCE
    {96035641, "f_xd_49"}, // Scream Machine
    {97364686, "f_xd_50"}, // Lithium
    {69289606, "f_xd_51"}, // Widestep
    {95524621, "f_xd_52"}, // Crackhead Circles
    {112046512, "f_xd_53"}, // Ascent
    {95767653, "f_xd_54"}, // Frost Spirit
    {106522770, "f_xd_55"}, // Dry Out Copyable 2
    {63996127, "f_xd_56"}, // Cold Sweat
    {81721025, "f_xd_57"}, // qoUEO
    {115380769, "f_xd_58"}, // Starlit Stroll
    {96471171, "f_xd_59"}, // ConClusion
    {115151904, "f_xd_60"}, // ta1LSD0ll
    {88136707, "f_xd_61"}, // Sky Shredder
    {58355141, "f_xd_62"}, // Calculator Core
    {94578424, "f_xd_63"}, // Trotil
    {94156085, "f_xd_64"}, // shimmer
    {88233955, "f_xd_65"}, // DIRECTIONS
    {91180835, "f_xd_67"}, // ATOMIC CANNON Mk II
    {76159410, "f_xd_68"}, // Cosmic Cyclone
    {33498127, "f_xd_69"}, // SARY NEVER CLEAR
    {93155813, "f_xd_70"}, // Rigel
    {71912451, "f_xd_72"}, // RUST
    {90597202, "f_xd_73"}, // CORRODERE
    {82172844, "f_xd_74"}, // Cobwebs
    {110038200, "f_xd_75"}, // Gloxinia
    {88822041, "f_xd_76"}, // Neon Skyline
    {85426437, "f_xd_77"}, // Launchpad Labyrinth
    {95675702, "f_xd_78"}, // Amalgam
    {112586799, "f_xd_79"}, // Indivine
    {85612571, "f_xd_80"}, // RUTHLESS
    {68654380, "f_xd_81"}, // Omega Interface
    {104464785, "f_xd_82"}, // Ykds1479ymdppr
    {114340057, "f_xd_83"}, // Axiom Asterism
    {88868682, "f_xd_84"}, // SAND SAILOR
    {82606722, "f_xd_85"}, // The Art of the Blade
    {103373693, "f_xd_86"}, // FARBIDI THEORY
    {77518059, "f_xd_87"}, // Descent Into Exile
    {96383663, "f_xd_88"}, // Deep Bass
    {111193316, "f_xd_90"}, // Scrubbabingo force
    {93091893, "f_deimos_doggie"}, // Deimos, ItsHybrid, verified by Doggie
    {55624478, "f_lref_04"}, // Ragnarok
    {54615662, "f_lref_06"}, // The Yandere
    {37255449, "f_lref_09"}, // Cadrega City
    {38235367, "f_lref_11"}, // Quantum Processing
    {34057654, "f_lref_12"}, // Black Blizzard
    {22259203, "f_lref_13"}, // The Hell Zone
    {57121503, "f_lref_14"}, // Shock Therapy
    {58417850, "f_lref_15"}, // Dolos
    {27904579, "f_lref_16"}, // The Hell World
    {26133601, "f_lref_17"}, // Athanatos
    {15265393, "f_lref_20"}, // The Hell Factory
    {17711004, "f_lref_21"}, // Conical Depression
    {50060092, "f_lref_22"}, // Extinction
    {18697406, "f_lref_23"}, // Retention
    {20077821, "f_lref_24"}, // Red World Rebirth
    {30219145, "f_lref_25"}, // HyperSonic
    {87425029, "f_lref_26"}, // Niwa
    {61079355, "f_lref_27"}, // Acu
    {114283297, "f_lref_28"}, // Andromeda
    {90390075, "f_lref_29"}, // Solar Flare
    {95031870, "f_lref_30"}, // Jigsaw
    {107741051, "f_lref_31"}, // Natural Disaster
    {88442157, "f_lref_32"}, // Critical Heat
    {75813671, "f_lref_33"}, // Lotus Flower
    {90891227, "f_lref_34"}, // Coral Cave
    {70943049, "f_quasar_demon"}, // TON 618, Pooooooooooooch
    {116270632, "f_abducted"}, // Abducted, vegtam
    {117938378, "f_gdgr"}, // GDGR Music Video, LRH
    {116791791, "f_gdgr"}, // GD GANGSTER RAP, BoomKitty
    {23298409, "f_duelo_maestro"}, // Duelo Maestro, Nacho21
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
    {139870427, "f_jesus_10"}, // TPLL #1
    {91999995, "f_jesus_10"}, // TPLL #2
    {87455900, "f_jesus_10"}, // TPLL #3
    {153854503, "f_jesus_10"}, // TPLL #4
    {103765156, "f_jesus_10"}, // TPLL #5
    {93683191, "f_jesus_10"}, // TPLL #7
    {88230827, "f_jesus_10"}, // TPLL #8
    {94039479, "f_jesus_10"}, // TPLL #9
    {154042384, "f_jesus_10"}, // TPLL #11
    {87859260, "f_jesus_10"}, // TPLL #12
    {73285317, "f_jesus_10"}, // TPLL #13
    {153859882, "f_jesus_10"}, // TPLL #14
    {150897879, "f_jesus_10"}, // TPLL #16
    {120274660, "f_jesus_10"}, // TPLL #17
    {154122345, "f_jesus_09"}, // TPLL #18
    {138122010, "f_jesus_09"}, // TPLL #20
    {98541871, "f_jesus_09"}, // TPLL #21
    {95175643, "f_jesus_09"}, // TPLL #22
    {85595639, "f_jesus_09"}, // TPLL #23
    {89056448, "f_jesus_09"}, // TPLL #24
    {89939816, "f_jesus_09"}, // TPLL #25
    {71951025, "f_jesus_09"}, // TPLL #26
    {86919842, "f_jesus_09"}, // TPLL #27
    {86832198, "f_jesus_09"}, // TPLL #28
    {95213657, "f_jesus_09"}, // TPLL #29
    {84781221, "f_jesus_09"}, // TPLL #30
    {86592182, "f_jesus_09"}, // TPLL #32
    {93365782, "f_jesus_09"}, // TPLL #33
    {90082382, "f_jesus_08"}, // TPLL #34
    {153414765, "f_jesus_08"}, // TPLL #35
    {87222735, "f_jesus_08"}, // TPLL #36
    {109610966, "f_jesus_08"}, // TPLL #37
    {152916874, "f_jesus_08"}, // TPLL #38
    {97099987, "f_jesus_08"}, // TPLL #40
    {152583727, "f_jesus_08"}, // TPLL #41
    {84764554, "f_jesus_08"}, // TPLL #46
    {153868928, "f_jesus_08"}, // TPLL #48
    {90077818, "f_jesus_08"}, // TPLL #49
    {120582258, "f_jesus_08"}, // TPLL #50
    {90027148, "f_jesus_07"}, // TPLL #51
    {140088387, "f_jesus_07"}, // TPLL #52
    {153133864, "f_jesus_07"}, // TPLL #53
    {149892879, "f_jesus_07"}, // TPLL #56
    {73893253, "f_jesus_07"}, // TPLL #57
    {149765368, "f_jesus_07"}, // TPLL #58
    {93784215, "f_jesus_07"}, // TPLL #59
    {88372491, "f_jesus_07"}, // TPLL #60
    {95424122, "f_jesus_07"}, // TPLL #62
    {79159211, "f_jesus_07"}, // TPLL #63
    {88120916, "f_jesus_07"}, // TPLL #65
    {74732730, "f_jesus_07"}, // TPLL #66
    {152493061, "f_jesus_06"}, // TPLL #67
    {134557305, "f_jesus_06"}, // TPLL #68
    {95080860, "f_jesus_06"}, // TPLL #70
    {88289900, "f_jesus_06"}, // TPLL #71
    {150115110, "f_jesus_06"}, // TPLL #72
    {154019704, "f_jesus_06"}, // TPLL #73
    {148465200, "f_jesus_06"}, // TPLL #74
    {151294683, "f_jesus_06"}, // TPLL #75
    {93643323, "f_jesus_06"}, // TPLL #76
    {91662163, "f_jesus_06"}, // TPLL #77
    {84643407, "f_jesus_06"}, // TPLL #78
    {123646542, "f_jesus_06"}, // TPLL #79
    {85632748, "f_jesus_06"}, // TPLL #80
    {92401214, "f_jesus_06"}, // TPLL #81
    {86433666, "f_jesus_06"}, // TPLL #82
    {89987111, "f_jesus_06"}, // TPLL #83
    {92289370, "f_jesus_05"}, // TPLL #84
    {148742290, "f_jesus_05"}, // TPLL #86
    {153977279, "f_jesus_05"}, // TPLL #87
    {89831848, "f_jesus_05"}, // TPLL #88
    {98001039, "f_jesus_05"}, // TPLL #89
    {95653592, "f_jesus_05"}, // TPLL #90
    {73044037, "f_jesus_05"}, // TPLL #91
    {73465621, "f_jesus_05"}, // TPLL #92
    {90348094, "f_jesus_05"}, // TPLL #94
    {72917936, "f_jesus_05"}, // TPLL #95
    {88088531, "f_jesus_05"}, // TPLL #96
    {96327178, "f_jesus_05"}, // TPLL #97
    {79312301, "f_jesus_05"}, // TPLL #98
    {84709332, "f_jesus_05"}, // TPLL #99
    {93960507, "f_jesus_04"}, // TPLL #100
    {92718319, "f_jesus_04"}, // TPLL #101
    {90927110, "f_jesus_04"}, // TPLL #102
    {84892150, "f_jesus_04"}, // TPLL #103
    {76921661, "f_jesus_04"}, // TPLL #104
    {88848771, "f_jesus_04"}, // TPLL #105
    {87823770, "f_jesus_04"}, // TPLL #106
    {84916548, "f_jesus_04"}, // TPLL #107
    {93852282, "f_jesus_04"}, // TPLL #108
    {90322147, "f_jesus_04"}, // TPLL #109
    {139168115, "f_jesus_04"}, // TPLL #110
    {91595488, "f_jesus_04"}, // TPLL #111
    {84111256, "f_jesus_04"}, // TPLL #112
    {95111698, "f_jesus_04"}, // TPLL #113
    {79020141, "f_jesus_04"}, // TPLL #114
    {92504855, "f_jesus_04"}, // TPLL #115
    {91286738, "f_jesus_03"}, // TPLL #118
    {95247444, "f_jesus_03"}, // TPLL #119
    {80881256, "f_jesus_03"}, // TPLL #120
    {75218948, "f_jesus_03"}, // TPLL #121
    {73221297, "f_jesus_03"}, // TPLL #122
    {73824939, "f_jesus_03"}, // TPLL #125
    {77764173, "f_jesus_03"}, // TPLL #126
    {89924340, "f_jesus_03"}, // TPLL #127
    {151172231, "f_jesus_03"}, // TPLL #128
    {74923060, "f_jesus_03"}, // TPLL #129
    {73360568, "f_jesus_03"}, // TPLL #130
    {78701871, "f_jesus_03"}, // TPLL #131
    {84751476, "f_jesus_02"}, // TPLL #134
    {76362579, "f_jesus_02"}, // TPLL #135
    {86174673, "f_jesus_02"}, // TPLL #136
    {83868484, "f_jesus_02"}, // TPLL #137
    {73433249, "f_jesus_02"}, // TPLL #138
    {152075885, "f_jesus_02"}, // TPLL #139
    {84400610, "f_jesus_02"}, // TPLL #140
    {73329903, "f_jesus_02"}, // TPLL #145
    {73539423, "f_jesus_02"}, // TPLL #146
    {79138482, "f_jesus_02"}, // TPLL #147
    {82700521, "f_jesus_02"}, // TPLL #148
    {89938990, "f_jesus_02"}, // TPLL #149
    {89090051, "f_jesus_01"}, // TPLL #150
    {85851338, "f_jesus_01"}, // TPLL #151
    {73038314, "f_jesus_01"}, // TPLL #152
    {75717548, "f_jesus_01"}, // TPLL #154
    {71658687, "f_jesus_01"}, // TPLL #155
    {50979139, "f_jesus_01"}, // TPLL #156
    {85972354, "f_jesus_01"}, // TPLL #157
    {47000003, "f_jesus_01"}, // TPLL #158
    {73525504, "f_jesus_01"}, // TPLL #159
    {72924433, "f_jesus_01"}, // TPLL #160
    {71613780, "f_jesus_01"}, // TPLL #161
    {69838968, "f_jesus_01"}, // TPLL #162
    {76597694, "f_jesus_01"}, // TPLL #163
    {73162232, "f_jesus_01"}, // TPLL #164
    {69699652, "f_jesus_01"}, // TPLL #165
    {24876247, "f_angel_07"}, // HELIOS, PPLL #91
    {125173505, "f_orig_winged_angel"}, // ILL #1
    {146615106, "f_ill_17"}, // ILL #2
    {149987959, "f_ill_17"}, // ILL #3
    {142076230, "f_ill_17"}, // ILL #4
    {151600881, "f_ill_17"}, // ILL #5
    {143234735, "f_ill_17"}, // ILL #6
    {116942815, "f_ill_17"}, // ILL #7
    {142419754, "f_ill_17"}, // ILL #8
    {144672736, "f_ill_17"}, // ILL #9
    {119675677, "f_ill_17"}, // ILL #10
    {76372236, "f_orig_silent"}, // ILL #11
    {92796375, "f_orig_silent"}, // ILL #12
    {77508462, "f_orig_silent"}, // ILL #13
    {144020374, "f_orig_silent"}, // ILL #14
    {136763205, "f_orig_silent"}, // ILL #15
    {150782553, "f_orig_silent"}, // ILL #16
    {139711541, "f_orig_silent"}, // ILL #17
    {146947022, "f_orig_silent"}, // ILL #18
    {138373983, "f_orig_silent"}, // ILL #19
    {136539605, "f_orig_silent"}, // ILL #20
    {151964371, "f_orig_silent"}, // ILL #21
    {124221308, "f_orig_silent"}, // ILL #22
    {115312003, "f_orig_silent"}, // ILL #23
    {132326140, "f_orig_silent"}, // ILL #24
    {141065918, "f_orig_silent"}, // ILL #25
    {144407963, "f_orig_silent"}, // ILL #26
    {133201441, "f_orig_silent"}, // ILL #27
    {70371046, "f_orig_silent"}, // ILL #28
    {138365703, "f_orig_silent"}, // ILL #29
    {137240543, "f_orig_silent"}, // ILL #30
    {137794454, "f_orig_silent"}, // ILL #31
    {135248926, "f_orig_silent"}, // ILL #32
    {130036390, "f_orig_silent"}, // ILL #33
    {133493855, "f_orig_silent"}, // ILL #34
    {140997104, "f_orig_silent"}, // ILL #35
    {88587390, "f_orig_silent"}, // ILL #36
    {81062161, "f_orig_silent"}, // ILL #37
    {125605766, "f_orig_silent"}, // ILL #38
    {84311079, "f_orig_silent"}, // ILL #39
    {96289861, "f_orig_silent"}, // ILL #40
    {91914385, "f_orig_silent"}, // ILL #41
    {147838076, "f_orig_silent"}, // ILL #42
    {146992864, "f_orig_silent"}, // ILL #43
    {132064590, "f_orig_silent"}, // ILL #45
    {149848803, "f_orig_silent"}, // ILL #46
    {109612709, "f_orig_silent"}, // ILL #47
    {74189247, "f_orig_silent"}, // ILL #48
    {82457529, "f_orig_silent"}, // ILL #49
    {143382402, "f_orig_silent"}, // ILL #50
    {149666645, "f_orig_silent"}, // ILL #51
    {141218787, "f_orig_silent"}, // ILL #52
    {129731907, "f_orig_silent"}, // ILL #53
    {136631557, "f_orig_silent"}, // ILL #54
    {140714134, "f_orig_silent"}, // ILL #55
    {128711665, "f_orig_silent"}, // ILL #56
    {136064542, "f_orig_silent"}, // ILL #57
    {120341680, "f_orig_silent"}, // ILL #58
    {67854544, "f_orig_silent"}, // ILL #59
    {69083618, "f_orig_silent"}, // ILL #60
    {141218743, "f_orig_silent"}, // ILL #61
    {129300722, "f_orig_silent"}, // ILL #62
    {132509338, "f_orig_silent"}, // ILL #63
    {104844713, "f_orig_silent"}, // ILL #64
    {130065696, "f_orig_silent"}, // ILL #65
    {119680110, "f_orig_silent"}, // ILL #66
    {17777889, "f_orig_silent"}, // ILL #67
    {122949631, "f_orig_silent"}, // ILL #68
    {145532208, "f_orig_silent"}, // ILL #69
    {90859590, "f_orig_silent"}, // ILL #70
    {140475229, "f_orig_silent"}, // ILL #71
    {150748635, "f_orig_silent"}, // ILL #72
    {145068038, "f_orig_silent"}, // ILL #73
    {135647609, "f_orig_silent"}, // ILL #74
    {140918950, "f_orig_silent"}, // ILL #75
    {12169905, "f_orig_silent"}, // ILL #76
    {116911834, "f_orig_silent"}, // ILL #77
    {68648954, "f_orig_silent"}, // ILL #78
    {78574504, "f_orig_silent"}, // ILL #79
    {147636689, "f_orig_silent"}, // ILL #80
    {122700146, "f_orig_silent"}, // ILL #81
    {149790219, "f_orig_silent"}, // ILL #82
    {108408298, "f_orig_silent"}, // ILL #83
    {131386345, "f_orig_silent"}, // ILL #84
    {152167678, "f_orig_silent"}, // ILL #85
    {77452038, "f_orig_silent"}, // ILL #86
    {126962204, "f_orig_silent"}, // ILL #87
    {125445811, "f_orig_silent"}, // ILL #89
    {149518503, "f_orig_silent"}, // ILL #90
    {67432669, "f_orig_silent"}, // ILL #91
    {79145498, "f_orig_silent"}, // ILL #92
    {67059113, "f_orig_silent"}, // ILL #93
    {19680667, "f_orig_silent"}, // ILL #94
    {134584045, "f_orig_silent"}, // ILL #95
    {65476277, "f_orig_silent"}, // ILL #96
    {94602448, "f_orig_silent"}, // ILL #97
    {94641308, "f_ill_16"}, // ILL #98
    {137302736, "f_ill_16"}, // ILL #99
    {144006421, "f_ill_16"}, // ILL #100
    {152268747, "f_ill_16"}, // ILL #101
    {140620853, "f_ill_16"}, // ILL #102
    {69840070, "f_ill_16"}, // ILL #103
    {137662821, "f_ill_16"}, // ILL #104
    {136774556, "f_ill_16"}, // ILL #105
    {135879481, "f_ill_16"}, // ILL #106
    {143214810, "f_ill_16"}, // ILL #107
    {78245982, "f_ill_16"}, // ILL #108
    {129826895, "f_ill_16"}, // ILL #109
    {117327922, "f_ill_16"}, // ILL #110
    {122699857, "f_ill_16"}, // ILL #111
    {95990816, "f_ill_16"}, // ILL #112
    {96481057, "f_ill_16"}, // ILL #113
    {66381110, "f_ill_16"}, // ILL #114
    {92622179, "f_ill_16"}, // ILL #115
    {96124964, "f_ill_16"}, // ILL #116
    {95046042, "f_ill_16"}, // ILL #117
    {125301470, "f_ill_16"}, // ILL #118
    {137273814, "f_ill_16"}, // ILL #119
    {88067126, "f_ill_16"}, // ILL #121
    {101068588, "f_ill_16"}, // ILL #122
    {110540426, "f_ill_16"}, // ILL #123
    {132509543, "f_ill_16"}, // ILL #124
    {149782469, "f_ill_16"}, // ILL #125
    {66424814, "f_ill_16"}, // ILL #126
    {64785228, "f_ill_16"}, // ILL #127
    {107554818, "f_ill_16"}, // ILL #128
    {141611055, "f_ill_16"}, // ILL #129
    {108115322, "f_ill_16"}, // ILL #130
    {122058587, "f_ill_16"}, // ILL #131
    {105183403, "f_ill_16"}, // ILL #132
    {118880869, "f_ill_16"}, // ILL #133
    {93460769, "f_ill_16"}, // ILL #134
    {94014237, "f_ill_16"}, // ILL #135
    {93453235, "f_ill_16"}, // ILL #136
    {150844022, "f_ill_16"}, // ILL #137
    {144723836, "f_ill_16"}, // ILL #138
    {89750177, "f_ill_16"}, // ILL #139
    {76946004, "f_ill_16"}, // ILL #140
    {96919097, "f_ill_16"}, // ILL #141
    {130767754, "f_ill_16"}, // ILL #142
    {126933775, "f_ill_16"}, // ILL #143
    {147138558, "f_ill_16"}, // ILL #144
    {151957945, "f_ill_16"}, // ILL #145
    {70059542, "f_ill_16"}, // ILL #146
    {120324816, "f_ill_16"}, // ILL #147
    {82450218, "f_ill_16"}, // ILL #148
    {123110852, "f_ill_16"}, // ILL #149
    {93571341, "f_ill_15"}, // ILL #150
    {131685001, "f_ill_15"}, // ILL #151
    {124113757, "f_ill_15"}, // ILL #152
    {93963984, "f_ill_15"}, // ILL #153
    {121550287, "f_ill_15"}, // ILL #154
    {127596663, "f_ill_15"}, // ILL #155
    {125364537, "f_ill_15"}, // ILL #156
    {131376324, "f_ill_15"}, // ILL #157
    {92536945, "f_ill_15"}, // ILL #158
    {133228371, "f_ill_15"}, // ILL #159
    {72387955, "f_ill_15"}, // ILL #160
    {77341751, "f_ill_15"}, // ILL #161
    {83372499, "f_ill_15"}, // ILL #162
    {128250735, "f_ill_15"}, // ILL #163
    {131684949, "f_ill_15"}, // ILL #164
    {87030038, "f_ill_15"}, // ILL #165
    {138841858, "f_ill_15"}, // ILL #166
    {127911556, "f_ill_15"}, // ILL #167
    {141769684, "f_ill_15"}, // ILL #168
    {66333636, "f_ill_15"}, // ILL #169
    {81450862, "f_ill_15"}, // ILL #170
    {126063960, "f_ill_15"}, // ILL #171
    {77001841, "f_ill_15"}, // ILL #172
    {130760077, "f_ill_15"}, // ILL #173
    {87021155, "f_ill_15"}, // ILL #174
    {126401161, "f_ill_15"}, // ILL #175
    {117072865, "f_ill_15"}, // ILL #176
    {81912336, "f_ill_15"}, // ILL #177
    {126241846, "f_ill_15"}, // ILL #178
    {120016614, "f_ill_15"}, // ILL #179
    {115597288, "f_ill_15"}, // ILL #180
    {130547082, "f_ill_15"}, // ILL #181
    {124703073, "f_ill_15"}, // ILL #182
    {97165057, "f_ill_15"}, // ILL #183
    {93359527, "f_ill_15"}, // ILL #184
    {144196527, "f_ill_15"}, // ILL #185
    {81730725, "f_ill_15"}, // ILL #187
    {127057886, "f_ill_15"}, // ILL #188
    {83717092, "f_ill_15"}, // ILL #189
    {73866070, "f_ill_15"}, // ILL #190
    {138030707, "f_ill_15"}, // ILL #191
    {121511843, "f_ill_15"}, // ILL #192
    {129141105, "f_ill_15"}, // ILL #193
    {126105053, "f_ill_15"}, // ILL #194
    {78706057, "f_ill_15"}, // ILL #195
    {131684880, "f_ill_15"}, // ILL #196
    {144851821, "f_ill_15"}, // ILL #197
    {128797735, "f_ill_15"}, // ILL #198
    {81780918, "f_ill_15"}, // ILL #199
    {119017600, "f_ill_15"}, // ILL #200
    {126075805, "f_ill_15"}, // ILL #201
    {136006378, "f_ill_15"}, // ILL #202
    {92348945, "f_ill_15"}, // ILL #203
    {95122145, "f_ill_15"}, // ILL #204
    {21453066, "f_ill_15"}, // ILL #205
    {150443986, "f_ill_15"}, // ILL #206
    {127294585, "f_ill_15"}, // ILL #207
    {125539854, "f_ill_15"}, // ILL #208
    {69472407, "f_ill_15"}, // ILL #209
    {126401253, "f_ill_15"}, // ILL #210
    {80457905, "f_ill_15"}, // ILL #211
    {136994706, "f_ill_15"}, // ILL #212
    {142537598, "f_ill_15"}, // ILL #213
    {124839843, "f_ill_15"}, // ILL #214
    {106603205, "f_ill_15"}, // ILL #215
    {148333066, "f_ill_15"}, // ILL #216
    {69044632, "f_ill_15"}, // ILL #217
    {114100723, "f_ill_15"}, // ILL #218
    {143569973, "f_ill_15"}, // ILL #219
    {96496947, "f_ill_15"}, // ILL #220
    {126217708, "f_ill_15"}, // ILL #221
    {124236288, "f_ill_15"}, // ILL #222
    {121430731, "f_ill_15"}, // ILL #223
    {126427346, "f_ill_15"}, // ILL #224
    {117388462, "f_ill_14"}, // ILL #225
    {128715275, "f_ill_14"}, // ILL #226
    {124188776, "f_ill_14"}, // ILL #227
    {104855526, "f_ill_14"}, // ILL #228
    {136163536, "f_ill_14"}, // ILL #230
    {131496793, "f_ill_14"}, // ILL #231
    {101089817, "f_ill_14"}, // ILL #232
    {95920415, "f_ill_14"}, // ILL #233
    {65376948, "f_ill_14"}, // ILL #234
    {110341331, "f_ill_14"}, // ILL #235
    {138001198, "f_ill_14"}, // ILL #236
    {80781125, "f_ill_14"}, // ILL #237
    {124304533, "f_ill_14"}, // ILL #238
    {131684916, "f_ill_14"}, // ILL #239
    {86624352, "f_ill_14"}, // ILL #240
    {141716399, "f_ill_14"}, // ILL #241
    {82545468, "f_ill_14"}, // ILL #242
    {66586224, "f_ill_14"}, // ILL #243
    {78514356, "f_ill_14"}, // ILL #244
    {113129437, "f_ill_14"}, // ILL #245
    {131580091, "f_ill_14"}, // ILL #246
    {141735424, "f_ill_14"}, // ILL #247
    {71885146, "f_ill_14"}, // ILL #248
    {141026525, "f_ill_14"}, // ILL #249
    {90228700, "f_ill_14"}, // ILL #250
    {149528204, "f_ill_14"}, // ILL #251
    {129143231, "f_ill_14"}, // ILL #252
    {132013786, "f_ill_14"}, // ILL #254
    {92884128, "f_ill_14"}, // ILL #255
    {125495409, "f_ill_14"}, // ILL #256
    {74601642, "f_ill_14"}, // ILL #257
    {127360022, "f_ill_14"}, // ILL #258
    {125861426, "f_ill_14"}, // ILL #259
    {117912909, "f_ill_14"}, // ILL #260
    {126828684, "f_ill_14"}, // ILL #261
    {80475412, "f_ill_14"}, // ILL #262
    {130480063, "f_ill_14"}, // ILL #263
    {84029197, "f_ill_14"}, // ILL #264
    {92269608, "f_ill_14"}, // ILL #265
    {74994964, "f_ill_14"}, // ILL #266
    {132509310, "f_ill_14"}, // ILL #267
    {90464193, "f_ill_14"}, // ILL #268
    {91272911, "f_ill_14"}, // ILL #269
    {125533818, "f_ill_14"}, // ILL #270
    {108695742, "f_ill_14"}, // ILL #271
    {80554292, "f_ill_14"}, // ILL #272
    {76346793, "f_ill_14"}, // ILL #273
    {74641212, "f_ill_14"}, // ILL #274
    {124228891, "f_ill_14"}, // ILL #275
    {68655648, "f_ill_14"}, // ILL #276
    {83209598, "f_ill_14"}, // ILL #277
    {62397451, "f_ill_14"}, // ILL #278
    {146833170, "f_ill_14"}, // ILL #279
    {75732465, "f_ill_14"}, // ILL #280
    {108590404, "f_ill_14"}, // ILL #281
    {94158797, "f_ill_14"}, // ILL #282
    {126757697, "f_ill_14"}, // ILL #283
    {93058158, "f_ill_14"}, // ILL #284
    {80910910, "f_ill_14"}, // ILL #285
    {119028286, "f_ill_14"}, // ILL #286
    {84193449, "f_ill_14"}, // ILL #287
    {73718930, "f_ill_14"}, // ILL #288
    {116017991, "f_ill_14"}, // ILL #289
    {81037370, "f_ill_14"}, // ILL #290
    {126630142, "f_ill_14"}, // ILL #292
    {96852871, "f_ill_14"}, // ILL #293
    {80659659, "f_ill_14"}, // ILL #294
    {73723094, "f_ill_14"}, // ILL #295
    {111681975, "f_ill_14"}, // ILL #296
    {138017001, "f_ill_14"}, // ILL #297
    {129873672, "f_ill_14"}, // ILL #298
    {97168787, "f_ill_14"}, // ILL #299
    {126401223, "f_ill_14"}, // ILL #300
    {77907393, "f_ill_14"}, // ILL #301
    {86953906, "f_ill_14"}, // ILL #302
    {63117908, "f_ill_14"}, // ILL #303
    {142655239, "f_ill_14"}, // ILL #304
    {101401440, "f_ill_14"}, // ILL #305
    {148671470, "f_ill_14"}, // ILL #306
    {91963297, "f_ill_14"}, // ILL #307
    {78799853, "f_ill_14"}, // ILL #308
    {95198323, "f_ill_14"}, // ILL #309
    {119141644, "f_ill_14"}, // ILL #310
    {145226825, "f_ill_14"}, // ILL #311
    {139882168, "f_ill_14"}, // ILL #312
    {125957601, "f_ill_14"}, // ILL #313
    {109862537, "f_ill_14"}, // ILL #314
    {141338716, "f_ill_14"}, // ILL #315
    {126380017, "f_ill_14"}, // ILL #316
    {93098206, "f_ill_14"}, // ILL #317
    {85536438, "f_ill_14"}, // ILL #318
    {146280061, "f_ill_14"}, // ILL #319
    {108306898, "f_ill_14"}, // ILL #320
    {89955404, "f_ill_14"}, // ILL #321
    {143063901, "f_ill_14"}, // ILL #322
    {93154902, "f_ill_14"}, // ILL #323
    {80364327, "f_ill_14"}, // ILL #324
    {126724911, "f_ill_14"}, // ILL #325
    {80759499, "f_ill_14"}, // ILL #327
    {89639223, "f_ill_14"}, // ILL #328
    {146847690, "f_ill_14"}, // ILL #329
    {115379022, "f_ill_14"}, // ILL #330
    {149242717, "f_ill_14"}, // ILL #331
    {108653117, "f_ill_14"}, // ILL #332
    {86920217, "f_ill_14"}, // ILL #333
    {151485604, "f_ill_14"}, // ILL #334
    {145201963, "f_ill_14"}, // ILL #335
    {138228646, "f_ill_14"}, // ILL #336
    {125260812, "f_ill_14"}, // ILL #337
    {133617928, "f_ill_14"}, // ILL #338
    {80504346, "f_ill_14"}, // ILL #339
    {135872989, "f_ill_14"}, // ILL #340
    {1286951, "f_ill_14"}, // ILL #341
    {66137361, "f_ill_14"}, // ILL #342
    {83926102, "f_ill_14"}, // ILL #343
    {95493876, "f_ill_14"}, // ILL #344
    {73150185, "f_ill_14"}, // ILL #345
    {74246961, "f_ill_14"}, // ILL #346
    {82015320, "f_ill_14"}, // ILL #347
    {77110935, "f_ill_14"}, // ILL #348
    {115749490, "f_ill_14"}, // ILL #349
    {147188752, "f_ill_14"}, // ILL #350
    {150934831, "f_ill_14"}, // ILL #351
    {97380154, "f_ill_14"}, // ILL #352
    {88411755, "f_ill_14"}, // ILL #353
    {114359387, "f_ill_14"}, // ILL #354
    {65112672, "f_ill_14"}, // ILL #355
    {148306880, "f_ill_14"}, // ILL #356
    {130028977, "f_ill_14"}, // ILL #357
    {125231893, "f_ill_14"}, // ILL #358
    {132758245, "f_ill_14"}, // ILL #359
    {115691382, "f_ill_14"}, // ILL #360
    {128023834, "f_ill_14"}, // ILL #361
    {79705703, "f_ill_14"}, // ILL #362
    {75615617, "f_ill_14"}, // ILL #363
    {79406868, "f_ill_14"}, // ILL #364
    {102470406, "f_ill_14"}, // ILL #365
    {79648717, "f_ill_14"}, // ILL #366
    {124649689, "f_ill_14"}, // ILL #367
    {86510540, "f_ill_14"}, // ILL #368
    {136063350, "f_ill_14"}, // ILL #369
    {84779444, "f_ill_14"}, // ILL #370
    {131540458, "f_ill_14"}, // ILL #371
    {96759626, "f_ill_14"}, // ILL #372
    {92871450, "f_ill_14"}, // ILL #373
    {10031383, "f_ill_14"}, // ILL #374
    {89054024, "f_ill_14"}, // ILL #375
    {122242310, "f_ill_14"}, // ILL #376
    {91889965, "f_ill_14"}, // ILL #377
    {95965320, "f_ill_14"}, // ILL #378
    {93359599, "f_ill_14"}, // ILL #380
    {72959089, "f_ill_14"}, // ILL #381
    {67322789, "f_ill_14"}, // ILL #382
    {127003769, "f_ill_14"}, // ILL #383
    {71833434, "f_ill_14"}, // ILL #384
    {71299151, "f_ill_14"}, // ILL #385
    {112043846, "f_ill_14"}, // ILL #386
    {92352184, "f_ill_14"}, // ILL #387
    {94920453, "f_ill_14"}, // ILL #388
    {91211088, "f_ill_14"}, // ILL #389
    {124759629, "f_ill_14"}, // ILL #390
    {95266385, "f_ill_14"}, // ILL #391
    {72005089, "f_ill_14"}, // ILL #392
    {67855168, "f_ill_14"}, // ILL #393
    {151957903, "f_ill_14"}, // ILL #394
    {75257845, "f_ill_14"}, // ILL #395
    {148517688, "f_ill_14"}, // ILL #396
    {89472815, "f_ill_14"}, // ILL #397
    {85181986, "f_ill_14"}, // ILL #398
    {120306904, "f_ill_14"}, // ILL #399
    {117329282, "f_ill_14"}, // ILL #400
    {129061893, "f_ill_14"}, // ILL #401
    {77413149, "f_ill_14"}, // ILL #402
    {114091323, "f_ill_14"}, // ILL #403
    {80523469, "f_ill_14"}, // ILL #404
    {87528940, "f_ill_14"}, // ILL #405
    {94721920, "f_ill_14"}, // ILL #406
    {118059486, "f_ill_14"}, // ILL #407
    {124885922, "f_ill_14"}, // ILL #408
    {67322787, "f_ill_14"}, // ILL #409
    {117456192, "f_ill_14"}, // ILL #410
    {75531583, "f_ill_14"}, // ILL #411
    {116250321, "f_ill_14"}, // ILL #412
    {79964466, "f_ill_14"}, // ILL #413
    {70054617, "f_ill_14"}, // ILL #414
    {124241631, "f_ill_14"}, // ILL #415
    {67946908, "f_ill_14"}, // ILL #416
    {132778897, "f_ill_14"}, // ILL #417
    {127361215, "f_ill_14"}, // ILL #418
    {105106998, "f_ill_14"}, // ILL #419
    {151954296, "f_ill_14"}, // ILL #420
    {80348417, "f_ill_14"}, // ILL #421
    {129066277, "f_ill_14"}, // ILL #422
    {124228880, "f_ill_14"}, // ILL #423
    {72684496, "f_ill_14"}, // ILL #424
    {79393829, "f_ill_14"}, // ILL #425
    {95213697, "f_ill_14"}, // ILL #426
    {123306174, "f_ill_14"}, // ILL #427
    {93909504, "f_ill_14"}, // ILL #428
    {141735413, "f_ill_14"}, // ILL #429
    {128744808, "f_ill_14"}, // ILL #430
    {124401903, "f_ill_14"}, // ILL #431
    {82141289, "f_ill_14"}, // ILL #432
    {153551898, "f_ill_14"}, // ILL #433
    {84423514, "f_ill_14"}, // ILL #434
    {87838640, "f_ill_14"}, // ILL #435
    {151526253, "f_ill_14"}, // ILL #436
    {75325000, "f_ill_14"}, // ILL #437
    {131112558, "f_ill_14"}, // ILL #438
    {141095685, "f_ill_14"}, // ILL #439
    {67661018, "f_ill_14"}, // ILL #440
    {115429390, "f_ill_14"}, // ILL #441
    {84209251, "f_ill_13"}, // ILL #442
    {141472840, "f_ill_13"}, // ILL #443
    {111698571, "f_ill_13"}, // ILL #444
    {129113296, "f_ill_13"}, // ILL #445
    {148029296, "f_ill_13"}, // ILL #446
    {84161855, "f_ill_13"}, // ILL #447
    {116036581, "f_ill_13"}, // ILL #448
    {96914375, "f_ill_13"}, // ILL #449
    {151509127, "f_ill_13"}, // ILL #450
    {143963938, "f_ill_13"}, // ILL #451
    {93103211, "f_ill_13"}, // ILL #452
    {77318460, "f_ill_13"}, // ILL #453
    {152475742, "f_ill_13"}, // ILL #454
    {145338372, "f_ill_13"}, // ILL #455
    {153571517, "f_ill_13"}, // ILL #456
    {149818221, "f_ill_13"}, // ILL #457
    {145332831, "f_ill_13"}, // ILL #458
    {94347911, "f_ill_13"}, // ILL #459
    {128476527, "f_ill_13"}, // ILL #460
    {77373777, "f_ill_13"}, // ILL #461
    {132952525, "f_ill_13"}, // ILL #462
    {131316814, "f_ill_13"}, // ILL #463
    {78178046, "f_ill_13"}, // ILL #464
    {142025716, "f_ill_13"}, // ILL #465
    {121452959, "f_ill_13"}, // ILL #466
    {128192345, "f_ill_13"}, // ILL #467
    {125643894, "f_ill_13"}, // ILL #468
    {107175769, "f_ill_13"}, // ILL #469
    {141594975, "f_ill_13"}, // ILL #470
    {139762258, "f_ill_13"}, // ILL #471
    {87693132, "f_ill_13"}, // ILL #472
    {149242708, "f_ill_13"}, // ILL #473
    {140689131, "f_ill_13"}, // ILL #474
    {116337387, "f_ill_13"}, // ILL #475
    {150430052, "f_ill_13"}, // ILL #476
    {142171106, "f_ill_13"}, // ILL #477
    {137533659, "f_ill_13"}, // ILL #478
    {145795305, "f_ill_13"}, // ILL #479
    {146832572, "f_ill_13"}, // ILL #480
    {76170575, "f_ill_13"}, // ILL #481
    {125467377, "f_ill_13"}, // ILL #482
    {120884362, "f_ill_13"}, // ILL #483
    {132826577, "f_ill_13"}, // ILL #484
    {146101131, "f_ill_13"}, // ILL #486
    {81801005, "f_ill_13"}, // ILL #487
    {114130329, "f_slaughterhouse_1p5"}, // Slaughterhouse 1p5
    {120739944, "f_ill_13"}, // ILL #489
    {66683722, "f_ill_13"}, // ILL #490
    {66705642, "f_ill_13"}, // ILL #491
    {147797479, "f_ill_13"}, // ILL #492
    {89655024, "f_ill_13"}, // ILL #493
    {149615675, "f_ill_13"}, // ILL #494
    {13536376, "f_ill_13"}, // ILL #495
    {153788753, "f_ill_13"}, // ILL #496
    {89778207, "f_ill_13"}, // ILL #497
    {146541333, "f_ill_13"}, // ILL #498
    {111039902, "f_ill_13"}, // ILL #499
    {140349344, "f_ill_13"}, // ILL #500
    {136418655, "f_ill_13"}, // ILL #501
    {147518651, "f_ill_13"}, // ILL #502
    {84452692, "f_ill_13"}, // ILL #503
    {148576147, "f_ill_13"}, // ILL #504
    {86524282, "f_ill_13"}, // ILL #505
    {136891983, "f_ill_13"}, // ILL #506
    {139501526, "f_ill_13"}, // ILL #507
    {151778326, "f_ill_13"}, // ILL #508
    {88769709, "f_ill_13"}, // ILL #509
    {139394939, "f_ill_13"}, // ILL #510
    {79118985, "f_ill_13"}, // ILL #511
    {95948030, "f_ill_13"}, // ILL #512
    {134264754, "f_ill_13"}, // ILL #513
    {141700670, "f_ill_13"}, // ILL #514
    {151825257, "f_ill_13"}, // ILL #515
    {77688762, "f_ill_13"}, // ILL #516
    {134433439, "f_ill_13"}, // ILL #517
    {96293051, "f_ill_13"}, // ILL #518
    {79042449, "f_ill_13"}, // ILL #519
    {143493461, "f_ill_13"}, // ILL #520
    {111168289, "f_ill_13"}, // ILL #521
    {144774758, "f_ill_13"}, // ILL #522
    {84240421, "f_ill_13"}, // ILL #523
    {78868341, "f_ill_13"}, // ILL #524
    {138689383, "f_ill_13"}, // ILL #525
    {148548122, "f_ill_13"}, // ILL #526
    {82230257, "f_ill_13"}, // ILL #527
    {84572738, "f_ill_13"}, // ILL #528
    {64151855, "f_ill_13"}, // ILL #529
    {126079844, "f_ill_13"}, // ILL #530
    {79449270, "f_ill_13"}, // ILL #531
    {109558260, "f_ill_13"}, // ILL #532
    {68740442, "f_ill_13"}, // ILL #533
    {57262123, "f_ill_13"}, // ILL #534
    {132594042, "f_ill_13"}, // ILL #535
    {144737004, "f_ill_13"}, // ILL #536
    {65512440, "f_ill_13"}, // ILL #537
    {149069650, "f_ill_13"}, // ILL #538
    {77825002, "f_ill_13"}, // ILL #539
    {146514942, "f_ill_13"}, // ILL #540
    {136790994, "f_ill_13"}, // ILL #541
    {145031464, "f_ill_13"}, // ILL #542
    {84281147, "f_ill_13"}, // ILL #543
    {126535682, "f_ill_13"}, // ILL #544
    {124950859, "f_ill_13"}, // ILL #545
    {74170036, "f_ill_13"}, // ILL #546
    {137251596, "f_ill_13"}, // ILL #547
    {75584976, "f_ill_13"}, // ILL #548
    {87720644, "f_ill_13"}, // ILL #549
    {77073067, "f_ill_13"}, // ILL #550
    {147755401, "f_ill_13"}, // ILL #551
    {151554280, "f_ill_13"}, // ILL #552
    {149714729, "f_ill_13"}, // ILL #553
    {152150013, "f_ill_13"}, // ILL #554
    {145109287, "f_ill_13"}, // ILL #555
    {149360619, "f_ill_13"}, // ILL #556
    {78178222, "f_ill_13"}, // ILL #557
    {130180934, "f_ill_13"}, // ILL #558
    {111900290, "f_ill_13"}, // ILL #559
    {147802805, "f_ill_13"}, // ILL #560
    {125950943, "f_ill_13"}, // ILL #561
    {74170191, "f_ill_13"}, // ILL #562
    {76067979, "f_ill_13"}, // ILL #563
    {95441120, "f_ill_13"}, // ILL #564
    {140403833, "f_ill_13"}, // ILL #565
    {112774747, "f_ill_13"}, // ILL #566
    {117067512, "f_ill_13"}, // ILL #567
    {122897343, "f_ill_13"}, // ILL #568
    {128850227, "f_ill_13"}, // ILL #569
    {72991413, "f_ill_13"}, // ILL #570
    {126922510, "f_ill_13"}, // ILL #571
    {94333452, "f_ill_13"}, // ILL #572
    {141270164, "f_ill_13"}, // ILL #573
    {125284515, "f_ill_13"}, // ILL #574
    {92922586, "f_ill_13"}, // ILL #575
    {123174586, "f_ill_13"}, // ILL #576
    {127855824, "f_ill_13"}, // ILL #577
    {93275540, "f_ill_13"}, // ILL #578
    {126090703, "f_ill_13"}, // ILL #579
    {126344104, "f_ill_13"}, // ILL #580
    {125709232, "f_ill_13"}, // ILL #581
    {112716270, "f_ill_13"}, // ILL #582
    {82797130, "f_ill_13"}, // ILL #583
    {63933690, "f_ill_13"}, // ILL #584
    {152003728, "f_ill_13"}, // ILL #585
    {152780593, "f_ill_13"}, // ILL #586
    {78394047, "f_ill_13"}, // ILL #587
    {131284760, "f_ill_13"}, // ILL #588
    {116531727, "f_ill_13"}, // ILL #589
    {146977679, "f_ill_13"}, // ILL #590
    {140494588, "f_ill_12"}, // ILL #591
    {126720337, "f_ill_12"}, // ILL #592
    {85820739, "f_ill_12"}, // ILL #593
    {75560026, "f_ill_12"}, // ILL #594
    {141276112, "f_ill_12"}, // ILL #595
    {124204880, "f_ill_12"}, // ILL #596
    {144794883, "f_ill_12"}, // ILL #597
    {78650544, "f_ill_12"}, // ILL #598
    {69608644, "f_ill_12"}, // ILL #599
    {114923170, "f_ill_12"}, // ILL #600
    {143142865, "f_ill_12"}, // ILL #601
    {141500466, "f_ill_12"}, // ILL #602
    {125457531, "f_ill_12"}, // ILL #603
    {88870315, "f_ill_12"}, // ILL #604
    {67171741, "f_ill_12"}, // ILL #605
    {127059047, "f_ill_12"}, // ILL #606
    {88621496, "f_ill_12"}, // ILL #607
    {109926629, "f_ill_12"}, // ILL #608
    {133381240, "f_ill_12"}, // ILL #609
    {148741516, "f_ill_12"}, // ILL #610
    {149539317, "f_ill_12"}, // ILL #611
    {79747259, "f_ill_12"}, // ILL #612
    {66423298, "f_ill_12"}, // ILL #613
    {65163081, "f_ill_12"}, // ILL #614
    {131851964, "f_ill_12"}, // ILL #615
    {93877337, "f_ill_12"}, // ILL #616
    {96413075, "f_ill_12"}, // ILL #617
    {94944617, "f_ill_12"}, // ILL #618
    {69921849, "f_ill_12"}, // ILL #619
    {110271092, "f_ill_12"}, // ILL #620
    {95927517, "f_ill_12"}, // ILL #621
    {131169801, "f_ill_12"}, // ILL #622
    {84634999, "f_ill_12"}, // ILL #623
    {141207912, "f_ill_12"}, // ILL #624
    {89891028, "f_ill_12"}, // ILL #625
    {124746832, "f_ill_12"}, // ILL #626
    {93190285, "f_ill_12"}, // ILL #627
    {97267774, "f_ill_12"}, // ILL #628
    {142769600, "f_ill_12"}, // ILL #629
    {141619091, "f_ill_12"}, // ILL #630
    {90960765, "f_ill_12"}, // ILL #631
    {117388442, "f_ill_12"}, // ILL #632
    {138152649, "f_ill_12"}, // ILL #633
    {71602779, "f_ill_12"}, // ILL #634
    {83122004, "f_ill_12"}, // ILL #635
    {63708222, "f_ill_12"}, // ILL #636
    {135353937, "f_ill_12"}, // ILL #637
    {46257656, "f_ill_12"}, // ILL #638
    {127465826, "f_ill_12"}, // ILL #639
    {89234625, "f_ill_12"}, // ILL #640
    {148898381, "f_ill_12"}, // ILL #641
    {118430641, "f_ill_12"}, // ILL #642
    {130017397, "f_ill_12"}, // ILL #643
    {93947948, "f_ill_12"}, // ILL #644
    {143047135, "f_ill_12"}, // ILL #645
    {78868667, "f_ill_12"}, // ILL #646
    {91775907, "f_ill_12"}, // ILL #647
    {147075905, "f_ill_12"}, // ILL #648
    {147790514, "f_ill_12"}, // ILL #649
    {140105647, "f_ill_12"}, // ILL #650
    {83252983, "f_ill_12"}, // ILL #651
    {139315942, "f_ill_12"}, // ILL #652
    {86038554, "f_ill_12"}, // ILL #653
    {138729631, "f_ill_12"}, // ILL #654
    {67464742, "f_ill_12"}, // ILL #655
    {56397661, "f_ill_12"}, // ILL #656
    {111214366, "f_ill_12"}, // ILL #657
    {90398982, "f_ill_12"}, // ILL #658
    {75325556, "f_ill_12"}, // ILL #659
    {81998855, "f_ill_12"}, // ILL #660
    {129237843, "f_ill_12"}, // ILL #661
    {77250001, "f_ill_12"}, // ILL #662
    {86295148, "f_ill_12"}, // ILL #663
    {82565949, "f_ill_12"}, // ILL #664
    {124108794, "f_ill_12"}, // ILL #665
    {126730686, "f_ill_12"}, // ILL #666
    {78862019, "f_ill_12"}, // ILL #667
    {151008678, "f_ill_12"}, // ILL #668
    {81246274, "f_ill_12"}, // ILL #669
    {83061483, "f_ill_12"}, // ILL #670
    {140756778, "f_ill_12"}, // ILL #671
    {153758832, "f_ill_12"}, // ILL #672
    {71237223, "f_ill_12"}, // ILL #673
    {119585898, "f_ill_12"}, // ILL #674
    {77233362, "f_ill_12"}, // ILL #675
    {95972112, "f_ill_12"}, // ILL #676
    {94303324, "f_ill_12"}, // ILL #677
    {127475333, "f_ill_12"}, // ILL #678
    {67916530, "f_ill_12"}, // ILL #679
    {147542564, "f_ill_12"}, // ILL #680
    {123627676, "f_ill_12"}, // ILL #681
    {141614185, "f_ill_12"}, // ILL #682
    {125260682, "f_ill_12"}, // ILL #683
    {130376111, "f_ill_12"}, // ILL #684
    {82960803, "f_ill_12"}, // ILL #685
    {131355701, "f_ill_12"}, // ILL #686
    {125701621, "f_ill_12"}, // ILL #687
    {105465201, "f_ill_12"}, // ILL #688
    {115523356, "f_ill_12"}, // ILL #689
    {107321150, "f_ill_12"}, // ILL #690
    {142025676, "f_ill_12"}, // ILL #692
    {88020640, "f_ill_12"}, // ILL #693
    {66477534, "f_ill_12"}, // ILL #694
    {147375425, "f_ill_12"}, // ILL #695
    {8690363, "f_ill_12"}, // ILL #696
    {76263919, "f_ill_12"}, // ILL #697
    {123268024, "f_ill_12"}, // ILL #698
    {137703430, "f_ill_12"}, // ILL #699
    {61304358, "f_ill_12"}, // ILL #700
    {139903937, "f_ill_12"}, // ILL #701
    {151305934, "f_ill_12"}, // ILL #703
    {100133378, "f_ill_12"}, // ILL #704
    {130777102, "f_ill_12"}, // ILL #705
    {85858184, "f_ill_12"}, // ILL #706
    {79259597, "f_ill_12"}, // ILL #707
    {79246205, "f_ill_12"}, // ILL #708
    {142171109, "f_ill_12"}, // ILL #709
    {85214199, "f_ill_12"}, // ILL #710
    {112269565, "f_ill_12"}, // ILL #711
    {95074899, "f_ill_12"}, // ILL #712
    {149176200, "f_ill_12"}, // ILL #713
    {95218863, "f_ill_12"}, // ILL #714
    {95758757, "f_ill_12"}, // ILL #715
    {129146679, "f_ill_12"}, // ILL #716
    {88602558, "f_ill_12"}, // ILL #717
    {81287995, "f_ill_12"}, // ILL #718
    {83327148, "f_ill_12"}, // ILL #719
    {77141825, "f_ill_12"}, // ILL #720
    {143966555, "f_ill_12"}, // ILL #721
    {96853637, "f_ill_12"}, // ILL #722
    {106513794, "f_ill_12"}, // ILL #723
    {78553601, "f_ill_12"}, // ILL #724
    {143030751, "f_ill_12"}, // ILL #725
    {146161775, "f_ill_12"}, // ILL #726
    {137707572, "f_ill_12"}, // ILL #727
    {107793172, "f_ill_12"}, // ILL #728
    {135759653, "f_ill_12"}, // ILL #729
    {92921305, "f_ill_12"}, // ILL #730
    {142171098, "f_ill_12"}, // ILL #731
    {125173339, "f_ill_12"}, // ILL #732
    {109562295, "f_ill_12"}, // ILL #733
    {123320840, "f_ill_12"}, // ILL #734
    {112181220, "f_ill_12"}, // ILL #735
    {142824813, "f_ill_12"}, // ILL #736
    {146795681, "f_ill_12"}, // ILL #737
    {126466455, "f_ill_12"}, // ILL #738
    {130033545, "f_ill_12"}, // ILL #740
    {142017727, "f_ill_12"}, // ILL #741
    {108984939, "f_ill_12"}, // ILL #742
    {142025630, "f_ill_12"}, // ILL #743
    {143350383, "f_ill_12"}, // ILL #744
    {11756201, "f_ill_12"}, // ILL #745
    {79490717, "f_ill_12"}, // ILL #746
    {119554610, "f_ill_12"}, // ILL #747
    {79336839, "f_ill_12"}, // ILL #748
    {89335576, "f_ill_12"}, // ILL #749
    {135264499, "f_ill_12"}, // ILL #750
    {70881722, "f_ill_12"}, // ILL #751
    {142562178, "f_ill_12"}, // ILL #752
    {63003538, "f_ill_12"}, // ILL #753
    {63818819, "f_ill_12"}, // ILL #754
    {136000139, "f_ill_12"}, // ILL #755
    {150694371, "f_ill_12"}, // ILL #756
    {65437003, "f_ill_12"}, // ILL #757
    {139880698, "f_ill_12"}, // ILL #758
    {69625638, "f_ill_12"}, // ILL #759
    {116662162, "f_ill_12"}, // ILL #760
    {132633036, "f_ill_12"}, // ILL #761
    {88582460, "f_ill_12"}, // ILL #762
    {144939852, "f_ill_12"}, // ILL #763
    {91276225, "f_ill_12"}, // ILL #764
    {104558472, "f_ill_12"}, // ILL #765
    {81255580, "f_ill_12"}, // ILL #766
    {84163385, "f_ill_12"}, // ILL #767
    {109792163, "f_ill_12"}, // ILL #768
    {111005000, "f_ill_12"}, // ILL #769
    {74259902, "f_ill_12"}, // ILL #770
    {100856004, "f_ill_12"}, // ILL #771
    {66895544, "f_ill_12"}, // ILL #772
    {75966721, "f_ill_12"}, // ILL #773
    {149312489, "f_ill_12"}, // ILL #774
    {68609500, "f_ill_12"}, // ILL #776
    {95570660, "f_ill_12"}, // ILL #777
    {84140464, "f_ill_12"}, // ILL #778
    {85628404, "f_ill_12"}, // ILL #779
    {92041107, "f_ill_12"}, // ILL #780
    {67706591, "f_ill_12"}, // ILL #781
    {77403897, "f_ill_12"}, // ILL #782
    {72128626, "f_ill_12"}, // ILL #783
    {131948084, "f_ill_12"}, // ILL #784
    {67952059, "f_ill_12"}, // ILL #785
    {93097978, "f_ill_12"}, // ILL #786
    {8038902, "f_ill_12"}, // ILL #787
    {143160946, "f_ill_12"}, // ILL #788
    {138226978, "f_ill_12"}, // ILL #789
    {63837087, "f_ill_12"}, // ILL #790
    {102646926, "f_ill_12"}, // ILL #791
    {94270486, "f_ill_12"}, // ILL #792
    {79754911, "f_ill_11"}, // ILL #793
    {79691898, "f_ill_11"}, // ILL #794
    {147866218, "f_ill_11"}, // ILL #795
    {130142951, "f_ill_11"}, // ILL #796
    {141735402, "f_ill_11"}, // ILL #797
    {65465780, "f_ill_11"}, // ILL #798
    {126959097, "f_ill_11"}, // ILL #799
    {67880493, "f_ill_11"}, // ILL #800
    {108956141, "f_ill_10"}, // ILL #801
    {142142347, "f_ill_10"}, // ILL #802
    {83966317, "f_injury"}, // i n j u r y, greafer
    {153273269, "f_injury"}, // I N J U R Y, verified by Doggie
    {66661630, "f_ill_10"}, // ILL #804
    {64873533, "f_ill_10"}, // ILL #805
    {141267243, "f_ill_10"}, // ILL #806
    {71446499, "f_ill_10"}, // ILL #807
    {8915216, "f_ill_10"}, // ILL #808
    {134949308, "f_ill_10"}, // ILL #809
    {147600036, "f_ill_10"}, // ILL #810
    {94944911, "f_ill_10"}, // ILL #811
    {102607395, "f_ill_10"}, // ILL #812
    {117824584, "f_ill_10"}, // ILL #814
    {76273624, "f_ill_10"}, // ILL #815
    {77306307, "f_ill_10"}, // ILL #816
    {121777943, "f_ill_10"}, // ILL #817
    {127218918, "f_ill_10"}, // ILL #818
    {96044058, "f_ill_10"}, // ILL #819
    {134516811, "f_ill_10"}, // ILL #820
    {115190640, "f_ill_10"}, // ILL #821
    {116408577, "f_ill_10"}, // ILL #822
    {10314379, "f_ill_10"}, // ILL #823
    {74170170, "f_ill_10"}, // ILL #824
    {102801565, "f_ill_10"}, // ILL #825
    {79130524, "f_ill_10"}, // ILL #826
    {142171111, "f_ill_10"}, // ILL #827
    {77428341, "f_ill_10"}, // ILL #828
    {109654800, "f_ill_10"}, // ILL #829
    {137175044, "f_ill_10"}, // ILL #830
    {113533138, "f_ill_10"}, // ILL #831
    {113627998, "f_ill_10"}, // ILL #832
    {131803278, "f_ill_10"}, // ILL #833
    {95647061, "f_ill_10"}, // ILL #834
    {80271550, "f_ill_10"}, // ILL #835
    {141613947, "f_ill_10"}, // ILL #836
    {76045050, "f_ill_10"}, // ILL #837
    {96214251, "f_ill_10"}, // ILL #838
    {131216057, "f_ill_10"}, // ILL #839
    {121404378, "f_ill_10"}, // ILL #840
    {92252829, "f_ill_10"}, // ILL #841
    {137493725, "f_ill_10"}, // ILL #842
    {98476310, "f_ill_10"}, // ILL #843
    {88205968, "f_ill_10"}, // ILL #844
    {83023589, "f_ill_10"}, // ILL #845
    {90859325, "f_ill_10"}, // ILL #846
    {90312250, "f_ill_10"}, // ILL #847
    {94159335, "f_ill_10"}, // ILL #848
    {115514837, "f_ill_10"}, // ILL #849
    {79159308, "f_ill_10"}, // ILL #850
    {94746661, "f_ill_10"}, // ILL #851
    {73902225, "f_ill_10"}, // ILL #852
    {127620640, "f_ill_10"}, // ILL #853
    {72723902, "f_ill_10"}, // ILL #854
    {108632201, "f_ill_10"}, // ILL #855
    {89364504, "f_ill_10"}, // ILL #856
    {153233168, "f_ill_10"}, // ILL #857
    {107749152, "f_ill_10"}, // ILL #858
    {90607773, "f_ill_10"}, // ILL #859
    {124815657, "f_ill_10"}, // ILL #861
    {147726379, "f_ill_10"}, // ILL #862
    {114296268, "f_ill_10"}, // ILL #863
    {104332408, "f_ill_10"}, // ILL #864
    {77838199, "f_ill_10"}, // ILL #865
    {133367323, "f_ill_10"}, // ILL #866
    {131570991, "f_ill_10"}, // ILL #867
    {143901986, "f_ill_10"}, // ILL #868
    {96739484, "f_ill_10"}, // ILL #869
    {82171979, "f_ill_10"}, // ILL #870
    {84456685, "f_ill_10"}, // ILL #871
    {66424234, "f_ill_10"}, // ILL #872
    {77144794, "f_ill_10"}, // ILL #873
    {142472406, "f_ill_10"}, // ILL #874
    {124977447, "f_ill_10"}, // ILL #875
    {78958924, "f_ill_10"}, // ILL #876
    {108345005, "f_ill_10"}, // ILL #877
    {143082344, "f_ill_10"}, // ILL #878
    {121639703, "f_ill_10"}, // ILL #879
    {151596168, "f_ill_10"}, // ILL #880
    {62706414, "f_ill_10"}, // ILL #881
    {112967441, "f_ill_10"}, // ILL #882
    {80418106, "f_ill_10"}, // ILL #883
    {136548016, "f_ill_10"}, // ILL #884
    {139124869, "f_ill_10"}, // ILL #885
    {78316418, "f_ill_10"}, // ILL #886
    {124259165, "f_ill_10"}, // ILL #887
    {130272425, "f_ill_10"}, // ILL #888
    {142025530, "f_ill_10"}, // ILL #889
    {151331214, "f_ill_10"}, // ILL #890
    {143670819, "f_ill_10"}, // ILL #891
    {87390648, "f_ill_10"}, // ILL #892
    {147500452, "f_ill_10"}, // ILL #893
    {108153908, "f_ill_10"}, // ILL #894
    {126866553, "f_ill_10"}, // ILL #895
    {79391256, "f_ill_10"}, // ILL #896
    {79965204, "f_ill_10"}, // ILL #897
    {141863386, "f_ill_10"}, // ILL #898
    {76113045, "f_ill_10"}, // ILL #899
    {67090966, "f_ill_10"}, // ILL #900
    {78662821, "f_ill_10"}, // ILL #901
    {113644507, "f_ill_10"}, // ILL #902
    {124833463, "f_ill_10"}, // ILL #903
    {133132537, "f_ill_10"}, // ILL #904
    {65943023, "f_ill_10"}, // ILL #905
    {93099515, "f_ill_10"}, // ILL #906
    {131887211, "f_ill_10"}, // ILL #907
    {86780264, "f_ill_10"}, // ILL #908
    {67182256, "f_ill_10"}, // ILL #909
    {70719679, "f_ill_10"}, // ILL #910
    {96572223, "f_ill_10"}, // ILL #911
    {150531998, "f_ill_10"}, // ILL #912
    {140900825, "f_ill_10"}, // ILL #913
    {91708666, "f_ill_10"}, // ILL #915
    {72709746, "f_ill_10"}, // ILL #916
    {133698389, "f_ill_10"}, // ILL #917
    {94741116, "f_ill_10"}, // ILL #918
    {125868821, "f_ill_10"}, // ILL #919
    {110395104, "f_ill_10"}, // ILL #920
    {72060006, "f_ill_10"}, // ILL #921
    {145301274, "f_ill_10"}, // ILL #922
    {126622066, "f_ill_10"}, // ILL #924
    {83584314, "f_ill_10"}, // ILL #925
    {92808814, "f_ill_10"}, // ILL #926
    {124144703, "f_ill_10"}, // ILL #927
    {142983530, "f_ill_10"}, // ILL #928
    {126050234, "f_ill_10"}, // ILL #929
    {138204651, "f_ill_10"}, // ILL #930
    {143305876, "f_ill_10"}, // ILL #931
    {144378115, "f_ill_10"}, // ILL #932
    {95489020, "f_ill_10"}, // ILL #933
    {132619998, "f_ill_10"}, // ILL #934
    {134474462, "f_ill_10"}, // ILL #935
    {147818802, "f_ill_10"}, // ILL #936
    {151548161, "f_ill_10"}, // ILL #937
    {97284602, "f_ill_10"}, // ILL #938
    {92647612, "f_ill_10"}, // ILL #940
    {91186786, "f_ill_10"}, // ILL #941
    {70798050, "f_ill_10"}, // ILL #942
    {103694858, "f_ill_10"}, // ILL #943
    {132223497, "f_ill_10"}, // ILL #944
    {126081881, "f_ill_10"}, // ILL #945
    {115027565, "f_ill_10"}, // ILL #946
    {77795780, "f_ill_10"}, // ILL #947
    {94304076, "f_ill_10"}, // ILL #948
    {127140356, "f_ill_10"}, // ILL #949
    {140688253, "f_ill_10"}, // ILL #950
    {131086348, "f_ill_10"}, // ILL #951
    {96977413, "f_ill_10"}, // ILL #952
    {107187604, "f_ill_10"}, // ILL #953
    {13173452, "f_ill_10"}, // ILL #954
    {73743475, "f_ill_10"}, // ILL #955
    {78723866, "f_ill_10"}, // ILL #956
    {143533733, "f_ill_10"}, // ILL #957
    {81933165, "f_ill_10"}, // ILL #958
    {77552990, "f_ill_10"}, // ILL #959
    {84919680, "f_ill_10"}, // ILL #960
    {78752124, "f_ill_10"}, // ILL #961
    {128430495, "f_ill_10"}, // ILL #962
    {65805728, "f_ill_10"}, // ILL #963
    {106603193, "f_ill_10"}, // ILL #964
    {103508722, "f_ill_10"}, // ILL #965
    {122812366, "f_ill_10"}, // ILL #966
    {65145651, "f_ill_10"}, // ILL #967
    {133436728, "f_ill_10"}, // ILL #968
    {101020005, "f_ill_10"}, // ILL #969
    {148145303, "f_ill_10"}, // ILL #970
    {71966957, "f_ill_10"}, // ILL #971
    {110996625, "f_ill_10"}, // ILL #972
    {123860335, "f_ill_10"}, // ILL #973
    {125466394, "f_ill_10"}, // ILL #974
    {133234148, "f_ill_10"}, // ILL #975
    {126302094, "f_ill_10"}, // ILL #976
    {79161601, "f_ill_10"}, // ILL #977
    {114637141, "f_ill_10"}, // ILL #978
    {126460386, "f_ill_10"}, // ILL #979
    {145893463, "f_ill_10"}, // ILL #980
    {146579301, "f_ill_10"}, // ILL #981
    {151314253, "f_ill_10"}, // ILL #982
    {92365950, "f_ill_10"}, // ILL #983
    {114860771, "f_ill_10"}, // ILL #984
    {107864907, "f_ill_10"}, // ILL #985
    {110803747, "f_ill_10"}, // ILL #986
    {97085454, "f_ill_10"}, // ILL #987
    {79943806, "f_ill_10"}, // ILL #988
    {93320086, "f_ill_10"}, // ILL #989
    {120478542, "f_ill_10"}, // ILL #990
    {145309300, "f_ill_10"}, // ILL #991
    {96937673, "f_ill_10"}, // ILL #992
    {131983032, "f_ill_10"}, // ILL #993
    {138328080, "f_ill_10"}, // ILL #994
    {109289651, "f_ill_10"}, // ILL #995
    {136885808, "f_ill_10"}, // ILL #996
    {72679241, "f_ill_10"}, // ILL #997
    {146504380, "f_ill_10"}, // ILL #998
    {65049951, "f_ill_10"}, // ILL #999
    {140257967, "f_ill_10"}, // ILL #1000
    {109351820, "f_ill_10"}, // ILL #1001
    {75951457, "f_ill_10"}, // ILL #1002
    {127359900, "f_ill_10"}, // ILL #1003
    {126031219, "f_ill_10"}, // ILL #1004
    {67587087, "f_ill_10"}, // ILL #1005
    {87751138, "f_ill_10"}, // ILL #1006
    {69833656, "f_ill_10"}, // ILL #1007
    {87588691, "f_ill_10"}, // ILL #1008
    {91910373, "f_ill_10"}, // ILL #1009
    {106386795, "f_ill_10"}, // ILL #1010
    {62789885, "f_ill_10"}, // ILL #1011
    {122265671, "f_ill_10"}, // ILL #1012
    {144372266, "f_ill_10"}, // ILL #1013
    {75944978, "f_ill_10"}, // ILL #1014
    {114043383, "f_ill_10"}, // ILL #1015
    {21113134, "f_ill_10"}, // ILL #1016
    {140400438, "f_ill_10"}, // ILL #1017
    {124257275, "f_ill_10"}, // ILL #1018
    {15209676, "f_ill_10"}, // ILL #1019
    {141280162, "f_ill_10"}, // ILL #1020
    {145779309, "f_ill_10"}, // ILL #1021
    {85702338, "f_ill_10"}, // ILL #1022
    {136530685, "f_ill_10"}, // ILL #1023
    {68566254, "f_ill_09"}, // ILL #1025
    {88218662, "f_ill_09"}, // ILL #1026
    {79244251, "f_ill_09"}, // ILL #1028
    {66755554, "f_ill_09"}, // ILL #1029
    {116250660, "f_ill_09"}, // ILL #1030
    {142923002, "f_ill_09"}, // ILL #1031
    {73804973, "f_ill_09"}, // ILL #1036
    {135581657, "f_ill_09"}, // ILL #1037
    {111680151, "f_ill_09"}, // ILL #1038
    {76907560, "f_ill_09"}, // ILL #1039
    {106459964, "f_ill_09"}, // ILL #1040
    {86864148, "f_ill_09"}, // ILL #1041
    {125675906, "f_ill_09"}, // ILL #1042
    {77107935, "f_ill_09"}, // ILL #1043
    {92131404, "f_ill_09"}, // ILL #1044
    {141192680, "f_ill_09"}, // ILL #1045
    {141267371, "f_ill_09"}, // ILL #1046
    {131262207, "f_ill_09"}, // ILL #1047
    {66000734, "f_ill_09"}, // ILL #1048
    {77501067, "f_ill_09"}, // ILL #1049
    {80137638, "f_ill_09"}, // ILL #1050
    {131796968, "f_ill_09"}, // ILL #1051
    {107145544, "f_ill_09"}, // ILL #1052
    {123150001, "f_ill_09"}, // ILL #1053
    {122522947, "f_ill_09"}, // ILL #1054
    {89032619, "f_ill_09"}, // ILL #1055
    {146202766, "f_ill_09"}, // ILL #1056
    {72670656, "f_ill_09"}, // ILL #1057
    {96637813, "f_ill_09"}, // ILL #1058
    {66424244, "f_ill_09"}, // ILL #1059
    {75545767, "f_ill_09"}, // ILL #1060
    {88077389, "f_ill_09"}, // ILL #1062
    {97298503, "f_ill_09"}, // ILL #1063
    {81037218, "f_ill_09"}, // ILL #1064
    {109179176, "f_ill_09"}, // ILL #1065
    {66629555, "f_ill_09"}, // ILL #1067
    {72683842, "f_ill_09"}, // ILL #1068
    {123637671, "f_ill_09"}, // ILL #1070
    {92145306, "f_ill_09"}, // ILL #1071
    {106485780, "f_ill_09"}, // ILL #1072
    {108719370, "f_ill_09"}, // ILL #1073
    {83177455, "f_ill_09"}, // ILL #1074
    {99566260, "f_ill_09"}, // ILL #1075
    {146350486, "f_ill_09"}, // ILL #1077
    {144158161, "f_ill_09"}, // ILL #1078
    {88079944, "f_ill_09"}, // ILL #1079
    {143694035, "f_ill_09"}, // ILL #1080
    {127474315, "f_ill_09"}, // ILL #1081
    {144983043, "f_ill_09"}, // ILL #1083
    {79300862, "f_ill_09"}, // ILL #1084
    {143943912, "f_ill_09"}, // ILL #1085
    {96042586, "f_ill_09"}, // ILL #1088
    {103995711, "f_ill_09"}, // ILL #1089
    {138920967, "f_ill_09"}, // ILL #1090
    {140815826, "f_ill_09"}, // ILL #1091
    {101111100, "f_ill_09"}, // ILL #1092
    {31325851, "f_ill_09"}, // ILL #1093
    {60347015, "f_ill_09"}, // ILL #1094
    {131197955, "f_ill_09"}, // ILL #1096
    {80518698, "f_ill_09"}, // ILL #1097
    {83476262, "f_ill_09"}, // ILL #1098
    {38692301, "f_ill_09"}, // ILL #1099
    {136360473, "f_ill_09"}, // ILL #1100
    {142985311, "f_ill_09"}, // ILL #1101
    {20846131, "f_ill_09"}, // ILL #1102
    {93678645, "f_ill_09"}, // ILL #1103
    {89121713, "f_ill_09"}, // ILL #1104
    {137100575, "f_ill_09"}, // ILL #1106
    {125427055, "f_ill_09"}, // ILL #1107
    {107830742, "f_ill_09"}, // ILL #1109
    {56496611, "f_ill_09"}, // ILL #1111
    {79168001, "f_ill_09"}, // ILL #1112
    {70340317, "f_ill_09"}, // ILL #1113
    {153784907, "f_ill_09"}, // ILL #1114
    {87544439, "f_ill_09"}, // ILL #1115
    {66508129, "f_ill_09"}, // ILL #1116
    {136531464, "f_ill_09"}, // ILL #1117
    {122214736, "f_ill_09"}, // ILL #1118
    {76221241, "f_ill_09"}, // ILL #1119
    {119192132, "f_ill_09"}, // ILL #1120
    {72082105, "f_ill_09"}, // ILL #1121
    {123218222, "f_ill_09"}, // ILL #1122
    {75556262, "f_ill_09"}, // ILL #1123
    {92668435, "f_ill_08"}, // ILL #1126
    {67583331, "f_ill_08"}, // ILL #1127
    {80856489, "f_ill_08"}, // ILL #1128
    {103313847, "f_ill_08"}, // ILL #1129
    {83282566, "f_ill_08"}, // ILL #1130
    {100237278, "f_ill_08"}, // ILL #1131
    {82645722, "f_ill_08"}, // ILL #1132
    {73469528, "f_ill_08"}, // ILL #1133
    {63063011, "f_ill_08"}, // ILL #1135
    {89079091, "f_ill_08"}, // ILL #1136
    {96492761, "f_ill_08"}, // ILL #1137
    {72352953, "f_ill_08"}, // ILL #1138
    {77252478, "f_ill_08"}, // ILL #1139
    {123654013, "f_ill_08"}, // ILL #1140
    {87702853, "f_ill_08"}, // ILL #1141
    {77628774, "f_ill_08"}, // ILL #1142
    {87621894, "f_ill_08"}, // ILL #1143
    {96685319, "f_ill_08"}, // ILL #1144
    {90815134, "f_ill_08"}, // ILL #1145
    {104499003, "f_ill_08"}, // ILL #1146
    {80718445, "f_ill_08"}, // ILL #1147
    {80137405, "f_ill_08"}, // ILL #1148
    {86873399, "f_grief_decorated"}, // Grief Decorated
    {101140159, "f_ill_08"}, // ILL #1150
    {85176381, "f_ill_08"}, // ILL #1151
    {127249933, "f_ill_08"}, // ILL #1152
    {15968821, "f_ill_08"}, // ILL #1153
    {119242153, "f_ill_08"}, // ILL #1155
    {106178322, "f_ill_08"}, // ILL #1156
    {125581543, "f_ill_08"}, // ILL #1157
    {73869266, "f_ill_08"}, // ILL #1158
    {86780222, "f_ill_08"}, // ILL #1160
    {119883503, "f_ill_08"}, // ILL #1161
    {72625445, "f_ill_08"}, // ILL #1163
    {82980288, "f_ill_08"}, // ILL #1166
    {83718466, "f_ill_08"}, // ILL #1167
    {125321713, "f_ill_08"}, // ILL #1168
    {125750909, "f_ill_08"}, // ILL #1169
    {77049802, "f_ill_08"}, // ILL #1170
    {71447199, "f_ill_08"}, // ILL #1171
    {129479090, "f_ill_08"}, // ILL #1172
    {95584451, "f_ill_08"}, // ILL #1174
    {72178204, "f_ill_08"}, // ILL #1175
    {82865831, "f_ill_08"}, // ILL #1176
    {25736923, "f_ill_08"}, // ILL #1177
    {67083683, "f_ill_08"}, // ILL #1178
    {68523026, "f_ill_08"}, // ILL #1179
    {117180622, "f_ill_08"}, // ILL #1180
    {74499532, "f_ill_08"}, // ILL #1181
    {85237006, "f_ill_08"}, // ILL #1182
    {103428390, "f_ill_08"}, // ILL #1183
    {36432461, "f_ill_08"}, // ILL #1184
    {90471289, "f_ill_08"}, // ILL #1185
    {35576286, "f_ill_08"}, // ILL #1186
    {84258382, "f_ill_08"}, // ILL #1187
    {99619461, "f_ill_08"}, // ILL #1188
    {80137620, "f_ill_08"}, // ILL #1189
    {103371990, "f_ill_08"}, // ILL #1191
    {123879430, "f_ill_08"}, // ILL #1192
    {66422838, "f_ill_08"}, // ILL #1193
    {91196248, "f_ill_08"}, // ILL #1194
    {68582038, "f_ill_08"}, // ILL #1195
    {97440658, "f_ill_08"}, // ILL #1196
    {69074913, "f_ill_08"}, // ILL #1197
    {91789343, "f_ill_08"}, // ILL #1199
    {129314419, "f_ill_08"}, // ILL #1200
    {91236723, "f_ill_08"}, // ILL #1202
    {91446303, "f_ill_08"}, // ILL #1203
    {77865615, "f_ill_08"}, // ILL #1204
    {63966334, "f_ill_08"}, // ILL #1205
    {72374108, "f_ill_08"}, // ILL #1206
    {107213436, "f_ill_08"}, // ILL #1207
    {34498658, "f_ill_08"}, // ILL #1209
    {100953984, "f_ill_08"}, // ILL #1210
    {80188570, "f_ill_08"}, // ILL #1211
    {118658039, "f_ill_08"}, // ILL #1212
    {91120090, "f_ill_08"}, // ILL #1213
    {60428834, "f_ill_08"}, // ILL #1214
    {84161857, "f_ill_08"}, // ILL #1215
    {123287440, "f_ill_08"}, // ILL #1216
    {126756311, "f_ill_08"}, // ILL #1217
    {139128101, "f_ill_08"}, // ILL #1218
    {142814957, "f_ill_08"}, // ILL #1220
    {124440530, "f_ill_08"}, // ILL #1221
    {48324113, "f_ill_08"}, // ILL #1222
    {113529644, "f_ill_08"}, // ILL #1223
    {79963350, "f_ill_08"}, // ILL #1224
    {77879288, "f_ill_08"}, // ILL #1225
    {78614226, "f_ill_08"}, // ILL #1226
    {74169627, "f_ill_08"}, // ILL #1227
    {87876935, "f_ill_08"}, // ILL #1228
    {75202066, "f_ill_08"}, // ILL #1229
    {107420042, "f_ill_08"}, // ILL #1230
    {59333797, "f_ill_08"}, // ILL #1231
    {83604351, "f_ill_08"}, // ILL #1232
    {76049911, "f_ill_08"}, // ILL #1233
    {88658892, "f_ill_08"}, // ILL #1234
    {76232702, "f_ill_08"}, // ILL #1235
    {124740392, "f_ill_08"}, // ILL #1237
    {97130163, "f_ill_08"}, // ILL #1238
    {83143127, "f_ill_08"}, // ILL #1239
    {93056711, "f_ill_08"}, // ILL #1240
    {88618666, "f_ill_08"}, // ILL #1241
    {80902357, "f_ill_08"}, // ILL #1243
    {70581118, "f_ill_08"}, // ILL #1244
    {67894396, "f_ill_08"}, // ILL #1245
    {112734698, "f_ill_08"}, // ILL #1246
    {109814681, "f_ill_08"}, // ILL #1247
    {72968955, "f_ill_08"}, // ILL #1248
    {142171089, "f_ill_08"}, // ILL #1249
    {83000038, "f_ill_08"}, // ILL #1250
    {62074391, "f_ill_08"}, // ILL #1251
    {77706474, "f_ill_08"}, // ILL #1252
    {111237270, "f_ill_08"}, // ILL #1253
    {116732736, "f_ill_08"}, // ILL #1254
    {102881189, "f_ill_08"}, // ILL #1256
    {65848875, "f_ill_08"}, // ILL #1257
    {94305266, "f_ill_08"}, // ILL #1258
    {89189775, "f_ill_08"}, // ILL #1259
    {96832004, "f_ill_08"}, // ILL #1260
    {63676749, "f_ill_08"}, // ILL #1261
    {15108327, "f_ill_08"}, // ILL #1262
    {609629, "f_ill_08"}, // ILL #1263
    {126826718, "f_ill_08"}, // ILL #1265
    {93728652, "f_ill_08"}, // ILL #1266
    {72709936, "f_ill_08"}, // ILL #1267
    {60977573, "f_ill_08"}, // ILL #1268
    {92285893, "f_ill_08"}, // ILL #1269
    {103046300, "f_ill_08"}, // ILL #1271
    {72068031, "f_ill_08"}, // ILL #1272
    {80110801, "f_ill_08"}, // ILL #1273
    {66502489, "f_ill_08"}, // ILL #1274
    {69953662, "f_ill_08"}, // ILL #1275
    {95725878, "f_ill_08"}, // ILL #1276
    {62361998, "f_ill_08"}, // ILL #1277
    {106165639, "f_ill_08"}, // ILL #1278
    {90969988, "f_ill_08"}, // ILL #1279
    {77875682, "f_ill_08"}, // ILL #1280
    {38183665, "f_ill_08"}, // ILL #1281
    {127179119, "f_ill_08"}, // ILL #1282
    {86995910, "f_ill_08"}, // ILL #1284
    {92222394, "f_ill_08"}, // ILL #1285
    {80324973, "f_ill_08"}, // ILL #1286
    {112316867, "f_ill_08"}, // ILL #1287
    {110003182, "f_ill_08"}, // ILL #1288
    {77015361, "f_ill_08"}, // ILL #1289
    {131829181, "f_ill_08"}, // ILL #1290
    {91989644, "f_ill_08"}, // ILL #1291
    {63997386, "f_ill_08"}, // ILL #1292
    {56783585, "f_ill_08"}, // ILL #1293
    {38383772, "f_ill_08"}, // ILL #1294
    {145406336, "f_ill_08"}, // ILL #1295
    {83907938, "f_ill_08"}, // ILL #1296
    {69799960, "f_ill_08"}, // ILL #1297
    {78608673, "f_ill_08"}, // ILL #1298
    {127496860, "f_ill_08"}, // ILL #1299
    {99773808, "f_ill_08"}, // ILL #1301
    {114597759, "f_ill_08"}, // ILL #1302
    {144433157, "f_ill_08"}, // ILL #1303
    {116174063, "f_xd_02"}, // Every End
    {126998019, "f_ill_08"}, // ILL #1305
    {100580175, "f_ill_08"}, // ILL #1306
    {62912799, "f_ill_08"}, // ILL #1308
    {136742562, "f_ill_08"}, // ILL #1309
    {128981748, "f_ill_08"}, // ILL #1310
    {66422816, "f_ill_08"}, // ILL #1311
    {153405111, "f_ill_08"}, // ILL #1313
    {70952980, "f_ill_08"}, // ILL #1314
    {65079824, "f_ill_08"}, // ILL #1315
    {125771816, "f_ill_08"}, // ILL #1316
    {67212910, "f_ill_08"}, // ILL #1317
    {75740511, "f_ill_08"}, // ILL #1318
    {118060184, "f_ill_08"}, // ILL #1319
    {67763351, "f_ill_08"}, // ILL #1320
    {114346875, "f_ill_08"}, // ILL #1321
    {109340505, "f_ill_08"}, // ILL #1323
    {87783950, "f_ill_08"}, // ILL #1325
    {67054579, "f_ill_08"}, // ILL #1326
    {72902259, "f_ill_08"}, // ILL #1327
    {7027165, "f_ill_08"}, // ILL #1328
    {92004491, "f_ill_08"}, // ILL #1329
    {84964865, "f_ill_08"}, // ILL #1330
    {65212639, "f_ill_08"}, // ILL #1331
    {93697358, "f_ill_08"}, // ILL #1332
    {29386571, "f_ill_08"}, // ILL #1333
    {121777954, "f_ill_08"}, // ILL #1334
    {93412026, "f_ill_08"}, // ILL #1335
    {15089533, "f_ill_08"}, // ILL #1337
    {94922108, "f_ill_08"}, // ILL #1340
    {63709397, "f_ill_08"}, // ILL #1341
    {77219599, "f_ill_08"}, // ILL #1342
    {77331805, "f_ill_08"}, // ILL #1343
    {72686716, "f_ill_08"}, // ILL #1344
    {85636350, "f_ill_08"}, // ILL #1345
    {97260454, "f_ill_08"}, // ILL #1346
    {83634511, "f_ill_08"}, // ILL #1347
    {67787324, "f_ill_08"}, // ILL #1348
    {93547462, "f_ill_08"}, // ILL #1349
    {146422265, "f_ill_08"}, // ILL #1350
    {83951773, "f_ill_08"}, // ILL #1351
    {75447432, "f_ill_08"}, // ILL #1352
    {71283929, "f_ill_08"}, // ILL #1353
    {97022261, "f_ill_08"}, // ILL #1354
    {108216347, "f_ill_08"}, // ILL #1355
    {76379813, "f_ill_08"}, // ILL #1356
    {80469799, "f_ill_08"}, // ILL #1357
    {77956924, "f_ill_08"}, // ILL #1358
    {64154845, "f_ill_08"}, // ILL #1359
    {23275607, "f_ill_08"}, // ILL #1360
    {142025593, "f_ill_08"}, // ILL #1361
    {75974237, "f_ill_08"}, // ILL #1363
    {68725944, "f_ill_08"}, // ILL #1364
    {91200409, "f_ill_08"}, // ILL #1365
    {130448937, "f_ill_08"}, // ILL #1366
    {76217259, "f_ill_08"}, // ILL #1368
    {38306053, "f_ill_08"}, // ILL #1369
    {83346570, "f_ill_08"}, // ILL #1370
    {90526076, "f_ill_08"}, // ILL #1371
    {127541433, "f_ill_08"}, // ILL #1372
    {129378718, "f_ill_08"}, // ILL #1373
    {82960353, "f_ill_08"}, // ILL #1374
    {89744832, "f_ill_08"}, // ILL #1375
    {63951460, "f_ill_08"}, // ILL #1376
    {70581105, "f_ill_08"}, // ILL #1377
    {76696887, "f_ill_08"}, // ILL #1378
    {148914903, "f_ill_08"}, // ILL #1379
    {124696023, "f_ill_08"}, // ILL #1380
    {65455137, "f_ill_08"}, // ILL #1381
    {104984889, "f_ill_08"}, // ILL #1382
    {88201288, "f_ill_08"}, // ILL #1383
    {77740737, "f_ill_08"}, // ILL #1385
    {79013861, "f_ill_08"}, // ILL #1386
    {32568089, "f_ill_08"}, // ILL #1387
    {72340011, "f_ill_08"}, // ILL #1388
    {57814913, "f_ill_08"}, // ILL #1389
    {8117018, "f_ill_08"}, // ILL #1390
    {96847471, "f_ill_08"}, // ILL #1391
    {122302780, "f_ill_08"}, // ILL #1392
    {100344767, "f_ill_08"}, // ILL #1393
    {104919218, "f_ill_08"}, // ILL #1395
    {81488302, "f_ill_08"}, // ILL #1396
    {59980931, "f_ill_08"}, // ILL #1397
    {142946321, "f_ill_08"}, // ILL #1398
    {87704236, "f_ill_08"}, // ILL #1399
    {66978879, "f_ill_08"}, // ILL #1400
    {76963260, "f_ill_08"}, // ILL #1401
    {91609154, "f_ill_08"}, // ILL #1402
    {70744720, "f_ill_08"}, // ILL #1403
    {77051727, "f_ill_08"}, // ILL #1404
    {69951849, "f_ill_08"}, // ILL #1405
    {61820290, "f_ill_08"}, // ILL #1406
    {63699400, "f_ill_08"}, // ILL #1407
    {80145781, "f_ill_08"}, // ILL #1408
    {110543961, "f_ill_08"}, // ILL #1409
    {88948930, "f_ill_08"}, // ILL #1410
    {76680844, "f_ill_08"}, // ILL #1412
    {131093381, "f_ill_08"}, // ILL #1413
    {70632126, "f_ill_08"}, // ILL #1414
    {144884687, "f_ill_08"}, // ILL #1415
    {126344161, "f_ill_08"}, // ILL #1416
    {54441585, "f_ill_08"}, // ILL #1417
    {129774598, "f_ill_08"}, // ILL #1418
    {78149361, "f_ill_08"}, // ILL #1419
    {73171941, "f_ill_08"}, // ILL #1420
    {73509281, "f_ill_08"}, // ILL #1421
    {65668549, "f_ill_08"}, // ILL #1423
    {75815298, "f_ill_08"}, // ILL #1424
    {80324839, "f_ill_08"}, // ILL #1425
    {93228278, "f_ill_08"}, // ILL #1426
    {76390419, "f_ill_08"}, // ILL #1428
    {48991380, "f_ill_08"}, // ILL #1429
    {101163651, "f_ill_08"}, // ILL #1430
    {79999919, "f_ill_08"}, // ILL #1431
    {70003258, "f_ill_08"}, // ILL #1432
    {73335611, "f_ill_08"}, // ILL #1433
    {91584028, "f_ill_08"}, // ILL #1434
    {88868694, "f_ill_08"}, // ILL #1436
    {61775814, "f_ill_08"}, // ILL #1437
    {28224824, "f_ill_08"}, // ILL #1438
    {78624880, "f_ill_08"}, // ILL #1439
    {141173354, "f_ill_08"}, // ILL #1440
    {70356152, "f_ill_08"}, // ILL #1441
    {73873446, "f_ill_08"}, // ILL #1442
    {65263256, "f_ill_08"}, // ILL #1443
    {60805571, "f_ill_08"}, // ILL #1444
    {80494054, "f_ill_08"}, // ILL #1445
    {107213561, "f_ill_08"}, // ILL #1446
    {91675238, "f_ill_08"}, // ILL #1447
    {59533535, "f_ill_08"}, // ILL #1449
    {54496752, "f_ill_08"}, // ILL #1450
    {150769432, "f_ill_08"}, // ILL #1451
    {22319115, "f_ill_08"}, // ILL #1452
    {81054788, "f_ill_08"}, // ILL #1453
    {138408952, "f_ill_08"}, // ILL #1454
    {71092214, "f_ill_08"}, // ILL #1455
    {88182754, "f_ill_08"}, // ILL #1456
    {81915590, "f_ill_08"}, // ILL #1457
    {78109956, "f_ill_08"}, // ILL #1458
    {77826026, "f_ill_08"}, // ILL #1459
    {38539501, "f_ill_08"}, // ILL #1462
    {49072489, "f_ill_08"}, // ILL #1463
    {13586257, "f_ill_08"}, // ILL #1464
    {135841502, "f_ill_08"}, // ILL #1465
    {102341189, "f_ill_08"}, // ILL #1466
    {66030276, "f_ill_08"}, // ILL #1467
    {14886389, "f_ill_08"}, // ILL #1468
    {14031915, "f_ill_08"}, // ILL #1469
    {51969337, "f_ill_08"}, // ILL #1470
    {137580242, "f_ill_08"}, // ILL #1471
    {68945964, "f_ill_08"}, // ILL #1472
    {82770414, "f_ill_08"}, // ILL #1473
    {90607244, "f_ill_08"}, // ILL #1474
    {89334441, "f_ill_08"}, // ILL #1476
    {76526124, "f_ill_08"}, // ILL #1477
    {63702523, "f_ill_08"}, // ILL #1478
    {19975734, "f_ill_08"}, // ILL #1479
    {136014006, "f_ill_08"}, // ILL #1480
    {79805089, "f_ill_08"}, // ILL #1481
    {62556400, "f_ill_08"}, // ILL #1482
    {64000239, "f_ill_08"}, // ILL #1483
    {15200589, "f_ill_07"}, // ILL #1484
    {58076712, "f_ill_07"}, // ILL #1485
    {74868652, "f_ill_07"}, // ILL #1486
    {49980792, "f_ill_07"}, // ILL #1487
    {31288058, "f_ill_07"}, // ILL #1488
    {118999712, "f_ill_07"}, // ILL #1489
    {87161324, "f_ill_07"}, // ILL #1490
    {81113689, "f_ill_07"}, // ILL #1491
    {64530439, "f_ill_07"}, // ILL #1492
    {63917440, "f_ill_07"}, // ILL #1493
    {74247385, "f_ill_07"}, // ILL #1494
    {97159916, "f_ill_07"}, // ILL #1495
    {93340783, "f_xd_35"}, // Cimmerian Shade
    {74172530, "f_ill_07"}, // ILL #1497
    {127156357, "f_ill_07"}, // ILL #1498
    {110301293, "f_ill_07"}, // ILL #1499
    {135218831, "f_ill_07"}, // ILL #1500
    {72315402, "f_lref_01"}, // Arcturus
    {103459291, "f_ill_07"}, // ILL #1502
    {122114497, "f_ill_07"}, // ILL #1503
    {85215661, "f_ill_07"}, // ILL #1504
    {117036430, "f_ill_07"}, // ILL #1505
    {101457191, "f_ill_07"}, // ILL #1506
    {73214186, "f_ill_07"}, // ILL #1507
    {93047679, "f_ill_07"}, // ILL #1508
    {13654267, "f_ill_07"}, // ILL #1509
    {72501677, "f_ill_07"}, // ILL #1510
    {95698500, "f_ill_07"}, // ILL #1511
    {124301382, "f_ill_07"}, // ILL #1512
    {149696767, "f_ill_07"}, // ILL #1513
    {65993404, "f_ill_07"}, // ILL #1514
    {94305159, "f_ill_07"}, // ILL #1515
    {69685815, "f_lref_02"}, // Sonic Wave Infinity
    {37551189, "f_ill_07"}, // ILL #1517
    {69135570, "f_ill_07"}, // ILL #1519
    {126113682, "f_ill_07"}, // ILL #1520
    {19965174, "f_ill_07"}, // ILL #1521
    {29367471, "f_ill_07"}, // ILL #1522
    {66494504, "f_ill_07"}, // ILL #1523
    {148472617, "f_ill_07"}, // ILL #1524
    {72675920, "f_ill_07"}, // ILL #1525
    {153861977, "f_ill_07"}, // ILL #1526
    {8541165, "f_ill_07"}, // ILL #1527
    {117186057, "f_ill_07"}, // ILL #1528
    {62244239, "f_ill_07"}, // ILL #1529
    {89334559, "f_ill_07"}, // ILL #1530
    {84513523, "f_ill_07"}, // ILL #1531
    {132571890, "f_ill_07"}, // ILL #1532
    {122394881, "f_ill_07"}, // ILL #1533
    {29905130, "f_ill_07"}, // ILL #1534
    {72901507, "f_ill_07"}, // ILL #1535
    {145996704, "f_ill_07"}, // ILL #1536
    {78503480, "f_ill_07"}, // ILL #1537
    {115711442, "f_ill_07"}, // ILL #1539
    {57884601, "f_ill_07"}, // ILL #1540
    {86957603, "f_ill_07"}, // ILL #1541
    {80137265, "f_ill_07"}, // ILL #1542
    {51374557, "f_ill_07"}, // ILL #1543
    {72687072, "f_ill_07"}, // ILL #1544
    {72675729, "f_ill_07"}, // ILL #1545
    {125027517, "f_ill_07"}, // ILL #1546
    {151938795, "f_ill_07"}, // ILL #1547
    {121778835, "f_ill_07"}, // ILL #1548
    {78252483, "f_ill_07"}, // ILL #1549
    {71025973, "f_ill_07"}, // ILL #1550
    {59345040, "f_ill_07"}, // ILL #1551
    {91859574, "f_ill_07"}, // ILL #1552
    {56703118, "f_ill_07"}, // ILL #1553
    {130411759, "f_ill_07"}, // ILL #1554
    {122586373, "f_ill_07"}, // ILL #1556
    {37364486, "f_ill_07"}, // ILL #1557
    {121781220, "f_ill_07"}, // ILL #1559
    {25232346, "f_ill_07"}, // ILL #1561
    {75227710, "f_ill_07"}, // ILL #1562
    {85493379, "f_ill_07"}, // ILL #1563
    {50475499, "f_ill_07"}, // ILL #1564
    {73869744, "f_ill_07"}, // ILL #1565
    {68904235, "f_ill_07"}, // ILL #1566
    {65679976, "f_ill_07"}, // ILL #1567
    {71434979, "f_ill_07"}, // ILL #1568
    {114444683, "f_ill_07"}, // ILL #1569
    {58268583, "f_ill_07"}, // ILL #1570
    {74115282, "f_ill_07"}, // ILL #1571
    {70377460, "f_ill_07"}, // ILL #1572
    {133947619, "f_ill_07"}, // ILL #1573
    {66158730, "f_ill_07"}, // ILL #1574
    {35497549, "f_ill_07"}, // ILL #1575
    {63319515, "f_ill_07"}, // ILL #1576
    {58224725, "f_ill_07"}, // ILL #1577
    {48336706, "f_ill_07"}, // ILL #1579
    {92244153, "f_ill_07"}, // ILL #1580
    {87398437, "f_ill_07"}, // ILL #1581
    {80239633, "f_ill_07"}, // ILL #1582
    {5370278, "f_ill_07"}, // ILL #1583
    {72744364, "f_ill_07"}, // ILL #1584
    {34109118, "f_ill_07"}, // ILL #1585
    {71473221, "f_ill_07"}, // ILL #1586
    {72900436, "f_ill_07"}, // ILL #1587
    {96260031, "f_ill_07"}, // ILL #1589
    {5700934, "f_ill_07"}, // ILL #1590
    {8814333, "f_ill_06"}, // ILL #1591
    {29386981, "f_ill_06"}, // ILL #1592
    {118418230, "f_ill_06"}, // ILL #1594
    {107200423, "f_ill_06"}, // ILL #1595
    {20206939, "f_ill_06"}, // ILL #1596
    {58176589, "f_ill_06"}, // ILL #1597
    {87162825, "f_ill_06"}, // ILL #1598
    {49856549, "f_ill_06"}, // ILL #1599
    {90490140, "f_ill_06"}, // ILL #1600
    {9303455, "f_ill_06"}, // ILL #1601
    {18633328, "f_ill_06"}, // ILL #1602
    {76802790, "f_ill_06"}, // ILL #1603
    {114090622, "f_ill_06"}, // ILL #1604
    {17190074, "f_ill_06"}, // ILL #1605
    {55383142, "f_ill_06"}, // ILL #1606
    {58161496, "f_lref_03"}, // Renevant
    {73720870, "f_ill_06"}, // ILL #1609
    {74764660, "f_ill_06"}, // ILL #1611
    {56337646, "f_ill_06"}, // ILL #1612
    {7042137, "f_ill_06"}, // ILL #1613
    {71059283, "f_ill_06"}, // ILL #1614
    {22454862, "f_ill_06"}, // ILL #1616
    {77838328, "f_ill_06"}, // ILL #1617
    {55056612, "f_ill_06"}, // ILL #1619
    {35860476, "f_ill_06"}, // ILL #1620
    {107083834, "f_ill_06"}, // ILL #1621
    {72685102, "f_ill_06"}, // ILL #1622
    {89334392, "f_ill_06"}, // ILL #1623
    {69096905, "f_ill_06"}, // ILL #1624
    {30551916, "f_ill_06"}, // ILL #1625
    {57600307, "f_xd_66"}, // Cognition
    {68996165, "f_ill_06"}, // ILL #1627
    {141391087, "f_ill_06"}, // ILL #1628
    {67022518, "f_ill_06"}, // ILL #1629
    {90260967, "f_ill_06"}, // ILL #1631
    {10550247, "f_ill_06"}, // ILL #1632
    {58802973, "f_ill_06"}, // ILL #1633
    {72709881, "f_ill_06"}, // ILL #1634
    {70484977, "f_ill_06"}, // ILL #1635
    {15913450, "f_ill_06"}, // ILL #1636
    {55047609, "f_ill_06"}, // ILL #1637
    {71129776, "f_ill_06"}, // ILL #1638
    {14103875, "f_ill_06"}, // ILL #1639
    {68073810, "f_ill_06"}, // ILL #1640
    {58150142, "f_xd_71"}, // Akashic Records
    {71220733, "f_ill_06"}, // ILL #1642
    {4749156, "f_ill_06"}, // ILL #1643
    {142968627, "f_ill_06"}, // ILL #1644
    {128997817, "f_ill_06"}, // ILL #1645
    {104332406, "f_ill_06"}, // ILL #1646
    {72628634, "f_ill_06"}, // ILL #1647
    {57649651, "f_ill_06"}, // ILL #1648
    {58501031, "f_ill_06"}, // ILL #1649
    {75080274, "f_ill_06"}, // ILL #1650
    {52310333, "f_lref_35"}, // Lucid Nightmares
    {76318223, "f_ill_06"}, // ILL #1652
    {67646275, "f_ill_06"}, // ILL #1653
    {57828784, "f_xd_89"}, // The Rupture
    {19761735, "f_ill_06"}, // ILL #1655
    {124452891, "f_ill_06"}, // ILL #1656
    {8965065, "f_ill_06"}, // ILL #1657
    {45479850, "f_ill_06"}, // ILL #1658
    {63974440, "f_ill_06"}, // ILL #1659
    {59388623, "f_ill_06"}, // ILL #1660
    {66053793, "f_ill_06"}, // ILL #1661
    {68600127, "f_ill_06"}, // ILL #1662
    {72060352, "f_ill_06"}, // ILL #1663
    {115297328, "f_ill_06"}, // ILL #1664
    {167264, "f_ill_06"}, // ILL #1665
    {83024980, "f_ill_06"}, // ILL #1666
    {42679047, "f_ill_06"}, // ILL #1667
    {150306972, "f_ill_06"}, // ILL #1668
    {87623297, "f_ill_06"}, // ILL #1670
    {73439567, "f_ill_06"}, // ILL #1671
    {37247209, "f_ill_06"}, // ILL #1672
    {117275433, "f_ill_06"}, // ILL #1673
    {52955167, "f_deimos_npesta"}, // Deimos, EndLevel, verified by npesta
    {76264681, "f_ill_06"}, // ILL #1675
    {6296691, "f_ill_06"}, // ILL #1676
    {76019262, "f_ill_06"}, // ILL #1677
    {97022462, "f_ill_06"}, // ILL #1678
    {51777601, "f_ill_06"}, // ILL #1679
    {72686773, "f_ill_06"}, // ILL #1680
    {69078692, "f_ill_05"}, // ILL #1681
    {29841521, "f_ill_05"}, // ILL #1682
    {50699777, "f_ill_05"}, // ILL #1683
    {82947940, "f_ill_05"}, // ILL #1684
    {46763581, "f_lref_05"}, // Kowareta
    {73869074, "f_ill_05"}, // ILL #1686
    {73640543, "f_ill_05"}, // ILL #1687
    {43405071, "f_ill_05"}, // ILL #1688
    {68073800, "f_ill_05"}, // ILL #1689
    {13692274, "f_ill_05"}, // ILL #1690
    {15631343, "f_ill_05"}, // ILL #1691
    {72901053, "f_ill_05"}, // ILL #1692
    {115001297, "f_ill_05"}, // ILL #1693
    {109957812, "f_ill_05"}, // ILL #1694
    {39536121, "f_ill_05"}, // ILL #1695
    {67681044, "f_ill_05"}, // ILL #1696
    {108635465, "f_ill_05"}, // ILL #1697
    {38403655, "f_ill_05"}, // ILL #1698
    {26751523, "f_ill_05"}, // ILL #1699
    {52919433, "f_ill_05"}, // ILL #1700
    {87573378, "f_ill_05"}, // ILL #1701
    {73733653, "f_ill_05"}, // ILL #1702
    {38655495, "f_lref_07"}, // Plasma Pulse Finale
    {1692577, "f_ill_05"}, // ILL #1704
    {32670848, "f_ill_05"}, // ILL #1705
    {63594498, "f_ill_05"}, // ILL #1706
    {32850154, "f_ill_05"}, // ILL #1707
    {82286272, "f_ill_05"}, // ILL #1708
    {37641709, "f_ill_05"}, // ILL #1709
    {135303506, "f_ill_05"}, // ILL #1710
    {111181714, "f_ill_05"}, // ILL #1711
    {36344957, "f_ill_05"}, // ILL #1712
    {145619864, "f_ill_05"}, // ILL #1713
    {26128597, "f_ill_05"}, // ILL #1714
    {47079117, "f_ill_05"}, // ILL #1715
    {66066923, "f_ill_05"}, // ILL #1716
    {79963904, "f_ill_05"}, // ILL #1717
    {39832454, "f_ill_05"}, // ILL #1718
    {16979283, "f_ill_05"}, // ILL #1719
    {40205952, "f_ill_05"}, // ILL #1720
    {7874319, "f_ill_05"}, // ILL #1721
    {16712664, "f_ill_05"}, // ILL #1722
    {32119065, "f_ill_05"}, // ILL #1723
    {40292513, "f_ill_05"}, // ILL #1724
    {66608383, "f_ill_05"}, // ILL #1725
    {46463159, "f_ill_05"}, // ILL #1726
    {42117203, "f_ill_05"}, // ILL #1727
    {88355365, "f_ill_05"}, // ILL #1728
    {114480580, "f_ill_05"}, // ILL #1729
    {127813246, "f_ill_05"}, // ILL #1730
    {126744304, "f_ill_05"}, // ILL #1731
    {36481214, "f_ill_05"}, // ILL #1732
    {87433216, "f_ill_05"}, // ILL #1733
    {141090315, "f_ill_05"}, // ILL #1734
    {33728111, "f_ill_05"}, // ILL #1735
    {123999184, "f_ill_05"}, // ILL #1736
    {68408240, "f_ill_05"}, // ILL #1738
    {34310543, "f_ill_05"}, // ILL #1739
    {67556163, "f_ill_05"}, // ILL #1740
    {84161848, "f_ill_05"}, // ILL #1741
    {78751922, "f_ill_05"}, // ILL #1742
    {9191699, "f_ill_05"}, // ILL #1743
    {55017403, "f_ill_05"}, // ILL #1744
    {96055287, "f_ill_05"}, // ILL #1745
    {63065973, "f_ill_05"}, // ILL #1747
    {11369520, "f_ill_05"}, // ILL #1748
    {93424837, "f_ill_05"}, // ILL #1749
    {30520899, "f_ill_05"}, // ILL #1750
    {71142792, "f_ill_05"}, // ILL #1751
    {2904369, "f_ill_05"}, // ILL #1752
    {9872528, "f_ill_05"}, // ILL #1753
    {30353499, "f_ill_05"}, // ILL #1754
    {54454745, "f_ill_05"}, // ILL #1755
    {76388841, "f_ill_05"}, // ILL #1756
    {33955615, "f_ill_05"}, // ILL #1757
    {37916014, "f_ill_05"}, // ILL #1759
    {82459969, "f_ill_05"}, // ILL #1760
    {8283620, "f_ill_05"}, // ILL #1761
    {65372614, "f_ill_05"}, // ILL #1762
    {5289002, "f_ill_05"}, // ILL #1763
    {141885902, "f_ill_05"}, // ILL #1764
    {15865988, "f_ill_05"}, // ILL #1765
    {32969607, "f_lref_08"}, // Devil Vortex
    {25445836, "f_ill_05"}, // ILL #1767
    {72900294, "f_ill_05"}, // ILL #1768
    {24234025, "f_ill_05"}, // ILL #1769
    {26647581, "f_ill_05"}, // ILL #1770
    {80136931, "f_ill_05"}, // ILL #1771
    {66249541, "f_ill_05"}, // ILL #1772
    {66422883, "f_ill_05"}, // ILL #1773
    {66786332, "f_ill_05"}, // ILL #1774
    {38609302, "f_ill_05"}, // ILL #1775
    {38301470, "f_ill_05"}, // ILL #1776
    {37398911, "f_ill_05"}, // ILL #1778
    {90261165, "f_ill_05"}, // ILL #1779
    {146604085, "f_ill_05"}, // ILL #1780
    {13551870, "f_ill_05"}, // ILL #1781
    {122276603, "f_ill_05"}, // ILL #1782
    {126113675, "f_ill_05"}, // ILL #1783
    {93292011, "f_ill_05"}, // ILL #1784
    {16474026, "f_ill_05"}, // ILL #1785
    {27122654, "f_lref_10"}, // Artificial Ascent
    {39177823, "f_ill_05"}, // ILL #1787
    {13635355, "f_ill_05"}, // ILL #1788
    {7909461, "f_ill_05"}, // ILL #1789
    {127817201, "f_ill_05"}, // ILL #1790
    {134518756, "f_ill_05"}, // ILL #1791
    {11561301, "f_ill_05"}, // ILL #1792
    {32774197, "f_ill_05"}, // ILL #1793
    {8351425, "f_ill_05"}, // ILL #1794
    {96365122, "f_ill_05"}, // ILL #1795
    {90490120, "f_ill_05"}, // ILL #1796
    {79004787, "f_ill_05"}, // ILL #1797
    {22459415, "f_ill_05"}, // ILL #1798
    {131824952, "f_ill_05"}, // ILL #1799
    {15534262, "f_ill_05"}, // ILL #1800
    {60603962, "f_ill_05"}, // ILL #1801
    {35612682, "f_ill_05"}, // ILL #1802
    {74331921, "f_ill_05"}, // ILL #1803
    {10022373, "f_ill_05"}, // ILL #1804
    {139242513, "f_ill_05"}, // ILL #1805
    {37163144, "f_ill_05"}, // ILL #1806
    {80137875, "f_ill_05"}, // ILL #1807
    {74764711, "f_ill_05"}, // ILL #1808
    {64184336, "f_ill_05"}, // ILL #1809
    {7380024, "f_ill_05"}, // ILL #1810
    {109148698, "f_ill_05"}, // ILL #1811
    {29723629, "f_ill_05"}, // ILL #1812
    {15906355, "f_ill_05"}, // ILL #1813
    {32605682, "f_ill_05"}, // ILL #1814
    {10207012, "f_ill_05"}, // ILL #1815
    {34489220, "f_ill_05"}, // ILL #1816
    {96794070, "f_ill_05"}, // ILL #1817
    {150366216, "f_ill_05"}, // ILL #1818
    {17954134, "f_ill_05"}, // ILL #1819
    {37167852, "f_ill_05"}, // ILL #1820
    {74457817, "f_ill_05"}, // ILL #1821
    {75455747, "f_ill_05"}, // ILL #1822
    {37361518, "f_ill_05"}, // ILL #1823
    {6440824, "f_ill_05"}, // ILL #1824
    {9840721, "f_ill_05"}, // ILL #1825
    {56115752, "f_ill_05"}, // ILL #1826
    {9598188, "f_ill_05"}, // ILL #1827
    {50615327, "f_ill_05"}, // ILL #1828
    {121777959, "f_ill_05"}, // ILL #1829
    {25176489, "f_ill_05"}, // ILL #1831
    {22183448, "f_ill_05"}, // ILL #1832
    {1940096, "f_ill_05"}, // ILL #1833
    {20642563, "f_ill_05"}, // ILL #1834
    {24782018, "f_ill_05"}, // ILL #1835
    {9848951, "f_ill_05"}, // ILL #1836
    {9141622, "f_ill_05"}, // ILL #1837
    {79943998, "f_ill_05"}, // ILL #1838
    {22354595, "f_ill_05"}, // ILL #1839
    {85793352, "f_ill_05"}, // ILL #1840
    {55260777, "f_ill_05"}, // ILL #1841
    {139099254, "f_ill_05"}, // ILL #1842
    {6692316, "f_ill_05"}, // ILL #1843
    {19759411, "f_lref_18"}, // Phobos
    {5950730, "f_ill_05"}, // ILL #1845
    {77154347, "f_ill_05"}, // ILL #1846
    {82450606, "f_ill_05"}, // ILL #1847
    {107584069, "f_ill_05"}, // ILL #1848
    {90261135, "f_ill_05"}, // ILL #1849
    {126113685, "f_ill_05"}, // ILL #1850
    {84046794, "f_ill_05"}, // ILL #1851
    {16567029, "f_ill_05"}, // ILL #1852
    {73292117, "f_ill_05"}, // ILL #1853
    {83619193, "f_ill_05"}, // ILL #1854
    {19368913, "f_ill_05"}, // ILL #1855
    {20584879, "f_ill_05"}, // ILL #1856
    {8164937, "f_ill_05"}, // ILL #1857
    {90132845, "f_ill_05"}, // ILL #1858
    {76232543, "f_ill_05"}, // ILL #1859
    {6126068, "f_ill_05"}, // ILL #1860
    {23262780, "f_lref_19"}, // Sakupen Hell
    {131826373, "f_ill_05"}, // ILL #1862
    {18078445, "f_ill_05"}, // ILL #1863
    {149027, "f_ill_05"}, // ILL #1864
    {110183572, "f_ill_05"}, // ILL #1865
    {29566456, "f_ill_05"}, // ILL #1866
    {15904483, "f_ill_05"}, // ILL #1867
    {90261086, "f_ill_05"}, // ILL #1868
    {29066567, "f_ill_05"}, // ILL #1869
    {72687012, "f_ill_05"}, // ILL #1870
    {19451035, "f_ill_05"}, // ILL #1871
    {9913342, "f_ill_05"}, // ILL #1872
    {23579781, "f_ill_05"}, // ILL #1873
    {4856698, "f_ill_05"}, // ILL #1874
    {59575654, "f_ill_05"}, // ILL #1875
    {21105100, "f_ill_05"}, // ILL #1876
    {88091773, "f_ill_05"}, // ILL #1877
    {90894825, "f_ill_05"}, // ILL #1878
    {26751794, "f_ill_05"}, // ILL #1879
    {43209316, "f_ill_05"}, // ILL #1881
    {32375575, "f_ill_05"}, // ILL #1882
    {836465, "f_ill_04"}, // ILL #1883
    {10485394, "f_ill_04"}, // ILL #1884
    {82877640, "f_ill_04"}, // ILL #1885
    {75017572, "f_ill_04"}, // ILL #1886
    {14820008, "f_ill_04"}, // ILL #1888
    {27928441, "f_ill_04"}, // ILL #1889
    {102659070, "f_ill_04"}, // ILL #1890
    {25449475, "f_ill_04"}, // ILL #1891
    {13429739, "f_ill_04"}, // ILL #1892
    {130319832, "f_ill_04"}, // ILL #1893
    {10319552, "f_ill_04"}, // ILL #1894
    {19788120, "f_ill_04"}, // ILL #1895
    {6492026, "f_ill_04"}, // ILL #1896
    {10371273, "f_ill_04"}, // ILL #1897
    {126113673, "f_ill_04"}, // ILL #1898
    {81907518, "f_ill_04"}, // ILL #1899
    {4397844, "f_ill_04"}, // ILL #1900
    {10274816, "f_ill_04"}, // ILL #1901
    {16546377, "f_ill_04"}, // ILL #1902
    {20329544, "f_ill_04"}, // ILL #1903
    {4667203, "f_ill_04"}, // ILL #1904
    {82564607, "f_ill_04"}, // ILL #1905
    {142625101, "f_ill_04"}, // ILL #1906
    {7547535, "f_ill_04"}, // ILL #1907
    {116385581, "f_ill_04"}, // ILL #1908
    {169913, "f_ill_04"}, // ILL #1909
    {174721, "f_ill_04"}, // ILL #1910
    {22279525, "f_ill_04"}, // ILL #1911
    {51430121, "f_ill_04"}, // ILL #1912
    {8261642, "f_ill_04"}, // ILL #1913
    {21982711, "f_ill_04"}, // ILL #1914
    {215160, "f_ill_04"}, // ILL #1915
    {5204981, "f_ill_04"}, // ILL #1916
    {9188680, "f_ill_04"}, // ILL #1917
    {122010176, "f_ill_04"}, // ILL #1918
    {4817836, "f_ill_04"}, // ILL #1919
    {26754442, "f_ill_04"}, // ILL #1920
    {9288610, "f_ill_04"}, // ILL #1921
    {15149883, "f_ill_04"}, // ILL #1922
    {6538958, "f_ill_04"}, // ILL #1923
    {13357968, "f_ill_04"}, // ILL #1924
    {61695319, "f_ill_04"}, // ILL #1925
    {24924049, "f_ill_04"}, // ILL #1926
    {4719607, "f_ill_04"}, // ILL #1927
    {35255032, "f_ill_04"}, // ILL #1928
    {58715681, "f_ill_04"}, // ILL #1929
    {9654195, "f_ill_04"}, // ILL #1930
    {131826117, "f_ill_04"}, // ILL #1931
    {21730895, "f_ill_04"}, // ILL #1932
    {20954714, "f_ill_04"}, // ILL #1933
    {8619099, "f_ill_04"}, // ILL #1934
    {24584364, "f_ill_04"}, // ILL #1935
    {8629142, "f_ill_04"}, // ILL #1936
    {142942, "f_ill_04"}, // ILL #1937
    {90635764, "f_ill_04"}, // ILL #1938
    {19857218, "f_ill_04"}, // ILL #1939
    {82481731, "f_ill_04"}, // ILL #1940
    {124404563, "f_ill_04"}, // ILL #1941
    {139892330, "f_ill_04"}, // ILL #1942
    {15082303, "f_ill_04"}, // ILL #1943
    {8813490, "f_ill_04"}, // ILL #1944
    {971298, "f_ill_04"}, // ILL #1945
    {458293, "f_ill_04"}, // ILL #1946
    {9565213, "f_ill_04"}, // ILL #1947
    {148711902, "f_ill_04"}, // ILL #1948
    {903339, "f_ill_04"}, // ILL #1949
    {9485877, "f_ill_04"}, // ILL #1950
    {2374518, "f_ill_04"}, // ILL #1951
    {506624, "f_ill_04"}, // ILL #1952
    {10589667, "f_ill_04"}, // ILL #1953
    {126497983, "f_ill_04"}, // ILL #1954
    {27926824, "f_ill_03"}, // ILL #1955
    {87058183, "f_ill_03"}, // ILL #1956
    {8393833, "f_ill_03"}, // ILL #1957
    {9121485, "f_ill_03"}, // ILL #1958
    {846460, "f_ill_03"}, // ILL #1959
    {10661308, "f_ill_03"}, // ILL #1960
    {10463489, "f_ill_03"}, // ILL #1961
    {131827692, "f_ill_03"}, // ILL #1962
    {1334788, "f_ill_03"}, // ILL #1963
    {9133942, "f_ill_03"}, // ILL #1964
    {1376712, "f_ill_03"}, // ILL #1965
    {66849848, "f_ill_03"}, // ILL #1966
    {8232028, "f_ill_03"}, // ILL #1968
    {109284160, "f_ill_03"}, // ILL #1969
    {2487191, "f_ill_03"}, // ILL #1970
    {837706, "f_ill_03"}, // ILL #1971
    {51495182, "f_ill_03"}, // ILL #1972
    {31402255, "f_ill_03"}, // ILL #1973
    {4624465, "f_ill_03"}, // ILL #1974
    {124431126, "f_ill_03"}, // ILL #1975
    {176865, "f_ill_03"}, // ILL #1976
    {5705218, "f_ill_03"}, // ILL #1977
    {116334055, "f_ill_03"}, // ILL #1978
    {1740842, "f_ill_03"}, // ILL #1979
    {14564428, "f_ill_03"}, // ILL #1980
    {2241592, "f_ill_03"}, // ILL #1981
    {281422, "f_ill_03"}, // ILL #1982
    {9398044, "f_ill_03"}, // ILL #1983
    {296663, "f_ill_03"}, // ILL #1984
    {5205184, "f_ill_03"}, // ILL #1985
    {122013751, "f_ill_03"}, // ILL #1986
    {7464967, "f_ill_03"}, // ILL #1987
    {609128, "f_ill_03"}, // ILL #1988
    {122645973, "f_ill_03"}, // ILL #1989
    {106555763, "f_ill_03"}, // ILL #1990
    {4400615, "f_ill_03"}, // ILL #1991
    {7265140, "f_ill_03"}, // ILL #1992
    {5501973, "f_ill_03"}, // ILL #1993
    {5302968, "f_ill_03"}, // ILL #1994
    {5626926, "f_ill_03"}, // ILL #1995
    {75402472, "f_ill_03"}, // ILL #1996
    {82474579, "f_ill_03"}, // ILL #1997
    {6387031, "f_ill_03"}, // ILL #1998
    {4706930, "f_ill_03"}, // ILL #1999
    {5155022, "f_ill_03"}, // ILL #2000
    {44486050, "f_ill_03"}, // ILL #2001
    {26751906, "f_ill_03"}, // ILL #2002
    {698322, "f_ill_03"}, // ILL #2003
    {9229228, "f_ill_03"}, // ILL #2004
    {7787809, "f_ill_03"}, // ILL #2005
    {118085406, "f_ill_03"}, // ILL #2006
    {241225, "f_ill_03"}, // ILL #2007
    {291400, "f_ill_03"}, // ILL #2008
    {4003712, "f_ill_03"}, // ILL #2009
    {90219267, "f_ill_03"}, // ILL #2010
    {142113884, "f_ill_03"}, // ILL #2011
    {151941, "f_ill_03"}, // ILL #2012
    {3315560, "f_ill_03"}, // ILL #2013
    {9172166, "f_ill_03"}, // ILL #2014
    {63517587, "f_ill_03"}, // ILL #2015
    {209961, "f_ill_03"}, // ILL #2016
    {8064617, "f_ill_03"}, // ILL #2017
    {5875928, "f_ill_03"}, // ILL #2018
    {841021, "f_ill_03"}, // ILL #2019
    {128416679, "f_ill_03"}, // ILL #2020
    {863294, "f_ill_03"}, // ILL #2021
    {69936244, "f_ill_03"}, // ILL #2022
    {2627698, "f_ill_03"}, // ILL #2023
    {241963, "f_ill_03"}, // ILL #2024
    {127291671, "f_ill_03"}, // ILL #2025
    {918766, "f_ill_03"}, // ILL #2026
    {2318912, "f_ill_03"}, // ILL #2027
    {4907904, "f_ill_03"}, // ILL #2028
    {396845, "f_ill_03"}, // ILL #2029
    {435107, "f_ill_03"}, // ILL #2030
    {128736282, "f_ill_03"}, // ILL #2031
    {21721904, "f_ill_03"}, // ILL #2032
    {6265506, "f_ill_03"}, // ILL #2033
    {2000451, "f_ill_03"}, // ILL #2034
    {260693, "f_ill_03"}, // ILL #2035
    {593588, "f_ill_03"}, // ILL #2036
    {223454, "f_ill_03"}, // ILL #2037
    {523638, "f_ill_03"}, // ILL #2038
    {90490225, "f_ill_03"}, // ILL #2039
    {72687179, "f_ill_03"}, // ILL #2040
    {296413, "f_ill_03"}, // ILL #2041
    {437388, "f_ill_03"}, // ILL #2042
    {636650, "f_ill_03"}, // ILL #2043
    {126387745, "f_ill_03"}, // ILL #2044
    {793873, "f_ill_03"}, // ILL #2045
    {1893509, "f_ill_03"}, // ILL #2046
    {124550938, "f_ill_03"}, // ILL #2047
    {21440, "f_ill_03"}, // ILL #2048
    {209573, "f_ill_03"}, // ILL #2049
    {68243625, "f_ill_03"}, // ILL #2050
    {228656, "f_ill_03"}, // ILL #2051
    {198853, "f_ill_03"}, // ILL #2052
    {169125, "f_ill_03"}, // ILL #2053
    {1782468, "f_ill_03"}, // ILL #2054
    {130306240, "f_ill_03"}, // ILL #2055
    {241920, "f_ill_03"}, // ILL #2056
    {369100, "f_ill_03"}, // ILL #2057
    {2339332, "f_ill_03"}, // ILL #2058
    {253929, "f_ill_03"}, // ILL #2059
    {637077, "f_ill_03"}, // ILL #2060
    {727565, "f_ill_03"}, // ILL #2061
    {4006138, "f_ill_03"}, // ILL #2062
    {179906, "f_ill_03"}, // ILL #2063
    {1473155, "f_ill_03"}, // ILL #2064
    {131227, "f_ill_03"}, // ILL #2065
    {48524, "f_ill_03"}, // ILL #2066
    {330157, "f_ill_03"}, // ILL #2067
    {266807, "f_ill_03"}, // ILL #2068
    {1946486, "f_ill_03"}, // ILL #2069
    {282776, "f_ill_03"}, // ILL #2070
    {149105584, "f_ill_03"}, // ILL #2071
    {4545425, "f_ill_03"}, // ILL #2072
    {179832, "f_ill_03"}, // ILL #2073
    {171334, "f_ill_03"}, // ILL #2074
    {105843, "f_ill_03"}, // ILL #2075
    {82287758, "f_ill_03"}, // ILL #2076
    {5582149, "f_ill_03"}, // ILL #2077
    {238878, "f_ill_02"}, // ILL #2078
    {928589, "f_ill_02"}, // ILL #2079
    {19617, "f_ill_02"}, // ILL #2080
    {108864, "f_ill_02"}, // ILL #2081
    {269386, "f_ill_02"}, // ILL #2082
    {26754437, "f_ill_02"}, // ILL #2083
    {84619534, "f_ill_02"}, // ILL #2084
    {1299298, "f_ill_02"}, // ILL #2085
    {355313, "f_ill_02"}, // ILL #2086
    {400123, "f_ill_02"}, // ILL #2087
    {143610390, "f_ill_02"}, // ILL #2088
    {232985, "f_ill_02"}, // ILL #2089
    {205616, "f_ill_02"}, // ILL #2090
    {2091905, "f_ill_02"}, // ILL #2091
    {719806, "f_ill_02"}, // ILL #2092
    {88294, "f_ill_02"}, // ILL #2093
    {249090, "f_ill_02"}, // ILL #2094
    {535596, "f_ill_02"}, // ILL #2095
    {356089, "f_ill_02"}, // ILL #2096
    {328342, "f_ill_02"}, // ILL #2097
    {254828, "f_ill_02"}, // ILL #2098
    {116910113, "f_ill_02"}, // ILL #2099
    {163036, "f_ill_02"}, // ILL #2100
    {642147, "f_ill_02"}, // ILL #2101
    {474695, "f_ill_02"}, // ILL #2102
    {23139, "f_ill_02"}, // ILL #2103
    {127091083, "f_ill_02"}, // ILL #2104
    {143202134, "f_ill_02"}, // ILL #2105
    {54607341, "f_ill_02"}, // ILL #2106
    {642164, "f_ill_02"}, // ILL #2107
    {282204, "f_ill_02"}, // ILL #2108
    {7170655, "f_ill_02"}, // ILL #2109
    {112482, "f_ill_02"}, // ILL #2110
    {123354, "f_ill_02"}, // ILL #2111
    {218652, "f_ill_02"}, // ILL #2112
    {232002, "f_ill_02"}, // ILL #2113
    {145640122, "f_ill_02"}, // ILL #2114
    {82961922, "f_ill_02"}, // ILL #2115
    {133583730, "f_ill_02"}, // ILL #2116
    {51055, "f_ill_02"}, // ILL #2117
    {440321, "f_ill_02"}, // ILL #2118
    {193345, "f_ill_02"}, // ILL #2119
    {709191, "f_ill_02"}, // ILL #2120
    {194773, "f_ill_02"}, // ILL #2121
    {456448, "f_ill_02"}, // ILL #2122
    {321989, "f_ill_02"}, // ILL #2123
    {144434, "f_ill_02"}, // ILL #2124
    {184880, "f_ill_02"}, // ILL #2125
    {124010, "f_ill_02"}, // ILL #2126
    {253010, "f_ill_02"}, // ILL #2127
    {153697, "f_ill_02"}, // ILL #2128
    {375080, "f_ill_02"}, // ILL #2129
    {449683, "f_ill_02"}, // ILL #2130
    {326623, "f_ill_02"}, // ILL #2131
    {29387496, "f_ill_02"}, // ILL #2132
    {507351, "f_ill_02"}, // ILL #2133
    {125771725, "f_ill_02"}, // ILL #2134
    {189521, "f_ill_02"}, // ILL #2135
    {126087423, "f_ill_02"}, // ILL #2136
    {164422, "f_ill_02"}, // ILL #2137
    {221908, "f_ill_02"}, // ILL #2138
    {84619568, "f_ill_02"}, // ILL #2139
    {88356137, "f_ill_02"}, // ILL #2140
    {295984, "f_ill_02"}, // ILL #2141
    {180857, "f_ill_02"}, // ILL #2142
    {117818, "f_ill_02"}, // ILL #2143
    {83230559, "f_ill_02"}, // ILL #2144
    {324406, "f_ill_02"}, // ILL #2145
    {151778, "f_ill_02"}, // ILL #2146
    {91050, "f_ill_02"}, // ILL #2147
    {15010, "f_ill_02"}, // ILL #2148
    {2902, "f_ill_02"}, // ILL #2149
    {124502577, "f_ill_02"}, // ILL #2150
    {114069, "f_ill_02"}, // ILL #2151
    {125150975, "f_ill_02"}, // ILL #2152
    {122241, "f_ill_02"}, // ILL #2153
    {162360, "f_ill_02"}, // ILL #2154
    {173313, "f_ill_02"}, // ILL #2155
    {139804, "f_ill_02"}, // ILL #2156
    {133202, "f_ill_02"}, // ILL #2157
    {125156319, "f_ill_02"}, // ILL #2158
    {78709, "f_ill_02"}, // ILL #2159
    {123593082, "f_ill_02"}, // ILL #2160
    {127359, "f_ill_02"}, // ILL #2161
    {124090, "f_ill_02"}, // ILL #2162
    {236519, "f_ill_02"}, // ILL #2163
    {103412, "f_ill_02"}, // ILL #2164
    {120432, "f_ill_02"}, // ILL #2165
    {83284, "f_ill_02"}, // ILL #2166
    {72540, "f_ill_02"}, // ILL #2167
    {1834, "f_ill_02"}, // ILL #2168
    {93931, "f_ill_02"}, // ILL #2169
    {26754444, "f_ill_02"}, // ILL #2170
    {24273, "f_ill_02"}, // ILL #2171
    {126575620, "f_ill_02"}, // ILL #2172
    {267746, "f_ill_02"}, // ILL #2173
    {97527, "f_ill_02"}, // ILL #2174
    {334, "f_ill_02"}, // ILL #2175
    {111739, "f_ill_02"}, // ILL #2176
    {124554653, "f_ill_02"}, // ILL #2177
    {9548, "f_ill_02"}, // ILL #2178
    {41254, "f_ill_02"}, // ILL #2179
    {91402, "f_ill_02"}, // ILL #2180
    {613, "f_ill_02"}, // ILL #2181
    {56287, "f_ill_02"}, // ILL #2182
    {115640, "f_ill_02"}, // ILL #2183
    {2172, "f_ill_02"}, // ILL #2184
    {35809, "f_ill_02"}, // ILL #2185
    {12556, "f_ill_02"}, // ILL #2186
    {25824, "f_ill_02"}, // ILL #2187
    {2346, "f_ill_02"}, // ILL #2188
    {9173, "f_ill_02"}, // ILL #2189
    {670, "f_ill_02"}, // ILL #2190
    {1320, "f_ill_02"}, // ILL #2191
    {10109, "f_ill_02"}, // ILL #2192
    {5584, "f_ill_02"}, // ILL #2193
    {4380, "f_ill_02"}, // ILL #2194
    {72558, "f_ill_02"}, // ILL #2195
    {4266, "f_ill_01"}, // ILL #2196
    {660, "f_ill_01"}, // ILL #2197
    {1449, "f_ill_01"}, // ILL #2198
    {295, "f_ill_01"}, // ILL #2199
    {1063, "f_ill_01"}, // ILL #2200
    {230, "f_ill_01"}, // ILL #2201
    {828, "f_ill_01"}, // ILL #2202
    {7867, "f_ill_01"}, // ILL #2203
    {299, "f_ill_01"}, // ILL #2204
    {718, "f_ill_01"}, // ILL #2205
    {544, "f_ill_01"}, // ILL #2206
    {273, "f_ill_01"}, // ILL #2207
    {108554201, "f_ill_01"}, // ILL #2208
    {308, "f_ill_01"}, // ILL #2209
    {169, "f_ill_01"}, // ILL #2210
    {174, "f_ill_01"}, // ILL #2211
    {146, "f_ill_01"}, // ILL #2212
    {149, "f_ill_01"}, // ILL #2213
    {83583279, "f_ill_01"}, // ILL #2214
    {91181952, "f_ill_01"}, // ILL #2215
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
