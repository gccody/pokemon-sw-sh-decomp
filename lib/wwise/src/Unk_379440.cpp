// Scope: common
// The list of the objects of Unk_378d40.h with the values each gives a game
// parameter's bits (Unk_379440_T). Written from the executable. Placeholder
// names.
#include "Unk_378d40.h"

typedef Unk_379440_List::Pair Unk_379440_Item;

// 0x7100379440: lets go of the objects and frees the list
void Unk_379440(Unk_379440_T* self) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        (*it).key->field_74--;
        (*it).key->Release();
        (*it).item.Term();
    }
    self->field_0.Term();
}

// What Unk_3795c0 adds the values to.
struct Unk_366110_T;
u32 Unk_366460(Unk_366110_T* self, Unk_GrowArray<Unk_366540_Value>* out, u32 a2, void* a3);

// The other kind of target: what the target points to is at 0x30 in it.
struct Unk_382ed0_Base {
    u8 _0[0x30];
};
// What a target points to: an Unk_366110_T for kinds 4 and 5.
struct Unk_3795c0_Object {
    void* field_0;
};
struct Unk_382ed0_T : Unk_382ed0_Base, Unk_3795c0_Object {};
PKMN_SIZE_ASSERT(Unk_382ed0_Base, 0x30);
u32 Unk_382ed0(Unk_382ed0_T* self, Unk_GrowArray<Unk_366540_Value>* out, u32 a2, void* a3,
               bool a4);

struct Unk_3795c0_Target {
    Unk_3795c0_Object* field_0;
    u8 _8[8];
    u32 field_10;  // its kind
};
PKMN_OFFSET_ASSERT(Unk_3795c0_Target, field_10, 0x10);

// 0x71003795c0: the item of `obj` (added when the list has none), whose
// values the target then gives. 2 when out of memory.
u32 Unk_3795c0(Unk_379440_T* self, Unk_378d40_Obj* obj, void** a2, Unk_3795c0_Target* target) {
    Unk_379440_Item* found = nullptr;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).key == obj)
            found = &*it;
    }
    if (found == nullptr) {
        found = self->field_0.AddLast();
        if (found == nullptr)
            return 2;
        found->key = obj;
        obj->AddRef();
        found->key->field_74++;
    }
    if (target->field_0 != nullptr) {
        switch (target->field_10) {
        case 2:
            Unk_382ed0(static_cast<Unk_382ed0_T*>(target->field_0), &found->item,
                       obj->field_10->field_10, *a2, true);
            break;
        case 4:
        case 5:
            Unk_366460(reinterpret_cast<Unk_366110_T*>(target->field_0), &found->item,
                       obj->field_10->field_10, *a2);
            break;
        }
    }
    return 1;
}

// 0x7100379730: whether the list has `obj`
bool Unk_379730(Unk_379440_T* self, Unk_378d40_Obj* obj) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).key == obj)
            return true;
    }
    return false;
}

struct Unk_373f90;
void Unk_373f90_set(Unk_373f90* self, u32 value);

// 0x7100379760
void Unk_379760(Unk_379440_T* self, u32 value) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it)
        Unk_373f90_set(reinterpret_cast<Unk_373f90*>((*it).key), value);
}

// 0x71003797a0
void Unk_3797a0(Unk_379440_T* self) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        Unk_378d40_Obj* obj = (*it).key;
        obj->field_7c++;
        if (obj->field_6c != 3 && obj->field_7c >= obj->field_74 && obj->field_50 != nullptr) {
            obj->field_70 = obj->field_50->field_c;
            obj->field_50 = nullptr;
        }
    }
}

// 0x71003797f0
void Unk_3797f0(Unk_379440_T* self) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it)
        (*it).key->field_7c--;
}

// The values of the objects that follow a source (with the source), and of
// the others.
struct Unk_379820_Pair {
    f32 field_0;
    f32 field_4;
};

// 0x7100379820: counts the values of the bits of `mask`: of the objects that
// follow a source, and of the others
void Unk_379820(Unk_379440_T* self, const u64* mask, u32* following, u32* others) {
    *others = 0;
    *following = 0;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).key == nullptr || (*it).item.IsEmpty())
            continue;
        for (auto v = (*it).item.Begin(); v != (*it).item.End(); ++v) {
            if (((1ULL << (*v).field_8) & *mask) == 0)
                continue;
            Unk_378d40_Obj* obj = (*it).key;
            if (obj->field_50 != nullptr && obj->field_78 != 0 && obj->field_50->field_0 != nullptr)
                (*following)++;
            else
                (*others)++;
        }
    }
}

// 0x71003798c0: empties the arrays of values
void Unk_3798c0(Unk_379440_T* self) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it)
        (*it).item.RemoveAll();
}

// 0x71003798e0: the values of the bits of `mask`: with the source of the
// objects that follow one, and at the object's level and the source's (or
// its own) for the others
// NON_MATCHING: the original tests `source` again where clang knows it is
// null, and lays the blocks out the other way around
void Unk_3798e0(Unk_379440_T* self, const u64* mask, Unk_379820_Pair* sourceValues,
                Unk_379820_Pair* values, void** sources, u32* sourceCount, u32* count) {
    u32 numSources = 0;
    u32 num = 0;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).key == nullptr || (*it).item.IsEmpty())
            continue;
        for (auto v = (*it).item.Begin(); v != (*it).item.End(); ++v) {
            if (((1ULL << (*v).field_8) & *mask) == 0)
                continue;
            Unk_378d40_Obj* obj = (*it).key;
            void* source =
                obj->field_50 != nullptr && obj->field_78 != 0 ? obj->field_50->field_0 : nullptr;
            if (numSources < *sourceCount && source != nullptr) {
                sources[numSources] = source;
                sourceValues[numSources] = *reinterpret_cast<Unk_379820_Pair*>(&*v);
                numSources++;
            } else if (source == nullptr && num < *count) {
                f32 level = obj->field_70;
                Unk_379820_Pair* value = &values[num++];
                value->field_0 = (*v).field_0 + (*v).field_4 * level;
                Unk_378d40_Obj* o = (*it).key;
                level = o->field_50 != nullptr ? o->field_50->field_c : o->field_70;
                value->field_4 = (*v).field_0 + (*v).field_4 * level;
            }
        }
    }
    *sourceCount = numSources;
    *count = num;
}

// 0x7100379a00: the product of the values of the bits of `mask`
f32 Unk_379a00(Unk_379440_T* self, const u64* mask) {
    u64 bits = *mask;
    f32 result = 1.0f;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        for (auto v = (*it).item.Begin(); v != (*it).item.End(); ++v) {
            if ((1ULL << (*v).field_8) & bits) {
                f32 level = (*it).key->field_70;
                result *= (*v).field_0 + (*v).field_4 * level;
            }
        }
    }
    return result;
}

// 0x7100379a70: the same with the level of the source an object follows
f32 Unk_379a70(Unk_379440_T* self, const u64* mask) {
    u64 bits = *mask;
    f32 result = 1.0f;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        for (auto v = (*it).item.Begin(); v != (*it).item.End(); ++v) {
            if ((1ULL << (*v).field_8) & bits) {
                Unk_378d40_Obj* obj = (*it).key;
                f32 level = obj->field_50 != nullptr ? obj->field_50->field_10 : obj->field_70;
                result *= (*v).field_0 + (*v).field_4 * level;
            }
        }
    }
    return result;
}

// 0x7100379b00: adds the objects in state `state` to `out`
void Unk_379b00(Unk_379440_T* self, u32 state, Unk_378d40_Array* out) {
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).key->field_6c == state)
            Unk_3792b0(out, (*it).key);
    }
}
