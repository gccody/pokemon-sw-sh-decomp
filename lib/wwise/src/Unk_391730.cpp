// Scope: common
#include <types.h>
#include "wwise/src/Unk_PlacementNew.h"
struct Unk_2382a40;
struct Unk_2382ac0;
struct Unk_391730_Self_c8;
struct Unk_391730_Self_fd {
    u16 field_0_0 : 3;
    u16 field_0_3 : 13;
} __attribute__((packed));
struct Unk_391730_Self {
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
    virtual void vf16();
    virtual u32 vf17();

    u8 _8[0x94];
    union { u32 field_9c; struct { u32 : 17, field_9c_17 : 1, : 14; }; };
    u8 _a0[0x28];
    Unk_391730_Self_c8* field_c8;
    u8 _d0[0x2d];
    Unk_391730_Self_fd field_fd;
};
PKMN_OFFSET_ASSERT(Unk_391730_Self, field_fd, 0xfd);
PKMN_OFFSET_ASSERT(Unk_391730_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_391730_Self, field_c8, 0xc8);
struct Unk_391730_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3();
};
void Unk_3820f0(void*);
void* Unk_3045e0(s32, u64);
void Unk_395390(Unk_2382ac0*);
void Unk_394ec0(Unk_2382a40*);
void Unk_3931b0(void*);

// 0x7100391410
u32 Unk_391410(void* a0, u32 mode) {
    Unk_391730_Self* self = static_cast<Unk_391730_Self*>(a0);
    if (self->field_fd.field_0_0 == mode) {
        return 1;
    }
    self->field_fd.field_0_0 = mode;
    if (self->field_c8 != nullptr) {
        self->field_c8->vf3();
    }
    u32 current = self->field_fd.field_0_0;
    void* p = Unk_3045e0(Unk_237e820, 0x18);
    if (current == 1) {
        if (p != nullptr) {
            Unk_395390(static_cast<Unk_2382ac0*>(p));
        }
        self->field_c8 = static_cast<Unk_391730_Self_c8*>(p);
    } else {
        if (p != nullptr) {
            Unk_394ec0(static_cast<Unk_2382a40*>(p));
        }
        self->field_c8 = static_cast<Unk_391730_Self_c8*>(p);
    }
    u32 result = 2;
    if (self->field_c8 != nullptr) {
        result = self->field_c8->vf2();
        if (result != 1) {
            self->field_c8->vf3();
            self->field_c8 = nullptr;
        }
    }
    Unk_3931b0(self);
    return result;
}

// 0x7100391730
u32 Unk_391730(void* a0) {
    Unk_391730_Self* self = static_cast<Unk_391730_Self*>(a0);
    u32 r0 = self->vf17();
    self->field_9c_17 = (r0 == 0 | r0 == 0xa) != 0;
    Unk_3820f0(self);
    if (self->field_fd.field_0_0 == 1) {
        void* p = Unk_3045e0(Unk_237e820, 0x18);
        if (p != nullptr) {
            Unk_395390(static_cast<Unk_2382ac0*>(p));
        }
        self->field_c8 = static_cast<Unk_391730_Self_c8*>(p);
    } else {
        void* p = Unk_3045e0(Unk_237e820, 0x18);
        if (p != nullptr) {
            Unk_394ec0(static_cast<Unk_2382a40*>(p));
        }
        self->field_c8 = static_cast<Unk_391730_Self_c8*>(p);
    }
    if (self->field_c8 == nullptr) {
        return 2;
    }
    return self->field_c8->vf2();
}
