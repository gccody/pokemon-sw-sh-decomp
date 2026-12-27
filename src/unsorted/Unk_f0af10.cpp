// Scope: common
//
// Two views that fill their panes' texts in from a message file. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

struct Unk_e7ea90_Self;
struct Unk_17919c0;
struct Unk_14abe00_Parts;
struct Unk_14aaec0_Parts;

struct Unk_f0af10_File : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0af10_File, field_60, 0x60);

// The parts of the view's panes.
struct Unk_f0af10_Parts : Unk_239a418 {
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f0af10_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f0af10_Parts, field_2e8, 0x2e8);

struct Unk_f0af10_Scene {
    u8 _0[0xb0];
    Unk_e7ea90_Self* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f0af10_Scene, field_b0, 0xb0);

struct Unk_f0af10_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_f0af10_Pane, 0x59);

struct Unk_f0af10_Save {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_f0af10_Save, field_1e8, 0x1e8);
extern Unk_f0af10_Save* Unk_24ba4e0;

struct Unk_f0af10_Self {
    u8 _0[0x60];
    Unk_f0af10_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_f0af10_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    u64 field_5d0;
    u64 field_5d8;
    Unk_17919c0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_f0af10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0af10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0af10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0af10_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0af10_Self, field_5e0, 0x5e0);

Unk_239a418_Ref<Unk_f0af10_File> Unk_e7ea90(Unk_e7ea90_Self* files,
                                            const Unk_5cfaf0_Name& name,
                                            u32 language);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 language);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_13149a0(void*, u32, void*);
void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* target);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 name, u32 language);
void* Unk_7a3a10(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_14e1a30(u64 list, bool active);
void* Unk_e84190(Unk_23f4760* panes, const u64& name);
void Unk_14e6550(u64 list, void* position, bool, bool);

extern const Unk_5cfad0_Literal Unk_23fae88 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23fafa0 __attribute__((visibility("hidden")));

static inline void Unk_f0af10_SetArgument(Unk_239a418* messages,
                                          const u64& name,
                                          Unk_239a418* value) {
    Unk_67d450(messages, const_cast<u64*>(&name), value);
}
static inline void Unk_f0af10_Play(Unk_f0af10_Parts* parts, const u64& name, u32 language) {
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts), reinterpret_cast<u64>(&name),
                language);
}
static inline void Unk_f0af10_Show(Unk_f0af10_Self* self, u64 name, bool visible) {
    if (void* pane =
            Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.m_ptr), name))
        static_cast<Unk_f0af10_Pane*>(pane)->field_58_0 = visible;
}

// 0x7100f0af10
void Unk_f0af10(Unk_f0af10_Self* self, u32 language) {
    Unk_239a418_Ref<Unk_239a418> messages =
        Unk_e7ea90(self->field_60->field_b0, Unk_23fae88.Unk_5cfad0(), language).m_ptr->field_60;
    if (self->field_5e0 != nullptr)
        Unk_17919c0_set(self->field_5e0);
    {
        Unk_239a418_Ref<Unk_f0af10_Parts> parts = self->field_2b0;
        void* panes = self->field_100;
        Unk_239a418_Ref<Unk_239a418> grammar = parts.m_ptr->field_2e0;
        Unk_8f19b0(panes, 0x97f43350a5b34401, messages, 0xe7eb850b13c9cc57, language);
        Unk_13149a0(grammar.m_ptr, 0,
                    Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8.m_ptr).m_ptr);
        Unk_f0af10_SetArgument(messages.m_ptr, 0xe7eb840b13c9caa4,
                               Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8.m_ptr).m_ptr);
        Unk_f0af10_Play(parts.m_ptr, 0x3cc08dd753ae9575, language);
        Unk_8f19b0(panes, 0x97f43250a5b3424e, messages, 0x8e746bb0b572d587, language);
        Unk_8f19b0(panes, 0x97f43150a5b3409b, messages, 0x8e746ab0b572d3d4, language);
        Unk_8f19b0(panes, 0x7ee420298fcfd199, messages, 0x470c8cd3fd212f80, language);
        Unk_8f19b0(panes, 0x179629f477baf300, messages, 0xe910280b14c2bd8a, language);
    }
    Unk_f0af10_Show(self, 0x97f43150a5b3409b, language < 2);
    Unk_14e1a30(self->field_5d0, false);
    Unk_14e1a30(self->field_5d8, false);
    if (void* grid =
            Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x9cdab70b0d0f73aa)) {
        u64 position = 0;
        Unk_14e6550(reinterpret_cast<u64>(grid), &position, false, true);
    }
}

// 0x7100f0b600
void Unk_f0b600(Unk_f0af10_Self* self, u32 language) {
    Unk_239a418_Ref<Unk_239a418> messages =
        Unk_e7ea90(self->field_60->field_b0, Unk_23fafa0.Unk_5cfad0(), language).m_ptr->field_60;
    Unk_8f19b0(self->field_100, 0xfbad3fd46f1f1b35, messages, 0xe7e8810b13c78fb4, language);
    Unk_8f19b0(self->field_100, 0x4967f5cdf9f8ab7d, messages, 0xe7f2730b13cfcc6f, language);
    Unk_8f19b0(self->field_100, 0xfbad3ed46f1f1982, messages, 0xe7f2720b13cfcabc, language);
}
