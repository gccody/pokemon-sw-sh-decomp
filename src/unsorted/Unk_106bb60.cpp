// Scope: common
#include <types.h>

#include <algorithm>

#include "unsorted/Unk_10783c0.h"

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_106bc90_Self {
    u64 _0[0xc];
    u8 field_60[0x40];
    void* field_a0;
    u64 field_a8;
    u64 field_b0;
};

PKMN_OFFSET_ASSERT(Unk_106bc90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_106bc90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_106bc90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_106bc90_Self, field_b0, 0xb0);
void Unk_106e050(void*, u64);
void Unk_106c100(void*, void*);
template <class T>
struct Unk_It {
    T* m_at;
    explicit Unk_It(T* p) : m_at(p) {}
    T& operator*() const { return *m_at; }
    Unk_It& operator++() {
        ++m_at;
        return *this;
    }
    friend bool operator==(const Unk_It& a, const Unk_It& b) { return a.m_at == b.m_at; }
    friend bool operator!=(const Unk_It& a, const Unk_It& b) { return !(a == b); }
};

template <class It, class F>
inline It Unk_FindIf(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}

template <class T>
struct Unk_V {
    T* b;
    u64 n;
    Unk_It<T> Begin() { return Unk_It<T>(b); }
    Unk_It<T> End() { return Unk_It<T>(b + n); }
    // Takes one out: the ones after it move up.
    void Erase(T* at) {
        std::move(at + 1, b + n, at);
        --n;
    }
};

// 0x710106bc90
void Unk_106bc90(void* a0, void* a1) {
    Unk_106bc90_Self* self = static_cast<Unk_106bc90_Self*>(a0);
    Unk_106e050(const_cast<char*>("add created record"), reinterpret_cast<u64>(a1));
    Unk_V<Unk_106dcb0_Return>& v = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_a0);
    const Unk_106dcb0_Return& r = *static_cast<Unk_106dcb0_Return*>(a1);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&](const Unk_106dcb0_Return& x) { return Unk_106dfe0(r, x); });
    if (it != v.End()) {
        return;
    }
    if (v.n >= self->field_b0) {
        return;
    }
    Unk_106c100(self->field_60, a1);
}

struct Unk_106bf40_Self {
    u64 _0[0x24];
    u8 field_120[0x40];
    void* field_160;
    u64 field_168;
    u64 field_170;
};

PKMN_OFFSET_ASSERT(Unk_106bf40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_106bf40_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_106bf40_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_106bf40_Self, field_170, 0x170);
// 0x710106bf40
void Unk_106bf40(void* a0, void* a1) {
    Unk_106bf40_Self* self = static_cast<Unk_106bf40_Self*>(a0);
    const Unk_106dcb0_Return& key = *static_cast<const Unk_106dcb0_Return*>(a1);
    Unk_106e050(const_cast<char*>("add online record"), reinterpret_cast<u64>(a1));
    Unk_V<Unk_106dcb0_Return>& v = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_160);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&key](const Unk_106dcb0_Return& x) { return Unk_106dfe0(key, x); });
    if (it != v.End()) {
        return;
    }
    if (v.n >= self->field_170) {
        return;
    }
    Unk_106c100(self->field_120, a1);
}

struct Unk_106c010_Self {
    u64 _0[0x30];
    u8 field_180[0x40];
    void* field_1c0;
    u64 field_1c8;
    u64 field_1d0;
};

PKMN_OFFSET_ASSERT(Unk_106c010_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_106c010_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_106c010_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_106c010_Self, field_1d0, 0x1d0);
// 0x710106c010
void Unk_106c010(void* a0, void* a1) {
    Unk_106c010_Self* self = static_cast<Unk_106c010_Self*>(a0);
    const Unk_106dcb0_Return& key = *static_cast<const Unk_106dcb0_Return*>(a1);
    Unk_106e050(const_cast<char*>("add offline record"), reinterpret_cast<u64>(a1));
    Unk_V<Unk_106dcb0_Return>& v = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_1c0);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&key](const Unk_106dcb0_Return& x) { return Unk_106dfe0(key, x); });
    if (it != v.End()) {
        return;
    }
    if (v.n >= self->field_1d0) {
        return;
    }
    Unk_106c100(self->field_180, a1);
}

struct Unk_106bb60_Self {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x48];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x40];
    void* field_100;
    u64 field_108;
    u64 field_110;
};

PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_106bb60_Self, field_110, 0x110);
// 0x710106bb60
void Unk_106bb60(void* a0, void* a1) {
    Unk_106bb60_Self* self = static_cast<Unk_106bb60_Self*>(a0);
    const Unk_106dcb0_Return& key = *static_cast<const Unk_106dcb0_Return*>(a1);
    Unk_V<Unk_106dcb0_Return>& v = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_a0);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&key](const Unk_106dcb0_Return& x) { return Unk_106dfe0(key, x); });
    if (it != v.End()) {
        return;
    }
    Unk_106e050(const_cast<char*>("add updated record"), reinterpret_cast<u64>(a1));
    Unk_V<Unk_106dcb0_Return>& v2 = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_40);
    auto it2 = Unk_FindIf(v2.Begin(), v2.End(),
                          [&key](const Unk_106dcb0_Return& x) { return Unk_106dfe0(key, x); });
    if (it2 != v2.End()) {
        return;
    }
    if (v2.n >= self->field_50) {
        return;
    }
    Unk_106c100(self, a1);
}

template <class T>
inline void Unk_106bd60_Remove(Unk_V<T>& v, const T& value) {
    T* it = std::find(v.b, v.b + v.n, value);
    if (it != v.b + v.n)
        v.Erase(it);
}

// 0x710106bd60
void Unk_106bd60(void* a0, void* a1) {
    Unk_106bb60_Self* self = static_cast<Unk_106bb60_Self*>(a0);
    const Unk_106dcb0_Return& key = *static_cast<const Unk_106dcb0_Return*>(a1);
    Unk_106bd60_Remove(*reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_40), key);
    Unk_106bd60_Remove(*reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_a0), key);
    Unk_106e050(const_cast<char*>("add deleted record"), reinterpret_cast<u64>(a1));
    Unk_V<Unk_106dcb0_Return>& v = *reinterpret_cast<Unk_V<Unk_106dcb0_Return>*>(&self->field_100);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&key](const Unk_106dcb0_Return& x) { return Unk_106dfe0(key, x); });
    if (it != v.End())
        return;
    if (v.n >= self->field_110)
        return;
    Unk_106c100(self->field_c0, a1);
}
