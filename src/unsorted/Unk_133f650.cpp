// Scope: common
//
// The start of a report app's state (0x710133f650). Placeholder names: rename once the classes
// are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_eb19e0.h"

class Unk_2431618 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The app.
class Unk_2431030 : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    u8 _550[0x708 - 0x550];
    Unk_239a418_Ref<Unk_239a418> field_708;
    void* field_710;
    void* field_718;
};
PKMN_OFFSET_ASSERT(Unk_2431030, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2431030, field_718, 0x718);

#pragma GCC visibility push(hidden)
void Unk_13400b0(void*, void*);
void Unk_1340170_update();
void Unk_1340180_update();
void Unk_1340190_update();
#pragma GCC visibility pop

class Unk_2431298 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_78;
    Unk_2431618* field_80;
    void* field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_23f3840* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2431298, field_98, 0x98);

// 0x710133f650
void Unk_2431298::vf7() {
    field_70 = Unk_d0c0_String("StateReportBackup");
    field_78 = 0;
    field_80 = Unk_StateView<Unk_2431618>(this, "ViewReport");
    UNK_CHECK(field_80 != nullptr);
    Unk_239a498& frame = *Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60));
    UNK_CHECK(Unk_61a530<Unk_2431030>(&frame));
    Unk_2431030& app = static_cast<Unk_2431030&>(frame);
    field_90 = Unk_239a418_Ref<Unk_239a418>(app.field_708);
    field_88 = app.field_718;
    UNK_CHECK(field_90.m_ptr != nullptr);
    Unk_eb19e0_Nodes* nodes = Unk_24ba5a8->field_80;
    Unk_eb19e0_Test test;
    test.Unk_Take(Unk_13400b0, Unk_1340170_update, Unk_1340180_update, Unk_1340190_update);
    field_98 =
        Unk_NodeAs<Unk_23f3840>(Unk_239a418_Ref<Unk_eb19e0_Nodes>(nodes).m_ptr->Unk_eb19e0(test));
}
