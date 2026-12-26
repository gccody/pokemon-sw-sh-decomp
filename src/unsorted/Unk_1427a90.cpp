// Scope: diverged
//
// A view on Unk_23f4660 with a grid of 75 texts: the two objects its pictures
// come from, its panes and its logo. Placeholder names: rename once the class
// is known.
#include <pkmn/version.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_23f4660.h"

// 0x80 bytes: its constructor is 0x710067b990.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_14aaec0_Parts;
struct Unk_1427a90_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_1427a90_Part* Unk_7a3a10(const Unk_14aaec0_Parts* self, const u64& key);
u32 Unk_130b1d0_get();
void Unk_14ab040(u64 parts, const u64& key, bool visible);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);

class Unk_1427a90_Parts : public Unk_239a418 {};

class Unk_1427a90_View {
public:
    Unk_1427a90_Part* Unk_Find(const u64& pane) {
        return Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr), pane);
    }
    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(_100); }
    Unk_239a418_Ref2<Unk_1427a90_Parts> Unk_Parts() { return field_2b0; }

    // Keeps the part that a pane shows.
    void Unk_Set(u32 i, const u64& pane) { field_5e0[i] = Unk_Find(pane); }

    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 _100[0x1b0];
    Unk_239a418_Ref2<Unk_1427a90_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_239a418_Ref<Unk_23a0e68> field_5d0;
    Unk_239a418_Ref<Unk_23a0e68> field_5d8;
    Unk_1427a90_Part* field_5e0[75];
};
PKMN_OFFSET_ASSERT(Unk_1427a90_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1427a90_View, field_5d0, 0x5d0);

// 0x7101427a90
void Unk_1427a90(void* a0) {
    Unk_1427a90_View* self = static_cast<Unk_1427a90_View*>(a0);
    self->field_5d0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100));
    self->field_5d8 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100));
    Unk_23d3240_Parts root{};
    for (u32 i = 0; i < 75; ++i)
        self->Unk_Set(i, Unk_23d3240_Sub(root, Unk_23d3240_Numbered("T_%02d", i)).Pane());
    u32 language = Unk_130b1d0_get();
    Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), 0x976751d837023f2e, language == 0);
    Unk_23f4760* layout = self->Layout();
    Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), 0x57e3c51e897f8687, language != 0);
    for (u32 i = 0; i < 75; ++i)
        self->field_5e0[i]->field_58_0 = false;
    Unk_e83930(layout, root.Anime("switch_logo"), PKMN_SW_SH(0.0f, 1.0f));
}
