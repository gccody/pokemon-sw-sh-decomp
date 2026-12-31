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
struct Unk_7928e0_Self_78;
struct Unk_7928e0_Self {
    u8 _0[0x70];
    void* field_70;
    Unk_7928e0_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7928e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7928e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7928e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7928e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7928e0_Self, field_90, 0x90);
struct Unk_7928e0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23a80b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a80b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a80b0 : Unk_23a80b0_0, Unk_23a80b0_48 {
    void vf0();
    Unk_23a80b0() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
class Unk_673a80 {
public:
    ~Unk_673a80();
};

// 0x71007928e0
void Unk_7928e0(void* a0) {
    Unk_7928e0_Self* self = static_cast<Unk_7928e0_Self*>(a0);
    new (self) Unk_23a80b0;
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    void* p0 = self->field_70;
    self->field_70 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    static_cast<Unk_673a80*>(p0)->~Unk_673a80();
    self->field_78->vf3(p0, self->field_80, self->field_88);
}
