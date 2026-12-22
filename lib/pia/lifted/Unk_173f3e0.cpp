// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2460778_0 {
    virtual ~Unk_2460778_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2460778 : Unk_2460778_0 {
    ~Unk_2460778();
    u8 _8[0x40];
};
struct Unk_2460898 : Unk_2460778 {
    ~Unk_2460898();
    virtual void vf4();
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
    u8 _70[0x18];
    u64 field_88;
    u8 _90[0x28];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2460898, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2460898, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2460898, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2460898, field_b8, 0xb8);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x710173f3e0
Unk_2460898::~Unk_2460898() {
    void* p0 = field_b8;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        field_b8 = nullptr;
    }
    field_48 = 0x1000000000000;
    field_88 = 0;
    field_68 = 0;
}
