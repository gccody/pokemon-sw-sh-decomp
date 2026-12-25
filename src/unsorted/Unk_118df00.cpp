// Scope: common
//
// Makes the camp's tent: its model from the unit objects' pack, placed on one side or the other,
// and its shape (0x710118df00).
// Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_2419800.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_118cdd0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// Three words and a reference, set together: a name.
struct Unk_241e360_Field490;

// The classes of src/contents/pokecamp/source/Unk_119da60.cpp.
class Unk_241e360 : public Unk_2419800 {
public:
    Unk_241e360(void* model, void* config, u64 allocator, void* file)
        : Unk_2419800(model, config, allocator, file), field_490("object") {}
    void vf15(const Unk_23c1b18_Context& context) override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_119e5f0(const Unk_241e360_Field490& value);

    Unk_5b4150_Name field_490;
};
PKMN_SIZE_ASSERT(Unk_241e360, 0x4b0);

class Unk_241e1f8 : public Unk_241e360 {
public:
    Unk_241e1f8(void* model, void* config, u64 allocator, void* file)
        : Unk_241e360(model, config, allocator, file) {}
    bool vf21(void* a1) override;
    const Unk_239a418_Type* vf_type() override;
};

class Unk_23c1480 : public Unk_236d3d8 {};

void* Unk_1133c30_call(u32 kind);
Unk_23f4660_Name Unk_9bb100(const char* path);
Unk_23f4660_Name Unk_957d70(const char* path);
Unk_23f4660_Name Unk_118e480(const char* path);

class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <>
Unk_241e1f8* Unk_59bee0<Unk_241e1f8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_241e1f8>& tag);
void Unk_119de70(u64 object, bool side);

struct Unk_115f260_Arg;
Unk_241b710_Self* Unk_115f260(Unk_115f260_Arg* arg, Unk_239a418_Allocator* allocator);
void Unk_1164020(Unk_241b710_Self* self, const u64& key, const Unk_241b710_Vec& position, f32 size);
struct Unk_1164120;
void Unk_1164120_setFieldb8(Unk_1164120* self, f32 value);
void Unk_11644f0(Unk_241b710_Self* self, Unk_241b710_Callable other);
struct Unk_1164140;
struct Unk_1164140_arg1;
void Unk_1164140_set(Unk_1164140* self, const Unk_1164140_arg1* value);
extern const Unk_241b710_Vec Unk_1f07ae0;

#pragma GCC visibility push(hidden)
struct Unk_1191cd0_arg1;
bool Unk_1191cd0_call(void* storage, const Unk_1191cd0_arg1* value);
void Unk_1191d00_update();
void Unk_1191d10_update();
void Unk_1191d20_update();
#pragma GCC visibility pop

// The tent's object: whether it's placed, and where.
struct Unk_118df00_Tent {
    u8 _0[0xc0];
    bool field_c0;
    u8 _c1[0xf];
    Unk_241b710_Vec field_d0;
};
PKMN_OFFSET_ASSERT(Unk_118df00_Tent, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_118df00_Tent, field_d0, 0xd0);

inline Unk_241b710_Callable Unk_118df00_Test() {
    Unk_241b710_Callable callable;
    callable.field_0.field_0 =
        reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_1191cd0_call);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1191d00_update);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_1191d10_update);
    callable.field_0.field_18 = reinterpret_cast<u64>(&Unk_1191d20_update);
    return callable;
}

// 0x710118df00
Unk_239a418_Ref<Unk_239a418> Unk_118df00(Unk_118cdd0_Self* self, bool side) {
    Unk_239a418_Ref<Unk_239a418> tent = Unk_1157620(self->field_58, 3);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(Unk_1133c30_call(0x10));
    {
        Unk_23c1480 file;
        Unk_5dd790_Request(file, Unk_9bb100("bin/archive/field/model/unit_obj_tent01.gfpak"),
                           allocator);
        Unk_23f4660_Name model =
            Unk_957d70("bin/field/model/unit_obj/unit_obj_tent01/unit_obj_tent01.gfbmdl");
        Unk_23f4660_Name config =
            Unk_118e480("bin/field/model/unit_obj/unit_obj_tent01/unit_obj_tent01.gfbanmcfg");
        Unk_239a418* owner = tent.m_ptr;
        Unk_241e1f8* object = Unk_New().Create<Unk_241e1f8>(
            allocator, &model, &config, reinterpret_cast<u64>(allocator), &file);
        Unk_5d99d0(owner, Unk_118cdd0_Hold<Unk_23c1b18>(reinterpret_cast<Unk_23c1b18*>(object)));
        object->Unk_119e5f0(reinterpret_cast<const Unk_241e360_Field490&>(
            static_cast<const Unk_5b4150_Name&>(Unk_5b4150_Name("tent"))));
    }
    if (Unk_241e1f8* object = Unk_59bee0<Unk_241e1f8>(reinterpret_cast<Unk_27771c8*>(tent.m_ptr),
                                                      Unk_59bee0_Tag<Unk_241e1f8>()))
        Unk_119de70(reinterpret_cast<u64>(object), side);
    Unk_118df00_Tent* placed = reinterpret_cast<Unk_118df00_Tent*>(tent.m_ptr);
    placed->field_d0.v = float32x4_t{1.5f, 1.5f, 1.5f, 0.0f};
    placed->field_c0 = true;
    Unk_239a418* owner = tent.m_ptr;
    Unk_241b710_Self* shape =
        Unk_115f260(static_cast<Unk_115f260_Arg*>(Unk_AddressOf(Unk_New())), owner->field_8);
    Unk_5d99d0(owner, Unk_118cdd0_Hold<Unk_23c1b18>(reinterpret_cast<Unk_23c1b18*>(shape)));
    Unk_1164020(shape, Unk_5b4150_Name("wait").field_0, Unk_1f07ae0, 225.0f);
    {
        Unk_5b4150_Name name("tent");
        Unk_1164140_set(reinterpret_cast<Unk_1164140*>(shape),
                        reinterpret_cast<const Unk_1164140_arg1*>(&name));
    }
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(shape), 3.4028235e+38f);
    Unk_11644f0(shape, Unk_118df00_Test());
    return tent;
}
