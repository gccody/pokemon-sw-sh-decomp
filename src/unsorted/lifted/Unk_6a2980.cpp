// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6a2980_Self_ca0;
struct Unk_6a2980_Self_ca8;
struct Unk_6a2980_Self_ce0;
struct Unk_6a2980_Self {
    u8 _0[0xca0];
    Unk_6a2980_Self_ca0* field_ca0;
    Unk_6a2980_Self_ca8* field_ca8;
    u64 field_cb0;
    u64 field_cb8;
    u8 field_cc0[0x20];
    Unk_6a2980_Self_ce0* field_ce0;
};
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_cb0, 0xcb0);
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a2980_Self, field_ce0, 0xce0);
struct Unk_6a2980_Self_ce0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a2980_Self_ca0 {
    virtual void vf0();
};
struct Unk_6a2980_Self_ca8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a2980_Self_ce0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a2980_Self_ce0, field_48, 0x48);
struct Unk_23a2590_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a2590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2590 : Unk_23a2590_0, Unk_23a2590_48 {
    void vf0();
    Unk_23a2590() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71006a2980
void Unk_6a2980(void* a0) {
    Unk_6a2980_Self* self = static_cast<Unk_6a2980_Self*>(a0);
    new (self) Unk_23a2590;
    Unk_6a2980_Self_ce0* p0 = self->field_ce0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a2980_Self_ce0_48*>(&p0->field_48)->vf3();
        self->field_ce0 = nullptr;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    Unk_6a2980_Self_ca0* p1 = self->field_ca0;
    self->field_ca0 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_ca8->vf3(p1, self->field_cb0, self->field_cb8);
}
