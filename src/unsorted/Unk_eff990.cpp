// Scope: common
//
// Reads the names of the two dress-up models' files, as hashes (0x7100eff990). Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_5dd790.h"

bool Unk_1106220(void* node);

struct Unk_eff990_File {
    void* field_0;
    const Unk_5dd790_File* field_8;
};

struct Unk_eff990_Self {
    u8 _0[0x68];
    u64 field_68[2][4];
};
PKMN_OFFSET_ASSERT(Unk_eff990_Self, field_68, 0x68);

struct Unk_f06740_Self {
    u8 _0[0xb0];
    float32x4_t field_b0;
    float32x4_t field_c0;
    float32x4_t field_d0;
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_f06740_Self, field_e0, 0xe0);

// 0x7100eff990
void Unk_eff990(Unk_eff990_Self* self, const Unk_eff990_File* file) {
    Unk_1106320_Node root = Unk_1106f30(file->field_8->field_190, file->field_8->field_180);
    if (!Unk_1106220(&root))
        return;
    const Unk_1106320_Node list = root.Unk_11063e0("KisekaeData");
    for (u64 i = 0; i < 2; ++i) {
        const char* text = list.Unk_1106320(i).Unk_1106320(0).Unk_11069b0("").str;
        self->field_68[i][0] = Unk_112dd40_Hash(text);
        text = list.Unk_1106320(i).Unk_1106320(1).Unk_11069b0("").str;
        self->field_68[i][1] = Unk_112dd40_Hash(text);
        text = list.Unk_1106320(i).Unk_1106320(2).Unk_11069b0("").str;
        self->field_68[i][2] = Unk_112dd40_Hash(text);
        text = list.Unk_1106320(i).Unk_1106320(3).Unk_11069b0("").str;
        self->field_68[i][3] = Unk_112dd40_Hash(text);
    }
}

// The three numbers of a vector.
inline float32x4_t Unk_f06740_Vector(float x, float y, float z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

// 0x7100f06740
void Unk_f06740(Unk_f06740_Self* self, const Unk_eff990_File* file) {
    Unk_1106320_Node root = Unk_1106f30(file->field_8->field_190, file->field_8->field_180);
    if (!Unk_1106220(&root))
        return;
    const Unk_1106320_Node position = root.Unk_11063e0("cameraPosition");
    self->field_b0 = Unk_f06740_Vector(position.Unk_1106320(0).Unk_11067c0(0.0f),
                                       position.Unk_1106320(1).Unk_11067c0(0.0f),
                                       position.Unk_1106320(2).Unk_11067c0(0.0f));
    const Unk_1106320_Node target = root.Unk_11063e0("cameraTarget");
    self->field_c0 = Unk_f06740_Vector(target.Unk_1106320(0).Unk_11067c0(0.0f),
                                       target.Unk_1106320(1).Unk_11067c0(0.0f),
                                       target.Unk_1106320(2).Unk_11067c0(0.0f));
    const Unk_1106320_Node modelPosition = root.Unk_11063e0("modelPosition");
    self->field_d0 = Unk_f06740_Vector(modelPosition.Unk_1106320(0).Unk_11067c0(0.0f),
                                       modelPosition.Unk_1106320(1).Unk_11067c0(0.0f),
                                       modelPosition.Unk_1106320(2).Unk_11067c0(0.0f));
    const Unk_1106320_Node modelRotate = root.Unk_11063e0("modelRotate");
    self->field_e0 = Unk_f06740_Vector(modelRotate.Unk_1106320(0).Unk_11067c0(0.0f),
                                       modelRotate.Unk_1106320(1).Unk_11067c0(0.0f),
                                       modelRotate.Unk_1106320(2).Unk_11067c0(0.0f));
}
