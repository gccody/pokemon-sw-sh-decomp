// Scope: common
#include <types.h>
template <typename T>
struct Unk_PropBundle {
    u8* props;
    T* Find(u32 id) const {
        if (props != nullptr) {
            u8* ids = props + 1;
            u32 count = *props;
            T* values = reinterpret_cast<T*>(props + ((count + 1 + 3) & ~3));
            u32 i = 0;
            do {
                if (ids[i] == id) {
                    return &values[i];
                }
            } while (++i < count);
        }
        return nullptr;
    }
    const T& Get(u32 id, const T& other) const {
        T* found = Find(id);
        if (found != nullptr) {
            return *found;
        }
        return other;
    }
};

struct Unk_37f4b0_Self_90;
struct Unk_37f4b0_Self {
    u64 _0[0xf];
    Unk_37f4b0_Self* field_78;
    u8 _80[0x10];
    Unk_37f4b0_Self_90* field_90;
    u8 _98[0x7];
    u8 field_9f;
};
PKMN_OFFSET_ASSERT(Unk_37f4b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_37f4b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_37f4b0_Self, field_9f, 0x9f);
struct Unk_24bceb8_Data {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24bceb8_Data, field_b8, 0xb8);
struct Unk_37f4b0_Self_90 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_37f4b0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37f4b0_Self_90, field_1, 0x1);
extern Unk_24bceb8_Data Unk_24bceb8;

// 0x710037f4b0
u32 Unk_37f4b0(void* a0) {
    Unk_37f4b0_Self* self = static_cast<Unk_37f4b0_Self*>(a0);
    if (self->field_78 != nullptr && !(self->field_9f & 2)) {
        return Unk_37f4b0(self->field_78);
    }
    u32 l0;
    l0 = Unk_24bceb8.field_b8;
    return reinterpret_cast<Unk_PropBundle<u32>*>(&self->field_90)->Get(0x2e, l0);
}
