.if DEBUG_OVERWORLD_MENU == TRUE
Debug_MessageEnd:
	waitmessage
	waitbuttonpress
	releaseall
	end

Debug_ShowFieldMessageStringVar4::
	special ShowFieldMessageStringVar4
	goto Debug_MessageEnd

Debug_CheatStart::
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_MART, 2
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 1
	setvar VAR_MAP_SCENE_ROUTE22, 1
	setvar VAR_MAP_SCENE_POKEMON_CENTER_TEALA, 1
	setflag FLAG_HIDE_RIVAL_IN_LAB
	setflag FLAG_HIDE_BULBASAUR_BALL
	setflag FLAG_HIDE_CHARMANDER_BALL
	setflag FLAG_HIDE_POKEDEX
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
	givemon SPECIES_BULBASAUR, 20, ITEM_NONE
	givemon SPECIES_CHARMANDER, 20, ITEM_NONE
	givemon SPECIES_SQUIRTLE, 20, ITEM_NONE
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_WORLD_MAP_PALLET_TOWN
	setflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	setflag FLAG_WORLD_MAP_PEWTER_CITY
	setflag FLAG_WORLD_MAP_CERULEAN_CITY
	setflag FLAG_WORLD_MAP_LAVENDER_TOWN
	setflag FLAG_WORLD_MAP_VERMILION_CITY
	setflag FLAG_WORLD_MAP_CELADON_CITY
	setflag FLAG_WORLD_MAP_FUCHSIA_CITY
	setflag FLAG_WORLD_MAP_CINNABAR_ISLAND
	setflag FLAG_WORLD_MAP_INDIGO_PLATEAU_EXTERIOR
	setflag FLAG_WORLD_MAP_SAFFRON_CITY
	setflag FLAG_WORLD_MAP_ONE_ISLAND
	setflag FLAG_WORLD_MAP_TWO_ISLAND
	setflag FLAG_WORLD_MAP_THREE_ISLAND
	setflag FLAG_WORLD_MAP_FOUR_ISLAND
	setflag FLAG_WORLD_MAP_FIVE_ISLAND
	setflag FLAG_WORLD_MAP_SEVEN_ISLAND
	setflag FLAG_WORLD_MAP_SIX_ISLAND
	setflag FLAG_WORLD_MAP_ROUTE4_POKEMON_CENTER_1F
	setflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	release
	end

Debug_FlagsNotSetOverworldConfigMessage::
	message Debug_FlagsNotSetOverworldConfigMessage_Text
	goto Debug_MessageEnd

Debug_FlagsNotSetOverworldConfigMessage_Text:
	.string "Feature unavailable!\n"
	.string "Please define a usable flag in:\l"
	.string "'include/config/overworld.h'!$"

Debug_FlagsNotSetBattleConfigMessage::
	message Debug_FlagsNotSetBattleConfigMessage_Text
	goto Debug_MessageEnd

Debug_FlagsNotSetBattleConfigMessage_Text:
	.string "Feature unavailable!\n"
	.string "Please define a usable flag in:\l"
	.string "'include/config/battle.h'!$"

Debug_BoxFilledMessage::
	message Debug_BoxFilledMessage_Text
	goto Debug_MessageEnd

Debug_BoxFilledMessage_Text:
	.string "Storage boxes filled!$"

Debug_EventScript_Script_1::
	givemon SPECIES_INDEEDEE, 5
	end

Debug_EventScript_Script_2::
	clearflag FLAG_PROCEEDED_ROUTE
	clearflag FLAG_FLAWED_ROUTE
	clearflag FLAG_SUNKEN_ANNE
	setvar VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR, 0
	warp MAP_SSANNE_2F_CORRIDOR, 0
	end

Debug_EventScript_Script_3::
	lock
	msgbox Debug_EventScript_Script_3_Text1
	setvar VAR_FORCE_BATTLE_MUSIC, MUS_BATTLE_REVOLUTION
	trainerbattle_no_intro TRAINER_TRICK_ROOM_TEST, Debug_EventScript_Script_3_Text2
	release
	end

Debug_EventScript_Script_3_Text1:
	.string "I FUCKING LOVE TRICK ROOM$"

Debug_EventScript_Script_3_Text2:
	.string "Hmm hmm!$"

Debug_EventScript_Script_4::
	lock
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Debug_EventScript_Script_4_Text_0, Debug_EventScript_Script_4_Text_1, Debug_EventScript_Script_4_Text_2, Debug_EventScript_Script_4_Text_G1, Debug_EventScript_Script_4_Text_G2, Debug_EventScript_Script_4_Text_M3
	switch VAR_RESULT
	case 0, Debug_EventScript_Script_4_3
	case 1, Debug_EventScript_Script_4_4
	case 2, Debug_EventScript_Script_4_5
	case 3, Debug_EventScript_Script_4_6
	case 4, Debug_EventScript_Script_4_7
	case 5, Debug_EventScript_Script_4_8
Debug_EventScript_Script_4_1:
	release
	end

Debug_EventScript_Script_4_3:
	trainerbattle_no_intro TRAINER_AN_ATTACK_THA_CARA, Debug_EventScript_Script_4_Text_3
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_4:
	trainerbattle_no_intro TRAINER_AN_ATTACK_THA_BRET, Debug_EventScript_Script_4_Text_4
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_5::
	fadescreen FADE_TO_WHITE
	fadenewbgm MUS_DUMMY
	delay 60
	setweather WEATHER_FOG_DIAGONAL
	doweather
	msgbox Debug_EventScript_Script_4_5_Text_0
	applymovement LOCALID_PLAYER, Debug_EventScript_Script_4_5_Movement_0
	getplayerxy VAR_0x8004, VAR_0x8005
	subvar VAR_0x8004, 7
	subvar VAR_0x8005, 5
	special HideAllObjectEventsExceptPlayer
	playse SE_PIN
	setlayouttiles LAYOUT_ENDLESS_OCEAN, VAR_0x8004, VAR_0x8005, 0, 0, 15, 11
	fadescreen FADE_FROM_WHITE
	delay 60
	playbgm MUS_HER, FALSE
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Debug_EventScript_Script_4_5_Text_1
	trainerbattle_no_intro TRAINER_ABYSS_QUEEN_ABBY, Debug_EventScript_Script_4_Text_5
	msgbox Debug_EventScript_Script_4_5_Text_2
	reloadmap
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_6:
	trainerbattle_no_intro TRAINER_RIVAL_GISELLE_TOWER, Debug_EventScript_Script_4_Text_4
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_7:
	trainerbattle_no_intro TRAINER_RIVAL_GISELLE_CONDO, Debug_EventScript_Script_4_Text_4
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_8:
	seteventmon SPECIES_MEWTHREE, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	goto Debug_EventScript_Script_4_1

Debug_EventScript_Script_4_5_Movement_0:
	face_down
	step_end

Debug_EventScript_Script_4_5_Text_0:
	.string "You eagerly await {COLOR BLUE}her{COLOR DARK_GRAY} presence\.\p"
	.string "Truly, {PAUSE 30}you think this is the best\n"
	.string "usage of your time.\p"
	.string ". {PAUSE 30}. {PAUSE 30}. {PAUSE 30}. {PAUSE 30}. {PAUSE 30}.\n"
	.string "{PAUSE 60}Is {COLOR BLUE}she{COLOR DARK_GRAY} here yet?\p"
	.string ". {PAUSE 30}. {PAUSE 30}. {PAUSE 30}. {PAUSE 30}. {PAUSE 30}.\n"
	.string "{COLOR RED}GET UP YOU DAMN DOOFUS!$"

Debug_EventScript_Script_4_5_Text_1:
	.string "ARCEUS, {COLOR BLUE}I{COLOR RED} WAS TRYING TO HAVE\n"
	.string "{COLOR BLUE}MY{COLOR RED} BEAUTY SLEEP!\p"
	.string "WHY DO YOU NEED {COLOR BLUE}ME{COLOR RED} ANYWAYS?\p"
	.string ". . . .{PAUSE 30}\n"
	.string "YOU WANT TO BATTLE {COLOR BLUE}MOI{COLOR RED}?\l"
	.string "BIG MISTAKE, HAND!\p"
	.string "DIDN'T ANYONE SAY TO NOT STICK YOUR\n"
	.string "NOSE TO {COLOR BLUE}SOMETHING{COLOR RED} IT DON'T BELONG?\p"
	.string "YET YOU'RE STILL WILLING TO SET\n"
	.string "THIS ALL UP. VERY IMPATIENT!\p"
	.string "BUT SINCE YOU'RE WILLING TO BATTLE\.{PAUSE 30}\n"
	.string "\.FOR SOME REASON\.\l"
	.string "YOU'LL GET ONE.\p"
	.string "BUT!{PAUSE 30}\n"
	.string "{COLOR BLUE}I'M{COLOR RED} NOT GONNA GO EASY >:)$"

Debug_EventScript_Script_4_5_Text_2:
	.string "INTRIGUING!\n"
	.string "YOU MANAGED TO BEAT {COLOR BLUE}ME{COLOR RED}!\p"
	.string "OK, LET'S WRAP THIS UP.\n"
	.string "WE'RE DONE.\p"
	.string "GO FIND SOMETHING ELSE TO DO!{PAUSE 60}\n"
	.string "THAT ISN'T SPARRING WITH {COLOR BLUE}ME{COLOR RED}!$"

Debug_EventScript_Script_4_Text_0:
	.string "CARA$"

Debug_EventScript_Script_4_Text_1:
	.string "BRET$"

Debug_EventScript_Script_4_Text_2:
	.string "ABBY$"

Debug_EventScript_Script_4_Text_G1:
	.string "GISELLE (T)$"

Debug_EventScript_Script_4_Text_G2:
	.string "GISELLE (C)$"

Debug_EventScript_Script_4_Text_M3:
	.string "MEWTHREE$"

Debug_EventScript_Script_4_Text_3:
	.string "That's all folks!$"

Debug_EventScript_Script_4_Text_4:
	.string "Don't get queasy, now!$"

Debug_EventScript_Script_4_Text_5:
	.string "IMPRESSIVE!\nVERY NICE…$"

Debug_EventScript_Script_5::
	special InitRoamer
	callnative StartRoamerBattle
	end

Debug_EventScript_Script_6::
	lock
	getplayerxy VAR_0x8004, VAR_0x8005
	subvar VAR_0x8004, 7
	subvar VAR_0x8005, 5
	setlayouttiles LAYOUT_ENDLESS_OCEAN, VAR_0x8004, VAR_0x8005, 0, 0, 15, 11
	delay 60
	reloadmap
	release
	end

Debug_EventScript_Script_7::
	warp MAP_STUPID_SCENE, 0
	end

Debug_EventScript_Script_8::
	end

Debug_CheckSaveBlock::
	callnative CheckSaveBlock1Size
	msgbox Debug_SaveBlock1Size, MSGBOX_DEFAULT
	callnative CheckSaveBlock2Size
	msgbox Debug_SaveBlock2Size, MSGBOX_DEFAULT
	callnative CheckPokemonStorageSize
	msgbox Debug_PokemonStorageSize, MSGBOX_DEFAULT
	release
	end

Debug_SaveBlock1Size::
	.string "SaveBlock1 size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_SaveBlock2Size::
	.string "SaveBlock2 size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_PokemonStorageSize::
	.string "{PKMN}Storage size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_CheckROMSpace::
	callnative CheckROMSize
	msgbox Debug_ROMSize, MSGBOX_DEFAULT
	release
	end

Debug_ROMSize::
	.string "ROM size: {STR_VAR_1}MB/32MB.\n"
	.string "Free space: {STR_VAR_2}MB.$"

Debug_HatchAnEgg::
	lockall
	getpartysize
	goto_if_eq VAR_RESULT, 0, Debug_HatchAnEgg_NoPokemon
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_HatchAnEgg_End
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_ne VAR_RESULT, SPECIES_EGG, DebugScript_HatchAnEgg_CantForceHatch
	special EggHatch
	waitstate
Debug_HatchAnEgg_End::
	releaseall
	end

Debug_HatchAnEgg_NoPokemon::
	msgbox DebugScript_HatchAnEgg_Text_EmptyParty, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_HatchAnEgg_CantForceHatch::
	msgbox DebugScript_HatchAnEgg_Text_NotAnEgg, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_HatchAnEgg_Text_EmptyParty::
	.string "You have no Pokémon nor Eggs.$"

DebugScript_HatchAnEgg_Text_NotAnEgg::
	.string "That's not a Pokémon Egg.$"

DebugScript_ZeroDaycareMons::
	msgbox DebugText_DaycareNoPokemon, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_OneDaycareMons::
	msgbox DebugText_DaycareOnePokemon, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_DaycareMonsNotCompatible::
	msgbox DebugText_DaycarePokemonNotCompatible, MSGBOX_DEFAULT
	releaseall
	end

DebugText_DaycareNoPokemon:
	.string "You have no Pokémon at Daycare.$"

DebugText_DaycareOnePokemon:
	.string "You have only one Pokémon at Daycare.$"

DebugText_DaycarePokemonNotCompatible:
	.string "Your Pokémon at Daycare can't\nhave babies together!$"

.endif
