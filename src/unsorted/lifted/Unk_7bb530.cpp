// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_763de0;
struct Unk_7658a0;
struct Unk_239a418_Type;
struct Unk_7bb530_Self_68_60_48;
struct Unk_7bb530_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7bb530_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bb530_Self_68_60, field_48, 0x48);
struct Unk_7bb530_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7bb530_Self_68;
struct Unk_7bb530_Self {
    u64 _0[0xd];
    Unk_7bb530_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_7bb530_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bb530_Self, field_78, 0x78);
struct Unk_7bb530_Self_68 {
    u64 _0[0xc];
    Unk_7bb530_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bb530_Self_68, field_60, 0x60);
struct Unk_7bb530_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7bb530_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7bb530_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7bb530_Self_68_60_48, field_1c, 0x1c);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_764b40(Unk_239a418*);
u16 Unk_7bc370(void*, u16, u16);
u32 Unk_762930_call(const Unk_762930*);
void Unk_76bd60(u32, u32);
u32 Unk_762940_call(const Unk_762930*);
u32 Unk_76bdf0(u8);
u32 Unk_7658a0_call(const Unk_7658a0*);
u8 Unk_763de0_call(const Unk_763de0*);
u32 Unk_13031a0(void*, u32);
u32 Unk_1302f40(void*, u32);

static inline bool Unk_7bb530_IsIn(u16 number, u16 first, u16 last) {
    return number >= first && number <= last;
}

static inline bool Unk_7bb530_IsA(u16 number) {
    return Unk_7bb530_IsIn(number, 0x2d, 0x31) || number == 0x34 ||
           Unk_7bb530_IsIn(number, 0x235, 0x23a);
}

// 0x71007bb530
u32 Unk_7bb530(void* a0) {
    Unk_7bb530_Self* self = static_cast<Unk_7bb530_Self*>(a0);
    const u32 number = Unk_7a21c0(self->field_78);
    Unk_7bb530_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* type = p0->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    Unk_7bb530_Self_68_60_48* p3 = p0->field_48;
    void* object = p3->field_10->vf10(p3->field_1c);
    if (number == 0x32) {
        if (Unk_764b40(static_cast<Unk_239a418*>(object)) == 100)
            return 1;
        return 100 - Unk_764b40(static_cast<Unk_239a418*>(object));
    }
    if (Unk_7bb530_IsIn(number, 0x464, 0x468)) {
        const u32 step = Unk_7bc370(self, number, 1);
        const u32 one = Unk_762930_call(static_cast<const Unk_762930*>(object));
        Unk_76bd60(one, Unk_762940_call(static_cast<const Unk_762930*>(object)));
        const u32 most = Unk_76bdf0(100);
        return static_cast<s32>(__builtin_ceilf(
            static_cast<f32>(most - Unk_7658a0_call(static_cast<const Unk_7658a0*>(object))) /
            static_cast<f32>(step)));
    }
    if (number == 0x469)
        return 10 - Unk_763de0_call(static_cast<const Unk_763de0*>(object));
    if (Unk_7bb530_IsA(number)) {
        const u32 count = Unk_1302f40(object, number);
        return count == static_cast<u32>(-1) ? 0 : count;
    }
    if (Unk_7bb530_IsIn(number, 0xa9, 0xae)) {
        const u32 count = Unk_13031a0(object, number);
        return count == static_cast<u32>(-1) ? 0 : count;
    }
    return 0;
}
