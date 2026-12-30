// Scope: common
// What owns the first tree of Unk_36fa70.h (0x78 bytes, index 0x188): its
// creation, what it reads from a bank, and what it asks of its properties.
// Placeholder names.
#include "Unk_366110.h"
#include "Unk_36fa70.h"
#include "Unk_BankRead.h"

extern void* Unk_2381690[];
extern void* Unk_23816f0[];
extern void* Unk_24bbbf8;

// The properties' defaults.
extern Unk_PropValue Unk_24bcc28[];

// The constructor of the two kinds' base.
static inline void Unk_36a820_Init(Unk_36b350_T* self, u32 id) {
    Unk_363510(self, id);
    self->field_18 = 0;
    self->field_20.field_0 = nullptr;
    self->field_28.field_0 = nullptr;
    self->field_30 = 0;
    new (&self->field_38) Unk_36b160_Root;
    self->field_60.field_0 = nullptr;
    self->field_60.field_8 = 0;
    self->field_60.field_c = 0;
    self->field_70 = 0;
}

// 0x710036a820: a new object of one of the two kinds, in the index.
Unk_36b350_T* Unk_36a820(u32 id, u32 kind) {
    Unk_36b350_T* self;
    switch (kind) {
    case 0:
        self = static_cast<Unk_36b350_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_36b350_T)));
        if (self == nullptr)
            return nullptr;
        Unk_36a820_Init(self, id);
        Unk_SetVtable(self, Unk_2381690);
        self->field_18 = 0;
        break;
    case 1:
        self = static_cast<Unk_36b350_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_36b350_T)));
        if (self == nullptr)
            return nullptr;
        Unk_36a820_Init(self, id);
        Unk_SetVtable(self, Unk_23816f0);
        self->field_18 = 1;
        break;
    default:
        return nullptr;
    }
    Unk_IndexedAdd<0x188>(self);
    return self;
}

// 0x710036b690
bool Unk_36b690(Unk_36b350_T* self) {
    if (self->field_18 == 0)
        return false;
    Unk_PropValue def = Unk_24bcc28[1];
    return self->field_20.GetProp(1, def).i != 0;
}

// The property 0: how much of a key counts (0: all of it).
static inline s32 Unk_36abf0_Scope(const Unk_36b350_T* self) {
    Unk_PropValue def = Unk_24bcc28[0];
    return self->field_20.GetProp(0, def).i;
}

// Calls `cb` for every value of the tree that `filter` covers.
static inline void Unk_36abf0_Visit(Unk_36b160_Root& root, Unk_36b160_Root::Visitor cb,
                                    const Unk_36fa70_Key0& filter, void* arg) {
    Unk_36fa70_Key0 any;
    root.Visit(cb, filter, any, &any, arg, filter.IsAny());
}

// 0x710036abf0: calls every object of the tree that `key` covers, as far as
// the property 0 says the key counts: all of it (0), without its last part
// and, when it has a fifth, its second (1), its first part alone (2), or
// nothing of it.
void Unk_36abf0(Unk_36b350_T* self, u32 a1, f32 a2, const Unk_36fa70_Key0& key) {
    Unk_36a620_Arg arg;
    arg.field_0 = a1;
    arg.field_4 = a2;
    s32 scope = Unk_36abf0_Scope(self);
    Unk_36b160_Root& root = self->field_38;
    Unk_36fa70_Key0 filter = key;
    if (scope >= 1) {
        filter.field_8.field_8.field_8.field_8.field_8.field_0 = 0;
        if (key.field_8.field_8.field_8.field_8.field_0 != 0xff)
            filter.field_8.field_0 = 0;
        if (scope >= 2) {
            filter.field_8.field_8.field_8.field_8.field_0 = 0xff;
            filter.field_8.field_8.field_8.field_0 = 0xff;
            filter.field_8.field_8.field_0 = 0;
            filter.field_8.field_0 = 0;
            if (scope != 2)
                filter.field_0 = 0;
        }
    }
    Unk_36abf0_Visit(root, Unk_36a620, filter, &arg);
}

// `key` without what the property 0 says doesn't count (see Unk_36abf0).
static inline Unk_36fa70_Key0 Unk_36ad60_Cut(const Unk_36fa70_Key0& key, s32 scope) {
    Unk_36fa70_Key0 filter = key;
    if (scope >= 1) {
        filter.field_8.field_8.field_8.field_8.field_8.field_0 = 0;
        if (key.field_8.field_8.field_8.field_8.field_0 != 0xff)
            filter.field_8.field_0 = 0;
        if (scope >= 2) {
            filter.field_8.field_8.field_8.field_8.field_0 = 0xff;
            filter.field_8.field_8.field_8.field_0 = 0xff;
            filter.field_8.field_8.field_0 = 0;
            filter.field_8.field_0 = 0;
            if (scope != 2)
                filter.field_0 = 0;
        }
    }
    return filter;
}

static inline void Unk_36ad60_ForEach(Unk_36b160_Root& root, const Unk_36fa70_Key0& filter) {
    Unk_36fa70_Key0 any;
    root.ForEach(Unk_36a640, filter, any, &any, nullptr, filter.IsAny());
}

struct Unk_36ad60_Target {
    u8 _0[8];
    u64 field_8;
    u8 _10[4];
    s32 field_14;  // the least the key is cut by
};
PKMN_OFFSET_ASSERT(Unk_36ad60_Target, field_14, 0x14);

struct Unk_379440_T;
struct Unk_36ad60_Values {
    Unk_379440_T* field_0;
    u32 field_8;
};

struct Unk_374660_Self;
struct Unk_374660_Arg1;
struct Unk_378d40_Obj;
struct Unk_3795c0_Target;
void Unk_374660(Unk_374660_Self* self, Unk_374660_Arg1* a1);
Unk_36fa70_Key0 Unk_377500(void* a0);
u32 Unk_3795c0(Unk_379440_T* self, Unk_378d40_Obj* obj, void** a2, Unk_3795c0_Target* target);
void Unk_379760(Unk_379440_T* self, u32 value);
void Unk_379c60(void* a0);
u32 Unk_3a5660(u32 a0, void* key);

// 0x710036ad60: the object of the tree for a key, a new one when there is
// none, and what is waiting for its value told of it.
u32 Unk_36ad60(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_36b350_T* self = static_cast<Unk_36b350_T*>(a0);
    Unk_36ad60_Target* target = static_cast<Unk_36ad60_Target*>(a1);
    Unk_36ad60_Values* values = static_cast<Unk_36ad60_Values*>(a4);
    bool created = false;
    s32 scope = target->field_14 > Unk_36abf0_Scope(self) ? target->field_14 : Unk_36abf0_Scope(self);
    Unk_36fa70_Key0 key = Unk_36ad60_Cut(Unk_377500(a2), scope);
    Unk_36fa70_Value* value = self->field_38.Set(key);
    if (value == nullptr)
        return 2;
    Unk_373fd0* object = self->vf7(value->field_0, a2, target->field_8, scope, &created);
    if (object == nullptr) {
        if (value->field_0 == nullptr)
            self->field_38.Remove(key);
        return 2;
    }
    if (value->field_0 != object) {
        object->field_64++;
        if (value->field_0 != nullptr)
            static_cast<Unk_373fd0*>(value->field_0)->Release();
        value->field_0 = object;
    }
    if (values != nullptr) {
        if (values->field_0 == nullptr) {
            Unk_379c60(values);
            if (values->field_0 == nullptr)
                return 2;
        }
        u32 result = Unk_3795c0(values->field_0, reinterpret_cast<Unk_378d40_Obj*>(object),
                                static_cast<void**>(a2), static_cast<Unk_3795c0_Target*>(a1));
        if (result != 1)
            return result;
        if (values->field_8 != static_cast<u32>(-1) && values->field_0 != nullptr)
            Unk_379760(values->field_0, values->field_8);
    }
    if (created) {
        if (Unk_3a5660(self->field_10, &key) == 1)
            Unk_374660(static_cast<Unk_374660_Self*>(a3), reinterpret_cast<Unk_374660_Arg1*>(object));
        else
            Unk_36ad60_ForEach(self->field_38, key);
    }
    return 1;
}

// Reads a set of properties from a bank's data: the number of them, their
// IDs, their values. False without memory.
template <class T>
static inline bool Unk_36a9f0_ReadProps(Unk_PropBundle<T>& props, u8*& data) {
    u8 count = Unk_ReadBank<u8>(data);
    if (count != 0) {
        u32 first = (count + 4) & ~3;
        size_t size = count * sizeof(T);
        u32 total = first + size;
        u8* bundle = static_cast<u8*>(Unk_3045e0(Unk_237e820, total));
        if (bundle == nullptr)
            return false;
        bundle[0] = count;
        memcpy(bundle + 1, data, count);
        data += count;
        memcpy(bundle + first, data, size);
        data += size;
        props.field_0 = bundle;
    }
    return true;
}

u32 Unk_39b150(void* self, Unk_362360_T* owner, u32 a2, u32 a3, u32 a4, u32 parameter, u32 a6,
               u32 scaling, const Unk_35f3b0_Point* points, u32 count, unsigned long* a10, u32 a11,
               bool a12);

// The key is passed by reference; the parameter has another type by the name
// the function has (as in Unk_366110.cpp).
static inline u32 Unk_39b150(void* self, Unk_362360_T* owner, u32 a2, u32 a3, u32 a4, u32 parameter,
                             u32 a6, u32 scaling, const Unk_35f3b0_Point* points, u32 count,
                             const Unk_366f90_Key& key, u32 a11, bool a12) {
    return Unk_39b150(self, owner, a2, a3, a4, parameter, a6, scaling, points, count,
                      reinterpret_cast<unsigned long*>(const_cast<Unk_366f90_Key*>(&key)), a11,
                      a12);
}

// Follow a game parameter with one of the parameters of the object.
static inline u32 Unk_36a9f0_Subscribe(Unk_36b350_T* self, u32 a2, u8 a3, u8 a4, u32 parameter,
                                       u32 a6, u32 scaling, const Unk_35f3b0_Point* points,
                                       u32 count) {
    self->field_30 |= 1ull << parameter;
    return Unk_39b150(Unk_24bbbf8, reinterpret_cast<Unk_362360_T*>(self), a2, a3, a4, parameter,
                      a6, scaling, points, count, Unk_366f90_Key(), 3, true);
}

// The game parameters an object follows, read from a bank's data (as
// Unk_366f90, for this class).
static inline u32 Unk_36a9f0_ReadParams(u8** data, u32* size, Unk_36b350_T* owner) {
    u32 count = Unk_ReadBank<u16>(*data);
    for (u32 i = 0; i < count; i++) {
        u32 a2 = Unk_ReadBank<u32>(*data);
        u8 a3 = Unk_ReadBank<u8>(*data);
        u8 a4 = Unk_ReadBank<u8>(*data);
        u32 parameter = Unk_ReadBankVar(*data);
        u32 a6 = Unk_ReadBank<u32>(*data);
        u32 scaling = Unk_ReadBank<u8>(*data);
        u16 points = Unk_ReadBank<u16>(*data);
        u32 result =
            Unk_36a9f0_Subscribe(owner, a2, a3, a4, parameter, a6, scaling,
                                 reinterpret_cast<const Unk_35f3b0_Point*>(*data), points);
        if (result != 1)
            return result;
        Unk_SkipBank(*data, *size, points * sizeof(Unk_35f3b0_Point));
    }
    return 1;
}

// 0x710036a9f0: what the object reads from a bank: its two sets of
// properties and the game parameters it follows. 1, or the failure's code.
u32 Unk_36a9f0(Unk_36b350_T* self, u8* data) {
    u32 size = 0;
    data += 4;
    if (!Unk_36a9f0_ReadProps(self->field_20, data))
        return 2;
    if (!Unk_36a9f0_ReadProps(self->field_28, data))
        return 2;
    return Unk_36a9f0_ReadParams(&data, &size, self);
}

// The objects of the tree, one class for each kind of owner (0xe0 and 0xb0
// bytes; vtables 0x7102381928 and 0x7102381968).
struct Unk_2381968 : Unk_373fd0 {
    Unk_2381968() {}

    u8 _78[0x38];
};
PKMN_SIZE_ASSERT(Unk_2381968, 0xb0);

struct Unk_2381928 : Unk_373fd0 {
    Unk_2381928() : field_b8(), field_c8(), field_d8(0) {}

    u8 _78[0x40];
    u64 field_b8[2];
    u64 field_c8[2];
    u8 field_d8;
};
PKMN_SIZE_ASSERT(Unk_2381928, 0xe0);

// What an object is made for.
struct Unk_36b520_Arg {
    u8 _0[0x24];
    u32 field_24;
};

// What sets an object up.
u32 Unk_373c10(Unk_373fd0* self, Unk_36b350_T* owner, Unk_36b520_Arg* a2, void* a3, u32 a4);

// A new object of the owner's kind: null without memory, or for another
// kind.
static inline Unk_373fd0* Unk_36b520_New(u32 kind) {
    switch (kind) {
    case 0:
        return new (Unk_237e820) Unk_2381928;
    case 1:
        return new (Unk_237e820) Unk_2381968;
    }
    return nullptr;
}

// 0x710036b520: the object for `a2`: the one there is, set up again when the
// owner says so, or a new one of the owner's kind (`*created` is set then).
// Null when there is to be none, or without memory.
// NON_MATCHING: three callee-saved registers the other way round (the
// original has the owner in x22, `created` in x23 and the object in x24);
// every instruction is otherwise the same.
Unk_373fd0* Unk_36b520(Unk_36b350_T* self, Unk_373fd0* existing, Unk_36b520_Arg* a2, void* a3,
                       u32 a4, bool* created) {
    *created = false;
    if (!self->vf9(a2))
        return nullptr;
    if (existing != nullptr) {
        if (self->vf8()) {
            if (a2->field_24 == 1 || a2->field_24 == 3)
                Unk_373c10(existing, self, a2, a3, a4);
        }
        return existing;
    }
    if (a4 != 0 && a2->field_24 == 0)
        return nullptr;
    Unk_373fd0* object = Unk_36b520_New(self->field_18);
    if (object != nullptr) {
        Unk_373c10(object, self, a2, a3, a4);
        *created = true;
    }
    return object;
}
