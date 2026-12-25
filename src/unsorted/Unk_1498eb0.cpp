// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_1498eb0_Self_58_18;
struct Unk_1498eb0_Self_58 {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_1498eb0_Self_58_18* field_18;
    u8 _20[0x1ae];
    u8 field_1ce;
};
PKMN_OFFSET_ASSERT(Unk_1498eb0_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1498eb0_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1498eb0_Self_58, field_1ce, 0x1ce);
struct Unk_1498eb0_Self_58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1498eb0_Self {
    u64 _0[0xb];
    Unk_1498eb0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1498eb0_Self, field_58, 0x58);
struct Unk_1498eb0_Self_58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1498eb0_Self_58_18, field_48, 0x48);

// 0x7101498eb0
bool Unk_1498eb0(void* a0) {
    Unk_1498eb0_Self* self = static_cast<Unk_1498eb0_Self*>(a0);
    Unk_1498eb0_Self_58* p0 = self->field_58;
    switch (p0->field_1ce) {
        case 0:
            Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p0->field_10));
            ++p0->field_1ce;
            // fallthrough
        case 1:
            if (p0->field_18 != nullptr) {
                return false;
            }
            ++p0->field_1ce;
            // fallthrough
        case 2:
            return true;
    }
    return false;
}
