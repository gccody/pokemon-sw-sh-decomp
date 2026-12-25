// Scope: common
// Allocates the lines of samples that an effect holds a sound in, for each of its two times.
#include <math.h>
#include <types.h>

class Unk_3f6730_Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
};

// Lines of samples that a sound is held in.
struct Unk_3f6730_Lines {
    f32** field_0;
    u32 field_8;   // samples of a line
    u32 field_c;   // position
    u32 field_10;  // lines
    u32 Unk_Init(Unk_3f6730_Allocator* allocator, f32 seconds, u32 rate) {
        field_0 = static_cast<f32**>(allocator->vf2(sizeof(f32*)));
        if (field_0 == nullptr)
            return 0x34;
        field_0[0] = nullptr;
        field_8 = (static_cast<u32>(floorf(seconds * rate)) + 3) & ~3;
        field_c = 0;
        field_10 = 1;
        if (field_8 != 0) {
            for (u32 i = 0; i < field_10; ++i) {
                field_0[i] = static_cast<f32*>(allocator->vf2(sizeof(f32) * field_8));
                if (field_0[i] == nullptr)
                    return 0x34;
            }
        }
        return 1;
    }
};
PKMN_OFFSET_ASSERT(Unk_3f6730_Lines, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f6730_Lines, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f6730_Lines, field_10, 0x10);

struct Unk_3f6730_T {
    Unk_3f6730_Lines field_0;
    Unk_3f6730_Lines field_18;
    u8 _30[0x160];
    u32 field_190;  // sample rate
};
PKMN_OFFSET_ASSERT(Unk_3f6730_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f6730_T, field_190, 0x190);

struct Unk_3f6730_Times {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3f6730_Times, field_4, 0x4);

// 0x71003f6730
u32 Unk_3f6730(void* a0, void* a1, void* a2, u32 a3) {
    Unk_3f6730_T* self = static_cast<Unk_3f6730_T*>(a0);
    Unk_3f6730_Allocator* allocator = static_cast<Unk_3f6730_Allocator*>(a1);
    Unk_3f6730_Times* times = static_cast<Unk_3f6730_Times*>(a2);
    self->field_190 = a3;
    u32 result = self->field_0.Unk_Init(allocator, times->field_0, a3);
    if (result != 1)
        return result;
    return self->field_18.Unk_Init(allocator, times->field_4, a3);
}
