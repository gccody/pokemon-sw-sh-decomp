// Scope: common
// The things the battle scene wants to have ready (Unk_23d08c0.h): the slots that keep them are
// matched against the list, the ones nobody wants are let go of, and what is missing is loaded; and
// what it does when it's told of one of its objects: it gives back the entry that the object's kind
// keeps for it, or else starts it or drops it from the list of the ones to go.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_b67dd0_Entries.h"
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"
#include "unsorted/unk_b2b110/Unk_23cf668.h"
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

struct Unk_b60780_Self;
struct Unk_b794e0;
struct Unk_b794e0_arg1;
struct Unk_b4c060;
struct Unk_b5e040_Self;
class Unk_23d10c8 : public Unk_239a418 {};
struct Unk_b61ba0_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_12f85b0_Return {
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
};
Unk_b61ba0_Pair Unk_12f6d30(void* a0);
Unk_12f85b0_Return Unk_12f85b0(void* a0, void* a1);
bool Unk_b794e0_check(const Unk_b794e0* self, const Unk_b794e0_arg1* value, u32 kind);
void Unk_b60780(Unk_b60780_Self* self, bool start, const Unk_23d2148_Handle& handle, u32 kind);
void Unk_b61090(Unk_23d08c0* self, Unk_23d2148_Handle handle, u32 kind);
bool Unk_b5d850(Unk_23cf668* loaded, Unk_23d08c0* self, const u64* names, const u64* name);
void Unk_b61680(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
Unk_239a418_Ref<Unk_239a418> Unk_b4c060_call(const Unk_b4c060* self);
struct Unk_24ba5a8_Self {
    u8 _0[0x78];
    Unk_b4c060* field_78;
};
extern Unk_24ba5a8_Self* Unk_24ba5a8;
Unk_23d2148_Handle Unk_b66520(Unk_23d08c0* self, Unk_23cf5c8* wanted, u32 a2);
Unk_23d2148_Handle Unk_b63f70(Unk_23d08c0* self,
                              bool start,
                              Unk_23cf5a8* a2,
                              Unk_23cf608* a3,
                              bool a4,
                              Unk_23cf628* a5,
                              bool a6,
                              Unk_23cf628* a7,
                              bool a8,
                              u32 a9);
void Unk_b65b20(Unk_23d08c0* self,
                Unk_239a418_Allocator* allocator,
                s32 kind,
                const Unk_23d2148_Id* names,
                const Unk_23d2148_Id* name,
                Unk_23cf5a8* a5,
                Unk_23cf608* a6,
                bool* a7,
                Unk_23cf628* a8,
                bool* a9,
                Unk_23cf628* a10,
                bool* a11);
void Unk_b67420(Unk_23d08c0* self, bool start, Unk_23d2148_Handle handle, void* a3, u32 a4);
bool Unk_b659b0(Unk_23d08c0* self, Unk_23d2148_Handle handle);
bool Unk_b67c30(Unk_23d08c0* self, Unk_23d2148_Handle handle);

// A weak reference: takes over the handle it's given.
struct Unk_b60780_Weak {
    explicit Unk_b60780_Weak(Unk_23d2148_Handle handle)
        : m_handle(static_cast<Unk_23d2148_Handle&&>(handle)) {}

    Unk_23d2148_Handle m_handle;
};

struct Unk_b60780_Item : Unk_239a418 {
    u8 _60[0x18];
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_b60780_Item, field_78, 0x78);

// A list whose nodes aren't its own: one taken out is emptied, not freed.
struct Unk_b60780_Link {
    Unk_b60780_Link* next;
    Unk_b60780_Link* prev;
};
struct Unk_b60780_Node : Unk_b60780_Link {
    Unk_239a418_Ref<Unk_b60780_Item> value;
};
struct Unk_b60780_Iterator {
    explicit Unk_b60780_Iterator(Unk_b60780_Link* link) : m_link(link) {}
    Unk_b60780_Iterator& operator++() {
        m_link = m_link->next;
        return *this;
    }
    Unk_b60780_Item* Get() const { return static_cast<Unk_b60780_Node*>(m_link)->value.Get(); }

    Unk_b60780_Link* m_link;
};
struct Unk_b60780_List {
    Unk_b60780_Iterator begin() { return Unk_b60780_Iterator(m_end.next); }
    Unk_b60780_Link* end() { return &m_end; }
    Unk_b60780_Iterator erase(Unk_b60780_Iterator it) {
        Unk_b60780_Iterator after(it.m_link->next);
        Unk_b60780_Node* node = static_cast<Unk_b60780_Node*>(it.m_link);
        Unk_b60780_Link* next = node->next;
        Unk_b60780_Link* prev = node->prev;
        prev->next = next;
        next->prev = prev;
        --m_size;
        node->next = nullptr;
        node->prev = nullptr;
        node->value.~Unk_239a418_Ref<Unk_b60780_Item>();
        return after;
    }

    u64 m_size;
    Unk_b60780_Link m_end;
};

struct Unk_b67ed0_Self : Unk_b67dd0_Self {};
void Unk_b67ed0(Unk_b67ed0_Self* self, s32 index);

static inline u32 Unk_b60780_KindOf(const Unk_23d2148_Handle& handle) {
    return Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->field_70;
}

static inline u32 Unk_b60780_HeldKindOf(Unk_23d2148_Handle handle) {
    return Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->field_70;
}

static inline s32 Unk_b60780_Find(Unk_b67ed0_Self* entries, Unk_23d2148_Handle handle) {
    const s32 none = Unk_1f234c0;
    for (s32 i = 0; i < entries->field_8; ++i)
        if ((*entries->field_38)[i].field_10 == handle.Get())
            return i;
    return none;
}

// 0x7100b60780
void Unk_b60780(Unk_b60780_Self* self_, bool start, const Unk_23d2148_Handle& handle, u32 kind) {
    Unk_23d08c0* self = reinterpret_cast<Unk_23d08c0*>(self_);
    Unk_23d08c0_Entries* slot = nullptr;
    switch (Unk_b60780_KindOf(handle)) {
        case 1:
            return;
        case 2:
            slot = &self->field_248;
            break;
        case 3:
            slot = &self->field_268;
            break;
        case 6:
            slot = &self->field_2c8;
            break;
        case 7:
            slot = &self->field_2e8;
            break;
        case 4:
        case 5:
            break;
    }
    if (slot != nullptr && slot->field_0 != nullptr) {
        Unk_b67ed0_Self* entries = static_cast<Unk_b67ed0_Self*>(slot->field_0);
        s32 index = Unk_b60780_Find(entries, handle);
        if (index != Unk_1f234c0) {
            Unk_b67ed0(entries, index);
            return;
        }
    }
    if (Unk_b60780_HeldKindOf(handle) != kind)
        return;
    if (!Unk_23d2148_IsAlive(handle))
        return;
    if (start) {
        Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->vf12();
        return;
    }
    Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->vf13();
    self->field_208.Lock();
    for (Unk_b60780_Iterator it = self->field_228->begin(); self->field_228->end() != it.m_link;) {
        Unk_b60780_Weak item(Unk_239a418_Ref<Unk_239a418>(it.Get()->field_78).Get()->vf2());
        if (handle.Get() == item.m_handle.Get()) {
            self->field_228->erase(it);
            break;
        }
        ++it;
    }
    self->field_208.Unlock();
}

static inline void Unk_b60780_Tell(Unk_b60780_Self* self, Unk_23d2148_Handle handle) {
    Unk_b60780(self, false, Unk_23d2148_Handle(handle.Get()), 8);
}

// 0x7100b5e040
void Unk_b5e040(Unk_b5e040_Self* self_, Unk_b60780_Self* owner) {
    Unk_23cf668* self = reinterpret_cast<Unk_23cf668*>(self_);
    if (Unk_23d2148_IsAlive(self->field_78))
        Unk_b60780_Tell(owner, Unk_23d2148_Handle(self->field_78.Get()));
    if (Unk_23d2148_IsAlive(self->field_80))
        Unk_b60780_Tell(owner, Unk_23d2148_Handle(self->field_80.Get()));
}

class Unk_23d0ab8 : public Unk_239a418 {};
u64* Unk_b73f00(u64 self, u32 arg1);
bool Unk_12f9fc0(void* a, void* b);
void Unk_b61ba0(Unk_23d08c0* self, Unk_23d08c0_List wanted, Unk_23d08c0_Slot* slots, u32 count);
void Unk_b61e40(Unk_23d08c0* self, Unk_23d08c0_List wanted, Unk_23d08c0_Slot* slots, u32 count);
void Unk_b62060(Unk_23d08c0* self,
                const Unk_23d08c0_Wanted* wanted,
                Unk_23d08c0_Slot* slots,
                u32 count);
void Unk_b62290(Unk_23d08c0* self,
                const Unk_23d08c0_Wanted* wanted,
                Unk_23d08c0_Slot* slots,
                u32 count);

static inline Unk_239a418_Ref<Unk_23d0ab8> Unk_b617d0_Lock(const Unk_23d08c0* self) {
    return self->field_1f8.Get() != nullptr ? Unk_Lock<Unk_23d0ab8>(self->field_1f8.Get())
                                            : Unk_239a418_Ref<Unk_23d0ab8>();
}
// Whether two of them want the same.
static inline bool Unk_b617d0_Same(Unk_23d08c0_Wanted& a, Unk_23d08c0_Wanted& b) {
    if (a.field_8 != b.field_8)
        return false;
    switch (a.field_8) {
        case 2:
        case 3:
            return Unk_12f9fc0(&a.field_30, &b.field_30);
        case 4:
        case 5:
            return a.field_10[0] == b.field_10[0] && a.field_10[1] == b.field_10[1] &&
                   a.field_10[2] == b.field_10[2] && a.field_10[3] == b.field_10[3];
    }
    return false;
}

// The original copies the list for something that does nothing with it, and destroys the copy.
static inline void Unk_b617d0_Ignore(Unk_23d08c0_List) {}

// Marks each thing once, lets go of what nobody wants and loads what is missing.
// 0x7100b617d0
void Unk_b617d0(void* a0, void* a1) {
    Unk_23d08c0* self = static_cast<Unk_23d08c0*>(a0);
    Unk_23d08c0_List& wanted = *static_cast<Unk_23d08c0_List*>(a1);
    const u64 name = *Unk_b73f00(reinterpret_cast<u64>(Unk_b617d0_Lock(self).Get()), 0x18);
    for (u32 i = 0; i < wanted.size(); ++i) {
        Unk_23d08c0_Wanted& it = wanted[i];
        it.field_58 = true;
        it.field_50 = name;
        for (u32 j = 0; j < i; ++j) {
            if (Unk_b617d0_Same(it, wanted[j]))
                it.field_58 = false;
        }
    }
    Unk_b617d0_Ignore(wanted);
    Unk_b61ba0(self, wanted, self->field_310, 28);
    Unk_b61ba0(self, wanted, self->field_4d0, 8);
    Unk_b61e40(self, wanted, self->field_550, 28);
    Unk_b61e40(self, wanted, self->field_710, 7);
    for (Unk_23d08c0_Wanted& it : wanted) {
        if (!it.field_58)
            continue;
        switch (it.field_8) {
            case 2:
                Unk_b62060(self, &it, self->field_310, 28);
                break;
            case 3:
                Unk_b62060(self, &it, self->field_4d0, 8);
                break;
            case 4:
                Unk_b62290(self, &it, self->field_550, 28);
                break;
            case 5:
                Unk_b62290(self, &it, self->field_710, 7);
                break;
        }
    }
}

static inline bool Unk_b61ba0_Check(const Unk_b61ba0_Pair& pair, u32 kind, Unk_23d2148_Handle h) {
    return Unk_b794e0_check(
        reinterpret_cast<const Unk_b794e0*>(Unk_Lock<Unk_23d10c8>(h.Get()).Get()),
        reinterpret_cast<const Unk_b794e0_arg1*>(&pair), kind);
}
static inline bool Unk_b61ba0_IsFor(const Unk_b61ba0_Pair& pair,
                                    const Unk_23d08c0_Wanted& wanted,
                                    Unk_23d2148_Handle h) {
    return Unk_b61ba0_Check(pair, wanted.field_44, h);
}
static inline void Unk_b61ba0_Tell(Unk_23d08c0* self, Unk_23d2148_Handle h) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(self), false, h,
               Unk_23d2148_LockIn<Unk_27d85b8>(h).Get()->field_70);
}

// NON_MATCHING: the same instructions, but how many slots there are is kept on the stack where the
// original keeps the slots there (0.781).
// 0x7100b61ba0
void Unk_b61ba0(Unk_23d08c0* self, Unk_23d08c0_List wanted, Unk_23d08c0_Slot* slots, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_0.Get() == nullptr)
            continue;
        Unk_23d2148_Handle handle = slot.field_0;
        if (!Unk_23d2148_IsAlive(handle))
            continue;
        bool found = false;
        for (Unk_23d08c0_Wanted& it : wanted) {
            if ((it.field_8 == 2 || it.field_8 == 3) && it.field_58 &&
                Unk_b61ba0_IsFor(Unk_12f6d30(&it.field_30), it, handle)) {
                it.field_58 = false;
                found = true;
                break;
            }
        }
        if (!found) {
            slot.field_0.Reset();
            Unk_b61ba0_Tell(self, handle);
            slot.field_8 = 0;
        }
    }
}

static inline s32 Unk_b61090_Find(Unk_b67dd0_Self* entries, const Unk_239a418* object) {
    const s32 none = Unk_1f234c0;
    for (s32 i = 0; i < entries->field_8; ++i)
        if ((*entries->field_38)[i].field_10 == object)
            return i;
    return none;
}

// 0x7100b61090
void Unk_b61090(Unk_23d08c0* self, Unk_23d2148_Handle handle, u32 kind) {
    Unk_23d08c0_Entries* entries;
    switch (kind) {
        default:
            return;
        case 4:
            entries = &self->field_288;
            break;
        case 5:
            entries = &self->field_2a8;
            break;
    }
    Unk_b67dd0_Self* list = entries->field_0;
    self->field_208.Lock();
    s32 index = Unk_b61090_Find(list, Unk_23d2148_LockIn<Unk_23cf668>(handle).Get());
    if (index != Unk_1f234c0)
        Unk_b67dd0(list, index);
    self->field_208.Unlock();
}

// The files a thing's names and kind lead to.
struct Unk_b5d9e0_Files {
    const char* field_0;
    const char* field_8;
    const char* field_10;
    const char* field_18;
    const char* field_20;
    const char* field_28;
    const char* field_30;
    const char* field_38;
};
PKMN_SIZE_ASSERT(Unk_b5d9e0_Files, 0x40);
void Unk_b5d9e0(const Unk_23d08c0* self,
                Unk_b5d9e0_Files* out,
                const u64* names,
                const u64* wanted);
bool Unk_b75de0(void* object, void* a1, void* a2);
bool Unk_b77210(void* object, void* a1, void* a2);

bool Unk_b6c780(void* type);
// The object as a model, null when it isn't one.
static inline Unk_239a418* Unk_b5d850_Model(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* held = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (held == nullptr)
        return nullptr;
    Unk_239a418* object = static_cast<Unk_239a418*>(held);
    return Unk_b6c780(const_cast<Unk_239a418_Type*>(held->vf_type())) ? object : nullptr;
}

// Whether what was loaded is what the names and the kind lead to.
// 0x7100b5d850
bool Unk_b5d850(Unk_23cf668* loaded, Unk_23d08c0* self, const u64* names, const u64* name) {
    Unk_b5d9e0_Files files = {};
    Unk_b5d9e0(self, &files, names, name);
    if (Unk_23d2148_IsAlive(loaded->field_68)) {
        if (!Unk_b75de0(Unk_b5d850_Model(Unk_23d2148_Handle(loaded->field_68)),
                        const_cast<char*>(files.field_0), const_cast<char*>(files.field_10)))
            return false;
    } else if (files.field_10 != nullptr) {
        return false;
    }
    if (Unk_23d2148_IsAlive(loaded->field_70)) {
        if (!Unk_b77210(Unk_23d2148_Cast<Unk_23d0eb0>(Unk_23d2148_Handle(loaded->field_70)),
                        const_cast<char*>(files.field_8), const_cast<char*>(files.field_18)))
            return false;
    } else if (files.field_18 != nullptr) {
        return false;
    }
    return true;
}

// 0x7100b61e40
void Unk_b61e40(Unk_23d08c0* self, Unk_23d08c0_List wanted, Unk_23d08c0_Slot* slots, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_0.Get() == nullptr)
            continue;
        Unk_23d2148_Handle handle = slot.field_0;
        if (!Unk_23d2148_IsAlive(handle))
            continue;
        bool found = false;
        for (Unk_23d08c0_Wanted& it : wanted) {
            if ((it.field_8 == 4 || it.field_8 == 5) && it.field_58 &&
                Unk_b5d850(Unk_23d2148_Cast<Unk_23cf668>(handle), self, it.field_10,
                           &it.field_50)) {
                it.field_58 = false;
                found = true;
                break;
            }
        }
        if (!found) {
            slot.field_0.Reset();
            Unk_b61090(self, handle, Unk_23d2148_LockIn<Unk_23cf668>(handle).Get()->field_60);
            slot.field_8 = 0;
        }
    }
}

static inline void Unk_b62060_Start(Unk_23d08c0* self, const Unk_23d2148_Handle& h) {
    Unk_b67420(self, true, Unk_23d2148_Handle(h), nullptr, 1);
}

// Loads something of the first kinds into a free slot.
// NON_MATCHING: matches when Unk_b66520 is defined in this file too (0.876).
// 0x7100b62060
void Unk_b62060(Unk_23d08c0* self,
                const Unk_23d08c0_Wanted* wanted,
                Unk_23d08c0_Slot* slots,
                u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_8 != 0)
            continue;
        s32 a;
        bool b;
        s32 c;
        Unk_12f85b0_Return info = Unk_12f85b0(Unk_239a418_Ref<Unk_239a418>(self->field_308).Get(),
                                              const_cast<u64*>(&wanted->field_30));
        Unk_23d0970_Pair pair;
        Unk_b61680(Unk_b4c060_call(Unk_24ba5a8->field_78).Get(), &info,
                   const_cast<u64*>(&wanted->field_50), &pair, &a, &b, &c);
        Unk_23d0970 what;
        what.field_10 = reinterpret_cast<u64>(wanted->field_0);
        what.field_18 = wanted->field_8;
        what.field_20 = self->vf2();
        what.field_28 = pair;
        what.field_38 = info.field_14;
        what.field_40 = wanted->field_0;
        Unk_23d2148_Handle loaded = Unk_b66520(self, &what, 0);
        Unk_b62060_Start(self, loaded);
        slot.field_0 = std::move(loaded);
        slot.field_8 = 1;
        break;
    }
}

// Loads something of the kinds with animations into a free slot.
// 0x7100b62290
void Unk_b62290(Unk_23d08c0* self,
                const Unk_23d08c0_Wanted* wanted,
                Unk_23d08c0_Slot* slots,
                u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_8 != 0)
            continue;
        Unk_23cf5a8 model;
        Unk_23cf608 animations;
        bool a = false;
        Unk_23cf628 first;
        bool b = false;
        Unk_23cf628 second;
        bool c = false;
        Unk_b65b20(self, wanted->field_0, wanted->field_8,
                   reinterpret_cast<const Unk_23d2148_Id*>(wanted->field_10),
                   reinterpret_cast<const Unk_23d2148_Id*>(&wanted->field_50), &model, &animations,
                   &a, &first, &b, &second, &c);
        slot.field_0 = Unk_b63f70(self, true, &model, &animations, a, &first, b, &second, c, 1);
        slot.field_8 = 1;
        break;
    }
}

static inline bool Unk_b626a0_Empty(const Unk_23d08c0_Slot* slots, u32 count) {
    for (u32 i = 0; i < count; ++i)
        if (slots[i].field_8 != 0)
            return false;
    return true;
}

// Whether none of the slots is used.
// 0x7100b626a0
bool Unk_b626a0(const Unk_23d08c0* self) {
    return Unk_b626a0_Empty(self->field_310, std::size(self->field_310)) &&
           Unk_b626a0_Empty(self->field_4d0, std::size(self->field_4d0)) &&
           Unk_b626a0_Empty(self->field_550, std::size(self->field_550)) &&
           Unk_b626a0_Empty(self->field_710, std::size(self->field_710));
}

void Unk_b62d70(Unk_23d08c0* self);
void Unk_b63890(void* entries);
void Unk_b63b30(Unk_23d08c0* self, Unk_23d08c0_Slot* slots, u32 count);
void Unk_b63d50(Unk_23d08c0* self, Unk_23d08c0_Slot* slots, u32 count);

// Goes on with what is being loaded: the ones that are to go are dropped as soon as they can be.
// NON_MATCHING: the next node is loaded twice where one is erased (0.886).
// 0x7100b628f0
void Unk_b628f0(void* owner) {
    Unk_23d08c0* self = static_cast<Unk_23d08c0*>(owner);
    Unk_b62d70(self);
    self->field_208.Lock();
    for (Unk_b60780_Iterator it = self->field_228->begin(); self->field_228->end() != it.m_link;) {
        Unk_b60780_Weak item(Unk_239a418_Ref<Unk_239a418>(it.Get()->field_78).Get()->vf2());
        Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->vf7();
        if (Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->vf14() &&
            Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->vf15())
            it = self->field_228->erase(it);
        else
            ++it;
    }
    Unk_b63890(self->field_288.field_0);
    Unk_b63890(self->field_2a8.field_0);
    self->field_208.Unlock();
    Unk_b63b30(self, self->field_310, std::size(self->field_310));
    Unk_b63b30(self, self->field_4d0, std::size(self->field_4d0));
    Unk_b63d50(self, self->field_550, std::size(self->field_550));
    Unk_b63d50(self, self->field_710, std::size(self->field_710));
}

// What the handle leads to, which is one.
static inline Unk_23cf668* Unk_b67c30_Loaded(const Unk_23d2148_Handle& h) {
    return Unk_23d2148_As<Unk_23cf668>(*reinterpret_cast<Unk_239a498*>(h.Get()->field_60));
}
// Lets go of what is ready.
// 0x7100b63b30
void Unk_b63b30(Unk_23d08c0* self, Unk_23d08c0_Slot* slots, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_8 != 1)
            continue;
        if (slot.field_0.Get() == nullptr) {
            slot.field_8 = 0;
            continue;
        }
        Unk_23d2148_Handle handle = slot.field_0;
        if (Unk_23d2148_IsAlive(handle)) {
            if (!Unk_b659b0(self, (handle)))
                continue;
            slot.field_0.Reset();
            Unk_b61ba0_Tell(self, handle);
        }
        slot.field_8 = 0;
    }
}

// Lets go of what is ready, of the kinds with animations.
// 0x7100b63d50
void Unk_b63d50(Unk_23d08c0* self, Unk_23d08c0_Slot* slots, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        Unk_23d08c0_Slot& slot = slots[i];
        if (slot.field_8 != 1)
            continue;
        if (slot.field_0.Get() == nullptr) {
            slot.field_8 = 0;
            continue;
        }
        Unk_23d2148_Handle handle = slot.field_0;
        if (Unk_23d2148_IsAlive(handle)) {
            if (!Unk_b67c30(self, (handle)))
                continue;
            slot.field_0.Reset();
            Unk_b61090(self, handle, Unk_23d2148_LockIn<Unk_23cf668>(handle).Get()->field_60);
            Unk_b5e040(reinterpret_cast<Unk_b5e040_Self*>(Unk_23d2148_Cast<Unk_23cf668>(handle)),
                       reinterpret_cast<Unk_b60780_Self*>(self));
        }
        slot.field_8 = 0;
    }
}

// Whether what the handle leads to is ready.
// 0x7100b659b0
bool Unk_b659b0(Unk_23d08c0*, Unk_23d2148_Handle handle) {
    if (!Unk_23d2148_IsAlive(handle))
        return false;
    return Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->vf11();
}

// Whether both of a model's things are, those that are there.
// 0x7100b67c30
bool Unk_b67c30(Unk_23d08c0* self, Unk_23d2148_Handle handle) {
    Unk_23d2148_Handle first(Unk_b67c30_Loaded(handle)->field_68.Get());
    if (Unk_23d2148_IsAlive(first)) {
        if (!Unk_b659b0(self, first))
            return false;
    }
    Unk_23d2148_Handle second(Unk_b67c30_Loaded(handle)->field_70.Get());
    if (Unk_23d2148_IsAlive(second)) {
        if (!Unk_b659b0(self, second))
            return false;
    }
    return true;
}

// Loads something, and tells it.
// 0x7100b67390
Unk_23d2148_Handle Unk_b67390(void* owner, bool start, void* wanted, u32, u64 a4, u32 a5) {
    Unk_23d08c0* self = static_cast<Unk_23d08c0*>(owner);
    Unk_23d2148_Handle result = Unk_b66520(self, static_cast<Unk_23cf5c8*>(wanted), 0);
    Unk_b67420(self, start, result, reinterpret_cast<void*>(a4), a5);
    return result;
}

// 0x7100b6c150
void Unk_b6c150(Unk_b60780_Self* owner) {
    Unk_23d08c0* self = reinterpret_cast<Unk_23d08c0*>(owner);
    if (Unk_23d2148_IsAlive(self->field_c0))
        Unk_b60780_Tell(owner, Unk_23d2148_Handle(self->field_c0.Get()));
    if (Unk_23d2148_IsAlive(self->field_c8))
        Unk_b60780_Tell(owner, Unk_23d2148_Handle(self->field_c8.Get()));
}
