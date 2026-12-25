// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_fccf30_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fccf30_Self_2b0;
struct Unk_fccf30_Self {
    u8 _0[0x2b0];
    Unk_fccf30_Self_2b0* field_2b0;
    u8 _2b8[0x328];
    Unk_fccf30_Self_2b0* field_5e0;
    u8 _5e8[0x8];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_fccf30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fccf30_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fccf30_Self, field_5f0, 0x5f0);
struct Unk_fccf30_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fccf30_Self_2b0, field_48, 0x48);
struct Unk_fcd070_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_fcd070_Self, field_5cb, 0x5cb);
struct Unk_e840a0_Result {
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
};
struct Unk_fcee80_Self {
    u8 _0[0x100];
    u8 field_100[0x648];
    u8 field_748;
    u8 field_749;
};
PKMN_OFFSET_ASSERT(Unk_fcee80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fcee80_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_fcee80_Self, field_749, 0x749);
struct Unk_fd30a0_Self_708;
struct Unk_fd30a0_Self_710;
struct Unk_fd30a0_Self_718;
struct Unk_fd30a0_Self_720;
struct Unk_fd30a0_Self_748;
struct Unk_fd30a0_Self_748 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd30a0_Self_748, field_48, 0x48);
struct Unk_fd30a0_Self_720 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd30a0_Self_720, field_48, 0x48);
struct Unk_fd30a0_Self_718 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd30a0_Self_718, field_48, 0x48);
struct Unk_fd30a0_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd30a0_Self_710, field_48, 0x48);
struct Unk_fd30a0_Self_708 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd30a0_Self_708, field_48, 0x48);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e80580(u64, bool, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_fcd580(void*, u32);
Unk_e840a0_Result* Unk_e840a0(Unk_23f4760*, const char*);

// 0x7100fccf30
void Unk_fccf30(void* a0) {
    Unk_fccf30_Self* self = static_cast<Unk_fccf30_Self*>(a0);
    Unk_fccf30_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fccf30_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_fccf30_Self_2b0* p1 = self->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fccf30_Self_2b0_48*>(&p1->field_48)->vf3();
        self->field_5e0 = nullptr;
    }
    self->field_5e0 = p0;
    if (p0 != nullptr) {
        u64 l0;
        l0 = 0x80a8e808288e407;
        u64 r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
        if (r0 != 0) {
            self->field_5f0 = r0;
            Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100fcd070
void Unk_fcd070(void* a0) {
    Unk_fcd070_Self* self = static_cast<Unk_fcd070_Self*>(a0);
    if (self->field_5cb != 0) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
        return;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
}

// 0x7100fcee80
void Unk_fcee80(void* a0) {
    Unk_fcee80_Self* self = static_cast<Unk_fcee80_Self*>(a0);
    if (self->field_748 == 0) {
        return;
    }
    if (self->field_749 != 2) {
        return;
    }
    Unk_fcd580(self, 1);
    Unk_e840a0_Result* r0 =
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_VSSorting");
    r0->vf10();
}
