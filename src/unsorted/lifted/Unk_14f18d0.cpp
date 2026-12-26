// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2445268_0 {
    virtual ~Unk_2445268_0() {}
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual bool vf32(u32);
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    u8 _8[0x40];
};
struct Unk_2445268_48 {
    virtual ~Unk_2445268_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf48_5();
};
struct Unk_2445268_50 {
    virtual void vf50_0();
    virtual ~Unk_2445268_50() {}
    u8 _58[0x48];
};
struct Unk_2445268_a0 {
    virtual void vf27();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vf30();
    virtual void vf31();
};
struct Unk_2445268_a8 {
    virtual ~Unk_2445268_a8() {}
    virtual bool vf32(u32);
    virtual void vfa8_3();
    virtual void vfa8_4();
    virtual void vfa8_5();
    virtual void vfa8_6();
};
struct Unk_2445268 : Unk_2445268_0, Unk_2445268_48, Unk_2445268_50, Unk_2445268_a0, Unk_2445268_a8 {
    virtual bool vf32(u32);
    ~Unk_2445268();
    u8 _b0[0x368];
    u64 _418;
    u8 _420[0x18];
    u64 _438;
    u8 _440[0x80];
    u64 field_4c0;
    u8 _4c8[0x18];
    u8 field_4e0[0x118];
    u64 _5f8;
    u8 _600[0x98];
    void* field_698;
};
PKMN_OFFSET_ASSERT(Unk_2445268, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_2445268, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_2445268, field_698, 0x698);
struct Unk_14f8040_Self;
void Unk_14f8040(Unk_14f8040_Self*);
struct Unk_24454f0_List;
void Unk_14f0160(Unk_24454f0_List*);

// 0x71014f18d0
bool Unk_2445268::vf32(u32 a0) {
    if (a0 == 0) {
        Unk_14f0160(reinterpret_cast<Unk_24454f0_List*>(this));
        return true;
    }
    u64 v0 = field_4c0;
    if (v0 == 0) {
        return true;
    }
    if (reinterpret_cast<bool (*)(void*)>(v0)(field_4e0)) {
        return true;
    }
    Unk_14f8040(reinterpret_cast<Unk_14f8040_Self*>(field_698));
    return false;
}
