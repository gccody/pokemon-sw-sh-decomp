// Scope: common
// transport::ReliableProtocol gets its windows (placeholder, after its
// function): one ReliableSlidingWindow for every other station, in an array on
// Pia's heap that goes again when one of them can't be made ready.
#include "pia/transport/ReliableSlidingWindow.h"
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::ReliableSlidingWindow;
namespace pead {
class Heap;
}
void* operator new(unsigned long, pead::Heap*) noexcept;
inline void* operator new(unsigned long, void* p, int) {
    return p;
}

void Unk_1716390(void*);
u64 Unk_17163e0(void*);  // the size of a block on the heap
template <typename T>
inline T* Unk_NewArray(u32 count, pead::Heap* heap) {
    T* array = static_cast<T*>(operator new(count * sizeof(T), heap));
    if (array == nullptr)
        return nullptr;
    for (u32 i = 0; i < count; ++i)
        new (&array[i], 0) T();
    return array;
}
template <typename T>
inline void Unk_DeleteArray(T* array) {
    if (array == nullptr)
        return;
    const size_t count = Unk_17163e0(array) / sizeof(T);
    for (size_t i = 0; i < count; ++i)
        array[i].~T();
    Unk_1716390(array);
}
struct Unk_17428d0_Context {
    u8 _0[0x70];
    u16 field_70;
};
struct Unk_17428d0_Monitor {
    u8 _0[0xec];
    u32 field_ec;
    u32 field_f0;
};
extern Unk_17428d0_Context* Unk_27fc2d8;
extern Unk_17428d0_Monitor Unk_27fa8b8;
class Unk_17428d0_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1739e40_id vf3();
    u8 _8[0x40];
    ReliableSlidingWindow* field_48;
    u16 field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17428d0_Context, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17428d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17428d0_Self, field_58, 0x58);

// 0x71017428d0
Unk_165e060 Unk_17428d0(void* a0, u32 a1, u32 a2) {
    auto* self = static_cast<Unk_17428d0_Self*>(a0);
    if (self->field_48 != nullptr)
        return Unk_165e060Value<0x10c02>();
    self->field_50 = Unk_27fc2d8->field_70;
    const u32 count = self->field_50 - 1;
    self->field_48 =
        Unk_NewArray<ReliableSlidingWindow>(count, static_cast<pead::Heap*>(Unk_1652bd0()));
    for (size_t i = 0; i < count; ++i) {
        Unk_165e060 result = self->field_48[i].vf2(a1, a2, self->field_50, self->vf3());
        if (result.m_Value != 0) {
            self->field_50 = 0;
            self->field_58 = 0;
            if (self->field_48 != nullptr) {
                Unk_DeleteArray(self->field_48);
                self->field_48 = nullptr;
            }
            return result;
        }
    }
    self->field_58 = 0xfffffff;
    self->field_60 = 0;
    Unk_27fa8b8.field_ec = a1;
    Unk_27fa8b8.field_f0 = a2;
    return Unk_165e060Value<0>();
}
