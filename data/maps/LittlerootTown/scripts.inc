# 1 "data/maps/LittlerootTown/scripts.pory"

# 2 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_MapScripts::
# 3 "data/maps/LittlerootTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_OnTransition
# 4 "data/maps/LittlerootTown/scripts.pory"
	.byte 0
# 5 "data/maps/LittlerootTown/scripts.pory"

# 6 "data/maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_TOWN_STATE
# 7 "data/maps/LittlerootTown/scripts.pory"
	@ 1: Met Rival
# 8 "data/maps/LittlerootTown/scripts.pory"
	@ 2: Saving Birch
# 9 "data/maps/LittlerootTown/scripts.pory"
	@ 3: Received Pokedex
# 10 "data/maps/LittlerootTown/scripts.pory"
	@ 4: Received Running Shoes
# 11 "data/maps/LittlerootTown/scripts.pory"

# 12 "data/maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_INTRO_STATE
# 13 "data/maps/LittlerootTown/scripts.pory"
	@ 1: In truck male
# 14 "data/maps/LittlerootTown/scripts.pory"
	@ 2: In truck female
# 15 "data/maps/LittlerootTown/scripts.pory"
	@ 3: Entered house
# 16 "data/maps/LittlerootTown/scripts.pory"
	@ 4: Told to go set clock
# 17 "data/maps/LittlerootTown/scripts.pory"
	@ 5: Entered 2F to set clock
# 18 "data/maps/LittlerootTown/scripts.pory"
	@ 6: Set clock
# 19 "data/maps/LittlerootTown/scripts.pory"
	@ 7: Told to go meet rival
# 20 "data/maps/LittlerootTown/scripts.pory"

# 21 "data/maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_HOUSES_STATE_MAY
# 22 "data/maps/LittlerootTown/scripts.pory"
	@                    and VAR_LITTLEROOT_HOUSES_STATE_BRENDAN
# 23 "data/maps/LittlerootTown/scripts.pory"
	@ 1: On Truck (and is corresponding gender)
# 24 "data/maps/LittlerootTown/scripts.pory"
	@ 2: Met Rival's Mom (and is corresponding gender)
# 25 "data/maps/LittlerootTown/scripts.pory"
	@ 3: Entered Hall of Fame
# 26 "data/maps/LittlerootTown/scripts.pory"
	@ 4: Completed Lati TV / SS Ticket event
# 27 "data/maps/LittlerootTown/scripts.pory"
	@ 5: Exited house after above event
# 28 "data/maps/LittlerootTown/scripts.pory"

# 29 "data/maps/LittlerootTown/scripts.pory"
	@ State descriptions for VAR_LITTLEROOT_RIVAL_STATE
# 30 "data/maps/LittlerootTown/scripts.pory"
	@ 1: Never occurs
# 31 "data/maps/LittlerootTown/scripts.pory"
	@ 2: Entered Rival's bedroom
# 32 "data/maps/LittlerootTown/scripts.pory"
	@ 3: Met Rival
# 33 "data/maps/LittlerootTown/scripts.pory"
	@ 4: Received Pokedex
# 34 "data/maps/LittlerootTown/scripts.pory"

# 35 "data/maps/LittlerootTown/scripts.pory"

# 36 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_OnTransition:
# 37 "data/maps/LittlerootTown/scripts.pory"
	setflag FLAG_VISITED_LITTLEROOT_TOWN
# 38 "data/maps/LittlerootTown/scripts.pory"
	end
# 39 "data/maps/LittlerootTown/scripts.pory"

# 40 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_HideMapNamePopup::
# 41 "data/maps/LittlerootTown/scripts.pory"
	setflag FLAG_HIDE_MAP_NAME_POPUP
# 42 "data/maps/LittlerootTown/scripts.pory"
	return
# 43 "data/maps/LittlerootTown/scripts.pory"

# 44 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_EventScript_BirchsLabSign::
# 45 "data/maps/LittlerootTown/scripts.pory"
	msgbox LittlerootTown_Text_ProfBirchsLab, MSGBOX_SIGN
# 46 "data/maps/LittlerootTown/scripts.pory"
	end
# 47 "data/maps/LittlerootTown/scripts.pory"

# 48 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_OurNewHomeLetsGoInside:
# 49 "data/maps/LittlerootTown/scripts.pory"
	.string "MOM: {PLAYER}, we're here, honey!\p"
# 50 "data/maps/LittlerootTown/scripts.pory"
	.string "It must be tiring riding with our things\n"
# 51 "data/maps/LittlerootTown/scripts.pory"
	.string "in the moving truck.\p"
# 52 "data/maps/LittlerootTown/scripts.pory"
	.string "Well, this is PUDDLE TOWN.\p"
# 53 "data/maps/LittlerootTown/scripts.pory"
	.string "How do you like it?\n"
# 54 "data/maps/LittlerootTown/scripts.pory"
	.string "This is our new home!\p"
# 55 "data/maps/LittlerootTown/scripts.pory"
	.string "It has a quaint feel, but it seems to be\n"
# 56 "data/maps/LittlerootTown/scripts.pory"
	.string "an easy place to live, don't you think?\p"
# 57 "data/maps/LittlerootTown/scripts.pory"
	.string "And, you get your own room, {PLAYER}!\n"
# 58 "data/maps/LittlerootTown/scripts.pory"
	.string "Let's go inside.$"
# 59 "data/maps/LittlerootTown/scripts.pory"

# 60 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_WaitPlayer:
# 61 "data/maps/LittlerootTown/scripts.pory"
	.string "MOM: Wait, {PLAYER}!$"
# 62 "data/maps/LittlerootTown/scripts.pory"

# 63 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_WearTheseRunningShoes:
# 64 "data/maps/LittlerootTown/scripts.pory"
	.string "MOM: {PLAYER}! {PLAYER}! Did you\n"
# 65 "data/maps/LittlerootTown/scripts.pory"
	.string "introduce yourself to PROF. BIRCH?\p"
# 66 "data/maps/LittlerootTown/scripts.pory"
	.string "Oh! What an adorable POKéMON!\n"
# 67 "data/maps/LittlerootTown/scripts.pory"
	.string "You got it from PROF. BIRCH. How nice!\p"
# 68 "data/maps/LittlerootTown/scripts.pory"
	.string "You're your father's child, all right.\n"
# 69 "data/maps/LittlerootTown/scripts.pory"
	.string "You look good together with POKéMON!\p"
# 70 "data/maps/LittlerootTown/scripts.pory"
	.string "Here, honey! If you're going out on an\n"
# 71 "data/maps/LittlerootTown/scripts.pory"
	.string "adventure, wear these RUNNING SHOES.\p"
# 72 "data/maps/LittlerootTown/scripts.pory"
	.string "They'll put a zip in your step!$"
# 73 "data/maps/LittlerootTown/scripts.pory"

# 74 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_SwitchShoesWithRunningShoes:
# 75 "data/maps/LittlerootTown/scripts.pory"
	.string "{PLAYER} switched shoes with the\n"
# 76 "data/maps/LittlerootTown/scripts.pory"
	.string "RUNNING SHOES.$"
# 77 "data/maps/LittlerootTown/scripts.pory"

# 78 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ExplainRunningShoes:
# 79 "data/maps/LittlerootTown/scripts.pory"
	.string "MOM: {PLAYER}, those shoes came with\n"
# 80 "data/maps/LittlerootTown/scripts.pory"
	.string "instructions.\p"
# 81 "data/maps/LittlerootTown/scripts.pory"
	.string "“Press the B Button while wearing these\n"
# 82 "data/maps/LittlerootTown/scripts.pory"
	.string "RUNNING SHOES to run extra-fast!\p"
# 83 "data/maps/LittlerootTown/scripts.pory"
	.string "“Slip on these RUNNING SHOES and race\n"
# 84 "data/maps/LittlerootTown/scripts.pory"
	.string "in the great outdoors!”$"
# 85 "data/maps/LittlerootTown/scripts.pory"

# 86 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ComeHomeIfAnythingHappens:
# 87 "data/maps/LittlerootTown/scripts.pory"
	.string "… … … … … … … …\n"
# 88 "data/maps/LittlerootTown/scripts.pory"
	.string "… … … … … … … …\p"
# 89 "data/maps/LittlerootTown/scripts.pory"
	.string "To think that you have your very own\n"
# 90 "data/maps/LittlerootTown/scripts.pory"
	.string "POKéMON now…\l"
# 91 "data/maps/LittlerootTown/scripts.pory"
	.string "Your father will be overjoyed.\p"
# 92 "data/maps/LittlerootTown/scripts.pory"
	.string "…But please be careful.\n"
# 93 "data/maps/LittlerootTown/scripts.pory"
	.string "If anything happens, you can come home.\p"
# 94 "data/maps/LittlerootTown/scripts.pory"
	.string "Go on, go get them, honey!$"
# 95 "data/maps/LittlerootTown/scripts.pory"

# 96 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_CanUsePCToStoreItems:
# 97 "data/maps/LittlerootTown/scripts.pory"
	.string "If you use a PC, you can store items\n"
# 98 "data/maps/LittlerootTown/scripts.pory"
	.string "and POKéMON.\p"
# 99 "data/maps/LittlerootTown/scripts.pory"
	.string "The power of science is staggering!$"
# 100 "data/maps/LittlerootTown/scripts.pory"

# 101 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_BirchSpendsDaysInLab:
# 102 "data/maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH spends days in his LAB\n"
# 103 "data/maps/LittlerootTown/scripts.pory"
	.string "studying, then he'll suddenly go out in\l"
# 104 "data/maps/LittlerootTown/scripts.pory"
	.string "the wild to do more research…\p"
# 105 "data/maps/LittlerootTown/scripts.pory"
	.string "When does PROF. BIRCH spend time\n"
# 106 "data/maps/LittlerootTown/scripts.pory"
	.string "at home?$"
# 107 "data/maps/LittlerootTown/scripts.pory"

# 108 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut:
# 109 "data/maps/LittlerootTown/scripts.pory"
	.string "Um, um, um!\p"
# 110 "data/maps/LittlerootTown/scripts.pory"
	.string "If you go outside and go in the grass,\n"
# 111 "data/maps/LittlerootTown/scripts.pory"
	.string "wild POKéMON will jump out!$"
# 112 "data/maps/LittlerootTown/scripts.pory"

# 113 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_DangerousIfYouDontHavePokemon:
# 114 "data/maps/LittlerootTown/scripts.pory"
	.string "It's dangerous if you don't have\n"
# 115 "data/maps/LittlerootTown/scripts.pory"
	.string "your own POKéMON.$"
# 116 "data/maps/LittlerootTown/scripts.pory"

# 117 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_CanYouGoSeeWhatsHappening:
# 118 "data/maps/LittlerootTown/scripts.pory"
	.string "Um, hi!\p"
# 119 "data/maps/LittlerootTown/scripts.pory"
	.string "There are scary POKéMON outside!\n"
# 120 "data/maps/LittlerootTown/scripts.pory"
	.string "I can hear their cries!\p"
# 121 "data/maps/LittlerootTown/scripts.pory"
	.string "I want to go see what's going on,\n"
# 122 "data/maps/LittlerootTown/scripts.pory"
	.string "but I don't have any POKéMON…\p"
# 123 "data/maps/LittlerootTown/scripts.pory"
	.string "Can you go see what's happening\n"
# 124 "data/maps/LittlerootTown/scripts.pory"
	.string "for me?$"
# 125 "data/maps/LittlerootTown/scripts.pory"

# 126 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_YouSavedBirch:
# 127 "data/maps/LittlerootTown/scripts.pory"
	.string "You saved PROF. BIRCH!\n"
# 128 "data/maps/LittlerootTown/scripts.pory"
	.string "I'm so glad!$"
# 129 "data/maps/LittlerootTown/scripts.pory"

# 130 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_GoodLuckCatchingPokemon:
# 131 "data/maps/LittlerootTown/scripts.pory"
	.string "Are you going to catch POKéMON?\n"
# 132 "data/maps/LittlerootTown/scripts.pory"
	.string "Good luck!$"
# 133 "data/maps/LittlerootTown/scripts.pory"

# 134 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_TownSign:
# 135 "data/maps/LittlerootTown/scripts.pory"
	.string "LITTLEROOT TOWN\n"
# 136 "data/maps/LittlerootTown/scripts.pory"
	.string "“A town that can't be shaded any hue.”$"
# 137 "data/maps/LittlerootTown/scripts.pory"

# 138 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ProfBirchsLab:
# 139 "data/maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH'S POKéMON LAB$"
# 140 "data/maps/LittlerootTown/scripts.pory"

# 141 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_PlayersHouse:
# 142 "data/maps/LittlerootTown/scripts.pory"
	.string "{PLAYER}'s HOUSE$"
# 143 "data/maps/LittlerootTown/scripts.pory"

# 144 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_ProfBirchsHouse:
# 145 "data/maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH'S HOUSE$"
# 146 "data/maps/LittlerootTown/scripts.pory"

# 147 "data/maps/LittlerootTown/scripts.pory"
LittlerootTown_Text_BirchSomethingToShowYouAtLab:
# 148 "data/maps/LittlerootTown/scripts.pory"
	.string "PROF. BIRCH: Well, well, {PLAYER}{KUN}!\n"
# 149 "data/maps/LittlerootTown/scripts.pory"
	.string "That was good work out there!\p"
# 150 "data/maps/LittlerootTown/scripts.pory"
	.string "I knew there was something special\n"
# 151 "data/maps/LittlerootTown/scripts.pory"
	.string "about you when I first saw you,\l"
# 152 "data/maps/LittlerootTown/scripts.pory"
	.string "but I never expected this.\p"
# 153 "data/maps/LittlerootTown/scripts.pory"
	.string "Oh, yes. Do you still have the POKéDEX\n"
# 154 "data/maps/LittlerootTown/scripts.pory"
	.string "I gave you?\p"
# 155 "data/maps/LittlerootTown/scripts.pory"
	.string "I have something to show you.\n"
# 156 "data/maps/LittlerootTown/scripts.pory"
	.string "Let's go to my LAB.$"
