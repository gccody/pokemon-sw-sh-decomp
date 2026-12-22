// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e040;
struct Unk_b2d820_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b2d820_Local30_0;
struct Unk_b2d820_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_b2d820_Local30_0* vf3();
};
struct Unk_b2d820_Local30 {
    Unk_b2d820_Local30() {}
    Unk_b2d820_Local30(const Unk_b2d820_Local30&);
    Unk_b2d820_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b2d820_Local30, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_b2d820_Self_68;
struct Unk_b2d820_Self {
    u8 _0[0x68];
    Unk_b2d820_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b2d820_Self, field_68, 0x68);
struct Unk_b2d820_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2d820_Self_68, field_48, 0x48);
struct Unk_b2d820_Local30_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2d820_Local30_0, field_48, 0x48);
Unk_b2d820_Local30 Unk_b2d8b0(void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
bool Unk_105c3c0_call(u64);
void Unk_104e040_set(Unk_104e040*);
extern u64 Unk_24ba668;
extern void* Unk_24ba598;

// 0x7100b2d820
Unk_b2d820_Local30_0* Unk_b2d820(void* a0, void* a1) {
    Unk_b2d820_Self* self = static_cast<Unk_b2d820_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_b2d820_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b2d820_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_b2d820_Local30 l1 = Unk_b2d8b0(p0, &l0, a1);
    Unk_b2d820_Local30_0* p1 = l1.field_0;
    Unk_b2d820_Local30_0* p2;
    if (p1 != nullptr) {
        Unk_b2d820_Local30_0* r0 = reinterpret_cast<Unk_b2d820_Local30_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    u64 r1 = reinterpret_cast<Unk_b2d820_Self_68_48*>(&p0->field_48)->vf3();
    return reinterpret_cast<Unk_b2d820_Local30_0*>(r1);
}

// 0x7100b2dd20
void Unk_b2dd20() {
    if (!Unk_105c3c0_call(Unk_24ba668)) {
        return;
    }
    Unk_104e040_set(static_cast<Unk_104e040*>(Unk_24ba598));
}
