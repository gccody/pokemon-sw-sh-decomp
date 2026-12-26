// Scope: common
// A model's file: its joints, with their matrices and which are under which.
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_MatrixMath.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

// The transform's setters: the scale, the rotation and the position.
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
void Unk_65cd50_set(Unk_65cd50* self, const Unk_65cd50_arg1* value);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);
void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);

namespace {

inline void Unk_SetScale(Unk_630490_Transform* self, const Unk_2399d08_Vector& value) {
    Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(self),
                   reinterpret_cast<const Unk_65cd50_arg1*>(&value));
}
inline void Unk_SetRotation(Unk_630490_Transform* self, const Unk_2399d08_Vector& value) {
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(self),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&value));
}
inline void Unk_SetPosition(Unk_630490_Transform* self, const Unk_2399d08_Vector& value) {
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(self),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&value));
}

// Whether a joint is another, or under it.
inline bool Unk_IsUnder(const Unk_239d4d8_Lists::List<Unk_630490_Item>& joints, s32 joint, s32 of) {
    while (joint >= 0) {
        const Unk_630490_Item& item = joints[joint];
        if (joint == of)
            return true;
        joint = item.field_44;
    }
    return false;
}

}  // namespace

// 0x71006271b0
void Unk_239d4d8::Unk_6271b0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Joint>* joints) {
    const s32 count = static_cast<s32>(joints->size());
    field_1b0.field_20.resize(count);
    s32 index = 0;
    for (const Unk_239d4d8_File::Joint* from : *joints) {
        Unk_630490_Item& item = field_1b0.field_20[index];
        item.field_40 = index++;
        item.field_100 = from->Unk_6();
        item.field_0 = Unk_5cf0f0_Name(from->Unk_4()->c_str());
        item.field_104 = from->Unk_18();
        item.field_44 = from->Unk_8();
        if (item.field_44 >= 0)
            item.field_20 = Unk_5cf0f0_Name(joints->Get(item.field_44)->Unk_4()->c_str());
        const Unk_239d4d8_Vector* scale = from->Unk_Scale();
        Unk_630490_Transform& transform = item.field_50;
        Unk_2399d08_Vector vector = {vcombine_f32(float32x2_t{scale->field_0, scale->field_4},
                                                  float32x2_t{scale->field_8, 0.0f})};
        Unk_SetScale(&transform, vector);
        const Unk_239d4d8_Vector& angles = *from->Unk_Angles();
        vector.field_0 = Unk_RotationOf(Unk_RowsOfAngles(vcombine_f32(
            float32x2_t{angles.field_0, angles.field_4}, float32x2_t{angles.field_8, 0.0f})));
        Unk_SetRotation(&transform, vector);
        const Unk_239d4d8_Vector* position = from->Unk_Position();
        const Unk_2399d08_Vector at = {
            float32x4_t{position->field_0, position->field_4, position->field_8, 0.0f}};
        Unk_SetPosition(&transform, at);
        item.field_c0 = from->Unk_a();
        item.field_c4 = from->Unk_c();
    }

    for (Unk_630490_Item& item : field_1b0.field_20) {
        if (item.field_44 >= 0) {
            const Unk_630490_Item& parent = field_1b0.field_20.at(item.field_44);
            const Unk_2399d08_Vector scale = {parent.field_50.field_0.field_0};
            const Unk_2399d08_Matrix matrix = item.field_c4
                                                  ? Unk_65cf90(&item.field_50.field_0, &scale)
                                                  : Unk_65cdb0(&item.field_50.field_0);
            const Unk_2399d08_Matrix by = parent.field_80;
            item.field_80 = Unk_MultiplyMatrix(matrix, by);
        } else {
            item.field_80 = Unk_65cdb0(&item.field_50.field_0);
        }
    }

    for (Unk_630490_Item& item : field_1b0.field_20) {
        item.field_c8.resize(field_1b0.field_20.size());
        item.field_c8.set(item.field_40);
        for (const Unk_630490_Item& other : field_1b0.field_20) {
            if (item.field_40 != other.field_40 &&
                Unk_IsUnder(field_1b0.field_20, other.field_44, item.field_40))
                item.field_c8.set(other.field_40);
        }
    }
}
