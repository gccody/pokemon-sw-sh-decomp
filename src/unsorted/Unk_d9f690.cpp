// Scope: common
#include "Unk_d9fa10.h"

#include "gflib3/Unk_Lock.h"

class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_ce9be0_Value;
class Unk_23e7b38 : public Unk_239a418 {
public:
    void Unk_d0dfd0(const Unk_ce9be0_Value& value);
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};

struct Unk_27d6178_Data {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_60, 0x60);

// What 0x7100ca90d0 returns.
struct Unk_ca90d0_Return {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_ca90d0_Return, 0x40);

// What 0x7100d0dfd0 and 0x7100caba10 take.
struct Unk_d9f690_Arg {
    Unk_d9f690_Arg()
        : field_10(vdupq_n_f32(0)),
          field_20(0),
          field_24(0),
          field_28(0),
          field_2c(0),
          field_30(0),
          field_34(0),
          field_38(0),
          field_3c(0) {}
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    u32 field_34;
    u32 field_38;
    f32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_d9f690_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d9f690_Arg, field_3c, 0x3c);

void Unk_cab130(void*);
Unk_ca90d0_Return Unk_ca90d0(void*);
void Unk_caba10(void*, void*);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
void Unk_d9fc20(Unk_d9fa10_Self*);
void Unk_d9fd30(Unk_d9fa10_Self*);
void Unk_d9dbf0(void*);

inline Unk_23e7b38* Unk_Object(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    if (!Unk_IsKind<Unk_23e7b38>(object->vf_type()))
        return nullptr;
    return static_cast<Unk_23e7b38*>(object);
}

inline void Unk_SetB(Unk_d9fa10_Self_1e0* p, float32x4_t value) {
    reinterpret_cast<float32x4_t&>(p->field_b0) = value;
    p->field_c0 = true;
}
inline void Unk_SetA(Unk_d9fa10_Self_1e0* p, float32x4_t value) {
    reinterpret_cast<float32x4_t&>(p->field_a0) = value;
    p->field_c0 = true;
}
inline void Unk_SaveB(Unk_d9fa10_Self* self, const Unk_d9fa10_Self_1e0* p) {
    self->field_1f0.field_8 = p->field_b0.field_8;
    self->field_1f0.field_0 = p->field_b0.field_0;
}
inline Unk_d9fa10_Pair Unk_A(const Unk_d9fa10_Self_1e0* p) {
    return {p->field_a0, p->field_a8};
}

inline Unk_d9f690_Arg Unk_Make(Unk_ca90d0_Return now) {
    Unk_d9f690_Arg arg;
    arg.field_28 = now.field_28;
    arg.field_2c = now.field_2c;
    arg.field_30 = now.field_30;
    return arg;
}

static void Unk_Place(void* owner, const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_23e7b38* object = Unk_Object(handle);
    Unk_d9f690_Arg arg = Unk_Make(Unk_ca90d0(owner));
    arg.field_0 = float32x4_t{938.0f, 226.0f, 885.0f, 0.0f};
    arg.field_10 = float32x4_t{947.0f, 219.0f, 836.0f, 0.0f};
    arg.field_20 = -0.174532935f;
    arg.field_24 = -0.157079637f;
    object->Unk_d0dfd0(reinterpret_cast<const Unk_ce9be0_Value&>(arg));
    arg.field_0 = float32x4_t{1155.0f, 235.0f, 865.0f, 0.0f};
    arg.field_10 = float32x4_t{1145.0f, 229.0f, 827.0f, 0.0f};
    arg.field_20 = 0.260054052f;
    arg.field_24 = -0.157079637f;
    arg.field_3c = 0.00555555569f;
    Unk_caba10(owner, &arg);
}

// NON_MATCHING: the argument's zeros are stored as three pairs in the original,
// the one under the two angles as well; here that word is dropped and the rest
// pair up differently.
// 0x7100d9f690
void Unk_d9f690(Unk_d9fa10_Self* self) {
    void* owner = Unk_27d6178;
    Unk_cab130(owner);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(static_cast<Unk_27d6178_Data*>(owner)->field_60);
    if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        Unk_Place(owner, handle);
    }
    Unk_SaveB(self, self->field_1e0);
    self->field_200 = Unk_A(self->field_1e0);
    Unk_SetB(self->field_1e0, float32x4_t{894.0f, 0.0f, 707.0f, 0.0f});
    Unk_SetA(self->field_1e0, Unk_972c70(2.61799383f, 0.0f, 0.0f));
    self->field_210 = self->field_1d8->field_238;
    Unk_d9fa10_Show(self->field_1d8, false);
    for (s32 i = 0; i < self->field_214; ++i) {
        u32& number = self->field_f0[i];
        if (number < 1 || number > 26)
            number = 4;
        const u32 value = number;
        Unk_d9fa10_S1* p2 = self->field_108[i];
        Unk_d9fa10_S5* p5;
        if (p2->field_400 != nullptr) {
            void* p4 = p2->field_400->field_60;
            if (p4 != nullptr) {
                p5 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p4))
                         ? reinterpret_cast<Unk_d9fa10_S5*>(reinterpret_cast<u64>(p4) - 0x50)
                         : nullptr;
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        char name[0x20];
        snprintf(name, sizeof(name), "%s%02d", self->field_238, value);
        s32 index = Unk_d9fa10_IndexOf(p5, name);
        if (index >= 0) {
            Unk_615c50(p5->field_360, index, true, 0);
        }
    }
    Unk_d9fc20(self);
    Unk_d9fd30(self);
    Unk_d9dbf0(self);
}
