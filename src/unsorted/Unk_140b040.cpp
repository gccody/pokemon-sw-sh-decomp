// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

struct Unk_140c4d0 {
    u32 field_0;
};
using Unk_140b040_Map = Unk_2771620_Map<u64, Unk_140c4d0>;
struct Unk_140b040_Reader {
    template <class T>
    T Read() {
        T v = *reinterpret_cast<const T*>(field_0);
        field_0 += sizeof(T);
        return v;
    }
    const u8* field_0;
};
struct Unk_140b040_Self {
    u64 _0[0x2f];
    Unk_140b040_Reader field_178;
    u32 field_180;
    u32 field_184;
    u32 field_188;
    u32 field_18c;
    s32 field_190;
    std::unique_ptr<Unk_140b040_Map, Unk_23f4660_Deleter> field_198;
    s32 field_1b8;
    std::unique_ptr<Unk_140b040_Map, Unk_23f4660_Deleter> field_1c0;
};

// 0x710140b040
void Unk_140b040(Unk_140b040_Self* self, Unk_239a418_Allocator* allocator) {
    self->field_178.Read<u32>();
    self->field_18c = self->field_178.Read<u32>();
    self->field_178.Read<u32>();
    self->field_184 = *reinterpret_cast<const u32*>(self->field_178.field_0);
    self->field_178.field_0 += 4;
    self->field_190 = self->field_178.Read<u32>();
    self->field_198 = Unk_2771620_MakeUnique<Unk_140b040_Map>(
        allocator, Unk_2771620_Allocator<Unk_140c4d0>(allocator));
    self->field_198->reserve(self->field_190);
    self->field_1b8 = self->field_178.Read<u32>();
    self->field_1c0 = Unk_2771620_MakeUnique<Unk_140b040_Map>(
        allocator, Unk_2771620_Allocator<Unk_140c4d0>(allocator));
    self->field_1c0->reserve(self->field_1b8);
    for (s32 i = 0; i < self->field_1b8; ++i) {
        u64 key = self->field_178.Read<u64>();
        u32 value = self->field_178.Read<u32>();
        self->field_1c0->emplace(key, Unk_140c4d0{value});
    }
}

// vtable 0x7102438308.
class Unk_2438308 : public Unk_239a4c0 {
public:
    Unk_2438308(void* allocator, u64 data, u64 a3);

    Unk_236d618 field_60;
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u32 field_184;
    u16 field_188;
    u32 field_18c;
    u32 field_190;
    std::unique_ptr<Unk_140b040_Map, Unk_23f4660_Deleter> field_198;
    u32 field_1b8;
    std::unique_ptr<Unk_140b040_Map, Unk_23f4660_Deleter> field_1c0;
    u64 field_1e0;
};

// 0x710140b5a0
Unk_2438308::Unk_2438308(void* allocator, u64 data, u64 a3) {
    field_170 = data;
    field_1e0 = a3;
    field_178 = data;
    field_180 = 0;
    field_188 = 0;
    Unk_140b040(reinterpret_cast<Unk_140b040_Self*>(this),
                static_cast<Unk_239a418_Allocator*>(allocator));
}
