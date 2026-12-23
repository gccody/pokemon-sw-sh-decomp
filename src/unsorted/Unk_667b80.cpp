// Scope: common
#include <types.h>
#include <algorithm>
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_667b80_Self_8 {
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
    virtual void vf15(u32);
};
struct Unk_667b80_Self_20;
struct Unk_667b80_Self {
    u64 _0[0x1];
    Unk_667b80_Self_8* field_8;
    u8 _10[0x10];
    Unk_667b80_Self_20* field_20;
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x70];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_667b80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_667b80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_667b80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_667b80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_667b80_Self, field_a8, 0xa8);
struct Unk_667b80_Self_20 {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_667b80_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_667b80_Self_20, field_18, 0x18);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern "C" void* memmove(void*, const void*, unsigned long);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7100667b80
void Unk_667b80(void* a0) {
    Unk_667b80_Self* self = static_cast<Unk_667b80_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_38));
    s32 count = static_cast<u32>(reinterpret_cast<Unk_Stride<0x18>*>(self->field_28) -
                                 reinterpret_cast<Unk_Stride<0x18>*>(self->field_20));
    for (s32 i = 0; i < count; ++i) {
        self->field_8->vf15(self->field_20->field_0);
        Unk_667b80_Self_20* p0 = self->field_20;
        void* p1 = self->field_28;
        self->field_28 = std::move(reinterpret_cast<Unk_Stride<0x18>*>(p0->field_18),
                                   reinterpret_cast<Unk_Stride<0x18>*>(p1),
                                   reinterpret_cast<Unk_Stride<0x18>*>(p0));
    }
    self->field_a8 = 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_38));
}
