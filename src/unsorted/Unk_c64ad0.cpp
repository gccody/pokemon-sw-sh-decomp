// Scope: common
// The colour a mark takes from what the player follows and from its kind. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_68da30;
struct Unk_17c1ba0_T;

struct Unk_c64ad0_Object {
    u8 _0[0x398];
    u64 field_398;  // the hash of its name
};
PKMN_OFFSET_ASSERT(Unk_c64ad0_Object, field_398, 0x398);

struct Unk_c64ad0_Flags {
    u8 field_0;
};
PKMN_SIZE_ASSERT(Unk_c64ad0_Flags, 0x1);

struct Unk_c64ad0_Shader {
    u8 _0[0x310];
    const Unk_c64ad0_Flags* field_310;
};
PKMN_OFFSET_ASSERT(Unk_c64ad0_Shader, field_310, 0x310);

struct Unk_c64ad0_Material {
    u8 _0[0x238];
    Unk_c64ad0_Shader* field_238;
};
PKMN_OFFSET_ASSERT(Unk_c64ad0_Material, field_238, 0x238);

struct Unk_c64ad0_Model {
    u8 _0[0x100];
    float32x4_t field_100;  // the colour
};
PKMN_OFFSET_ASSERT(Unk_c64ad0_Model, field_100, 0x100);

extern void* Unk_27d6158;
u64 Unk_c66120(void*, void*);
bool Unk_c73800(void*);
Unk_c64ad0_Model* Unk_68da30_call(const Unk_68da30*);
Unk_c64ad0_Material* Unk_17c1ba0(Unk_17c1ba0_T*, u32);

inline float32x4_t Unk_c64ad0_Rgb(f32 r, f32 g, f32 b) {
    return float32x4_t{r, g, b, 0.0f};
}

// The colour of a kind (0 to 6; white for any other) by the name of what is there: two names have
// darker ones.
inline float32x4_t Unk_c64ad0_Color(u64 name, u32 kind) {
    if (name == 0xdf864ae11fd1f74f) {
        switch (kind) {
            case 0:
            case 5:
            case 6:
                return Unk_c64ad0_Rgb(0.084f, 0.1f, 0.262f);
            case 1:
            case 2:
            case 3:
                return Unk_c64ad0_Rgb(0.224f, 0.231f, 0.262f);
            case 4:
                return Unk_c64ad0_Rgb(0.179f, 0.192f, 0.262f);
        }
    } else if (name == 0xdf864be11fd1f902) {
        switch (kind) {
            case 0:
            case 5:
            case 6:
                return Unk_c64ad0_Rgb(0.084f, 0.1f, 0.262f);
            case 1:
            case 2:
            case 3:
                return Unk_c64ad0_Rgb(0.179f, 0.192f, 0.262f);
            case 4:
                return Unk_c64ad0_Rgb(0.162f, 0.178f, 0.262f);
        }
    } else {
        switch (kind) {
            case 1:
            case 2:
                return Unk_c64ad0_Rgb(1.0f, 0.7f, 0.8f);
            case 0:
            case 5:
                return Unk_c64ad0_Rgb(0.5f, 0.7f, 1.0f);
            case 3:
                return Unk_c64ad0_Rgb(1.0f, 0.8f, 0.6f);
            case 4:
                return Unk_c64ad0_Rgb(1.0f, 0.7f, 0.7f);
            case 6:
                return Unk_c64ad0_Rgb(0.4f, 0.7f, 1.0f);
        }
    }
    return Unk_c64ad0_Rgb(1.0f, 1.0f, 1.0f);
}

// Colours the mark, keeping its w.
// 0x7100c64ad0
void Unk_c64ad0(u64 mark, u32 kind, bool check) {
    u64 name = 0xcbf29ce484222645;
    u64 found;
    if (Unk_c64ad0_Object* object =
            reinterpret_cast<Unk_c64ad0_Object*>(Unk_c66120(Unk_27d6158, &found))) {
        if (check && Unk_c73800(object))
            return;
        name = object->field_398;
    }
    Unk_c64ad0_Model* model = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(mark));
    if (model == nullptr)
        return;
    Unk_c64ad0_Material* material = Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(model), 0);
    if (material == nullptr)
        return;
    const Unk_c64ad0_Flags* flags = material->field_238->field_310;
    if (flags == nullptr || !(flags->field_0 & 4))
        return;
    const float32x4_t color = Unk_c64ad0_Color(name, kind);
    model->field_100 = vsetq_lane_f32(vgetq_lane_f32(model->field_100, 3), color, 3);
}
