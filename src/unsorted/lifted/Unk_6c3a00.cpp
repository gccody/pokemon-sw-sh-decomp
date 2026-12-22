// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6c3a00_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c3a00_Self_508;
struct Unk_6c3a70_Self_530;
struct Unk_23a3e08 {
    void Unk_6c3a00(const Unk_239a418_Ref<Unk_239a418>&);
    void Unk_6c3a70(const Unk_239a418_Ref<Unk_239a418>&);
    u8 _0[0x508];
    Unk_6c3a00_Self_508* field_508;
    u8 field_510[0x20];
    Unk_6c3a70_Self_530* field_530;
    u8 field_538[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_538, 0x538);
struct Unk_6c3a00_Self_508 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c3a00_Self_508, field_48, 0x48);
struct Unk_6c3a70_Self_530_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c3a70_Self_530 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c3a70_Self_530, field_48, 0x48);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71006c3a00
void Unk_23a3e08::Unk_6c3a00(const Unk_239a418_Ref<Unk_239a418>& a0) {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_510));
    Unk_6c3a00_Self_508* p0 =
        *reinterpret_cast<Unk_6c3a00_Self_508**>(const_cast<Unk_239a418_Ref<Unk_239a418>*>(&a0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6c3a00_Self_508_48*>(&p0->field_48)->vf2();
    }
    Unk_6c3a00_Self_508* p1 = field_508;
    field_508 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6c3a00_Self_508_48*>(&p1->field_48)->vf3();
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_510));
}

// 0x71006c3a70
void Unk_23a3e08::Unk_6c3a70(const Unk_239a418_Ref<Unk_239a418>& a0) {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_538));
    Unk_6c3a70_Self_530* p0 =
        *reinterpret_cast<Unk_6c3a70_Self_530**>(const_cast<Unk_239a418_Ref<Unk_239a418>*>(&a0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6c3a70_Self_530_48*>(&p0->field_48)->vf2();
    }
    Unk_6c3a70_Self_530* p1 = field_530;
    field_530 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6c3a70_Self_530_48*>(&p1->field_48)->vf3();
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_538));
}
