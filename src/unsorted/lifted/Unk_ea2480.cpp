// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_672950_Object;
struct Unk_ea2480_Local18_0;
struct Unk_ea2480_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ea2480_Local18_0* vf3();
};
struct Unk_ea2480_Local18 {
    Unk_ea2480_Local18() {}
    Unk_ea2480_Local18(const Unk_ea2480_Local18&);
    Unk_ea2480_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ea2480_Local18, field_0, 0x0);
struct Unk_ea2480_Local18_0 {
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
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x30];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_ea2480_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ea2480_Local18_0, field_80, 0x80);
Unk_ea2480_Local18_0* Unk_672950(Unk_672950_Object*);
Unk_ea2480_Local18 Unk_672980(u64);

// 0x7100ea2480
Unk_ea2480_Local18_0* Unk_ea2480(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_ea2480_Local18_0* r0 = Unk_672950(static_cast<Unk_672950_Object*>(p0));
    Unk_ea2480_Local18_0* p3;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) == 2) {
        Unk_ea2480_Local18 l0 = Unk_672980(reinterpret_cast<u64>(p0));
        Unk_ea2480_Local18_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            Unk_ea2480_Local18_0* p4;
            if (p1->field_80 != 0) {
                p1->vf15();
                Unk_ea2480_Local18_0* p2 = l0.field_0;
                if (p2 == nullptr) {
                    p3 = p2;
                    return p3;
                }
                p4 = p2;
            } else {
                p4 = p1;
            }
            Unk_ea2480_Local18_0* r1 =
                reinterpret_cast<Unk_ea2480_Local18_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
            p3 = r1;
        } else {
            p3 = p1;
        }
    } else {
        p3 = r0;
    }
    return p3;
}
