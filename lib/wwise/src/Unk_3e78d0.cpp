// Scope: common
//
// Gives an object the entries of a list of groups: each group's go to the buffer of its id.
// Placeholder names.
#include <types.h>
extern "C" unsigned long strlen(const char*);

struct Unk_3e7510_Params {
    u32 field_0[5];
};
struct Unk_3e7510_Texture {
    u32 field_0[5];
};
struct Unk_3e7510_Entry {
    u32 field_0;
    u64 field_8;
    Unk_3e7510_Params field_10;
    Unk_3e7510_Texture field_24;
    char* field_38;
    bool field_40;

    bool Unk_Is(u64 id) const { return field_8 == id; }
};
PKMN_SIZE_ASSERT(Unk_3e7510_Entry, 0x48);
struct Unk_3e78d0_List {
    u32 field_0;
    Unk_3e7510_Entry* field_8;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_3e78d0_List, 0x18);
struct Unk_3e78d0_Item {
    u32 field_0;
    Unk_3e7510_Params field_4;
    Unk_3e7510_Texture field_18;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    const char* field_38;

    void Unk_Set(const char* name) {
        field_38 = name;
        field_30 = name != nullptr ? static_cast<u32>(strlen(name)) : 0;
    }
};
PKMN_SIZE_ASSERT(Unk_3e78d0_Item, 0x40);
struct Unk_3e78d0_Items {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    Unk_3e78d0_Item field_10[1];
};
struct Unk_3e7b00_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    Unk_3e78d0_Items* field_10;
};
struct Unk_3e78d0_Owner {
    u8 _0[0x30];
    u64 field_30;
};
struct Unk_3e78d0_Self {
    u8 _0[0x20];
    u64 field_20;
    u8 _28[8];
    u64 field_30;
    u8 _38[0x58];
    u32 field_90;
    u8 _94[0x44];
    Unk_3e78d0_Owner* field_d8;
};
void* Unk_3f4880(void* self, u32 id);
void* Unk_3f4900(void* self, u32 id);
bool Unk_3f4a50(void* self, u32 id);
bool Unk_3e7b00(Unk_3e7b00_Self* self, u32 count);

// 0x71003e78d0
void Unk_3e78d0(void* begin, u64 end, void* a2, bool replace) {
    Unk_3e78d0_Self* self = static_cast<Unk_3e78d0_Self*>(a2);
    for (Unk_3e78d0_List* list = static_cast<Unk_3e78d0_List*>(begin); list != reinterpret_cast<Unk_3e78d0_List*>(end); ++list) {
        u32 id = list->field_0 != 0 ? list->field_0 : self->field_90;
        u32 count = 0;
        for (Unk_3e7510_Entry *p = list->field_8, *e = list->field_8 + list->field_10; p != e; ++p) {
            if (p->Unk_Is(self->field_30) & p->Unk_Is(self->field_d8->field_30))
                ++count;
        }
        Unk_3e7b00_Self* found = static_cast<Unk_3e7b00_Self*>(Unk_3f4880(self, id));
        if (count != 0) {
            if (found == nullptr) {
                found = static_cast<Unk_3e7b00_Self*>(Unk_3f4900(self, id));
                if (found == nullptr)
                    continue;
            }
            u32 index = 0;
            if (replace) {
                found->field_4 = count;
                if (!Unk_3e7b00(found, count))
                    return;
            } else {
                index = found->field_4;
                if (!Unk_3e7b00(found, index + count))
                    return;
            }
            for (u32 i = 0; i < list->field_10; ++i) {
                const Unk_3e7510_Entry& entry = list->field_8[i];
                if (entry.Unk_Is(self->field_20)) {
                    found->field_10->field_10[index].field_0 = entry.field_0;
                    found->field_10->field_10[index].field_4 = entry.field_10;
                    found->field_10->field_10[index].field_18 = entry.field_24;
                    Unk_3e78d0_Item& item = found->field_10->field_10[index];
                    item.Unk_Set(entry.field_38);
                    ++index;
                }
            }
        } else if (replace || (found != nullptr && found->field_4 == 0)) {
            Unk_3f4a50(self, id);
        }
    }
}
