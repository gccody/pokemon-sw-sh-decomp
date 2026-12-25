// Scope: common
// Hands the input buffers that a movie's audio and video decoders have free to
// the threads that read into them (src/gflib3/Unk_663ee0.cpp). Placeholder
// names: rename once the classes are known.
#include <types.h>

namespace movie {
struct Buffer {
    Buffer();
    ~Buffer();

    u64 _0[8];
};
}  // namespace movie

class Unk_669b20_Decoder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    // A free buffer's index, and how many more there are.
    virtual u32 vf9(s32* index, s32* count);
};

struct Unk_6641e0_Self;

struct Unk_669b20_Self {
    u8 _0[0x30];
    Unk_669b20_Decoder* field_30;
    Unk_669b20_Decoder* field_38;
    Unk_6641e0_Self* field_40;
    u8 _48[0x8];
    Unk_6641e0_Self* field_50;
};
PKMN_OFFSET_ASSERT(Unk_669b20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_669b20_Self, field_50, 0x50);

u32 Unk_6641e0(Unk_6641e0_Self* self, u32 value);
u32 Unk_6649e0(Unk_6641e0_Self* self, u32 value);
void Unk_664300(void* self);
void Unk_664b00(void* self);

// 0x7100669b20
u32 Unk_669b20(void* a0) {
    Unk_669b20_Self* self = static_cast<Unk_669b20_Self*>(a0);
    s32 index = -1;
    movie::Buffer buffer;
    s32 count = 0;
    if (self->field_30 == nullptr || self->field_40 == nullptr) {
        return 0;
    }
    u32 result = self->field_30->vf9(&index, &count);
    if (result != 0) {
        return result;
    }
    Unk_6649e0(self->field_40, index);
    for (s32 i = 0; i < count; i++) {
        s32 more = 0;
        result = self->field_30->vf9(&index, &more);
        if (result == 0) {
            Unk_6649e0(self->field_40, index);
        }
    }
    Unk_664b00(self->field_40);
    return result;
}

// 0x7100669d20
u32 Unk_669d20(void* a0) {
    Unk_669b20_Self* self = static_cast<Unk_669b20_Self*>(a0);
    s32 index = -1;
    movie::Buffer buffer;
    s32 count = 0;
    if (self->field_38 == nullptr || self->field_50 == nullptr) {
        return 0;
    }
    u32 result = self->field_38->vf9(&index, &count);
    if (result != 0) {
        return result;
    }
    Unk_6641e0(self->field_50, index);
    for (s32 i = 0; i < count; i++) {
        s32 more = 0;
        result = self->field_38->vf9(&index, &more);
        if (result == 0) {
            Unk_6641e0(self->field_50, index);
        }
    }
    Unk_664300(self->field_50);
    return result;
}
