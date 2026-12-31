// Scope: common
//
// A Pokemon made from the entry of a file: what's in the entry's description, its item, its moves,
// what its stats have been given, and its trainer (the player for an entry whose name is the empty
// one). The entry's description is Unk_de4490's. Placeholder names: rename once the classes are
// known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_76f990.h"
#include "unsorted/Unk_Table.h"

struct Unk_762d90;
struct Unk_763010;

struct Unk_de3f10_Entry : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    u8 field_6() const { return GetField<u8>(6, 0); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    u8 field_a() const { return GetField<u8>(10, 0); }
    u8 field_c() const { return GetField<u8>(12, 0); }
    u8 field_e() const { return GetField<u8>(14, 0); }
    u32 field_12() const { return GetField<u32>(18, 0); }
    u32 field_16() const { return GetField<u32>(22, 0); }
    u64 field_1c() const { return GetField<u64>(28, 0); }
    u32 field_1e() const { return GetField<u32>(30, 0); }
    u32 field_32() const { return GetField<u32>(50, 0); }
    u32 field_34() const { return GetField<u32>(52, 0); }
    u32 field_36() const { return GetField<u32>(54, 0); }
    u32 field_38() const { return GetField<u32>(56, 0); }
};

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

struct Unk_de3f10_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_de3f10_Texts, field_60, 0x60);

struct Unk_de3f10_Self {
    u8 _0[0x78];
    Unk_de3f10_Texts* field_78;
    Unk_23a0e68* field_80;
};
PKMN_OFFSET_ASSERT(Unk_de3f10_Self, field_80, 0x80);

void Unk_13016f0(void*);
u8 Unk_136b580_getField105(const Unk_2432540*);
u32 Unk_136b690_getField100(const Unk_2432540*);
void Unk_67bfa0(void* text);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_762d90_call(const Unk_762d90* self, u16 item);
void Unk_763010_call(const Unk_763010*, u32);
void Unk_763e00(void*, u32);
void Unk_764df0(void*, u32, u32);
void Unk_7664a0(void*, u8, u32);
void Unk_767690(void*, void*);
void Unk_7676e0_call(void*, u32);
void Unk_768ee0_call(void*, u32);
u32 Unk_786b40_call(u32 item);
u64 Unk_de3de0(void* self, void* key);

// What it's made from, as its description fills it (Unk_76f990_Desc's first part).
struct Unk_de4490_Record {
    u8 _0[0x10];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u32 field_28;
    s16 field_2c;
    s16 field_2e;
    s16 field_30;
    s16 field_32;
    u8 field_34;
    s16 field_36;
    s16 field_38;
    s16 field_3a;
    s16 field_3c;
    s16 field_3e;
    s16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_40, 0x40);

// 0x7100de4490
void Unk_de4490(void*, const Unk_Table* table, Unk_de4490_Record* record) {
    record->field_10 = 0;
    record->field_18 = 0xffffffff;
    record->field_1c = 1;
    record->field_20 = 0;
    record->field_28 = table->Get<u32>(0x1a, 0);
    record->field_2c = table->Get<u8>(0x10, 0);
    record->field_2e = static_cast<s8>(table->Get<u8>(0x18, 0));
    u32 kind = table->Get<u32>(0x22, 0);
    switch (kind) {
        case 0:
            record->field_30 = 0;
            break;
        case 1:
            record->field_30 = 1;
            break;
        case 2:
            record->field_30 = 2;
            break;
    }
    record->field_32 = table->Get<u32>(0x20, 0);
    u32 way = table->Get<u32>(0x30, 0);
    switch (way) {
        case 0:
            record->field_34 = 0;
            break;
        case 1:
            record->field_34 = 1;
            break;
        case 2:
            record->field_34 = 2;
            break;
    }
    record->field_36 = table->Get<s8>(0x2a, 0);
    record->field_38 = table->Get<s8>(0x26, 0);
    record->field_3a = table->Get<s8>(0x28, 0);
    record->field_3c = table->Get<s8>(0x2c, 0);
    record->field_3e = table->Get<s8>(0x2e, 0);
    record->field_40 = table->Get<s8>(0x24, 0);
}

// 0x7100de3f10
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_de3f10(Unk_de3f10_Self* self,
                                        const u64& key,
                                        Unk_239a418_Allocator* heap) {
    const Unk_de3f10_Entry* entry =
        reinterpret_cast<const Unk_de3f10_Entry*>(Unk_de3de0(self, const_cast<u64*>(&key)));
    Unk_76f990_Desc desc;
    Unk_de4490(self, reinterpret_cast<const Unk_Table*>(entry),
               reinterpret_cast<Unk_de4490_Record*>(&desc));
    Unk_239a4c0_Ref<Unk_23a7aa8> made(Unk_New().Create<Unk_23a7aa8>(heap, heap, &desc));
    Unk_762d90_call(reinterpret_cast<const Unk_762d90*>(made.m_ptr), entry->field_16());
    Unk_7664a0(made.m_ptr, 0, entry->field_32());
    Unk_7664a0(made.m_ptr, 1, entry->field_34());
    Unk_7664a0(made.m_ptr, 2, entry->field_36());
    Unk_7664a0(made.m_ptr, 3, entry->field_38());
    Unk_764df0(made.m_ptr, 0, entry->field_a());
    Unk_764df0(made.m_ptr, 1, entry->field_6());
    Unk_764df0(made.m_ptr, 2, entry->field_8());
    Unk_764df0(made.m_ptr, 3, entry->field_c());
    Unk_764df0(made.m_ptr, 4, entry->field_e());
    Unk_764df0(made.m_ptr, 5, entry->field_4());
    Unk_763e00(made.m_ptr, 10);
    Unk_67bfa0(self->field_80);
    u64 name = entry->field_1c();
    if (name == 0xcbf29ce484222645) {
        Unk_239a418_Ref2<Unk_2432540> player(Unk_24ba4e0->field_1e8);
        Unk_768ee0_call(made.m_ptr, Unk_136b690_getField100(player.Get()));
        player.Get()->Unk_136b520(self->field_80);
        Unk_767690(made.m_ptr, self->field_80);
        Unk_7676e0_call(made.m_ptr, Unk_136b580_getField105(player.Get()));
    } else {
        Unk_67d450(Unk_239a418_Ref2<Unk_239a418>(self->field_78->field_60).Get(), &name,
                   reinterpret_cast<Unk_239a418*>(self->field_80));
        Unk_767690(made.m_ptr, self->field_80);
        Unk_7676e0_call(made.m_ptr, entry->field_1e());
    }
    const u32 ball = Unk_786b40_call(entry->field_12());
    Unk_763010_call(reinterpret_cast<const Unk_763010*>(made.m_ptr), ball != 0 ? ball : 4);
    Unk_13016f0(made.m_ptr);
    return made;
}
