// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162c010;
struct Unk_162c030;
struct Unk_162a440_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a440_Self {
    u32 field_0;
    u8 _4[0x64];
    void* field_68;
    u8 _70[0x69];
    u8 field_d9;
    u8 _da[0xe];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a440_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_162a440_Self, field_d9, 0xd9);
PKMN_OFFSET_ASSERT(Unk_162a440_Self, field_e8, 0xe8);
struct Unk_27f9000_Data {
    u64 _0[0xc4];
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_27f9000_Data, field_620, 0x620);
u32 Unk_162bf90(void*);
void Unk_162bb20(void*);
u32 Unk_162c030_get(const Unk_162c030*);
u32 Unk_162c010_get(const Unk_162c010*);
extern "C" void free(void*);
extern Unk_27f9000_Data Unk_27f9000 __attribute__((visibility("hidden")));

// 0x710162a440
u32 Unk_162a440(void* a0) {
    Unk_162a440_Self* self = static_cast<Unk_162a440_Self*>(a0);
    reinterpret_cast<Unk_162a440_Self_e8*>(&self->field_e8)->vf2();
    u32 v0 = self->field_0;
    u32 v1;
    if (v0 != 0) {
        v1 = 4;
    } else {
        void* p0 = self->field_68;
        u32 r0 = Unk_162bf90(p0);
        void* p1 = self->field_68;
        if (r0 != 0) {
            Unk_162bb20(p1);
            void* p2 = self->field_68;
            u32 r1 = Unk_162c030_get(static_cast<const Unk_162c030*>(p2));
            if (r1 != 0) {
                self->field_d9 = 1;
                self->field_0 = 3;
                v1 = 4;
            } else {
                v1 = 0;
            }
        } else {
            u32 r2 = Unk_162c010_get(static_cast<const Unk_162c010*>(p1));
            v1 = (r2 == 0) << 2;
        }
    }
    reinterpret_cast<Unk_162a440_Self_e8*>(&self->field_e8)->vf4();
    return v1;
}

// 0x710162cae0
void Unk_162cae0(u64 a0) {
    u64 v0 = Unk_27f9000.field_620;
    if (v0 != 0) {
        reinterpret_cast<void (*)(u64)>(v0)(a0);
        return;
    }
    free(reinterpret_cast<void*>(a0));
}
