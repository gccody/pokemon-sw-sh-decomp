// Scope: common
// What follows a move's hits: the first time for each target, then the
// messages of the lists' entries. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_811d90_Self;
void* Unk_82ab10(void*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_809440(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_807e00_Move*);
void Unk_80f9c0(const Unk_811d90_Self*, u8, u8);
void Unk_80f970(const Unk_811d90_Self*, u8, u8, u32);

struct Unk_839a30_Entry {
    u16 field_0;
    u8 field_2;
    u8 _3;
    u32 field_4;
    u8 field_8;
    u8 field_9 : 1;
};
PKMN_OFFSET_ASSERT(Unk_839a30_Entry, field_8, 0x8);

struct Unk_839a30_List {
    u8 field_0;
    u8 field_1;
    Unk_839a30_Entry field_4[1];
    u32 Count() const { return field_0 + field_1; }
};
PKMN_OFFSET_ASSERT(Unk_839a30_List, field_4, 0x4);

struct Unk_839a30_Count {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_839a30_Count, field_1, 0x1);

struct Unk_839a30_Arg {
    const Unk_7ee6b0* field_0;
    Unk_839a30_Count* field_8;
    Unk_839a30_List* field_10;
    const Unk_807e00_Move* field_18;
};
PKMN_OFFSET_ASSERT(Unk_839a30_Arg, field_18, 0x18);

static inline void Unk_839a30_Use(void* self,
                                  const Unk_839a30_List* list,
                                  const Unk_7ee6b0* user,
                                  const Unk_807e00_Move* move) {
    for (u32 i = 0; i < list->Count(); ++i) {
        const Unk_7ee6b0* target =
            static_cast<const Unk_7ee6b0*>(Unk_82ab10(self, list->field_4[i].field_2));
        Unk_809440(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(self))),
                   user, target, move);
    }
}

static inline void Unk_839a30_Flag(void* self,
                                   const Unk_7ee6b0* user,
                                   const Unk_839a30_List* list) {
    for (u32 i = 0; i < list->Count(); ++i) {
        if (list->field_4[i].field_9) {
            const u8 id = Unk_7ee6b0_getField7d(user);
            Unk_80f9c0(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(self))),
                       id, 0);
        }
    }
}

static inline void Unk_839a30_Tell(void* self, const Unk_839a30_List* list) {
    for (u32 i = 0; i < list->Count(); ++i) {
        const u8 id = list->field_4[i].field_2;
        const u16 value = list->field_4[i].field_0;
        Unk_80f970(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(self))),
                   id, 2, value);
    }
}

// 0x7100839a30
void Unk_839a30(void* self, void*, void* a2) {
    const Unk_839a30_Arg* arg = static_cast<const Unk_839a30_Arg*>(a2);
    if (arg->field_8->field_1 == 0)
        Unk_839a30_Use(self, arg->field_10, arg->field_0, arg->field_18);
    ++arg->field_8->field_1;
    Unk_839a30_Flag(self, arg->field_0, arg->field_10);
    Unk_839a30_Tell(self, arg->field_10);
}
