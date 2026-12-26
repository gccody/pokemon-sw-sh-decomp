// Scope: common
//
// The parties of the visitors' camp (src/unsorted/Unk_11834f0.cpp asks for its file): how many
// Pokemon a party has, a Pokemon made from the file's entry, and a party made of them, kept once
// it's made. Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_13083a0;
struct Unk_767880;
struct Unk_1370f00_Save;
class Unk_1370f00_Party;

// The file: a Pokemon, and the camp's three lists.
struct Unk_1184fe0_Entry : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
    u32 field_a() const { return GetField<u32>(10, 0); }
    bool field_c() const { return GetField<u8>(12, 0) != 0; }
    s32 field_e() const { return GetField<s32>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    u32 field_12() const { return GetField<u32>(18, 0); }
};
using Unk_1184fe0_Entries = flatbuffers::Vector<flatbuffers::Offset<Unk_1184fe0_Entry>>;
struct Unk_1184bb0_Root : flatbuffers::Table {
    const flatbuffers::Vector<u32>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(4);
    }
    const Unk_1184fe0_Entries* field_8() const { return GetPointer<const Unk_1184fe0_Entries*>(8); }
};

// The loaded file: whether it's in, and its data.
struct Unk_1184bb0_File {
    u8 _0[0x170];
    bool field_170;
    u8 _171[0x1f];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1184bb0_File, field_190, 0x190);

// What a Pokemon is made from (src/unsorted/Unk_76f990.cpp has the same).
struct Unk_1184fe0_Desc {
    Unk_1184fe0_Desc() {
        for (s16& value : field_36)
            value = -1;
    }

    u64 field_0 = 0;
    bool field_8 = false;
    s64 field_10 = -1;
    struct Pair {
        Pair(s32 first, u32 second) : field_0(first), field_4(second) {}

        s32 field_0;
        u32 field_4;
    };
    Pair field_18 = {-1, 3};
    s64 field_20 = -1;
    u32 field_28 = 0x37b;
    u16 field_2c = 0;
    u16 field_2e = 1;
    u16 field_30 = 0xff;
    u16 field_32 = 0xffff;
    u16 field_34 = 0x1ff;
    s16 field_36[6];
    u32 field_44 = 0xffff;
    bool field_48 = false;
    u16 field_4a = 0x100;
    u16 field_4c = 0x100;
};
PKMN_OFFSET_ASSERT(Unk_1184fe0_Desc, field_4c, 0x4c);

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a7be8() override;
    virtual void vf5(Unk_23a7aa8* member);
    u8 _58[0x38];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

bool Unk_13083a0_check(const Unk_13083a0* self);
void Unk_763030(void* self, u32 value);
void Unk_767570(void* self, void* name);
void Unk_767730(void* self, u32 value);
void Unk_767880_call(const Unk_767880* self, u32 value);

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);

// A text, and the table of messages it's from.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
struct Unk_1307dd0_Self {
    Unk_239a418_Ref<Unk_239a418> Unk_Get() const { return field_60; }
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
void Unk_1308200(void* self);

struct Unk_24ba4e0_Data {
    u8 _0[0x278];
    Unk_239a418_Ref<Unk_239a418> field_278;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_1184950_Self {
    const Unk_1184bb0_Root* Unk_Root() const {
        const Unk_1184bb0_Root* root = Unk_Data();
        return field_60.field_8.m_ptr != nullptr ? root : nullptr;
    }
    const Unk_1184bb0_Root* Unk_Data() const {
        return flatbuffers::GetRoot<Unk_1184bb0_Root>(
            reinterpret_cast<Unk_1184bb0_File*>(field_60.field_8.m_ptr)->field_190);
    }
    bool Unk_IsReady() const {
        const Unk_1184bb0_File* file = reinterpret_cast<Unk_1184bb0_File*>(field_60.field_8.m_ptr);
        return file != nullptr && file->field_170 && Unk_13083a0_check(field_170);
    }

    u8 _0[0x58];
    Unk_239a418_Allocator* field_58;
    Unk_5dd790_Holder field_60;
    const Unk_13083a0* field_170;
    Unk_d0c0_String field_178;
    Unk_239a4c0_Ref<Unk_23a7be8> field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_1184950_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1184950_Self, field_180, 0x180);

// Puts the message `key` into the text.
inline void Unk_Put(const Unk_239a418_Ref<Unk_239a418>& messages, u64 key, Unk_239a418* text) {
    Unk_67d450(messages.m_ptr, &key, text);
}

// 0x71011847d0
Unk_239a418_Ref<Unk_23a0e68> Unk_11847d0(Unk_1184950_Self* self, u64 key) {
    const Unk_1307dd0_Self* messages = reinterpret_cast<const Unk_1307dd0_Self*>(self->field_170);
    if (messages->Unk_Get().m_ptr == nullptr)
        Unk_1308200(const_cast<Unk_1307dd0_Self*>(messages));
    Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_58, 0x40u));
    if (Unk_239a418* table =
            reinterpret_cast<const Unk_1307dd0_Self*>(self->field_170)->field_60.m_ptr)
        Unk_Put(Unk_239a418_Ref<Unk_239a418>(table), key, text.m_ptr);
    else
        Unk_Put(Unk_239a418_Ref<Unk_239a418>(), key, text.m_ptr);
    return text;
}

u64 Unk_1184bb0(const Unk_1184950_Self* self, u64 party);
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_1184fe0(Unk_1184950_Self* self, u64 party, u64 index);

// How many Pokemon a party has: the first has the file's first six, those after it one each.
// 0x7101184bb0
u64 Unk_1184bb0(const Unk_1184950_Self* self, u64 party) {
    if (!self->Unk_IsReady())
        return 0;
    if (party >= self->Unk_Data()->field_4()->size())
        return 0;
    const Unk_1184fe0_Entries* entries = self->Unk_Root()->field_8();
    if (party == 0) {
        u64 count = 0;
        for (u64 i = 0; i < std::min<u64>(entries->size(), 6); ++i) {
            if (entries->Get(i)->field_e() == 0)
                break;
            ++count;
        }
        return count;
    }
    if (party + 5 >= entries->size())
        return 0;
    return entries->Get(party + 5)->field_e() > 0;
}

// 0x7101184fe0
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_1184fe0(Unk_1184950_Self* self, u64 party, u64 index) {
    if (index >= Unk_1184bb0(self, party))
        return Unk_239a4c0_Ref<Unk_23a7aa8>();
    const u32 at = party == 0 ? index : party + 5;
    const Unk_1184fe0_Entry* entry = self->Unk_Data()->field_8()->Get(at);
    Unk_1184fe0_Desc desc;
    desc.field_28 = entry->field_e();
    desc.field_2c = entry->field_8();
    desc.field_30 = entry->field_12();
    desc.field_18 = Unk_1184fe0_Desc::Pair(-1, entry->field_c() ? 2 : 1);
    Unk_239a4c0_Ref<Unk_23a7aa8> made(
        Unk_New().Create<Unk_23a7aa8>(self->field_58, self->field_58, &desc));
    Unk_767730(made.m_ptr, entry->field_4());
    Unk_767880_call(reinterpret_cast<const Unk_767880*>(made.m_ptr), entry->field_a());
    Unk_763030(made.m_ptr, entry->field_6());
    Unk_767570(made.m_ptr, Unk_11847d0(self, entry->field_10()).m_ptr);
    return made;
}

void Unk_1370c50(const Unk_1370f00_Save* self,
                 const Unk_5cfaf0_Name& name,
                 u64 index,
                 const Unk_239a418_Ref<Unk_1370f00_Party>& party);

// Gives the party what's saved of it.
inline void Unk_Restore(const Unk_239a418_Ref<Unk_239a418>& save,
                        Unk_5cfaf0_Name name,
                        u64 index,
                        const Unk_239a4c0_Ref<Unk_23a7be8>& party) {
    Unk_1370c50(reinterpret_cast<const Unk_1370f00_Save*>(save.m_ptr), name, index,
                reinterpret_cast<const Unk_239a418_Ref<Unk_1370f00_Party>&>(party));
}

// 0x7101184950
Unk_239a4c0_Ref<Unk_23a7be8> Unk_1184950(Unk_1184950_Self* self, u64 index) {
    if (self->field_180[index].m_ptr != nullptr)
        return self->field_180[index];
    Unk_239a4c0_Ref<Unk_23a7be8> party(
        Unk_New().Create<Unk_23a7be8>(self->field_58, self->field_58));
    const u64 count = Unk_1184bb0(self, index);
    for (u64 i = 0; i < count; ++i)
        party.m_ptr->vf5(Unk_1184fe0(self, index, i).m_ptr);
    if (self->field_178.m_ptr != nullptr && *self->field_178.m_ptr->field_60 != 0) {
        Unk_Restore(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_278),
                    self->field_178.Unk_5cfaf0(), index, party);
    }
    Unk_239a4c0_Ref<Unk_23a7be8>(party).Swap(self->field_180[index]);
    return party;
}
