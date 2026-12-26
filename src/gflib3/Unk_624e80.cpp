// Scope: common
// A model's file: its constructor, and the function that calls it for others.
#include "gflib3/Unk_239d4d8.h"

struct Unk_27736f0_Object {
    u8 _0[0x10];
    void* field_10;
};
extern Unk_27736f0_Object* Unk_27736f0;

// 0x7100624e60
void Unk_624e60(void* self, u64 key, u64 allocator) {
    new (self)
        Unk_239d4d8(*reinterpret_cast<const Unk_5e5840_Key*>(key),
                    reinterpret_cast<Unk_239a418_Allocator*>(allocator), Unk_27736f0->field_10);
}

// 0x7100624e80
Unk_239d4d8::Unk_239d4d8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator, void* memory)
    : Unk_239d598(key, allocator),
      field_1b0(Unk_GetAllocator()),
      field_300(Unk_2771620_Allocator<Unk_236d308>(Unk_GetAllocator())),
      field_330(Unk_2771620_Allocator<Unk_62b1d0_Item>(Unk_GetAllocator())),
      field_360(Unk_2771620_Allocator<Unk_236d2e8>(Unk_GetAllocator())),
      field_390(Unk_2771620_Allocator<Unk_236d2e8>(Unk_GetAllocator())),
      field_3c0(Unk_2771620_Allocator<Unk_236d2e8>(Unk_GetAllocator())),
      field_410(memory) {}
