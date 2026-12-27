//	tSpecEntry.h: tSpecEntry, one entry of the ship specifications.
// Evidence:  class (RTTI; original file unknown). Constructor 0x0058ff4d (vftable 0x007b33c4),
//            destructor 0x00590044. 0x0058be95 steps an array of them by 0x304 bytes.

#ifndef tSpecEntry_h
#define tSpecEntry_h 1

#include <string>

#include "Common/DataStore/Streamable.h"
#include "unsorted/tShip.h"	// tDamageState, tStoresState

// The layout is the constructor's; HYPOTHESIS: the meaning of the members and the names of the
// getters, which other classes share.
class tSpecEntry : public nDataStore::tStreamable
{
public:
	tSpecEntry();
	// HYPOTHESIS: the parameter's type; the constructor (0x0059037f) only hands it to 0x00590400.
	tSpecEntry( const void* param_1 );
	virtual ~tSpecEntry();
	virtual void StreamOut( nDataStore::tOutput& output ) const;
	virtual void StreamIn( nDataStore::tInput& input );

	tSpecEntry& fn_00590400( const void* param_1 );	// copies every member, returns this object
	const std::string& fn_0055d2b3();
	int fn_00559cb4();	// field_0x30
	long fn_0054deec();
	int fn_0055657f();
	tDamageState* fn_005915fe();
	std::string fn_0059156b();
	tStoresState* fn_0054a889();

	// HYPOTHESIS: 0x00591160 passes this with a full count from the input array.
	// The four 25-entry arrays are those of field_0xf8.m0c.
	bool fn_0059093e( int param_1, long param_2, std::string param_3 );
	// HYPOTHESIS: the loader takes a line of ship-specification text and returns false for an unknown race.
	bool fn_00590a34( const std::string& text );
	// The weight calculation at 0x005145bd ignores the passed string. Its body is shared.
	float fn_005145bd( const std::string& text );
	// HYPOTHESIS: this shared getter reads the entry at +0x70.
	int fn_005915f2();

	int				field_0xc;
	std::string		field_0x10;
	std::string		field_0x20;
	int				field_0x30;
	long			field_0x34;
	int				field_0x38;
	int32s			field_0x3c;
	int32s			field_0x40;
	int32s			field_0x44;
	int32s			field_0x48;
	int32s			field_0x4c;
	int32s			field_0x50;
	float			field_0x54;
	int32s			field_0x58;
	int32s			field_0x5c;
	int32s			field_0x60;
	int32s			field_0x64;
	int32s			field_0x68;
	int32s			field_0x6c;
	int32s			field_0x70;
	int32s			field_0x74;
	int32s			field_0x78;
	int32s			field_0x7c;
	int32s			field_0x80;
	int32s			field_0x84;
	tDamageState	field_0x88;
	tStoresState	field_0xf8;
};

typedef char tSpecEntry_size_is_0x304[ sizeof( tSpecEntry ) == 0x304 ? 1 : -1 ];

#endif	// tSpecEntry_h
