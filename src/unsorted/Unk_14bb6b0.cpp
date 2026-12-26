// Scope: common
//
// The UI's icons (Pokemon, items, ribbons, companies: bin/appli/icon_*): where the picture of each
// is, its loading into an icon, and where its pane goes. Placeholder names: rename once the classes
// are known.
#include <stdio.h>
#include <string.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_14bb6b0.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

Unk_14bb6b0_Path Unk_f1db30(const char* path);
void Unk_14ba820(void* icon, void* path, u32 frame, u32, u32, const Unk_add740_Callable&);
u32 Unk_786050(u64 data, u16 item);
extern u64 Unk_27cecf0;
bool Unk_76bc00(u32 species, u32 form);
void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 field);

// A picture of a Pokemon's: its species and form, which sexes it's for, and whether it's the
// Gigantamax one's.
struct Unk_14bc490_Key {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u8 field_6;
    bool field_7;
};
PKMN_SIZE_ASSERT(Unk_14bc490_Key, 0x8);

// What an icon keeps of one picture: the file, who hears of it, and what's made of it.
struct Unk_14ba9a0_Callable {
    void* field_0;
    u8 _8[0x78];
};
struct Unk_14ba9a0_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 align);
    virtual void vf3(void* data, u64 size, u64 align);
};
class Unk_239b5e8;
struct Unk_14ba9a0_Slot {
    Unk_14ba9a0_Heap* field_0;
    u64 field_8;
    Unk_5dd790_Holder field_10;
    u32 field_120;
    void* field_128;
    Unk_14ba9a0_Heap* field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    s64 field_150;
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_14ba9a0_Slot, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14ba9a0_Slot, field_150, 0x150);
PKMN_SIZE_ASSERT(Unk_14ba9a0_Slot, 0x160);
struct Unk_14bb010_Object;
void Unk_682dd0(void* data);
void Unk_14bb280(void* slot);
void Unk_14bb010(Unk_14bb010_Object* slot, const Unk_23f4660_Name* path, u32 frame);

// Loads the file at the path into the slot.
inline void Unk_Load(Unk_14ba9a0_Slot* self, void* path, u64 heap) {
    self->field_10.field_8 = Unk_239a528_Load<Unk_239b5e8>(Unk_24ba738, 0, path, 0, heap, 0);
    Unk_239a418_Ref<Unk_5dd790_File> file(
        static_cast<Unk_5dd790_File*>(self->field_10.field_8.m_ptr));
    if (file.m_ptr) {
        if (self->field_10.field_10.field_0.field_0 || self->field_10.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &self->field_10.field_0, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// What of a pane an icon writes: where it is and its size.
struct Unk_14ba820_Vec2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_14ba820_Vec3 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_14ba820_Pane {
    void Unk_SetScale(const Unk_14ba820_Vec2& scale) {
        field_48 = scale;
        field_58_4 = true;
    }
    void Unk_SetPosition(const Unk_14ba820_Vec3& position) {
        field_30 = position;
        field_58_4 = true;
    }

    u8 _0[0x30];
    Unk_14ba820_Vec3 field_30;
    u8 _3c[0xc];
    Unk_14ba820_Vec2 field_48;
    u8 _50[0x8];
    u8 field_58_0 : 1;
    u8 : 3;
    u8 field_58_4 : 1;
};
// The path's hash, or what stands for it if there's no name.
struct Unk_14bacd0_Hash {
    u64 field_0;
};
inline const Unk_14bacd0_Hash& Unk_HashOf(const Unk_23f4660_Name& path) {
    return path.field_18 ? reinterpret_cast<const Unk_14bacd0_Hash&>(path.field_8)
                         : reinterpret_cast<const Unk_14bacd0_Hash&>(path.field_0);
}

// The same with the name's hash taken first: the two uses differ in this.
inline const Unk_14bacd0_Hash& Unk_HashOf2(const Unk_23f4660_Name& path) {
    const Unk_14bacd0_Hash& hash = reinterpret_cast<const Unk_14bacd0_Hash&>(path.field_8);
    return path.field_18 ? hash : reinterpret_cast<const Unk_14bacd0_Hash&>(path.field_0);
}

struct Unk_14ba820_Icon {
    bool Unk_Shows(const Unk_14bb6b0_Path& path, u32 frame) const {
        if (field_8 == 2)
            return false;
        const Unk_14ba9a0_Slot& slot = field_30[field_2f0];
        return path.Unk_Key() == slot.field_8 && slot.field_120 == frame;
    }
    // Whether there's a picture that's only been noted.
    bool Unk_HasNext() const {
        return field_2f8.field_28 != 0 || Unk_HashOf(field_2f8).field_0 != 0;
    }
    bool Unk_Take() {
        if (!field_3c0)
            return false;
        field_3c0 = false;
        return true;
    }
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0xc];
    Unk_14ba820_Pane* field_18;
    s32 field_20;
    u8 _24[0xc];
    Unk_14ba9a0_Slot field_30[2];
    u8 field_2f0;
    u8 field_2f1;
    u8 _2f2[6];
    Unk_23f4660_Name field_2f8;
    u32 field_328;
    u8 field_32c;
    void* field_330;
    u32 field_338;
    Unk_add740_Callable field_340;
    bool field_3c0;
    bool field_3c1;
    u32 field_3c4;
    bool field_3c8;
    f32 field_3cc;
    f32 field_3d0;
    f32 field_3d4;
    f32 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_14ba820_Icon, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14ba820_Icon, field_3c0, 0x3c0);
PKMN_SIZE_ASSERT(Unk_14ba820_Icon, 0x3e0);

// A picture the icon's pane shows.
struct Unk_14ba820_Picture {
    u64 field_0;
    void* field_8;
};
struct Unk_17ac6a0_Result {
    template <class T>
    void Unk_Set(s32 index, T* picture) {
        field_18[index].field_8 = picture;
    }

    u8 _0[0x18];
    Unk_14ba820_Picture* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_18, 0x18);
Unk_17ac6a0_Result* Unk_17ac6a0(void* pane);
void* Unk_5e5560(void* path, void* other);

void Unk_14ba9a0(void* a0, void* a1, u32 frame);

// 0x71014ba820: shows the picture at the path. It's loaded, or with `keep` only noted (and with
// `kind` 0 the pane is hidden, with 1 it shows a picture of the icon's own). `callback` hears of
// it.
void Unk_14ba820(void* a0,
                 void* a1,
                 u32 frame,
                 u32 keep,
                 u32 kind,
                 const Unk_add740_Callable& callback) {
    Unk_14ba820_Icon* self = static_cast<Unk_14ba820_Icon*>(a0);
    Unk_14bb6b0_Path* path = static_cast<Unk_14bb6b0_Path*>(a1);
    const bool loaded = self->field_3c0;
    if (loaded || self->Unk_Shows(*path, frame)) {
        if (loaded)
            self->field_3c0 = false;
        self->field_8 = 1;
    } else {
        if (keep) {
            Unk_5e5560(&self->field_2f8, path);
            self->field_328 = frame;
            self->field_338 = kind;
            switch (kind) {
                case 0:
                    self->field_18->field_58_0 = false;
                    break;
                case 1:
                    if (self->field_330)
                        Unk_17ac6a0(self->field_18)->Unk_Set(self->field_20, self->field_330);
                    break;
            }
        } else {
            Unk_14ba9a0(&self->field_30[self->field_2f1], path, frame);
            self->field_8 = 1;
            self->field_338 = 2;
        }
        self->field_2f0 = self->field_2f1;
    }
    self->field_340.Assign(self->field_340.field_0.field_8, callback);
}

// 0x71014ba9a0: loads the file at the path into the slot.
void Unk_14ba9a0(void* a0, void* a1, u32 frame) {
    Unk_14ba9a0_Slot* self = static_cast<Unk_14ba9a0_Slot*>(a0);
    Unk_14bb6b0_Path* path = static_cast<Unk_14bb6b0_Path*>(a1);
    if (self->field_150 != -1) {
        self->field_150 = -1;
        void* data = self->field_128;
        self->field_128 = nullptr;
        if (data != nullptr) {
            Unk_682dd0(data);
            self->field_130->vf3(data, self->field_138, self->field_140);
        }
    }
    if (self->field_10.field_8.m_ptr) {
        Unk_5e2bc0(self->field_10.field_8.m_ptr, &self->field_10);
        Unk_239a418* old = self->field_10.field_8.m_ptr;
        self->field_10.field_8.m_ptr = nullptr;
        if (old)
            static_cast<Unk_239a458*>(old)->vf5();
        self->field_8 = 0;
    }
    Unk_Load(self, path, reinterpret_cast<u64>(self->field_0));
    self->field_8 = path->Unk_Key();
    self->field_120 = frame;
    Unk_14bb280(self);
}

void Unk_14bab40(void* a0);

inline const Unk_5dd790_File* Unk_FileOf(const Unk_14ba9a0_Slot& slot) {
    return reinterpret_cast<const Unk_239a418_Ref<Unk_5dd790_File>&>(slot.field_10.field_8).m_ptr;
}
// Lets go of the holder's file, which forgets the holder.
inline void Unk_Leave(Unk_5dd790_Holder& holder) {
    Unk_5e2bc0(holder.field_8.m_ptr, &holder);
    Unk_239a418* old = holder.field_8.m_ptr;
    holder.field_8.m_ptr = nullptr;
    if (old)
        static_cast<Unk_239a458*>(old)->vf5();
}
// Lets go of the slot's picture and its file.
inline void Unk_Unload(Unk_14ba9a0_Slot& slot) {
    if (slot.field_150 != -1) {
        slot.field_150 = -1;
        void* data = slot.field_128;
        slot.field_128 = nullptr;
        if (data != nullptr) {
            Unk_682dd0(data);
            slot.field_130->vf3(data, slot.field_138, slot.field_140);
        }
    }
    if (Unk_FileOf(slot)) {
        Unk_Leave(slot.field_10);
        slot.field_8 = 0;
    }
}

// 0x71014bacd0: the icon's step, while a picture that was only noted is loaded and shown.
void Unk_14bacd0(Unk_14ba820_Icon* self) {
    switch (self->field_8) {
        case 0: {
            if (!self->Unk_HasNext())
                return;
            Unk_14bb010(reinterpret_cast<Unk_14bb010_Object*>(&self->field_30[self->field_2f1]),
                        &self->field_2f8, self->field_328);
            self->field_2f8.Reset();
            self->field_328 = 0;
            self->field_8 = 1;
            return;
        }
        case 1:
            if (self->field_2f8.field_28 != 0 || Unk_HashOf2(self->field_2f8).field_0 != 0) {
                if (self->field_3c1) {
                    self->field_8 = 2;
                    return;
                }
                Unk_Unload(self->field_30[self->field_2f1]);
            } else {
                Unk_14ba9a0_Slot& slot = self->field_30[self->field_2f0];
                const Unk_5dd790_File* file = Unk_FileOf(slot);
                if (!file || !file->field_170)
                    return;
                if (slot.field_150 == -1)
                    Unk_14bb280(&slot);
                Unk_14bab40(self);
            }
            self->field_8 = 3;
            return;
        case 2: {
            Unk_14ba9a0_Slot& slot = self->field_30[self->field_2f1];
            const Unk_5dd790_File* file = Unk_FileOf(slot);
            if (file && !file->field_170)
                return;
            Unk_Unload(slot);
        }
        case 3:
            self->field_8 = 4;
            self->field_32c = 1;
            return;
        case 4:
            if (--self->field_32c == 0)
                self->field_8 = 0;
            return;
    }
}

void Unk_14bb6b0(void* path, void* frame, u16 item);

inline void Unk_Show(void* icon, void* path, u32 frame, const Unk_add740_Callable& callback) {
    Unk_14ba820(icon, path, frame, 0, 0, callback);
}

// 0x71014bb4c0: shows an item's picture.
void Unk_14bb4c0(void* a0, u16 item) {
    Unk_14bb6b0_Path path;
    u32 frame = 0;
    Unk_14bb6b0(&path, &frame, item);
    Unk_Show(a0, &path, frame, Unk_add740_Callable());
}

// 0x71014bb6b0: an item's picture.
void Unk_14bb6b0(void* path, void* frame, u16 item) {
    s32 number = Unk_786050(Unk_27cecf0, item);
    char name[0x104] = {};
    if (number >= 0)
        snprintf(name, sizeof(name), "bin/appli/icon_item/item_%04d.bntx", number);
    else
        strcpy(name, "bin/appli/icon_item/item_dummy.bntx");
    *static_cast<Unk_14bb6b0_Path*>(path) = Unk_f1db30(name);
    *static_cast<u32*>(frame) = 0;
}

struct Unk_14bc1d0_List {
    u64 Unk_Count() const { return field_180 / sizeof(Unk_14bc490_Key); }

    u8 _0[0x180];
    u64 field_180;
    u8 _188[8];
    const Unk_14bc490_Key* field_190;
};
PKMN_OFFSET_ASSERT(Unk_14bc1d0_List, field_190, 0x190);
class Unk_14bc1d0_Owner : public Unk_239a418 {
public:
    u8 _60[0x9f8];
    const Unk_14bc1d0_List* field_a58;
};
PKMN_OFFSET_ASSERT(Unk_14bc1d0_Owner, field_a58, 0xa58);
struct Unk_24ba588_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_14bc1d0_Owner> field_90;
};
extern Unk_24ba588_Type* Unk_24ba588;

// 0x71014bc1d0: finds a Pokemon's picture: the first of its form that's for its sex, or if `kind`
// is 2 the Gigantamax one, else the last of its form. A key of zeros if there's none.
//
// NON_MATCHING: clang makes two loops of the second kind's (sex 2 and the others) as in the
// original, and also two of the first's, which the original has once.
void Unk_14bc1d0(void*, u32 species, u32 form, u32 sex, u32 kind, void* a5) {
    Unk_14bc490_Key* key = static_cast<Unk_14bc490_Key*>(a5);
    if (Unk_76bc00(species, form)) {
        Unk_76bc60(species, form);
        u32 number = Unk_76bc80(0x2c);
        const Unk_14bc1d0_Owner* owner =
            Unk_239a418_Ref<Unk_14bc1d0_Owner>(Unk_24ba588->field_90).m_ptr;
        const Unk_14bc1d0_List* list = owner->field_a58;
        u64 count = list->Unk_Count();
        const Unk_14bc490_Key* keys = list->field_190;

        u64 i = 0;
        const Unk_14bc490_Key* found = nullptr;
        for (; count > i; ++i) {
            const Unk_14bc490_Key& entry = keys[i];
            if (number != entry.field_0)
                continue;
            if (!(kind == 2 && entry.field_7) && entry.field_2 != static_cast<u16>(form))
                continue;
            switch (entry.field_4) {
                case 0:
                    if (sex > 1)
                        continue;
                    break;
                case 1:
                    if (sex != 0)
                        continue;
                    break;
                case 2:
                    if (sex != 1)
                        continue;
                    break;
                case 3:
                    if (sex != 2)
                        continue;
                    break;
                default:
                    continue;
            }
            found = &entry;
            if (kind != 2 || entry.field_7)
                break;
        }
        if (found != nullptr) {
            *key = *found;
            return;
        }
    }
    *key = Unk_14bc490_Key();
}

void Unk_14bc490(void* key, void* path);

// A callable that takes another's.
struct Unk_14bc060_Head {
    void* _0[4];
};
struct Unk_14bc060_Callable : Unk_242be70_Callable {
    explicit Unk_14bc060_Callable(Unk_242be70_Callable& other) {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = nullptr;
        if (other.field_10) {
            reinterpret_cast<void (*)(void*, void*)>(other.field_10)(other.field_20, field_20);
            *reinterpret_cast<Unk_14bc060_Head*>(this) =
                reinterpret_cast<const Unk_14bc060_Head&>(other);
        }
    }
};

inline void
Unk_GetKey(void* self, u32 kind, u32 sex, u32 form, u32 species, bool egg, Unk_14bc490_Key* key) {
    if (species - 0x37b < 2 || egg)
        *key = {0, 1};
    else
        Unk_14bc1d0(self, species, form, sex, kind, key);
}

// 0x71014bbd10: shows a Pokemon's picture.
void Unk_14bbd10(void* a0, void* a1) {
    Unk_14ba820_Icon* self = static_cast<Unk_14ba820_Icon*>(a0);
    const Unk_12f9ef0_Info* pokemon = static_cast<const Unk_12f9ef0_Info*>(a1);
    Unk_14bc490_Key key;
    Unk_14bb6b0_Path path;
    Unk_GetKey(self, pokemon->field_14, pokemon->field_8, pokemon->field_4, pokemon->field_0,
               pokemon->field_d, &key);
    Unk_14bc490(&key, &path);
    self->field_3c4 = pokemon->field_14;
    Unk_Show(self, &path, 0, Unk_add740_Callable());
}

// 0x71014bc060: loads a Pokemon's picture.
void Unk_14bc060(void* a0, void* a1, u32 a2, void* a3) {
    Unk_14ba820_Icon* self = static_cast<Unk_14ba820_Icon*>(a0);
    const Unk_12f9ef0_Info* pokemon = static_cast<const Unk_12f9ef0_Info*>(a1);
    Unk_14bb6b0_Path path;
    Unk_14bc490_Key key;
    Unk_GetKey(self, pokemon->field_14, pokemon->field_8, pokemon->field_4, pokemon->field_0,
               pokemon->field_d, &key);
    Unk_14bc490(&key, &path);
    self->field_3c4 = pokemon->field_14;
    Unk_14bc060_Callable callable(*static_cast<Unk_242be70_Callable*>(a3));
    Unk_14ba820(self, &path, 0, 1, a2, reinterpret_cast<Unk_add740_Callable&>(callable));
}

// 0x71014bc490: a Pokemon's picture.
void Unk_14bc490(void* a0, void* a1) {
    const Unk_14bc490_Key* key = static_cast<const Unk_14bc490_Key*>(a0);
    Unk_14bb6b0_Path* path = static_cast<Unk_14bb6b0_Path*>(a1);
    if (path == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    char name[0x104] = {};
    s32 sex;
    switch (key->field_4) {
        case 1:
            sex = 'm';
            break;
        case 2:
            sex = 'f';
            break;
        case 3:
            sex = 'n';
            break;
        default:
            sex = 's';
            break;
    }
    const char* kind = key->field_7 ? "_g" : "";
    snprintf(name, sizeof(name), "bin/appli/icon_pokemon/poke_icon_%04d_%02d%c_n%s.bntx",
             key->field_0, key->field_2, sex, kind);
    *path = Unk_f1db30(name);
}

// 0x71014bc620: puts the pane where the picture of this kind goes.
void Unk_14bc620(void* a0) {
    Unk_14ba820_Icon* self = static_cast<Unk_14ba820_Icon*>(a0);
    u32 kind = self->field_3c4;
    Unk_14ba820_Pane* pane = self->field_18;
    if (pane == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (!self->field_3c8)
        return;
    f32 scale = kind == 0 ? 1.0f : 2.0f;
    pane->Unk_SetScale({scale * self->field_3cc, scale * self->field_3d0});
    f32 y = kind == 0 ? 0.0f : 44.0f;
    pane->Unk_SetPosition(
        {0.0f * self->field_3cc + self->field_3d4, y * self->field_3d0 + self->field_3d8, 0.0f});
}

// 0x71014bc7a0: a ribbon's picture.
void Unk_14bc7a0(void* path, void* frame, void* a2) {
    const Unk_5cfaf0_Name* ribbon = static_cast<const Unk_5cfaf0_Name*>(a2);
    char name[0x104] = {};
    if (ribbon->field_10 != 0)
        snprintf(name, sizeof(name), "bin/appli/icon_ribbon/%s.bntx", ribbon->field_8);
    else
        strcpy(name, "bin/appli/icon_ribbon/item_dummy.bntx");
    *static_cast<Unk_14bb6b0_Path*>(path) = Unk_f1db30(name);
    *static_cast<u32*>(frame) = 0;
}

// 0x71014bcb60: a company's picture.
void Unk_14bcb60(void* path, void* frame, void* a2) {
    const Unk_5cfaf0_Name* company = static_cast<const Unk_5cfaf0_Name*>(a2);
    char name[0x104] = {};
    if (company->field_10 != 0)
        snprintf(name, sizeof(name), "bin/appli/icon_company/%s.bntx", company->field_8);
    else
        strcpy(name, "bin/appli/icon_company/icon_company_logo_00.bntx");
    *static_cast<Unk_14bb6b0_Path*>(path) = Unk_f1db30(name);
    *static_cast<u32*>(frame) = 0;
}
