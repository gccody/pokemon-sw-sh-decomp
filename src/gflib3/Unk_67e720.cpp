// Scope: common
// A message window's text, written character by character.
#include <arm_neon.h>
#include <algorithm>

#include <types.h>

struct Unk_23a0e68;
u16* Unk_67bdb0_getField58(const Unk_23a0e68*);
const u16* Unk_67c410(const u16* string, u32 line);
const u16* Unk_67c470(const u16* tag);
u16 Unk_67c490(const void* tag);
u32 Unk_67c4b0(const u16* tag);
u16 Unk_67c4e0(void* tag, u32 index);
void Unk_67e250(void* self);

namespace {

struct Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Vector4 {
    u64 field_0;
    u64 field_8;
};
struct Pane {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(const u16* text, u16 count);

    u8 _8[0x28];
    Vector field_30;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Pane, field_58, 0x58);
struct Line {
    Pane* field_0;
    u8 _8[0x8];
    alignas(16) Vector4 field_10;
    Vector4 field_20;
    u8 _30[0x62];
    u8 field_92;
    u8 _93[0xd];
};
PKMN_SIZE_ASSERT(Line, 0xa0);
struct Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();

    u8 _8[0x50];
    Line* field_58;
    u8 _60[0x18];
    const Unk_23a0e68* field_78;  // the message
    u8 _80[0x18];
    u8 field_98;  // how many lines the window has
    u8 _99[0x2];
    u8 field_9b;
    u8 field_9c;
    u8 _9d[0x2];
    u8 field_9f;
    u8 _a0[0x1];
    u8 field_a1;
    u8 _a2[0x6];
    s32 field_a8;
    s32 field_ac;  // where it is in the line,
    s32 field_b0;  // and which line
    u8 _b4[0x4];
    bool field_b8;  // whether the line has ended
    bool field_b9;  // whether it's a tag: its kind and parameters
    u8 _ba[0x6];
    u16 field_c0;
    u32 field_c4;
    u16 field_c8[16];
    u16 field_e8;
    u8 _ea[0x2a];
    s32 field_114;
};
PKMN_OFFSET_ASSERT(Self, field_114, 0x114);

}  // namespace

extern const u16 Unk_1f080c0[] __attribute__((visibility("hidden")));

// 0x710067e720: the line, and how much of it is shown after the next character or tag
const u16* Unk_67e720(void* a0, s32* count) {
    Self* self = static_cast<Self*>(a0);
    const u16* line = Unk_67c410(Unk_67bdb0_getField58(self->field_78), self->field_b0);
    if (line == nullptr) {
        *count = 0;
        return line;
    }
    const u16* at = line + self->field_ac;
    if (*at == 0x10) {
        self->field_b9 = true;
        self->field_c0 = Unk_67c490(at);
        self->field_c4 = std::min<u32>(static_cast<u16>(Unk_67c4b0(at)), 16);
        for (u32 i = 0; i < self->field_c4; i++)
            self->field_c8[i] = Unk_67c4e0(const_cast<u16*>(at), i);
        at = Unk_67c470(at);
    } else {
        self->field_b9 = false;
        if (*at != 0 && *at != '\n')
            at++;
    }
    const s32 shown = static_cast<s32>(at - line);
    if (*at == 0) {
        self->field_b8 = true;
    } else if (*at == '\n') {
        self->field_b0++;
        self->field_ac = 0;
        self->field_b8 = true;
    } else {
        self->field_ac = shown;
        self->field_b8 = false;
    }
    *count = shown;
    return line;
}

// 0x710067e880: to the next page, or the next line of this one
void Unk_67e880(void* a0, bool all) {
    Self* self = static_cast<Self*>(a0);
    if (all || self->field_e8 == 0xbe01 || self->field_9c < self->field_98) {
        for (u32 i = 0; i < self->field_98; i++) {
            self->field_58[i].field_20 = self->field_58[i].field_10;
            self->field_58[i].field_92 = i;
            self->field_58[i].field_0->vf32(Unk_1f080c0, 0);
            Pane* pane = self->field_58[i].field_0;
            const float32x4_t position =
                vld1q_f32(reinterpret_cast<const f32*>(&self->field_58[i].field_10));
            vst1_f32(&pane->field_30.field_0, vget_low_f32(position));
            vst1q_lane_f32(&pane->field_30.field_8, position, 2);
            pane->field_58 |= 0x10;
        }
        self->field_9c = 0;
        self->field_9f = 0;
        Unk_67e250(self);
        self->vf16();
        Unk_67c410(Unk_67bdb0_getField58(self->field_78), self->field_9b);
        self->field_a8 = 5;
    } else {
        const u8 next = self->field_9f + 1;
        self->field_9f = next < self->field_98 ? next : 0;
        Unk_67e250(self);
        self->vf16();
        self->field_a1 = 0;
        self->field_a8 = 3;
    }
    self->field_114 = 1;
}
