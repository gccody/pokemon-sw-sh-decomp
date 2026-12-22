// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_103ac20_Data;
struct Unk_89a0f0_Data;
template <typename>
struct Unk_6b8ad0_Message;
struct Unk_23a4be8;
struct Unk_103c140_Self_350;
struct Unk_103c140_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x1f0];
    Unk_23a4be8* field_2a0;
    u8 _2a8[0xa8];
    Unk_103c140_Self_350* field_350;
    u64 field_358;
    u8 _360[0x10];
    bool field_370;
};
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_103c140_Self, field_370, 0x370);
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_23a4be8 {
    void Unk_6d7d80();
};
struct Unk_103c140_Self_350_0;
struct Unk_103c140_Self_350_8;
struct Unk_103c140_Self_350 {
    Unk_103c140_Self_350_0* field_0;
    Unk_103c140_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350, field_18, 0x18);
struct Unk_103c140_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_103c140_Self_350_0, field_20, 0x20);
struct Unk_103c140_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c08_Type {
    Unk_2778c08_Type* Unk_6bee70(u8);
};
extern Unk_2778c08_Type* Unk_2778c08;

// 0x710103c140
Unk_2778c08_Type* Unk_103c140(void* a0, u16 a1) {
    Unk_103c140_Self* self = static_cast<Unk_103c140_Self*>(a0);
    void* p0 = self->field_88;
    self->field_88 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_103ac20_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_103ac20_Data>*>(p0));
    }
    self->field_84 = a1;
    self->field_2a0->Unk_6d7d80();
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_103c140_Self_350* p1 = self->field_350;
        Unk_103c140_Self_350* p2 = p1;
        u64 v1 = v0;
        do {
            Unk_103c140_Self_350_0* p3 = p2->field_0;
            u64 v2 = v1 - 1;
            p2->field_0 = nullptr;
            if (p3 != nullptr) {
                u64 v3 = p3->field_8;
                if (v3 != 0) {
                    void* p4 = p3->field_20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p4);
                }
                p2->field_8->vf3(p3, p2->field_10, p2->field_18);
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    void* p5 = self->field_a8;
    self->field_358 = 0;
    self->field_a8 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p5));
    }
    if (self->field_80 != 0x10) {
        self->field_80 = 2;
    }
    self->field_370 = false;
    Unk_2778c08_Type* p6 = Unk_2778c08;
    if (p6 != nullptr) {
        return p6->Unk_6bee70(0);
    }
    return p6;
}
