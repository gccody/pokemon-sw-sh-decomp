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
struct Unk_6c50f0_Self_508;
struct Unk_6c50f0_Self_530;
struct Unk_23994d8 {
    ~Unk_23994d8();
    u64 _0[0x9a];
    u8 field_4d0;
    u8 _4d1[0x17];
    u8 field_4e8[0x20];
    Unk_6c50f0_Self_508* field_508;
    u8 field_510[0x20];
    Unk_6c50f0_Self_530* field_530;
    u8 field_538[0x28];
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_560, 0x560);
struct Unk_6c50f0_Self_530_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c50f0_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c50f0_Self_530 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c50f0_Self_530, field_48, 0x48);
struct Unk_6c50f0_Self_508 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c50f0_Self_508, field_48, 0x48);
struct Unk_23a3e08_0 {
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
    u8 _8[0x40];
};
struct Unk_23a3e08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23a3e08_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23a3e08 : Unk_23a3e08_0, Unk_23a3e08_48, Unk_23a3e08_58 {
    void vf0();
    Unk_23a3e08() {}
};
struct Unk_23a3d58 {
    virtual ~Unk_23a3d58();
    virtual void vf2();
    virtual void vf3();
    Unk_23a3d58() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71006c50f0
void Unk_6c50f0(void* a0) {
    new (a0) Unk_23a3e08;
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_560));
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_538));
    Unk_6c50f0_Self_530* p0 = static_cast<Unk_23994d8*>(a0)->field_530;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6c50f0_Self_530_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23994d8*>(a0)->field_530 = nullptr;
    }
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_510));
    Unk_6c50f0_Self_508* p1 = static_cast<Unk_23994d8*>(a0)->field_508;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6c50f0_Self_508_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23994d8*>(a0)->field_508 = nullptr;
    }
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_4e8));
    new (static_cast<u8*>(a0) + 0x360) Unk_23a3d58;
    if (static_cast<Unk_23994d8*>(a0)->field_4d0 != 0) {
        static_cast<Unk_23994d8*>(a0)->field_4d0 = 0;
    }
    static_cast<Unk_23994d8*>(a0)->~Unk_23994d8();
}
