// Scope: common
//
// Unk_23f6de0's slots 8 and 14 and its helpers (src/unsorted/Unk_ec63b0.h),
// and a header's colour animations.
#include <stdio.h>

#include "unsorted/Unk_ec63b0.h"
#include "unsorted/Unk_f67230.h"

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;

// A part as these functions see it: +0x58 holds its flags.
struct Unk_ec5bc0_Part {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ec5bc0_Part, field_58, 0x58);

// Placeholders: the signatures are what the calls pass.
Unk_ec5bc0_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);
void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab200(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);
f32 Unk_14ab5c0(Unk_14aaec0_Parts* self, const u64& key);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
// The +0x100 member's: plays the animation of a name (src/unsorted/Unk_12adc20.h),
// and one that also takes a frame (a float). Both hash the name at run time.
void Unk_e833a0(Unk_23f4760* self, const char* name);
void Unk_e83870(Unk_23f4760* self, const char* name, f32 frame);

void Unk_ec5ec0(void* self);
void Unk_ec6070(void* self);

namespace {

// The parts the +0x100 member refers to, as these functions read them: two
// references.
class Unk_23f6de0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_23f6de0_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f6de0_Parts, field_2e8, 0x2e8);

// The +0x100 member as far as these functions read it: its layout's parts.
struct Unk_23f6de0_Body {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_23f6de0_Parts> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6de0_Body, field_1b0, 0x1b0);

Unk_239a418_Ref<Unk_23f6de0_Parts>& Parts(Unk_23f6de0* self) {
    return reinterpret_cast<Unk_23f6de0_Body*>(&self->field_100)->field_1b0;
}

// The parts as Unk_14aad40 takes them, through the +0x100 member.
const Unk_14aaec0_Parts* PartsOf(Unk_23f4760* body) {
    return reinterpret_cast<const Unk_14aaec0_Parts*>(
        reinterpret_cast<Unk_23f6de0_Body*>(body)->field_1b0.m_ptr);
}

}  // namespace

// 0x7100ec5da0
void Unk_23f6de0::vf8() {
    field_5cb = false;
    field_5f8 = false;
    if (Unk_ec5bc0_Part* part = Unk_14aad40(PartsOf(&field_100), 0x6ccde5d7cb559bf4))
        part->field_58 &= ~1;
}

// 0x7100ec5df0
void Unk_23f6de0::Unk_ec5df0(bool first) {
    Unk_23f4760* body = &field_100;
    if (Unk_ec5bc0_Part* part = Unk_14aad40(PartsOf(body), 0x6ccde5d7cb559bf4))
        part->field_58 |= 1;
    Unk_e833a0(body, "anime_in");
    if (field_5d8 != 0xcbf29ce484222645 && field_5d8 != 0) {
        Unk_e83870(body, "anime_ptn_pos", static_cast<f32>(field_5e8));
        if (first)
            Unk_ec5ec0(this);
        else
            Unk_ec6070(this);
        field_5f8 = true;
    }
}

// 0x7100ec5ec0: hands the +0x5e0 name on with the parts' +0x2e8, sets the
// parts' +0x2e0 to +0x5f0 and plays the parts' animation.
void Unk_ec5ec0(void* self) {
    Unk_23f6de0* view = static_cast<Unk_23f6de0*>(self);
    Unk_239a418* target = view->field_5d0.m_ptr;
    u64* name = &view->field_5e0;
    {
        Unk_239a418_Ref2<Unk_23f6de0_Parts> parts(Parts(view));
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target, name, object.Get());
    }
    {
        Unk_239a418_Ref2<Unk_23f6de0_Parts> parts(Parts(view));
        Unk_239a418_Ref2<Unk_239a418> text(parts.m_ptr->field_2e0);
        Unk_1315b90(text.Get(), view->field_5f4, view->field_5f0, 7, 1, 1);
    }
    {
        Unk_239a418_Ref<Unk_23f6de0_Parts> parts(Parts(view));
        u64 key = 0x726adea42ac6066d;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&key),
                    10);
    }
}

// 0x7100ec6070: the same with +0x5d8 and +0x5ec.
void Unk_ec6070(void* self) {
    Unk_23f6de0* view = static_cast<Unk_23f6de0*>(self);
    Unk_239a418* target = view->field_5d0.m_ptr;
    u64* name = &view->field_5d8;
    {
        Unk_239a418_Ref2<Unk_23f6de0_Parts> parts(Parts(view));
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target, name, object.Get());
    }
    {
        Unk_239a418_Ref2<Unk_23f6de0_Parts> parts(Parts(view));
        Unk_239a418_Ref2<Unk_239a418> text(parts.m_ptr->field_2e0);
        Unk_1315b90(text.Get(), view->field_5f4, view->field_5ec, 7, 1, 1);
    }
    {
        Unk_239a418_Ref<Unk_23f6de0_Parts> parts(Parts(view));
        u64 key = 0x726adea42ac6066d;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&key),
                    10);
    }
}

// 0x7100ec6220
void Unk_ec6220(u64 self) {
    Unk_e833a0(&reinterpret_cast<Unk_23f6de0*>(self)->field_100, "anime_out");
}

// 0x7100ec6230 (slot 14)
void Unk_ec6230(Unk_23f6de0*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/msg_money/bin/msg_money_00_lyt.bin"));
}

namespace {

// A colour animation's name: "anime_<prefix>_<name>", or "anime_<name>"
// without a prefix, hashed.
u64 Anime(const char* name, const char* prefix) {
    char str[100] = {};
    if (prefix[0] != '\0')
        snprintf(str, sizeof(str), "anime_%s_%s", prefix, name);
    else
        snprintf(str, sizeof(str), "anime_%s", name);
    u64 hash = 0xcbf29ce484222645;
    for (const char* c = str; *c != '\0'; ++c)
        hash = (hash ^ static_cast<u8>(*c)) * 0x100000001b3;
    return hash;
}

// Unk_14ab200 as it's called here: the key taken by reference (the caller
// passes a temporary).
void Unk_14ab200_Ref(u64 parts, const u64& key) {
    Unk_14ab200(parts, reinterpret_cast<u64>(&key));
}

}  // namespace

// What 0x7100ec5bc0 reads: its parts and the prefix of their names.
struct Unk_ec5bc0_Self {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x138 - 0x20];
    char field_138[100];
};
PKMN_OFFSET_ASSERT(Unk_ec5bc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ec5bc0_Self, field_138, 0x138);

// 0x7100ec5bc0: hands the parts the "select" or "unselect" header colour
// animation through Unk_14ab200 and the other through Unk_14ab0c0, then, with
// mode 1, gives Unk_14ab440 what Unk_14ab5c0 returns for that one.
void Unk_ec5bc0(Unk_ec5bc0_Self* self, u8 selected, u8 mode) {
    Unk_14ab200_Ref(
        self->field_18,
        Anime(selected == 0 ? "unselect_header_color" : "select_header_color", self->field_138));
    u64 key =
        Anime(selected == 0 ? "select_header_color" : "unselect_header_color", self->field_138);
    Unk_14ab0c0(self->field_18, reinterpret_cast<u64>(&key));
    if (mode == 1) {
        f32 frame = Unk_14ab5c0(reinterpret_cast<Unk_14aaec0_Parts*>(self->field_18), key);
        Unk_14ab440(self->field_18, reinterpret_cast<u64>(&key), frame);
    }
}
