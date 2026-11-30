// Scope: common
// The lookup of a view by name as a Unk_23c9150 (contents/common/views.inl), a
// battle spot class on Unk_23c9470, with the type getters it inlines: its
// type's parent is 0x71027d7850's, whose parent is Unk_23c9470's (that one's
// parent getter, Unk_23f4660's, is out of line). Declared as the files of
// src/unsorted/views do. Placeholder classes, named after their vtables or
// type objects: rename them once they're known.
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// The views (src/unsorted/Unk_23f4660.h): what the lookup reads of them.
class Unk_23f4660 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x5c0 - 0x60];
    Unk_d0c0_String field_5c0;
};

// An app's frame's views (contents/common/framework.h).
class Unk_a7bb80_Views {
public:
    template <class T>
    T* Unk_a7bb80(const Unk_5cfaf0_Name& name);

    u8 _0[0x78];
    std::vector<Unk_23f4660*> field_78;
};

#include "contents/common/views.inl"

// src/unsorted/Unk_23c9470.h: its type getter.
class Unk_23c9470 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d7850 (src/unsorted/types/Unk_ac5900.cpp).
struct Unk_27d7850 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023c9160 (src/unsorted/types/Unk_ac5900.cpp).
class Unk_23c9150 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d7850::Unk_GetType());
        return &type;
    }
};

// 0x7100ad5b30
template Unk_23c9150* Unk_a7bb80_Views::Unk_a7bb80<Unk_23c9150>(const Unk_5cfaf0_Name& name);
