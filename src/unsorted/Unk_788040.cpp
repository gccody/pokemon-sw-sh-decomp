// Scope: common
#include <types.h>
struct Unk_762930;
struct Unk_762940;
struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_788040_Self {
    u32 _0[0xb];
    u16 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_788040_Self, field_2c, 0x2c);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
void Unk_76c4a0(void*, u32, u16);
u32 Unk_76c5e0(void*, u32);

// 0x7100788040
void Unk_788040(void* a0, void* a1, u64 a2) {
    Unk_788040_Self* self = static_cast<Unk_788040_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *(Unk_762930_call(static_cast<const Unk_762930*>(p1_[1])) == 0x84 ? p1_ : p1_ + 1);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(p0));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762940*>(p0));
    u32 r2;
    {
        Unk_23a79a8 l0;
        Unk_76c4a0(&l0, r0, r1);
        r2 = Unk_76c5e0(&l0, 0x31);
    }
    if (r2 != 0x36c) {
        return;
    }
    self->field_2c = reinterpret_cast<u16 (*)(u32)>(a2)(2);
}
