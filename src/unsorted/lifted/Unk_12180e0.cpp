// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12181e0;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct deque;
}
}  // namespace std
struct Unk_239a418_Type;
struct Unk_12180e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x5f0];
    u8 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_12180e0_Self_68_60, field_5f8, 0x5f8);
struct Unk_12180e0_Self_68;
struct Unk_12180e0_Self_100;
struct Unk_12180e0_Self {
    u64 _0[0xd];
    Unk_12180e0_Self_68* field_68;
    u8 _70[0x48];
    u8 field_b8[0x8];
    u64* field_c0;
    u8 _c8[0x28];
    u64 field_f0;
    u64 field_f8;
    Unk_12180e0_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_12180e0_Self, field_100, 0x100);
struct Unk_12180e0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
template <>
struct std::__1::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> {
    void push_back(const Unk_12181e0&);
};
struct Unk_12180e0_Self_68 {
    u64 _0[0xc];
    Unk_12180e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12180e0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x71012180e0
void Unk_12180e0(void* a0, void* a1, u32 a2) {
    Unk_12180e0_Self* self = static_cast<Unk_12180e0_Self*>(a0);
    if (a2 == 0) {
        return;
    }
    Unk_12180e0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    u8 v0 = p0->field_5f8;
    if (v0 != 0 && a2 != 1) {
        return;
    }
    if (a2 != 2 && v0 == 0) {
        return;
    }
    u64 v1 = self->field_f0;
    u64* p3 = self->field_c0;
    std::__1::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>>* p4 =
        reinterpret_cast<std::__1::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>>*>(
            self->field_b8);
    self->field_f0 = v1 + 1;
    --self->field_f8;
    if (v1 + 1 >= 0x54) {
        u64 v2 = *p3;
        self->field_100->vf3(v2, 0xfc0, 8);
        ++self->field_c0;
        self->field_f0 -= 0x2a;
    }
    p4->push_back(*static_cast<Unk_12181e0*>(a1));
}
