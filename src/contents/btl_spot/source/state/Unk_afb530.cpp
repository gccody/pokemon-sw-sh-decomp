// Scope: common
// A class of game/btl_spot on gflib3's object (vtable 0x71023cd4b8), on
// Unk_23f4318 (src/unsorted/Unk_23f43c8.h): a hashed name, three references,
// and an object it owns while something runs, timed from its start. Its
// destructor is its key function: its vtables are emitted here (vf_type and
// its thunks are in src/unsorted/types/Unk_afbc90.cpp). Placeholder names:
// rename once the class is known.
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// Its base, as in src/unsorted/Unk_23f43c8.h, with its constructor.
class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_23f4318(void*);  // 0x7100e7c210
    ~Unk_23f4318() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};
static_assert(sizeof(Unk_23f4318) == 0x60, "Unk_23f4318");

// What it owns while it runs, 0xc bytes (allocated with alignment 4): made
// with a value (4 here), destroyed out of line. Its leaf getters
// (src/unsorted/leaf/Unk_139ea50.cpp) take it as placeholder structs of
// their own.
class Unk_13a10f0 {
public:
    explicit Unk_13a10f0(u32 field_0);  // 0x71013a10f0
    ~Unk_13a10f0();                     // 0x71013a1100
    void Unk_13a1150();

    u32 field_0;
    u32 field_4;
    u32 field_8;
};
static_assert(sizeof(Unk_13a10f0) == 0xc, "Unk_13a10f0");

struct Unk_13a11f0;
struct Unk_13a1200;
bool Unk_13a11f0_check(const Unk_13a11f0* self);
u32 Unk_13a1200_getField8(const Unk_13a1200* self);

// What its third reference leads to (0x7100ac4880 looks it up from the
// reference). Its functions are free placeholders on the struct its leaf
// getter (src/unsorted/leaf/Unk_ab97a0.cpp) takes.
struct Unk_abc650;
Unk_abc650* Unk_ac4880(void* ref);
void Unk_abc3e0(void*);
void Unk_abc460(Unk_abc650* self, u32 arg);
u32 Unk_abc650_getField68(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418> Unk_abcbd0(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418> Unk_abcc20(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418> Unk_abcc70(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418> Unk_abccc0(const Unk_abc650* self);

// When the owned object was made, and how long it has run (nanoseconds).
struct Unk_27d7af0_Time {
    s64 field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27d7af0_Time, field_8, 0x8);

extern Unk_27d7af0_Time Unk_27d7af0 __attribute__((visibility("hidden")));

// What Unk_afba60 gives: whether the owned object finished (and was let go),
// then whether it ended in state 2 (set only when it finished). Its
// constructor sets only the first: the original returns whatever its
// register held as the second (an aggregate initialiser would zero it).
struct Unk_afba60_Result {
    Unk_afba60_Result() : field_0(false) {}

    bool field_0;
    bool field_1;
};
static_assert(sizeof(Unk_afba60_Result) == 0x2, "Unk_afba60_Result");

class Unk_23cd4a8 : public Unk_23f4318 {
public:
    Unk_23cd4a8(void* a1);
    ~Unk_23cd4a8() override;
    const Unk_239a418_Type* vf_type() override;

    // 0x7100afb5b0 (Unk_afb5b0_call, src/unsorted/leaf/Unk_afb5b0.cpp, is
    // its copy there): the default hash, then the third reference's object.
    void Unk_afb5b0() {
        field_68 = 0xdb3043b95cd0f137;
        if (void* object = Unk_ac4880(&field_80))
            Unk_abc3e0(object);
    }

    void Unk_afb600(const Unk_239a418_Ref<Unk_239a418>& ref);
    Unk_239a418_Ref<Unk_239a418> Unk_afb660() const;
    void Unk_afb680(const Unk_239a418_Ref<Unk_239a418>& ref);
    Unk_239a418_Ref<Unk_239a418> Unk_afb6e0() const;
    void Unk_afb700(const Unk_239a418_Ref<Unk_239a418>& ref);
    Unk_239a418_Ref<Unk_239a418> Unk_afb760() const;
    void Unk_afb780(const char* name);
    void Unk_afb7d0(u32 arg);
    u32 Unk_afb810();
    Unk_239a418_Ref<Unk_239a418> Unk_afb840();
    Unk_239a418_Ref<Unk_239a418> Unk_afb880();
    Unk_239a418_Ref<Unk_239a418> Unk_afb8c0();
    Unk_239a418_Ref<Unk_239a418> Unk_afb900();
    bool Unk_afb940();
    Unk_afba60_Result Unk_afba60();

    Unk_239a418_Allocator* field_60;
    u64 field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    std::unique_ptr<Unk_13a10f0, Unk_23f4660_Deleter> field_88;
};
static_assert(sizeof(Unk_23cd4a8) == 0xa8, "Unk_23cd4a8");
PKMN_OFFSET_ASSERT(Unk_23cd4a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cd4a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23cd4a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23cd4a8, field_88, 0x88);

// 0x7100afb530
Unk_23cd4a8::Unk_23cd4a8(void* a1) : Unk_23f4318(a1), field_60(field_8) {
    Unk_afb5b0();
}

// 0x7100afbb30, 0x7100afbbe0 (D0), thunks 0x7100afbca0/0x7100afbd50 (+0x48)
// and 0x7100afbe20/0x7100afbed0 (+0x50)
Unk_23cd4a8::~Unk_23cd4a8() {}

// 0x7100afb600
void Unk_23cd4a8::Unk_afb600(const Unk_239a418_Ref<Unk_239a418>& ref) {
    field_78 = ref;
}

// 0x7100afb660
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb660() const {
    return field_78;
}

// 0x7100afb680
void Unk_23cd4a8::Unk_afb680(const Unk_239a418_Ref<Unk_239a418>& ref) {
    field_80 = ref;
}

// 0x7100afb6e0
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb6e0() const {
    return field_80;
}

// 0x7100afb700
void Unk_23cd4a8::Unk_afb700(const Unk_239a418_Ref<Unk_239a418>& ref) {
    field_70 = ref;
}

// 0x7100afb760
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb760() const {
    return field_70;
}

// 0x7100afb780
void Unk_23cd4a8::Unk_afb780(const char* name) {
    field_68 = Unk_5cfaf0_Name::Hash(name);
}

// 0x7100afb7d0
void Unk_23cd4a8::Unk_afb7d0(u32 arg) {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        Unk_abc460(object, arg);
}

// 0x7100afb810
u32 Unk_23cd4a8::Unk_afb810() {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        return Unk_abc650_getField68(object);
    return 0;
}

// 0x7100afb840
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb840() {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        return Unk_abcbd0(object);
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100afb880
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb880() {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        return Unk_abcc20(object);
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100afb8c0
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb8c0() {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        return Unk_abcc70(object);
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100afb900
Unk_239a418_Ref<Unk_239a418> Unk_23cd4a8::Unk_afb900() {
    if (Unk_abc650* object = Unk_ac4880(&field_80))
        return Unk_abccc0(object);
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100afb940
bool Unk_23cd4a8::Unk_afb940() {
    if (field_88)
        return false;
    field_88 = Unk_2771620_MakeUnique<Unk_13a10f0>(field_8, 4);
    Unk_27d7af0.field_0 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return true;
}

// 0x7100afba60
Unk_afba60_Result Unk_23cd4a8::Unk_afba60() {
    Unk_afba60_Result result;
    if (!field_88)
        return result;
    field_88->Unk_13a1150();
    Unk_27d7af0.field_8 =
        nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0 - Unk_27d7af0.field_0;
    if (static_cast<f64>(Unk_27d7af0.field_8) / 1000000000.0 < 1.0)
        return result;
    if (!Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(field_88.get())))
        return result;
    result.field_1 =
        Unk_13a1200_getField8(reinterpret_cast<const Unk_13a1200*>(field_88.get())) == 2;
    field_88.reset();
    result.field_0 = true;
    return result;
}
