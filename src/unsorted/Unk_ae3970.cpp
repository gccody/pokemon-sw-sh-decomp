// Scope: common
//
// More members of a battle spot view (Unk_23ca420, src/unsorted/Unk_ae3230.h):
// two more messages (0x7100ae1810's switch tail-calls them), taking a
// request, and setting one of five panes from a pair of text objects.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_ae3230.h"

// 0x7100ae3970
void Unk_23ca420::Unk_ae3970() {
    field_700.field_8 = "msg_ui_btlspot_competition_overview_confirm_00";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232742a66b2ce8, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e262242a66d5a40, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae3a90
void Unk_23ca420::Unk_ae3a90() {
    field_700.field_8 = "msg_ui_btlspot_win_69";
    field_700.field_30 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(field_b48.field_18.m_ptr));
    field_700.field_38 = field_b48.field_c;
    field_700.field_3a = field_b48.field_10;
    Unk_ae3230_SetWords(this);
    Unk_1315b90(field_b38.m_ptr, 1, field_b48.field_14, 4, 0, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
    field_700.field_50.field_0 = false;
    Unk_ae1080();
}

// 0x7100ae3be0
void Unk_23ca420::Unk_ae3be0(const Unk_23ca420_Request& request) {
    field_b70 = field_b48.field_0 != request.field_0;
    field_b48 = request;
    Unk_ae1810(field_b48.field_0);
}

// 0x7100ae3c70
void Unk_ae3c70(u32 index,
                Unk_239a418_Ref<Unk_239a418> object,
                Unk_239a418_Ref<Unk_239a418> target) {
    switch (index) {
        case 0:
            Unk_ae3230_SetPane(target.m_ptr, 0x243241e1fbeefbd8, object);
            break;
        case 1:
            Unk_ae3230_SetPane(target.m_ptr, 0x243242e1fbeefd8b, object);
            break;
        case 2:
            Unk_ae3230_SetPane(target.m_ptr, 0x243243e1fbeeff3e, object);
            break;
        case 3:
            Unk_ae3230_SetPane(target.m_ptr, 0x243244e1fbef00f1, object);
            break;
        case 4:
            Unk_ae3230_SetPane(target.m_ptr, 0x243245e1fbef02a4, object);
            break;
    }
}
