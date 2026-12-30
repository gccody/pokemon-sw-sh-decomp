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

// 0x7100ae1080
void Unk_23ca420::Unk_ae1080() {
    switch (field_700.field_0) {
        case 0:
            if (field_700.field_8 != nullptr)
                Unk_ae3230_SetPane(field_b28.m_ptr, Unk_5cfaf0_Name::Hash(field_700.field_8),
                                   field_900);
            break;
        case 2:
            if (field_700.field_10 != 0) {
                Unk_239a418_Ref<Unk_23a0e68> words(Unk_New().Create<Unk_23a0e68>(field_8, 0x400));
                Unk_67be60_call(words.m_ptr, reinterpret_cast<const u16*>(field_700.field_10));
                Unk_ae3230_SetPane(field_b28.m_ptr, Unk_5cfaf0_Name::Hash(field_700.field_8),
                                   field_b30);
                Unk_1313430(field_b38.m_ptr, 0, reinterpret_cast<u64>(words.m_ptr),
                            field_700.field_18, 0, 0);
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                                 *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
                static_cast<Unk_239a458&>(*words.Release()).vf5();
            }
            break;
        case 3:
            Unk_1315b90(field_b38.m_ptr, 0, field_700.field_1c, field_700.field_20,
                        field_700.field_24, field_700.field_28);
            Unk_ae3230_SetPane(field_b28.m_ptr, Unk_5cfaf0_Name::Hash(field_700.field_8),
                               field_b30);
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                             *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
            field_700.field_50.field_0 = true;
            break;
        case 1:
            if (field_700.field_30 != 0 && field_700.field_38 != -1 && field_700.field_3a != -1) {
                Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(field_b30.m_ptr),
                                reinterpret_cast<const u16*>(field_700.field_30));
                Unk_1314a80(field_b38.m_ptr, 0, *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr),
                            field_700.field_38, field_700.field_3a);
                Unk_ae3230_SetPane(field_b28.m_ptr, Unk_5cfaf0_Name::Hash(field_700.field_8),
                                   field_b30);
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                                 *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
            }
            break;
    }
    field_960 = field_700.field_60;
    field_6f8 = 1;
    field_958 = field_700.field_50;
    field_950 = field_700.field_48;
    field_948 = field_700.field_40;
    field_940 = 1;
    field_b71 = true;
    bool any = false;
    for (u32 i = 0; i < 6; ++i) {
        if (field_700.field_90[i] != 999) {
            u8 option = field_700.field_90[i];
            Unk_67be60_call(
                reinterpret_cast<Unk_23a0e68*>(field_908[option].m_ptr),
                reinterpret_cast<const u16*>(Unk_67bdb0_getField58(
                    reinterpret_cast<const Unk_23a0e68*>(field_700.field_a8[option].m_ptr))));
            field_ae0[option] = field_908[option].m_ptr;
            field_990[option] = field_700.field_e0[option];
            any = true;
        }
    }
    if (any)
        field_960 = [this](u32 option) {
            if (option <= 5)
                field_990[static_cast<u8>(option)]();
        };
}

// 0x7100ae22d0
void Unk_23ca420::Unk_ae22d0() {
    field_700.field_8 = "msg_ui_btlspot_win_05";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e231f42a66b1f50, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232042a66b2103, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    field_700.field_90[2] = 2;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232142a66b22b6, field_700.field_a8[2]);
    field_700.field_e0[2] = [this] { field_b40 = 2; };

    Unk_ae1080();
}

// 0x7100ae2470
void Unk_23ca420::Unk_ae2470() {
    field_700.field_8 = "msg_ui_btlspot_win_08";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e231f42a66b1f50, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232042a66b2103, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    field_700.field_90[2] = 2;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232142a66b22b6, field_700.field_a8[2]);
    field_700.field_e0[2] = [this] { field_b40 = 2; };

    Unk_ae1080();
}

// 0x7100ae2610
void Unk_23ca420::Unk_ae2610() {
    field_700.field_8 = "msg_ui_btlspot_win_05";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e231f42a66b1f50, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232042a66b2103, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    field_700.field_90[2] = 2;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e232142a66b22b6, field_700.field_a8[2]);
    field_700.field_e0[2] = [this] { field_b40 = 2; };

    Unk_ae1080();
}

// 0x7100ae27b0
void Unk_23ca420::Unk_ae27b0() {
    field_700.field_8 = "msg_ui_btlspot_win_34";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e262942a66d6625, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e262842a66d6472, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae28d0
void Unk_23ca420::Unk_ae28d0() {
    field_700.field_8 = "msg_ui_btlspot_win_40";
    field_700.field_50.field_0 = false;

    field_700.field_90[0] = 0;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e262942a66d6625, field_700.field_a8[0]);
    field_700.field_e0[0] = [this] { field_b40 = 0; };

    field_700.field_90[1] = 1;
    Unk_ae3230_SetPane(field_b28.m_ptr, 0x5e262842a66d6472, field_700.field_a8[1]);
    field_700.field_e0[1] = [this] { field_b40 = 1; };

    Unk_ae1080();
}

// 0x7100ae2b60
void Unk_23ca420::Unk_ae2b60() {
    field_700.field_8 = "msg_ui_btlspot_win_52";
    Unk_1315b90(field_b38.m_ptr, 0, field_b48.field_c, 2, 0, 1);
    {
        Unk_239a418_Ref<Unk_239a418> words(Unk_New().Create<Unk_23a0e68>(field_8, 0x400));
        Unk_ae3c70(field_b48.field_10, Unk_239a418_Ref<Unk_239a418>(words.Get()), field_b28);
        Unk_13133a0(field_b38.m_ptr, 1, *reinterpret_cast<Unk_23a0e68*>(words.m_ptr), 0, 0);
        static_cast<Unk_239a458&>(*words.Release()).vf5();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
    field_700.field_60 = [this](u32) { field_b44 = 1; };
    Unk_ae1080();
}

// 0x7100ae2e20
void Unk_23ca420::Unk_ae2e20() {
    field_700.field_8 = "msg_ui_btlspot_win_61";
    Unk_1315b90(field_b38.m_ptr, 0, field_b48.field_c, 2, 0, 1);
    {
        Unk_239a418_Ref<Unk_239a418> words(Unk_New().Create<Unk_23a0e68>(field_8, 0x400));
        Unk_ae3c70(field_b48.field_10, Unk_239a418_Ref<Unk_239a418>(words.Get()), field_b28);
        Unk_13133a0(field_b38.m_ptr, 1, *reinterpret_cast<Unk_23a0e68*>(words.m_ptr), 0, 0);
        static_cast<Unk_239a458&>(*words.Release()).vf5();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
    field_700.field_60 = [this](u32) { field_b44 = 1; };
    Unk_ae1080();
}

// 0x7100ae3230
void Unk_23ca420::Unk_ae3230() {
    field_700.field_8 = "msg_ui_btlspot_win_68";
    field_700.field_30 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(field_b48.field_18.m_ptr));
    field_700.field_38 = field_b48.field_c;
    field_700.field_3a = field_b48.field_10;
    Unk_ae3230_SetWords(this);
    Unk_1315b90(field_b38.m_ptr, 1, field_b48.field_14, 7, 0, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
    field_700.field_50.field_0 = false;
    Unk_ae1080();
}

// 0x7100ae3380
void Unk_23ca420::Unk_ae3380() {
    field_700.field_8 = "msg_ui_btlspot_rank_change_05";
    Unk_1315b90(field_b38.m_ptr, 0, field_b48.field_c, 7, 0, 1);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(field_b38.m_ptr), field_900.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(field_b30.m_ptr));
    field_700.field_60 = [this](u32) { field_b44 = 1; };
    Unk_ae1080();
}

// 0x7100ae3430
void Unk_23ca420::Unk_ae3430() {
    field_700.field_0 = 2;
    field_700.field_8 = "msg_ui_btlspot_win_11";
    field_700.field_10 =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(field_b48.field_18.m_ptr));
    field_700.field_18 = field_b48.field_20;
    field_700.field_50.field_0 = false;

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
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(field_b48.field_18.m_ptr));
    field_700.field_18 = field_b48.field_20;
    field_700.field_50.field_0 = false;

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
    field_700.field_50.field_0 = false;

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
    field_700.field_50.field_0 = false;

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
