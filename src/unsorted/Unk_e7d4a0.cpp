// Scope: common
#include <types.h>
#include <functional>
struct Unk_e7d4a0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e7d4a0_Self_30;
struct Unk_e7d4a0_Self {
    u64 field_0;
    u64* field_8;
    u64* field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    Unk_e7d4a0_Self_30* field_30;
    u8 _38[0x8];
    u8 field_40[0x50];
    Unk_e7d4a0_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e7d4a0_Self, field_a0, 0xa0);
struct Unk_e7d4a0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_e7d5b0(void*);

// 0x7100e7d4a0
void Unk_e7d4a0(void* a0) {
    Unk_e7d4a0_Self* self = static_cast<Unk_e7d4a0_Self*>(a0);
    Unk_e7d5b0(self);
    u64* p0 = self->field_8;
    u64* p1 = self->field_10;
    if (p0 != p1) {
        u64* p2 = p0;
        do {
            u64* p3 = p2 + 1;
            self->field_90->vf3(*p2, 0x1000, 8);
            p2 = p3;
        } while (p1 != p2);
    }
    reinterpret_cast<std::function<void()>*>(self->field_a0)->~function();
    u64* p4 = self->field_8;
    u64* p5 = self->field_10;
    if (p5 != p4) {
        do {
            --p5;
        } while (p5 != p4);
        self->field_10 = p5;
    }
    u64 v0 = self->field_0;
    if (v0 != 0) {
        u64 size = self->field_20 - v0;
        self->field_30->vf3(v0, size, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_40)->~function();
}
