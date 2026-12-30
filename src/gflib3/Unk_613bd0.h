#pragma once
// The values that gflib3's drawn model (src/gflib3/Unk_6160e0.cpp) has for each of its materials,
// and the buffers its shaders read them from. Placeholder names: rename once the classes are known.
#include <cstring>
#include <vector>

#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_5e8f80.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5a1d00.h"
#include "unsorted/Unk_611bd0.h"

void Unk_5f7320(u64 self, u64 constants);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
extern void* Unk_24ba120;
// The frame being written.
extern s32 Unk_2777120;

// A buffer that a shader reads (src/unsorted/Unk_60fc60.cpp), all zeroes at first.
class Unk_239c6c8 : public Unk_239aa40 {
public:
    Unk_239c6c8(u64 size, s32 count, void* memory) : Unk_239aa40(0x10, size, count, memory) {
        const u64 bytes = size * count;
        Unk_5f6f50_Buffer* buffer = Unk_Open(Unk_2777120);
        std::memset(Unk_5f7110_call(buffer), 0, bytes);
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
    }
    void vf5(void* context) override;

    // The buffer that a frame has, to be written.
    Unk_5f6f50_Buffer* Unk_Open(s32 frame) {
        field_138 = frame;
        Unk_5f7320(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(this));
        return &field_58[frame];
    }
};

// What the buffers' memory is from.
inline void* Unk_Memory() {
    return Unk_2773ff0->field_10[0].get();
}

// A buffer of a shader's matrices.
template <class T>
inline Unk_239a4c0_Ref<Unk_239c6c8> Unk_NewBuffer(Unk_239a418_Allocator* allocator, u32 count) {
    return Unk_239a4c0_Ref<Unk_239c6c8>(
        Unk_New().Create<Unk_239c6c8>(allocator, sizeof(T), static_cast<s32>(count), Unk_Memory()));
}
// Fills one frame's part of it.
template <class T>
inline void Unk_Fill(Unk_239c6c8* object, s32 frame, u32 count, const T& value) {
    Unk_5f6f50_Buffer* buffer = object->Unk_Open(frame);
    u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
    for (u32 i = 0; i < count; ++i) {
        std::memcpy(to, &value, sizeof(T));
        to += buffer->field_68;
    }
    Unk_5f7120_call(reinterpret_cast<u64>(buffer));
}

// A colour.
struct alignas(16) Unk_6157f0 {
    explicit Unk_6157f0(float32x4_t color) { vst1q_f32(field_0, color); }

    f32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_6157f0, 0x10);

// A material's name and values, and a buffer for each kind that it has. Its constructor is
// 0x7100614a00, its copy constructor 0x7100614af0 and its destructor 0x7100615280.
struct Unk_6146f0_T {
    template <class T>
    using List = std::vector<T, Unk_2771620_Allocator<T>>;

    Unk_5cf0f0_Name field_0;
    Unk_5a1d00_BitVector field_20;          // its switches,
    List<f32> field_50;                     // its numbers
    List<Unk_6157f0> field_80;              // and its colours
    Unk_239a4c0_Ref<Unk_239c6c8> field_b0;  // the switches' buffer,
    Unk_239a4c0_Ref<Unk_239c6c8> field_b8;  // the numbers'
    Unk_239a4c0_Ref<Unk_239c6c8> field_c0;  // and the colours'
};
PKMN_SIZE_ASSERT(Unk_6146f0_T, 0xc8);
PKMN_OFFSET_ASSERT(Unk_6146f0_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6146f0_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6146f0_T, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6146f0_T, field_b0, 0xb0);

// The model's file, and its materials' values.
struct Unk_613bd0_Slots {
    Unk_613bd0_Slots(const Unk_23c1460& model, Unk_239a418_Allocator* allocator);

    Unk_23c1440 field_0;
    std::vector<Unk_6146f0_T, Unk_2771620_Allocator<Unk_6146f0_T>> field_110;
};
PKMN_SIZE_ASSERT(Unk_613bd0_Slots, 0x140);
PKMN_OFFSET_ASSERT(Unk_613bd0_Slots, field_110, 0x110);
