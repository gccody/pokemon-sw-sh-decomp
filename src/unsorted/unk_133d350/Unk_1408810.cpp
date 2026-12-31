// Scope: common
//
// A script's step that puts a ready-made team among the rental teams: it loads the Pokemon's
// tables, makes the party and saves it in a free place, unless the team is there already.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/rental_team/Unk_24307f8.h"

namespace pkmn {
u32 GetVersion();
}
u8 Unk_7c2280();
bool Unk_1376420(u32 index, u64 entry);
bool Unk_13764c0(u32 index, u64 entry);
struct Unk_67bde0;
void Unk_67bfa0(void* text);
void Unk_67bde0_call(Unk_67bde0* text, u64 to, u32 size);
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);
struct Unk_767680;
struct Unk_7676d0;
void Unk_767680_call(const Unk_767680* pokemon, void* name, u32 size);
u8 Unk_7676d0_call(const Unk_7676d0* pokemon);
void Unk_784e40(void* party, void* data);

// Makes Pokemon out of a table by their keys (vtable 0x71023f0ca8).
class Unk_23f0ca8 : public Unk_239a418 {
public:
    Unk_23f0ca8();
    u8 _60[0x80];
};
PKMN_SIZE_ASSERT(Unk_23f0ca8, 0xe0);
extern template Unk_23f0ca8* Unk_New::Create<Unk_23f0ca8>(Unk_239a418_Allocator*);
struct Unk_de3660_Self;
void Unk_de3660(Unk_de3660_Self* self);
bool Unk_de3a20(void* self);
struct Unk_de3f10_Self;
Unk_239a4c0_Ref<Unk_239a4c0> Unk_de3f10(Unk_de3f10_Self* self,
                                        const u64& key,
                                        Unk_239a418_Allocator* heap);

struct Unk_2437eb8_Messages : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_2437eb8_Messages, field_60, 0x60);
Unk_239a418_Ref<Unk_2437eb8_Messages> Unk_de46d0(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_de46f0(void* self);

// What the script asks for, and where its answer goes.
struct Unk_2437eb8_Args {
    u8 _0[0x58];
    u64 field_58[6];  // the Pokemon's keys
    s64* field_88;
    s32 field_90;
    u8 field_94;  // the team's number, from 1

    void Answer(s64 value) { field_88[field_90] = value; }
};
PKMN_OFFSET_ASSERT(Unk_2437eb8_Args, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2437eb8_Args, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2437eb8_Args, field_94, 0x94);

// vtable 0x7102437eb8
class Unk_2437eb8 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7();

    Unk_239a418_Allocator* field_60;
    Unk_2437eb8_Args* field_68;
    u32 field_70;  // the step
    Unk_239a418_Ref<Unk_23f0ca8> field_78;
};
PKMN_SIZE_ASSERT(Unk_2437eb8, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_78, 0x78);

// 0x7101408810 (Shield 0x7101408840)
bool Unk_2437eb8::vf7() {
    switch (field_70) {
        case 0:
            field_78 = Unk_239a418_Ref<Unk_23f0ca8>(Unk_New().Create<Unk_23f0ca8>(field_60));
            Unk_de3660(reinterpret_cast<Unk_de3660_Self*>(field_78.m_ptr));
            ++field_70;
        case 1:
            if (!Unk_de3a20(field_78.m_ptr))
                return false;
            ++field_70;
        case 2: {
            Unk_24307f8_Entry entry;
            entry = Unk_24307f8_Entry();
            // the original works these out before the loops
            u16* name = entry.field_26;
            u16* trainer = entry.field_3c;
            u8* members = entry.field_56;
            s32 place = -1;
            for (s32 i = 0; i < 5; ++i) {
                if (Unk_1376420(i, reinterpret_cast<u64>(&entry))) {
                    if (entry.field_86e == field_68->field_94) {
                        field_68->Answer(0);
                        return true;
                    }
                } else if (place == -1) {
                    place = i;
                }
            }
            if (place == -1) {
                field_68->Answer(0);
                return true;
            }
            Unk_239a418_Allocator* heap = field_60;
            Unk_239a4c0_Ref<Unk_23a7be8> party(Unk_New().Create<Unk_23a7be8>(heap, heap));
            for (s32 i = 0; i < 6; ++i) {
                const u64 key = field_68->field_58[i];
                Unk_239a4c0_Ref<Unk_239a4c0> pokemon =
                    Unk_de3f10(reinterpret_cast<Unk_de3f10_Self*>(field_78.m_ptr), key, heap);
                party.m_ptr->vf5(pokemon.m_ptr);
            }
            Unk_239a418_Ref<Unk_2437eb8_Messages> messages = Unk_de46d0(field_78.m_ptr);
            Unk_239a418_Ref<Unk_239a418> text = Unk_de46f0(field_78.m_ptr);
            entry.field_0 = 1;
            u64 labels[] = {0x34cd1504095da78e, 0x34cd1604095da941, 0x34cd1304095da428,
                            0x34cd1404095da5db, 0x34cd1904095dae5a};
            const s64 label = field_68->field_94 - 1;
            Unk_67bfa0(text.m_ptr);
            Unk_67d450(Unk_239a418_Ref<Unk_239a418>(messages.m_ptr->field_60.m_ptr).m_ptr,
                       &labels[label], text.m_ptr);
            Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(text.m_ptr), reinterpret_cast<u64>(name),
                            11);
            void* pokemon = party.m_ptr->vf10(0);
            Unk_767680_call(static_cast<const Unk_767680*>(pokemon), trainer, 13);
            Unk_784e40(party.m_ptr, members);
            entry.field_86a.field_0 = pkmn::GetVersion();
            entry.field_86a.field_1 = Unk_7c2280();
            entry.field_86a.field_2 = Unk_7676d0_call(static_cast<const Unk_7676d0*>(pokemon));
            entry.field_86a.field_3 = 0;
            entry.field_86e = field_68->field_94;
            if (Unk_13764c0(place, reinterpret_cast<u64>(&entry)))
                field_68->Answer(1);
            ++field_70;
        }
    }
    return true;
}
