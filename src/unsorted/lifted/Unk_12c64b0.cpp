// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_762fd0;
struct Unk_12c64b0_Result;
struct Unk_12c64b0_Self_68_60_10;
struct Unk_12c64b0_Self_68_60 {
    virtual Unk_12c64b0_Result* vf0();
    u8 _8[0x8];
    Unk_12c64b0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68_60, field_10, 0x10);
struct Unk_12c64b0_Self_68_60_10_8 {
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
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_12c64b0_Self_68 {
    u64 _0[0xc];
    Unk_12c64b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68, field_60, 0x60);
struct Unk_12c64b0_Self_68_60_10 {
    u64 _0[0x1];
    Unk_12c64b0_Self_68_60_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68_60_10, field_8, 0x8);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_12c64b0_Self {
    u64 _0[0xd];
    Unk_12c64b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self, field_68, 0x68);
struct Unk_12c64b0_Result {
    Unk_12c64b0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Result, field_0, 0x0);
struct Unk_242c9a0 {
    static Unk_12c64b0_Result* Unk_GetType();
};
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_768a10(void*, u16);
u32 Unk_762d70_call(const Unk_762d70*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012c64b0
bool Unk_12c64b0(void* a0, u32 a1) {
    Unk_12c64b0_Self* self = static_cast<Unk_12c64b0_Self*>(a0);
    Unk_12c64b0_Self_68_60* p0 = self->field_68->field_60;
    Unk_12c64b0_Result* r0 = p0->vf0();
    Unk_12c64b0_Result* r1 = Unk_242c9a0::Unk_GetType();
    Unk_12c64b0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_12c64b0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    void* r2 = p0->field_10->field_8->vf10(a1);
    u32 v0 = Unk_762940_call(static_cast<const Unk_762940*>(r2));
    u32 r3 = Unk_768a10(r2, static_cast<u16>(Unk_762d70_call(static_cast<const Unk_762d70*>(r2))));
    if (v0 == static_cast<u16>(r3)) {
        return false;
    }
    u32 r4 = Unk_762930_call(static_cast<const Unk_762930*>(r2));
    if (r4 != 0x305 && r4 != 0x1ed) {
        return false;
    }
    Unk_768270(r2, r3, nullptr);
    Unk_2432ae0* p3 = Unk_24ba4e0->field_1f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf3();
    }
    p3->Unk_1379aa0(static_cast<const Unk_762fd0*>(r2), 0);
    return true;
}
