// Scope: common
// The constructor of a camera of the field that moves from one place to
// another and can shake (vtable 0x71023e7b38). Placeholder names.
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23de150.h"

// The state it goes to by itself.
struct Unk_d0db70_Move {
    // At a place, going nowhere.
    void Unk_Set(const Unk_ce9be0_Value& value) {
        field_0 = value;
        field_80 = 0.0f;
        // Member by member: the target's own three are not the value's.
        __builtin_memcpy(&field_40.field_0, &value.field_0, sizeof(value.field_0));
        __builtin_memcpy(&field_40.field_10, &value.field_10, sizeof(value.field_10));
        field_40.field_20[0] = value.field_20[0];
        field_40.field_20[1] = value.field_20[1];
        field_40.field_20[2] = value.field_20[2];
        field_40.field_2c = value.field_2c;
        field_40.field_30 = value.field_30;
        field_40.field_3c = 0.0f;
        field_40.field_34 = 0;
        field_40.field_38 = -1;
    }

    Unk_ce9be0_Value field_0;    // from
    Unk_d39c60_Target field_40;  // to
    f32 field_80 = 0.0f;         // how far it is, 0 to 1
};
PKMN_OFFSET_ASSERT(Unk_d0db70_Move, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_d0db70_Move, 0x90);

// How it shakes.
struct Unk_d0db70_Shake {
    void Unk_Reset() {
        for (int i = 0; i < 4; ++i)
            field_0[i] = 0.0f;
        field_18 = -1;
        for (int i = 0; i < 4; ++i)
            field_20[i] = 0.0f;
        for (int i = 0; i < 4; ++i)
            field_30[i] = 0.0f;
        field_60 = 1.0f;
        field_64 = 0.0f;
        field_68 = 0.0f;
        field_6c = 0.0f;
        field_70 = 1.0f;
        field_74 = 1.0f;
        field_78 = false;
        field_7c = 0;
        field_80 = 0;
        field_10 = 0;
        field_14 = 0;
    }

    alignas(16) f32 field_0[4];
    s32 field_10;
    s32 field_14;
    s32 field_18;
    alignas(16) f32 field_20[4];
    f32 field_30[4];
    u8 _40[0x20];
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    f32 field_74;
    bool field_78;
    s32 field_7c;
    s32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0db70_Shake, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d0db70_Shake, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d0db70_Shake, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d0db70_Shake, field_7c, 0x7c);

class Unk_23e7b38 : public Unk_23de150 {
public:
    Unk_23e7b38(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23e7b38() override;
    const Unk_239a418_Type* vf_type() override;
    // 0x7100d0dfd0: puts it at a place, going nowhere.
    void Unk_d0dfd0(const Unk_ce9be0_Value& value);

    Unk_d0db70_Move field_3e0;
    u8 _470[0x4a0 - 0x470];
    bool field_4a0 = false;
    u8 _4a1[0x4d0 - 0x4a1];
    f32 field_4d0[4] = {};
    bool field_4e0 = false;
    f32 field_4e4 = 0.0f;
    f32 field_4e8 = 0.0f;
    f32 field_4ec = 0.0f;
    f32 field_4f0 = 0.0f;
    s32 field_4f4 = 0;
    u8 _4f8[8];
    Unk_d0db70_Shake field_500;
    u8 _590[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_500, 0x500);
PKMN_SIZE_ASSERT(Unk_23e7b38, 0x5a0);

struct Unk_d0e410_Self;
void Unk_d0e410(Unk_d0e410_Self*);

// 0x7100d0dfd0
void Unk_23e7b38::Unk_d0dfd0(const Unk_ce9be0_Value& value) {
    field_3a0 = value;
    field_3e0.Unk_Set(value);
    Unk_d0e410(reinterpret_cast<Unk_d0e410_Self*>(this));
}

// 0x7100d0db70
Unk_23e7b38::Unk_23e7b38(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23de150(allocator, field_78, table->GetPointer<Unk_Table>(4), Unk_239bfa0_Kind{0x7f00}) {
    {
        Unk_ce7e10_ViewRef view(field_390);
        reinterpret_cast<float32x4_t&>(view.m_ptr->field_d0) =
            Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f},
                       reinterpret_cast<const float32x4_t&>(view.m_ptr->field_110));
        view.m_ptr->field_138_0 = 1;
        view.m_ptr->field_138_2 = 1;
        view.m_ptr->field_138_4 = 0;
        view.m_ptr->Unk_UpdateOther();
    }
    {
        Unk_ce7e10_ViewRef view(field_390);
        view.m_ptr->field_138_2 = 2;
    }
    Unk_d0dfd0(Unk_ce9be0_Value(field_3a0));
    vf48(false);
    field_500.Unk_Reset();
}
