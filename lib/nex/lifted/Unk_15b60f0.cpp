// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Message; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_15b60f0_Self_10;
struct Unk_15b60f0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_15b60f0_Self_10* field_10;
    Unk_Shared<u64> field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self, field_18, 0x18);
struct Unk_15b60f0_Arg2 {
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
    virtual void vf28(void*, void*, void*);
};
struct nn::nex::Message {
    void Unk_1630a90(u32);
};
struct Unk_15b60f0_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_28, 0x28);

// 0x71015b60f0
void Unk_15b60f0(void* a0, void* a1, void* a2) {
    Unk_15b60f0_Self* self = static_cast<Unk_15b60f0_Self*>(a0);
    Unk_15b60f0_Arg2* p2_ = static_cast<Unk_15b60f0_Arg2*>(a2);
    Unk_15b60f0_Self_10* p0 = self->field_10;
    u64 v0 = Unk_Get(self->field_18);
    u64 v1 = p0->field_18;
    u32 l0;
    if (v1 - v0 <= 3) {
        self->field_8 = 1;
        l0 = 0;
        return;
    }
    l0 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v0);
    u8 v2 = self->field_8;
    self->field_18 = v0 + 4;
    if (v2 != 0) {
        return;
    }
    u32 l1;
    if (v1 - (v0 + 4) <= 3) {
        self->field_8 = 1;
        l1 = 0;
        return;
    }
    l1 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + (v0 + 4));
    self->field_18 = v0 + 8;
    u32 l2;
    if (v1 - (v0 + 8) <= 3) {
        self->field_8 = 1;
        l2 = 0;
        return;
    }
    l2 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + (v0 + 8));
    self->field_18 = v0 + 0xc;
    p2_->vf28(&l0, &l1, &l2);
    static_cast<nn::nex::Message*>(a1)->Unk_1630a90(0x8005);
}
