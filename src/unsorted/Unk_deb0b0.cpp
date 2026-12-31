// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <cstdlib>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_76f990.h"

// The player block supplies the ID for entries whose name hash is the empty one.
struct Unk_136b690;
u32 Unk_136b690_getField100(const Unk_136b690*);
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

struct Unk_de8030_Table : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    u32 field_a() const { return GetField<u32>(10, 0); }
    bool field_10() const { return GetField<u8>(16, 0) != 0; }
    u32 field_12() const { return GetField<u32>(18, 0); }
    u8 field_1a() const { return GetField<u8>(26, 0); }
    u16 field_1c() const { return GetField<u16>(28, 0); }
    u8 field_1e() const { return GetField<u8>(30, 0); }
    u8 field_20() const { return GetField<u8>(32, 0); }
    u64 field_22() const { return GetField<u64>(34, 0); }
    u32 field_24() const { return GetField<u32>(36, 0); }
    u32 field_3a() const { return GetField<u32>(58, 0); }
};
struct Unk_deb0b0_Table : flatbuffers::Table {};

namespace {
// A value below -1 in the first stat encodes a count in place of six individual values.
template <u16 Field>
inline s8 Unk_Stat(const flatbuffers::Table* table) {
    return table->GetField<s8>(Field, 0);
}

template <u16 Offset>
inline void Unk_Set18(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
        case 0:
            desc->field_18 = 0x3ffffffff;
            break;
        case 1:
            desc->field_18 = 0x2ffffffff;
            break;
        case 2:
            desc->field_18 = 0x1ffffffff;
            break;
    }
}

template <u16 Offset>
inline void Unk_Set30(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
        case 0:
            desc->field_30 = 0xff;
            break;
        case 1:
            desc->field_30 = 0;
            break;
        case 2:
            desc->field_30 = 1;
            break;
    }
}

template <u16 Offset>
inline void Unk_Set32(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    const u32 nature = table->GetField<u32>(Offset, 0);
    if (nature == 25)
        desc->field_32 = 0xffff;
    else
        desc->field_32 = nature;
}

template <u16 Offset>
inline void Unk_Set34(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
        case 0:
            desc->field_34 = 0xff;
            break;
        case 1:
            desc->field_34 = 0;
            break;
        case 2:
            desc->field_34 = 1;
            break;
        case 3:
            desc->field_34 = 2;
            break;
    }
}

}  // namespace

// 0x7100de8030 (Shield 0x7100de8060)
void Unk_de8030(void*, const Unk_de8030_Table* table, Unk_76f990_Desc* desc) {
    desc->field_28 = table->GetField<u32>(0x16, 0);
    desc->field_2c = table->GetField<u8>(6, 0);
    desc->field_2e = table->GetField<u8>(0x14, 0);
    desc->field_20 = table->GetField<u32>(0x18, 0);
    if (table->GetField<u64>(0x22, 0) == 0xcbf29ce484222645) {
        Unk_239a418_Ref2<Unk_2432540> owner(Unk_24ba4e0->field_1e8);
        desc->field_20 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(owner.Get()));
    } else {
        desc->field_20 = table->GetField<u32>(0x18, 0);
    }
    Unk_Set18<0x26>(table, desc);
    Unk_Set30<0x2a>(table, desc);
    Unk_Set32<0x28>(table, desc);
    Unk_Set34<0x38>(table, desc);
    if (Unk_Stat<0x32>(table) < -1) {
        desc->field_48 = std::abs(Unk_Stat<0x32>(table)) - 1;
        return;
    }
    desc->field_36[0] = Unk_Stat<0x32>(table) != -1 ? Unk_Stat<0x32>(table) : 0xffff;
    desc->field_36[1] = Unk_Stat<0x2e>(table) != -1 ? Unk_Stat<0x2e>(table) : 0xffff;
    desc->field_36[2] = Unk_Stat<0x30>(table) != -1 ? Unk_Stat<0x30>(table) : 0xffff;
    desc->field_36[3] = Unk_Stat<0x34>(table) != -1 ? Unk_Stat<0x34>(table) : 0xffff;
    desc->field_36[4] = Unk_Stat<0x36>(table) != -1 ? Unk_Stat<0x36>(table) : 0xffff;
    desc->field_36[5] = Unk_Stat<0x2c>(table) != -1 ? Unk_Stat<0x2c>(table) : 0xffff;
}

// 0x7100deb0b0 (Shield 0x7100deb0e0)
void Unk_deb0b0(void*, const Unk_deb0b0_Table* table, Unk_76f990_Desc* desc) {
    desc->field_28 = table->GetField<u32>(0x14, 0);
    desc->field_2c = table->GetField<u8>(4, 0);
    desc->field_2e = table->GetField<u8>(0x12, 0);
    desc->field_20 = table->GetField<u32>(0x18, 0);
    Unk_Set18<0x2e>(table, desc);
    Unk_Set30<0x32>(table, desc);
    Unk_Set32<0x30>(table, desc);
    Unk_Set34<0x40>(table, desc);
    if (Unk_Stat<0x3a>(table) < -1) {
        desc->field_48 = std::abs(Unk_Stat<0x3a>(table)) - 1;
        return;
    }
    desc->field_36[0] = Unk_Stat<0x3a>(table) != -1 ? Unk_Stat<0x3a>(table) : 0xffff;
    desc->field_36[1] = Unk_Stat<0x36>(table) != -1 ? Unk_Stat<0x36>(table) : 0xffff;
    desc->field_36[2] = Unk_Stat<0x38>(table) != -1 ? Unk_Stat<0x38>(table) : 0xffff;
    desc->field_36[3] = Unk_Stat<0x3c>(table) != -1 ? Unk_Stat<0x3c>(table) : 0xffff;
    desc->field_36[4] = Unk_Stat<0x3e>(table) != -1 ? Unk_Stat<0x3e>(table) : 0xffff;
    desc->field_36[5] = Unk_Stat<0x34>(table) != -1 ? Unk_Stat<0x34>(table) : 0xffff;
}

struct Unk_136b580;
struct Unk_762d90;
struct Unk_763010;
struct Unk_763dd0;
struct Unk_7676e0;

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

struct Unk_de7a70_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_de7a70_Texts, field_60, 0x60);

// What the file's Pokemon are made by.
class Unk_23f0f80 : public Unk_239a418 {
public:
    Unk_23f0f80();
    u8 _60[0x18];
    Unk_de7a70_Texts* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_78, 0x78);

u8 Unk_136b580_getField105(const Unk_136b580*);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_762700(void*);
void Unk_762d90_call(const Unk_762d90* self, u16 item);
void Unk_763010_call(const Unk_763010*, u32);
void Unk_7634d0(u64 pokemon, u32 id, u32 value);
void Unk_763dd0_call(const Unk_763dd0*);
void Unk_763e00(void*, u32);
void Unk_765ef0(void*, u8, u32);
void Unk_766220(void*, u32);
void Unk_767690(void*, void*);
void Unk_7676e0_call(const Unk_7676e0*, u32);
void Unk_767a10(void*, void*);
u32 Unk_786b40_call(u32 item);
u64 Unk_de7940(void* self, void* key);

// A Pokemon that is given to the player, made from the entry of a file: what's in the entry's
// description (Unk_de8030), its item, a move it has besides, its trainer (the player for an entry
// whose name is the empty one), its friendship and its size.
// 0x7100de7a70
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_de7a70(Unk_23f0f80* self, void* key, Unk_239a418_Allocator* heap) {
    const Unk_de8030_Table* entry =
        reinterpret_cast<const Unk_de8030_Table*>(Unk_de7940(self, key));
    Unk_76f990_Desc desc;
    Unk_de8030(self, entry, &desc);
    Unk_239a4c0_Ref<Unk_23a7aa8> made(Unk_New().Create<Unk_23a7aa8>(heap, heap, &desc));
    Unk_762d90_call(reinterpret_cast<const Unk_762d90*>(made.m_ptr), entry->field_12());
    Unk_762700(made.m_ptr);
    if (entry->field_3a() != 0) {
        Unk_766220(made.m_ptr, entry->field_3a());
        Unk_765ef0(made.m_ptr, 0, entry->field_3a());
    }
    if (entry->field_10())
        Unk_763dd0_call(reinterpret_cast<const Unk_763dd0*>(made.m_ptr));
    if (entry->field_4() == 1)
        Unk_767a10(made.m_ptr, heap);
    Unk_239a4c0_Ref<Unk_23a0e68> text(
        Unk_New().Create<Unk_23a0e68>(static_cast<Unk_239a418_Allocator*>(self->field_8), 13u));
    u64 name = entry->field_22();
    if (name == 0xcbf29ce484222645) {
        Unk_239a418_Ref2<Unk_2432540> player(Unk_24ba4e0->field_1e8);
        player.Get()->Unk_136b520(text.m_ptr);
        Unk_767690(made.m_ptr, text.m_ptr);
        Unk_7676e0_call(
            reinterpret_cast<const Unk_7676e0*>(made.m_ptr),
            Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.Get())));
    } else {
        Unk_67d450(Unk_239a418_Ref2<Unk_239a418>(self->field_78->field_60).Get(), &name,
                   reinterpret_cast<Unk_239a418*>(text.m_ptr));
        Unk_767690(made.m_ptr, text.m_ptr);
        Unk_7676e0_call(reinterpret_cast<const Unk_7676e0*>(made.m_ptr), entry->field_24());
    }
    const u32 ball = Unk_786b40_call(entry->field_a());
    Unk_763010_call(reinterpret_cast<const Unk_763010*>(made.m_ptr), ball != 0 ? ball : 4);
    Unk_763e00(made.m_ptr, entry->field_8());
    Unk_7634d0(reinterpret_cast<u64>(made.m_ptr), 10, entry->field_20());
    Unk_7634d0(reinterpret_cast<u64>(made.m_ptr), 11, entry->field_1a());
    Unk_7634d0(reinterpret_cast<u64>(made.m_ptr), 12, entry->field_1c());
    Unk_7634d0(reinterpret_cast<u64>(made.m_ptr), 13, entry->field_1e());
    return made;
}
