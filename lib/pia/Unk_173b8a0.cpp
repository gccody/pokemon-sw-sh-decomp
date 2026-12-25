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
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace pia { struct Unk_1660390; } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_173b8a0_Self_8;
struct nn::pia::Unk_1660390 {
    Unk_1660390();
};
struct Unk_173b8a0_Self {
    s32 field_0;
    u8 _4[0x4];
    Unk_173b8a0_Self_8* field_8;
    u8 _10[0x8];
    u32 field_18;
    Unk_Shared<u32> field_1c;
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    Unk_Shared<u32> field_34;
    u32 field_38;
    u8 _3c[0x4];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_173b8a0_Self, field_40, 0x40);
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*, s32);

// 0x710173b8a0
nn::pia::Unk_165e060 Unk_173b8a0(void* a0, u32 a1, u32 a2) {
    Unk_173b8a0_Self* self = static_cast<Unk_173b8a0_Self*>(a0);
    if (a1 <= 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    void* r0 = Unk_1652bd0();
    if (static_cast<s32>(a1) >= 1) {
        void* r1 = operator new(static_cast<u64>(a1) * 0x658, static_cast<pead::Heap*>(r0), 4);
        if (r1 != nullptr) {
            u64 v0 = 0;
            do {
                new (static_cast<Unk_Stride<0x658>*>(r1) + v0) nn::pia::Unk_1660390();
                v0 = v0 + 1;
            } while (static_cast<u64>(a1) != v0);
            self->field_0 = a1;
            self->field_8 = static_cast<Unk_173b8a0_Self_8*>(r1);
        }
    }
    self->field_18 = static_cast<u32>(-1);
    self->field_1c = static_cast<u32>(-1);
    self->field_20 = 0;
    self->field_30 = static_cast<u32>(-1);
    self->field_34 = static_cast<u32>(-1);
    self->field_40 = a2;
    self->field_38 = 0;
    return nn::pia::Unk_165e060Value<0>();
}
