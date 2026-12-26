// Scope: common
//
// Unk_2435880 (its destructor is in Unk_13cfcd0.cpp): the steps an actor
// takes one after the other, each a motion's name given in one of four ways
// and the names of the motions it waits for. Placeholder names: rename once
// the classes are known.
#include <vector>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/unk_133d350/Unk_2434918.h"

template <class T>
using Unk_2771620_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

// A name in a step's vector.
struct Unk_13d0200 : Unk_5cf0f0_Name {};
extern template void Unk_2771620_Vector<Unk_13d0200>::__push_back_slow_path<const Unk_13d0200&>(
    const Unk_13d0200&);

// A step.
struct Unk_13cffe0 : Unk_236d378, Unk_239a458 {
    u32 field_50;
    Unk_5cf0f0_Name field_58;
    u32 field_78;  // which way: 1 to 4
    bool field_7c;
    u32 field_80;
    f32 field_84;
    Unk_2771620_Vector<Unk_13d0200> field_88;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_b8, 0xb8);
extern template void Unk_2771620_Vector<Unk_239a418_Ref2<Unk_13cffe0>>::__push_back_slow_path<
    const Unk_239a418_Ref2<Unk_13cffe0>&>(const Unk_239a418_Ref2<Unk_13cffe0>&);

struct Unk_New {
    Unk_13cffe0* Unk_13cb5a0(void* allocator);
};

// Functions of the actor's handle and of the list of what runs.
void Unk_d21d40(void*, u64);
void Unk_d22030(void*, u64, bool);
void Unk_d22330(void*, u64, u32);
void Unk_d22630(void*, void*, f32);
u32 Unk_d22ce0(void*, void*);
void Unk_d23150(void*);
bool Unk_d23d00(void*, u32);
u64 Unk_13fab20(void*);
Unk_239a418_Ref<Unk_2434918> Unk_13faae0(void*, u64);
struct Unk_13b2330;
u64* Unk_13b2330_getField70Ptr(Unk_13b2330*);

// Two other classes on Unk_2434918, through one between (src/unsorted/Unk_13cbb80.cpp).
struct Unk_27f0020 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2434918::Unk_GetType());
        return &type;
    }
};
struct Unk_2435b08 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0020::Unk_GetType());
        return &type;
    }
};
struct Unk_2435be0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0020::Unk_GetType());
        return &type;
    }
};

class Unk_2435880 : public Unk_2434918 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2434918::Unk_GetType());
        return &type;
    }

    ~Unk_2435880() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7(bool value) override;

    // The step that's on.
    Unk_13cffe0* Unk_Step() { return field_108[field_138].m_ptr; }

    u32 field_100;
    Unk_2771620_Vector<Unk_239a418_Ref2<Unk_13cffe0>> field_108;
    s32 field_138;
    s32 field_13c;
    Unk_239a418_Ref<Unk_239a418> field_140;
    bool field_148;
    void* field_150;
    bool field_158;
    bool Unk_Found(Unk_13cffe0* step);
};
PKMN_OFFSET_ASSERT(Unk_2435880, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2435880, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435880, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435880, field_158, 0x158);

// An object that's there as a T, or null.
// What a step of the list does after its wait.
enum class Unk_Wait : u32 {
    kGoOn,
    kFound,
    kLate,
};

template <class T, class U>
inline T* Unk_Cast(U& object) {
    Unk_239a498& interface = object;
    return Unk_61a530<T>(&interface) ? static_cast<T*>(&interface) : nullptr;
}

// Whether two names (their hashes) are the same.
inline bool Unk_Same(const u64& a, const u64& b) {
    return a == b;
}

bool Unk_d237f0(void*, void*);
bool Unk_13cf180(void* a0);
inline bool Unk_2435880::Unk_Found(Unk_13cffe0* step) {
    for (Unk_13d0200& name : step->field_88) {
        bool is = Unk_d237f0(&field_140, &name);
        if (!Unk_d23d00(&field_140, 0) && is)
            return true;
    }
    return false;
}
u32 Unk_13cf320(void* a0);

// 0x71013cefe0
bool Unk_2435880::vf7(bool value) {
    if (!value)
        return true;
    if (field_158 && !field_148 && !Unk_13cf180(this))
        return false;
    field_148 = true;
    while (field_138 < field_108.size()) {
        switch (field_100) {
            case 0: {
                u32 result = Unk_13cf320(this);
                if (result == 0) {
                    field_138++;
                    continue;
                }
                if (result == 1) {
                    field_100 = 1;
                    break;
                }
                if (result == 2) {
                    field_100 = 1;
                    return false;
                }
                return false;
            }
            case 1:
                break;
            default:
                return true;
        }
        if (field_13c++ < Unk_Step()->field_b8)
            return false;
        Unk_13cffe0* step = Unk_Step();
        Unk_Wait wait = Unk_Wait::kGoOn;
        if (step->field_88.size() == 0 || Unk_Found(step))
            wait = Unk_Wait::kFound;
        else if (field_13c > 90)
            wait = Unk_Wait::kLate;
        switch (wait) {
            case Unk_Wait::kFound:
                field_13c = 0;
                field_138++;
                field_100 = 0;
                continue;
            case Unk_Wait::kLate:
                Unk_d23150(&field_140);
                field_13c = 0;
                field_138++;
                field_100 = 0;
                return false;
            case Unk_Wait::kGoOn:
                return false;
        }
    }
    return true;
}

// 0x71013cf180: whether nothing else with its name still has a turn.
bool Unk_13cf180(void* a0) {
    Unk_2435880* self = static_cast<Unk_2435880*>(a0);
    for (u64 i = 0; i < Unk_13fab20(self->field_150); i++) {
        Unk_239a418_Ref<Unk_2434918> other = Unk_13faae0(self->field_150, i);
        if (other.m_ptr == self)
            continue;
        if (!Unk_Same(*Unk_13b2330_getField70Ptr(reinterpret_cast<Unk_13b2330*>(other.m_ptr)),
                      *Unk_13b2330_getField70Ptr(reinterpret_cast<Unk_13b2330*>(self))))
            continue;
        Unk_2435880* steps = Unk_Cast<Unk_2435880>(*other.m_ptr);
        bool is_be0 = Unk_61a530<Unk_2435be0>(&static_cast<Unk_239a498&>(*other.m_ptr));
        bool is_b08 = Unk_61a530<Unk_2435b08>(&static_cast<Unk_239a498&>(*other.m_ptr));
        if (!(steps != nullptr || is_be0 || is_b08))
            continue;
        if (steps != nullptr && !steps->field_148)
            continue;
        return false;
    }
    return true;
}

// The four ways, with the actor's handle by value.
using Unk_2435880_Actor = Unk_239a418_Ref<Unk_239a418>;
inline void Unk_13cf320_Start1(Unk_2435880_Actor actor, Unk_13cffe0* step) {
    Unk_d21d40(&actor, reinterpret_cast<u64>(&step->field_58));
}
inline void Unk_13cf320_Start2(Unk_2435880_Actor actor, Unk_13cffe0* step) {
    Unk_d22030(&actor, reinterpret_cast<u64>(&step->field_58), step->field_7c);
}
inline void Unk_13cf320_Start3(Unk_2435880_Actor actor, Unk_13cffe0* step) {
    Unk_d22330(&actor, reinterpret_cast<u64>(&step->field_58), step->field_80);
}
inline void Unk_13cf320_Start4(Unk_2435880_Actor actor, Unk_13cffe0* step) {
    Unk_d22630(&actor, &step->field_58, step->field_84);
}

// 0x71013cf320: starts the step: 0 if there's nothing to wait for, 1 when
// it's on already, 2 when it was started.
u32 Unk_13cf320(void* a0) {
    Unk_2435880* self = static_cast<Unk_2435880*>(a0);
    u32 result = 1;
    switch (self->Unk_Step()->field_78) {
        case 1:
            Unk_13cf320_Start1(self->field_140, self->Unk_Step());
            result = 2;
            break;
        case 2:
            Unk_13cf320_Start2(self->field_140, self->Unk_Step());
            result = 2;
            break;
        case 3:
            if (Unk_d22ce0(&self->field_140, &self->Unk_Step()->field_58) !=
                self->Unk_Step()->field_80) {
                Unk_13cf320_Start3(self->field_140, self->Unk_Step());
                result = 2;
            }
            break;
        case 4:
            Unk_13cf320_Start4(self->field_140, self->Unk_Step());
            result = 2;
            break;
    }
    Unk_13cffe0* step = self->Unk_Step();
    if (step->field_88.size() == 0 && step->field_b8 == 0)
        return 0;
    return result;
}

// 0x71013cf530
void Unk_13cf530(void* a0, void* a1) {
    static_cast<Unk_2435880*>(a0)->field_108.push_back(
        *static_cast<const Unk_239a418_Ref2<Unk_13cffe0>*>(a1));
}

// Adds a step to its steps.
inline void Unk_13cf5f0_Add(Unk_2435880* self, Unk_239a418_Ref2<Unk_13cffe0> step) {
    self->field_108.push_back(step);
}

// 0x71013cf5f0
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cf5f0(void* a0, void* a1, void* a2) {
    Unk_2435880* self = static_cast<Unk_2435880*>(a0);
    const Unk_13d0200& wait = *static_cast<const Unk_13d0200*>(a2);
    Unk_239a418_Ref2<Unk_13cffe0> step(Unk_New().Unk_13cb5a0(self->field_8));
    step.m_ptr->field_78 = 1;
    step.m_ptr->field_58 = *static_cast<const Unk_5cf0f0_Name*>(a1);
    if (wait.field_0.field_0.field_0 != 0xcbf29ce484222645)
        step.m_ptr->field_88.push_back(wait);
    Unk_13cf5f0_Add(self, step);
    return step;
}

// 0x71013cf830
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cf830(void* a0, void* a1, bool a2, void* a3) {
    Unk_2435880* self = static_cast<Unk_2435880*>(a0);
    const Unk_13d0200& wait = *static_cast<const Unk_13d0200*>(a3);
    Unk_239a418_Ref2<Unk_13cffe0> step(Unk_New().Unk_13cb5a0(self->field_8));
    step.m_ptr->field_78 = 2;
    step.m_ptr->field_58 = *static_cast<const Unk_5cf0f0_Name*>(a1);
    step.m_ptr->field_7c = a2;
    if (wait.field_0.field_0.field_0 != 0xcbf29ce484222645)
        step.m_ptr->field_88.push_back(wait);
    Unk_13cf5f0_Add(self, step);
    return step;
}

// 0x71013cfa80
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cfa80(void* a0, void* a1, u32 a2, void* a3) {
    Unk_2435880* self = static_cast<Unk_2435880*>(a0);
    const Unk_13d0200& wait = *static_cast<const Unk_13d0200*>(a3);
    Unk_239a418_Ref2<Unk_13cffe0> step(Unk_New().Unk_13cb5a0(self->field_8));
    step.m_ptr->field_78 = 3;
    step.m_ptr->field_58 = *static_cast<const Unk_5cf0f0_Name*>(a1);
    step.m_ptr->field_80 = a2;
    if (wait.field_0.field_0.field_0 != 0xcbf29ce484222645)
        step.m_ptr->field_88.push_back(wait);
    Unk_13cf5f0_Add(self, step);
    return step;
}
