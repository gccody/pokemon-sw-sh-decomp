// Scope: common
// The camp's save data of its NPCs' parties (+0x6868 of the save object): for
// each of eight places, named by a string whose hash picks it, three parties
// of six, of whose members two bytes are kept (0x7100767720's and
// 0x7100767870's). Placeholder names: rename once the classes are known.
#include <alloca.h>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

// A party's member (0x7100767720 ...).
struct Unk_767720;
struct Unk_767870;
struct Unk_767880;
struct Unk_1370f00_Member;
u32 Unk_767720_call(const Unk_767720* self);
u32 Unk_767870_call(const Unk_767870* self);
void Unk_767730(void* self, u32 value);
void Unk_767880_call(const Unk_767880* self, u32 value);

// The party: its count (+0x88) and its members.
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
class Unk_1370f00_Party : public Unk_239a418 {
public:
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_1370f00_Member* vf11(u32 index);
    virtual const Unk_1370f00_Member* vf12(u32 index) const;

    u32 Count() const { return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(this)); }
};

struct Unk_1370f00_Save {
    struct Entry {
        bool field_0;
        u8 field_1;
        u8 field_2;
        u8 _3[0xe];
    };
    struct Place {
        Entry field_0[3][6];
    };

    u8 _0[0x6868];
    Place field_6868[8];
};
static_assert(sizeof(Unk_1370f00_Save::Place) == 0x132, "Unk_1370f00_Save::Place");
PKMN_OFFSET_ASSERT(Unk_1370f00_Save, field_6868, 0x6868);

Unk_d0c0_String Unk_13710d0(const char* prefix, const Unk_5cfaf0_Name& name);

namespace {

inline u32 Unk_Hash32(const char* str) {
    u32 hash = 0x811c9dc5;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x1000193;
    return hash;
}

inline u32 Unk_KeyOf(const Unk_5cfaf0_Name& name) {
    return Unk_Hash32(Unk_5e20_Chars(Unk_13710d0("PokeCampSave_NPCKey_", name)));
}

inline u64 Unk_PlaceOf(u32 key) {
    switch (key) {
        case 0xc87219f6:
            return 0;
        case 0x9ce5cdb5:
            return 1;
        case 0x6a09346c:
            return 2;
        case 0x20fa6183:
            return 3;
        case 0xd105027a:
            return 4;
        case 0x84fd4f59:
            return 5;
        case 0x718621a5:
            return 6;
        case 0x944481dd:
            return 7;
        default:
            return 8;
    }
}

inline u32 Unk_CountOf(Unk_239a418_Ref<Unk_1370f00_Party> party) {
    return party.Get()->Count();
}

}  // namespace

// 0x71013709a0
void Unk_13709a0(Unk_1370f00_Save* self,
                 const Unk_5cfaf0_Name& name,
                 u64 index,
                 const Unk_239a418_Ref<Unk_1370f00_Party>& party) {
    u32 key = Unk_KeyOf(name);
    if (party.Get() == nullptr)
        return;
    u32 count = Unk_CountOf(party);
    if (index >= 8 || count == 0)
        return;
    u64 place = Unk_PlaceOf(key);
    if (place >= 8)
        return;
    for (u64 i = 0; i < party.Get()->Count(); ++i) {
        const Unk_1370f00_Member* member = party.Get()->vf12(i);
        Unk_1370f00_Save::Entry& entry = self->field_6868[place].field_0[index][i];
        entry.field_0 = true;
        entry.field_1 = Unk_767720_call(reinterpret_cast<const Unk_767720*>(member));
        entry.field_2 = Unk_767870_call(reinterpret_cast<const Unk_767870*>(member));
    }
}

// 0x7101370c50
void Unk_1370c50(const Unk_1370f00_Save* self,
                 const Unk_5cfaf0_Name& name,
                 u64 index,
                 const Unk_239a418_Ref<Unk_1370f00_Party>& party) {
    u32 key = Unk_KeyOf(name);
    if (party.Get() == nullptr)
        return;
    u32 count = Unk_CountOf(party);
    if (index >= 8 || count == 0)
        return;
    u64 place = Unk_PlaceOf(key);
    if (place >= 8)
        return;
    for (u64 i = 0; i < party.Get()->Count(); ++i) {
        const Unk_1370f00_Save::Entry& entry = self->field_6868[place].field_0[index][i];
        if (!entry.field_0)
            continue;
        Unk_1370f00_Member* member = party.Get()->vf11(i);
        Unk_767730(member, entry.field_1);
        Unk_767880_call(reinterpret_cast<const Unk_767880*>(member), entry.field_2);
    }
}

// 0x7101370f00
void Unk_1370f00(Unk_1370f00_Save* self, const Unk_5cfaf0_Name& name) {
    if (*name.field_8 != '\0') {
        u64 place = Unk_PlaceOf(Unk_KeyOf(name));
        if (place >= 8)
            return;
        std::memset(&self->field_6868[place], 0, sizeof(self->field_6868[place]));
        return;
    }
    std::memset(self->field_6868, 0, sizeof(self->field_6868));
}

// 0x71013710d0
// The two joined.
Unk_d0c0_String Unk_13710d0(const char* prefix, const Unk_5cfaf0_Name& name) {
    char* joined = static_cast<char*>(alloca(std::strlen(prefix) + name.field_10 + 1));
    joined[0] = '\0';
    std::strcat(joined, prefix);
    std::strcat(joined, name.field_8);
    return Unk_d0c0_String(joined);
}
