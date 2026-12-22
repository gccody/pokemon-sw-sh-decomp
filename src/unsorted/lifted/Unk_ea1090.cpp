// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_672950_Object;
struct Unk_ea1090_Local18_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u64);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea1090_Local18_0, field_48, 0x48);
struct Unk_ea1090_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ea1090_Local18_0* vf3();
};
struct Unk_ea1090_Local18 {
    Unk_ea1090_Local18() {}
    Unk_ea1090_Local18(const Unk_ea1090_Local18&);
    Unk_ea1090_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ea1090_Local18, field_0, 0x0);
struct Unk_ea1090_Self {
    u8 _0[0x120];
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_ea1090_Self, field_120, 0x120);
Unk_ea1090_Local18_0* Unk_672950(Unk_672950_Object*);
Unk_ea1090_Local18 Unk_672980(u64);

// 0x7100ea1090
Unk_ea1090_Local18_0* Unk_ea1090(void* a0) {
    Unk_ea1090_Self* self = static_cast<Unk_ea1090_Self*>(a0);
    Unk_ea1090_Local18_0* r0 = Unk_672950(reinterpret_cast<Unk_672950_Object*>(self));
    Unk_ea1090_Local18_0* p2;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) == 2) {
        Unk_ea1090_Local18 l0 = Unk_672980(reinterpret_cast<u64>(self));
        Unk_ea1090_Local18_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            p0->vf16(self->field_120);
            Unk_ea1090_Local18_0* p1 = l0.field_0;
            if (p1 != nullptr) {
                Unk_ea1090_Local18_0* r1 =
                    reinterpret_cast<Unk_ea1090_Local18_0_48*>(&p1->field_48)->vf3();
                l0.field_0 = nullptr;
                p2 = r1;
            } else {
                p2 = p1;
            }
        } else {
            p2 = p0;
        }
    } else {
        p2 = r0;
    }
    return p2;
}
