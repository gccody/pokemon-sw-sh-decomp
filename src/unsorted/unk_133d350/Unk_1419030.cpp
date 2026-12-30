// Scope: common
//
// The shop's app (its start is in Unk_1418910.cpp): what its views are given once the files are
// there (slot 21). Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "nn/os.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e7ea90_Self;
struct Unk_13083a0;
struct Unk_141a630_Self;
// A file of messages or data: its content (+0x60).
class Unk_1419030_File : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
Unk_239a418_Ref<Unk_1419030_File> Unk_e7ea90(Unk_e7ea90_Self* files,
                                             const Unk_5cfaf0_Name& name,
                                             u32 language);
bool Unk_13083a0_check(const Unk_13083a0* file);
void Unk_141a620(void* data, void* file, u64 size);
void Unk_141a630(Unk_141a630_Self* data, const u64& key, u8 index);
void Unk_1500ea0(void* a, void* b);

struct Unk_1419030_View {
    u8 _0[0x4c0];
    void* field_4c0;
};
// The option bar.
struct Unk_1419030_Bar : Unk_1419030_View {};
// "View_ItemNumSelect"
struct Unk_1419030_Select : Unk_1419030_View {
    void SetBar(Unk_1419030_Bar* bar) { field_610 = bar; }

    u8 _4c8[0x5f0 - 0x4c8];
    Unk_239a418_Ref<Unk_239a418> field_5f0;
    u8 _5f8[0x18];
    Unk_1419030_Bar* field_610;
};
PKMN_OFFSET_ASSERT(Unk_1419030_Select, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1419030_Select, field_610, 0x610);
// "View_Shop"
struct Unk_1419030_Shop : Unk_1419030_View {
    void SetBar(Unk_1419030_Bar* bar) { field_628 = bar; }

    u8 _4c8[0x5f8 - 0x4c8];
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    Unk_239a418_Ref<Unk_239a418> field_600;
    Unk_239a418_Ref<Unk_239a418> field_608;
    Unk_239a418_Ref<Unk_239a418> field_610;
    u8 _618[0x10];
    Unk_1419030_Bar* field_628;
};
PKMN_OFFSET_ASSERT(Unk_1419030_Shop, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_1419030_Shop, field_628, 0x628);

struct Unk_1419030_Work {
    u8 _0[0x58];
    u64 field_58;
    u32 field_60;
    u32 field_64;
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1419030_Work, field_68, 0x68);
struct Unk_1419030_Loaded {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1419030_Loaded, field_190, 0x190);

class Unk_2438f20 {
public:
    void vf21();

    u8 _0[0xb8];
    Unk_e7ea90_Self* field_b8;
    u8 _c0[0x708 - 0xc0];
    Unk_1419030_Loaded* field_708;
    u8 _710[0x100];
    Unk_1419030_Work* field_810;
    Unk_239a418_Ref<Unk_239a418> field_818;
    Unk_1419030_Shop* field_820;
    Unk_1419030_Select* field_828;
    Unk_1419030_Bar* field_830;
};
PKMN_OFFSET_ASSERT(Unk_2438f20, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_810, 0x810);

namespace {

using FileRef = Unk_239a418_Ref<Unk_1419030_File>;

inline void Check(bool ok) {
    if (!ok)
        nn::diag::detail::AbortImpl("", "", "", 0);
}
inline bool IsLoaded(const FileRef& file) {
    return Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(file.m_ptr));
}
inline void Set(Unk_239a418_Ref<Unk_239a418>& to, Unk_239a418_Ref<Unk_239a418> from) {
    to = from;
}
inline void Link(Unk_1419030_View* view, const Unk_1419030_Bar* bar) {
    if (view->field_4c0 != nullptr && bar->field_4c0 != nullptr)
        Unk_1500ea0(view->field_4c0, bar->field_4c0);
}

}  // namespace

// 0x7101419030
void Unk_2438f20::vf21() {
    Unk_141a620(field_818.m_ptr, field_708->field_190, field_708->field_180);
    Unk_141a630(reinterpret_cast<Unk_141a630_Self*>(field_818.m_ptr), field_810->field_58,
                field_810->field_68);
    Check(field_818.m_ptr != nullptr);
    Set(field_820->field_5f8, field_818);
    {
        FileRef file = Unk_e7ea90(field_b8, Unk_5cfaf0_Name("common/iteminfo.dat"), 10);
        Check(IsLoaded(file));
        Set(field_820->field_600, file.m_ptr->field_60);
    }
    {
        FileRef file = Unk_e7ea90(field_b8, Unk_5cfaf0_Name("common/wazainfo.dat"), 10);
        Check(IsLoaded(file));
        Set(field_820->field_608, file.m_ptr->field_60);
    }
    {
        FileRef file = Unk_e7ea90(field_b8, Unk_5cfaf0_Name("script/shop.dat"), 10);
        Check(IsLoaded(file));
        Set(field_820->field_610, file.m_ptr->field_60);
        Set(field_828->field_5f0, file.m_ptr->field_60);
    }
    field_820->SetBar(field_830);
    field_828->SetBar(field_830);
    Link(field_820, field_830);
    Link(field_828, field_830);
    // What's paid with follows from what kind of shop it is.
    if (field_810->field_60 == 1) {
        field_810->field_64 = 1;
        return;
    }
    if (field_810->field_60 == 2) {
        field_810->field_64 = 2;
        return;
    }
    field_810->field_64 = 0;
}
