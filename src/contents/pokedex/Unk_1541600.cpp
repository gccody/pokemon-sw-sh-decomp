// Scope: common
//
// The registration's details view: the text of a menu's item.
#include "contents/pokedex/Unk_register.h"

struct Unk_1311c60;

// What 0x7100e7eb10 finds.
class Unk_1541600_Found : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
Unk_239a418_Ref<Unk_1541600_Found> Unk_e7eb10(u64 owner, u32 index);

// What fills a text in: its words, and the buffer it's put together in.
class Unk_1541600_Formatter : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1541600_Formatter, field_2e0, 0x2e0);

struct Unk_1541600_Resources {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_1541600_View {
    u8 _0[0x60];
    Unk_1541600_Resources* field_60;
    u8 _68[0x248];
    Unk_239a418_Ref2<Unk_1541600_Formatter> field_2b0;
    u8 _2b8[0x328];
    Unk_239a418_Ref<Unk_239a418> field_5e0[4];  // the items' texts
};
PKMN_OFFSET_ASSERT(Unk_1541600_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1541600_View, field_5e0, 0x5e0);

void Unk_67d450(Unk_239a418* archive, u64* id, Unk_239a418* buffer);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);
void Unk_1313580(void* words, u32 index, void* pokemon);

// The labels of the menus' items.
extern u64 Unk_1f36c00[2] __attribute__((visibility("hidden")));
extern u64 Unk_1f36c10[4] __attribute__((visibility("hidden")));
extern u64 Unk_1f36c30[2] __attribute__((visibility("hidden")));

// 0x7101541600
// NON_MATCHING: which menu's item the first table takes is a select here; the original branches,
// and shares the store of 0 with the menus that aren't 1, 2 or 8.
Unk_239a418_Ref<Unk_239a418> Unk_1541600(void* a0, u32 menu, u32 index, void* pokemon) {
    auto* view = static_cast<Unk_1541600_View*>(a0);
    Unk_239a418_Ref2<Unk_239a418> archive(Unk_e7eb10(view->field_60->field_b0, 0).m_ptr->field_60);
    Unk_239a418_Ref2<Unk_1541600_Formatter> formatter(view->field_2b0);
    Unk_239a418_Ref2<Unk_239a418> words(formatter.m_ptr->field_2e0);
    Unk_239a418* buffer = Unk_239a418_Ref2<Unk_239a418>(formatter.m_ptr->field_2e8).m_ptr;
    u32 item;
    if (menu == 8) {
        item = index < 2 ? index : 0;
        Unk_67d450(archive.m_ptr, &Unk_1f36c30[item], buffer);
    } else if (menu == 2) {
        item = index < 4 ? index : 0;
        Unk_67d450(archive.m_ptr, &Unk_1f36c10[item], buffer);
        Unk_1313580(words.m_ptr, 0, pokemon);
    } else {
        if (menu == 1) {
            item = index > 1 ? 0 : index;
        } else {
            item = 0;
        }
        Unk_67d450(archive.m_ptr, &Unk_1f36c00[item], buffer);
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), view->field_5e0[item].m_ptr,
                     *reinterpret_cast<Unk_239a418*>(buffer));
    return view->field_5e0[item];
}
