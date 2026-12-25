// Scope: common
#include <types.h>
struct Unk_762930;
struct Unk_762940;
struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_787f90_Self {
    u32 _0[0xb];
    u16 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_787f90_Self, field_2c, 0x2c);
struct Unk_787f90_Arg2 {
    u64 _0[0x4];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_787f90_Arg2, field_20, 0x20);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
void Unk_76c4a0(void*, u32, u16);
u32 Unk_76c5e0(void*, u32);

// 0x7100787f90
void Unk_787f90(void* a0, void* a1, void* a2) {
    Unk_787f90_Self* self = static_cast<Unk_787f90_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_787f90_Arg2* p2_ = static_cast<Unk_787f90_Arg2*>(a2);
    void* p0 = *(Unk_762930_call(static_cast<const Unk_762930*>(p1_[1])) == 0x84 ? p1_ : p1_ + 1);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(p0));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762940*>(p0));
    u32 r2;
    {
        Unk_23a79a8 l0;
        Unk_76c4a0(&l0, r0, r1);
        r2 = Unk_76c5e0(&l0, 0x31);
    }
    if (r2 != 0x298) {
        return;
    }
    self->field_2c = p2_->field_20;
}
