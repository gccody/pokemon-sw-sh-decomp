// Scope: common
// nn::vfx (the SDK's effect library, NintendoSDK_gfx based): small members of
// the objects around 0x71017c19e0 (a matrix with its scale, counters summed
// over emitters, a state reset, a heap carved into blocks). Neither the
// members nor the structs are named in the executable: placeholders, with
// only the fields the functions touch.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

// 0x71017c19f0
struct Unk_17c19f0_T {
    u8 _0[0x54];
    f32 field_54;
    f32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17c19f0_T, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17c19f0_T, field_58, 0x58);

// 0x71017c19f0
void Unk_17c19f0(Unk_17c19f0_T* self, f32 value) {
    self->field_54 = value < 1.0f ? 1.0f : value;
}

// 0x71017c1a00
void Unk_17c1a00(Unk_17c19f0_T* self, f32 value) {
    self->field_58 = 1.0f < value ? 1.0f : value;
}

// A matrix: three rows of axes and a translation.
struct Unk_17c1a10_Matrix {
    float32x4_t row[4];
};

struct Unk_17c1a10_T {
    u8 _0[0x18];
    u32 field_18;
    u8 _1c[0x44];
    Unk_17c1a10_Matrix field_60;
    float32x4_t field_a0[3];
    float32x4_t field_d0;
    u8 _e0[0x10];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    u8 _130[0x10];
    float32x4_t field_140;
};
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17c1a10_T, field_140, 0x140);

// A vector's length.
static inline f32 Unk_17c1a10_Length(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vgetq_lane_f32(vsqrtq_f32(vcombine_f32(sum, sum)), 0);
}

// 0x71017c1a10
// NON_MATCHING: scheduling and registers: the original loads field_120 (and
// multiplies it) before the field_c0 store, and puts each 1.0f in the register
// below the one used here. Same instructions otherwise.
void Unk_17c1a10(Unk_17c1a10_T* self, const Unk_17c1a10_Matrix* matrix) {
    self->field_60 = *matrix;
    f32 x = Unk_17c1a10_Length(matrix->row[0]);
    f32 y = Unk_17c1a10_Length(matrix->row[1]);
    f32 z = Unk_17c1a10_Length(matrix->row[2]);
    float32x4_t scale = vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0);
    scale = vsetq_lane_f32(y, scale, 1);
    scale = vsetq_lane_f32(z, scale, 2);
    scale = vsetq_lane_f32(0.0f, scale, 3);
    self->field_f0 = scale;
    self->field_a0[0] = x > 0.0f ? vmulq_n_f32(matrix->row[0], 1.0f / x) : vdupq_n_f32(0.0f);
    self->field_a0[1] = y > 0.0f ? vmulq_n_f32(matrix->row[1], 1.0f / y) : vdupq_n_f32(0.0f);
    self->field_a0[2] = z > 0.0f ? vmulq_n_f32(matrix->row[2], 1.0f / z) : vdupq_n_f32(0.0f);
    self->field_d0 = matrix->row[3];
    self->field_18 = 1;
    self->field_140 = vmulq_f32(self->field_120, scale);
}

// 0x71017c1b50
void Unk_17c1b50(Unk_17c1a10_T* self, const float32x4_t* translation) {
    self->field_60.row[3] = *translation;
    self->field_d0 = *translation;
    self->field_18 = 1;
}

// A node of a list of emitters: its state, its resource (a name at +0x10)
// and the next node.
struct Unk_17c1ba0_Resource {
    u8 _0[0x10];
    char field_10[1];
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Resource, field_10, 0x10);

struct Unk_17c1ba0_Node {
    u8 _0[0x2];
    bool field_2;
    u8 _3[0x7d];
    Unk_17c1ba0_Node* field_80;
    u8 _88[0x18];
    Unk_17c1ba0_Resource* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Node, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Node, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Node, field_a0, 0xa0);

struct Unk_17c1ba0_T {
    u8 _0[0x150];
    Unk_17c1ba0_Node* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_T, field_150, 0x150);

// 0x71017c1ba0
Unk_17c1ba0_Node* Unk_17c1ba0(Unk_17c1ba0_T* self, u32 index) {
    u32 i = 0;
    for (Unk_17c1ba0_Node* node = self->field_150; node != nullptr; node = node->field_80) {
        if (i == index) {
            return node;
        }
        i++;
    }
    return nullptr;
}

// 0x71017c1bd0
void Unk_17c1bd0(Unk_17c1ba0_T* self, const char* name, bool value) {
    for (Unk_17c1ba0_Node* node = self->field_150; node != nullptr; node = node->field_80) {
        if (strcmp(node->field_a0->field_10, name) == 0) {
            node->field_2 = value;
        }
    }
}

// A handle: an object and the serial it had when the handle was made.
struct Unk_17c1c30_Object {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_17c1c30_Object, field_2c, 0x2c);

struct Unk_17c1c30_T {
    Unk_17c1c30_Object* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c1c30_T, field_8, 0x8);

// 0x71017c1c30
Unk_17c1c30_Object* Unk_17c1c30(const Unk_17c1c30_T* self) {
    if (self->field_0 == nullptr) {
        return nullptr;
    }
    return self->field_8 == self->field_0->field_2c ? self->field_0 : nullptr;
}

struct Unk_17c1c60_Resource {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17c1c60_Resource, field_752, 0x752);

struct Unk_17c1c60_Info {
    u8 _0[0x330];
    u32 field_330;
};
PKMN_OFFSET_ASSERT(Unk_17c1c60_Info, field_330, 0x330);

// A block of memory: its size first.
struct Unk_17c1c60_Block {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_17c1c60_Block, 0x20);

// An emitter, as the counters read it.
struct Unk_17c1c60_Emitter {
    u8 _0[0xc];
    u32 field_c;
    u8 _10[0x18];
    u32 field_28;
    u32 field_2c;
    u8 _30[0x70];
    Unk_17c1c60_Resource* field_a0;
    u8 _a8[0x190];
    Unk_17c1c60_Info* field_238;
    u8 _240[0x4b8];
    u64 field_6f8;
    u8 _700[0x20];
    Unk_17c1c60_Block field_720[5];
    u64 field_7c0;
    u8 _7c8[0x68];
    u64 field_830;
};
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_17c1c60_Emitter, field_830, 0x830);

// Counters summed over emitters.
struct Unk_17c1c60_T {
    u8 _0[0x4];
    u32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17c1c60_T, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17c1c60_T, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17c1c60_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17c1c60_T, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17c1c60_T, field_40, 0x40);

u32 Unk_17dcf00(void* emitter);
u32 Unk_17d7710(void* emitter);

// 0x71017c1c60
void Unk_17c1c60(Unk_17c1c60_T* self, Unk_17c1c60_Emitter* emitter) {
    if (emitter->field_a0->field_752 == 0) {
        self->field_10 += emitter->field_2c;
        self->field_1c++;
    }
    if (emitter->field_a0->field_752 == 1) {
        self->field_14 += emitter->field_28;
        self->field_20++;
    }
    if (emitter->field_a0->field_752 == 2) {
        self->field_18 += emitter->field_28;
        self->field_24++;
    }
    self->field_4++;
    switch (emitter->field_238->field_330) {
    case 1:
        self->field_30++;
        break;
    case 2:
        self->field_28 += Unk_17d7710(emitter);
        break;
    case 3:
        self->field_2c += Unk_17dcf00(emitter);
        break;
    default:
        break;
    }
    self->field_c += emitter->field_c;
    self->field_38 += emitter->field_830;
    self->field_40 += emitter->field_6f8;
    self->field_40 += emitter->field_7c0;
    for (const Unk_17c1c60_Block& block : emitter->field_720) {
        self->field_40 += block.field_0;
    }
}

struct Unk_178f8f0;
struct Unk_178fb50;
struct Unk_178f6e0;
struct Unk_178fda0;
void Unk_178f8f0_set(Unk_178f8f0* self);
void Unk_178fb50_set(Unk_178fb50* self);
void Unk_178f6e0_set(Unk_178f6e0* self);
void Unk_178fda0_set(Unk_178fda0* self);

// A heap that hands out blocks from its current position.
struct Unk_17c1fa0_Heap {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x138];
    u64 field_188;
    u8 _190[0x10];
    u64 field_1a0;

    // Moves the current position past a block of the given size, rounded up
    // to the heap's alignment, when the block fits.
    void Advance(u64 size) {
        u64 next = field_1a0 + ((size + field_188 - 1) & -field_188);
        if (next <= field_48) {
            field_1a0 = next;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_17c1fa0_Heap, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_Heap, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_Heap, field_1a0, 0x1a0);

struct Unk_17c1df0_T {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    Unk_17c1fa0_Heap* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    s64 field_48;
    s64 field_50;
    s64 field_58;
    u64 field_60;
    u64 field_68[4];
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98[16];
    u8 _118[0x8];
    u8 field_120[0x28];
    u8 field_148[0x1c];
    u8 field_164[0x5c];
    float32x4_t field_1c0[4];
    float32x4_t field_200[4];
    u8 field_240;
    u8 _241[0x7];
    u64 field_248[27];
    u8 _320[0x10];
    u32 field_330;
    u8 _334[0x4];
    u64 field_338[6];
    u8 _368[0x8];
    u8 field_370[0x20];
    s64 field_390[8];
    s32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_17c1df0_T, field_3d0, 0x3d0);

// Three unit axes and no translation.
static inline void Unk_17c1df0_SetIdentity(float32x4_t* matrix) {
    matrix[0] = (float32x4_t){1.0f, 0.0f, 0.0f, 0.0f};
    matrix[1] = (float32x4_t){0.0f, 1.0f, 0.0f, 0.0f};
    matrix[2] = (float32x4_t){0.0f, 0.0f, 1.0f, 0.0f};
    matrix[3] = (float32x4_t){0.0f, 0.0f, 0.0f, 0.0f};
}

// 0x71017c1df0
void Unk_17c1df0(Unk_17c1df0_T* self) {
    self->field_48 = -1;
    self->field_50 = -1;
    self->field_58 = -1;
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_120));
    Unk_178fb50_set(reinterpret_cast<Unk_178fb50*>(self->field_148));
    Unk_178f6e0_set(reinterpret_cast<Unk_178f6e0*>(self->field_164));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(self->field_370));
    self->field_240 = 1;
    self->field_8 = 0;
    self->field_4 = 0;
    self->field_0 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = nullptr;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_60 = 0;
    for (u64& value : self->field_68) {
        value = 0;
    }
    self->field_88 = 0;
    self->field_90 = 0;
    for (u64& value : self->field_98) {
        value = 0;
    }
    Unk_17c1df0_SetIdentity(self->field_1c0);
    Unk_17c1df0_SetIdentity(self->field_200);
    self->field_330 = 0;
    for (u64& value : self->field_248) {
        value = 0;
    }
    for (u64& value : self->field_338) {
        value = 0;
    }
    for (s64& value : self->field_390) {
        value = -1;
    }
    self->field_3d0 = -1;
}

struct Unk_17c1f70_Owner {
    u8 _0[0x898];
    u8 field_898[1];
};
PKMN_OFFSET_ASSERT(Unk_17c1f70_Owner, field_898, 0x898);

struct Unk_17c1f70_T {
    u8 _0[0x10];
    Unk_17c1f70_Owner* field_10;
    u8 _18[0x100];
    u8 field_118[1];
};
PKMN_OFFSET_ASSERT(Unk_17c1f70_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c1f70_T, field_118, 0x118);

void Unk_17d2920(void* self, void* arg, void* owner);
void Unk_17d2b10(void* self, u64);

// 0x71017c1f70
void Unk_17c1f70(Unk_17c1f70_T* self, void* arg) {
    Unk_17d2920(self->field_118, arg, self->field_10->field_898);
}

// 0x71017c1f90
void Unk_17c1f90(Unk_17c1f70_T* self, void* a1) {
    Unk_17d2b10(self->field_118, reinterpret_cast<u64>(a1));
}

// The blocks an object takes from a heap: the heap, and where each block
// starts (the third and fourth only when the object has them).
struct Unk_17c1fa0_T {
    u8 _0[0x3];
    u8 field_3;
    u8 _4[0x1c];
    Unk_17c1fa0_Heap* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x2b8];
    u64 field_300;
    u64 field_308;
    u8 _310[0x28];
    u64 field_338;
};
PKMN_OFFSET_ASSERT(Unk_17c1fa0_T, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_T, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_17c1fa0_T, field_338, 0x338);

// 0x71017c1fa0
bool Unk_17c1fa0(Unk_17c1fa0_T* self, Unk_17c1fa0_Heap* heap) {
    self->field_20 = heap;
    self->field_28 = heap->field_1a0;
    heap->Advance(0x750);
    if (self->field_338 != 0) {
        self->field_30 = self->field_20->field_1a0;
        self->field_20->Advance(0x80);
    }
    if (self->field_300 != 0) {
        self->field_38 = self->field_20->field_1a0;
        self->field_20->Advance(self->field_308);
    }
    if (self->field_3 != 0) {
        self->field_40 = self->field_20->field_1a0;
        self->field_20->Advance(0x120);
    }
    return true;
}
