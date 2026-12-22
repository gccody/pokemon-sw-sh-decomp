// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1400490;
struct Unk_d716f0_Arg1_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xb6];
    union {
        u8 field_106;
        struct {
            u8 : 1, field_106_1 : 1, : 6;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_106, 0x106);
struct Unk_d716f0_Arg1_b8;
struct Unk_d716f0_Arg1 {
    u64 _0[0x17];
    Unk_d716f0_Arg1_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d716f0_Arg1, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_d716f0_Arg1_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d716f0_Arg1_b8, field_48, 0x48);
struct Unk_d716f0_Self {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d716f0_Self, field_90, 0x90);
bool Unk_d71800(void*, void*, void*);
void Unk_1400490_set(Unk_1400490*, u64, u32, u32, u32, u32);
void Unk_cc2080(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_27e0700;

// 0x7100d716f0
void Unk_d716f0(void* a0, void* a1) {
    Unk_d716f0_Self* self = static_cast<Unk_d716f0_Self*>(a0);
    Unk_d716f0_Arg1* p1_ = static_cast<Unk_d716f0_Arg1*>(a1);
    void* p0 = self->field_90;
    u64 l0;
    l0 = 0;
    if (!Unk_d71800(self, p0, &l0)) {
        return;
    }
    Unk_d716f0_Arg1_b8* p1 = p1_->field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d716f0_Arg1_b8_48*>(&p1->field_48)->vf2();
    }
    Unk_1400490_set(reinterpret_cast<Unk_1400490*>(p1), l0, 0, 0, 0, 0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d716f0_Arg1_b8_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_1e8* p2 = Unk_24ba4e0->field_1e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
    }
    p2->field_106_1 = false;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
    }
    Unk_cc2080(Unk_27e0700);
}
