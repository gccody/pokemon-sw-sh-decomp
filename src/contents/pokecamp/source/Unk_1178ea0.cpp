// Scope: common
// A component that puts what it shows in gflib3's system, once, and keeps the parts the system
// gives. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_59bee0.h"

struct Unk_b4c060;
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_1178ea0_Program {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1178ea0_Program, field_78, 0x78);
extern Unk_1178ea0_Program* Unk_24ba5a8;

// The types' getters that are out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);
// The type 0x71027d6980.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
// The type 0x71027771c8.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_23d19d8;
template <>
Unk_23d19d8* Unk_59bee0<Unk_23d19d8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23d19d8>& tag);

Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> object,
                Unk_239a418_Ref<Unk_239a418> place);
Unk_239a418_Ref<Unk_239a418> Unk_b33800(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref<Unk_239a418> Unk_b33a30(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref<Unk_239a418> Unk_1178d40(void* self);
void Unk_11791f0(void* self);

struct Unk_1178ea0_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x29];
    bool field_99;  // whether it is in the system
    Unk_239ca40* field_a0;
    Unk_23982a8* field_a8;
    Unk_23d19d8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1178ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1178ea0_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_1178ea0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1178ea0_Self, field_b0, 0xb0);

struct Unk_1178ea0_Place {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_1178ea0_Place, field_58, 0x58);
struct Unk_1178ea0_Owner {
    u8 _0[0x68];
    Unk_1178ea0_Place* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1178ea0_Owner, field_68, 0x68);
struct Unk_1178ea0_Context {
    Unk_1178ea0_Owner* field_0;
};
PKMN_SIZE_ASSERT(Unk_1178ea0_Context, 0x8);

// The object of a handle as a T, if it is one.
template <class T>
inline T* Unk_1178ea0_Get(const Unk_239a418_Ref<Unk_239a418>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<T>(reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr)->field_60));
}

// A copy of a reference, which the argument takes over.
inline Unk_239a418_Ref<Unk_239a418> Unk_1178ea0_Copy(const Unk_239a418_Ref<Unk_239a418>& ref) {
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(Unk_239a418_Ref<Unk_239a418>(ref));
}

// 0x7101178ea0
bool Unk_1178ea0(void* a0, void* a1) {
    Unk_1178ea0_Self* self = static_cast<Unk_1178ea0_Self*>(a0);
    const Unk_1178ea0_Context* context = static_cast<const Unk_1178ea0_Context*>(a1);
    if (self->field_99)
        return true;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33760(system.m_ptr, Unk_1178d40(self),
               Unk_1178ea0_Copy(context->field_0->field_68->field_58));
    Unk_11791f0(self);
    self->field_99 = true;
    self->field_a0 = Unk_1178ea0_Get<Unk_239ca40>(Unk_b33800(system.m_ptr, Unk_1178d40(self)));
    self->field_a8 = Unk_1178ea0_Get<Unk_23982a8>(Unk_b33a30(system.m_ptr, Unk_1178d40(self)));
    self->field_b0 = Unk_59bee0<Unk_23d19d8>(Unk_1178ea0_Get<Unk_27771c8>(self->field_68), {});
    return true;
}
