// Scope: common
//
// Members of a battle spot view (Unk_23ca420, src/unsorted/Unk_ae3230.h) that
// fill in the message it shows and its options for one message id each
// (0x7100ae1810's switch tail-calls them), then show it. The callbacks are
// lambdas in libc++ std::functions (no target slots without RTTI): assigning
// one builds a function and swaps it in (0x7100ae44e0 for the message's,
// 0x7100ae4640 for the options'). The hashes are of the options' pane names.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_ae3230.h"

// 0x7100ae3230
// NON_MATCHING: on the path where the text object is null, the original passes
// Unk_67be60_call a zero (xzr); this passes the register the copy loaded.
void Unk_23ca420::Unk_ae3230() {
    field_700.field_8 = "msg_ui_btlspot_win_68";
    field_700.field_30 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(field_b48.field_18.m_ptr));
    field_700.field_38 = field_b48.field_c;
    field_700.field_3a = field_b48.field_10;
    {
        Unk_239a418_Ref<Unk_239a418> words = field_b30;
        const char* label = field_700.field_8;
        Unk_67be60_call(reinterpret_cast<Unk_67be60*>(field_b30.Get()), field_700.field_30);
        Unk_1314a80(field_b38.m_ptr, 0, field_b30.m_ptr, field_700.field_38, field_700.field_3a);
        Unk_ae3230_SetPane(field_b28.m_ptr, Unk_5cfaf0_Name::Hash(label), field_b30);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), words.m_ptr,
                         field_b30.m_ptr);
    }
    Unk_1315b90(field_b38.m_ptr, 1, field_b48.field_14, 7, 0, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     field_b30.m_ptr);
    field_700.field_50 = false;
    Unk_ae1080();
}

// 0x7100ae3380
void Unk_23ca420::Unk_ae3380() {
    field_700.field_8 = "msg_ui_btlspot_rank_change_05";
    Unk_1315b90(field_b38.m_ptr, 0, field_b48.field_c, 7, 0, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     field_b30.m_ptr);
    field_700.field_60 = [this](u32) { field_b44 = 1; };
    Unk_ae1080();
}

// 0x7100ae3430
void Unk_23ca420::Unk_ae3430() {
    field_700.field_0 = 2;
    field_700.field_8 = "msg_ui_btlspot_win_11";
    field_700.field_10 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(field_b48.field_18.m_ptr));
    field_700.field_18 = field_b48.field_20;
    field_700.field_50 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232242a66b2469, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232342a66b261c, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae3570
void Unk_23ca420::Unk_ae3570() {
    field_700.field_0 = 2;
    field_700.field_8 = "msg_ui_btlspot_win_12";
    field_700.field_10 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(field_b48.field_18.m_ptr));
    field_700.field_18 = field_b48.field_20;
    field_700.field_50 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232242a66b2469, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232342a66b261c, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae36b0
void Unk_23ca420::Unk_ae36b0() {
    field_700.field_8 = "msg_ui_btlspot_win_08";
    field_700.field_50 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e231f42a66b1f50, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232142a66b22b6, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae37d0
void Unk_23ca420::Unk_ae37d0() {
    field_700.field_8 = "msg_ui_btlspot_competition_search_menu_03";
    field_700.field_50 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232442a66b27cf, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232542a66b2982, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    field_700.field_90[2] = 2;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232642a66b2b35, field_700.field_a8[2]);
    field_700.field_e0[2] = [this] { field_b40 = 2; };

    Unk_ae1080();
}
