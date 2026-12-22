// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14bf040;
struct Unk_14bf490;
struct Unk_14cae50;
struct Unk_1483480_Self {
    u8 _0[0x700];
    void* field_700;
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_1483480_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1483480_Self, field_708, 0x708);
struct Unk_1483760_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483760_Self_700;
struct Unk_1483760_Self_708;
struct Unk_1483760_Self_710;
struct Unk_1483760_Self_718;
struct Unk_1483760_Self {
    u8 _0[0x700];
    Unk_1483760_Self_700* field_700;
    Unk_1483760_Self_708* field_708;
    Unk_1483760_Self_710* field_710;
    Unk_1483760_Self_718* field_718;
};
PKMN_OFFSET_ASSERT(Unk_1483760_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1483760_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1483760_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_1483760_Self, field_718, 0x718);
struct Unk_1483760_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483760_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483760_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483760_Self_718 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483760_Self_718, field_48, 0x48);
struct Unk_1483760_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483760_Self_710, field_48, 0x48);
struct Unk_1483760_Self_708 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483760_Self_708, field_48, 0x48);
struct Unk_1483760_Self_700 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483760_Self_700, field_48, 0x48);
struct Unk_1483ea0_Self_60;
struct Unk_1483ea0_Self_68;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_1483ea0_Self_60* field_60;
    Unk_1483ea0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
struct Unk_1483ea0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483ea0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483ea0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483ea0_Self_68, field_48, 0x48);
struct Unk_1483ea0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483ea0_Self_60, field_48, 0x48);
struct Unk_243f988_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_243f988_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243f988_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243f988 : Unk_243f988_0, Unk_243f988_48, Unk_243f988_50 {
    void vf0();
    Unk_243f988() {}
};
u32 Unk_14bf040_call(const Unk_14bf040*);
u32 Unk_14cae50_call(const Unk_14cae50*);
bool Unk_1458260(void*);
bool Unk_14caf00(void*);
bool Unk_14bf490_call(const Unk_14bf490*);

// 0x7101483480
bool Unk_1483480(void* a0) {
    Unk_1483480_Self* self = static_cast<Unk_1483480_Self*>(a0);
    u32 r0 = Unk_14bf040_call(static_cast<const Unk_14bf040*>(self->field_700));
    return (r0 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_708)) & 1) != 0;
}

// 0x7101483760
bool Unk_1483760(void* a0) {
    Unk_1483760_Self* self = static_cast<Unk_1483760_Self*>(a0);
    Unk_1483760_Self_718* p0 = self->field_718;
    if (p0 != nullptr) {
        if (!Unk_1458260(p0)) {
            return false;
        }
        Unk_1483760_Self_718* p1 = self->field_718;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1483760_Self_718_48*>(&p1->field_48)->vf3();
            self->field_718 = nullptr;
        }
    }
    Unk_1483760_Self_710* p2 = self->field_710;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1483760_Self_710_48*>(&p2->field_48)->vf3();
        self->field_710 = nullptr;
    }
    Unk_1483760_Self_708* p3 = self->field_708;
    if (p3 != nullptr) {
        if (!Unk_14caf00(p3)) {
            return false;
        }
        Unk_1483760_Self_708* p4 = self->field_708;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1483760_Self_708_48*>(&p4->field_48)->vf3();
            self->field_708 = nullptr;
        }
    }
    Unk_1483760_Self_700* p5 = self->field_700;
    if (p5 == nullptr) {
        return true;
    }
    if (!Unk_14bf490_call(reinterpret_cast<const Unk_14bf490*>(p5))) {
        return false;
    }
    Unk_1483760_Self_700* p6 = self->field_700;
    if (p6 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_1483760_Self_700_48*>(&p6->field_48)->vf3();
    self->field_700 = nullptr;
    return true;
}

// 0x7101483ea0
void Unk_1483ea0(void* a0) {
    new (a0) Unk_243f988;
    Unk_1483ea0_Self_68* p0 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1483ea0_Self_68_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_1483ea0_Self_60* p1 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1483ea0_Self_60_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}
