// Scope: common
// Pia: a protocol's windows of reliable messages, one for each other station, allocated and set up.
#include "pia/transport/ReliableSlidingWindow.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::ReliableSlidingWindow;

template <typename T>
inline T* Unk_NewArray(u32 count, pead::Heap* heap) {
    T* array = static_cast<T*>(operator new(count * sizeof(T), heap));
    if (array == nullptr)
        return nullptr;
    for (u32 i = 0; i < count; ++i)
        new (&array[i]) T();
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

struct Unk_1731760_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u8 vf4();
    u8 _8[0x40];
    u16 field_48;  // how many windows
    ReliableSlidingWindow* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1731760_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1731760_Self, field_50, 0x50);

// 0x7101731760
Unk_165e060 Unk_1731760(void* object, u32 stations) {
    Unk_1731760_Self* self = static_cast<Unk_1731760_Self*>(object);
    self->field_48 = stations - 1;
    self->field_50 = Unk_NewArray<ReliableSlidingWindow>(self->field_48, Unk_1652bd0());
    for (u64 i = 0; i < self->field_48; ++i) {
        Unk_165e060 result = self->field_50[i].vf2(2, 2, stations, Unk_1739e40_id{1 | static_cast<u32>(self->vf4()) << 24});
        if (result.m_Value != 0) {
            if (self->field_50 != nullptr) {
                Unk_DeleteArray(self->field_50);
                self->field_50 = nullptr;
            }
            self->field_48 = 0;
            return result;
        }
    }
    return Unk_165e060Value<0>();
}
