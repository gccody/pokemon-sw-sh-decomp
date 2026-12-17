// Scope: common
//
// The operations of net_request's callables (each TU's lambdas), cloned from
// the matched ones of src/unsorted/net_request/Unk_1086470.cpp,
// Unk_1086c40.cpp and Unk_108a620.cpp: a pair of references' destruction and
// copy, a weak handle locked and its object passed on, and stored callbacks
// called with their storage (and an argument). In the original they're
// file-local, next to the functions that build the callables; placeholder
// names until those are written.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2417b28 : public Unk_239a418 {};

struct Unk_10f5bf0;
void Unk_10f5bf0_call(Unk_10f5bf0* self);
struct Unk_10f5c10;
void Unk_10f5c10_call(Unk_10f5c10* self);
struct Unk_10f5c50;
void Unk_10f5c50_call(Unk_10f5c50* self);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_f9cab0.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

class Unk_10881e0_Object : public Unk_239a418 {};

// A stored callback: called with its storage and the address of its argument.
struct Unk_10881c0_Callback {
    void operator()(u32 value) { field_0(field_20, &value); }
    void operator()(void* value) { field_0(field_20, value); }

    void (*field_0)(void* arg, void* value);
    u8 field_8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10881c0_Callback, field_20, 0x20);

struct Unk_10881c0_Target {
    u8 field_0[0x60];
    Unk_10881c0_Callback field_60;
};
PKMN_OFFSET_ASSERT(Unk_10881c0_Target, field_60, 0x60);

struct Unk_10881c0_Source {
    u8 field_0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10881c0_Source, field_68, 0x68);

struct Unk_10881c0 {
    Unk_10881c0_Target* field_0;
    Unk_10881c0_Source* field_8;
};
PKMN_SIZE_ASSERT(Unk_10881c0, 0x10);

// 0x71010881c0
void Unk_10881c0_call(Unk_10881c0* self) {
    self->field_0->field_60(static_cast<void*>(self->field_8->field_68));
}

// Two references, dropped in reverse order.
struct Unk_10881e0 {
    ~Unk_10881e0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10881e0, 0x10);

// 0x71010881e0
Unk_10881e0::~Unk_10881e0() = default;

// 0x7101088230
void Unk_1088230_copy(const Unk_10881e0* self, Unk_10881e0* out) {
    new (out) Unk_10881e0(*self);
}

struct Unk_10882b0_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10882b0_arg1, field_4, 0x4);

struct Unk_10882b0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10882b0, 0x8);

// 0x71010882b0
void Unk_10882b0_call(Unk_10882b0* self, Unk_10882b0_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_1088360 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1088360, 0x8);

// 0x7101088360
void Unk_1088360_call(Unk_1088360* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_108ce70 {
    ~Unk_108ce70();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_108ce70, 0x10);

// 0x710108ce70
Unk_108ce70::~Unk_108ce70() = default;

// 0x710108cec0
void Unk_108cec0_copy(const Unk_108ce70* self, Unk_108ce70* out) {
    new (out) Unk_108ce70(*self);
}

struct Unk_108cf40 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_108cf40, 0x8);

// 0x710108cf40
void Unk_108cf40_call(Unk_108cf40* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_108cfc0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_108cfc0, 0x8);

// 0x710108cfc0
void Unk_108cfc0_call(Unk_108cfc0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_108e900 {
    ~Unk_108e900();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_108e900, 0x10);

// 0x710108e900
Unk_108e900::~Unk_108e900() = default;

// 0x710108e950
void Unk_108e950_copy(const Unk_108e900* self, Unk_108e900* out) {
    new (out) Unk_108e900(*self);
}

struct Unk_108e9d0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_108e9d0, 0x8);

// 0x710108e9d0
void Unk_108e9d0_call(Unk_108e9d0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_108ea50 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_108ea50, 0x8);

// 0x710108ea50
void Unk_108ea50_call(Unk_108ea50* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_1091310 {
    ~Unk_1091310();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_1091310, 0x10);

// 0x7101091310
Unk_1091310::~Unk_1091310() = default;

// 0x7101091360
void Unk_1091360_copy(const Unk_1091310* self, Unk_1091310* out) {
    new (out) Unk_1091310(*self);
}

struct Unk_10913e0_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10913e0_arg1, field_4, 0x4);

struct Unk_10913e0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10913e0, 0x8);

// 0x71010913e0
void Unk_10913e0_call(Unk_10913e0* self, Unk_10913e0_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_1091490 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1091490, 0x8);

// 0x7101091490
void Unk_1091490_call(Unk_1091490* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_1094200 {
    ~Unk_1094200();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_1094200, 0x10);

// 0x7101094200
Unk_1094200::~Unk_1094200() = default;

// 0x7101094250
void Unk_1094250_copy(const Unk_1094200* self, Unk_1094200* out) {
    new (out) Unk_1094200(*self);
}

struct Unk_10942d0_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10942d0_arg1, field_4, 0x4);

struct Unk_10942d0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10942d0, 0x8);

// 0x71010942d0
void Unk_10942d0_call(Unk_10942d0* self, Unk_10942d0_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_1094380 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1094380, 0x8);

// 0x7101094380
void Unk_1094380_call(Unk_1094380* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_1095a40 {
    ~Unk_1095a40();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_1095a40, 0x10);

// 0x7101095a40
Unk_1095a40::~Unk_1095a40() = default;

// 0x7101095a90
void Unk_1095a90_copy(const Unk_1095a40* self, Unk_1095a40* out) {
    new (out) Unk_1095a40(*self);
}

struct Unk_1095b10 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_1095b10, 0x8);

// 0x7101095b10
void Unk_1095b10_call(Unk_1095b10* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_1095b90 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1095b90, 0x8);

// 0x7101095b90
void Unk_1095b90_call(Unk_1095b90* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10975f0 {
    ~Unk_10975f0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10975f0, 0x10);

// 0x71010975f0
Unk_10975f0::~Unk_10975f0() = default;

// 0x7101097640
void Unk_1097640_copy(const Unk_10975f0* self, Unk_10975f0* out) {
    new (out) Unk_10975f0(*self);
}

struct Unk_10976c0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10976c0, 0x8);

// 0x71010976c0
void Unk_10976c0_call(Unk_10976c0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_1097740 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1097740, 0x8);

// 0x7101097740
void Unk_1097740_call(Unk_1097740* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10988d0 {
    ~Unk_10988d0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10988d0, 0x10);

// 0x71010988d0
Unk_10988d0::~Unk_10988d0() = default;

// 0x7101098920
void Unk_1098920_copy(const Unk_10988d0* self, Unk_10988d0* out) {
    new (out) Unk_10988d0(*self);
}

struct Unk_10989a0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10989a0, 0x8);

// 0x71010989a0
void Unk_10989a0_call(Unk_10989a0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_1098a20 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1098a20, 0x8);

// 0x7101098a20
void Unk_1098a20_call(Unk_1098a20* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_1099670 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_1099670, 0x8);

// 0x7101099670
void Unk_1099670_call(Unk_1099670* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10996f0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10996f0, 0x8);

// 0x71010996f0
void Unk_10996f0_call(Unk_10996f0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_1099770 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1099770, 0x8);

// 0x7101099770
void Unk_1099770_call(Unk_1099770* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_109bf60 {
    ~Unk_109bf60();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_109bf60, 0x10);

// 0x710109bf60
Unk_109bf60::~Unk_109bf60() = default;

// 0x710109bfb0
void Unk_109bfb0_copy(const Unk_109bf60* self, Unk_109bf60* out) {
    new (out) Unk_109bf60(*self);
}

struct Unk_109c030_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_109c030_arg1, field_4, 0x4);

struct Unk_109c030 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_109c030, 0x8);

// 0x710109c030
void Unk_109c030_call(Unk_109c030* self, Unk_109c030_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_109c0e0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_109c0e0, 0x8);

// 0x710109c0e0
void Unk_109c0e0_call(Unk_109c0e0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_109d6c0 {
    ~Unk_109d6c0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_109d6c0, 0x10);

// 0x710109d6c0
Unk_109d6c0::~Unk_109d6c0() = default;

// 0x710109d710
void Unk_109d710_copy(const Unk_109d6c0* self, Unk_109d6c0* out) {
    new (out) Unk_109d6c0(*self);
}

struct Unk_109d790 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_109d790, 0x8);

// 0x710109d790
void Unk_109d790_call(Unk_109d790* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_109d810 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_109d810, 0x8);

// 0x710109d810
void Unk_109d810_call(Unk_109d810* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10b4a40 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10b4a40, 0x8);

// 0x71010b4a40
void Unk_10b4a40_call(Unk_10b4a40* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10b4ac0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10b4ac0, 0x8);

// 0x71010b4ac0
void Unk_10b4ac0_call(Unk_10b4ac0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5c50_call(reinterpret_cast<Unk_10f5c50*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10b5730 {
    ~Unk_10b5730();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10b5730, 0x10);

// 0x71010b5730
Unk_10b5730::~Unk_10b5730() = default;

// 0x71010b5780
void Unk_10b5780_copy(const Unk_10b5730* self, Unk_10b5730* out) {
    new (out) Unk_10b5730(*self);
}

// Two references, dropped in reverse order.
struct Unk_10bda50 {
    ~Unk_10bda50();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10bda50, 0x10);

// 0x71010bda50
Unk_10bda50::~Unk_10bda50() = default;

// 0x71010bdaa0
void Unk_10bdaa0_copy(const Unk_10bda50* self, Unk_10bda50* out) {
    new (out) Unk_10bda50(*self);
}

struct Unk_10bdb20 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10bdb20, 0x8);

// 0x71010bdb20
void Unk_10bdb20_call(Unk_10bdb20* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10bdba0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10bdba0, 0x8);

// 0x71010bdba0
void Unk_10bdba0_call(Unk_10bdba0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10bf350 {
    ~Unk_10bf350();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10bf350, 0x10);

// 0x71010bf350
Unk_10bf350::~Unk_10bf350() = default;

// 0x71010bf3a0
void Unk_10bf3a0_copy(const Unk_10bf350* self, Unk_10bf350* out) {
    new (out) Unk_10bf350(*self);
}

struct Unk_10bf420 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10bf420, 0x8);

// 0x71010bf420
void Unk_10bf420_call(Unk_10bf420* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10bf4a0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10bf4a0, 0x8);

// 0x71010bf4a0
void Unk_10bf4a0_call(Unk_10bf4a0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10c0a80 {
    ~Unk_10c0a80();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10c0a80, 0x10);

// 0x71010c0a80
Unk_10c0a80::~Unk_10c0a80() = default;

// 0x71010c0ad0
void Unk_10c0ad0_copy(const Unk_10c0a80* self, Unk_10c0a80* out) {
    new (out) Unk_10c0a80(*self);
}

struct Unk_10c0b50 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10c0b50, 0x8);

// 0x71010c0b50
void Unk_10c0b50_call(Unk_10c0b50* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10c0bd0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10c0bd0, 0x8);

// 0x71010c0bd0
void Unk_10c0bd0_call(Unk_10c0bd0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10c1d30 {
    ~Unk_10c1d30();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10c1d30, 0x10);

// 0x71010c1d30
Unk_10c1d30::~Unk_10c1d30() = default;

// 0x71010c1d80
void Unk_10c1d80_copy(const Unk_10c1d30* self, Unk_10c1d30* out) {
    new (out) Unk_10c1d30(*self);
}

struct Unk_10c1e00 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10c1e00, 0x8);

// 0x71010c1e00
void Unk_10c1e00_call(Unk_10c1e00* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10c1e80 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10c1e80, 0x8);

// 0x71010c1e80
void Unk_10c1e80_call(Unk_10c1e80* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10c8510 {
    ~Unk_10c8510();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10c8510, 0x10);

// 0x71010c8510
Unk_10c8510::~Unk_10c8510() = default;

// 0x71010c8560
void Unk_10c8560_copy(const Unk_10c8510* self, Unk_10c8510* out) {
    new (out) Unk_10c8510(*self);
}

// Two references, dropped in reverse order.
struct Unk_10c8620 {
    ~Unk_10c8620();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10c8620, 0x10);

// 0x71010c8620
Unk_10c8620::~Unk_10c8620() = default;

// 0x71010c8670
void Unk_10c8670_copy(const Unk_10c8620* self, Unk_10c8620* out) {
    new (out) Unk_10c8620(*self);
}

struct Unk_10c86f0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10c86f0, 0x8);

// 0x71010c86f0
void Unk_10c86f0_call(Unk_10c86f0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10c9fd0 {
    ~Unk_10c9fd0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10c9fd0, 0x10);

// 0x71010c9fd0
Unk_10c9fd0::~Unk_10c9fd0() = default;

// 0x71010ca020
void Unk_10ca020_copy(const Unk_10c9fd0* self, Unk_10c9fd0* out) {
    new (out) Unk_10c9fd0(*self);
}

struct Unk_10ca0a0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10ca0a0, 0x8);

// 0x71010ca0a0
void Unk_10ca0a0_call(Unk_10ca0a0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10ca120 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10ca120, 0x8);

// 0x71010ca120
void Unk_10ca120_call(Unk_10ca120* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10cf0f0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10cf0f0, 0x8);

// 0x71010cf0f0
void Unk_10cf0f0_call(Unk_10cf0f0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10cf170 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10cf170, 0x8);

// 0x71010cf170
void Unk_10cf170_call(Unk_10cf170* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10cf1f0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10cf1f0, 0x8);

// 0x71010cf1f0
void Unk_10cf1f0_call(Unk_10cf1f0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10d0150 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d0150, 0x8);

// 0x71010d0150
void Unk_10d0150_call(Unk_10d0150* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10d01d0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d01d0, 0x8);

// 0x71010d01d0
void Unk_10d01d0_call(Unk_10d01d0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10d0250 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d0250, 0x8);

// 0x71010d0250
void Unk_10d0250_call(Unk_10d0250* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10d0e10 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d0e10, 0x8);

// 0x71010d0e10
void Unk_10d0e10_call(Unk_10d0e10* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10d0e90 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d0e90, 0x8);

// 0x71010d0e90
void Unk_10d0e90_call(Unk_10d0e90* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10d0f10 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d0f10, 0x8);

// 0x71010d0f10
void Unk_10d0f10_call(Unk_10d0f10* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10d2b30 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d2b30, 0x8);

// 0x71010d2b30
void Unk_10d2b30_call(Unk_10d2b30* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

// Two references, dropped in reverse order.
struct Unk_10d2bf0 {
    ~Unk_10d2bf0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10d2bf0, 0x10);

// 0x71010d2bf0
Unk_10d2bf0::~Unk_10d2bf0() = default;

// 0x71010d2c40
void Unk_10d2c40_copy(const Unk_10d2bf0* self, Unk_10d2bf0* out) {
    new (out) Unk_10d2bf0(*self);
}

struct Unk_10d2cc0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d2cc0, 0x8);

// 0x71010d2cc0
void Unk_10d2cc0_call(Unk_10d2cc0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10d68e0 {
    ~Unk_10d68e0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10d68e0, 0x10);

// 0x71010d68e0
Unk_10d68e0::~Unk_10d68e0() = default;

// 0x71010d6930
void Unk_10d6930_copy(const Unk_10d68e0* self, Unk_10d68e0* out) {
    new (out) Unk_10d68e0(*self);
}

struct Unk_10d69b0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d69b0, 0x8);

// 0x71010d69b0
void Unk_10d69b0_call(Unk_10d69b0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10d6a30 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d6a30, 0x8);

// 0x71010d6a30
void Unk_10d6a30_call(Unk_10d6a30* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10d9800 {
    ~Unk_10d9800();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10d9800, 0x10);

// 0x71010d9800
Unk_10d9800::~Unk_10d9800() = default;

// 0x71010d9850
void Unk_10d9850_copy(const Unk_10d9800* self, Unk_10d9800* out) {
    new (out) Unk_10d9800(*self);
}

struct Unk_10d98d0_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10d98d0_arg1, field_4, 0x4);

struct Unk_10d98d0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d98d0, 0x8);

// 0x71010d98d0
void Unk_10d98d0_call(Unk_10d98d0* self, Unk_10d98d0_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_10d9980 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10d9980, 0x8);

// 0x71010d9980
void Unk_10d9980_call(Unk_10d9980* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10df8e0 {
    ~Unk_10df8e0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10df8e0, 0x10);

// 0x71010df8e0
Unk_10df8e0::~Unk_10df8e0() = default;

// 0x71010df930
void Unk_10df930_copy(const Unk_10df8e0* self, Unk_10df8e0* out) {
    new (out) Unk_10df8e0(*self);
}

struct Unk_10dfa60 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10dfa60, 0x8);

// 0x71010dfa60
void Unk_10dfa60_call(Unk_10dfa60* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10e0b00 {
    ~Unk_10e0b00();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10e0b00, 0x10);

// 0x71010e0b00
Unk_10e0b00::~Unk_10e0b00() = default;

// 0x71010e0b50
void Unk_10e0b50_copy(const Unk_10e0b00* self, Unk_10e0b00* out) {
    new (out) Unk_10e0b00(*self);
}

struct Unk_10e0c80 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e0c80, 0x8);

// 0x71010e0c80
void Unk_10e0c80_call(Unk_10e0c80* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10e1820 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e1820, 0x8);

// 0x71010e1820
void Unk_10e1820_call(Unk_10e1820* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10e1950 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e1950, 0x8);

// 0x71010e1950
void Unk_10e1950_call(Unk_10e1950* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10e2ec0 {
    ~Unk_10e2ec0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10e2ec0, 0x10);

// 0x71010e2ec0
Unk_10e2ec0::~Unk_10e2ec0() = default;

// 0x71010e2f10
void Unk_10e2f10_copy(const Unk_10e2ec0* self, Unk_10e2ec0* out) {
    new (out) Unk_10e2ec0(*self);
}

// Two references, dropped in reverse order.
struct Unk_10e79f0 {
    ~Unk_10e79f0();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10e79f0, 0x10);

// 0x71010e79f0
Unk_10e79f0::~Unk_10e79f0() = default;

// 0x71010e7a40
void Unk_10e7a40_copy(const Unk_10e79f0* self, Unk_10e79f0* out) {
    new (out) Unk_10e79f0(*self);
}

struct Unk_10e7b70 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e7b70, 0x8);

// 0x71010e7b70
void Unk_10e7b70_call(Unk_10e7b70* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10e9150 {
    ~Unk_10e9150();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10e9150, 0x10);

// 0x71010e9150
Unk_10e9150::~Unk_10e9150() = default;

// 0x71010e91a0
void Unk_10e91a0_copy(const Unk_10e9150* self, Unk_10e9150* out) {
    new (out) Unk_10e9150(*self);
}

struct Unk_10e92d0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e92d0, 0x8);

// 0x71010e92d0
void Unk_10e92d0_call(Unk_10e92d0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10e9e40 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e9e40, 0x8);

// 0x71010e9e40
void Unk_10e9e40_call(Unk_10e9e40* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10e9f70 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10e9f70, 0x8);

// 0x71010e9f70
void Unk_10e9f70_call(Unk_10e9f70* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_10ed570 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10ed570, 0x8);

// 0x71010ed570
void Unk_10ed570_call(Unk_10ed570* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10ed5f0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10ed5f0, 0x8);

// 0x71010ed5f0
void Unk_10ed5f0_call(Unk_10ed5f0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_10ed670 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10ed670, 0x8);

// 0x71010ed670
void Unk_10ed670_call(Unk_10ed670* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10f0430 {
    ~Unk_10f0430();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10f0430, 0x10);

// 0x71010f0430
Unk_10f0430::~Unk_10f0430() = default;

// 0x71010f0480
void Unk_10f0480_copy(const Unk_10f0430* self, Unk_10f0430* out) {
    new (out) Unk_10f0430(*self);
}

struct Unk_10f0500_arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10f0500_arg1, field_4, 0x4);

struct Unk_10f0500 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_10f0500, 0x8);

// 0x71010f0500
void Unk_10f0500_call(Unk_10f0500* self, Unk_10f0500_arg1* arg) {
    u32 value = arg->field_4;
    self->field_0->field_60(value);
}

struct Unk_10f05b0 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10f05b0, 0x8);

// 0x71010f05b0
void Unk_10f05b0_call(Unk_10f05b0* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

// Two references, dropped in reverse order.
struct Unk_10f4340 {
    ~Unk_10f4340();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10f4340, 0x10);

// 0x71010f4340
Unk_10f4340::~Unk_10f4340() = default;

// 0x71010f4390
void Unk_10f4390_copy(const Unk_10f4340* self, Unk_10f4340* out) {
    new (out) Unk_10f4340(*self);
}

// Two references, dropped in reverse order.
struct Unk_10f4440 {
    ~Unk_10f4440();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_10f4440, 0x10);

// 0x71010f4440
Unk_10f4440::~Unk_10f4440() = default;

// 0x71010f4490
void Unk_10f4490_copy(const Unk_10f4440* self, Unk_10f4440* out) {
    new (out) Unk_10f4440(*self);
}

struct Unk_10f4510 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_10f4510, 0x8);

// 0x71010f4510
void Unk_10f4510_call(Unk_10f4510* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}

struct Unk_11032d0 {
    Unk_10881c0_Target* field_0;
};
PKMN_SIZE_ASSERT(Unk_11032d0, 0x8);

// 0x71011032d0
void Unk_11032d0_call(Unk_11032d0* self) {
    Unk_10881c0_Target* target = self->field_0;
    reinterpret_cast<void (*)(void*)>(target->field_60.field_0)(target->field_60.field_20);
}

struct Unk_1103350 {
    Unk_10881c0_Target* field_0;
    Unk_10881c0_Source* field_8;
};
PKMN_SIZE_ASSERT(Unk_1103350, 0x10);

// 0x7101103350
void Unk_1103350_call(Unk_1103350* self) {
    self->field_0->field_60(static_cast<void*>(self->field_8->field_68));
}

// Two references, dropped in reverse order.
struct Unk_1103370 {
    ~Unk_1103370();

    Unk_239a418_Ref2<Unk_10881e0_Object> field_0;
    Unk_239a418_Ref2<Unk_10881e0_Object> field_8;
};
PKMN_SIZE_ASSERT(Unk_1103370, 0x10);

// 0x7101103370
Unk_1103370::~Unk_1103370() = default;

// 0x71011033c0
void Unk_11033c0_copy(const Unk_1103370* self, Unk_1103370* out) {
    new (out) Unk_1103370(*self);
}

struct Unk_1103440 {
    Unk_239a418_Handle* field_0;
};
PKMN_SIZE_ASSERT(Unk_1103440, 0x8);

// 0x7101103440
void Unk_1103440_call(Unk_1103440* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5c10_call(reinterpret_cast<Unk_10f5c10*>(object.m_ptr));
}
