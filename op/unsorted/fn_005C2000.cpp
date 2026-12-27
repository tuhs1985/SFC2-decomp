// Unit:      unsorted/fn_005C2000.cpp
// Functions: 0x005c2394 to 0x005c23dc, 2 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "unsorted/fn_005c427c_Owner.h"
#include "Common/Settings.h"
#include "unsorted/tMapSettings.h"

// The server settings accessor used in fn_0058F952.cpp.
tSettings* fn_005d481f();

// MATCH-ONLY: inline in the SDK, as in unsorted/tClientCharacter.cpp, which claims its
// out-of-line copy (0x00429a18).
inline tOptex::tGuard::~tGuard()
{
	if( fNeedToLeave )
	{
		fOptex->Leave();
	}
}

// FUNCTION: STARFLEETOP 0x005c2394
void fn_005c427c_Owner::FUN_005c2394()
{
	tOptex::tGuard guard( &m04 );
	FUN_005c427c();
	FUN_005c23dc();
	guard.Leave();
}

// HYPOTHESIS: the receiver is tMapSettings. GetValue supplies the types
// of the remaining byte ranges and the three fields past the header.
// GetList reads pairs of numeric and string vectors at +0x20 through +0x29f.
// MapCtlrS.h leaves 0x4a4 bytes from its settings at +0xd0 to +0x574.
// FUNCTION: STARFLEETOP 0x005c23dc
void fn_005c427c_Owner::FUN_005c23dc()
{
	tOptex::tGuard guard( &m04 );
	tMapSettings* settings = (tMapSettings*)this;

	fn_005d481f()->GetValue( "MetaMap/Movement/MovementDelayInMilliseconds", (long*)&settings->m01c );
	fn_005d481f()->GetValue( "MetaMap/Movement/Radius", (long*)settings->m018 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTensionInc",
		(std::vector<long>*)&settings->m030, &settings->m020 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTensionDec",
		(std::vector<long>*)&settings->m050, &settings->m040 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Federation",
		(std::vector<long>*)&settings->m070, &settings->m060 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Klingon",
		(std::vector<long>*)&settings->m090, &settings->m080 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Romulan",
		(std::vector<long>*)&settings->m0b0, &settings->m0a0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Lyran",
		(std::vector<long>*)&settings->m0d0, &settings->m0c0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Hydran",
		(std::vector<long>*)&settings->m0f0, &settings->m0e0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Gorn",
		(std::vector<long>*)&settings->m110, &settings->m100 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/ISC",
		(std::vector<long>*)&settings->m130, &settings->m120 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Mirak",
		(std::vector<long>*)&settings->m150, &settings->m140 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Orion",
		(std::vector<long>*)&settings->m170, &settings->m160 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionOrion",
		(std::vector<long>*)&settings->m190, &settings->m180 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionKorgath",
		(std::vector<long>*)&settings->m1b0, &settings->m1a0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionPrime",
		(std::vector<long>*)&settings->m1d0, &settings->m1c0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionTigerHeart",
		(std::vector<long>*)&settings->m1f0, &settings->m1e0 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionBeastRaiders",
		(std::vector<long>*)&settings->m210, &settings->m200 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionSyndicate",
		(std::vector<long>*)&settings->m230, &settings->m220 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionWyldeFire",
		(std::vector<long>*)&settings->m250, &settings->m240 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/OrionCamboro",
		(std::vector<long>*)&settings->m270, &settings->m260 );
	fn_005d481f()->GetList( "MetaMap/PoliticalTension/StartingTensions/Monster",
		(std::vector<long>*)&settings->m290, &settings->m280 );
	fn_005d481f()->GetValue( "MetaMap/Politics/NumCycleUpTensions", (long*)&settings->m2a0 );
	fn_005d481f()->GetValue( "MetaMap/Census/TargetPopulationToEconomicRatio",
		&settings->m2a4 );
	fn_005d481f()->GetValue( "MetaMap/Census/OrionPopulationRatio", (float*)settings->m2a8 );
	fn_005d481f()->GetValue( "MetaMap/Census/MonsterPopulationRatio", (float*)( settings->m2a8 + 0x4 ) );
	fn_005d481f()->GetValue( "MetaMap/Census/StandardAIBPV", (long*)&settings->m2b0 );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxAIEcoBonusBPV", &settings->m2b4 );
	fn_005d481f()->GetValue( "MetaMap/Census/MinFuzzAIBPV", &settings->m2b8 );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxFuzzAIBPV", &settings->m2bc );
	fn_005d481f()->GetValue( "MetaMap/Census/ChanceForTwoShips", &settings->m2c0 );
	fn_005d481f()->GetValue( "MetaMap/Census/ChanceForThreeShips", &settings->m2c4 );
	fn_005d481f()->GetValue( "MetaMap/Census/AttemptsToCreateAIInHomeHex",
		(long*)&settings->m2f0 );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxAIsToCreatePerTurn", (long*)&settings->m2c8 );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxAIsToKillPerTurn", (long*)&settings->m2cc );
	fn_005d481f()->GetValue( "MetaMap/Census/AITurnOverRate", (long*)&settings->m2e0 );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxBattlesPerTurn", (long*)&settings->m2e4 );
	fn_005d481f()->GetValue( "MetaMap/Census/CreateAIFrequency", (long*)settings->m2d0 );
	fn_005d481f()->GetValue( "MetaMap/Census/KillAIFrequency", (long*)( settings->m2d0 + 0x4 ) );
	fn_005d481f()->GetValue( "MetaMap/Census/InitalAILevel", (long*)( settings->m2d0 + 0x8 ) );
	fn_005d481f()->GetValue( "MetaMap/Census/MaxAIsPerEmpire", (long*)( settings->m2d0 + 0xc ) );
	fn_005d481f()->GetValue( "Score/Rating/StartingAIRating", (long*)&settings->m2e8 );
	fn_005d481f()->GetValue( "Score/Rating/StartingAIRatingRange", (long*)&settings->m2ec );
	fn_005d481f()->GetValue( "MetaMap/General/TurnFrequency", (long*)&settings->m2f4 );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/NumCandidateHexes", (long*)settings->m2f8 );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/NumTriesToGetACandidate",
		(long*)( settings->m2f8 + 0x4 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/FriendlyEmpireScore", (long*)( settings->m2f8 + 0x8 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/GoodEconomyScore", (long*)( settings->m2f8 + 0xc ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/EnemyDefenseScore", (float*)( settings->m2f8 + 0x10 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/WeakHexScore", (long*)&settings->m30c );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/HighRelativeTensionScore",
		(long*)&settings->m310 );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/SupplyLineBonus", (long*)settings->m314 );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/AttractionToEconomy", (long*)( settings->m314 + 0x4 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/AttractionToOwnEmpire", (long*)( settings->m314 + 0x8 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/AttractionToWeakHexes", (long*)( settings->m314 + 0xc ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/FearEnemyHexesByStrength",
		(long*)( settings->m314 + 0x14 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/AttractionToEnemyHexesByTension",
		(long*)( settings->m314 + 0x18 ) );
	fn_005d481f()->GetValue( "MetaMap/AIMovement/AttractionToSupplyLines",
		(long*)( settings->m314 + 0x10 ) );
	fn_005d481f()->GetValue( "MetaMap/Battle/MinVictoryPointsForPlayerVictory",
		(float*)( settings->m314 + 0x1c ) );
	fn_005d481f()->GetValue( "MetaMap/Battle/MinVictoryPointsForAIVictory",
		(float*)( settings->m314 + 0x20 ) );
	fn_005d481f()->GetValue( "MetaMap/Battle/HexHealthResetRatio", (float*)( settings->m314 + 0x24 ) );
	fn_005d481f()->GetValue( "MetaMap/Battle/FriendlyPassThroughHex", (long*)&settings->m34c );
	fn_005d481f()->GetValue( "MetaMap/VictoryPointModifier/Easy", (long*)&settings->m33c );
	fn_005d481f()->GetValue( "MetaMap/VictoryPointModifier/Med", (long*)&settings->m340 );
	fn_005d481f()->GetValue( "MetaMap/VictoryPointModifier/Hard", (long*)&settings->m344 );
	fn_005d481f()->GetValue( "MetaMap/VictoryPointModifier/PureAI", &settings->m348 );
	fn_005d481f()->GetValue( "MetaMap/TensionBumps/Draw", &settings->m350 );
	fn_005d481f()->GetValue( "MetaMap/TensionBumps/SuccessWin", &settings->m354 );
	fn_005d481f()->GetValue( "MetaMap/TensionBumps/FailedWin", &settings->m358 );
	fn_005d481f()->GetValue( "MetaMap/TensionBumps/SuccessDefend", &settings->m35c );
	fn_005d481f()->GetValue( "MetaMap/TensionBumps/FailDefend", &settings->m360 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Federation", &settings->m364 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Klingon", &settings->m374 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Romulan", &settings->m384 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Lyran", &settings->m394 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Hydran", &settings->m3a4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Gorn", &settings->m3b4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/ISC", &settings->m3c4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Mirak", &settings->m3d4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/Orion", &settings->m3e4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionOrion", &settings->m3f4 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionKorgath", &settings->m404 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionPrime", &settings->m414 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionTigerHeart", &settings->m424 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionBeastRaiders", &settings->m434 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionSyndicate", &settings->m444 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionWyldeFire", &settings->m454 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/OrionCamboro", &settings->m464 );
	fn_005d481f()->GetValue( "MetaMap/FullEmpireNames/NeutralRace", &settings->m474 );
	fn_005d481f()->GetValue( "MetaMap/Politics/AllyRatio", &settings->m484 );
	fn_005d481f()->GetValue( "MetaMap/Politics/NeutralRatio", &settings->m488 );
	fn_005d481f()->GetValue( "MetaMap/RandomNews/Interval", (long*)&settings->m48c );
	fn_005d481f()->GetValue( "MetaMap/RandomNews/Chance", (long*)&settings->m490 );
	fn_005d481f()->GetValue( "MetaMap/EconomicReport/Interval", (long*)&settings->m494 );
	fn_005d481f()->GetValue( "MetaMap/WinConditions/NumCumulativeOpponentsToWin",
		(long*)( (char*)this + 0x498 ) );
	fn_005d481f()->GetValue( "MetaMap/WinConditions/NumCumulativeOpponentsToWarn",
		(long*)( (char*)this + 0x49c ) );
	fn_005d481f()->GetValue( "MetaMap/WinConditions/CumulativeCoefficient",
		(float*)( (char*)this + 0x4a0 ) );
	guard.Leave();
}
