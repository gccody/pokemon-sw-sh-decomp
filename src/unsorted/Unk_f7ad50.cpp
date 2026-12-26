// Scope: common
// What a state's two requests call when they're answered: the state keeps the outcome, and
// what came with it goes to the object its handle has.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// A callable passed by value (src/unsorted/Unk_ece010.cpp).
struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }

    Header header;
    u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_eaa580_Func, 0x80);

void Unk_ece0c0(Unk_eaa580_Func);

struct Unk_f7ad50_Pair {
    u64 field_0, field_8;
};
struct Unk_f7aea0_Three {
    u64 field_0, field_8, field_10;
};
struct Unk_f7aea0_Four {
    u64 field_0, field_8, field_10, field_18;
};

class Unk_23ff530 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    u8 _60[0x368];
    Unk_f7ad50_Pair field_3c8;
    Unk_f7aea0_Three field_3d8;
    Unk_f7aea0_Four field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3f0, 0x3f0);
extern template Unk_239a418_Ref<Unk_23ff530> Unk_Lock<Unk_23ff530>(Unk_239a418_Handle*);

// A result of the system's: a module and a number in it.
struct Unk_f7ad50_Result {
    bool Unk_IsSuccess() const { return field_0 == 0; }
    u32 Unk_Module() const { return field_0 & 0x1ff; }
    u32 Unk_Number() const { return field_0 >> 9 & 0x1fff; }
    // Whether it is one of a module's, from the first number to before the last.
    bool Unk_Is(u32 module, u32 low, u32 high) const {
        return Unk_Module() == module && low <= Unk_Number() && Unk_Number() < high;
    }
    u32 field_0;
};

// An answer: which request it is for, its result and what came with it.
struct Unk_f7ad50_Answer {
    u32 field_0;
    Unk_f7ad50_Result field_4;
    union {
        Unk_f7ad50_Pair field_8;
        struct {
            u64 _8;
            Unk_f7aea0_Three field_10;
            Unk_f7aea0_Four field_28;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_f7ad50_Answer, field_28, 0x28);

struct Unk_f7ad50_Self {
    void Unk_OnFirst(u64 id, bool ok, const Unk_f7ad50_Answer& answer);
    void Unk_OnSecond(u64 id, bool ok, const Unk_f7ad50_Answer& answer);
    Unk_239a418_Ref<Unk_23ff530> Unk_Object() const {
        return field_80 != nullptr ? Unk_Lock<Unk_23ff530>(field_80)
                                   : Unk_239a418_Ref<Unk_23ff530>();
    }

    u8 _0[0x80];
    Unk_239a418_Handle* field_80;
    u8 _88[0x18];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_f7ad50_Self, field_a0, 0xa0);

inline void Unk_f7ad50_Self::Unk_OnFirst(u64 id, bool ok, const Unk_f7ad50_Answer& answer) {
    if (field_a0 != id)
        return;
    Unk_ece0c0(Unk_eaa580_Func());
    if (answer.field_0 != 7) {
        field_a8 = 3;
        return;
    }
    if (!ok) {
        field_a8 = 3;
        return;
    }
    if (answer.field_4.Unk_IsSuccess()) {
        field_a8 = 1;
        Unk_23ff530* object = Unk_Object().m_ptr;
        object->field_3c8 = answer.field_8;
    } else if (answer.field_4.Unk_Is(202, 3305, 3306)) {
        field_a8 = 2;
    } else {
        field_a8 = 3;
    }
}

inline void Unk_f7ad50_Self::Unk_OnSecond(u64 id, bool ok, const Unk_f7ad50_Answer& answer) {
    if (field_a0 != id)
        return;
    Unk_ece0c0(Unk_eaa580_Func());
    if (answer.field_0 != 5) {
        field_ac = 2;
        return;
    }
    if (!ok) {
        field_ac = 2;
        return;
    }
    if (answer.field_4.Unk_IsSuccess()) {
        Unk_23ff530* object = Unk_Object().m_ptr;
        object->field_3d8 = answer.field_10;
        object->field_3f0 = answer.field_28;
        field_ac = 1;
    } else {
        field_ac = 2;
    }
}

// 0x7100f7ad50
void Unk_f7ad50(Unk_f7ad50_Self* const* captures,
                const u64& id,
                const bool& ok,
                const Unk_f7ad50_Answer& answer) {
    (*captures)->Unk_OnFirst(id, ok, answer);
}

// 0x7100f7aea0
void Unk_f7aea0(Unk_f7ad50_Self* const* captures,
                const u64& id,
                const bool& ok,
                const Unk_f7ad50_Answer& answer) {
    (*captures)->Unk_OnSecond(id, ok, answer);
}
