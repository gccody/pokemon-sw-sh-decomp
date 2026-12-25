// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_Vector {
    float32x4_t value;
};
struct Unk_9aaa20_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x80];
    float32x4_t field_90;
    f32 field_a0;
    u8 _a4[0x1c];
    u8 field_c0;
    u8 _c1[0x4f];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_110, 0x110);
struct Unk_9aaa20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9aaa20_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Local40, field_8, 0x8);
struct Unk_9aaa20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_S0, field_48, 0x48);
void* Unk_9abbe0(void*);
void* Unk_9abed0(void*);
u32 Unk_9ac1c0(void*, u8, u8);
void Unk_972af0(void*, u32, void*);
float32x4_t Unk_970390(void*);
float32x4_t Unk_972c60(void*);
bool Unk_960610(void*, u32, u32);

// 0x71009aaa20
void Unk_9aaa20(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_9aaa20_Self* self = static_cast<Unk_9aaa20_Self*>(a0);
    void* r0 = Unk_9abbe0(self);
    void* p0;
    if (a3) {
        void* r1 = Unk_9abed0(self);
        p0 = r1;
    } else {
        p0 = r0;
    }
    u32 r2 = Unk_9ac1c0(p0, static_cast<u8>(a1),
                        static_cast<u8>(static_cast<u32>(reinterpret_cast<u64>(p0))));
    self->field_110 = r2;
    Unk_9aaa20_S0* p1;
    if (r2 == 0xff) {
        p1 = nullptr;
    } else {
        Unk_9aaa20_S0* p2 =
            reinterpret_cast<Unk_9aaa20_S0**>(reinterpret_cast<u8*>(self->field_8) + 0x548)[r2];
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9aaa20_S1*>(&p2->field_48)->vf2();
            p1 = p2;
        } else {
            p1 = nullptr;
        }
    }
    Unk_9aaa20_Local40 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u32 v0;
    switch (a2) {
        case 1:
        case 3: {
            v0 = 0xf;
            Unk_972af0(p1, v0, &l0);
            break;
        }
        case 0:
            *reinterpret_cast<float32x4_t*>(&l0) = Unk_970390(p1);
            break;
        case 2: {
            v0 = 6;
            Unk_972af0(p1, v0, &l0);
            break;
        }
    }
    reinterpret_cast<Unk_Vector&>(self->field_90) =
        reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
    self->field_a0 = vgetq_lane_f32(Unk_972c60(p1), 1);
    u32 v1 = self->field_110;
    if (Unk_960610(self->field_8, v1, v1)) {
        self->field_c0 = 1;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9aaa20_S1*>(&p1->field_48)->vf3();
}
