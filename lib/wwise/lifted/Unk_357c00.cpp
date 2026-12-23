// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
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
struct Unk_357c00_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_357c00_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357c00_Self_0, field_8, 0x8);
struct Unk_357c00_Self {
    Unk_357c00_Self_0* field_0;
    u32 field_8;
    u8 _c[0x14];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_357c00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357c00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_357c00_Self, field_20, 0x20);
struct Unk_357e00_Self_10 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_357e00_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357e00_Self_10, field_10, 0x10);
struct Unk_357e00_Self {
    u64 _0[0x2];
    Unk_357e00_Self_10* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_357e00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_357e00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_357e00_Self, field_20, 0x20);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x7100357c00
bool Unk_357c00(void* a0, u32 a1, u64 a2) {
    Unk_357c00_Self* self = static_cast<Unk_357c00_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    Unk_357c00_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_357c00_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_357c00_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_357c00_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    bool v1;
    if (Unk_ArrayIterator<Unk_357c00_Self_0>{p1} != Unk_ArrayIterator<Unk_357c00_Self_0>{&p0[v0]}) {
        reinterpret_cast<void (*)(u64)>(p1->field_8)(a2);
        v1 = true;
    } else {
        v1 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    return v1;
}

// 0x7100357e00
u32 Unk_357e00(void* a0, u32 a1) {
    Unk_357e00_Self* self = static_cast<Unk_357e00_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    Unk_357e00_Self_10* p0 = self->field_10;
    u32 v0 = self->field_18;
    Unk_357e00_Self_10* p1 = [&] {
        Unk_ArrayIterator<Unk_357e00_Self_10> it = {p0};
        while (it != Unk_ArrayIterator<Unk_357e00_Self_10>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    u32 v2;
    if (Unk_ArrayIterator<Unk_357e00_Self_10>{p1} != Unk_ArrayIterator<Unk_357e00_Self_10>{&p0[v0]}) {
        u32 v1 = p1->field_10;
        v2 = v1;
    } else {
        v2 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    return v2;
}
