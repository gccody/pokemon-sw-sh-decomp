// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace account {
struct AsyncContext;
}
}  // namespace nn
struct Unk_10cabe0_Self_18;
struct Unk_10cabe0_Self_28;
struct Unk_10cabe0_Self_40;
struct Unk_10cabe0_Self {
    u8 _0[0x18];
    Unk_10cabe0_Self_18* field_18;
    u8 _20[0x8];
    Unk_10cabe0_Self_28* field_28;
    u8 _30[0x8];
    void* field_38;
    Unk_10cabe0_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self, field_58, 0x58);
struct nn::account::AsyncContext {
    ~AsyncContext();
};
struct Unk_10cabe0_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10cabe0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10cabe0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10cabe0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self_28, field_48, 0x48);
struct Unk_10cabe0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10cabe0_Self_18, field_48, 0x48);
struct Unk_24140f8 {
    virtual ~Unk_24140f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_24140f8() {}
};
struct Unk_2414168 {
    virtual ~Unk_2414168();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_2414168() {}
};
void Unk_6ddfe0(void*);

// 0x71010cabe0
Unk_10cabe0_Self_18* Unk_10cabe0(void* a0) {
    Unk_10cabe0_Self* self = static_cast<Unk_10cabe0_Self*>(a0);
    new (self) Unk_24140f8;
    reinterpret_cast<nn::account::AsyncContext*>(self->field_58)->~AsyncContext();
    void* p0 = self->field_38;
    self->field_38 = nullptr;
    if (p0 != nullptr) {
        Unk_6ddfe0(p0);
        self->field_40->vf3(p0, self->field_48, self->field_50);
    }
    Unk_10cabe0_Self_28* p1 = self->field_28;
    new (self) Unk_2414168;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_10cabe0_Self_28_48*>(&p1->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_10cabe0_Self_18* p2 = self->field_18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10cabe0_Self_18_48*>(&p2->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_10cabe0_Self_18*>(r0);
    }
    return p2;
}
