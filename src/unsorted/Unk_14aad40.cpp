// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Self_220;
struct Unk_14aad40_Self {
    u64 _0[0x44];
    Unk_14aad40_Self_220* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_14aad40_Self, field_228, 0x228);
struct Unk_14aad40_Self_220 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Self_220, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14aad40_Self_220, field_8, 0x8);

struct Unk_898380_It {
    Unk_14aad40_Self_220* m_it;
    Unk_898380_It() : m_it(nullptr) {}
    explicit Unk_898380_It(Unk_14aad40_Self_220* p) : m_it(p) {}
    Unk_898380_It(const Unk_898380_It& o) : m_it(o.m_it) {}
    Unk_14aad40_Self_220& operator*() const { return *m_it; }
    Unk_898380_It& operator++() {
        ++m_it;
        return *this;
    }
    friend bool operator==(const Unk_898380_It& a, const Unk_898380_It& b) {
        return a.m_it == b.m_it;
    }
    friend bool operator!=(const Unk_898380_It& a, const Unk_898380_It& b) { return !(a == b); }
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
struct Unk_14aad40_V {
    Unk_14aad40_Self_220* b;
    u64 n;
    Unk_898380_It Begin() { return Unk_898380_It{b}; }
    Unk_898380_It End() { return Unk_898380_It{b + n}; }
};
// 0x71014aad40
u64 Unk_14aad40(const Unk_14aaec0_Parts* a0, const u64& a1) {
    Unk_14aad40_V& v = *reinterpret_cast<Unk_14aad40_V*>(
        reinterpret_cast<u8*>(const_cast<Unk_14aaec0_Parts*>(a0)) + 0x220);
    Unk_898380_It it = Unk_FindIf(v.Begin(), v.End(), [&](const Unk_14aad40_Self_220& x) {
        return reinterpret_cast<u64>(x.field_0) == a1;
    });
    if (it == v.End())
        return 0;
    return (*it).field_8;
}

struct Unk_14aadf0_Vector2 {
    f32 field_0;
    f32 field_4;
};
// A named pane: its position, and its parent.
struct Unk_14aadf0_Pane {
    u8 _0[0x18];
    Unk_14aadf0_Pane* field_18;
    u8 _20[0x10];
    f32 field_30;
    f32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_14aadf0_Pane, field_30, 0x30);

// NON_MATCHING: the search's count and position are in each other's registers.
// 0x71014aadf0
// Where a named pane is: its position and its parents'.
Unk_14aadf0_Vector2 Unk_14aadf0(void* a0, void* a1) {
    const u64& key = *static_cast<const u64*>(a1);
    Unk_14aad40_V& v = *reinterpret_cast<Unk_14aad40_V*>(static_cast<u8*>(a0) + 0x220);
    Unk_898380_It it = Unk_FindIf(v.Begin(), v.End(), [&](const Unk_14aad40_Self_220& x) {
        return reinterpret_cast<u64>(x.field_0) == key;
    });
    f32 x = 0.0f;
    f32 y = 0.0f;
    if (it == v.End())
        return {0.0f, 0.0f};
    const Unk_14aadf0_Pane* pane = reinterpret_cast<const Unk_14aadf0_Pane*>((*it).field_8);
    for (; pane != nullptr; pane = pane->field_18) {
        x += pane->field_30;
        y += pane->field_34;
    }
    return {x, y};
}
