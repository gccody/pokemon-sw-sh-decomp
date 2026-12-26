// Scope: diverged
//
// Fills a League Card's data as a new one: the player's own (name, what the save's blocks keep),
// today's date, and how it looks, from "capture_data.prmb". Placeholder names: rename once the
// classes are known.
#include <string.h>
#include <time.h>

#include "pkmn/version.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b780;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);
struct Unk_136b780_Kept;
Unk_136b780_Kept* Unk_136b780_getField60Ptr(Unk_136b780* self);
bool Unk_13574b0(void* self);
bool Unk_1106220(void* node);
// The time now.
void Unk_eaed70(void* time);
Unk_23f4660_Name Unk_5f50(const char* path);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
    Unk_239a418_Ref<Unk_239a418> field_1f0;
    u8 _1f8[0x90];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_288, 0x288);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// What the player's block keeps from 0x60 on.
struct Unk_136b780_Kept {
    u8 _0[0x90];
};

struct Unk_14bdd60_Card {
    u16 field_0[13];  // the name
    u8 field_1a;
    u8 field_1b;
    u32 field_1c;
    s32 field_20;
    u8 field_24;  // the version
    u8 field_25[11];
    u16 field_30;
    u8 _32[0x6];
    Unk_136b780_Kept field_38;
    u8 _c8[0xa8];
    u16 field_170;  // the year
    u8 field_172;   // the month
    u8 field_173;   // the day
    u8 field_174;   // the two backgrounds
    u8 field_175;
    u8 field_176;      // the frame
    u8 field_177;      // the design's level
    bool field_178;    // the gloss
    f32 field_17c[3];  // where the camera is, what it looks at and how it's turned
    f32 field_188[3];
    f32 field_194[3];
    f32 field_1a0;
    u8 field_1a4;
    u8 field_1a5;
    u8 _1a6[0xa];
    u16 field_1b0;
    bool field_1b2;
    bool field_1b3;
    u8 _1b4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_14bdd60_Card, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14bdd60_Card, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14bdd60_Card, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_14bdd60_Card, field_1b3, 0x1b3);
PKMN_SIZE_ASSERT(Unk_14bdd60_Card, 0x1c8);

// 0x71014bdd60
void Unk_14bdd60(void* heap, void* a1) {
    Unk_14bdd60_Card* card = static_cast<Unk_14bdd60_Card*>(a1);
    const Unk_24ba4e0_Type* save = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_239a418> unused = save->field_288;
    Unk_239a418_Ref<Unk_2432540> player = save->field_1e8;
    Unk_239a418_Ref<Unk_239a418> other = save->field_1f0;
    memset(card, 0, sizeof(*card));
    Unk_236d618 file;
    Unk_5dd790_Load(file, Unk_5f50("bin/appli/trlicence/bin/capture_data.prmb"), heap);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    player.m_ptr->Unk_136b530(card->field_0);
    card->field_1a = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.m_ptr));
    card->field_1b = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player.m_ptr));
    card->field_1c = player.m_ptr->Unk_136b6a0();
    card->field_1b2 = Unk_13574b0(other.m_ptr);
    card->field_20 = -1;
    card->field_24 = PKMN_SW_SH(0, 1);
    memset(card->field_25, 0xff, sizeof(card->field_25));
    card->field_30 = 0;
    card->field_38 = *Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(player.m_ptr));
    card->field_1b3 = false;
    {
        tm now;
        Unk_eaed70(&now);
        card->field_170 = now.tm_year + 1900;
        card->field_172 = now.tm_mon + 1;
        card->field_173 = now.tm_mday;
    }
    card->field_174 = root.Unk_11063e0("Bg1Index").Unk_11065b0(0);
    card->field_175 = root.Unk_11063e0("Bg2Index").Unk_11065b0(0);
    card->field_176 = root.Unk_11063e0("FrameIndex").Unk_11065b0(0);
    card->field_177 = root.Unk_11063e0("DesignLevel").Unk_11065b0(0);
    {
        Unk_1106320_Node gloss = root.Unk_11063e0("GlossIndex");
        card->field_178 = Unk_1106220(&gloss);
    }
    {
        const Unk_1106320_Node list = root.Unk_11063e0("CameraPos");
        card->field_17c[0] = list.Unk_1106320(0).Unk_11067c0(0.0f);
        card->field_17c[1] = list.Unk_1106320(1).Unk_11067c0(0.0f);
        card->field_17c[2] = list.Unk_1106320(2).Unk_11067c0(0.0f);
    }
    {
        const Unk_1106320_Node list = root.Unk_11063e0("CameraTarget");
        card->field_188[0] = list.Unk_1106320(0).Unk_11067c0(0.0f);
        card->field_188[1] = list.Unk_1106320(1).Unk_11067c0(0.0f);
        card->field_188[2] = list.Unk_1106320(2).Unk_11067c0(0.0f);
    }
    {
        const Unk_1106320_Node list = root.Unk_11063e0("CameraRotate");
        card->field_194[0] = list.Unk_1106320(0).Unk_11067c0(0.0f);
        card->field_194[1] = list.Unk_1106320(1).Unk_11067c0(0.0f);
        card->field_194[2] = list.Unk_1106320(2).Unk_11067c0(0.0f);
    }
    card->field_1a0 = root.Unk_11063e0("CameraFovy").Unk_11067c0(0.0f);
    card->field_1a4 = static_cast<s32>(root.Unk_11063e0("FacialIndex").Unk_11067c0(0.0f));
    card->field_1a5 = static_cast<s32>(root.Unk_11063e0("PoseIndex").Unk_11067c0(0.0f));
    card->field_1b0 = 0;
}
