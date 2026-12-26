// Scope: common
//
// The two constructors of a state's object (vtable 0x7102406410): what the state is told of the
// place it's in, and two sets of values that start out empty.
#include <types.h>

#include "gflib3/Unk_239a418.h"

void Unk_ff83d0(void* self, void* allocator, void* object, u64 view);

// Two groups of numbers.
struct Unk_ff42a0_First {
    void Unk_Set(u64 first, u64 second, u64 third) {
        field_10 = third;
        field_8 = second;
        field_0 = first;
    }

    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
};
struct Unk_ff42a0_Second {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
// Both groups, if there are any.
struct Unk_ff42a0_Values {
    bool field_0;
    Unk_ff42a0_First field_8;
    Unk_ff42a0_Second field_20;
};
PKMN_OFFSET_ASSERT(Unk_ff42a0_Values, field_20, 0x20);
struct Unk_ff42a0_Source {
    virtual Unk_ff42a0_Values vf0();
};

struct Unk_2406410_60 {
    virtual void vf60_0();
};
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

class Unk_2406410 : public Unk_239a418, public Unk_2406410_60 {
public:
    // What 0x7100ff83d0 makes: three texts and what they're for.
    struct Unk_Texts {
        Unk_Texts(void* self, void* allocator, void* object, u64 view) {
            Unk_ff83d0(self, allocator, object, view);
        }

        u8 _0[0x190];
    };
    struct Unk_Values {
        Unk_ff42a0_First field_0;
        Unk_ff42a0_Second field_18;
        bool field_38 = false;
    };
    struct Unk_More {
        u64 field_0[21];
    };

    Unk_2406410(bool a1, void* a2, u64 a3, void* a4);
    Unk_2406410(bool a1, bool a2, void* a3, u64 a4, void* a5);
    ~Unk_2406410() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();

    bool field_68;
    bool field_69;
    bool field_6a;
    u64 field_70;
    u64 field_78;
    Unk_Texts field_80;
    Unk_Values field_210;
    Unk_More field_250;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2406410, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2406410, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2406410, field_250, 0x250);
static_assert(sizeof(Unk_2406410) == 0x2f8, "Unk_2406410");

// 0x7100ff42a0
Unk_2406410::Unk_2406410(bool a1, void* a2, u64 a3, void* a4)
    : field_68(a1),
      field_69(true),
      field_6a(false),
      field_70(0),
      field_78(0),
      field_80(&field_80,
               field_8,
               Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(
                   *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a2))),
               a3),
      field_250() {
    Unk_ff42a0_Values values = static_cast<Unk_ff42a0_Source*>(a4)->vf0();
    if (values.field_0) {
        field_210.field_0.Unk_Set(values.field_8.field_0, values.field_8.field_8,
                                  values.field_8.field_10);
        field_210.field_18 = values.field_20;
        values.field_0 = false;
    }
}

// 0x7100ff4430
Unk_2406410::Unk_2406410(bool a1, bool a2, void* a3, u64 a4, void* a5)
    : field_68(a1),
      field_69(a2),
      field_6a(false),
      field_70(0),
      field_78(0),
      field_80(&field_80,
               field_8,
               Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(
                   *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a3))),
               a4),
      field_250() {
    Unk_ff42a0_Values values = static_cast<Unk_ff42a0_Source*>(a5)->vf0();
    if (values.field_0) {
        field_210.field_0.Unk_Set(values.field_8.field_0, values.field_8.field_8,
                                  values.field_8.field_10);
        field_210.field_18 = values.field_20;
        values.field_0 = false;
    }
}
