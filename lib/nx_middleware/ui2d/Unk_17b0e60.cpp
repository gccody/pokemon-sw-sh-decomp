// Scope: common
//
// Adds a texture to a picture's material.
#include <types.h>

struct Unk_17b4a10_Self { u16 field_0; void* field_8; };
void Unk_17b4a10(Unk_17b4a10_Self*, void*);
void Unk_179a190(void*, s32);
struct Unk_17b0e60_Size {
    u16 field_0;
    u16 field_2;
    Unk_17b0e60_Size(const Unk_17b0e60_Size& other) : field_0(other.field_0), field_2(other.field_2) {}
};
struct Unk_17b0e60_Texture {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual Unk_17b0e60_Size vf4() const;
};
struct Unk_17b0e60_Map { u32 field_0; const Unk_17b0e60_Texture* field_8; };
struct Unk_17b0e60_Transform { f32 field_0[5]; };
struct Unk_17b0e60_Stage { u32 field_0; void* field_8; };
struct Unk_17b0e60_Counts {
    u32 field_0_0 : 2;
    u32 field_0_2 : 2;
    u32 field_0_4 : 2;
    u32 field_0_6 : 26;
};
struct Unk_17b0e60_Material {
    u8 _0[0x10];
    Unk_17b0e60_Counts field_10;  // how many there is room for
    Unk_17b0e60_Counts field_14;  // how many there are
    Unk_17b0e60_Map* field_18;

    u8 Unk_Room() const { return field_10.field_0_0; }
    u8 Unk_Count() const { return field_14.field_0_0; }
    Unk_17b0e60_Stage* Unk_Stages() {
        return reinterpret_cast<Unk_17b0e60_Stage*>(reinterpret_cast<u8*>(field_18) + (field_10.field_0_0 * sizeof(Unk_17b0e60_Map) + field_10.field_0_2 * sizeof(Unk_17b0e60_Transform)));
    }
};
struct Unk_17b0e60_T {
    u8 _0[0x50];
    f32 field_50;
    f32 field_54;
    u8 field_58;
    u8 _59[0x7f];
    Unk_17b0e60_Material* field_d8;
    u8 _e0[0x10];
    u8 field_f0[1];

    void Unk_SetSize(f32 width, f32 height) {
        field_50 = width;
        field_54 = height;
    }
    void Unk_SetCount(s32 count) { Unk_179a190(field_f0, count); }
};
PKMN_OFFSET_ASSERT(Unk_17b0e60_Material, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b0e60_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b0e60_T, field_f0, 0xf0);

// 0x71017b0e60: the first texture gives a picture without a size its size.
void Unk_17b0e60(Unk_17b0e60_T* self, void* texture) {
    Unk_17b0e60_Material* material = self->field_d8;
    if (material->Unk_Count() < material->Unk_Room() && material->field_14.field_0_4 < material->field_10.field_0_4) {
        u8 index = material->Unk_Count();
        Unk_17b4a10(reinterpret_cast<Unk_17b4a10_Self*>(&material->field_18[material->field_14.field_0_0]), texture);
        material->field_14.field_0_0 = material->field_14.field_0_0 + 1;
        self->field_d8->field_14.field_0_4 = self->field_d8->field_14.field_0_0;
        Unk_17b0e60_Stage* stage = &self->field_d8->Unk_Stages()[index];
        stage->field_0 = 0;
        stage->field_8 = nullptr;
        self->Unk_SetCount(self->field_d8->field_14.field_0_0);
        if (self->field_50 == 0.0f && self->field_54 == 0.0f && self->field_d8->field_14.field_0_0 == 1) {
            const Unk_17b0e60_Texture* p = self->field_d8->field_18[0].field_8;
            if (p != nullptr) {
                Unk_17b0e60_Size size = p->vf4();
                self->Unk_SetSize(size.field_0, size.field_2);
            } else {
                self->field_50 = 0.0f;
                self->field_54 = 0.0f;
            }
            self->field_58 |= 0x10;
        }
    }
}
