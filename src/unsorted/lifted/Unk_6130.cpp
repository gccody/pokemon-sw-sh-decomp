// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct SystemEventType;
}
}  // namespace nn
struct Unk_6130_Self_168;
struct Unk_6130_Self {
    u8 _0[0x168];
    Unk_6130_Self_168* field_168;
    u8 field_170[0xee0];
    u8 field_1050[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6130_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_6130_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_6130_Self, field_1050, 0x1050);
struct Unk_6130_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6130_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6130_Self_168, field_48, 0x48);
struct Unk_236d258 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    Unk_236d258() {}
};
namespace nn {
namespace os {
void DestroySystemEvent(nn::os::SystemEventType*);
}
}  // namespace nn
void Unk_2a10(void*);
void Unk_5df5d0(void*);

// 0x7100006130
void Unk_6130(void* a0) {
    Unk_6130_Self* self = static_cast<Unk_6130_Self*>(a0);
    new (self) Unk_236d258;
    if (reinterpret_cast<u8*>(self)[0x1078] != 0) {
        nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(self->field_1050));
    }
    Unk_2a10(self->field_170);
    Unk_6130_Self_168* p0 = self->field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6130_Self_168_48*>(&p0->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_5df5d0(self);
    operator delete(self);
}
