// Scope: common
// Reads an object from a bank: what 0x710035b660 takes and two bundles of
// values.
#include <types.h>

struct Unk_3476d0_Obj;
extern "C" void* memcpy(void*, const void*, size_t);
extern s32 Unk_237e820;
void* Unk_3045e0(s32, u64);
u32 Unk_35b660(void*, void*, u32, u32);
// A bundle of values: how many, the ID of each, and from the next multiple
// of four the values.
struct Unk_35c490_Bundle {
    u8 field_0;
    u8 field_1[3];
};
PKMN_OFFSET_ASSERT(Unk_35c490_Bundle, field_1, 0x1);

struct Unk_35c490_T {
    u8 _0[0x18];
    u8 field_18[0x10];
    u16 field_28;
    u8 field_2a;
    Unk_35c490_Bundle* field_30;
    Unk_35c490_Bundle* field_38;
};
PKMN_OFFSET_ASSERT(Unk_35c490_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_35c490_T, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_35c490_T, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_35c490_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_35c490_T, field_38, 0x38);

template <class T>
static inline T Unk_35c490_Read(u8*& data) {
    struct Unk_35c490_Raw {
        T field_0;
    } __attribute__((packed));
    T value = reinterpret_cast<Unk_35c490_Raw*>(data)->field_0;
    data += sizeof(T);
    return value;
}

template <u32 kSize>
static inline u32 Unk_35c490_ReadBundle(Unk_35c490_Bundle*& dest, u8*& data) {
    u8 count = Unk_35c490_Read<u8>(data);
    if (count != 0) {
        u32 start = (count + 1 + 3) & ~3;
        size_t size = count * size_t(kSize);
        u32 total = start + size;
        Unk_35c490_Bundle* bundle = static_cast<Unk_35c490_Bundle*>(Unk_3045e0(Unk_237e820, total));
        if (bundle == nullptr)
            return 2;
        bundle->field_0 = count;
        memcpy(bundle->field_1, data, count);
        data += count;
        memcpy(reinterpret_cast<u8*>(bundle) + start, data, size);
        data += size;
        dest = bundle;
    }
    return 1;
}

// 0x710035c490
u32 Unk_35c490(Unk_3476d0_Obj* object, u32* bank, u32) {
    Unk_35c490_T* self = reinterpret_cast<Unk_35c490_T*>(object);
    struct Unk_35c490_Head {
        u32 field_0;
        u8 field_4;
        u32 field_5;
    } __attribute__((packed));
    Unk_35c490_Head* head = reinterpret_cast<Unk_35c490_Head*>(bank);
    u32 count = head->field_5;
    u8* data = reinterpret_cast<u8*>(head + 1) + count * 5;
    u32 size = Unk_35c490_Read<u32>(data);
    self->field_28 = head->field_4;
    self->field_2a = Unk_35c490_Read<u8>(data);
    u32 result = Unk_35b660(self->field_18, data, size, count);
    if (result != 1)
        return result;
    data += size;
    if (Unk_35c490_ReadBundle<4>(self->field_30, data) == 2)
        return 2;
    return Unk_35c490_ReadBundle<8>(self->field_38, data);
}
