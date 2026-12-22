// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>

struct Unk_ae41c0_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_a8;
struct Unk_ae41c0_Self_b0;
struct Unk_ae41c0_Self_b8;
struct Unk_ae41c0_Self_c0;
struct Unk_ae41c0_Self_c8;
struct Unk_ae41c0_Self_d0;
struct Unk_ae41c0_Self {
    u64 _0[0xc];
    u8 field_60[0x48];
    Unk_ae41c0_Self_a8* field_a8;
    Unk_ae41c0_Self_b0* field_b0;
    Unk_ae41c0_Self_b8* field_b8;
    Unk_ae41c0_Self_c0* field_c0;
    Unk_ae41c0_Self_c8* field_c8;
    Unk_ae41c0_Self_d0* field_d0;
    u8 _d8[0x8];
    u8 field_e0[0x30];
    u8 field_110[0x30];
    u8 field_140[0x30];
    u8 field_170[0x30];
    u8 field_1a0[0x30];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self, field_1d0, 0x1d0);
struct Unk_ae41c0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae41c0_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_d0, field_48, 0x48);
struct Unk_ae41c0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_c8, field_48, 0x48);
struct Unk_ae41c0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_c0, field_48, 0x48);
struct Unk_ae41c0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_b8, field_48, 0x48);
struct Unk_ae41c0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_b0, field_48, 0x48);
struct Unk_ae41c0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae41c0_Self_a8, field_48, 0x48);

// 0x7100ae41c0
void Unk_ae41c0(void* a0) {
    Unk_ae41c0_Self* self = static_cast<Unk_ae41c0_Self*>(a0);
    reinterpret_cast<std::function<void()>*>(self->field_1d0)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_1a0)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_170)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_140)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_110)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_e0)->~function();
    Unk_ae41c0_Self_d0* p0 = self->field_d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_d0_48*>(&p0->field_48)->vf3();
        self->field_d0 = nullptr;
    }
    Unk_ae41c0_Self_c8* p1 = self->field_c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_c8_48*>(&p1->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    Unk_ae41c0_Self_c0* p2 = self->field_c0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_c0_48*>(&p2->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    Unk_ae41c0_Self_b8* p3 = self->field_b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_b8_48*>(&p3->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_ae41c0_Self_b0* p4 = self->field_b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_b0_48*>(&p4->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_ae41c0_Self_a8* p5 = self->field_a8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ae41c0_Self_a8_48*>(&p5->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    reinterpret_cast<std::function<void()>*>(self->field_60)->~function();
}
