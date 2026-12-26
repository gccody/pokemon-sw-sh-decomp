// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7bf90_Self_b8;
struct Unk_e7bf90_Self_c0;
struct Unk_e7bf90_Self_2b8;
struct Unk_e7bf90_Self_2c8;
struct Unk_e7bf90_Self_548;
struct Unk_e7bf90_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual bool vf25();
    u8 _8[0x88];
    void* field_90;
    void* field_98;
    u8 field_a0[0x18];
    Unk_e7bf90_Self_b8* field_b8;
    Unk_e7bf90_Self_c0* field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x1e0];
    Unk_e7bf90_Self_2b8* field_2b8;
    u8 _2c0[0x8];
    Unk_e7bf90_Self_2c8* field_2c8;
    u8 _2d0[0x270];
    u32 field_540;
    u8 _544[0x4];
    Unk_e7bf90_Self_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self, field_548, 0x548);
struct Unk_e7bf90_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7bf90_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7bf90_Self_b8 {
    virtual void vf0();
};
struct Unk_e7bf90_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e7bf90_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7bf90_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self_2c8, field_48, 0x48);
struct Unk_e7bf90_Self_548 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self_548, field_48, 0x48);
struct Unk_e7bf90_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7bf90_Self_2b8, field_48, 0x48);
bool Unk_e7f290(void*);
class Unk_23f44d8;
struct Unk_23f4660_Deleter {
    template <class T>
    void operator()(T* p) const;
};
bool Unk_e7b610(void*);

// 0x7100e7bf90
bool Unk_e7bf90(void* a0) {
    Unk_e7bf90_Self* self = static_cast<Unk_e7bf90_Self*>(a0);
    u32 v0 = self->field_540;
    if (v0 != 7) {
        if (v0 != 6) {
            if (v0 != 5) {
                return false;
            }
            if (!self->vf25()) {
                return false;
            }
            self->field_540 = 6;
            return false;
        }
        Unk_e7bf90_Self_548* p0 = self->field_548;
        if (p0 != nullptr && !Unk_e7f290(p0)) {
            return false;
        }
        Unk_e7bf90_Self_2c8* p1 = self->field_2c8;
        self->field_2c8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e7bf90_Self_2c8_48*>(&p1->field_48)->vf3();
        }
        Unk_e7bf90_Self_548* p2 = self->field_548;
        self->field_548 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e7bf90_Self_548_48*>(&p2->field_48)->vf3();
        }
        void* p3 = self->field_98;
        self->field_98 = nullptr;
        if (p3 != nullptr) {
            (*reinterpret_cast<const Unk_23f4660_Deleter*>(self->field_a0))(
                reinterpret_cast<Unk_23f44d8*>(p3));
        }
        Unk_e7bf90_Self_b8* p4 = self->field_b8;
        self->field_b8 = nullptr;
        if (p4 != nullptr) {
            p4->vf0();
            self->field_c0->vf3(p4, self->field_c8, self->field_d0);
        }
        Unk_e7bf90_Self_2b8* p5 = self->field_2b8;
        self->field_2b8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e7bf90_Self_2b8_48*>(&p5->field_48)->vf3();
        }
        self->field_540 = 7;
        return false;
    }
    void* p6 = self->field_90;
    if (p6 != nullptr) {
        if (Unk_e7b610(p6)) {
            self->field_90 = nullptr;
        } else {
            if (self->field_90 != nullptr) {
                return false;
            }
        }
    }
    self->field_540 = 0;
    return true;
}
