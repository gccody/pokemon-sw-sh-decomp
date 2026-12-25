// Scope: common
// Unk_24284d0::Unk_126b1f0 (src/unsorted/Unk_24284d0.h): offers what the object was
// asked for (field_80: four hashes, callables, a hash) to its owner; taken, it is
// cleared by assigning an empty one, else the camp's own object is told.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

class Unk_126b1f0_Callable {
public:
    struct Unk_Words {
        void* field_0 = nullptr;
        void (*field_8)(void*) = nullptr;
        void (*field_10)(const void* from, void* to) = nullptr;
        void (*field_18)(void* from, void* to) = nullptr;
    };

    Unk_126b1f0_Callable() = default;
    Unk_126b1f0_Callable(const Unk_126b1f0_Callable& other) {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_126b1f0_Callable() { Unk_Dispose(); }

    Unk_126b1f0_Callable& operator=(Unk_126b1f0_Callable&& other) {
        Unk_Dispose();
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Dispose();
        }
        return *this;
    }

    void Unk_Zero() {
        field_0.field_18 = nullptr;
        field_0.field_10 = nullptr;
        field_0.field_8 = nullptr;
        field_0.field_0 = nullptr;
    }
    void Unk_Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            Unk_Zero();
            dispose(field_20);
        }
    }

    Unk_Words field_0;
    alignas(16) u8 field_20[0x60];
};

// 0x710126c5f0: moves the four callables.
void Unk_126c5f0(void*, void*);

struct Unk_126b1f0_Four {
    Unk_126b1f0_Callable field_0;
    Unk_126b1f0_Callable field_80;
    Unk_126b1f0_Callable field_100;
    Unk_126b1f0_Callable field_180;
    Unk_126b1f0_Four() = default;
    Unk_126b1f0_Four& operator=(Unk_126b1f0_Four&& other) {
        Unk_126c5f0(this, &other);
        return *this;
    }
};

// Its constructor's body sets the hashes (of "") and the first callable's words
// after every callable was made empty.
struct Unk_126b1f0_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_126b1f0_Four field_20;
    Unk_126b1f0_Callable field_220;
    u64 field_2a0;
    Unk_126b1f0_Callable field_2b0;
    u32 field_330;
    Unk_126b1f0_Args() {
        field_20.field_0.Unk_Zero();
        field_0 = 0xcbf29ce484222645;
        field_8 = 0xcbf29ce484222645;
        field_10 = 0xcbf29ce484222645;
        field_18 = 0xcbf29ce484222645;
        field_2a0 = 0xcbf29ce484222645;
        field_330 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_126b1f0_Args, field_330, 0x330);

bool Unk_126ae80(void*);
bool Unk_126a460(void*, void*, void*);
inline bool Unk_Call126a460(void* a, void* b, const Unk_126b1f0_Callable& c) {
    return Unk_126a460(a, b, const_cast<Unk_126b1f0_Callable*>(&c));
}
// src/unsorted/Unk_126a7b0.cpp
struct Unk_126a7b0 {
    Unk_126a7b0& operator=(const Unk_126a7b0& other);
};

class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_2427f68 {
public:
    bool Unk_1263620();
    void Unk_12639a0(bool flag);
};
struct Unk_125a0f0;
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);

inline bool Unk_IsKind(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_2427960::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_126b1f0_Mid {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
struct Unk_126b1f0_Owner {
    u8 _0[0x68];
    Unk_126b1f0_Mid* field_68;
};

class Unk_24284d0 : public Unk_239a418 {
public:
    void Unk_126b1f0();
    Unk_125a0f0* Unk_Find() {
        Unk_126b1f0_Mid* mid = field_68->field_68;
        if (mid == nullptr)
            return nullptr;
        Unk_239a498* object = mid->field_60;
        if (object == nullptr)
            return nullptr;
        return Unk_IsKind(object)
                   ? reinterpret_cast<Unk_125a0f0*>(static_cast<Unk_239a418*>(object))
                   : nullptr;
    }
    u32 field_60;
    Unk_126b1f0_Owner* field_68;
    void* field_70;
    void* field_78;
    Unk_126b1f0_Args field_80;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_80, 0x80);

// 0x710126b1f0
void Unk_24284d0::Unk_126b1f0() {
    if (field_70 != nullptr || !Unk_126ae80(&field_80))
        return;
    if (Unk_Call126a460(field_68, &field_80, Unk_126b1f0_Callable(field_80.field_2b0))) {
        field_80 = Unk_126b1f0_Args();
        return;
    }
    if (!Unk_126ae80(&field_80)) {
        Unk_126a7b0& state = reinterpret_cast<Unk_126a7b0&>(field_80);
        state = state;
    }
    if (!Unk_125a0f0_getField90(Unk_Find())->Unk_1263620())
        return;
    Unk_125a0f0_getField90(Unk_Find())->Unk_12639a0(false);
}
