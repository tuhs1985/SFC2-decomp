// Unit:	  unsorted/fn_00752000.cpp
// Functions: 0x007523e4 to 0x00752fd5, 25 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

// fn_0055D000.cpp owns the wide string specializations at 0x0055d0ee and 0x0055d1cb.
#define XSTRING_OUT_OF_LINE_ERASE
#define XSTRING_OUT_OF_LINE_APPEND_FILL
#include <xstring>

#ifndef _XLOCINFO_
#define _XLOCINFO_

// MATCH-ONLY: the two VC6 calendar methods need definitions in this unit.
// The model takes the place of the compiler locale header in this unit.
// Its declarations retain the member names in the compiler listing.
// Four strings in the VC6 _Locinfo. The first two are the caches
// read by the calendar routines at +0 and +0x10.
#include <xlocinfo.h>
#include <cstdlib>
#include <xstddef>

namespace std {
class _Timevec {
public:
	_Timevec(void *data = 0);
	_Timevec(const _Timevec &);
	_Timevec &operator=(const _Timevec &);
	~_Timevec();
	void *_Getptr() const;
private:
	void *_Ptr;
};

class _Locinfo {
public:
	typedef ::_Collvec _Collvec;
	typedef ::_Ctypevec _Ctypevec;
	typedef ::_Cvtvec _Cvtvec;
	typedef std::_Timevec _Timevec;
	_Locinfo(const char *name = "C");
	_Locinfo(int categories, const char *name);
	~_Locinfo();
	_Locinfo &_Addcats(int categories, const char *name);
	string _Getname() const;
	_Collvec _Getcoll() const { return ::_Getcoll(); }
	_Ctypevec _Getctype() const { return ::_Getctype(); }
	_Cvtvec _Getcvt() const { return ::_Getcvt(); }
	const lconv *_Getlconv() const { return ::localeconv(); }
	_Timevec _Gettnames() const;
	const char *_Getdays() const;
	const char *_Getmonths() const;
	const char *_Getfalse() const { return "false"; }
	const char *_Gettrue() const { return "true"; }
	const char *_Getno() const { return "no"; }
	const char *_Getyes() const { return "yes"; }
private:
	string _Days;
	string _Months;
	string _Oname;
	string _Nname;
};
}

typedef char check_timevec_size[sizeof(std::_Timevec) == 4 ? 1 : -1];
typedef char check_locinfo_size[sizeof(std::_Locinfo) == 64 ? 1 : -1];

namespace std {
template<class Element>
inline int __cdecl _Strcoll(const Element *left, const Element *left_end,
		const Element *right, const Element *right_end, const _Locinfo::_Collvec *)
{
	while (left != left_end && right != right_end) {
		if (*left < *right)
			return -1;
		if (*right < *left)
			return 1;
		++left;
		++right;
	}
	return right != right_end ? -1 : left != left_end;
}

template<class Element>
inline size_t __cdecl _Strxfrm(Element *out, Element *limit,
		const Element *begin, const Element *end, const _Locinfo::_Collvec *)
{
	size_t count = end - begin;
	if (count <= (size_t)(limit - out))
		memcpy(out, begin, count * sizeof(Element));
	return count;
}
}

#endif

#include <string>

#include <locale>
#include <streambuf>
#include <errno.h>
#include <string.h>
#include <stdlib.h>

extern const char g_007bd834[];

#include "unsorted/fn_00402b90_Obj.h"

// HYPOTHESIS: the wide locale registration calls use the same facet
// reference-counting interface as the narrow registrations at 0x004066a3.
fn_00402b90_Obj *fn_007538a1(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_007538ef(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_0075393d(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_0075398b(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_007539d9(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_00753a27(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_00753a75(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_00753ac3(fn_00402b90_Obj *);
fn_00402b90_Obj *fn_00753b11(fn_00402b90_Obj *);

// FUNCTION: STARFLEETOP 0x007523e4
template<> void std::wstring::resize(size_type length)
{
	if (length <= _Len)
		erase(length);
	else
		append(length - _Len, 0);
}

// MATCH-ONLY: instantiate the original wide library facets here so their
// constructors and private template members are emitted.
template class std::_Mpunct<wchar_t>;
template class std::time_get<wchar_t, std::istreambuf_iterator<wchar_t> >;

// FUNCTION: STARFLEETOP 0x0075240a
template<> std::_Mpunct<wchar_t>::_Mpunct(const std::_Locinfo &loc, size_t refs, bool international)
	: std::money_base(refs), _Ifl(international)
{
	_Init(loc);
}

// FUNCTION: STARFLEETOP 0x0075244a
template<> void std::time_get<wchar_t>::_Init(const std::_Locinfo &loc)
{
	_Days = _MAKLOCSTR(wchar_t, loc._Getdays());
	_Months = _MAKLOCSTR(wchar_t, loc._Getmonths());
}

// FUNCTION: STARFLEETOP 0x0075247d
inline const char *std::_Locinfo::_Getdays() const
{
	char *list = ::_Getdays();
	if (list) {
		const_cast<_Locinfo *>(this)->_Days = list;
		free(list);
	}
	return _Days.size() ? _Days.c_str() :
		":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
}

// FUNCTION: STARFLEETOP 0x007524c3
inline const char *std::_Locinfo::_Getmonths() const
{
	char *list = ::_Getmonths();
	if (list) {
		const_cast<_Locinfo *>(this)->_Months = list;
		free(list);
	}
	return _Months.size() ? _Months.c_str() :
		":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June"
		":Jul:July:Aug:August:Sep:September:Oct:October:Nov:November:Dec:December";
}

// FUNCTION: STARFLEETOP 0x0075250a
template<> std::ios_base::iostate std::time_get<wchar_t>::_Getint(
	std::istreambuf_iterator<wchar_t> &first, std::istreambuf_iterator<wchar_t> &last,
	int minimum, int maximum, int &value)
{
	char text[32];
	char *p = text;
	if (first != last) {
		if (*first == _WIDEN(wchar_t, '+')) {
			*p++ = '+';
			++first;
		} else if (*first == _WIDEN(wchar_t, '-')) {
			*p++ = '-';
			++first;
		}
	}
	bool any = false;
	while (first != last && *first == _WIDEN(wchar_t, '0')) {
		any = true;
		++first;
	}
	if (any)
		*p++ = '0';
	while (first != last && (*p = (char)_NARROW(wchar_t, *first)) >= '0' && *p <= '9') {
		if (p < text + sizeof(text) - 1)
			++p;
		any = true;
		++first;
	}
	if (!any)
		p = text;
	*p = 0;
	errno = 0;
	char *end;
	long parsed = strtol(text, &end, 10);
	std::ios_base::iostate state = std::ios_base::goodbit;
	if (first == last)
		state |= std::ios_base::eofbit;
	if (end == text || errno || parsed < minimum || maximum < parsed)
		state |= std::ios_base::failbit;
	else
		value = parsed;
	return state;
}

// FUNCTION: STARFLEETOP 0x00752661
template<> void std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >::_Inc()
{
	if (!_Sbuf || std::char_traits<wchar_t>::eq_int_type(_Sbuf->sbumpc(), std::char_traits<wchar_t>::eof())) {
		_Sbuf = 0;
		_Got = true;
	} else
		_Got = false;
}

// FUNCTION: STARFLEETOP 0x00752684
template<> unsigned short std::basic_streambuf<wchar_t, std::char_traits<wchar_t> >::sbumpc()
{
	return gptr() && gptr() < egptr()
		? std::char_traits<wchar_t>::to_int_type(*_Gninc())
		: uflow();
}

// FUNCTION: STARFLEETOP 0x007526cf
template<> unsigned short std::basic_streambuf<wchar_t, std::char_traits<wchar_t> >::sgetc()
{
	return gptr() && gptr() < egptr()
		? std::char_traits<wchar_t>::to_int_type(*gptr())
		: underflow();
}

// FUNCTION: STARFLEETOP 0x007526ee
template<> std::string std::numpunct<wchar_t>::grouping() const
{
	return do_grouping();
}

// FUNCTION: STARFLEETOP 0x00752705
template<> std::wstring &std::wstring::assign(size_type count, wchar_t ch)
{
	if (count == npos)
		std::_Xlen();
	if (_Grow(count, true)) {
		std::char_traits<wchar_t>::assign(_Ptr, count, ch);
		_Eos(count);
	}
	return *this;
}

// FUNCTION: STARFLEETOP 0x0075275d
template<> std::wstring &std::wstring::insert(size_type pos, size_type count, wchar_t ch)
{
	if (_Len < pos)
		std::_Xran();
	size_type total = count;
	if (npos - _Len <= total)
		std::_Xlen();
	if (0 < total && _Grow(total += _Len)) {
		std::char_traits<wchar_t>::move(_Ptr + pos + count, _Ptr + pos, _Len - pos);
		std::char_traits<wchar_t>::assign(_Ptr + pos, count, ch);
		_Eos(total);
	}
	return *this;
}

// FUNCTION: STARFLEETOP 0x007527f2
template<> std::wstring std::_Mpunct<wchar_t>::negative_sign() const
{
	return do_negative_sign();
}

// MATCH-ONLY: take the addresses to emit VC6's out-of-line template
// members, as for std::wstring::assign in fn_0055D000.cpp.
typedef std::basic_streambuf<wchar_t, std::char_traits<wchar_t> > fn_00752684_buf;
typedef std::wstring::size_type fn_007523e4_size;
void (std::wstring::*g_fn_007523e4)(fn_007523e4_size) = &std::wstring::resize;
unsigned short (fn_00752684_buf::*g_fn_00752684)() = &fn_00752684_buf::sbumpc;
unsigned short (fn_00752684_buf::*g_fn_007526cf)() = &fn_00752684_buf::sgetc;
std::string (std::numpunct<wchar_t>::*g_fn_007526ee)() const = &std::numpunct<wchar_t>::grouping;
std::wstring &(std::wstring::*g_fn_00752705)(fn_007523e4_size, wchar_t) = &std::wstring::assign;
std::wstring &(std::wstring::*g_fn_0075275d)(fn_007523e4_size, fn_007523e4_size, wchar_t) = &std::wstring::insert;
std::wstring (std::_Mpunct<wchar_t>::*g_fn_007527f2)() const = &std::_Mpunct<wchar_t>::negative_sign;

// FUNCTION: STARFLEETOP 0x00752809
template<> void std::_Mpunct<wchar_t>::_Init(const std::_Locinfo &loc)
{
	const lconv *data = loc._Getlconv();
	_Mdp = _WIDEN(wchar_t, *data->mon_decimal_point);
	_Mks = _WIDEN(wchar_t, *data->mon_thousands_sep);
	_Mgr = _MAKLOCSTR(char, data->mon_grouping);
	_Mcs = _MAKLOCSTR(wchar_t, _Ifl ? data->int_curr_symbol : data->currency_symbol);
	_Mps = _MAKLOCSTR(wchar_t, data->p_sign_posn < 0 || data->p_sign_posn > 4 ? "" : data->positive_sign);
	_Mns = _MAKLOCSTR(wchar_t, data->n_sign_posn < 0 || data->n_sign_posn > 4 ? "-" : data->negative_sign);
	_Mfd = _Ifl ? data->int_frac_digits : data->frac_digits;
	if (_Mfd < 0 || _Mfd >= 127)
		_Mfd = 0;
	_Makpat(_Mpf, data->p_sep_by_space, data->p_cs_precedes, data->p_sign_posn);
	_Makpat(_Mnf, data->n_sep_by_space, data->n_cs_precedes, data->n_sign_posn);
}

// FUNCTION: STARFLEETOP 0x007528f4
template<> void std::_Mpunct<wchar_t>::_Makpat(pattern &out, char sep, char before, char pos)
{
	const char *patternText;
	if (_Ifl || (sep & ~1) || (before & ~1) || pos < 0 || pos > 4)
		patternText = "$+vx";
	else
		patternText = g_007bd834 + (pos + (before == 1 ? 20 : 0) + (sep == 1 ? 40 : 0));
	memcpy(out.field, patternText, 4);
}

// FUNCTION: STARFLEETOP 0x00752955
const std::ctype<wchar_t> &fn_00752955(const std::locale &loc, const std::ctype<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::ctype<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (saved)
			facet = saved;
		else
			facet = saved = (const std::locale::facet *)fn_007538a1((fn_00402b90_Obj *)new std::ctype<wchar_t>);
	}
	return *(const std::ctype<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752a19
const std::num_get<wchar_t> &fn_00752a19(const std::locale &loc, const std::num_get<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::num_get<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (!saved)
			saved = (const std::locale::facet *)fn_007538ef((fn_00402b90_Obj *)new std::num_get<wchar_t>);
		facet = saved;
	}
	return *(const std::num_get<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752af5
const std::num_put<wchar_t> &fn_00752af5(const std::locale &loc, const std::num_put<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::num_put<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (!saved)
			saved = (const std::locale::facet *)fn_0075393d((fn_00402b90_Obj *)new std::num_put<wchar_t>);
		facet = saved;
	}
	return *(const std::num_put<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752bd1
const std::numpunct<wchar_t> &fn_00752bd1(const std::locale &loc, const std::numpunct<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::numpunct<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (saved)
			facet = saved;
		else
			facet = saved = (const std::locale::facet *)fn_0075398b((fn_00402b90_Obj *)new std::numpunct<wchar_t>);
	}
	return *(const std::numpunct<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752c95
const std::collate<wchar_t> &fn_00752c95(const std::locale &loc, const std::collate<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::collate<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (saved)
			facet = saved;
		else
			facet = saved = (const std::locale::facet *)fn_007539d9((fn_00402b90_Obj *)new std::collate<wchar_t>);
	}
	return *(const std::collate<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752d59
const std::messages<wchar_t> &fn_00752d59(const std::locale &loc, const std::messages<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::messages<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (saved)
			facet = saved;
		else
			facet = saved = (const std::locale::facet *)fn_00753a27((fn_00402b90_Obj *)new std::messages<wchar_t>);
	}
	return *(const std::messages<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752e1d
const std::money_get<wchar_t> &fn_00752e1d(const std::locale &loc, const std::money_get<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::money_get<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (!saved)
			saved = (const std::locale::facet *)fn_00753a75((fn_00402b90_Obj *)new std::money_get<wchar_t>);
		facet = saved;
	}
	return *(const std::money_get<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752ef9
const std::money_put<wchar_t> &fn_00752ef9(const std::locale &loc, const std::money_put<wchar_t> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::money_put<wchar_t>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (!saved)
			saved = (const std::locale::facet *)fn_00753ac3((fn_00402b90_Obj *)new std::money_put<wchar_t>);
		facet = saved;
	}
	return *(const std::money_put<wchar_t> *)facet;
}

// FUNCTION: STARFLEETOP 0x00752fd5
const std::moneypunct<wchar_t, false> &fn_00752fd5(const std::locale &loc, const std::moneypunct<wchar_t, false> *, bool fallback)
{
	static const std::locale::facet *saved = 0;
	std::_Lockit lock;
	size_t id = std::moneypunct<wchar_t, false>::id;
	const std::locale::facet *facet = loc._Getfacet(id, true);
	if (!facet) {
		if (!fallback || !loc._Iscloc())
			throw std::bad_cast("missing locale facet");
		if (saved)
			facet = saved;
		else
			facet = saved = (const std::locale::facet *)fn_00753b11((fn_00402b90_Obj *)new std::moneypunct<wchar_t, false>);
	}
	return *(const std::moneypunct<wchar_t, false> *)facet;
}
