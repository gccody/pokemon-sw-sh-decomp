// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_239a418_Type;
struct Unk_92bc10_Self_68_60_678;
struct Unk_92bc10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x660];
    void* field_668;
    u8 _670[0x8];
    Unk_92bc10_Self_68_60_678* field_678;
    u8 _680[0x1];
    u8 field_681;
};
PKMN_OFFSET_ASSERT(Unk_92bc10_Self_68_60, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_92bc10_Self_68_60, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_92bc10_Self_68_60, field_681, 0x681);
struct Unk_92bc10_State {
    u64 field_0 : 9;
    u64 field_0_9 : 2;
    u64 field_0_11 : 2;
    u64 : 16;
    u64 field_0_29 : 1;
    u64 : 34;
};
struct Unk_92bc10_Self_68_60_678 {
    Unk_92bc10_Self_68_60_678() {}
    Unk_92bc10_Self_68_60_678(const Unk_92bc10_Self_68_60_678&);
    Unk_92bc10_State field_0;
};
struct Unk_92bc10_Self_68 {
    u64 _0[0xc];
    Unk_92bc10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92bc10_Self_68, field_60, 0x60);
struct Unk_92bc10_Self {
    u64 _0[0xd];
    Unk_92bc10_Self_68* field_68;
    u8 _70[0x530];
    u64 field_5a0;
    u8 _5a8[0x18];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_92bc10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92bc10_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_92bc10_Self, field_5c0, 0x5c0);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_92ba00(void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710092bc10
void Unk_92bc10(void* a0) {
    Unk_92bc10_Self* self = static_cast<Unk_92bc10_Self*>(a0);
    Unk_92ba00(self);
    Unk_92bc10_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    void* p3 = p0->field_668;
    Unk_92bc10_Self_68_60_678* p4 = p0->field_678;
    u8 v0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p3));
    Unk_92bc10_State state = p4->field_0;
    state.field_0 = v0 << 4;
    state.field_0_9 = 1;
    state.field_0_11 = 1;
    state.field_0_29 = 0;
    p4->field_0 = state;
    p0->field_681 = 1;
    reinterpret_cast<void (*)(void*)>(self->field_5a0)(self->field_5c0);
}
