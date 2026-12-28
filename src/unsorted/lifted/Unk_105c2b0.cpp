// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_105c2b0_Self_c8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_105c2b0_Self_c8, field_54, 0x54);
struct Unk_105c2b0_Self_d0 {
    virtual u64 vf0();
};
struct Unk_105c2b0_Self {
    u64 _0[0x18];
    void* field_c0;
    Unk_105c2b0_Self_c8* field_c8;
    Unk_105c2b0_Self_d0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_105c2b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_105c2b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_105c2b0_Self, field_d0, 0xd0);
void Unk_6a0ab0();
void Unk_104f5e0(void*);
void Unk_104dbe0(void*);
class Unk_240b028 {
public:
    void Unk_10496c0();
};
void Unk_10f6720(void*);
void Unk_1063ea0(void*);
u64 Unk_ff96c0(void*);
extern void* Unk_27f0358;
extern void* Unk_24ba598;
extern void* Unk_27d92e8;
extern void* Unk_27e1870;
extern void* Unk_24ba5b8;

// 0x710105c2b0
u64 Unk_105c2b0(void* a0) {
    Unk_105c2b0_Self* self = static_cast<Unk_105c2b0_Self*>(a0);
    Unk_6a0ab0();
    Unk_104f5e0(Unk_27f0358);
    Unk_104dbe0(Unk_24ba598);
    static_cast<Unk_240b028*>(Unk_27d92e8)->Unk_10496c0();
    Unk_10f6720(Unk_27e1870);
    Unk_1063ea0(Unk_24ba5b8);
    u64 r0 = Unk_ff96c0(self->field_c0);
    Unk_105c2b0_Self_c8* p0 = self->field_c8;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_105c2b0_Self_d0* p1 = self->field_d0;
            if (p1 == nullptr) {
                return 0;
            }
            return p1->vf0();
        }
        return r0;
    }
    return r0;
}
