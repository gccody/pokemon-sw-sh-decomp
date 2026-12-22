#pragma once
// Two of the camp cooking game's views (game/pokecamp, layouts
// "pokecamp_cooking_game_call_00" and "pokecamp_cooking_game_order_00"):
// classes on Unk_23f4660 with a callable (+0x5d0), the second also with a
// flag for whether its "anime_in" is playing (+0x650, set by its
// constructor, 0x710125f150). Their vtables, type getters and destructors are
// generated (src/unsorted/virtual/Unk_1276620.cpp, Unk_12770c0.cpp), and the
// families declare their sizes (src/gflib3/families/Unk_790260.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_14aaec0_Parts;

// A part as these functions see it: +0x58 holds its flags.
struct Unk_12769d0_Part {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12769d0_Part, field_58, 0x58);

// Unk_23f4660's +0x100 member (opaque in its header) as these functions read
// it: its layout's parts.
struct Unk_12769d0_Body {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_12769d0_Body, field_1b0, 0x1b0);

// Placeholders: the signatures are what the calls pass.
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
void Unk_e837c0(Unk_23f4760* self, const char* name);
void Unk_e83870(Unk_23f4760* self, const char* name, f32 frame);
void Unk_e83a40(Unk_23f4760* self);
Unk_12769d0_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);

// vtable 0x7102429128 ("pokecamp_cooking_game_call_00_lyt.bin").
class Unk_2429118 : public Unk_23f4660 {
public:
    const Unk_239a418_Type* vf_type() override;

    Unk_14aaec0_Parts* Parts() {
        return reinterpret_cast<Unk_12769d0_Body*>(&field_100)->field_1b0;
    }

    // Whether the parts' animation of a name is done (true without parts).
    bool Unk_IsDone(const char* name) {
        u64 key = Unk_5cfaf0_Name::Hash(name);
        Unk_14aaec0_Parts* parts = Parts();
        if (parts == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
    }

    Unk_242be70_Callable field_5d0;
};
static_assert(sizeof(Unk_2429118) == 0x650, "Unk_2429118");
PKMN_OFFSET_ASSERT(Unk_2429118, field_5d0, 0x5d0);

// What the callables 0x7101276190 and 0x7101276320 make hold: the view and
// the name of the animation they wait for.
struct Unk_1276a00_Capture {
    Unk_2429118* field_0;
    const char* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1276a00_Capture, field_8, 0x8);

// Their invoker: runs the view's callable once the animation is done.
bool Unk_1276a00(const Unk_1276a00_Capture* capture);

// vtable 0x7102429228 ("pokecamp_cooking_game_order_00_lyt.bin").
class Unk_2429218 : public Unk_23f4660 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;

    void Unk_1276b10(void*);
    void Unk_1276b40(void*);
    void Unk_1276b80(void*);
    void Unk_1276c80(void*);
    void Unk_1276cc0(void*);
    void Unk_1276db0(void*);
    void Unk_1276df0(void*);
    void Unk_1276ee0(void*);
    void Unk_1276f40();

    Unk_14aaec0_Parts* Parts() {
        return reinterpret_cast<Unk_12769d0_Body*>(&field_100)->field_1b0;
    }

    // Plays "anime_out" if "anime_in" is playing.
    void Unk_PlayOut() {
        if (field_650) {
            Unk_e833a0(&field_100, "anime_out");
            field_650 = false;
        }
    }

    // Plays "anime_in" if it isn't playing yet.
    void Unk_PlayIn() {
        if (!field_650) {
            Unk_e833a0(&field_100, "anime_in");
            field_650 = true;
        }
    }

    Unk_242be70_Callable field_5d0;
    bool field_650;
};
static_assert(sizeof(Unk_2429218) == 0x660, "Unk_2429218");
PKMN_OFFSET_ASSERT(Unk_2429218, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2429218, field_650, 0x650);

// Slot 14 of Unk_2429218 (Unk_23f4660's header declares it without the
// layout): its layout file.
struct Unk_1276fb0_Layout {
    Unk_23f4660_Name field_0;
};
void Unk_1276fb0(Unk_2429218* self, Unk_1276fb0_Layout* layout);
