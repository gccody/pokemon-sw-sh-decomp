// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162a240_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a240_Self {
    u32 field_0;
    u8 _4[0x8c];
    void* field_90;
    void* field_98;
    u8 _a0[0x48];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_e8, 0xe8);
void Unk_1628600(void*, void*, void*);
u32 Unk_162a330(void*, u64, u64, void*);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710162a240
u32 Unk_162a240(void* a0, void* a1, u64 a2, void* a3) {
    Unk_162a240_Self* self = static_cast<Unk_162a240_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    reinterpret_cast<Unk_162a240_Self_e8*>(&self->field_e8)->vf2();
    u32 v0 = self->field_0;
    u32 v1;
    if (v0 == 1) {
        void* p0 = &self->field_90;
        if (self->field_90 == self->field_98) {
            Unk_1628600(p0, a1, static_cast<u8*>(a1) + a2);
            *p3_ = a2;
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else {
        if (v0 != 0) {
            v1 = 1;
        } else {
            void* p1 = self->field_90;
            void* p2 = self->field_98;
            if (p1 != p2) {
                u64 l0;
                l0 = 0;
                if (Unk_162a330(self, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1), &l0) == 0) {
                    self->field_98 = self->field_90;
                    v1 = 1;
                } else {
                    v1 = 1;
                }
            } else {
                v1 = Unk_162a330(self, reinterpret_cast<u64>(a1), a2, p3_);
            }
        }
    }
    reinterpret_cast<Unk_162a240_Self_e8*>(&self->field_e8)->vf4();
    return v1;
}
