// Scope: common
// What the rooms part of Wwise does each frame: the listeners that moved and
// the sources they hear are brought up to date. Written from the executable.
// Placeholder names.
#include "nn/os.h"
#include "Unk_KeyArray.h"
#include "Unk_24bcaf8.h"

struct Unk_3e63f0_Self;
struct Unk_3e63f0_Source;
struct Unk_3e63f0_Listener;
struct Unk_3e7b00_Self;
void Unk_397ad0(void* self, u64 id);
void Unk_3e63f0(Unk_3e63f0_Self* self, Unk_3e63f0_Source* source, Unk_3e63f0_Listener* listener);
void Unk_3e6310(void* self, void* listener);
void Unk_3e65a0(void* self, void* source, void* listener);
void Unk_3e78d0(void* begin, u64 end, void* source, bool replace);
bool Unk_3e7b00(Unk_3e7b00_Self* self, u32 count);
void Unk_3edfd0(void* self);
u32 Unk_3f3250(void* self, u64 listener);
void* Unk_3f4880(void* self, u32 id);
void Unk_3f4d00(void* self, void* source);
extern void* Unk_24bbbd8;

struct Unk_3e3910_Position {
    Unk_3e3910_Position(const Unk_3e3910_Position& other)
        : field_0(other.field_0), field_4(other.field_4), field_8(other.field_8) {}

    void Unk_Set(f32 a, f32 b, f32 c) {
        field_0 = a;
        field_4 = b;
        field_8 = c;
    }
    bool operator!=(const Unk_3e3910_Position& other) const {
        return field_0 != other.field_0 || field_4 != other.field_4 || field_8 != other.field_8;
    }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_3e3910_Placed {
    u8 _0[0x78];
    Unk_3e3910_Position field_78;
};

// A game object, as far as it is used here.
struct Unk_3e3910_Object {
    void* Get(u32 index) const { return index < field_40 ? field_38[index] : nullptr; }

    u8 _0[0x38];
    void** field_38;
    u32 field_40;
    u32 field_44;
    u64 field_48;
    u32 field_50;  // references
    bool field_54;
};
PKMN_OFFSET_ASSERT(Unk_3e3910_Object, field_54, 0x54);

// The registered objects of one class.
template <class T>
struct Unk_3e3910_List {
    u32 field_0;
    T* field_8;
    T* field_10;
};
struct Unk_3e3910_Part {
    void* field_0;
    Unk_3e3910_Object* field_8;
    Unk_3e3910_Part* field_10;
};
struct Unk_3e3910_Listener {
    void Unk_Done() {
        field_68 = false;
        field_69 = false;
        ++field_64;
    }

    void* field_0;
    Unk_3e3910_Object* field_8;
    Unk_3e3910_Listener* field_10;
    u8 _18[0x4c];
    u32 field_64;
    bool field_68;
    bool field_69;  // it moved
    u8 _6a[0x16];
    Unk_3e3910_Position field_80;
};
PKMN_OFFSET_ASSERT(Unk_3e3910_Listener, field_80, 0x80);
struct Unk_3e3910_Source {
    void Unk_Done() {
        field_68 = false;
        field_69 = false;
        ++field_64;
    }

    void* field_0;
    Unk_3e3910_Object* field_8;
    Unk_3e3910_Source* field_10;
    u8 _18[0x4c];
    u32 field_64;
    bool field_68;
    bool field_69;
    u8 _6a[0x26];
    u32 field_90;
    u8 _94[0x14];
    u8 field_a8_0 : 1;
    u8 _a9[0x2f];
    Unk_3e3910_Listener* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_3e3910_Source, field_d8, 0xd8);

struct Unk_2385878;
struct Unk_23858a0;
struct Unk_23858f0;
template <>
struct Unk_Registered<Unk_2385878> {
    static Unk_3e3910_List<Unk_3e3910_Source> s_list;
};
template <>
struct Unk_Registered<Unk_23858a0> {
    static Unk_3e3910_List<Unk_3e3910_Listener> s_list;
};
template <>
struct Unk_Registered<Unk_23858f0> {
    static Unk_3e3910_List<Unk_3e3910_Part> s_list;
};

struct Unk_3e66b0_Entry {
    u8 _0[0x48];
};
struct Unk_3e66b0_Item {
    u32 field_0;
    Unk_GrowArray<Unk_3e66b0_Entry, Unk_Pool2385820> field_8;
};
PKMN_SIZE_ASSERT(Unk_3e66b0_Item, 0x18);
struct Unk_3e66b0_Array {
    struct Iterator {
        Unk_3e66b0_Item* item;
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };

    Iterator Begin() const {
        Iterator it;
        it.item = field_0;
        return it;
    }
    Iterator End() const {
        Iterator it;
        it.item = field_0 + field_8;
        return it;
    }
    Iterator Erase(Iterator& it);

    Unk_3e66b0_Item* field_0;
    u32 field_8;
    u32 field_c;
};

struct Unk_3e3910_Manager {
    const u64* Unk_GetListener() const;

    u8 _0[0x18];
    u8 field_18[0xa0];
    nn::os::MutexType field_b8;
    bool field_d8;  // everything is to be brought up to date
    Unk_3e66b0_Array field_e0;
    u64 field_f0;  // the game object that listens
    bool field_f8;
};
PKMN_OFFSET_ASSERT(Unk_3e3910_Manager, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3e3910_Manager, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3e3910_Manager, field_f8, 0xf8);
extern Unk_3e3910_Manager* Unk_24df1b0;

inline const u64* Unk_3e3910_Manager::Unk_GetListener() const {
    if (field_f8) {
        Unk_24bcaf8_Data_0* p = Unk_3e5160_Get();
        if (p != nullptr && p->field_b0 != 0)
            return p->field_a8;
    }
    return &Unk_24df1b0->field_f0;
}

// 0x71003e3910
void Unk_3e3910(void* a0) {
    Unk_3e3910_Manager* self = static_cast<Unk_3e3910_Manager*>(a0);
    Unk_3e3910_Part* part = Unk_Registered<Unk_23858f0>::s_list.field_10;
    while (part != nullptr) {
        Unk_3e3910_Object* object = part->field_8;
        part = part->field_10;
        if (object->field_50 <= 1 && object->field_54)
            Unk_397ad0(Unk_24bbbd8, object->field_48);
    }

    nn::os::LockMutex(&Unk_24df1b0->field_b8);
    u64 id = *self->Unk_GetListener();

    for (Unk_3e3910_Source* source = Unk_Registered<Unk_2385878>::s_list.field_10; source != nullptr;
         source = source->field_10)
        Unk_3f3250(source, id);

    if (self->field_d8)
        Unk_3edfd0(self->field_18);

    for (Unk_3e3910_Listener* listener = Unk_Registered<Unk_23858a0>::s_list.field_10;
         listener != nullptr; listener = listener->field_10) {
        Unk_3e3910_Object* object = listener->field_8;
        if (object->field_48 != id || !object->field_54)
            continue;
        Unk_3e3910_Placed* placed = static_cast<Unk_3e3910_Placed*>(object->Get(2));
        if (placed == nullptr)
            continue;
        Unk_3e3910_Position position = placed->field_78;
        if (listener->field_80 != position) {
            listener->field_80.Unk_Set(position.field_0, position.field_4, position.field_8);
            listener->field_69 = true;
        }
        if (listener->field_69 || listener->field_68 || self->field_d8)
            Unk_3e6310(self, listener);
    }

    for (Unk_3e3910_Source* source = Unk_Registered<Unk_2385878>::s_list.field_10; source != nullptr;
         source = source->field_10) {
        Unk_3e3910_Listener* listener = source->field_d8;
        if (listener != nullptr &&
            (source->field_69 || source->field_68 || listener->field_69 || listener->field_68 ||
             self->field_d8)) {
            Unk_3e7b00_Self* found =
                static_cast<Unk_3e7b00_Self*>(Unk_3f4880(source, source->field_90));
            if (found != nullptr)
                Unk_3e7b00(found, 0);
            if (source->field_a8_0) {
                Unk_3e78d0(self->field_e0.Begin().item,
                           reinterpret_cast<u64>(self->field_e0.End().item), source, true);
                Unk_3f4d00(source, source);
            }
            Unk_3e63f0(reinterpret_cast<Unk_3e63f0_Self*>(self),
                       reinterpret_cast<Unk_3e63f0_Source*>(source),
                       reinterpret_cast<Unk_3e63f0_Listener*>(listener));
            Unk_3e65a0(self, source, listener);
            source->Unk_Done();
        }
    }
    for (Unk_3e3910_Listener* listener = Unk_Registered<Unk_23858a0>::s_list.field_10;
         listener != nullptr; listener = listener->field_10)
        listener->Unk_Done();

    Unk_3e66b0_Array::Iterator it = self->field_e0.Begin();
    while (it != self->field_e0.End()) {
        if (it.item->field_8.field_8 == 0) {
            it.item->field_8.Term();
            it = self->field_e0.Erase(it);
        } else {
            ++it.item;
        }
    }
    self->field_d8 = false;
    nn::os::UnlockMutex(&Unk_24df1b0->field_b8);
}
