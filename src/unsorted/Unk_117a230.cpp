// Scope: common
// Two functions of Unk_241c8d0's and Unk_241c948's TUs: each gives
// Unk_117a4b0 the name of a file of the TU's as an optional that holds one.
// Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_f67230.h"

void Unk_117a4b0(void* self, void* name, bool arg2);

// The files' paths (set by the TUs' initialisers, 0x710117a190
// and 0x710117b960).
#pragma GCC visibility push(hidden)
extern const char* Unk_241c938;
extern const char* Unk_241c940;
#pragma GCC visibility pop

// A name made by moving another's fields: its string object is taken from the
// source only when the name has characters, else both point to it.
class Unk_117a230_Name : public Unk_23f4660_Name {
public:
    explicit Unk_117a230_Name(Unk_23f4660_Name&& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        field_20 = other.field_20;
        other.field_20 = nullptr;
        field_28 = other.field_28;
        Unk_239a418* object;
        if (field_18 != 0) {
            Release(field_0);
            object = other.field_0;
            other.field_0 = nullptr;
        } else {
            object = other.field_0;
        }
        field_0 = object;
    }
};

// A name that may be missing: whether there is one, then the name.
class Unk_117a230_Optional {
public:
    explicit Unk_117a230_Optional(Unk_23f4660_Name&& value) : field_0(false) {
        new (&field_8) Unk_117a230_Name(std::move(value));
        field_0 = true;
    }
    ~Unk_117a230_Optional() {
        if (field_0) {
            field_8.~Unk_117a230_Name();
            field_0 = false;
        }
    }

    bool field_0;
    union {
        Unk_117a230_Name field_8;
    };
};
PKMN_OFFSET_ASSERT(Unk_117a230_Optional, field_8, 0x8);

inline void Unk_117a230_Load(void* self, Unk_117a230_Optional&& name, bool arg2) {
    Unk_117a4b0(self, &name, arg2);
}

// 0x710117a230
void Unk_117a230(void* self, bool arg1) {
    Unk_117a230_Load(self, Unk_117a230_Optional(Unk_c46830(Unk_241c938)), arg1);
}

// 0x710117ba30
void Unk_117ba30(void* self, bool arg1) {
    Unk_117a230_Load(self, Unk_117a230_Optional(Unk_c46830(Unk_241c940)), arg1);
}
