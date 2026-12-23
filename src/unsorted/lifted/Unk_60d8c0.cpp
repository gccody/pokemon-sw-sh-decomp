// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_17884a0_State;
struct Unk_178d730_Address;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_60d8c0_Local70 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_60d8c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_60d8c0_Local70, field_8, 0x8);
struct Unk_60d8c0_Self_98;
struct Unk_60d8c0_Self {
    u64 _0[0xb];
    u8 field_58[0x40];
    Unk_60d8c0_Self_98* field_98;
    u8 _a0[0x4];
    s32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_60d8c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60d8c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60d8c0_Self, field_a4, 0xa4);
struct Unk_60d8c0_S0 {
    u64 _0[0xd];
    s32 field_68;
    s32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_60d8c0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60d8c0_S0, field_6c, 0x6c);
struct Unk_60d8c0_Self_98 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_60d8c0_Self_98, field_58, 0x58);
struct Unk_60d8c0_Arg1 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60d8c0_Arg1, field_58, 0x58);
void Unk_5f7100_call(void*, void*);
void Unk_1788610(Unk_1787d90_CommandBuffer*, s32, const Unk_178d730_Address*, s64, u64);
void Unk_17884a0(Unk_1787d90_CommandBuffer*, const Unk_17884a0_State*);
extern s32 Unk_2777120;

// 0x710060d8c0
void Unk_60d8c0(void* a0, void* a1) {
    Unk_60d8c0_Self* self = static_cast<Unk_60d8c0_Self*>(a0);
    Unk_60d8c0_Arg1* p1_ = static_cast<Unk_60d8c0_Arg1*>(a1);
    s32 v0 = self->field_a4;
    if (v0 > 0) {
        s64 v1 = 0;
        s32 v6;
        do {
            Unk_60d8c0_Self_98* p0 = self->field_98;
            void* p1 = p0->field_58;
            s32 v2 = Unk_2777120;
            void* p2 = *reinterpret_cast<void**>(p1_->field_58);
            Unk_60d8c0_Local70 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            Unk_60d8c0_S0* p3 = &static_cast<Unk_60d8c0_S0*>(p1)[v1];
            Unk_5f7100_call(p3, &l0);
            s32 v3 = p3->field_68;
            s32 v4 = p3->field_6c;
            u64 v5 = static_cast<u64>(v4) * v3;
            Unk_1788610(reinterpret_cast<Unk_1787d90_CommandBuffer*>(
                            static_cast<Unk_Stride<0x170>*>(p2) + v2),
                        static_cast<u32>(v1), reinterpret_cast<const Unk_178d730_Address*>(&l0), v3,
                        v5);
            v6 = self->field_a4;
            v1 = v1 + 1;
        } while (v1 < v6);
    }
    s32 v7 = Unk_2777120;
    void* p4 = *reinterpret_cast<void**>(p1_->field_58);
    Unk_17884a0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p4) + v7),
        reinterpret_cast<const Unk_17884a0_State*>(self->field_58));
}
