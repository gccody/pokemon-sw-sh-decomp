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
namespace nn { namespace pia { struct Unk_1660390; } }
struct nn::pia::Unk_1660390 {
    ~Unk_1660390();
    u64 _0[0xcb];
};
struct Unk_173b9d0_Self {
    u32 field_0;
    u8 _4[0x4];
    nn::pia::Unk_1660390* field_8;
    u8 _10[0x8];
    u32 field_18;
    Unk_Shared<u32> field_1c;
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    Unk_Shared<u32> field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_173b9d0_Self, field_38, 0x38);
u64 Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x710173b9d0
void Unk_173b9d0(void* a0) {
    Unk_173b9d0_Self* self = static_cast<Unk_173b9d0_Self*>(a0);
    nn::pia::Unk_1660390* p0 = self->field_8;
    if (p0 != nullptr) {
        u64 r0 = Unk_17163e0(p0);
        if (r0 >= 0x658) {
            nn::pia::Unk_1660390* p1 = p0;
            u64 v0 = 0;
            do {
                p1->~Unk_1660390();
                p1 = p1 + 1;
                v0 = v0 + 1;
            } while (v0 < r0 / 1624);
        }
        Unk_1716390(p0);
        self->field_8 = nullptr;
        self->field_0 = 0;
    }
    self->field_18 = static_cast<u32>(-1);
    self->field_1c = static_cast<u32>(-1);
    self->field_20 = 0;
    self->field_30 = static_cast<u32>(-1);
    self->field_34 = static_cast<u32>(-1);
    self->field_38 = 0;
}
