// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6c9150_Self_630;
struct Unk_6c9150_Self_670;
struct Unk_6c9150_Self_680;
struct Unk_6c9150_Self_6b0;
struct Unk_6c9150_Self {
    u64 _0[0xc6];
    Unk_6c9150_Self_630* field_630;
    u8 _638[0x18];
    u8 field_650[0x20];
    Unk_6c9150_Self_670* field_670;
    u8 _678[0x8];
    Unk_6c9150_Self_680* field_680;
    u8 _688[0x8];
    u8 field_690[0x20];
    Unk_6c9150_Self_6b0* field_6b0;
    u8 _6b8[0x8];
    u64 field_6c0;
    u8 _6c8[0x8];
    u64 field_6d0;
};
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_6c9150_Self, field_6d0, 0x6d0);
struct Unk_6c9150_Self_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c9150_Self_680 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6c9150_Self_6b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6c9150_Self_670 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6c9150_Self_630 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c9150_Self_630, field_48, 0x48);
struct Unk_23a4218 {
    virtual ~Unk_23a4218();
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
    Unk_23a4218() {}
};
void Unk_5d0e50(void*);
void Unk_6b2cf0(void*);

// 0x71006c9150
void Unk_6c9150(void* a0) {
    Unk_6c9150_Self* self = static_cast<Unk_6c9150_Self*>(a0);
    new (self) Unk_23a4218;
    Unk_6c9150_Self_630* p0 = self->field_630;
    if (p0 != nullptr) {
        Unk_5d0e50(p0);
        Unk_6c9150_Self_630* p1 = self->field_630;
        self->field_630 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_6c9150_Self_630_48*>(&p1->field_48)->vf3();
        }
    }
    u64 v0 = self->field_6d0;
    if (v0 != 0) {
        u64 v1 = self->field_6c0;
        self->field_680->vf3(v1, v0 << 2, 4);
    }
    Unk_6c9150_Self_6b0* p2 = self->field_6b0;
    if (static_cast<void*>(reinterpret_cast<Unk_6c9150_Self_6b0*>(self->field_690)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    Unk_6c9150_Self_670* p3 = self->field_670;
    if (static_cast<void*>(reinterpret_cast<Unk_6c9150_Self_670*>(self->field_650)) != p3) {
        if (p3 != nullptr) {
            p3->vf5();
        }
    } else {
        p3->vf4();
    }
    Unk_6c9150_Self_630* p4 = self->field_630;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_6c9150_Self_630_48*>(&p4->field_48)->vf3();
        self->field_630 = nullptr;
    }
    Unk_6b2cf0(self);
}
