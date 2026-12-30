// Scope: common
// The manager of the parameters that change over time: Unk_39d1b0.h.
#include <types.h>
#include "Unk_39d1b0.h"

struct Unk_36fa70_Key0;
struct Unk_39a100_Root {
    void* Find(const Unk_36fa70_Key0&, u32**, bool*);
};

u32 Unk_39bb60(void*, void*, void*, void*, void*, bool, bool, f32);
bool Unk_39c350(void*, void*);
void Unk_39c5e0(void*, void*);
void Unk_377de0(void*, void*, u32);
void Unk_399e00(void*);
void Unk_39af70(void*, void*);
u32 Unk_377a30(void*, u32, void*);
void* Unk_39d770(void*, u32);
u32 Unk_39c0c0(void*, void*, bool);
void Unk_39d880(void*, void*, u32);
struct Unk_362360_T;
struct Unk_35f3b0_Point;

struct Unk_3bdd90_Params {
    Unk_2382c48* field_0;
    u64 field_8;
    f32 field_10;  // from
    f32 field_14;  // to
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;

    Unk_3bdd90_Params(Unk_2382c48* change, u64 id, f32 from, f32 to, u32 time, u32 curve)
        : field_0(change), field_8(id), field_10(from), field_14(to), field_18(time), field_1c(curve),
          field_20(false), field_21(false), field_22(false) {}
};

inline bool Unk_2382c48::Start(Unk_39d1b0_Ramp& ramp, f32 from, f32 to, bool unset) {
    Unk_3bdd90_Params params(this, 0x10000000, from, to, ramp.field_0, ramp.field_4);
    if (field_18->field_14 == 2 && !ramp.field_8) {
        params.field_22 = true;
        ramp.field_0 = static_cast<s32>((from > to ? field_18->field_1c : field_18->field_18) * 1000.0f);
    }
    field_50 = unset;
    field_10 = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0);
    return field_10 != nullptr;
}

inline void Unk_2382c48::Change(Unk_39d1b0_Ramp& ramp, f32 to, bool unset) {
    Unk_3be290(Unk_24bbbe8, field_10, 0x10000000, to, ramp.field_0, ramp.field_4, 0);
    field_50 = unset;
}

// The manager with the arrays after its tables.
struct Unk_39ac30_Self : Unk_39d1b0_Manager {
    Unk_Array<u32> field_30;
    Unk_Array<u32> field_40[8];
};

// 0x710039ac30
u32 Unk_39ac30(void* a0) {
    Unk_39ac30_Self* self = static_cast<Unk_39ac30_Self*>(a0);
    for (auto it = self->field_0.BeginEx(); it != self->field_0.End();) {
        Unk_3a1490_Item* param = *it;
        it = self->field_0.Erase(it);
        u32 pool = Unk_237e820;
        Unk_399e00(param);
        Unk_3047c0(pool, param);
    }
    for (auto it = self->field_18.BeginEx(); it != self->field_18.End();) {
        Unk_3a3d40_Item* entry = *it;
        it = self->field_18.Erase(it);
        Unk_39af70(self, entry);
        u32 pool = Unk_237e820;
        entry->field_50.Term();
        Unk_3047c0(pool, entry);
    }
    self->field_0.field_0.Term();
    self->field_18.field_0.Term();
    self->field_30.Term();
    for (u32 i = 0; i < 8; ++i)
        self->field_40[i].Term();
    return 1;
}

// 0x710039af70
void Unk_39af70(void* a0, void* a1) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    bool found = false;
    for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
        Unk_3a1490_Item* param = self->field_0.Exists((*it).field_4);
        if (param != nullptr) {
            Unk_39c5e0(param, entry);
            found = true;
        }
        (*it).field_8.Term();
    }
    entry->field_50.RemoveAll();
    if (!found) {
        for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it)
            Unk_39c5e0(*it, entry);
    }
    Unk_377de0(Unk_24bbc18, entry, 0);
}

// 0x710039b910
u32 Unk_39b910(void* a0, u32 id, f32 value, void* a2, void* a3, u32 a4, bool a5) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3babc0_Key& key = *static_cast<Unk_3babc0_Key*>(a2);
    Unk_39d1b0_Ramp& ramp = *static_cast<Unk_39d1b0_Ramp*>(a3);
    u32* found = nullptr;
    bool hasMore = false;
    void* exact = nullptr;
    Unk_3a1490_Item* param = self->field_0.Exists(id);
    if (param != nullptr) {
        exact = reinterpret_cast<Unk_39a100_Root&>(param->field_20).Find(reinterpret_cast<const Unk_36fa70_Key0&>(key), &found, &hasMore);
        if (exact == nullptr && a5)
            ramp.field_8 = true;
    } else {
        void* place = Unk_3045e0(Unk_237e820, sizeof(Unk_3a1490_Item));
        if (place == nullptr)
            return 2;
        param = new (place, Unk_Placement()) Unk_3a1490_Item(id);
        self->field_0.Set(param);
        reinterpret_cast<Unk_39a100_Root&>(param->field_20).Find(reinterpret_cast<const Unk_36fa70_Key0&>(key), &found, &hasMore);
    }
    f32* closest = reinterpret_cast<f32*>(found);
    if (a4 == 2) {
        if (exact != nullptr) {
            Unk_2382c48* change = param->field_40.FindEx(Unk_3babc0_Key(key.field_0)).item;
            value += change != nullptr ? change->field_10->field_c : *static_cast<f32*>(exact);
        } else {
            value += closest != nullptr ? *closest : param->field_10;
        }
    }
    Unk_39bb60(param, exact, closest, &key, &ramp, false, hasMore, value);
    return 1;
}

// 0x710039be50
bool Unk_39be50(void* a0, void* a1, void* a2, bool unset, f32 from, f32 to) {
    Unk_3a1490_Item* self = static_cast<Unk_3a1490_Item*>(a0);
    const Unk_3babc0_Key& key = *static_cast<const Unk_3babc0_Key*>(a1);
    Unk_39d1b0_Ramp& ramp = *static_cast<Unk_39d1b0_Ramp*>(a2);
    Unk_39d1b0_Changes::IteratorEx it = self->field_40.FindEx(key);
    if (it.item != nullptr) {
        if (from != to) {
            it.item->Change(ramp, to, unset);
            return true;
        }
        self->field_40.Delete(it);
    } else if (from != to) {
        void* place = Unk_3045e0(Unk_237e820, sizeof(Unk_2382c48));
        if (place != nullptr) {
            Unk_2382c48* item = new (place, Unk_Placement()) Unk_2382c48(self, key);
            if (item->Start(ramp, from, to, unset)) {
                self->field_40.AddFirst(item);
                return true;
            }
        }
    }
    return false;
}

// 0x710039d1b0
f32 Unk_39d1b0(void* a0, void* a1, void* a2) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    f32 result = 1.0f;
    for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
        f32 value;
        Unk_3babc0_Key key = *static_cast<const Unk_3babc0_Key*>(a2);
        bool special;
        if (!self->GetValue((*it).field_4, key, entry->key.field_8, entry->field_48, value, special))
            value = self->GetDefault((*it).field_4);
        if (!special) {
            result *= (*it).field_8.Unk_Map(value);
        }
    }
    return result;
}

// 0x710039d380
f32 Unk_39d380(void* a0, void* a1, void* a2) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    f32 result = 0.0f;
    for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
        f32 value;
        Unk_3babc0_Key key = *static_cast<const Unk_3babc0_Key*>(a2);
        bool special;
        if (!self->GetValue((*it).field_4, key, entry->key.field_8, entry->field_48, value, special))
            value = self->GetDefault((*it).field_4);
        if (!special) {
            result += (*it).field_8.Unk_Map(value);
        }
    }
    return result;
}

// 0x710039d550
f32 Unk_39d550(void* a0, Unk_3babc0_Group* group, const Unk_3babc0_Key* a2) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item::Key id = {group, 0x39};
    Unk_3a3d40_Item* entry = self->field_18.Exists(id);
    if (entry != nullptr && !entry->field_50.IsEmpty()) {
        f32 value;
        Unk_3babc0_Key key = *a2;
        Unk_39d1b0_Curve& curve = entry->field_50.field_0[0];
        bool special;
        if (!self->GetValue(curve.field_4, key, entry->key.field_8, entry->field_48, value, special))
            value = self->GetDefault(curve.field_4);
        if (!special)
            return curve.field_8.Unk_Map(value);
    }
    return 0.0f;
}

// 0x710039dab0
void Unk_39dab0(u64 a0, void* object, u32 property, u32 a3, void* a4) {
    Unk_39d1b0_Manager* self = reinterpret_cast<Unk_39d1b0_Manager*>(a0);
    bool* more = static_cast<bool*>(a4);
    Unk_3a3d40_Item::Key id = {object, property};
    Unk_3a3d40_Item* entry = self->field_18.Exists(id);
    if (entry == nullptr) {
        if (more != nullptr)
            *more = false;
        return;
    }
    if (more != nullptr)
        *more = !entry->field_50.IsEmpty();
    for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
        if ((*it).field_0 == a3) {
            u32 param = (*it).field_4;
            (*it).field_8.Term();
            entry->field_50.Erase(it);
            Unk_3a1490_Item* p = self->field_0.Exists(param);
            if (p != nullptr)
                Unk_39c350(p, entry);
            Unk_377de0(Unk_24bbc18, entry, param);
            if (entry->field_50.IsEmpty()) {
                if (more != nullptr)
                    *more = false;
                self->field_18.Unset(id);
                u32 pool = Unk_237e820;
                entry->field_50.Term();
                Unk_3047c0(pool, entry);
            }
            break;
        }
    }
}

// 0x710039dd10
void Unk_39dd10(void* a0, void* object, u64 properties) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    for (u32 i = 0; properties != 0; ++i) {
        u64 bit = 1ull << i;
        if (properties & bit) {
            Unk_3a3d40_Item::Key id = {object, i};
            Unk_3a3d40_Item* entry = self->field_18.Exists(id);
            if (entry != nullptr) {
                for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
                    Unk_3a1490_Item* param = self->field_0.Exists((*it).field_4);
                    if (param != nullptr && param->field_58.FindEx(entry) != param->field_58.End()) {
                        Unk_39d1b0_Entries& entries = param->field_48;
                        param->field_58.Unset(entry);
                        entries.Add(entry);
                    }
                }
            }
            properties &= ~bit;
        }
    }
}

// 0x710039dfc0
void Unk_39dfc0(void* a0, void* object, u64 properties) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    for (u32 i = 0; properties != 0; ++i) {
        u64 bit = 1ull << i;
        if (properties & bit) {
            Unk_3a3d40_Item::Key id = {object, i};
            Unk_3a3d40_Item* entry = self->field_18.Exists(id);
            if (entry != nullptr) {
                for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
                    Unk_3a1490_Item* param = self->field_0.Exists((*it).field_4);
                    if (param != nullptr && param->field_48.FindEx(entry) != param->field_48.End()) {
                        Unk_39d1b0_Entries& entries = param->field_58;
                        param->field_48.Unset(entry);
                        entries.Add(entry);
                    }
                }
            }
            properties &= ~bit;
        }
    }
}

// 0x710039e660
f32 Unk_39e660(void* a0, void* a1, void* a2, u32 a3) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    f32 result = 1.0f;
    Unk_3babc0_Key key = *static_cast<const Unk_3babc0_Key*>(a2);
    f32 value;
    bool special;
    if (!self->GetValue(a3, key, entry->key.field_8, entry->field_48, value, special))
        value = self->GetDefault(a3);
    if (!special) {
        for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
            if ((*it).field_4 == a3) {
                result *= (*it).field_8.Unk_Map(value);
            }
        }
    }
    return result;
}

// 0x710039e820
f32 Unk_39e820(void* a0, void* a1, void* a2, u32 a3) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    f32 result = 0.0f;
    Unk_3babc0_Key key = *static_cast<const Unk_3babc0_Key*>(a2);
    f32 value;
    bool special;
    if (!self->GetValue(a3, key, entry->key.field_8, entry->field_48, value, special))
        value = self->GetDefault(a3);
    if (!special) {
        for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
            if ((*it).field_4 == a3) {
                result += (*it).field_8.Unk_Map(value);
            }
        }
    }
    return result;
}

struct Unk_39ed50_Self {
    u8 _0[0x40];
    Unk_Array<u32> field_40[8];
};

// 0x710039ed50
void Unk_39ed50(void* a0, u32 a1) {
    Unk_39ed50_Self* self = static_cast<Unk_39ed50_Self*>(a0);
    for (u32 i = 0; i < 8; ++i)
    {
        auto& items = self->field_40[i];
        for (auto it = items.Begin(); it != items.End(); ++it) {
            if (*it == a1) {
                items.EraseSwap(it);
                break;
            }
        }
    }
}

// 0x710039b150: makes a property of an object follow a parameter by a curve,
// in place of the curve with the same ID
u32 Unk_39b150(void* a0, Unk_362360_T* owner, u32 a2, u32 a3, u32 a4, u32 property, u32 a6, u32 scaling, const Unk_35f3b0_Point* points, u32 count, u64* key, u32 a11, bool a12) {
    Unk_39d1b0_Manager* self = static_cast<Unk_39d1b0_Manager*>(a0);
    if (owner == nullptr)
        return 0x1f;
    u32 result = 0x1f;
    Unk_3a3d40_Item::Key id = {owner, property};
    Unk_3a3d40_Item* entry = self->field_18.Exists(id);
    if (entry == nullptr) {
        entry = static_cast<Unk_3a3d40_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3a3d40_Item)));
        if (entry != nullptr) {
            Unk_PlacementNew(entry) Unk_3a3d40_Item();
            entry->key.field_0 = owner;
            entry->key.field_8 = property;
            entry->field_48 = a11;
            entry->field_4c = a4;
            entry->field_18 = *reinterpret_cast<const Unk_3babc0_Key*>(key);
            self->field_18.Set(entry);
        } else {
            result = 0x34;
        }
    } else {
        for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
            if ((*it).field_0 == a6) {
                u32 old = (*it).field_4;
                (*it).field_8.Term();
                entry->field_50.Erase(it);
                Unk_3a1490_Item* param = self->field_0.Exists(old);
                if (param != nullptr)
                    Unk_39c350(param, entry);
                if (old != 0)
                    Unk_377de0(Unk_24bbc18, entry, old);
                break;
            }
        }
    }
    if (entry != nullptr) {
        if (points != nullptr && count != 0) {
            Unk_39d1b0_Curve* curve = entry->field_50.AddLast();
            if (curve != nullptr) {
                curve->field_4 = a2;
                curve->field_0 = a6;
                result = curve->field_8.Set(points, count, scaling);
                if (result != 1)
                    --entry->field_50.field_8;
            } else {
                result = 0x34;
            }
        } else if (property == 0x39 && a11 == 5) {
            result = 1;
        }
        if (result == 1) {
            if (a3 == 2) {
                result = Unk_377a30(Unk_24bbc18, a2, entry);
            } else {
                void* param = Unk_39d770(self, a2);
                result = param != nullptr ? Unk_39c0c0(param, entry, a12) : 0x34;
            }
        }
    }
    if (result == 1) {
        Unk_39d880(self, entry, a2);
    } else if (entry != nullptr && entry->field_50.IsEmpty()) {
        self->field_18.Unset(id);
        Unk_39af70(self, entry);
        u32 pool = Unk_237e820;
        entry->field_50.Term();
        Unk_3047c0(pool, entry);
    }
    return result;
}
