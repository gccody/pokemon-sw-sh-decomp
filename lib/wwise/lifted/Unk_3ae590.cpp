// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
#include <string.h>

namespace nn { namespace audio { struct AudioOut; } }
namespace nn { namespace audio { struct AudioOutBuffer; } }
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3ae590_Self_0 {
    Unk_3ae590_Self_0() : field_0(0), field_4(0) {}
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3ae590_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ae590_Self_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3ae590_Self_0, field_8, 0x8);
struct Unk_3ae590_Self {
    Unk_3ae590_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3ae590_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ae590_Self, field_8, 0x8);
struct Unk_3b43b0_Self_0_8 {
    u64 _0[0x1];
    u64 field_8;
    void* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0_8, field_1c, 0x1c);
struct Unk_3b43b0_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_3b43b0_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self_0, field_8, 0x8);
struct Unk_3b43b0_Self {
    Unk_3b43b0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b43b0_Self, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace audio { void* GetAudioOutBufferDataPointer(const nn::audio::AudioOutBuffer*); }}
namespace nn { namespace audio { void AppendAudioOutBuffer(nn::audio::AudioOut*, nn::audio::AudioOutBuffer*); }}

// 0x71003ae590
void* Unk_3ae590(void* a0, u64 a1, void* a2) {
    Unk_3ae590_Self* self = static_cast<Unk_3ae590_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_3ae590_Self_0> it = [&] {
            Unk_ArrayIterator<Unk_3ae590_Self_0> it = {self->field_0};
            while (it != Unk_ArrayIterator<Unk_3ae590_Self_0>{&self->field_0[self->field_8]}) {
                if (it.item->field_0 == static_cast<u32>(a1) && it.item->field_4 == static_cast<u32>(a1 >> 0x20)) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_3ae590_Self_0>{&self->field_0[self->field_8]} ? &it.item->field_8 : nullptr;
    }();
    if (p1 != nullptr) {
        *p1 = *p2_;
        return p1;
    }
    Unk_3ae590_Self_0* r0 = reinterpret_cast<Unk_GrowArray<Unk_3ae590_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
    if (r0 != nullptr) {
        *reinterpret_cast<u64*>(r0) = a1;
        r0->field_8 = *p2_;
        return &r0->field_8;
    }
    return p1;
}

// 0x71003b43b0
u32 Unk_3b43b0(void* a0, u32 a1) {
    Unk_3b43b0_Self* self = static_cast<Unk_3b43b0_Self*>(a0);
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_3b43b0_Self_0> it = [&] {
            Unk_ArrayIterator<Unk_3b43b0_Self_0> it = {self->field_0};
            while (it != Unk_ArrayIterator<Unk_3b43b0_Self_0>{&self->field_0[self->field_8]}) {
                if (it.item->field_0 == a1) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_3b43b0_Self_0>{&self->field_0[self->field_8]} ? &it.item->field_8 : nullptr;
    }();
    if (p1 != nullptr) {
        return 1;
    }
    Unk_3b43b0_Self_0_8* r0 = static_cast<Unk_3b43b0_Self_0_8*>(Unk_3045e0(Unk_237e820, 0x20));
    if (r0 != nullptr) {
        memset(r0, 0, 0x20);
        auto* p3 = [&] {
            Unk_ArrayIterator<Unk_3b43b0_Self_0> it = [&] {
                Unk_ArrayIterator<Unk_3b43b0_Self_0> it = {self->field_0};
                while (it != Unk_ArrayIterator<Unk_3b43b0_Self_0>{&self->field_0[self->field_8]}) {
                    if (it.item->field_0 == a1) {
                        break;
                    }
                    ++it;
                }
                return it;
            }();
            return it != Unk_ArrayIterator<Unk_3b43b0_Self_0>{&self->field_0[self->field_8]} ? &it.item->field_8 : nullptr;
        }();
        if (p3 != nullptr) {
            *p3 = r0;
            return 1;
        }
        Unk_3b43b0_Self_0* r1 = reinterpret_cast<Unk_GrowArray<Unk_3b43b0_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
        if (r1 != nullptr) {
            r1->field_0 = a1;
            r1->field_8 = r0;
            return 1;
        }
        void* p4 = r0->field_10;
        if (p4 != nullptr) {
            r0->field_18 = 0;
            Unk_3047c0(Unk_237e820, p4);
            r0->field_10 = nullptr;
            r0->field_1c = 0;
        }
        r0->field_8 = 0;
        Unk_3047c0(Unk_237e820, r0);
    }
    return 2;
}
