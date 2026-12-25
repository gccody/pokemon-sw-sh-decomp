// Scope: common
#include <types.h>

class Unk_14f5fb0;
struct Unk_14f5fb0_Pair {
    s32 x;
    s32 y;
};
Unk_14f5fb0_Pair Unk_14f5fb0_split(const Unk_14f5fb0* self, s32 index);
struct Unk_14ef800_Rect {
    f32 x;
    f32 y;
    f32 width;
    f32 height;
};
struct Unk_2445268_Base {
    virtual void vf_b();
    u8 _8[0x98];
};
struct Unk_2445268_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14ef800_Rect vf2(s32 index);
};
struct Unk_2445268 : Unk_2445268_Base, Unk_2445268_Interface {
    Unk_14ef800_Rect vf2(s32 index) override;
    u8 _a8[0x5b8];
    Unk_14ef800_Rect field_660;
    u8 _670[0xe0];
    const Unk_14f5fb0* field_750;
};

// 0x71014ef800
// 0x71014ef850
Unk_14ef800_Rect Unk_2445268::vf2(s32 index) {
    Unk_14f5fb0_Pair pair = Unk_14f5fb0_split(field_750, index);
    return {field_660.x + field_660.width * pair.x, field_660.y - field_660.height * pair.y,
            field_660.width, field_660.height};
}
