// Scope: common
//
// What the net battle's top (Unk_24032c0, 0x7100fca590) looks up when it's made: its views, the
// buttons' guide, and what the views first show. Placeholder names: rename once the class is known.
#include "contents/common/views.h"

// The views it finds.
class Unk_24033d0 : public Unk_23f4660 {};
class Unk_2403b08 : public Unk_23f4660 {};
class Unk_24039e0 : public Unk_23f4660 {};
class Unk_2403c30 : public Unk_23f4660 {};
class Unk_2403638 : public Unk_23f4660 {};

// Their types' tests are out of line (0x7100fcc240 to 0x7100fcc600), and so are the lookups of the
// message window (0x7100fcc6f0) and the option bar (0x7100795bc0).
template <>
bool Unk_61a530<Unk_24033d0>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_2403b08>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_24039e0>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_2403c30>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_2403638>(Unk_239a498* object);
u64 Unk_fcc6f0(void* views, void* name);
template <>
Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);

// What the battle's state keeps of a player: its text.
struct Unk_fca630_Player {
    u8 _0[0x24];
};
PKMN_SIZE_ASSERT(Unk_fca630_Player, 0x24);

struct Unk_fca630_Data {
    u8 _0[0x54];
    u8 field_54;
    u8 field_55;
    u8 field_56[0xb8 - 0x56];
    Unk_fca630_Player field_b8[4];
};
PKMN_OFFSET_ASSERT(Unk_fca630_Data, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_fca630_Data, field_b8, 0xb8);

// A button of the option bar.
struct Unk_14aad40_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_14aad40_Part, 0x59);
struct Unk_14aaec0_Parts;
Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);

class Unk_fca630_Self : public Unk_239a418 {
public:
    u8 _60[0x68 - 0x60];
    Unk_23f41d0* field_68;
    Unk_fca630_Data* field_70;
    u8 _78[0x88 - 0x78];
    Unk_24033d0* field_88;
    Unk_2403b08* field_90;
    Unk_24039e0* field_98;
    Unk_2403c30* field_a0;
    Unk_2403638* field_a8;
    u64 field_b0;
    u8 _b8[0xd0 - 0xb8];
    Unk_23f6118* field_d0;
    Unk_14aad40_Part* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fca630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fca630_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fca630_Self, field_d8, 0xd8);

struct Unk_2444570;
struct Unk_eb7b00_Query;
struct Unk_fcd060;
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_fcd060_setField700(Unk_fcd060* self, u64 value);
void Unk_1500ea0(void* a0, void* a1);
void Unk_fce210(void*);
void Unk_fce450(void*);
void Unk_fcdf00(void*);
void Unk_fd15f0(Unk_2403c30*);
void Unk_fcff40(void*, u8);
void* Unk_fd0100(void*, u64);
void* Unk_fcfff0(void*, u8);
u64 Unk_fce890(void*, u32, void*);
void Unk_fd1b70(void*, bool);

struct Unk_fca630_Query {
    void** field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_fca630_Query, 0x10);

struct Unk_fca630_Layout {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_fca630_Layout, field_58, 0x58);

// A view, as these functions read it: its parts and its layout.
struct Unk_fca630_View {
    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    Unk_fca630_Layout* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_fca630_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fca630_View, field_4c0, 0x4c0);

static inline Unk_fca630_View* Unk_fca630_ViewOf(Unk_23f4660* view) {
    return reinterpret_cast<Unk_fca630_View*>(view);
}

// The list in the option bar's layout, or null.
static inline void* Unk_fca630_FindGuide(Unk_23f6118* bar) {
    if (Unk_fca630_ViewOf(bar)->field_4c0 == nullptr)
        return nullptr;
    if (Unk_239a418_Ref<Unk_239a418>(Unk_fca630_ViewOf(bar)->field_4c0->field_58).m_ptr == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418> root(Unk_fca630_ViewOf(bar)->field_4c0->field_58);
    void* found = nullptr;
    Unk_fca630_Query query{&found, 0xe2c06acab97c29c2};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

static inline Unk_14aad40_Part* Unk_fca630_FindPart(Unk_23f6118* bar, u64 key) {
    return Unk_14aad40(Unk_fca630_ViewOf(bar)->field_2b0, key);
}

static inline void Unk_fca630_Share(Unk_23f4660* view, Unk_23f6118* bar) {
    void* layout = Unk_fca630_ViewOf(view)->field_4c0;
    if (layout == nullptr)
        return;
    if (void* other = Unk_fca630_ViewOf(bar)->field_4c0)
        Unk_1500ea0(layout, other);
}

static inline u64 Unk_fca630_FindWindow(Unk_a7bb80_Views* views, const Unk_5cfaf0_Name& name) {
    return Unk_fcc6f0(views, const_cast<Unk_5cfaf0_Name*>(&name));
}

// 0x7100fca630
void Unk_fca630(void* a0) {
    Unk_fca630_Self* self = static_cast<Unk_fca630_Self*>(a0);
    self->field_88 = self->field_68->field_548->Unk_a7bb80<Unk_24033d0>("ViewNetBtlBg");
    UNK_CHECK(self->field_88 != nullptr);
    self->field_90 = self->field_68->field_548->Unk_a7bb80<Unk_2403b08>("ViewNetBtlFinout");
    UNK_CHECK(self->field_90 != nullptr);
    self->field_98 = self->field_68->field_548->Unk_a7bb80<Unk_24039e0>("ViewNetBtlTitle");
    UNK_CHECK(self->field_98 != nullptr);
    self->field_a0 = self->field_68->field_548->Unk_a7bb80<Unk_2403c30>("ViewNetBtlSelect");
    UNK_CHECK(self->field_a0 != nullptr);
    self->field_a8 = self->field_68->field_548->Unk_a7bb80<Unk_2403638>("ViewNetBtlTop");
    UNK_CHECK(self->field_a8 != nullptr);
    const u64 window = Unk_fca630_FindWindow(self->field_68->field_548, "ViewNetBtlMsgWindow");
    self->field_b0 = window;
    UNK_CHECK(self->field_b0 != 0);
    Unk_23f6118* bar = self->field_68->field_548->Unk_a7bb80<Unk_23f6118>("CommonOptionBar");
    self->field_d0 = bar;
    UNK_CHECK(self->field_d0 != nullptr);
    self->field_d8 = Unk_fca630_FindPart(self->field_d0, 0x80a8e808288e407);
    UNK_CHECK(self->field_d8 != nullptr);
    Unk_14aad40_Part* part = Unk_fca630_FindPart(self->field_d0, 0x80a8e808288e407);
    UNK_CHECK(part != nullptr);
    part->field_58_0 = false;
    void* guide = Unk_fca630_FindGuide(self->field_d0);
    UNK_CHECK(guide != nullptr);
    Unk_fcd060_setField700(reinterpret_cast<Unk_fcd060*>(self->field_a8),
                           reinterpret_cast<u64>(guide));
    Unk_fcd060_setField700(reinterpret_cast<Unk_fcd060*>(self->field_a0),
                           reinterpret_cast<u64>(guide));
    Unk_fca630_Share(self->field_a8, self->field_d0);
    Unk_fca630_Share(self->field_a0, self->field_d0);
    Unk_fce210(self->field_a8);
    Unk_fce450(self->field_a8);
    Unk_fcdf00(self->field_a8);
    Unk_fd15f0(self->field_a0);
    if (self->field_98 != nullptr) {
        Unk_fcff40(self->field_98, self->field_70->field_54);
        if (self->field_70->field_55 == 10)
            Unk_fd0100(self->field_98, reinterpret_cast<u64>(self->field_70->field_56));
        else
            Unk_fcfff0(self->field_98, self->field_70->field_55);
    }
    if (self->field_a8 != nullptr) {
        const u32 count = self->field_70->field_54 == 2 ? 4 : 2;
        for (u32 i = 0; i < count; ++i)
            Unk_fce890(self->field_a8, i, &self->field_70->field_b8[i]);
    }
    Unk_fd1b70(self->field_a0, true);
}
