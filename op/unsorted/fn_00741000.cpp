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

void fn_0073b130(int index);
void fn_0073b191(int index);
int fn_0074103a(void *block);

#include <windows.h>
#include <time.h>
extern int g_0088f5e8;
extern int g_0088f678, g_0088f67c, g_0088f680;
extern int g_0088f688, g_0088f68c, g_0088f690;
extern int g_00c80000;
extern SYSTEMTIME g_00c800a0, g_00c8004c;
void fn_007411e6(int start, int relative, int year, int month, int week, int weekday,
	int date, int hour, int minute, int second, int millis);

extern int g_0088f7e8[];
extern int g_0088f7b4[];
extern int g_0088f5ec;

void fn_007411e6(int start, int relative, int year, int month, int week, int weekday,
	int date, int hour, int minute, int second, int millis);

int *fn_0073c023();
extern char g_00c800bc[26];
char *fn_007413f0(char *dest, int number);

char *fn_00741326(const struct tm *time);

extern const char *g_00c800fc;

unsigned long fn_00741f07();

// FUNCTION: STARFLEETOP 0x00741019
int fn_00741019(void *block)
{
	fn_0073b130(11);
	int result = fn_0074103a(block);
	fn_0073b191(11);
	return result;
}

// FUNCTION: STARFLEETOP 0x0074103a
int fn_0074103a(void *block)
{
	int result, day, millis;
	const struct tm *time;
	if (!g_0088f5e8)
		{ result = 0; goto done; }
	time = (const struct tm *)block;
	if (time->tm_year != g_0088f678 || time->tm_year != g_0088f688) {
		if (g_00c80000) {
			const SYSTEMTIME *d = &g_00c800a0;
			if (!d->wYear)
				fn_007411e6(1, 1, time->tm_year, d->wMonth, d->wDay, d->wDayOfWeek, 0,
						d->wHour, d->wMinute, d->wSecond, d->wMilliseconds);
			else
				fn_007411e6(1, 0, time->tm_year, d->wMonth, 0, 0, d->wDay,
						d->wHour, d->wMinute, d->wSecond, d->wMilliseconds);
			d = &g_00c8004c;
			if (!d->wYear)
				fn_007411e6(0, 1, time->tm_year, d->wMonth, d->wDay, d->wDayOfWeek, 0,
						d->wHour, d->wMinute, d->wSecond, d->wMilliseconds);
			else
				fn_007411e6(0, 0, time->tm_year, d->wMonth, 0, 0, d->wDay,
						d->wHour, d->wMinute, d->wSecond, d->wMilliseconds);
		} else {
			fn_007411e6(1, 1, time->tm_year, 4, 1, 0, 0, 2, 0, 0, 0);
			fn_007411e6(0, 1, time->tm_year, 10, 5, 0, 0, 2, 0, 0, 0);
		}
	}
	day = time->tm_yday;
	if (g_0088f67c < g_0088f68c) {
		if (day < g_0088f67c || day > g_0088f68c)
			{ result = 0; goto done; }
		if (day > g_0088f67c && day < g_0088f68c)
			{ result = 1; goto done; }
	} else {
		if (day < g_0088f68c || day > g_0088f67c)
			{ result = 1; goto done; }
		if (day > g_0088f68c && day < g_0088f67c)
			{ result = 0; goto done; }
	}
	millis = ((time->tm_hour * 60 + time->tm_min) * 60 + time->tm_sec) * 1000;
	if (day == g_0088f67c)
		{ result = millis >= g_0088f680; goto done; }
	{ result = millis < g_0088f690; goto done; }
done:
	return result;
}

// FUNCTION: STARFLEETOP 0x007411e6
void fn_007411e6(int start, int relative, int year, int month, int week, int weekday,
	int date, int hour, int minute, int second, int millis)
{
	int day;
	if (relative == 1) {
		day = (!(year & 3) ? g_0088f7b4[month] : g_0088f7e8[month]) + 1;
		int first = (year * 365 + day + ((year - 1) >> 2) - 0x63db) % 7;
		if (first <= weekday)
			day += week * 7 - first + weekday - 7;
		else
			day += week * 7 - first + weekday;
		if (week == 5 && day > (!(year & 3) ? g_0088f7b4[month + 1] : g_0088f7e8[month + 1]))
			day -= 7;
	} else {
		if (!(year & 3)) day = g_0088f7b4[month];
		else day = g_0088f7e8[month];
		day += date;
	}
	if (start == 1) {
		g_0088f67c = day;
		g_0088f678 = year;
		g_0088f680 = ((hour * 60 + minute) * 60 + second) * 1000 + millis;
	} else {
		g_0088f68c = day;
		g_0088f690 = ((hour * 60 + minute) * 60 + g_0088f5ec + second) * 1000 + millis;
		if (g_0088f690 < 0) {
			g_0088f690 += 86400000;
			--g_0088f68c;
		} else if (g_0088f690 >= 86400000) {
			g_0088f690 -= 86400000;
			++g_0088f68c;
		}
		g_0088f688 = year;
	}
}

// FUNCTION: STARFLEETOP 0x00741326
char *fn_00741326(const struct tm *time)
{
	int *data = fn_0073c023();
	char *p;
	if (!data[14] && !(data[14] = (int)malloc(26)))
		p = g_00c800bc;
	else
		p = (char *)data[14];
	char *result = p;
	int day = time->tm_wday * 3;
	int month = time->tm_mon * 3;
	for (int i = 0; i < 3;) {
		p[0] = "SunMonTueWedThuFriSat"[day + i];
		p[4] = "JanFebMarAprMayJunJulAugSepOctNovDec"[month + i++];
		++p;
	}
	*p = ' ';
	p += 4;
	*p++ = ' ';
	p = fn_007413f0(p, time->tm_mday);
	*p++ = ' ';
	p = fn_007413f0(p, time->tm_hour);
	*p++ = ':';
	p = fn_007413f0(p, time->tm_min);
	*p++ = ':';
	p = fn_007413f0(p, time->tm_sec);
	*p++ = ' ';
	p = fn_007413f0(p, time->tm_year / 100 + 19);
	p = fn_007413f0(p, time->tm_year % 100);
	*p++ = '\n';
	*p = 0;
	return result;
}

// FUNCTION: STARFLEETOP 0x007413f0
char *fn_007413f0(char *dest, int number)
{
	*dest++ = (char)('0' + number / 10);
	*dest++ = (char)('0' + number % 10);
	return dest;
}

// FUNCTION: STARFLEETOP 0x00741418
char *fn_00741418(char *buf, const char *src, int n, void *(__cdecl *alloc)(unsigned), void (__cdecl *release)(void *), unsigned short flags)
{
	if (!alloc)
		return 0;
	g_00c800e0.alloc = alloc;
	g_00c800e0.release = release;
	g_00c800e0.current = g_00c800e0.head = g_00c800e0.end = 0;
	Names tables[2];
	tables[0].fn_00745301();
	tables[1].fn_00745301();
	g_00c800fc = g_00c80100 = src;
	g_00c80108 = n;
	g_00c80110 = 0;
	g_00c80104 = buf;
	g_00c800f4 = &tables[1];
	g_00c800d8 = &tables[0];
	g_00c8010c = flags;
	char *result = tables[0].fn_007414d6();
	g_00c800e0.fn_007414b3();
	return result;
}

// FUNCTION: STARFLEETOP 0x007414d6
char *Replicator::fn_007414d6()
{
	D name, text;
	if (g_00c80100) {
		if (g_00c80100[0] == '?' && g_00c80100[1] == '@') {
			g_00c800fc += 2;
			D cv = D("CV: ") + fn_007415e1();
			name = cv;
		} else if (g_00c80100[0] == '?' && g_00c80100[1] == '$')
			name = fn_00741f6a();
		else
			name = fn_007415e1();
	}
	if ((name.flags & 15) == 3)
		return 0;
	if ((*g_00c800fc && !(g_00c8010c & 0x1000)) || (name.flags & 15) == 1)
		text.fn_00745172(g_00c80100);
	else
		text = name;
	if (!g_00c80104) {
		g_00c80108 = text.fn_00744d54() + 1;
		g_00c80104 = (char *)g_00c800e0.fn_00744a09(g_00c80108, 1);
	}
	if (g_00c80104)
		text.fn_00744db5(g_00c80104, g_00c80108);
	return g_00c80104;
}

// FUNCTION: STARFLEETOP 0x007415e1
D fn_007415e1()
{
	if (g_00c8010c & 0x2000) {
		g_00c8010c &= ~0x2000;
		D type = fn_007433a1(0);
		g_00c8010c |= 0x2000;
		return type;
	}
	if (*g_00c800fc == '?') {
		++g_00c800fc;
		D name = fn_0074172e();
		int special = name.fn_00744d1e();
		if (name.fn_00744cf5()) {
			if (*g_00c800fc && *g_00c800fc != '@') {
				D scope = fn_00741bbb();
				if (!scope.fn_00744d09())
					name = scope + "::" + name;
			}
			if (special && !name.fn_00744d09())
				name.flags |= 32;
			if (!name.fn_00744d09()) {
				if (*g_00c800fc && *g_00c800fc != '@')
					return D(1);
				if (*g_00c800fc)
					++g_00c800fc;
				if ((g_00c8010c & 0x1000) && !special)
					fn_007423e6(D());
				else
					return fn_007423e6(name);
			}
		}
		return name;
	}
	if (*g_00c800fc)
		return D(1);
	return D(2);
}

// FUNCTION: STARFLEETOP 0x0074172e
D fn_0074172e()
{
	if (*g_00c800fc == '?') {
		++g_00c800fc;
		return fn_00741811();
	}
	return fn_00741758();
}

// FUNCTION: STARFLEETOP 0x00741758
D fn_00741758()
{
	int index = *g_00c800fc - '0';
	if (index >= 0 && index <= 9) {
		++g_00c800fc;
		return (*g_00c800f4)[index];
	} else {
		D name;
		if (*g_00c800fc == '?') {
			name = fn_00741f6a();
			if (*g_00c800fc++ != '@') {
				--g_00c800fc;
				name.fn_007451ed(*g_00c800fc ? 1 : 2);
			}
		} else
			name = D(&g_00c800fc, '@');
		if (g_00c800f4->last != 9)
			*g_00c800f4 += name;
		return name;
	}
}

// FUNCTION: STARFLEETOP 0x00741811
D fn_00741811()
{
	D name, extra;
	int conversion = 0;
	switch (*g_00c800fc++) {
	case 0: --g_00c800fc; return D(2);
	case '0': case '1': {
		const char *saved = g_00c800fc;
		name = fn_00741758();
		g_00c800fc = saved;
		if (!name.fn_00744d09() && g_00c800fc[-1] == '1')
			name = '~' + name;
		return name;
	}
	case '2': case '3': case '4': case '5': case '6': case '7': case '8': case '9':
		name.fn_00745172(g_007bc0dc[g_00c800fc[-1] - '2']);
		break;
	case 'B': conversion = 1;
	case 'A': case 'C': case 'D': case 'E': case 'F': case 'G': case 'H': case 'I':
	case 'J': case 'K': case 'L': case 'M': case 'N': case 'O': case 'P': case 'Q':
	case 'R': case 'S': case 'T': case 'U': case 'V': case 'W': case 'X': case 'Y': case 'Z':
		name.fn_00745172(g_007bc0dc[g_00c800fc[-1] - 'A' + 8]);
		break;
	case '_':
		switch (*g_00c800fc++) {
		case 0: --g_00c800fc; return D(2);
		case '0': case '1': case '2': case '3': case '4': case '5': case '6':
			name.fn_00745172(g_007bc164[g_00c800fc[-1] - '0']);
			break;
		case '7': case '8': case '9':
			return D(g_007bc164[g_00c800fc[-1] - '0']);
		case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G': case 'H': case 'I':
		case 'J': case 'L': case 'M': case 'N': case 'O': case 'S': case 'T': case 'X': case 'Y':
			return D(g_007bc164[g_00c800fc[-1] - 'A' + 10]);
		case 'P':
			name.fn_00745172(g_007bc164[g_00c800fc[-1] - 'A' + 10]);
			extra = fn_00741811();
			if (!extra.fn_00744d09() && extra.fn_00744d39())
				return D(1);
			return name + extra;
		case 'R':
			name.fn_00745172(g_007bc164[g_00c800fc[-1] - 'A' + 10]);
			extra.fn_00745172(g_007bc1f4[*g_00c800fc - '0']);
			switch (*g_00c800fc++) {
			case '0': {
				D type = fn_007433a1(0);
				return type + ' ' + name + extra;
			}
			case '1': {
				D info = name + extra;
				info += fn_00741e36() + ',';
				info += fn_00741e36() + ',';
				info += fn_00741e36() + ',';
				info += fn_00741e8c() + ')';
				return info + '\'';
			}
			case '2': case '3': case '4': return name + extra;
			default: --g_00c800fc; return D(2);
			}
		case 'U': case 'V':
			name.fn_00745172(g_007bc164[g_00c800fc[-1] - 'A' + 10]);
			break;
		case 'Q': break;
		default: return D(1);
		}
		break;
	default: return D(1);
	}
	if (conversion) {
		if (!name.fn_00744d09())
			name.flags |= 32;
	} else if (!name.fn_00744d09())
		name = "operator" + name;
	return name;
}

// FUNCTION: STARFLEETOP 0x00741bbb
D fn_00741bbb()
{
	D name;
	char bracket = 0;
	while (!(name.flags & 15) && *g_00c800fc && *g_00c800fc != '@') {
		if (!name.fn_00744d09()) {
			D scoped = "::" + name;
			name = scoped;
			if (bracket) {
				D qualified = '[' + name;
				name = qualified;
				bracket = 0;
			}
		}
		if (*g_00c800fc == '?') {
			++g_00c800fc;
			char code = *g_00c800fc;
			switch (code) {
			case '$':
				--g_00c800fc;
				name = fn_00741758() + name;
				break;
			case '%': {
				while (code != '@')
					code = *++g_00c800fc;
				++g_00c800fc;
				D scope = "`anonymous namespace'" + name;
				name = scope;
				break;
			}
			case '?':
				if (!(g_00c8010c & 0x1000)) {
					D local = '`' + fn_007415e1();
					name = local + '\'' + name;
				} else
					fn_007415e1();
				break;
			case 'I':
				++g_00c800fc;
				name = fn_00741758() + ']' + name;
				bracket = 1;
				break;
			default:
				if (!(g_00c8010c & 0x1000))
					name = fn_0074472d() + name;
				else
					fn_0074472d();
			}
		} else
			name = fn_00741758() + name;
	}
	if (*g_00c800fc) {
		if (*g_00c800fc != '@')
			name.fn_007451ed(1);
	} else if (name.fn_00744d09())
		name.fn_007451ed(2);
	else
		name = D(2) + "::" + name;
	return name;
}

// FUNCTION: STARFLEETOP 0x00741e36
D fn_00741e36()
{
	if (!*g_00c800fc)
		return D(2);
	if (*g_00c800fc == '?') {
		++g_00c800fc;
		return D('-') + fn_00741e8c();
	}
	return fn_00741e8c();
}

// FUNCTION: STARFLEETOP 0x00741e8c
D fn_00741e8c()
{
	if (!*g_00c800fc)
		return D(2);
	if (*g_00c800fc >= '0' && *g_00c800fc <= '9')
		return D((unsigned)(*g_00c800fc++ - '0' + 1));
	unsigned value = 0;
	while (*g_00c800fc != '@') {
		if (!*g_00c800fc)
			return D(2);
		if (*g_00c800fc < 'A' || *g_00c800fc > 'P')
			return D(1);
		value = (value << 4) + (*g_00c800fc++ - 'A');
	}
	if (*g_00c800fc++ != '@')
		return D(1);
	return D(value);
}

// FUNCTION: STARFLEETOP 0x00741f07
unsigned long fn_00741f07()
{
	unsigned long value;
	if (!*g_00c800fc) {
		value = 0;
		goto done;
	}
	if (*g_00c800fc >= '0' && *g_00c800fc <= '9')
		return *g_00c800fc++ - '0' + 1;
	value = 0;
	while (*g_00c800fc != '@') {
		if (!*g_00c800fc) {
			value = 0;
			goto done;
		}
		if (*g_00c800fc < 'A' || *g_00c800fc > 'P')
			return (unsigned long)-1;
		value = (value << 4) + (*g_00c800fc++ - 'A');
	}
	if (*g_00c800fc++ != '@')
		return (unsigned long)-1;
done:
	return value;
}

// FUNCTION: STARFLEETOP 0x00741f6a
D fn_00741f6a()
{
	if (g_00c800fc[0] == '?' && g_00c800fc[1] == '$') {
		g_00c800fc += 2;
		Names *a = g_00c800d8, *b = g_00c800f4, *c = g_00c800f8;
		Names args, names, params;
		args.fn_00745301();
		names.fn_00745301();
		params.fn_00745301();
		g_00c800d8 = &args;
		g_00c800f4 = &names;
		g_00c800f8 = &params;
		D name = fn_00741758();
		if (!name.fn_00744d09()) {
			D part = D('<') + fn_0074207a();
			name += part;
			if (name.fn_00744d7b() == '>')
				name.fn_00744f6f(' ');
			name.fn_00744f6f('>');
		}
		g_00c800d8 = a;
		g_00c800f4 = b;
		g_00c800f8 = c;
		return name;
	}
	return D(1);
}
