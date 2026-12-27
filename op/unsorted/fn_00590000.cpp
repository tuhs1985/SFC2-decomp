// Unit:      unsorted/fn_00590000.cpp
// Functions: 0x00590400 to 0x00590a34, 7 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include <string>

#include "unsorted/tSpecEntry.h"
#include "unsorted/tCurrentTime.h"
#include "unsorted/nStoredProcedureArguments__tGetClientCharacterRequest.h"
#include "unsorted/fn_00556583_owner.h"
#include "unsorted/fn_0053434b_object.h"
#include "unsorted/tNotify.h"
#include "unsorted/fn_005915e2_owner.h"
#include "unsorted/tAICharacterParameters.h"
#include "unsorted/fn_005915e6_owner.h"
#include "unsorted/fn_005430ad_owner.h"
#include "unsorted/c_0054628e.h"
#include "unsorted/tObject_005915ea.h"
#include "unsorted/tListBox_Base.h"
#include "unsorted/fn_005915f6_owner.h"
#include "unsorted/fn_005915fa_owner.h"
#include "unsorted/fn_0043e366_part.h"

long __fastcall fn_0054b552( char* param_1 );
unsigned long __fastcall fn_00547a28( const void* pObject );

char fn_0040503b( const std::string& param_1, char* param_2 );

// The twenty names the lookup walks.
extern char* g_00869c64[20];
// HYPOTHESIS: a short text; its content is not recovered.
extern char g_00869cfc[];
// HYPOTHESIS: short texts, the names the lookups below compare with; their content is not recovered.
extern char g_0083a70c[];
extern char g_0083d23c[];
extern char g_0083d3e8[];
extern char g_0083d3ec[];
extern char g_0083d3f0[];
extern char g_0083d3f4[];
extern char g_0083d3f8[];
extern char g_0083d4f8[];
extern char g_0083d4fc[];
extern char g_0083d500[];
extern char g_0083d50c[];
extern char g_0083d5b8[];
extern char g_00855718[];
extern char g_00855730[];
extern char g_00869d04[];
extern char g_00869d08[];
extern char g_00869d0c[];
// HYPOTHESIS: the eleven names of the drone racks' types, and a byte for each.
extern char* g_00869cb4[11];
extern const char g_0079e0d0[];

// HYPOTHESIS: the parameter is another tSpecEntry: each getter reads the member it is stored in.
// The linker shares the getters among classes, hence the casts to the classes that claim them.
// FUNCTION: STARFLEETOP 0x00590400
tSpecEntry& tSpecEntry::fn_00590400( const void* param_1 )
{
	if( this != param_1 )
	{
		field_0xc = ( (tCurrentTime*)param_1 )->fn_0055f269();
		field_0x10 = *(const std::string*)( (nStoredProcedureArguments::tGetClientCharacterRequest::tGetClientCharacterResponse*)param_1 )->fn_0058c2e1();
		field_0x20 = ( (tSpecEntry*)param_1 )->fn_0055d2b3();
		field_0x30 = ( (tSpecEntry*)param_1 )->fn_00559cb4();
		field_0x34 = ( (tSpecEntry*)param_1 )->fn_0054deec();
		field_0x38 = ( (tSpecEntry*)param_1 )->fn_0055657f();
		field_0x3c = ( (fn_00556583_owner*)param_1 )->fn_00556583();
		field_0x40 = fn_0054b552( (char*)param_1 );
		field_0x44 = ( (const fn_0053434b_object*)param_1 )->fn_0053434b();
		field_0x48 = (int)( (const tNotify*)param_1 )->fn_00547a1c();
		field_0x4c = ( (fn_005915e2_owner*)param_1 )->fn_005915e2();
		field_0x50 = ( (tAICharacterParameters*)param_1 )->fn_00598b08();
		field_0x54 = ( (fn_005915e6_owner*)param_1 )->fn_005915e6();
		field_0x58 = ( (fn_005430ad_owner*)param_1 )->fn_00543455();
		field_0x5c = ( (c_0054628e*)param_1 )->fn_0054628e();
		field_0x60 = ( (const tShip*)param_1 )->fn_00546292();
		field_0x64 = ( (const tShip*)param_1 )->fn_00410223();
		field_0x68 = (int32s)( (tObject_005915ea*)param_1 )->fn_005915ea();
		field_0x6c = ( (tListBox_Base*)param_1 )->tListBox_Base::vfunction45();
		field_0x70 = ( (tListBox_Base*)param_1 )->tListBox_Base::vfunction46();
		field_0x74 = ( (fn_005915f6_owner*)param_1 )->fn_005915f6();
		field_0x78 = ( (fn_005915fa_owner*)param_1 )->fn_005915fa();
		field_0x7c = ( (const tShip*)param_1 )->fn_005462cc();
		field_0x80 = ( (fn_0043e366_part*)param_1 )->fn_0043da08();
		field_0x84 = fn_00547a28( param_1 );
		field_0x88.fn_00450e41( *( (tSpecEntry*)param_1 )->fn_005915fe() );
		field_0xf8.fn_004457b7( *( (tSpecEntry*)param_1 )->fn_0054a889() );
	}

	return *this;
}

// HYPOTHESIS: the class is not known; the function takes a this it never reads.
class fn_00590559_owner
{
public:
	int fn_00590559( const std::string& param_1 );
};

// The number of the race with this name, -2 for none.
// FUNCTION: STARFLEETOP 0x00590559
int fn_00590559_owner::fn_00590559( const std::string& param_1 )
{
	if( fn_0040503b( param_1, "Federation" ) )
		return 0;
	else if( fn_0040503b( param_1, "Klingon" ) )
		return 1;
	else if( fn_0040503b( param_1, "Romulan" ) )
		return 2;
	else if( fn_0040503b( param_1, "Lyran" ) )
		return 3;
	else if( fn_0040503b( param_1, "Hydran" ) )
		return 4;
	else if( fn_0040503b( param_1, "Gorn" ) )
		return 5;
	else if( fn_0040503b( param_1, "ISC" ) )
		return 6;
	else if( fn_0040503b( param_1, "Mirak" ) )
		return 7;
	else if( fn_0040503b( param_1, "Orion" ) )
		return 16;
	else if( fn_0040503b( param_1, "OrionOrion" ) )
		return 8;
	else if( fn_0040503b( param_1, "OrionKorgath" ) )
		return 9;
	else if( fn_0040503b( param_1, "OrionPrime" ) )
		return 10;
	else if( fn_0040503b( param_1, "OrionTigerHeart" ) )
		return 11;
	else if( fn_0040503b( param_1, "OrionBeastRaiders" ) )
		return 12;
	else if( fn_0040503b( param_1, "OrionSyndicate" ) )
		return 13;
	else if( fn_0040503b( param_1, "OrionWyldeFire" ) )
		return 14;
	else if( fn_0040503b( param_1, "OrionCamboro" ) )
		return 15;
	else if( fn_0040503b( param_1, "Monster" ) )
		return 17;
	else if( fn_0040503b( param_1, "Neutral" ) )
		return 23;
	else if( fn_0040503b( param_1, g_00869cfc ) )
		return -2;

	return -2;
}

// HYPOTHESIS: the class is not known; the function takes a this it never reads.
class fn_00590728_owner
{
public:
	int fn_00590728( const std::string& param_1 );
};

// FUNCTION: STARFLEETOP 0x00590728
int fn_00590728_owner::fn_00590728( const std::string& param_1 )
{
	for( int i = 0; i < 20; i++ )
	{
		if( fn_0040503b( param_1, g_00869c64[i] ) )
			return i;
	}

	return -1;
}

// HYPOTHESIS: the class is not known; the function takes a this it never reads.
class fn_0059075a_owner
{
public:
	int fn_0059075a( const std::string& param_1 );
};

// The number of the type with this name, 11 for none.
// FUNCTION: STARFLEETOP 0x0059075a
int fn_0059075a_owner::fn_0059075a( const std::string& param_1 )
{
	int result;

	if( fn_0040503b( param_1, g_0083a70c ) )
		result = 0;
	else if( fn_0040503b( param_1, g_0083d500 ) )
		result = 1;
	else if( fn_0040503b( param_1, g_0083d50c ) )
		result = 2;
	else if( fn_0040503b( param_1, g_0083d4f8 ) )
		result = 3;
	else if( fn_0040503b( param_1, g_00855718 ) )
		result = 4;
	else if( fn_0040503b( param_1, g_0083d23c ) )
		result = 5;
	else if( fn_0040503b( param_1, g_00869d0c ) )
		result = 6;
	else if( fn_0040503b( param_1, g_00869d08 ) )
		result = 7;
	else if( fn_0040503b( param_1, g_00869d04 ) )
		result = 8;
	else if( fn_0040503b( param_1, g_00855730 ) )
		result = 9;
	else if( fn_0040503b( param_1, g_0083d4fc ) )
		result = 10;
	else
		result = 11;

	return result;
}

// HYPOTHESIS: the class is not known; the function takes a this it never reads.
class fn_00590853_owner
{
public:
	int fn_00590853( const std::string& param_1 );
};

// The number of the type with this name: 9 for an empty name, 4 for an unknown one.
// FUNCTION: STARFLEETOP 0x00590853
int fn_00590853_owner::fn_00590853( const std::string& param_1 )
{
	int result = 4;

	if( fn_0040503b( param_1, g_0083d3f8 ) )
		result = 0;
	else if( fn_0040503b( param_1, g_0083d3f8 ) )
		result = 0;
	else if( fn_0040503b( param_1, g_0083d3f4 ) )
		result = 1;
	else if( fn_0040503b( param_1, g_0083d3f0 ) )
		result = 2;
	else if( fn_0040503b( param_1, g_0083a70c ) )
		result = 3;
	else if( fn_0040503b( param_1, g_0083d50c ) )
		result = 4;
	else if( fn_0040503b( param_1, g_0083d23c ) )
		result = 5;
	else if( fn_0040503b( param_1, g_0083d5b8 ) )
		result = 6;
	else if( fn_0040503b( param_1, g_0083d3ec ) )
		result = 7;
	else if( fn_0040503b( param_1, g_0083d3e8 ) )
		result = 8;
	else if( param_1.empty() )
		result = 9;

	return result;
}

// FUNCTION: STARFLEETOP 0x0059093e
bool tSpecEntry::fn_0059093e( int param_1, long param_2, std::string param_3 )
{
	for( int i = 0; i < 11; i++ )
	{
		if( fn_0040503b( param_3, g_00869cb4[i] ) )
		{
			field_0xf8.m0c.m7e[param_1] = (short)param_2;
			field_0xf8.m0c.mb0[param_1] = g_0079e0d0[i];
			field_0xf8.m0c.m1a[param_1] = 0;
			field_0xf8.m0c.m4c[param_1] = ( field_0xf8.m0c.m10 + 1 ) * field_0xf8.m0c.mb0[param_1] * field_0xf8.m0c.m7e[param_1];
			field_0xf8.m0c.m12 += field_0xf8.m0c.m7e[param_1];
			field_0xf8.m0c.m14 += field_0xf8.m0c.m4c[param_1];
			field_0xf8.m0c.m16 = 0;
			field_0xf8.m0c.m18 += field_0xf8.m0c.m4c[param_1];
			return true;
		}
	}

	field_0xf8.m0c.m1a[param_1] = 0;
	field_0xf8.m0c.m4c[param_1] = 0;
	field_0xf8.m0c.m7e[param_1] = 0;
	field_0xf8.m0c.mb0[param_1] = 0;
	return false;
}

#include <sstream>
#include "unsorted/fn_00402a26_Istream.h"

std::ostream& __cdecl fn_00404e8a( std::ostream& stream, const std::string& value );
std::istream& __cdecl fn_00404f00( std::istream& stream, std::string& value );

// MATCH-ONLY: use the same extraction helpers as the other specification reader at 0x00401d61.
#define READ_STRING(s, x) fn_00404f00( (std::istream&)(s), x )
#define READ_LONG(s, x) ( (fn_00402a26_Istream&)(s) ).fn_00402a26( x )

// FUNCTION: STARFLEETOP 0x00590a34
// HYPOTHESIS: read one complete specification before checking the race.
// Each of the 25 weapon entries carries a count, weapon name and firing arc.
// Keep the unused columns in the input sequence.
bool tSpecEntry::fn_00590a34( const std::string& text )
{
	std::stringstream stream;
	fn_00404e8a( stream, text );
	std::string race;
	std::string name1;
	std::string name2;
	std::string category;
	long column5;
	std::string type;
	long column7;
	long column8;
	long column9;
	std::string type2;
	std::string factor;
	long column12;
	long column13;
	long column14;
	long column15;
	long column16;
	long column17;
	long column18;
	long column19;
	long column20;
	long column21;
	long column22;
	long column23;
	long column24;
	long column25;
	long column26;
	long counts[25];
	std::string weapons[25];
	std::string arcs[25];
	long column27;
	long column28;
	long column29;
	long column30;
	long column31;
	long column32;
	long column33;
	long column34;
	long column35;
	long column36;
	long column37;
	long column38;
	long bays[4];
	std::string fighters[4];
	long column39;
	long column40;
	long column41;
	long column42;
	long column43;
	long column44;
	long column45;
	long column46;
	long column47;
	long column48;
	long column49;
	long column50;
	long column51;
	long column52;
	long column53;
	long column54;
	long column55;
	long column56;
	long column57;
	long column58;
	long column59;
	long column60;
	long column61;
	long column62;
	long column63;
	long column64;
	std::string text1;
	std::string text2;
	std::string text3;

	READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_STRING( READ_STRING( READ_LONG( READ_LONG( READ_LONG( READ_STRING( READ_LONG( READ_STRING( READ_STRING( READ_STRING( READ_STRING( stream, race ), name1 ), name2 ), category ), column5 )
		, type ), column7 ), column8 ), column9 ), type2 )
		, factor ), column12 ), column13 ), column14 ), column15 )
		, column16 ), column17 ), column18 ), column19 ), column20 )
		, column21 ), column22 ), column23 ), column24 ), column25 )
		, column26 );
	int i;
	for( i = 0; i < 25; ++i )
		READ_STRING( READ_STRING( READ_LONG( (std::istream&)stream, counts[i] ), weapons[i] ), arcs[i] );
	READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( (std::istream&)stream, column27 ), column28 ), column29 ), column30 ), column31 )
		, column32 ), column33 ), column34 ), column35 ), column36 )
		, column37 ), column38 );
	for( i = 0; i < 4; ++i )
		READ_STRING( READ_LONG( (std::istream&)stream, bays[i] ), fighters[i] );
	READ_STRING( READ_STRING( READ_STRING( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( READ_LONG( (std::istream&)stream, column39 ), column40 ), column41 ), column42 ), column43 )
		, column44 ), column45 ), column46 ), column47 ), column48 )
		, column49 ), column50 ), column51 ), column52 ), column53 )
		, column54 ), column55 ), column56 ), column57 ), column58 )
		, column59 ), column60 ), column61 ), column62 ), column63 )
		, column64 ), text1 ), text2 ), text3 );

	field_0xc = ( (fn_00590559_owner*)this )->fn_00590559( race );
	if( field_0xc == -2 )
		return false;
	field_0x10 = name1;
	field_0x20 = name2;
	field_0x30 = ( (fn_00590728_owner*)this )->fn_00590728( category );
	field_0x34 = column5;
	field_0x38 = column5;
	field_0x3c = 0;
	field_0x40 = ( (fn_0059075a_owner*)this )->fn_0059075a( type );
	field_0x44 = column7;
	field_0x48 = column8;
	field_0x4c = column9;
	field_0x50 = ( (fn_00590853_owner*)this )->fn_00590853( type2 );
	field_0x54 = fn_005145bd( factor );
	field_0x60 = column15;
	field_0x58 = column16;
	field_0x5c = column17;
	field_0x64 = column18;
	field_0x68 = column19;
	field_0x6c = column20;

	field_0xf8.m0c.m0e = 0;
	field_0xf8.m0c.m0f = 0;
	field_0xf8.m0c.m10 = 1;
	field_0xf8.m0c.m12 = 0;
	field_0xf8.m0c.m14 = 0;
	field_0xf8.m0c.m16 = 0;
	field_0xf8.m0c.m18 = 0;
	for( i = 0; i < 25; ++i )
	{
		field_0x88.field_0x3e[i] = (int8u)counts[i];
		field_0x88.field_0x57[i] = (int8u)counts[i];
		field_0xf8.m116[i] = -1;
		field_0xf8.m148[i] = -1;
		fn_0059093e( i, counts[i], weapons[i] );
	}
	field_0xf8.m0c.m0c = true;
	field_0xf8.m0c.m0d = true;
	field_0x70 = column28;
	field_0x74 = column29;
	field_0x78 = column30;
	field_0x7c = column31;
	field_0x80 = column33;
	field_0x84 = column34;
	field_0xf8.mf0 = (char)column37;
	field_0xf8.mf1 = (char)column38;
	field_0xf8.mf2 = field_0xf8.mf0;
	field_0xf8.mf3 = 0;
	field_0xf8.mf4 = 0;
	field_0xf8.mf5 = 0;
	field_0xf8.mf6 = 0;
	field_0xf8.mf7 = 0;
	field_0xf8.mf8 = 0;
	field_0xf8.mf9 = 0;
	field_0xf8.mfa = 0;
	field_0xf8.mfb = 0;

	field_0x88.field_0xc[0] = (int8u)column46;
	field_0x88.field_0xc[1] = (int8u)column46;
	field_0x88.field_0xc[2] = (int8u)column47;
	field_0x88.field_0xc[3] = (int8u)column48;
	field_0x88.field_0xc[4] = (int8u)column49;
	field_0x88.field_0xc[5] = (int8u)column51;
	field_0x88.field_0xc[6] = (int8u)column58;
	field_0x88.field_0xc[7] = (int8u)column59;
	field_0x88.field_0xc[8] = (int8u)column62;
	field_0x88.field_0xc[9] = (int8u)column45;
	field_0x88.field_0xc[10] = (int8u)column40;
	field_0x88.field_0xc[11] = (int8u)column42;
	field_0x88.field_0xc[12] = (int8u)column41;
	field_0x88.field_0xc[13] = (int8u)column55;
	field_0x88.field_0xc[14] = (int8u)column63;
	field_0x88.field_0xc[15] = (int8u)column54;
	field_0x88.field_0xc[16] = (int8u)column54;
	field_0x88.field_0xc[17] = (int8u)column50;
	field_0x88.field_0xc[18] = (int8u)column53;
	field_0x88.field_0xc[19] = (int8u)column43;
	field_0x88.field_0xc[20] = (int8u)column39;
	field_0x88.field_0xc[21] = (int8u)column26;
	field_0x88.field_0xc[22] = (int8u)column62;
	field_0x88.field_0xc[23] = (int8u)column27;
	field_0x88.field_0xc[24] = (int8u)column44;
	for( i = 0; i < 25; ++i )
		field_0x88.field_0x25[i] = field_0x88.field_0xc[i];
	for( i = 0; i < 4; ++i )
	{
		long count = bays[i];
		field_0xf8.m17a[i] = (char)count;
		field_0xf8.m17e[i] = (char)count;
		field_0xf8.m182[i] = (char)count;
		field_0xf8.m18c[i] = count ? fighters[i] : std::string( "" );
		field_0xf8.m1cc[i] = field_0xf8.m18c[i];
	}
	field_0xf8.m10f[0] = (char)( (fn_005430ad_owner*)this )->fn_00543455();
	field_0xf8.m10c[0] = (char)( (c_0054628e*)this )->fn_0054628e();
	field_0xf8.m112[0] = field_0xf8.m10f[0];
	field_0xf8.m10f[1] = (char)fn_005915f2();
	field_0xf8.m10c[1] = (char)( (fn_005915f6_owner*)this )->fn_005915f6();
	field_0xf8.m112[1] = field_0xf8.m10f[1];
	field_0xf8.m112[2] = (char)column62;
	field_0xf8.m10f[2] = (char)column62;
	field_0xf8.m10c[2] = (char)( column62 * 5 );
	return true;
}

#undef READ_LONG
#undef READ_STRING
