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
// FUNCTION: STARFLEETOP 0x0074207a
D fn_0074207a()
{
	int first = 1;
	D list;
	while (!(list.flags & 15) && *g_00c800fc && *g_00c800fc != '@') {
		if (first)
			first = 0;
		else
			list.fn_00744f6f(',');
		int index = *g_00c800fc - '0';
		if (index >= 0 && index <= 9) {
			++g_00c800fc;
			list += (*g_00c800f8)[index];
		} else {
			const char *start = g_00c800fc;
			D arg;
			if (*g_00c800fc == 'X') {
				++g_00c800fc;
				arg.fn_00745172("void");
			} else if (*g_00c800fc == '$' && g_00c800fc[1] != '$') {
				++g_00c800fc;
				arg = fn_00742238();
			} else if (*g_00c800fc == '?') {
				D value = fn_00741e36();

				if (g_00c8010c & 0x4000) {
					char buf[16];
					value.fn_00744db5(buf, 16);
					const char *name = g_00c80110(fn_0073641f(buf));
					if (name)
						arg.fn_00745172(name);
					else {
						D tag = D("`template-parameter") + value;
						arg = tag + "'";
					}
				} else {
					D param = D("`template-parameter") + value;
					arg = param + "'";
				}
			} else
				arg = fn_00743455(D());
			if (g_00c800fc - start > 1 && g_00c800f8->last != 9)
				*g_00c800f8 += arg;
			list += arg;
		}
	}
	return list;
}

// FUNCTION: STARFLEETOP 0x00742238
D fn_00742238()
{
	switch (*g_00c800fc++) {
	case 0: --g_00c800fc; return D(2);
	case '0': return fn_00741e36();
	case '1':
		if (*g_00c800fc == '@') {
			++g_00c800fc;
			return D("NULL");
		}
		return D("&") + fn_007415e1();
	case '2': {
		D value = fn_00741e36();
		D exponent = fn_00741e36();
		if (!value.fn_00744cf5() || !exponent.fn_00744cf5())
			return D(2);
		char buf[100];
		if (!value.fn_00744db5(buf + 1, 100))
			return D(1);
		buf[0] = buf[1];
		if (buf[0] == '-') {
			buf[1] = buf[2];
			buf[2] = '.';
		} else
			buf[1] = '.';
		return D(buf) + 'e' + exponent;
	}
	case 'D': {
		D value = fn_00741e36();
		if (g_00c8010c & 0x4000) {
			char index[16];
			value.fn_00744db5(index, 16);
			const char *name = g_00c80110(fn_0073641f(index));
			if (name)
				return D(name);
		}
		return "`template-parameter" + value + "'";
	}
	default: return D(1);
	}
}


// FUNCTION: STARFLEETOP 0x00742e66
int fn_00742e66()
{
	int flags = 0;
	if (*g_00c800fc == '_') {
		++g_00c800fc;
		flags |= 0x4000;
	}
	char code = *g_00c800fc;
	if (code >= 'A' && code <= 'Z') {
		int index = code - 'A';
		++g_00c800fc;
		flags |= 0x8000;
		if (index & 1) flags |= 0x2000;
		else flags &= ~0x2000;
		if (index >= 24) return flags;
		if (flags & 0x8000) flags = (flags & ~0x1800) | 0x800;
		else flags &= ~0x6000;
		switch (index & 0x18) {
		case 0: flags = flags & 0x8000 ? (flags & ~0xc0) | 0x40 : (flags & ~0x1800) | 0x800; break;
		case 8: flags = flags & 0x8000 ? (flags & ~0xc0) | 0x80 : (flags & ~0x1800) | 0x1000; break;
		case 16: if (flags & 0x8000) flags &= ~0xc0; else flags &= ~0x1800; break;
		default: return 0xffff;
		}
		switch (index & 6) {
		case 0: break;
		case 2: flags = flags & 0x8000 ? (flags & ~0x700) | 0x200 : flags & ~0x6000; break;
		case 4: flags = (flags & ~0x700) | 0x100; break;
		case 6: flags = (flags & ~0x700) | 0x400; break;
		default: return 0xffff;
		}
		return flags;
	}
	if (code == '$') {
		code = *++g_00c800fc;
		switch (code) {
		case 0: flags = 0xfffe; break;
		case 'A': flags = (flags & ~0xb00) | 0x9000; break;
		case 'B': flags |= 0x9800; break;
		case 'D': flags = (flags & ~0xb00) | 0x9100; break;
		case 'E': flags = (flags & ~0xb00) | 0x9200; break;
		case '0': case '1': case '2': case '3': case '4': case '5': {
			int index = code - '0';
			flags |= 0x8000;
			flags = flags & 0x8000 ? (flags & ~0x1800) | 0x800 : flags & ~0x6000;
			flags = (flags & ~0x700) | 0x500;
			if (index & 1) flags |= 0x2000;
			else flags &= ~0x2000;
			switch (index & 6) {
			case 0: flags = flags & 0x8000 ? (flags & ~0xc0) | 0x40 : (flags & ~0x1800) | 0x800; break;
			case 2: flags = flags & 0x8000 ? (flags & ~0xc0) | 0x80 : (flags & ~0x1800) | 0x1000; break;
			case 4: if (flags & 0x8000) flags &= ~0xc0; else flags &= ~0x1800; break;
			default: return 0xffff;
			}
			break;
		}
		default: return 0xffff;
		}
		++g_00c800fc;
		return flags;
	}
	if (code < '0' || code > '8') return code ? 0xffff : 0xfffe;
	++g_00c800fc;
	flags &= ~0x8000;
	switch (code - '0') {
	case 0:
		flags = flags & 0x8000 ? (flags & ~0x700) | 0x200 : flags & ~0x6000;
		return flags & 0x8000 ? (flags & ~0xc0) | 0x40 : (flags & ~0x1800) | 0x800;
	case 1:
		flags = flags & 0x8000 ? (flags & ~0x700) | 0x200 : flags & ~0x6000;
		return flags & 0x8000 ? (flags & ~0xc0) | 0x80 : (flags & ~0x1800) | 0x1000;
	case 2:
		flags = flags & 0x8000 ? (flags & ~0x700) | 0x200 : flags & ~0x6000;
		if (flags & 0x8000) flags &= ~0xc0; else flags &= ~0x1800;
		return flags;
	case 3: flags = (flags & ~0x6000) | 0x4000; break;
	case 5: flags = (flags & ~0x7800) | 0x6000; break;
	case 4: flags = (flags & ~0x6000) | 0x2000; break;
	case 6: flags = (flags & ~0x7800) | 0x6800; break;
	case 7: flags = (flags & ~0x7800) | 0x7000; break;
	case 8: flags = flags | 0x7800; break;
	default: return 0xffff;
	}
	return flags;
}
