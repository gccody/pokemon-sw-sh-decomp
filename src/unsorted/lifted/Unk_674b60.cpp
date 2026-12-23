// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_674b60_Self_80 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual u32 vf35(u64, u64, u64);
    virtual void vf36();
    virtual u32 vf37(u64, u64, void*, void*);
};
struct Unk_674b60_Self_20;
struct Unk_674b60_Self {
    u64 _0[0x4];
    Unk_674b60_Self_20* field_20;
    u8 _28[0x58];
    Unk_674b60_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_674b60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_674b60_Self, field_80, 0x80);
struct Unk_674b60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_674b60_Arg1, field_8, 0x8);
struct Unk_674b60_Self_20 {
    u64 _0[0x35];
    u8 field_1a8[0x58];
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_674b60_Self_20, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_674b60_Self_20, field_200, 0x200);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_674c30_call(u32, u64, u32, u64, void*) __attribute__((visibility("hidden")));
void Unk_674c50(void*, void*, u64, u64);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7100674b60
bool Unk_674b60(void* a0, void* a1, bool a2, u64 a3, u64 a4) {
    Unk_674b60_Self* self = static_cast<Unk_674b60_Self*>(a0);
    Unk_674b60_Arg1* p1_ = static_cast<Unk_674b60_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u32 v1;
    if (a2) {
        Unk_674b60_Self_20* p0 = self->field_20;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_200));
        u32 r0 = self->field_80->vf37(v0, 0, reinterpret_cast<void*>(&Unk_674c30_call),
                                      self->field_20->field_1a8);
        if (a3 != 0 && r0 == 1) {
            Unk_674c50(self->field_20, p1_, a3, a4);
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_200));
        v1 = r0;
    } else {
        v1 = self->field_80->vf35(v0, 0, 0);
    }
    return v1 == 1;
}
