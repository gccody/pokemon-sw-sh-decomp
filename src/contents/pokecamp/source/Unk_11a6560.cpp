// Scope: common
// Two lookups of the object a camp's Unk_241b640 belongs to (src/contents/
// pokecamp/source/Unk_11a6560.h). Placeholder names: rename once the classes
// are known.
#include "contents/pokecamp/source/Unk_11a6560.h"

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_241b640.h"
#include "unsorted/Unk_59bee0.h"

// The types the object is cast to: their getters are inline here, but
// Unk_2399bf0's (0x7100607750) and Unk_27771d8's (0x7100967240).
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// What the +0x98 weak reference is locked as: Unk_2399bf0's weak reference
// to its owner (+0x68).
class Unk_241b428 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_241b428, field_68, 0x68);

// The camp's object (the type 0x71027e9f48).
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};

// The owner (the type 0x71027771c8).
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// What the owner's lookup finds (the type 0x71027d6980; the lookup is
// 0x7100b44bb0, src/unsorted/finds/Unk_b44bb0.cpp).
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The +0x98 weak reference, locked as an Unk_241b428 (0x71011632b0).
Unk_239a418_Ref<Unk_241b428> Unk_11632b0(Unk_241b640* self);

// An object as a T, or null when it isn't one, from its +0x50 interface
// (which the caller has: no null test).
template <class T>
inline T* Unk_11a6560_Cast(Unk_239a498* interface) {
    if (!Unk_61a530<T>(interface))
        return nullptr;
    return static_cast<T*>(interface);
}

// The owner's object of a type.
template <class T>
inline T* Unk_11a6560_Find(Unk_27771c8* owner) {
    return Unk_59bee0<T>(owner, {});
}

// 0x71011a6560
Unk_23982a8* Unk_11a6560(Unk_241b640* self) {
    Unk_239a418_Ref<Unk_241b428> object = Unk_11632b0(self);
    Unk_27771c8* owner = nullptr;
    if (Unk_239a418_Handle* handle = object.m_ptr->field_68.m_ptr)
        owner = Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    return Unk_11a6560_Find<Unk_23982a8>(owner);
}

// 0x71011a6660
// NON_MATCHING: the original keeps the object's +0x50 interface (formed by the
// vtable load's writeback) and takes 0x50 off it for the result; clang folds
// the two back to the object's pointer here. With the object's null test
// (Unk_DynamicCast) the subtraction stays, but so does the test.
Unk_27e9f48* Unk_11a6660(Unk_241b640* self) {
    Unk_239a418_Ref<Unk_241b428> object = Unk_11632b0(self);
    // The object is taken as there is one.
    Unk_239a498& interface = *object.m_ptr;
    return Unk_11a6560_Cast<Unk_27e9f48>(&interface);
}
