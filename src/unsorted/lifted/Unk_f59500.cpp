// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f5318_0 {
    virtual ~Unk_23f5318_0() {}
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x38];
    u64 _40;
};
struct Unk_23f5318_48 {
    virtual ~Unk_23f5318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f5318_50() {}
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    ~Unk_23f5318();
    u64 _58;
    u64 _60;
    u8 _68[0x20];
};
struct Unk_f59500_Self_90;
struct Unk_23fea68 : Unk_23f5318 {
    ~Unk_23fea68();
    static void operator delete(void*) {}
    void* field_88;
    Unk_f59500_Self_90* field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23fea68, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_a0, 0xa0);
struct Unk_f59500_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
void Unk_f599d0(void*);

// 0x7100f59500
Unk_23fea68::~Unk_23fea68() {
    void* p0 = field_88;
    field_88 = nullptr;
    if (p0 != nullptr) {
        Unk_f599d0(p0);
        field_90->vf3(p0, field_98, field_a0);
    }
}
