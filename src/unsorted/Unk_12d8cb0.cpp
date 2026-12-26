// Scope: common
//
// A view of the Pokémon list made ready, once (0x71012d8cb0): its two nodes, its grid, and the
// panes that start hidden. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_24450e8.h"

// vtable 0x7102443d60 (src/unsorted/Unk_8f3390.cpp makes it).
class Unk_2443d60 : public Unk_239a4c0 {
public:
    ~Unk_2443d60() override;
    virtual void vf5();
    virtual void vf6();

    void* field_58 = nullptr;
    void* field_60 = nullptr;
    void* field_68 = nullptr;
    u64 field_70;
};
PKMN_SIZE_ASSERT(Unk_2443d60, 0x78);
extern template Unk_2443d60* Unk_New::Create<Unk_2443d60>(Unk_239a418_Allocator*);

struct Unk_14aaec0_Parts;
// A pane.
struct Unk_14aad40_Result {
    void Unk_Hide() { field_58 &= 0xfe; }
    void Unk_Recentre() {
        field_30 = 0;
        field_38 = 0;
        field_58 |= 0x10;
    }

    u8 _0[0x30];
    u64 field_30;  // its place
    u32 field_38;
    u8 _3c[0x58 - 0x3c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e84310_Result {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_e84310_Result, field_170, 0x170);

Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void* Unk_e840a0(Unk_23f4760* self, const char* name);
Unk_e84310_Result* Unk_e84310(Unk_23f4760* self, const u64& key);
void Unk_14e1a00(void* node, bool active);
void* Unk_8f3180(void* parts, void* key);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 a3);

struct Unk_12d8cb0_Self {
    // The pane, and the picture, of a name.
    Unk_14aad40_Result* Unk_Pane(const u64& key) { return Unk_14aad40(field_2b0, key); }
    void* Unk_Picture(const u64& key) { return Unk_8f3180(field_2b0, const_cast<u64*>(&key)); }
    void Unk_SetPicture(void* icon, void* picture) {
        Unk_14ba7b0(icon, reinterpret_cast<u64>(field_8), reinterpret_cast<u64>(picture), 0);
    }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x100 - 0x10];
    u8 field_100[0x2b0 - 0x100];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x4e8 - 0x4c8];
    void* field_4e8;
    u8 _4f0[0x5cb - 0x4f0];
    bool field_5cb;
    u8 _5cc[0x5d8 - 0x5cc];
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    u8 _5e0[8];
    void* field_5e8;  // the grid
    Unk_14aad40_Result* field_5f0;
    bool field_5f8;  // whether it's ready
    Unk_24450e8* field_600;
    Unk_24450e8* field_608;
};
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12d8cb0_Self, field_608, 0x608);

// Makes a node, named by a hash, appends it to the view's panes and keeps it.
inline void Unk_12d8cb0_Append(Unk_12d8cb0_Self* self, u64 key, Unk_24450e8*& kept) {
    Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(self->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    {
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    kept = node;
}

// 0x71012d8cb0
void Unk_12d8cb0(Unk_12d8cb0_Self* self) {
    if (self->field_5f8)
        return;
    self->field_5f8 = true;
    self->field_5cb = false;
    self->field_5d8 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_2443d60>(self->field_8)));
    Unk_12d8cb0_Append(self, 0xc32c7b08b4510508, self->field_600);
    Unk_23f4760* layout = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_12d8cb0_Append(self, 0xcff4fa34bc717628, self->field_608);
    self->field_5e8 = Unk_e840a0(layout, "grid_00");
    self->field_5f0 = self->Unk_Pane(0x598d0e60e0a45d28);
    self->field_5f0->Unk_Recentre();
    self->field_5f0->Unk_Hide();
    Unk_e84310(layout, 0x431e769ffc1ad350)->field_170 = false;
    self->Unk_Pane(0xa1983e1098a29cf)->Unk_Hide();
    Unk_14e1a00(self->field_600, false);
    self->Unk_Pane(0x4192a1f25ff4af1e)->Unk_Hide();
    self->Unk_SetPicture(self->field_4e8, self->Unk_Picture(0x890c58f26c87e8ff));
}
