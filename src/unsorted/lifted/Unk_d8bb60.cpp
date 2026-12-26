// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d8bb60_Self_60;
struct Unk_d8bb60_Self_68;
struct Unk_23ee5c8;
struct Unk_d8bb60_Self {
    u64 _0[0xb];
    s32 field_58;
    u8 _5c[0x4];
    Unk_d8bb60_Self_60* field_60;
    Unk_d8bb60_Self_68* field_68;
    u64 field_70;
    u8 _78[0xb8];
    Unk_23ee5c8* field_130;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_130, 0x130);
struct Unk_d8bb60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ee5c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ee5c8, field_48, 0x48);
struct Unk_d8bb60_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23ee5c8* vf3();
};
struct Unk_d8bb60_Self_60 {
    u64 _0[0xd];
    Unk_d8bb60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self_60, field_68, 0x68);
struct Unk_d8bb60_Arg1 {
    s32 field_0;
    u8 _4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Arg1, field_10, 0x10);
struct Unk_27e06c0_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_8, 0x8);
struct Unk_d8bb60_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self_68, field_48, 0x48);
struct Unk_d90b20_Local70;
struct Unk_d90b20_Arg1_0_90;
struct Unk_d90b20_Arg1_0_90_790;
struct Unk_d90b20_Arg1_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_d90b20_Arg1_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90, field_790, 0x790);
struct Unk_d90b20_Arg1_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90_790, field_48, 0x48);
struct Unk_d90b20_Local70 {
    u64 _0[0x4];
    u8 field_20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Local70, field_20, 0x20);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dea98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
extern Unk_d8bb60_Self_60* Unk_24ba5a8;
extern Unk_27e06c0_Data_0* Unk_27e06c0;

// 0x7100d8bb60
Unk_23ee5c8* Unk_d8bb60(void* a0, void* a1) {
    Unk_d8bb60_Self* self = static_cast<Unk_d8bb60_Self*>(a0);
    Unk_d8bb60_Arg1* p1_ = static_cast<Unk_d8bb60_Arg1*>(a1);
    s32 v0 = p1_->field_0;
    self->field_58 = v0 < 2 ? v0 : 2;
    Unk_d8bb60_Self_60* p0 = Unk_24ba5a8;
    self->field_60 = p0;
    Unk_d8bb60_Self_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_68_48*>(&p1->field_48)->vf2();
    }
    Unk_d8bb60_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = p1;
    self->field_70 = p1_->field_10;
    Unk_New l0;
    Unk_23ee5c8* r0 =
        (&l0)->Create<Unk_23ee5c8>(static_cast<Unk_239a418_Allocator*>(Unk_27e06c0->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_130_48*>(&r0->field_48)->vf2();
    }
    Unk_23ee5c8* p3 = self->field_130;
    Unk_23ee5c8* p4;
    if (p3 != nullptr) {
        Unk_23ee5c8* r1 = reinterpret_cast<Unk_d8bb60_Self_130_48*>(&p3->field_48)->vf3();
        self->field_130 = nullptr;
        p4 = r1;
    } else {
        p4 = p3;
    }
    self->field_130 = r0;
    return p4;
}

// 0x7100d920c0
Unk_239a418_Type* Unk_d920c0() {
    return Unk_23dea98::Unk_GetType();
}
