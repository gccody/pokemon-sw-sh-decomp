// Scope: common
//
// The start of the "first" state (Unk_23fb650) of the view that shows what a party's experience
// did (Unk_f15bd0.h): sets the view up, and the plates of a party that has been here before.
// Placeholder names: rename once the classes are known.
#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_f15bd0.h"

struct Unk_14aaec0_Parts;

// Placeholders: the signatures are what the calls pass.
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_767950(void* self, u32 state);
void Unk_f0cfb0(void* self, void* texts, void* values);
void Unk_f10250(void* view);
void Unk_f11130(void* view);
void Unk_f125c0(void* plate, u32 shown);
void Unk_f12ee0(void* plate);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

class Unk_f0f610_View {
public:
    void Unk_f0f610();
};

// A layout's parts, with its texts.
class Unk_f13b50_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f13b50_Parts, field_2e0, 0x2e0);

struct Unk_f13b50_Pane {
    u8 _0[0x58];
    u8 field_58;
};

// The view ("View_Top").
class Unk_23fb3d0 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_239a418_Ref<Unk_239a418> Unk_GetTexts() const {
        return Unk_239a418_Ref<Unk_f13b50_Parts>(Parts()).m_ptr->field_2e0;
    }
    void Unk_ShowPane(const u64& key) {
        static_cast<Unk_f13b50_Pane*>(
            Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(Parts().m_ptr), key))
            ->field_58 |= 1;
    }
    const Unk_239a418_Ref<Unk_f13b50_Parts>& Parts() const {
        return *reinterpret_cast<const Unk_239a418_Ref<Unk_f13b50_Parts>*>(
            reinterpret_cast<const u8*>(this) + 0x2b0);
    }
    Unk_23fb720_Owner* Plates() { return reinterpret_cast<Unk_23fb720_Owner*>(this); }
};
extern template Unk_23fb3d0* Unk_a7bb80_Views::Unk_a7bb80(const Unk_5cfaf0_Name&);

class Unk_23fb650 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23fb3d0* field_78;
};

struct Unk_f13b50_Views {
    u8 _0[0xb0];
    u64 field_b0;
};

inline void Unk_SetTexts(Unk_23fb1d0* context,
                         Unk_239a418_Ref<Unk_239a418> texts,
                         Unk_239a418_Ref<Unk_239a418> values) {
    Unk_f0cfb0(context, &texts, &values);
}

inline u32 Unk_Count(const Unk_23fb720_98* gains) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(gains->field_40));
}

// 0x7100f13b50
// NON_MATCHING: without a handle to the frame, the original leaves for the end of the function (its
// compiler has seen that the next statement can't run); here the frame is null and it goes on.
void Unk_23fb650::vf7() {
    field_70 = Unk_d0c0_String("first");
    field_78 = Unk_StateView<Unk_23fb3d0>(this, "View_Top");
    UNK_CHECK(field_78 != nullptr);
    Unk_23fb720_Frame* frame = Unk_DynamicCast<Unk_23fb720_Frame>(Unk_HandleObject(field_60));
    {
        Unk_239a418_Ref<Unk_239a418> texts =
            Unk_e7eb10(reinterpret_cast<Unk_f13b50_Views*>(Unk_StateViews(this))->field_b0, 0)
                .m_ptr->field_60;
        Unk_239a418_Ref<Unk_239a418> values = field_78->Unk_GetTexts();
        Unk_SetTexts(Unk_DynamicCast<Unk_23fb1d0>(Unk_HandleObject(field_68)), texts, values);
    }
    field_78->Unk_ShowPane(0x80a8e808288e407);
    reinterpret_cast<Unk_f0f610_View*>(field_78)->Unk_f0f610();
    Unk_f11130(field_78);
    Unk_f10250(field_78);
    Unk_23fb720_Progress* progress = frame->field_708;
    if (progress->field_0 != 0) {
        Unk_23fb720_98* gains = frame->field_710;
        for (u32 i = 0; i < Unk_Count(gains); i++) {
            Unk_23fb720_Item* plate = field_78->Plates()->field_698[i];
            if (!Unk_767950(plate->field_128, 2) && progress->field_8.field_18[i] > 0)
                Unk_f125c0(plate, 0);
        }
        Unk_f12ee0(field_78->Plates()->field_698[static_cast<u32>(progress->field_158)]);
    }
}
