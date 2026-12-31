// Scope: common
//
// Writes a pokemon's name and level in either of two places of a view of the battle app.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_91ed00.h"

struct Unk_7ee6b0;
struct Unk_14abe00_Parts;
struct Unk_7ef330;
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1314d30(void* words, u32 index, u32 value);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32 length);
void Unk_67d450(Unk_239a418* message, u64* text, Unk_239a418* writer);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
u64 Unk_7ef330_getField60(const Unk_7ef330* poke);

class Unk_9003a0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_9003a0_Parts, field_2e0, 0x2e0);

struct Unk_9003a0_Self {
    u8 _0[0x60];
    Unk_91ed00_Files* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_9003a0_Parts> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_9003a0_Self, field_2b0, 0x2b0);

static const u64 Unk_1f1ace0 = 0x599feac01f9b123b;

// 0x71009003a0
void Unk_9003a0(u64 a0, u64 a1, u64 a2) {
    Unk_9003a0_Self* self = reinterpret_cast<Unk_9003a0_Self*>(a0);
    void* first = reinterpret_cast<void*>(a1);
    void* second = reinterpret_cast<void*>(a2);
    Unk_239a418_Ref<Unk_9003a0_Parts> parts = self->field_2b0;
    Unk_239a418_Ref<Unk_239a418> words = parts.m_ptr->field_2e0;
    Unk_239a418_Ref<Unk_239a418> writer = parts.m_ptr->field_2e8;
    Unk_e7ea90_Self* files = self->field_60->field_b0;
    auto write = [words, parts](void* poke, u64 pane) {
        Unk_1313580(
            words.m_ptr, 0,
            reinterpret_cast<void*>(Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(poke))));
        Unk_1314d30(words.m_ptr, 1, Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x12));
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&pane),
                    10);
    };
    Unk_67d450(Unk_239a418_Ref<Unk_239a418>(
                   Unk_e7ea90(files, "common/btl_app.dat", 10).m_ptr->field_60.m_ptr)
                   .m_ptr,
               const_cast<u64*>(&Unk_1f1ace0), writer.m_ptr);
    if (first != nullptr)
        write(first, 0x49aa9327c2de35f1);
    if (second != nullptr)
        write(second, 0x49aa9227c2de343e);
}
