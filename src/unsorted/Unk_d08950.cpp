// Scope: common
// The constructor and the start (slot 13) of Unk_23e7750, a wild Pokémon that walks about
// (field::content::HaxeSymbolPokemonObject's functions read it: src/field/content/
// Unk_debce0_Owner.h, Unk_decfa0_Owner.h). Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <atomic>
#include <memory>
#include <vector>

#include <types.h>

#include "field/content/HaxeSymbolPokemonObject.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_e371e0_Settings.h"

struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};
class Unk_23dcdd0;

// A handle to a sound's object (src/unsorted/Unk_793990.h).
class Unk_23a8158 final {
public:
    Unk_23a8158() {}
    virtual ~Unk_23a8158() {}

    Unk_d0c0_String field_8;
};
PKMN_SIZE_ASSERT(Unk_23a8158, 0x10);
// Names it (src/unsorted/Unk_793d10.cpp).
bool Unk_793d10(Unk_23a8158* self, const Unk_5cfaf0_Name& name);
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);

// How many of them there are, and the number the next one gets.
struct Unk_27e0720_Data {
    u8 _0[0x50];
    s32 field_50;
    u8 _54[0x4];
    s32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27e0720_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27e0720_Data, field_58, 0x58);
extern Unk_27e0720_Data* Unk_27e0720;

struct Unk_5cbe20 {
    static const Unk_239a418_Type* Unk_GetType();
};
// What moves it: the members are Unk_5cbe20's (src/gflib3/Unk_5cbe20.h), as they are used here.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    bool field_60;
    float32x4_t field_70;
    u8 _80[0x1b0 - 0x80];
    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u8 _60[0x1b0 - 0x60];
    bool field_1b0;
    u8 _1b1[0x218 - 0x1b1];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399268, field_218, 0x218);

// An object as a T, or null when it isn't one: through its +0x50 interface.
template <class T>
inline T* Unk_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return static_cast<T*>(object);
    }
    return nullptr;
}

// What was asked for: the handle of what came of it.
struct Unk_d08ff0_Request : Unk_239a418 {
    // The object, kept alive while it's looked at.
    template <class T>
    T* Unk_Locked() const {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = field_80;
        if (handle.m_ptr == nullptr)
            return nullptr;
        return Unk_Cast<T>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
    }

    u8 _60[0x80 - 0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d08ff0_Request, field_80, 0x80);

// Its base (its constructor is 0x7100d4e390), with its bases' slots and members.
struct Unk_d4e390_Object_0 {
    virtual ~Unk_d4e390_Object_0();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13(void* arg,
                      Unk_239a418_Ref<Unk_239a418> first,
                      Unk_239a418_Ref<Unk_239a418> second,
                      Unk_239a418_Ref<Unk_239a418> third,
                      u64 field_2a8,
                      u64 field_348);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74(bool);
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48 - 0x10];
};
struct Unk_d4e390_Object_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_d4e390_Object_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_d4e390_Object : Unk_d4e390_Object_0, Unk_d4e390_Object_48, Unk_d4e390_Object_50 {
    Unk_d4e390_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d4e390_Object();
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> first,
              Unk_239a418_Ref<Unk_239a418> second,
              Unk_239a418_Ref<Unk_239a418> third,
              u64 field_2a8,
              u64 field_348) override;

    u8 _58[0xa0 - 0x58];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its position
    bool field_c0;
    u8 _c1[0x1f8 - 0xc1];
    Unk_239a418_Allocator* field_1f8;
    u8 _200[0x208 - 0x200];
    void* field_208[3];  // its parts: a vector of references
    u8 _220[0x238 - 0x220];
    bool field_238;
    u8 _239[0x2a0 - 0x239];
    f32 field_2a0;
    u8 _2a4[0x2a8 - 0x2a4];
    u64 field_2a8;
    void* field_2b0;
    u8 _2b8[0x350 - 0x2b8];
    Unk_d08ff0_Request* field_350;
    u8 _358[0x378 - 0x358];
    u32 field_378;
    u8 _37c[0x4d8 - 0x37c];
    s32 field_4d8;
    f32 field_4dc;
    u8 _4e0[0x514 - 0x4e0];
    f32 field_514;
    u8 _518[0x890 - 0x518];
};
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_514, 0x514);
PKMN_SIZE_ASSERT(Unk_d4e390_Object, 0x890);

struct Unk_23e7750 : Unk_d4e390_Object {
    Unk_23e7750(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                Unk_ccb8c0_Arg* arg);
    ~Unk_23e7750();
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> first,
              Unk_239a418_Ref<Unk_239a418> second,
              Unk_239a418_Ref<Unk_239a418> third,
              u64 field_2a8,
              u64 field_348) override;
    void Unk_SetMove(const Unk_23c1a68_Vec& move, f32 speed);

    s32 field_890 = 0;
    s32 field_894 = 0;
    Unk_cdd480_Entry field_898;
    Unk_e37ec0_Entry field_8f0;
    Unk_e371e0_Areas field_a70;
    Unk_d08ff0_Request* field_b10 = nullptr;
    s32 field_b18 = 0;
    s32 field_b1c = 0;
    bool field_b20 = true;
    bool field_b21 = false;
    bool field_b22 = false;
    s32 field_b24 = 0;
    Unk_23c1a68_Vec field_b30 = {};
    Unk_23c1a68_Vec field_b40 = {};
    Unk_23c1a68_Vec field_b50 = {float32x4_t{1.0f, 1.0f, 1.0f, 0.0f}};
    u64 field_b60 = 0xcbf29ce484222645;
    u64 field_b68 = 0xcbf29ce484222645;
    u8 field_b70[0x40] = {};
    bool field_bb0 = false;
    s32 field_bb4 = 0;  // its number
    bool field_bb8 = false;
    bool field_bb9 = true;
    bool field_bba = false;
    bool field_bbb = false;
    std::unique_ptr<Unk_23a8158, Unk_23f4660_Deleter> field_bc0;
    s32 field_be0 = 0;
    Unk_5cfaf0_Name field_be8 = "Waist";
    f32 field_c08 = 1.0f;
    bool field_c0c = false;
    bool field_c0d = false;
    Unk_239a418_Ref<Unk_239a418_Handle> field_c10;
    field::content::HaxeSymbolPokemonObject field_c18;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_bb4, 0xbb4);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_c18, 0xc18);

// 0x7100d08950
Unk_23e7750::Unk_23e7750(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         Unk_ccb8c0_Arg* arg)
    : Unk_d4e390_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))) {
    vf74(false);
    field_bb4 = Unk_27e0720->field_58;
    Unk_27e0720->field_58 = (Unk_27e0720->field_58 + 1) % 2;
    field_bc0 = Unk_2771620_MakeUnique<Unk_23a8158>(allocator);
    Unk_793d10(field_bc0.get(), "SymbolEncount");
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(this), 0x538b73ebb59bd5b, -1);
    ++Unk_27e0720->field_50;
    field_378 |= 0x80000;
}

struct Unk_27771c8;
class Unk_23a0708;
template <typename>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T>&);
void Unk_672070(void* model, float32x4_t scale);
struct Unk_c63670;
void Unk_c63670_set(const Unk_c63670*, bool);
struct Unk_c71c40_Match {
    void* field_0;
};
void Unk_c71c40(Unk_27771c8*, const Unk_c71c40_Match&);
Unk_d08ff0_Request* Unk_d0c5d0(void* self, void* allocator, void* arg, void* kind);
class Unk_23c1b18;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_c73370(void* request, void* move, f32 speed);
void Unk_c73490(void* request, bool);
void Unk_d09bb0(void* self, void* move, f32 speed);
void Unk_cef0b0(void* self);
struct Unk_deb970_Owner;
void Unk_deb990(field::content::HaxeSymbolPokemonObject*, Unk_deb970_Owner*);
void Unk_dee680(void*, u64);
struct Unk_d4fb90;
struct Unk_d4fba0;
u32 Unk_d4fb90_getField5bc(const Unk_d4fb90* self);
u16 Unk_d4fba0_getField5c0(const Unk_d4fba0* self);
struct Unk_e36fb0_Self;
const Unk_Table* Unk_e36fb0(const Unk_e36fb0_Self* self, u32 key, u16 subkey);
template <class T>
bool Unk_61a530(Unk_239a498*);
class Unk_23ea168;

// As src/unsorted/Unk_13ca950.h: the insertion of a reference into a vector of them.
struct Unk_13ca950_T {
    void* f0;
};
using Unk_13ca950_Vector = std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>;
extern template Unk_13ca950_Vector::iterator Unk_13ca950_Vector::insert(const_iterator,
                                                                        Unk_13ca950_T&&);
inline void Unk_13ca950_Insert(void* vector, void* position, void* reference) {
    static_cast<Unk_13ca950_Vector*>(vector)->insert(
        reinterpret_cast<const Unk_13ca950_Vector::const_iterator&>(position),
        std::move(*static_cast<Unk_13ca950_T*>(reference)));
}

// The component that moves it (src/unsorted/virtual/Unk_d0ca80.cpp).
class alignas(16) Unk_23e7a38 : public Unk_239a418 {
public:
    Unk_23e7a38();
    virtual void vf7();
    virtual void vf8();

    u8 _60[0x10];
    Unk_23e7750* field_70;
    u8 _78[0xb0 - 0x78];
};
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_70, 0x70);
extern template Unk_23e7a38* Unk_New::Create<Unk_23e7a38>(Unk_239a418_Allocator*);

// What the global holds, as this uses it.
class Unk_d08ff0_Save : public Unk_239a418 {
public:
    u8 _60[0x798 - 0x60];
    const Unk_e36fb0_Self* field_798;
};
PKMN_OFFSET_ASSERT(Unk_d08ff0_Save, field_798, 0x798);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_d08ff0_Save> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// The field's objects.
struct Unk_d08ff0_Object {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_d08ff0_Object** field_b0;
    Unk_d08ff0_Object** field_b8;
};
extern Unk_27d6158_Data* Unk_27d6158;

// As src/unsorted/lifted/Unk_d09940.cpp.
inline void Unk_23e7750::Unk_SetMove(const Unk_23c1a68_Vec& move, f32 speed) {
    Unk_239a418_Handle* handle = field_350->field_80.m_ptr;
    static_cast<Unk_239a458&>(*handle).vf4();
    Unk_23991b0* mover = Unk_Cast<Unk_23991b0>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    static_cast<Unk_239a458&>(*handle).vf5();
    const bool shown = mover->field_60;
    const float32x4_t place = mover->field_70;
    const u32 mask = mover->field_1b0;
    const float32x4_t turned = Unk_Rotate(move.field_0, field_a0);
    Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(this), turned, mask, speed);
    mover->field_60 = shown;
    mover->field_1b0 = mask;
    mover->field_70 = place;
    field_514 = speed;
    field_b40 = move;
}

template <class T>
inline void* Unk_Temp(T&& value) {
    return &value;
}
inline Unk_d08ff0_Request* Unk_Ask(Unk_23e7750* self, u32 kind) {
    Unk_d08ff0_Request* part =
        Unk_d0c5d0(Unk_Temp(Unk_New()), self->field_8, &self->field_2a8, &kind);
    Unk_239a418_Ref<Unk_d08ff0_Request> held(part);
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(
                   static_cast<const Unk_239a418_Ref<Unk_d08ff0_Request>&>(
                       Unk_239a418_Ref<Unk_d08ff0_Request>(std::move(held)))));
    return part;
}

// 0x7100d08ff0
bool Unk_23e7750::vf13(void* arg,
                       Unk_239a418_Ref<Unk_239a418> first,
                       Unk_239a418_Ref<Unk_239a418> second,
                       Unk_239a418_Ref<Unk_239a418> third,
                       u64 a5,
                       u64 a6) {
    if (!Unk_d4e390_Object::vf13(arg, first, second, third, a5, a6))
        return false;
    const s32 kept = field_894;
    if (Unk_23a0708* model = Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(this), {}))
        Unk_672070(model, field_b50.field_0);
    {
        if (kept != 0) {
            field_bb8 = true;
            Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(this), true);
        } else {
            f32 height = 0.0f;
            switch (field_a70.field_10) {
                case 0:
                case 3:
                    field_bb8 = true;
                    field_2a0 = field_8f0.field_98;
                    break;
                case 1:
                    height = field_8f0.field_9c;
                    break;
                case 2:
                    height = field_8f0.field_a0;
                    break;
            }
            if (!field_b21) {
                float32x4_t position = field_b0;
                position[1] += height;
                field_c0 = true;
                field_b0 = position;
            }
        }
        Unk_23c1a68_Vec move;
        f32 speed = 0.0f;
        if (kept != 0) {
            move = {};
        } else {
            move = reinterpret_cast<const Unk_23c1a68_Vec&>(field_8f0.field_150);
            speed = field_8f0.field_a8;
        }
        if (!(speed > 0.0f))
            speed = field_514;
        if (field_4d8 == 1)
            Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(this), move.field_0, 0x40000, speed);
        Unk_SetMove(move, speed);
    }
    {
        Unk_23c1a68_Vec turn;
        f32 speed = 0.0f;
        if (kept != 0) {
            turn = {};
        } else {
            turn = reinterpret_cast<const Unk_23c1a68_Vec&>(field_8f0.field_160);
            speed = field_8f0.field_a4;
        }
        if (!(speed > 0.0f))
            speed = field_4dc;
        Unk_c71c40(reinterpret_cast<Unk_27771c8*>(this), Unk_c71c40_Match{&field_2b0});
        field_2b0 = nullptr;
        field_b10 = Unk_Ask(this, 2);
        Unk_c73370(field_b10, &turn, speed);
        if (field_bb0)
            Unk_c73490(field_b10, false);
        else
            Unk_c73490(field_b10, true);
        Unk_2399268* turner = nullptr;
        if (field_b10->field_80.m_ptr != nullptr)
            turner = Unk_Cast<Unk_2399268>(
                reinterpret_cast<Unk_239a498*>(field_b10->field_80.m_ptr->field_60));
        turner->field_1b0 = false;
        turner->field_218 = true;
        Unk_d09bb0(this, &turn, speed);
    }
    Unk_cef0b0(this);
    if (field_1f8 != nullptr) {
        Unk_23e7a38* part = Unk_New().Create<Unk_23e7a38>(field_1f8);
        if (part != nullptr)
            static_cast<Unk_239a458*>(part)->vf4();
        part->field_70 = this;
        part->vf8();
        void* begin = field_208[0];
        {
            Unk_239a418_Ref<Unk_23e7a38> copy(part);
            Unk_13ca950_Insert(field_208, begin, &copy);
        }
        static_cast<Unk_239a458&>(*part).vf5();
    }
    if (field_890 != 0) {
        Unk_deb990(&field_c18, reinterpret_cast<Unk_deb970_Owner*>(this));
        Unk_dee680(Unk_27e0720, reinterpret_cast<u64>(this));
        field_b21 = false;
        field_b24 = 0;
    } else {
        field_238 = false;
        if (field_350 != nullptr) {
            if (Unk_23991b0* mover = field_350->Unk_Locked<Unk_23991b0>())
                mover->field_60 = false;
        }
    }
    Unk_239a418_Ref<Unk_d08ff0_Save> save = Unk_24ba5a8->field_90;
    if (const Unk_Table* table =
            Unk_e36fb0(save.m_ptr->field_798,
                       Unk_d4fb90_getField5bc(reinterpret_cast<const Unk_d4fb90*>(this)),
                       Unk_d4fba0_getField5c0(reinterpret_cast<const Unk_d4fba0*>(this)))) {
        const char* text = table->GetPointer<char>(8) + 4;
        Unk_5cfaf0_Name name(text, strlen(text));
        field_be8.Unk_Take(name);
        field_c08 = table->Get<f32>(0xa, 0.0f);
    }
    if (field_c10.m_ptr == nullptr ||
        field_c10.m_ptr->field_54.load(std::memory_order_acquire) == 0) {
        Unk_27d6158_Data* manager = Unk_27d6158;
        for (Unk_d08ff0_Object **it = manager->field_b0, **end = manager->field_b8; it != end;
             ++it) {
            u64* part = &(*it)->field_50;
            if (Unk_61a530<Unk_23ea168>(reinterpret_cast<Unk_239a498*>(part)) && !(*it)->vf17()) {
                field_c10 =
                    reinterpret_cast<Unk_d08ff0_Object*>(reinterpret_cast<u64>(part) - 0x50)->vf2();
                break;
            }
        }
    }
    return true;
}
