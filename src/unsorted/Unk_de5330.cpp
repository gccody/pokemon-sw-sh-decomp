// Scope: common
//
// Makes a trainer of the battle tower: the trainer's three messages, and its Pokemon, picked at
// random until no two of them have the same number at +0x18 of their entries (ten tries, then the
// ones Unk_de6de0 picks).
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdio.h>
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_de5e60_Self;

struct Unk_de5330_Trainer : flatbuffers::Table {
    u16 field_8() const { return GetField<u16>(8, 0); }
    u16 field_a() const { return GetField<u16>(10, 0); }
};

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

// A party.
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a7be8() override;
    virtual void vf5(Unk_23a7aa8* member);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _58[0x38];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

struct Unk_de5330_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_de5330_Texts, field_60, 0x60);

struct Unk_de5330_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    Unk_de5330_Texts* field_70;
    Unk_239a4c0_Ref<Unk_23a0e68> field_78;
    Unk_239a4c0_Ref<Unk_23a0e68> field_80;
    Unk_239a4c0_Ref<Unk_23a0e68> field_88;
};
PKMN_OFFSET_ASSERT(Unk_de5330_Self, field_88, 0x88);

// The trainer: a number, its three texts and what the first one's lookup gave, its party, and a bit
// for each of its Pokemon that Unk_de67f0 is true for.
struct Unk_de5330_Out {
    u32 field_0;
    Unk_23a0e68* field_8;
    u16 field_10;
    Unk_23a0e68* field_18;
    Unk_23a0e68* field_20;
    Unk_23a7be8* field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_de5330_Out, field_30, 0x30);

u32 Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
bool Unk_de5e60(Unk_de5e60_Self* self, void* ids, void* items, u16 count);
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_de6050(void* self, u16 id, Unk_239a418_Allocator* heap);
bool Unk_de67f0(void* self, u16 id);
void* Unk_de6b50(void* self, void* key);
u32 Unk_de6c50(u64 self, void* trainer, u32 count, void* ids);
u32 Unk_de6de0(u64 self, void* trainer, u32 count, void* ids);

namespace {
// Puts the message with the name into the text.
inline u32 Unk_Put(const Unk_239a418_Ref<Unk_239a418>& messages,
                   const char* name,
                   const Unk_239a4c0_Ref<Unk_23a0e68>& text) {
    u64 key = Unk_5cfaf0_Name::Hash(name);
    return Unk_67d450(messages.m_ptr, &key, reinterpret_cast<Unk_239a418*>(text.m_ptr));
}
}  // namespace

// 0x7100de5330
void Unk_de5330(void* a0, void* a1, const u64& key, u32 most, void* a4) {
    Unk_de5330_Self* self = static_cast<Unk_de5330_Self*>(a0);
    Unk_de5330_Out* out = static_cast<Unk_de5330_Out*>(a1);
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(a4);
    Unk_de5330_Trainer* trainer =
        static_cast<Unk_de5330_Trainer*>(Unk_de6b50(self->field_60, const_cast<u64*>(&key)));
    const u16 number = trainer->field_8();
    self->field_78 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(heap, 0x200u));
    self->field_80 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(heap, 0x200u));
    self->field_88 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(heap, 0x200u));
    char name[0x40];
    snprintf(name, sizeof(name), "mes_tower_tr_%03d_01", number);
    const u32 result =
        Unk_Put(Unk_239a418_Ref<Unk_239a418>(self->field_70->field_60), name, self->field_78);
    snprintf(name, sizeof(name), "mes_tower_tr_%03d_02", number);
    Unk_Put(Unk_239a418_Ref<Unk_239a418>(self->field_70->field_60), name, self->field_80);
    snprintf(name, sizeof(name), "mes_tower_tr_%03d_03", number);
    Unk_Put(Unk_239a418_Ref<Unk_239a418>(self->field_70->field_60), name, self->field_88);
    const u16 count = std::min<u16>(most, 6);
    u16 ids[6];
    u32 items[6];
    bool picked = false;
    for (s32 i = 0; i < 10; ++i) {
        Unk_de6c50(reinterpret_cast<u64>(self->field_60), trainer, count, ids);
        if (!Unk_de5e60(static_cast<Unk_de5e60_Self*>(self->field_68), ids, items, count)) {
            picked = true;
            break;
        }
    }
    if (!picked)
        Unk_de6de0(reinterpret_cast<u64>(self->field_60), trainer, count, ids);
    out->field_28->vf14();
    u8 bits = 0;
    for (u64 i = 0; i < count; ++i) {
        Unk_239a4c0_Ref<Unk_23a7aa8> pokemon = Unk_de6050(self->field_68, ids[i], heap);
        out->field_28->vf5(pokemon.m_ptr);
        if (Unk_de67f0(self->field_68, ids[i]))
            bits |= 1 << i;
    }
    out->field_0 = trainer->field_a();
    out->field_8 = self->field_78.m_ptr;
    out->field_10 = result;
    out->field_18 = self->field_80.m_ptr;
    out->field_20 = self->field_88.m_ptr;
    out->field_30 = bits;
}
