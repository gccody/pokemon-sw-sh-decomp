// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_5d8990_Self_300;
struct Unk_5d8990_Self_318;
struct Unk_23994d8 {
    ~Unk_23994d8();
    u64 _0[0x60];
    Unk_5d8990_Self_300* field_300;
    Unk_5d8990_Self_300* field_308;
    u64 field_310;
    Unk_5d8990_Self_318* field_318;
    u8 _320[0x10];
    u8 field_330[0x20];
    u8 field_350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
struct Unk_5d8990_Self_300 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5d8990_Self_300, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5d8990_Self_300, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5d8990_Self_300, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d8990_Self_300, field_18, 0x18);
struct Unk_5d8990_Self_318 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2399a88_0 {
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
struct Unk_2399a88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_2399a88_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_2399a88 : Unk_2399a88_0, Unk_2399a88_48, Unk_2399a88_58 {
    void vf0();
    Unk_2399a88() {}
};
namespace nn {
namespace os {
void FinalizeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71005d8990
void Unk_5d8990(void* a0) {
    new (a0) Unk_2399a88;
    nn::os::FinalizeConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(static_cast<Unk_23994d8*>(a0)->field_350));
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_330));
    Unk_5d8990_Self_300* p0 = static_cast<Unk_23994d8*>(a0)->field_300;
    if (p0 != nullptr) {
        Unk_5d8990_Self_300* p1 = static_cast<Unk_23994d8*>(a0)->field_308;
        if (p1 != p0) {
            Unk_5d8990_Self_300* p2 = p1;
            do {
                Unk_5d8990_Self_300* p3 =
                    reinterpret_cast<Unk_5d8990_Self_300*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = static_cast<Unk_23994d8*>(a0)->field_300;
        static_cast<Unk_23994d8*>(a0)->field_308 = p0;
        u64 v2 = static_cast<Unk_23994d8*>(a0)->field_310;
        static_cast<Unk_23994d8*>(a0)->field_318->vf3(p4, v2 - reinterpret_cast<u64>(p4), 0x10);
    }
    static_cast<Unk_23994d8*>(a0)->~Unk_23994d8();
}
