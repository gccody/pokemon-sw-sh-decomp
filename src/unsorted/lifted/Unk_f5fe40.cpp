// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f5fe40_Self_60;
struct Unk_f5fe40_Self_68;
struct Unk_f5fe40_Self_70;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_f5fe40_Self_60* field_60;
    Unk_f5fe40_Self_68* field_68;
    Unk_f5fe40_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_70, 0x70);
struct Unk_f5fe40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5fe40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5fe40_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5fe40_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5fe40_Self_70, field_48, 0x48);
struct Unk_f5fe40_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5fe40_Self_68, field_48, 0x48);
struct Unk_f5fe40_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5fe40_Self_60, field_48, 0x48);
struct Unk_23ff000_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23ff000_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ff000_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ff000 : Unk_23ff000_0, Unk_23ff000_48, Unk_23ff000_50 {
    void vf0();
    Unk_23ff000() {}
};

// 0x7100f5fe40
void Unk_f5fe40(void* a0) {
    new (a0) Unk_23ff000;
    Unk_f5fe40_Self_70* p0 = static_cast<Unk_23f4318*>(a0)->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f5fe40_Self_70_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_70 = nullptr;
    }
    Unk_f5fe40_Self_68* p1 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f5fe40_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_f5fe40_Self_60* p2 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f5fe40_Self_60_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}
