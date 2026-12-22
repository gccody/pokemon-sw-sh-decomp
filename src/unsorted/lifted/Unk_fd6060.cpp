// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>

struct Unk_fd6060_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_98;
struct Unk_fd6060_Self_a0;
struct Unk_fd6060_Self_a8;
struct Unk_fd6060_Self_b0;
struct Unk_fd6060_Self_b8;
struct Unk_fd6060_Self_c0;
struct Unk_fd6060_Self {
    u64 _0[0xa];
    u8 field_50[0x48];
    Unk_fd6060_Self_98* field_98;
    Unk_fd6060_Self_a0* field_a0;
    Unk_fd6060_Self_a8* field_a8;
    Unk_fd6060_Self_b0* field_b0;
    Unk_fd6060_Self_b8* field_b8;
    Unk_fd6060_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x30];
    u8 field_100[0x30];
    u8 field_130[0x30];
    u8 field_160[0x30];
    u8 field_190[0x30];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_fd6060_Self, field_1c0, 0x1c0);
struct Unk_fd6060_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd6060_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_c0, field_48, 0x48);
struct Unk_fd6060_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_b8, field_48, 0x48);
struct Unk_fd6060_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_b0, field_48, 0x48);
struct Unk_fd6060_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_a8, field_48, 0x48);
struct Unk_fd6060_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_a0, field_48, 0x48);
struct Unk_fd6060_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd6060_Self_98, field_48, 0x48);

// 0x7100fd6060
void Unk_fd6060(void* a0) {
    Unk_fd6060_Self* self = static_cast<Unk_fd6060_Self*>(a0);
    reinterpret_cast<std::function<void()>*>(self->field_1c0)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_190)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_160)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_130)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_100)->~function();
    reinterpret_cast<std::function<void()>*>(self->field_d0)->~function();
    Unk_fd6060_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_c0_48*>(&p0->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    Unk_fd6060_Self_b8* p1 = self->field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_b8_48*>(&p1->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_fd6060_Self_b0* p2 = self->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_b0_48*>(&p2->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_fd6060_Self_a8* p3 = self->field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_a8_48*>(&p3->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_fd6060_Self_a0* p4 = self->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_a0_48*>(&p4->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_fd6060_Self_98* p5 = self->field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fd6060_Self_98_48*>(&p5->field_48)->vf3();
        self->field_98 = nullptr;
    }
    reinterpret_cast<std::function<void()>*>(self->field_50)->~function();
}
