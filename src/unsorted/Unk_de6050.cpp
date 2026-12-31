// Scope: common
//
// A Pokemon of the battle tower made from the entry of the table with its number: what's in the
// entry's description, its item, its moves, and the stats it has been trained in.
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_76f990.h"

struct Unk_762d90;
struct Unk_763dd0;

struct Unk_de6050_Entry : flatbuffers::Table {
    bool field_4() const { return GetField<u8>(4, 0) != 0; }
    bool field_6() const { return GetField<u8>(6, 0) != 0; }
    bool field_8() const { return GetField<u8>(8, 0) != 0; }
    bool field_c() const { return GetField<u8>(12, 0) != 0; }
    bool field_e() const { return GetField<u8>(14, 0) != 0; }
    bool field_10() const { return GetField<u8>(16, 0) != 0; }
    u32 field_14() const { return GetField<u32>(20, 0); }
    u32 field_16() const { return GetField<u32>(22, 0); }
    u32 field_1a() const { return GetField<u32>(26, 0); }
    u32 field_30() const { return GetField<u32>(48, 0); }
    u32 field_32() const { return GetField<u32>(50, 0); }
    u32 field_34() const { return GetField<u32>(52, 0); }
    u32 field_36() const { return GetField<u32>(54, 0); }
};
struct Unk_de6050_Root : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de6050_Entry>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de6050_Entry>>*>(4);
    }
};

struct Unk_de6050_File {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de6050_File, field_190, 0x190);
struct Unk_de6050_Self {
    u8 _0[0x68];
    Unk_de6050_File* field_68;
};
PKMN_OFFSET_ASSERT(Unk_de6050_Self, field_68, 0x68);

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

void Unk_762d90_call(const Unk_762d90* self, u16 item);
void Unk_763dd0_call(const Unk_763dd0*);
void Unk_764df0(void*, u32, u32);
void Unk_7661c0(void*, u8);
void Unk_766220(void*, u32);
void Unk_de64f0(void* self, void* entry, void* desc);

inline const Unk_de6050_Entry* Unk_Find(const Unk_de6050_Self* self, u16 id) {
    const auto* entries =
        flatbuffers::GetRoot<Unk_de6050_Root>(self->field_68->field_190)->field_4();
    auto it = std::find_if(entries->begin(), entries->end(),
                           [&](const Unk_de6050_Entry* x) { return x->field_1a() == id; });
    return it != entries->end() ? *it : nullptr;
}

// 0x7100de6050
Unk_239a4c0_Ref<Unk_23a7aa8> Unk_de6050(void* self, u16 id, Unk_239a418_Allocator* heap) {
    const Unk_de6050_Entry* entry = Unk_Find(static_cast<const Unk_de6050_Self*>(self), id);
    Unk_76f990_Desc desc;
    Unk_de64f0(self, const_cast<Unk_de6050_Entry*>(entry), &desc);
    Unk_239a4c0_Ref<Unk_23a7aa8> made(Unk_New().Create<Unk_23a7aa8>(heap, heap, &desc));
    Unk_762d90_call(reinterpret_cast<const Unk_762d90*>(made.m_ptr), entry->field_16());
    if (entry->field_c())
        Unk_764df0(made.m_ptr, 0, 252);
    if (entry->field_6())
        Unk_764df0(made.m_ptr, 1, 252);
    if (entry->field_8())
        Unk_764df0(made.m_ptr, 2, 252);
    if (entry->field_e())
        Unk_764df0(made.m_ptr, 3, 252);
    if (entry->field_10())
        Unk_764df0(made.m_ptr, 4, 252);
    if (entry->field_4())
        Unk_764df0(made.m_ptr, 5, 252);
    for (u8 i = 0; i < 4; ++i)
        Unk_7661c0(made.m_ptr, i);
    if (entry->field_30() != 0)
        Unk_766220(made.m_ptr, entry->field_30());
    if (entry->field_32() != 0)
        Unk_766220(made.m_ptr, entry->field_32());
    if (entry->field_34() != 0)
        Unk_766220(made.m_ptr, entry->field_34());
    if (entry->field_36() != 0)
        Unk_766220(made.m_ptr, entry->field_36());
    if (entry->field_14() == 2)
        Unk_763dd0_call(reinterpret_cast<const Unk_763dd0*>(made.m_ptr));
    return made;
}
