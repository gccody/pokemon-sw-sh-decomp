// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a7b58 {
    Unk_23a7b58();
    ~Unk_23a7b58();
    u64 _0[0xa];
};
struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_765f10_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765f10_Self, field_98, 0x98);
struct Unk_765f10_Arg1 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765f10_Arg1, field_98, 0x98);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
void Unk_76c4a0(void*, u32, u32);
u32 Unk_76c5e0(void*, u32);
void Unk_7829a0(void*, u32, u16);
u32 Unk_773210(void*, u8);
bool Unk_782cf0(void*, u32);
void Unk_766090(void*, u32);

// 0x7100765f10
void Unk_765f10(void* a0, void* a1) {
    Unk_765f10_Self* self = static_cast<Unk_765f10_Self*>(a0);
    Unk_765f10_Arg1* p1_ = static_cast<Unk_765f10_Arg1*>(a1);
    u32 r0 = Unk_771ff0(self->field_98);
    if (r0 != Unk_771ff0(p1_->field_98)) {
        return;
    }
    Unk_23a7b58 l0;
    u32 r1 = Unk_771ff0(self->field_98);
    u32 r2 = Unk_774690(self->field_98);
    {
        Unk_23a79a8 l1;
        Unk_76c4a0(&l1, r1, r2);
        u32 r3 = Unk_76c5e0(&l1, 0x31);
        Unk_7829a0(&l0, r3,
                   static_cast<u16>(Unk_76c5e0(&l1, Unk_76c5e0(&l1, 0x34) != 0 ? 0x33 : 0x32)));
    }
    u32 v0 = 0;
    for (;;) {
        u32 v1 = 0;
        v1 += Unk_773210(p1_->field_98, 0) != 0;
        v1 += Unk_773210(p1_->field_98, 1) != 0;
        v1 += Unk_773210(p1_->field_98, 2) != 0;
        v1 += Unk_773210(p1_->field_98, 3) != 0;
        if (static_cast<u8>(v0) >= v1) {
            break;
        }
        u32 r5 = Unk_773210(p1_->field_98, static_cast<u8>(v0));
        if (Unk_782cf0(&l0, r5)) {
            Unk_766090(self, r5);
            v0 = v0 + 1;
        } else {
            v0 = v0 + 1;
        }
    }
}
