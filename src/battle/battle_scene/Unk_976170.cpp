// Scope: common
// Where the points that effects go to are on a Pokemon: for some forms of some Pokemon at a fixed
// distance from a joint, for the others where the model has them. Placeholder names: rename once
// the class is known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

// The Pokemon's object, as these see it: it finds a joint by its name.
class Unk_976170_Self : public Unk_239a418 {
public:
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual Unk_976120_Result* vf66(const Unk_5cfaf0_Name& name);
    virtual void vf67();
    virtual void vf68();
    virtual Unk_23c4ef0_Info vf69();
};

namespace {

struct Unk_976170_Joint {
    u8 _0[0xa0];
    Unk_971650_Matrix4 field_a0;
    u8 _e0[0x50];
};
PKMN_SIZE_ASSERT(Unk_976170_Joint, 0x130);

// A row times a matrix's rotation.
inline float32x4_t Unk_976170_Rotated(float32x4_t row, const Unk_971650_Matrix4& m) {
    float32x4_t r = vmulq_laneq_f32(m.field_0, row, 0);
    r = vfmaq_laneq_f32(r, m.field_10, row, 1);
    return vfmaq_laneq_f32(r, m.field_20, row, 2);
}

// A matrix times another.
inline Unk_971650_Matrix4 Unk_976170_Times(const Unk_971650_Matrix4& a, Unk_971650_Matrix4 b) {
    Unk_971650_Matrix4 m;
    m.field_0 = Unk_976170_Rotated(a.field_0, b);
    m.field_10 = Unk_976170_Rotated(a.field_10, b);
    m.field_20 = Unk_976170_Rotated(a.field_20, b);
    m.field_30 = Unk_976170_Rotated(a.field_30, b);
    m.field_30 = vaddq_f32(b.field_30, m.field_30);
    return m;
}

// The matrix of a move.
inline Unk_971650_Matrix4 Unk_976170_Move(float32x4_t to) {
    Unk_971650_Matrix4 m;
    m.field_0 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    m.field_10 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    m.field_20 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    m.field_30 = to;
    return m;
}

inline bool Unk_976170_Place(Unk_976120_Result* point,
                             Unk_976120_Result* joint,
                             float32x4_t from,
                             Unk_971650_Matrix4* out) {
    if (joint == nullptr || point == nullptr)
        return false;
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    *out = Unk_976170_Times(Unk_976170_Move(from),
                            static_cast<Unk_976170_Joint*>(model->field_1b8)[index].field_a0);
    return true;
}

// The places 0x71009726e0 has for two Pokemon, by their numbers. The first has one for a point
// whose name isn't known.
inline bool Unk_9726e0_Place2a9(Unk_976170_Self* self,
                                const Unk_5cfaf0_Name& name,
                                Unk_971650_Matrix4* out) {
    if (name.field_0 != 0x75797448eae3ec55)
        return false;
    Unk_976120_Result* point = self->vf66(name);
    Unk_976120_Result* joint = self->vf66("Origin");
    return Unk_976170_Place(point, joint, float32x4_t{0.0f, 270.0f, 0.0f, 0.0f}, out);
}

inline bool Unk_9726e0_Place34d(Unk_976170_Self* self,
                                const Unk_5cfaf0_Name& name,
                                Unk_971650_Matrix4* out) {
    Unk_976120_Result* joint;
    Unk_976120_Result* point;
    float32x4_t from;
    switch (name.field_0) {
        case Unk_5cfaf0_Name::Hash("EffAttack01_01"):
            point = self->vf66(name);
            joint = self->vf66("RToeC1");
            from = float32x4_t{1.6f, 2.0f, -0.7f, 0.0f};
            break;
        case Unk_5cfaf0_Name::Hash("EffShoot01_01"):
            point = self->vf66(name);
            joint = self->vf66("Origin");
            from = float32x4_t{0.0f, 94.9f, 42.3f, 0.0f};
            break;
        default:
            return false;
    }
    return Unk_976170_Place(point, joint, from, out);
}

}  // namespace

// 0x7100976170
bool Unk_976170(Unk_976170_Self* self, const Unk_5cfaf0_Name& name, Unk_971650_Matrix4* out) {
    Unk_976120_Result* joint;
    Unk_976120_Result* point;
    float32x4_t from;
    switch (name.field_0) {
        case Unk_5cfaf0_Name::Hash("EffFront01"):
            point = self->vf66(name);
            joint = self->vf66("Waist");
            from = float32x4_t{9.0f, 0.0f, 11.0f, 0.0f};
            break;
        case Unk_5cfaf0_Name::Hash("EffCenter01"):
            point = self->vf66(name);
            joint = self->vf66("Waist");
            from = float32x4_t{9.407246f, -6.4225168f, -4.512007f, 0.0f};
            break;
        case Unk_5cfaf0_Name::Hash("EffOverHead01"):
            point = self->vf66(name);
            joint = self->vf66("Spine2");
            from = float32x4_t{25.25881f, 0.0f, 6.180957f, 0.0f};
            break;
        default:
            return false;
    }
    return Unk_976170_Place(point, joint, from, out);
}

// 0x71009763f0
bool Unk_9763f0(Unk_976170_Self* self, const Unk_5cfaf0_Name& name, Unk_971650_Matrix4* out) {
    Unk_976120_Result* joint;
    Unk_976120_Result* point;
    float32x4_t from;
    switch (name.field_0) {
        case Unk_5cfaf0_Name::Hash("EffEye01"):
            point = self->vf66(name);
            joint = self->vf66("Head");
            from = float32x4_t{6.5f, 4.5f, -2.8f, 0.0f};
            break;
        case Unk_5cfaf0_Name::Hash("EffEye02"):
            point = self->vf66(name);
            joint = self->vf66("Head");
            from = float32x4_t{6.5f, -4.5f, -2.8f, 0.0f};
            break;
        case Unk_5cfaf0_Name::Hash("EffShoot01_01"):
            point = self->vf66(name);
            joint = self->vf66("Origin");
            from = float32x4_t{-2.6f, 22.7f, 16.0f, 0.0f};
            break;
        default:
            return false;
    }
    return Unk_976170_Place(point, joint, from, out);
}

// 0x7100976670
bool Unk_976670(Unk_976170_Self* self, const Unk_5cfaf0_Name& name, Unk_971650_Matrix4* out) {
    Unk_976120_Result* joint;
    Unk_976120_Result* point;
    float32x4_t from;
    const Unk_23c4ef0_Info info = self->vf69();
    switch (info.field_4) {
        case 1:
            switch (name.field_0) {
                case Unk_5cfaf0_Name::Hash("EffAttack01_01"):
                    point = self->vf66(name);
                    joint = self->vf66("LFinger");
                    from = float32x4_t{-2.0f, 2.0f, 3.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffAttack02_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Origin");
                    from = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffShoot01_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Origin");
                    from = float32x4_t{-1.0f, 100.0f, 61.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffShoot02_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Origin");
                    from = float32x4_t{1.0f, 145.0f, 43.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffEye01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{10.0f, 8.0f, 17.3f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffEye02"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{10.0f, -8.0f, 17.3f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffMouth01"):
                    point = self->vf66(name);
                    joint = self->vf66("Jaw");
                    from = float32x4_t{5.0f, 0.0f, -1.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffHeadCenter01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{10.0f, 0.0f, 2.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffFront01"):
                    point = self->vf66(name);
                    joint = self->vf66("Spine1");
                    from = float32x4_t{23.0f, 0.0f, 26.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffCenter01"):
                    point = self->vf66(name);
                    joint = self->vf66("Spine2");
                    from = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffOverHead01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{33.0f, 0.0f, 7.0f, 0.0f};
                    break;
                default:
                    return false;
            }
            break;
        case 0:
            switch (name.field_0) {
                case Unk_5cfaf0_Name::Hash("EffAttack01_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{60.0f, 0.0f, 5.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffAttack02_01"):
                    point = self->vf66(name);
                    joint = self->vf66("LFinger");
                    from = float32x4_t{-2.0f, 2.0f, 3.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffShoot01_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Origin");
                    from = float32x4_t{-1.226868f, 90.68093f, 86.00821f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffShoot02_01"):
                    point = self->vf66(name);
                    joint = self->vf66("Origin");
                    from = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffEye01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{23.5f, 18.3f, 42.6f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffEye02"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{23.5f, -18.3f, 42.6f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffMouth01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{6.7f, 0.0f, 51.5f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffHeadCenter01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{23.0f, 0.0f, 2.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffFront01"):
                    point = self->vf66(name);
                    joint = self->vf66("Spine2");
                    from = float32x4_t{-2.0f, 0.0f, 34.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffCenter01"):
                    point = self->vf66(name);
                    joint = self->vf66("Spine2");
                    from = float32x4_t{10.0f, 0.0f, 0.0f, 0.0f};
                    break;
                case Unk_5cfaf0_Name::Hash("EffOverHead01"):
                    point = self->vf66(name);
                    joint = self->vf66("Head");
                    from = float32x4_t{74.0f, 0.0f, 19.0f, 0.0f};
                    break;
                default:
                    return false;
            }
            break;
        default:
            return false;
    }
    return Unk_976170_Place(point, joint, from, out);
}

// 0x71009726e0
bool Unk_9726e0(Unk_976170_Self* self, const Unk_5cfaf0_Name& name, Unk_971650_Matrix4* out) {
    const Unk_23c4ef0_Info info = self->vf69();
    switch (info.field_0) {
        case 0x2a9:
            if (info.field_4 == 1 && Unk_9726e0_Place2a9(self, name, out))
                return true;
            break;
        case 0x30a:
            if (info.field_4 == 1 && Unk_976170(self, name, out))
                return true;
            break;
        case 0x34d:
            if ((info.field_4 == 1 || info.field_4 == 2) && Unk_9726e0_Place34d(self, name, out))
                return true;
            break;
        case 0x36b:
            if (Unk_976670(self, name, out))
                return true;
            break;
        case 0x36d:
            if (info.field_4 == 1 && Unk_9763f0(self, name, out))
                return true;
            break;
    }
    Unk_976120_Result* joint = self->vf66(name);
    if (joint == nullptr)
        return false;
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    *out = static_cast<Unk_976170_Joint*>(model->field_1b8)[index].field_a0;
    return true;
}
