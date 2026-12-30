// Scope: common
// The start (slot 13) of Unk_23e8290 (vtable 0x71023e8290), a wild Pokémon in the field on
// Unk_d4e390_Object. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d4e390.h"

struct Unk_5cbe20 {
    static const Unk_239a418_Type* Unk_GetType();
};
// What turns it: the members are Unk_5cbe20's (src/gflib3/Unk_5cbe20.h), as they are used here.
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);

// What was asked for: the handle of what came of it.
class Unk_d12920_Request : public Unk_239a418 {
public:
    bool Unk_IsAlive() const {
        return field_80 != nullptr && field_80->field_54.load(std::memory_order_acquire) != 0;
    }
    void Unk_SetOn(bool value) const { Unk_LockIf<Unk_2399268>(field_80).m_ptr->field_60 = value; }

    u8 _60[0x20];
    Unk_239a418_Handle* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d12920_Request, field_80, 0x80);

class Unk_23e8290;

// The component that moves it (src/unsorted/Unk_d13af0.cpp).
class alignas(16) Unk_23e85b0 : public Unk_239a418 {
public:
    Unk_23e85b0();
    virtual void vf6();
    virtual void vf7();

    u8 _60[0x10];
    Unk_23e8290* field_70;
    u8 _78[0x120 - 0x78];
};
PKMN_OFFSET_ASSERT(Unk_23e85b0, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_23e85b0, 0x120);
extern template Unk_23e85b0* Unk_New::Create<Unk_23e85b0>(Unk_239a418_Allocator*);

class Unk_23e8290 : public Unk_d4e390_Object {
public:
    ~Unk_23e8290() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> first,
              Unk_239a418_Ref<Unk_239a418> second,
              Unk_239a418_Ref<Unk_239a418> third,
              u64 a5,
              u64 a6) override;

    u8 _890[0x20];
    f32 field_8b0;
    f32 field_8b4;
    u8 _8b8[4];
    f32 field_8bc;
    u8 _8c0[0x10];
    Unk_d12920_Request* field_8d0;
    u8 _8d8[0x28];
    f32 field_900;
    u8 _904[0x8c];
    u8 field_990[0x110];
    Unk_239a418_Ref2<Unk_239a418> field_aa0;
};
PKMN_OFFSET_ASSERT(Unk_23e8290, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_23e8290, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_23e8290, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23e8290, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_23e8290, field_aa0, 0xaa0);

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

struct Unk_27771c8;
struct Unk_c71c40_Match {
    void* field_0;
};
struct Unk_c63670;
class Unk_23c1b18;
void Unk_d10e30(void* self, void* a1, u32 a2, f32 speed);
Unk_d12920_Request* Unk_d0c5d0(void* maker, void* allocator, void* arg, void* kind);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_c73370(void* request, void* move, f32 speed);
void Unk_c74370(void* request, u32 mode);
void Unk_c63670_set(const Unk_c63670*, bool);
void Unk_c71c40(Unk_27771c8*, const Unk_c71c40_Match&);
void* Unk_98eec0(void* maker, void* arg, void* parent);
void Unk_68d630(void* effect, void* name);

template <class T>
inline void* Unk_Temp(T&& value) {
    return &value;
}
// Hands the object a part to keep.
template <class T>
inline void Unk_Keep(Unk_239a418* self, T* part) {
    Unk_239a418_Ref<T> held(part);
    Unk_5d99d0(self,
               reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(
                   static_cast<const Unk_239a418_Ref<T>&>(Unk_239a418_Ref<T>(std::move(held)))));
}
inline Unk_d12920_Request* Unk_Ask(Unk_23e8290* self, s32 kind) {
    Unk_d12920_Request* part =
        Unk_d0c5d0(Unk_Temp(Unk_New()), self->field_8, &self->field_2a8, &kind);
    Unk_Keep(self, part);
    return part;
}

// 0x7100d12920
bool Unk_23e8290::vf13(void* arg,
                       Unk_239a418_Ref<Unk_239a418> first,
                       Unk_239a418_Ref<Unk_239a418> second,
                       Unk_239a418_Ref<Unk_239a418> third,
                       u64 a5,
                       u64 a6) {
    if (!Unk_d4e390_Object::vf13(arg, first, second, third, a5, a6))
        return false;
    Unk_d10e30(this, &field_4e0, 0x122, field_4dc);
    Unk_d12920_Request* request = Unk_Ask(this, -1);
    field_8d0 = request;
    field_900 = field_4dc * 2.5f;
    {
        Unk_23c1a68_Vec move = {};
        Unk_c73370(request, &move, field_900);
    }
    Unk_c74370(field_8d0, 2);
    const Unk_d12920_Request* asked = field_8d0;
    if (asked->Unk_IsAlive())
        asked->Unk_SetOn(true);
    const f32 speed = field_4dc;
    field_8b0 = speed;
    field_8b4 = speed * 0.1f + 30.0f;
    field_8bc = field_900 * 2.0f;
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(this), true);
    Unk_c71c40(reinterpret_cast<Unk_27771c8*>(this), Unk_c71c40_Match{&field_2b0});
    field_2b0 = 0;
    Unk_c71c40(reinterpret_cast<Unk_27771c8*>(this), Unk_c71c40_Match{&field_350});
    field_350 = 0;
    if (field_1f8 != 0) {
        Unk_23e85b0* part =
            Unk_New().Create<Unk_23e85b0>(reinterpret_cast<Unk_239a418_Allocator*>(field_1f8));
        if (part != nullptr)
            static_cast<Unk_239a458*>(part)->vf4();
        part->field_70 = this;
        part->vf7();
        void** parts = reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x208);
        void* begin = parts[0];
        {
            Unk_239a418_Ref<Unk_23e85b0> copy(part);
            Unk_13ca950_Insert(parts, begin, &copy);
        }
        static_cast<Unk_239a458&>(*part).vf5();
    }
    Unk_239a418* effect = static_cast<Unk_239a418*>(Unk_98eec0(Unk_Temp(Unk_New()), arg, &second));
    Unk_Keep(this, effect);
    Unk_239a418_Ref2<Unk_239a418>(effect).Swap(field_aa0);
    Unk_68d630(field_aa0.m_ptr, field_990);
    return true;
}
