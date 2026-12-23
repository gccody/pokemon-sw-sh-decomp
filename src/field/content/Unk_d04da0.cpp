// Scope: common
//
// Unk_d04da0_Object (vtable 0x71023e6d98, named Unk_23e6d88 after it), one of
// the objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h,
// where it is declared by its size only), on Unk_23dd0b8 (vtable
// 0x71023dd0c8, claimed here from the generators with its base, Unk_23dc940):
// its constructor, its destructors and thunks, its slots 13 and 19, and two
// functions other TUs call. Its type getter and slots 29 and 30 are
// Unk_23e6d88's (generated): the same class under its vtable's name.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "contents/common/cast.h"
#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// claims Unk_23dd0b8
class Unk_23dd0b8 : public Unk_23dc940 {
public:
    // Its type, whose parent is Unk_23dc940's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c70100 (not decompiled): reads the table too.
    Unk_23dd0b8(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: inlined into the destructors of the class below, which then
    // tail-call Unk_23dc940's.
    ~Unk_23dd0b8() override {}
    // 0x7100c71830
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Its key function: its vtable, type getter and their thunks are emitted
    // here.
    void vf8() override;
    // 0x7100c70a70 (not decompiled): its own slot.
    virtual void vf47();

    // Read from the table by the constructor: a word, vectors (x, y and z
    // in q registers) and two floats.
    u32 field_390;
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    float32x4_t field_3c0;
    f32 field_3d0;
    float32x4_t field_3e0;
    f32 field_3f0;
    // Its own +0x50 destructor thunks (0x450 less 0x50) land their adjusted
    // `this` on this vector and address the members from it.
    float32x4_t field_400;
    // Zeroed by the constructor (`str xzr, [x20, #0x410]`). Spelled out, not
    // in an array: the +0x50 destructor thunks of the class below land their
    // adjusted `this` here and address the members from it.
    u64 field_410;
    std::vector<u64, Unk_23c1a68_Allocator<u64>> field_418;
    u64 field_448;
};
static_assert(sizeof(Unk_23dd0b8) == 0x450, "Unk_23dd0b8");
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_448, 0x448);

// 0x7100c70cb0
void Unk_23dd0b8::vf8() {
    field_418.clear();
}

// Its slot 13 (0x7100c70840, not decompiled), with the parameters the slot
// has: Unk_23dc940's version (0x7100c628d0) stores the last two at +0x2a8 and
// +0x348. A free function: Unk_23dc940.h declares vf13 without them.
bool Unk_c70840(Unk_23dd0b8* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348);

// The class slot 19 looks for, as it uses it: its type is on Unk_23dd820's,
// whose getter is out of line (0x71013b1c90). Declared on Unk_23c1a68, not on
// Unk_23dc940: its slot 14 gives a flag (Unk_23dc940.h has it return a u8).
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23e4758 : public Unk_23c1a68 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }

    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
};

// The type getter of the objects Unk_d05060 looks for (0x71013f67a0, not
// decompiled).
struct Unk_27f0388 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The field objects Unk_d05060 looks for, as it uses them.
class Unk_13f67a0_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_27f0388::Unk_GetType(); }

    u8 _1a8[0x390 - 0x1a8];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_13f67a0_Object, field_390, 0x390);

// 0x7100d5fbb0 (not decompiled): what Unk_d05060 gives for the object it
// found (or null).
Unk_239a418_Ref<Unk_239a418> Unk_d5fbb0(Unk_13f1360_Object* object);

// The two singletons Unk_d05120 reads, as it uses them: an object each, held
// by a reference while the second is asked about field_448.
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);

extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The second singleton's object, taken while the first's is held.
static Unk_239a418_Ref<Unk_239a418> Unk_HeldObject() {
    Unk_239a418_Ref<Unk_239a418> manager = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// 0x710135a1a0, not decompiled.
bool Unk_135a1a0(Unk_239a418* object, u64 value);

// Its vtable, D0 (0x7100d052e0) and thunks (0x7100d05390/0x7100d05430 for
// +0x48, 0x7100d054f0/0x7100d05590 for +0x50) are emitted with its key
// function, vf19.
class Unk_d04da0_Object : public Unk_23dd0b8 {
public:
    Unk_d04da0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d04da0_Object() override {}
    void vf19() override;

    // 0x7100d05060
    Unk_239a418_Ref<Unk_239a418> Unk_d05060();
    // 0x7100d05120
    bool Unk_d05120();

    // Whether the object field_450's handle holds is alive.
    bool Unk_IsAlive() const {
        return field_450.m_ptr != nullptr && field_450.m_ptr->field_54.load() != 0;
    }
    Unk_239a418_Ref<Unk_239a418_Handle> field_450;
    u8 field_458;
    u8 field_459;
};
static_assert(sizeof(Unk_d04da0_Object) == 0x460, "Unk_d04da0_Object");
PKMN_OFFSET_ASSERT(Unk_d04da0_Object, field_450, 0x450);

// 0x7100d04da0
Unk_d04da0_Object::Unk_d04da0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dd0b8(allocator, field_78, arg->GetPointer<Unk_Table>(4)), field_458(0), field_459(0) {
    field_378 |= 0x2000;
}

// 0x7100d04e30: slot 13, as a free function (Unk_23dc940.h declares vf13
// without its parameters): the base's.
bool Unk_d04e30(Unk_d04da0_Object* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    return Unk_c70840(self, arg, first, second, third, field_2a8, field_348);
}

// 0x7100d04f50: the base's slot 19; then, while field_450's object is alive
// and says so (its slot 14), its field_b0 is taken and field_c0 set.
void Unk_d04da0_Object::vf19() {
    Unk_23dd0b8::vf19();
    if (!Unk_IsAlive())
        return;
    Unk_23e4758* object = nullptr;
    if (field_450.m_ptr != nullptr)
        object =
            Unk_DynamicCast<Unk_23e4758>(reinterpret_cast<Unk_239a498*>(field_450.m_ptr->field_60));
    if (!object->vf14())
        return;
    field_b0 = object->field_b0;
    field_c0 = 1;
}

// NON_MATCHING: block layout: the original sets x8 before the null return and
// duplicates the loop's tail branch; this one shares it (188 vs 184 bytes).
// 0x7100d05060: what Unk_d5fbb0 gives for the first field object of the
// manager's that is an Unk_13f67a0_Object with this object's field_1f0 and
// isn't gone (for null when there is none).
Unk_239a418_Ref<Unk_239a418> Unk_d04da0_Object::Unk_d05060() {
    u64 key = field_1f0;
    for (Unk_13f1360_Object*& object : Unk_27d6158->field_b0) {
        Unk_13f67a0_Object* found = object->Unk_Cast<Unk_13f67a0_Object>();
        if (found != nullptr && found->field_390 == key && !object->vf17())
            return Unk_d5fbb0(found);
    }
    return Unk_d5fbb0(nullptr);
}

// 0x7100d05120: whether the second singleton's object has field_448 (when it
// isn't the empty name's hash), and, when field_458 is set, field_450's object
// is alive.
bool Unk_d04da0_Object::Unk_d05120() {
    u64 hash = field_448;
    if (hash != Unk_5cfaf0_Name::Hash("")) {
        Unk_239a418_Ref<Unk_239a418> object = Unk_HeldObject();
        if (!Unk_135a1a0(object.m_ptr, hash))
            return false;
    }
    if (field_458 && !Unk_IsAlive())
        return false;
    return true;
}
