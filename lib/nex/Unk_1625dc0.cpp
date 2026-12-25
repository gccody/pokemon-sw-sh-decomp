// Scope: common
#include <types.h>
// A word that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};
struct Unk_1625dc0_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1625dc0_Self {
    u64 _0[0x4];
    Unk_Shared<u8> field_20;
    u8 _21[0x197];
    u64 field_1b8;
    u8 _1c0[0x48];
    u64 field_208;
};
PKMN_OFFSET_ASSERT(Unk_1625dc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1625dc0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1625dc0_Self, field_208, 0x208);

// 0x7101625dc0
void Unk_1625dc0(void* a0, u64 a1) {
    Unk_1625dc0_Self* self = static_cast<Unk_1625dc0_Self*>(a0);
    reinterpret_cast<Unk_1625dc0_Self_1b8*>(&self->field_1b8)->vf2();
    self->field_20 = 1;
    self->field_208 = a1;
    reinterpret_cast<Unk_1625dc0_Self_1b8*>(&self->field_1b8)->vf4();
}
