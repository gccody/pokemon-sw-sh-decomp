// Scope: common
#include <types.h>

void Unk_11bd380(void* self, u64 a1);
struct Unk_241fb28_Base {
    virtual void vf_b();
    u8 _8[0x60];
};
struct Unk_241fb28_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1, u64 a2);
};
struct Unk_241fb28 : Unk_241fb28_Base, Unk_241fb28_Interface {
    void vf9(u32 a1, u64 a2) override;
    u64 field_70;
    u32 field_78;
    u8 _7c[4];
    u64 field_80[13];
};

// 0x71011bd8f0
// 0x71011bd950
void Unk_241fb28::vf9(u32 a1, u64 a2) {
    bool other = a1 == 2 || a1 == 3;
    bool same = a1 == 1 && field_70 == a2;
    if (same | other)
        field_78 = 1;
    if (a1 == 1)
        Unk_11bd380(this, a2);
}
