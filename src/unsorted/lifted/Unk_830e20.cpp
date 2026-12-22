// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_810be0_Arg1;
struct Unk_810be0_Arg2;
struct Unk_810be0_Arg3;
struct Unk_811d90_Self;
struct Unk_813a30;
struct Unk_82aa30_Data;
struct Unk_82b0d0;
struct Unk_82b0e0;
struct Unk_831030;
struct Unk_830fa0_Arg2 {
    u8 _0[0xc];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_830fa0_Arg2, field_c, 0xc);
struct Unk_830fa0_Self {
    u8 _0[0x8];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_830fa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_830fa0_Self, field_10, 0x10);
struct Unk_830fa0_Arg3 {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_830fa0_Arg3, field_2, 0x2);
bool Unk_82b0d0_getField0(const Unk_82b0d0*);
bool Unk_82b0e0_check(const Unk_82b0e0*);
void Unk_830e80(void*, void*, void*);
bool Unk_831030_check(const Unk_831030*);
u64 Unk_813a30_getField0(const Unk_813a30*);
void Unk_810be0(const Unk_811d90_Self*,
                const Unk_810be0_Arg1&,
                Unk_810be0_Arg2*,
                const Unk_810be0_Arg3*);

// 0x7100830e20
void Unk_830e20(void* a0, Unk_82aa30_Data* a1, u8* a2) {
    if (Unk_82b0d0_getField0(reinterpret_cast<const Unk_82b0d0*>(a1))) {
        return;
    }
    if (!Unk_82b0e0_check(reinterpret_cast<const Unk_82b0e0*>(a1))) {
        return;
    }
    Unk_830e80(a0, a1, a2);
}

// 0x7100830f40
void Unk_830f40(void* a0, void* a1, void* a2) {
    if (Unk_82b0d0_getField0(static_cast<const Unk_82b0d0*>(a1))) {
        return;
    }
    Unk_830e80(a0, a1, a2);
}

// 0x7100830fa0
void Unk_830fa0(void* a0, void* a1, void* a2, void* a3) {
    Unk_830fa0_Self* self = static_cast<Unk_830fa0_Self*>(a0);
    Unk_830fa0_Arg2* p2_ = static_cast<Unk_830fa0_Arg2*>(a2);
    Unk_830fa0_Arg3* p3_ = static_cast<Unk_830fa0_Arg3*>(a3);
    u64 v1;
    if (Unk_831030_check(reinterpret_cast<const Unk_831030*>(p3_))) {
        u16 v0 = p3_->field_2;
        v1 = v0;
    } else {
        u64 r0 = Unk_813a30_getField0(static_cast<const Unk_813a30*>(self->field_8));
        v1 = r0;
    }
    p2_->field_c = static_cast<u32>(v1);
    Unk_810be0(static_cast<const Unk_811d90_Self*>(self->field_10),
               *static_cast<Unk_810be0_Arg1*>(a1), reinterpret_cast<Unk_810be0_Arg2*>(p2_),
               reinterpret_cast<const Unk_810be0_Arg3*>(p3_));
}
