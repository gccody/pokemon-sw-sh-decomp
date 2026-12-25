// Scope: common
// Plays what is due of an object's list of starts and stops
// (Unk_31b1a0.cpp). Placeholder names.
#include <types.h>

#include "Unk_PlacementNew.h"

struct Unk_237dba8;
struct Unk_31b1a0_Item;
struct Unk_305720_Obj;
struct Unk_31ce50;
struct Unk_310160_T;
struct Unk_309110_Arg;

struct Unk_31a260_Fade {
    u32 time;
    u32 curve;
};
struct Unk_31a260_StartArg {
    Unk_31a260_Fade fade;
    u32 field_8;
};
struct Unk_31a260_StopArg {
    u32 time;
    u32 curve;
    bool field_8;
};

// What the object plays.
struct Unk_31a260_Voice {
    u8 _0[8];
    Unk_31a260_Voice* next;
    u8 _10[0x38];
    u32 field_48;  // reference count
    u8 _4c[0xe];
    u8 field_5a_0 : 1;
    u8 field_5a_1 : 3;
    u8 _5b[0x25];
    void* field_80;  // what it was started for
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_31a260_Voice, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31a260_Voice, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31a260_Voice, field_88, 0x88);

// An item of the list.
struct Unk_31a260_Item {
    virtual ~Unk_31a260_Item();
    virtual u32 vf2();  // 0: start, 1: stop

    Unk_31a260_Item* next;
    s32 field_10;  // the time
    void* field_18;
    u32 field_20;
    Unk_31a260_Fade field_24;
    u8 _2c[4];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_31a260_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31a260_Item, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31a260_Item, field_30, 0x30);

struct Unk_31a260_Ctx {
    u8 _0[0x18];
    u8 field_18[0x18];
    u64 field_30;
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_31a260_Ctx, field_30, 0x30);
struct Unk_31a260_Owner {
    u8 _0[0x60];
    Unk_31a260_Ctx* field_60;
};
PKMN_OFFSET_ASSERT(Unk_31a260_Owner, field_60, 0x60);

struct Unk_31a260_T {
    u8 _0[0x10];
    Unk_31a260_Owner* field_10;
    u8 _18[0x18];
    Unk_31a260_Voice* field_30;
    u8 _38[0x1c];
    u32 field_54;
    u8 _58[2];
    u8 field_5a_0 : 1;
    u8 field_5a_1 : 1;
    u8 _5b[5];
    u8 field_60[0x18];
    u64 field_78;

    bool IsPlaying(void* what, u32 id) const;
    Unk_31a260_Voice* Find(void* what, u32 id) const;
    Unk_31a260_Voice* GetVoice(void* what, u32 id);
};
PKMN_OFFSET_ASSERT(Unk_31a260_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a260_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31a260_T, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_31a260_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31a260_T, field_78, 0x78);

u32 Unk_31b260(Unk_237dba8* list, s32 time, s32 delta, Unk_31b1a0_Item** out);
bool Unk_3095f0(void* voice);
Unk_31a260_Voice* Unk_31cbb0(u64 self, void* what, u32 id);
void Unk_31ce50_set(Unk_31ce50* self, u32 value);
u32 Unk_30e9f0(u64 node);
void Unk_309110(Unk_310160_T* self, Unk_309110_Arg* arg);
void Unk_31ce40(void* voice, u64 a1, u64 a2, bool a3);
void Unk_309250(Unk_305720_Obj* self, void* arg, s32 delay);

inline bool Unk_31a260_T::IsPlaying(void* what, u32 id) const {
    for (Unk_31a260_Voice* voice = field_30; voice != nullptr; voice = voice->next) {
        if (voice->field_80 == what && voice->field_88 == id && voice->field_5a_1 == 0 &&
            !Unk_3095f0(voice))
            return true;
    }
    return false;
}

inline Unk_31a260_Voice* Unk_31a260_T::Find(void* what, u32 id) const {
    for (Unk_31a260_Voice* voice = field_30; voice != nullptr; voice = voice->next) {
        if (voice->field_80 == what && voice->field_88 == id && voice->field_5a_1 == 0)
            return voice;
    }
    return nullptr;
}

// The one that is there, or a new one.
inline Unk_31a260_Voice* Unk_31a260_T::GetVoice(void* what, u32 id) {
    Unk_31a260_Voice* voice = Find(what, id);
    if (voice == nullptr) {
        voice = Unk_31cbb0(reinterpret_cast<u64>(this), what, id);
        if (voice != nullptr) {
            voice->field_48++;
            Unk_31a260_Ctx* ctx = field_10->field_60;
            Unk_31ce40(voice, ctx->field_30, reinterpret_cast<u64>(ctx->field_18), ctx->field_38);
        }
    }
    return voice;
}

// 0x710031a260
void Unk_31a260(void* a0, u32 a1, u32 a2) {
    Unk_31a260_T* self = static_cast<Unk_31a260_T*>(a0);
    const s32 time = a1;
    const s32 delta = a2;
    Unk_31a260_Item* item;
    while (Unk_31b260(reinterpret_cast<Unk_237dba8*>(self->field_60), time, delta,
                      reinterpret_cast<Unk_31b1a0_Item**>(&item)) == 0x2d) {
        const s32 at = item->field_10;
        switch (item->vf2()) {
        case 0: {
            Unk_31a260_Item* start = item;
            if (self->IsPlaying(start->field_18, start->field_20))
                break;
            Unk_31a260_Voice* voice = self->GetVoice(start->field_18, start->field_20);
            if (voice == nullptr)
                break;
            const u32 offset = start->field_30;
            Unk_31ce50_set(reinterpret_cast<Unk_31ce50*>(voice),
                           Unk_30e9f0(self->field_78) + offset);
            Unk_31a260_StartArg arg;
            arg.fade = start->field_24;
            arg.field_8 = start->field_30 - start->field_10;
            Unk_309110(reinterpret_cast<Unk_310160_T*>(voice),
                       reinterpret_cast<Unk_309110_Arg*>(&arg));
            if (self->field_5a_1) {
                Unk_31a260_StopArg stopArg;
                stopArg.time = 0;
                stopArg.curve = 4;
                stopArg.field_8 = false;
                Unk_309250(reinterpret_cast<Unk_305720_Obj*>(voice), &stopArg, self->field_54);
            }
            break;
        }
        case 1: {
            Unk_31a260_Item* stop = item;
            Unk_305720_Obj* what = static_cast<Unk_305720_Obj*>(stop->field_18);
            Unk_31a260_StopArg arg;
            arg.field_8 = false;
            arg.curve = stop->field_24.time;
            arg.time = stop->field_20;
            Unk_309250(what, &arg, at - time);
            break;
        }
        }
        Unk_Delete(item);
    }
}
