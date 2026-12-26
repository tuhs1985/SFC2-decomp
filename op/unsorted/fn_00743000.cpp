#include <new>
// Private ABI hypotheses, derived from ECX use, stack cleanup, and the 8-byte temporaries.
class DName;
typedef DName D;
class DName {
public:
	DName() throw(); // HYPOTHESIS: the default constructor clears the node and the low seven flag bits without a call.
	DName(char);
	DName(const D *);
	DName(const char **, char);
	DName(const DName &);
	DName(const char *);
	DName(int);
	DName(unsigned);
	DName operator+(const DName &) const;
	DName operator+(const char *) const;
	DName operator+(char) const;
	DName operator+(int) const;
	DName &operator=(const DName &);
	DName &operator+=(const DName &);
	void *node;
	unsigned flags;
	D *fn_00744a90();
	D *fn_00744a9a(char);
	D *fn_00744abd(const D *);
	D *fn_00744b09(const D *);
	D *fn_00744b5f(const char *);
	D *fn_00744b89(const char **, char);
	D *fn_00744c43(unsigned);
	D *fn_00744c93(int);
	int fn_00744cf5();
	int fn_00744d09() const;
	int fn_00744d1e();
	int fn_00744d39();
	int fn_00744d54();
	char fn_00744d7b();
	char *fn_00744db5(char *, int);
	D *fn_00744e4b(D *,char);
	D *fn_00744e8a(D *,const char *);
	D *fn_00744ec9(D *,const D *);
	D *fn_00744f30(D *,int);
	D *fn_00744f6f(char);
	D *fn_00744fd4(const char *);
	D *fn_007450a4(int);
	D *fn_0074511d(const D *);
	D *fn_0074511d(const D &);
	D *fn_00745172(const char *);
	D *fn_007451ed(int);
};
class Replicator {
public:
	int last;
	D *items[10];
	unsigned char fallback[16];
	Replicator *fn_00745301();
	char *fn_007414d6();
	Replicator &operator+=(const D &);
	const D &operator[](int) const;
};
typedef Replicator Names;
struct Pool {
	void *(__cdecl *alloc)(unsigned);
	void (__cdecl *release)(void *);
	void *head, *current, *end;
	void fn_007414b3();
	void *fn_00744a09(int,int);
};
extern Pool g_00c800e0;
extern Names *g_00c800d8, *g_00c800f4, *g_00c800f8;
extern const char *g_00c800fc, *g_00c80100;
extern char *g_00c80104;
extern int g_00c80108, g_00c8010c;
extern const char *(__cdecl *g_00c80110)(int);

const char *fn_007449f0(int);
D fn_007415e1();
D fn_0074172e();
D fn_00741758();
D fn_00741811();
D fn_00741bbb();
D fn_00741e36();
D fn_00741e8c();
D fn_00741f6a();
D fn_0074207a();
D fn_00742238();
D fn_007423e6(const D &);
D fn_00743166();
D fn_007431f6();
D fn_007432d3();
D fn_0074336f(D *);
D fn_007433a1(D *);
D fn_00743455(const D &);
D fn_007435a7();
D fn_0074363f();
D fn_00743717();
D fn_0074379d(const D &);
D fn_00743ada();
D fn_00743bd7();
D fn_00743cb0(const D &);
D fn_00744016(const D &,const D &,int);
D fn_0074414b(const D &,int,const D &,int);
D fn_0074454d(const D &,int);

D fn_0074472d();
D fn_00744765();
#include <stdlib.h>
long fn_0073641f(const char *);
extern const char *g_007bc0dc[], *g_007bc164[], *g_007bc1f4[];
int fn_00742e66();
D *fn_00744791(D *);
D *fn_007447cb(D *,D *);
D *fn_00744981(D *,D *);
inline D operator+(int status, const D &tail) { return D(status) + tail; }
inline D operator+(const char *text, const D &tail) { return D(text) + tail; }
inline D operator+(char c, const D &tail) { return D(c) + tail; }

// FUNCTION: STARFLEETOP 0x00743166
D fn_00743166()
{
	D name(fn_007449f0(0));
	if (*g_00c800fc) {
		switch (*g_00c800fc++) {
		case '0': name.fn_00744fd4("void"); break;
		case '2': name += fn_007431f6(); break;
		case '5': return D(1);
		}
	} else
		name.fn_007450a4(2);
	name.fn_00744fd4(") ");
	return name;
}

// FUNCTION: STARFLEETOP 0x007431f6
D fn_007431f6()
{
	D name;
	name = fn_00741758();
	if (!(name.flags & 15) && *g_00c800fc && *g_00c800fc != '@')
		name = fn_00741bbb() + "::" + name;
	if (*g_00c800fc == '@')
		++g_00c800fc;
	else if (*g_00c800fc)
		name.fn_007451ed(1);
	else if (name.fn_00744d09())
		name.fn_007451ed(2);
	else
		name = D(2) + "::" + name;
	return name;
}

// FUNCTION: STARFLEETOP 0x007432d3
D fn_007432d3()
{
	if (*g_00c800fc) {
		int code = *g_00c800fc++ - 'A';
		if ((unsigned)code <= 10) {
			D result;
			if (~g_00c8010c & 2) {
				switch (code & ~1) {
				case 0: result.fn_00745172(fn_007449f0(1)); break;
				case 2: result.fn_00745172(fn_007449f0(2)); break;
				case 4: result.fn_00745172(fn_007449f0(4)); break;
				case 6: result.fn_00745172(fn_007449f0(3)); break;
				case 8: result.fn_00745172(fn_007449f0(5)); break;
				case 12: result.fn_00745172(fn_007449f0(6)); break;
				}
			}
			return result;
		} else
			return D(1);
	} else
		return D(2);
}

// FUNCTION: STARFLEETOP 0x0074336f
D fn_0074336f(D *name)
{
	if (*g_00c800fc == '@') {
		++g_00c800fc;
		return D(name);
	}
	return fn_007433a1(name);
}

// FUNCTION: STARFLEETOP 0x007433a1
D fn_007433a1(D *arg)
{
	D name(arg);
	switch (*g_00c800fc) {
	case 0: return 2 + name;
	case 'X':
		++g_00c800fc;
		if (name.fn_00744d09())
			return D("void");
		return "void " + name;
	case '?':
		++g_00c800fc;
		name = fn_0074414b(name, 0, D(), 0);
	default:
		return fn_00743455(name);
	}
}

// FUNCTION: STARFLEETOP 0x00743455
D fn_00743455(const D &arg)
{
	D prefix;
	switch (*g_00c800fc) {
	case 'B':
		prefix.fn_00745172("volatile");
		if (!arg.fn_00744d09())
			prefix.fn_00744f6f(' ');
	case 'A': {
		D ref = arg;
		++g_00c800fc;
		ref.flags |= 16;
		return fn_00744016(prefix, ref, 0);
	}
	case '$':
		if (g_00c800fc[1] != '$') {
			if (!g_00c800fc[1])
				return 2 + arg;
			return D(1);
		} else {
			g_00c800fc += 2;
			switch (*g_00c800fc) {
			case 0: return 2 + arg;
			case 'A': ++g_00c800fc; return fn_00743cb0(arg);
			case 'B': ++g_00c800fc; return fn_0074454d(arg, 1);
			case 'C': ++g_00c800fc; return fn_0074379d(fn_0074414b(arg, 0, D(), 0));
			default: return D(1);
			}
		}
	case 0: return 2 + arg;
	default: return fn_0074379d(arg);
	}
}

// FUNCTION: STARFLEETOP 0x007435a7
D fn_007435a7()
{
	switch (*g_00c800fc) {
	case 'X': ++g_00c800fc; return D("void");
	case 'Z': ++g_00c800fc; return D("...");
	default: {
		D list = fn_0074363f();
		if (!(list.flags & 15) && *g_00c800fc) {
			switch (*g_00c800fc) {
			case '@': ++g_00c800fc; break;
			case 'Z': {
				++g_00c800fc;
				return D(list + ",...");
			}
			default: return D(1);
			}
		}
		return list;
	}
	}
}

// FUNCTION: STARFLEETOP 0x0074363f
D fn_0074363f()
{
	int first = 1;
	D list;
	while (!(list.flags & 15) && *g_00c800fc != '@' && *g_00c800fc != 'Z') {
		if (first)
			first = 0;
		else
			list.fn_00744f6f(',');
		if (!*g_00c800fc) {
			list.fn_007450a4(2);
			break;
		}
		int index = *g_00c800fc - '0';
		if (index >= 0 && index <= 9) {
			++g_00c800fc;
			list += (*g_00c800d8)[index];
		} else {
			const char *start = g_00c800fc;
			D arg = fn_00743455(D());
			if (g_00c800fc - start > 1 && g_00c800d8->last != 9)
				*g_00c800d8 += arg;
			list += arg;
		}
	}
	return list;
}

// FUNCTION: STARFLEETOP 0x00743717
D fn_00743717()
{
	if (*g_00c800fc) {
		if (*g_00c800fc == 'Z') {
			return (++g_00c800fc, D());
		} else {
			D list = D(" throw(") + fn_007435a7();
			return list + ')';
		}
	}
	return D(" throw(") + 2 + ')';
}

// FUNCTION: STARFLEETOP 0x0074379d
D fn_0074379d(const D &arg)
{
	if (*g_00c800fc) {
		unsigned char code = *g_00c800fc++, ext;
		D name;
		int ptr = -1;
		switch (code) {
		case 'C': case 'D': case 'E': name.fn_00745172("char"); break;
		case 'F': case 'G': name.fn_00745172("short"); break;
		case 'H': case 'I': name.fn_00745172("int"); break;
		case 'J': case 'K': name.fn_00745172("long"); break;
		case 'M': name.fn_00745172("float"); break;
		case 'O': name.fn_00745172("long ");
		case 'N': name.fn_00744fd4("double"); break;
		case 'P': case 'Q': case 'R': case 'S': ptr = code & 3; break;
		case '_':
			switch (ext = *g_00c800fc++) {
			case 'N': name.fn_00745172("bool"); break;
			case 'D': case 'E': name.fn_00745172("__int8"); break;
			case 'F': case 'G': name.fn_00745172("__int16"); break;
			case 'H': case 'I': name.fn_00745172("__int32"); break;
			case 'J': case 'K': name.fn_00745172("__int64"); break;
			case 'L': case 'M': name.fn_00745172("__int128"); break;
			case 'W': name.fn_00745172("wchar_t"); break;
			default: name.fn_00745172("UNKNOWN");
			}
			break;
		default:
			--g_00c800fc;
			name = fn_00743ada();
			if (name.fn_00744d09())
				return name;
		}
		if (ptr == -1) {
			switch (code) {
			case 'C': {
				name = "signed " + name;
				break;
			}
			case 'E': case 'G': case 'I': case 'K': {
				name = "unsigned " + name;
				break;
			}
			case '_':
				switch (ext) {
				case 'E': case 'G': case 'I': case 'K': case 'M': {
					name = "unsigned " + name;
					break;
				}
				}
			}
			if (!arg.fn_00744d09())
				name += ' ' + arg;
			return name;
		} else {
		D qualifier;
		D decl = arg;
		if (arg.fn_00744d09()) {
			if (ptr & 1) {
				qualifier.fn_00745172("const");
				if (ptr & 2)
					qualifier.fn_00744fd4(" volatile");
			} else if (ptr & 2)
				qualifier.fn_00745172("volatile");
		}
		return fn_00744016(qualifier, decl, 1);
		}
	}
	return 2 + arg;
}

// FUNCTION: STARFLEETOP 0x00743ada
D fn_00743ada()
{
	int show = (~g_00c8010c & 0x8000) && !(g_00c8010c & 0x1000);
	D kind;
	switch (*g_00c800fc++) {
	case 'T': kind.fn_00745172("union "); break;
	case 'U': kind.fn_00745172("struct "); break;
	case 'V': kind.fn_00745172("class "); break;
	case 'W': {
		show = !(g_00c8010c & 0x8000);
		D value = D("enum ") + fn_00743bd7();
		kind = value;
		break;
	}
	case 0:
		--g_00c800fc;
		return D("nknown ecsu'");
	}
	D name;
	if (show)
		name = kind;
	{
		D scope = fn_007431f6();
		name += scope;
	}
	return name;
}

// FUNCTION: STARFLEETOP 0x00743bd7
D fn_00743bd7()
{
	D name;
	if (*g_00c800fc) {
		switch (*g_00c800fc) {
		case '0': case '1': name.fn_00745172("char "); break;
		case '2': case '3': name.fn_00745172("short "); break;
		case '4': break;
		case '5': name.fn_00745172("int "); break;
		case '6': case '7': name.fn_00745172("long "); break;
		default: return D(1);
		}
		switch (*g_00c800fc++) {
		case '1': case '3': case '5': case '7':
			{
			D result = D("unsigned ") + name;
			name = result;
			}
		}
		return name;
	}
	return D(2);
}

// FUNCTION: STARFLEETOP 0x00743cb0
D fn_00743cb0(const D &arg)
{
	if (!*g_00c800fc)
		return 2 + arg;
	if ((*g_00c800fc < '6' || *g_00c800fc > '9') && *g_00c800fc != '_')
		return D(1);
	int kind = *g_00c800fc++ - '6';
	if (kind == '_' - '6') {
		if (*g_00c800fc) {
			kind = *g_00c800fc++ - 'A' + 4;
			if (kind < 4 || kind > 7)
				kind = -1;
		} else
			return 2 + arg;
	} else if (kind < 0 || kind > 3)
		kind = -1;
	if (kind == -1)
		return D(1);
	D qual;
	D decl = arg;
	if (kind & 2) {
		decl = "::" + decl;
		if (*g_00c800fc) {
			decl = ' ' + fn_00741bbb() + decl;
		} else
			decl = 2 + decl;
		if (*g_00c800fc) {
			if (*g_00c800fc == '@') {
				++g_00c800fc;
				if ((g_00c8010c & 0x60) != 0x60)
					qual = fn_00744765();
				else
					qual.fn_0074511d(fn_00744765());
			} else
				return D(1);
		} else
			return 2 + decl;
	}
	if (kind & 4) {
		if (~g_00c8010c & 2) {
			decl = ' ' + fn_00743166() + decl;
		} else
			decl.fn_0074511d(fn_00743166());
	}
	if (~g_00c8010c & 2)
		decl = fn_007432d3() + decl;
	else
		decl.fn_0074511d(fn_007432d3());
	if (!arg.fn_00744d09()) {
		decl = '(' + decl + ')';
	}
	D *slot = new(g_00c800e0.fn_00744a09(sizeof(D), 0)) D;
	D result = fn_0074336f(slot);
	decl += '(' + fn_007435a7() + ')';
	if ((g_00c8010c & 0x60) != 0x60 && (kind & 2))
		decl += qual;
	if (~g_00c8010c & 0x100)
		decl += fn_00743717();
	else
		decl.fn_0074511d(fn_00743717());
	if (slot) {
		*slot = decl;
		return result;
	}
	return D(3);
}
