// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13f9140;
struct Unk_13edb20_Self_84 {
    u64 _0[0x64];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Self_84, field_320, 0x320);
struct Unk_13edb20_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13edb20_Local48_0;
struct Unk_13edb20_Local48 {
    Unk_13edb20_Local48() {}
    Unk_13edb20_Local48(const Unk_13edb20_Local48&);
    Unk_13edb20_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Local48, field_0, 0x0);
struct Unk_13edb20_Self;
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13edb20_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_28, 0x28);
struct Unk_13edb20_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13edb20_Local48_0, field_1c0, 0x1c0);
Unk_13edb20_Local48 Unk_13f9120(void*);
bool Unk_13f9140_check(const Unk_13f9140*);
void Unk_13ef0a0(void*, void*, u64, u32, u32, u32, u32, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013edb20
u64 Unk_13edb20(void* a0, void* a1) {
    Unk_13edb20_Self* self = static_cast<Unk_13edb20_Self*>(a0);
    Unk_13edb20_Arg1* p1_ = static_cast<Unk_13edb20_Arg1*>(a1);
    Unk_13edb20_Self_84* p0 =
        *reinterpret_cast<Unk_13edb20_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_18;
    u64 v2 = p1_->field_20;
    u64 v3 = p1_->field_28;
    Unk_13edb20_Local48 l0 = Unk_13f9120(p0);
    u32 v4 = l0.field_0->field_1c0;
    p0->field_320 = 0;
    if (Unk_13f9140_check(reinterpret_cast<const Unk_13f9140*>(p0))) {
        Unk_13ef0a0(p0, Unk_24ba560->field_68, reinterpret_cast<u64>(p0), static_cast<u32>(v0),
                    static_cast<u32>(v1), static_cast<u32>(v2), v4 - 1, v3 != 0);
    }
    Unk_13edb20_Local48_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_13edb20_Local48_0_48*>(&p1->field_48)->vf3();
    l0.field_0 = nullptr;
    return 0;
}
