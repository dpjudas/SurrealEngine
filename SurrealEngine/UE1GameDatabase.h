#pragma once

enum class KnownUE1Games
{
	UE1_GAME_NOT_FOUND,
	UNREAL_200,
	UNREAL_209,
	UNREAL_216,
	UNREAL_217,
	UNREAL_218,
	UNREAL_219,
	UNREAL_220,
	UNREAL_221,
	UNREAL_224v,
	UNREAL_225f,
	UNREAL_226f,
	UNREALGOLD_226b,
	UNREALGOLD_227i,
	UNREALGOLD_227j,
	UNREALGOLD_227k_11,
	UNREALGOLD_227k_14,
	UT99_400,
	UT99_436,
	UT99_451,
	UT99_469a,
	UT99_469b,
	UT99_469c,
	UT99_469d,
	UT99_469e,
	DEUS_EX_1002f,
	DEUS_EX_1112fm,
	KLINGON_219,
	NERF_300,
	TNN_200,
	RUNE_107,
	RUNE_110,
	RUNE_111,
	UNDYING_420,
	TACTICAL_OPS_436,
	TACTICAL_OPS_469,
	WHEELOFTIME_333,
	HARRYPOTTER1_433,
	HARRYPOTTER2_433,
};

static const std::map<std::string, KnownUE1Games> SHA1Database = {
	// Unreal, 200
	{"a1f81460fa9fb10931284eaa0d8ab19b3d519d7c", KnownUE1Games::UNREAL_200},
	// Unreal, 209
	{"3ee90cb15846ee930a665fe9f60e717ee731bde2", KnownUE1Games::UNREAL_209},
	// Unreal, 220
	{"f193c97acbbc86451a807a10b53a3c410e7ad018", KnownUE1Games::UNREAL_220},
	// Unreal, 224v
	{"b5fbc9e80b0c91148616ea3909773b57269e5486", KnownUE1Games::UNREAL_224v},
	// Unreal, 225f
	{"21cd58e9e544be8459bffcfd906170ee6187c87a", KnownUE1Games::UNREAL_225f},
	// Unreal, 226f
	{"4c528e17542527b48841ce61682487f44d7b107a", KnownUE1Games::UNREAL_226f},
	// Unreal Gold, 226
	{"a4e8149a3e3a9aeba3921eb5004973c4cb1a5c35", KnownUE1Games::UNREALGOLD_226b},
	// Unreal Gold, 226 - Steam Version
	{"ecca639b3b4307952c96dc350dd10ca810cbfcc6", KnownUE1Games::UNREALGOLD_226b},

	// Unreal Gold, 227i, Windows + Linux versions
	// Windows
	{"81e2fff3d9f40f49447adc03ef4374059a902502", KnownUE1Games::UNREALGOLD_227i},
	// Linux
	{"4eb0ace08b28edc75d798b1482b9952f262bdc6f", KnownUE1Games::UNREALGOLD_227i},

	// Unreal Gold, 227j, Windows + Linux versions (32 + 64 bit)
	// Windows 32 bit
	{"f3c0ff6ae6594080a72f2ee1f41da1b13cbed55c", KnownUE1Games::UNREALGOLD_227j},
	// Windows 64 bit
	{"a89ab3ca17fb73f4087fb5d5c4420eae0313b4ce", KnownUE1Games::UNREALGOLD_227j},
	// Linux, 32 bit
	{"a613cfcb78ad38190a8612a5267af1c6052ab95d", KnownUE1Games::UNREALGOLD_227j},
	// Linux, 64 bit
	{"60425d1dc310e49f1aa0d05c81abc3195f0b03d9", KnownUE1Games::UNREALGOLD_227j},

	// Unreal Gold, 227k_11, Windows + Linux versions (32 + 64 bit)
	// Windows 32 bit
	{"2e32d9900ead5ab97812d9018a85850732c58b12", KnownUE1Games::UNREALGOLD_227k_11},
	// Windows 64 bit
	{"1f1c32b2ff52dd8232536216b2ffaaf519c975dc", KnownUE1Games::UNREALGOLD_227k_11},
	// Linux 32 bit
	{"a613cfcb78ad38190a8612a5267af1c6052ab95d", KnownUE1Games::UNREALGOLD_227k_11},
	// Linux 64 bit
	{"60425d1dc310e49f1aa0d05c81abc3195f0b03d9", KnownUE1Games::UNREALGOLD_227k_11},

	// Unreal Gold, 227k_14, Windows + Linux versions (32 + 64 bit)
	// Windows 32 bit
	{"857bd2c5117229001b7669311fd5fa3aaf0845b3", KnownUE1Games::UNREALGOLD_227k_14},
	// Windows 64 bit
	{"cdd5e29d4e3fef90792837377af1cc266c2d688c", KnownUE1Games::UNREALGOLD_227k_14},
	// Linux 32 bit (unreal-bin-x86)
	{"7ae324464aa22ec0cf922bb752be88b46cf6fed4", KnownUE1Games::UNREALGOLD_227k_14},
	// Linux 64 bit (unreal-bin-amd64)
	{"9353fc6ef23a669a3920f936de7a9d1090aa7b2f", KnownUE1Games::UNREALGOLD_227k_14},

	// Unreal Tournament, v436, Windows version
	// (TODO: get sha1sum of the Linux version)
	{"38e7c23e17b4acbc745d955f234726bad730d3e2", KnownUE1Games::UT99_436},
	// Unreal Tournament, v436, Windows Steam version
	{"4325ca919d7fc807848aa8338d8d32ea43734c89", KnownUE1Games::UT99_436},
	// Unreal Tournament, v436, Unpatched OldUnreal version
	{"9e1aa180faaa0a92f0bd33462e05cbcb2101f6a6", KnownUE1Games::UT99_436},
	// Unreal Tournament, v436, Windows EU version
	{"27d2d9c7ab6baa843222804ad78892646edb9983", KnownUE1Games::UT99_436},

	// Unreal Tournament, v451b, Windows + Linux versions
	// Windows
	{"f3c6253b1f7458789a2653ca8bfa50938d6f53a6", KnownUE1Games::UT99_451},
	// Linux
	{"04ac234a7e4d01a44e476a50ea8cd73d838e5137", KnownUE1Games::UT99_451},

	// Unreal Tournament, v469a, Windows + Linux versions (32 bit)
	// Windows
	{"6deb44e2902a29ab58d0fe4db8d3cc49e50cd68f", KnownUE1Games::UT99_469a},
	// Linux
	{"3e12742cd5338b9cd58ab97fc0d541b119364e33", KnownUE1Games::UT99_469a},

	// Unreal Tournament, v469b, Windows + Linux versions (32 bit)
	// Windows
	{"88e714db07b26717fc53fd88db3b9145e0f2c4c5", KnownUE1Games::UT99_469b},
	// Linux
	{"32e208c38d9a5b4a505f4d7a608f90c9b36954b8", KnownUE1Games::UT99_469b},

	// Unreal Tournament, v469c, Windows + Linux versions (32 + 64 bit)
	// Windows
	{"d32bd20c2b2160633e758882a36d113bf2280632", KnownUE1Games::UT99_469c},
	// Linux, 32 bit
	{"59a6382fbc32c4bad0df70c7b5b4aebde2c2776c", KnownUE1Games::UT99_469c},
	// Linux, 64 bit
	{"994da56d669b7956b289ea2f0221adf9814a894c", KnownUE1Games::UT99_469c},

	// Unreal Tournament, v469d, Windows + Linux versions (32 + 64 bit)
	// Windows
	{"78c65e9434b442b15820d863136bb5a44700ad26", KnownUE1Games::UT99_469d},
	// Linux, 32 bit
	{"412cb72ae6deac8073e49ccad78904a415b90cf8", KnownUE1Games::UT99_469d},
	// Linux, 64 bit
	{"e117d883e3d0c480e9c56b01932b161c6c6f1315", KnownUE1Games::UT99_469d},

	// Unreal Tournament, v469e, Windows + Linux versions (32 + 64 bit)
	// Windows
	{"0bf87fa4530ec9ecb0a144c95fb435ff3464ce15", KnownUE1Games::UT99_469e},
	// Linux 32 bit (ut-bin-x86)
	{"a8043c1372c8f369d11e091a83e8951bc53514e7", KnownUE1Games::UT99_469e},
	// Linux 64 bit (ut-bin-amd64)
	{"eba30e88bcbff2d778f68865c047c238814dfd9c", KnownUE1Games::UT99_469e},

	// Deus Ex, v1002f
	{"9f923d667a396e8243028c14dc3f5e0a6db13d84", KnownUE1Games::DEUS_EX_1002f},

	// Deus Ex, v1112fm
	{"2a933e26aa9cfb33b37f78afe21434caa031f14a", KnownUE1Games::DEUS_EX_1112fm},
	// Deus Ex, v1112fm - Steam Version
	{"af951ddd35b38e8d9cc8501b8a50a02a3ab6cae7", KnownUE1Games::DEUS_EX_1112fm},
	// Deus Ex, v1112fm - Kentie's launcher
	{"3e572ca448fc00010bee24fcac12bd82bc55fdc6", KnownUE1Games::DEUS_EX_1112fm},

	// Nerf, Version 300
	{"7026a49ba2bc71ff52653589661c6d8cda3a8748", KnownUE1Games::NERF_300},
	{"7829be742b5d08991484c155dc68ee70bf58717d", KnownUE1Games::NERF_300},

	// Klingon Honor Guard, 219
	// One oddity with this game is that they seem to have changed the executable name in the 1.1 patch
	// (which I presume IS version 219)
	// SHA1Sums of both exe files will be here just in case
	// Klingons.exe (Version 1.0)
	{"4b1c00883d289edd2e7ed02fd4da13fb4be2256f", KnownUE1Games::KLINGON_219},
	// Khg.exe (Version 1.1)
	{"96a35fff68d3e1539b4d4da8d7363dfbbd115cc5", KnownUE1Games::KLINGON_219},

	// Rune Gold, Version 1.07
	{"2db721aa27f9a13c371de08af2c3fbb7ed0642f3", KnownUE1Games::RUNE_107},
	// Rune Classic, Version 1.10
	{"4a517c7f96a27cf7e25534c80d50af8db4065276", KnownUE1Games::RUNE_110},
	// Rune Classic, Version 1.11
	{"b644bb7f6ce07e284fb81e1ed496607f77080771", KnownUE1Games::RUNE_111},

	// Clive Barker's Undying, Version 420 (GOG)
	{"65aa7c5caca6495681c9c2dc919645de5c15b96e", KnownUE1Games::UNDYING_420},

	// TNN Outdoors Pro Hunter
	{"f4fbacdaaee360794187c8224f51ea82bd902a43", KnownUE1Games::TNN_200},

	// Tactical-Ops: Assault On Terror
	// v3.4.0 and v3.5.0, running on UT v436 engine
	{"3175cee69d3808b70213b171b6e0e635daefaee1", KnownUE1Games::TACTICAL_OPS_436},
	// v3.4.0 and v3.5.0, running on UT v469 engine
	// Has identical hash to UT v469d executable
	// {"78c65e9434b442b15820d863136bb5a44700ad26", KnownUE1Games::TACTICAL_OPS_469},

	// Wheel of Time, version 333 (GOG)
	{"102013ab6e4535a515c7c589d0b5cdd484ef8fdd", KnownUE1Games::WHEELOFTIME_333},

	// Harry Potter 1 (UK), post-patched
	{"18ba5889e3a3aa221be52dda2eae75e53e52351b", KnownUE1Games::HARRYPOTTER1_433},

	// Harry Potter 1 (UK), post-patched, archive.org cracked exe
	{"7e675aa863f55049f3cf530dfea0b241b112d03a", KnownUE1Games::HARRYPOTTER1_433},

	// Harry Potter 2 (UK)
	{"3a43d9ec8be7ec441b18a8dc710b4bdd5b29bda3", KnownUE1Games::HARRYPOTTER2_433},

	// Harry Potter 2 (UK), archive.org cracked exe
	{"28b0e54af165c1ad170d5132e4ac7ca986d06484", KnownUE1Games::HARRYPOTTER2_433},
};

// Note: order matters here as we pick the first match.
// If a linux install was extracted over a Windows version then both versions may be present, but with the Windows version being the wrong version
static const Array<std::string> knownUE1ExecutableNames = {
	"ut-bin",
	"ut-bin-x86",
	"ut-bin-amd64",
	"ut-bin-x64",
	"Unreal.exe",
	"UnrealLinux.bin",
	"UnrealTournament.exe",
	"DeusEx.exe",
	"Klingons.exe",
	"Khg.exe",
	"nerf.exe",
	"Nerf.exe",
	"Rune.exe",
	"Undying.exe",
	"Spore.exe",
	"TnnHunt.exe",
	"TacticalOps.exe",
	"WoT.exe",
	"HP.exe",
	"Game.exe",
};

// Returns a pair of UE1-Game type and executable name
std::pair<KnownUE1Games, std::string> FindUE1GameInPath(const std::string& ue1_game_root_folder_path);
