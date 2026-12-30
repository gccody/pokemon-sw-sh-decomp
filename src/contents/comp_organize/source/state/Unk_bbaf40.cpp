// Scope: common
//
// What the states "OrganizeLocalComp" (vtable 0x71023d3f68) and "OrganizeInternetComp" (vtable
// 0x71023d4038) start with (slot 7). The rest of both is under src/unsorted, declared without
// their bases, so the slots are written as free functions over them (as Unk_bb1690.cpp's).
// Placeholder names: rename once the classes are known.
#include <nn/time.h>
#include <new>

#include "contents/common/views.h"
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// A type-erased callable, as Unk_132aeb0_Callable (unsorted/Unk_132aeb0_Callable.h), whose capture
// is constructed in its storage.
class Unk_bbaf40_Callable {
public:
    struct Ops {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    // Of functions declared with other types, and one capture.
    template <class C, class D, class P, class M, class A>
    Unk_bbaf40_Callable(C call, D dispose, P copy, M move, A a) {
        ::new (static_cast<void*>(field_20)) A(a);
        Unk_SetOps(call, dispose, copy, move);
    }
    Unk_bbaf40_Callable(const Unk_bbaf40_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_bbaf40_Callable() { Unk_Reset(); }

    Unk_bbaf40_Callable& operator=(const Unk_bbaf40_Callable& other) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    template <class C, class D, class P, class M>
    void Unk_SetOps(C call, D dispose, P copy, M move) {
        field_0.field_0 = reinterpret_cast<void (*)(void*)>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }
    void Unk_Reset() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_bbaf40_Callable, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_bbaf40_Callable, 0x80);

// The view lists' lookups are out of line (0x7100ba52f0, 0x7100bbd0f0).
class Unk_23d3368 : public Unk_23f4660 {};
template <>
Unk_23d3240* Unk_a7bb80_Views::Unk_a7bb80<Unk_23d3240>(const Unk_5cfaf0_Name& name);
template <>
Unk_23d3368* Unk_a7bb80_Views::Unk_a7bb80<Unk_23d3368>(const Unk_5cfaf0_Name& name);

// 0x80 bytes: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// A value that may be missing: a flag, then the value.
template <class T>
class Unk_bbaf40_Optional {
public:
    Unk_bbaf40_Optional(const Unk_bbaf40_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            ::new (&m_value) T(other.m_value);
            m_engaged = true;
        }
    }
    ~Unk_bbaf40_Optional() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    // The value, or null.
    const T* Get() const { return m_engaged ? &m_value : nullptr; }

    bool m_engaged;
    union {
        T m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>>, 0x10);

// When a competition starts and ends.
struct Unk_bbaf40_Period {
    nn::time::CalendarTime field_0;
    nn::time::CalendarTime field_8;
};

// The competition the app keeps.
class Unk_23d2c28 : public Unk_239a418 {
public:
    u8 _60[0x70 - 0x60];
    Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> field_70;
    Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> field_80;
    u8 _90[0xa8 - 0x90];
    bool field_a8;
    u8 _a9[0xb2 - 0xa9];
    Unk_bbaf40_Period field_b2;
    u8 _c2[0xe4 - 0xc2];
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_e4, 0xe4);

template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
template <>
Unk_23d2c28* Unk_60cb50<Unk_23d2c28>(const Unk_239a418_Ref<Unk_239a418_Handle>&);

// The app.
class Unk_23d2f58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ba4690

    u8 _60[0xc0 - 0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d2f58, field_c0, 0xc0);

// The two states, as these functions read them.
class Unk_bbaf40_State : public Unk_23f43c8 {
public:
    u8 _78[0x190 - 0x78];
    u32 field_190;
    Unk_23d3240* field_198;
    Unk_23d3368* field_1a0;
    Unk_239a418_Ref<Unk_239a418> field_1a8;
    Unk_239a418_Ref<Unk_239a418> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_bbaf40_State, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbaf40_State, field_1b0, 0x1b0);

// What the states of this app start with (0x7100bba3d0).
void Unk_bba3d0(Unk_23f43c8* state);
void Unk_bacc40(void* view, u32 arg);
u64 Unk_ba8da0(void* view, u32 arg);

static inline const Unk_23d3008_Callable& Unk_bbaf40_AsCallable(
    const Unk_bbaf40_Callable& callable) {
    return reinterpret_cast<const Unk_23d3008_Callable&>(callable);
}

// The callables' functions: what they do, what disposes of them, and what copies and moves what
// they capture (the state).
#pragma GCC visibility push(hidden)
struct Unk_bbcf40;
struct Unk_bbcf40_arg1;
void Unk_bbcf40_set(const Unk_bbcf40*, Unk_bbcf40_arg1*);
struct Unk_bbcf50;
struct Unk_bbcf50_arg1;
void Unk_bbcf50_set(const Unk_bbcf50*, Unk_bbcf50_arg1*);
struct Unk_bbcf80;
struct Unk_bbcf80_arg1;
void Unk_bbcf80_set(const Unk_bbcf80*, Unk_bbcf80_arg1*);
struct Unk_bbcf90;
struct Unk_bbcf90_arg1;
void Unk_bbcf90_set(const Unk_bbcf90*, Unk_bbcf90_arg1*);
struct Unk_bbd0d0;
struct Unk_bbd0d0_arg1;
void Unk_bbd0d0_set(const Unk_bbd0d0*, Unk_bbd0d0_arg1*);
struct Unk_bbd0e0;
struct Unk_bbd0e0_arg1;
void Unk_bbd0e0_set(const Unk_bbd0e0*, Unk_bbd0e0_arg1*);
struct Unk_bbf800;
struct Unk_bbf800_arg1;
void Unk_bbf800_set(const Unk_bbf800*, Unk_bbf800_arg1*);
struct Unk_bbf810;
struct Unk_bbf810_arg1;
void Unk_bbf810_set(const Unk_bbf810*, Unk_bbf810_arg1*);
struct Unk_bbf840;
struct Unk_bbf840_arg1;
void Unk_bbf840_set(const Unk_bbf840*, Unk_bbf840_arg1*);
struct Unk_bbf850;
struct Unk_bbf850_arg1;
void Unk_bbf850_set(const Unk_bbf850*, Unk_bbf850_arg1*);
struct Unk_bbfa30;
struct Unk_bbfa30_arg1;
void Unk_bbfa30_set(const Unk_bbfa30*, Unk_bbfa30_arg1*);
struct Unk_bbfa40;
struct Unk_bbfa40_arg1;
void Unk_bbfa40_set(const Unk_bbfa40*, Unk_bbfa40_arg1*);
void Unk_bbcf30_update();
void Unk_bbcf70_update();
void Unk_bbd0c0_update();
void Unk_bbf7f0_update();
void Unk_bbf830_update();
void Unk_bbfa20_update();
struct Unk_bbcf60;
void Unk_bbcf60_call(const Unk_bbcf60*);
struct Unk_bbf820;
void Unk_bbf820_call(const Unk_bbf820*);
void Unk_bbce70(void*);
void Unk_bbf730(void*);
struct Unk_bbcfa0_Self;
Unk_bbcfa0_Self* Unk_bbcfa0(void*, void*);
void Unk_bbf860(void*, void*);
struct Unk_bc0270;
struct Unk_bc0270_arg1;
void Unk_bc0270_set(const Unk_bc0270*, Unk_bc0270_arg1*);
struct Unk_bc0280;
struct Unk_bc0280_arg1;
void Unk_bc0280_set(const Unk_bc0280*, Unk_bc0280_arg1*);
struct Unk_bc0320;
struct Unk_bc0320_arg1;
void Unk_bc0320_set(const Unk_bc0320*, Unk_bc0320_arg1*);
struct Unk_bc0330;
struct Unk_bc0330_arg1;
void Unk_bc0330_set(const Unk_bc0330*, Unk_bc0330_arg1*);
void Unk_bc0260_update();
void Unk_bc0310_update();
void Unk_bc0150(void*, void*);
void Unk_bc0290(void*);
#pragma GCC visibility pop

// 0x7100bbaf40
void Unk_bbaf40(Unk_bbaf40_State* self) {
    self->field_70 = Unk_d0c0_String("OrganizeLocalComp");
    Unk_bba3d0(self);
    Unk_23d3240* view = Unk_StateView<Unk_23d3240>(self, "ViewTop");
    self->field_198 = view;
    self->field_198->Unk_ba7d40(Unk_bbaf40_AsCallable(
        Unk_bbaf40_Callable(Unk_bbce70, Unk_bbcf30_update, Unk_bbcf40_set, Unk_bbcf50_set, self)));
    self->field_198->Unk_ba7cd0(Unk_bbaf40_AsCallable(Unk_bbaf40_Callable(
        Unk_bbcf60_call, Unk_bbcf70_update, Unk_bbcf80_set, Unk_bbcf90_set, self)));
    Unk_bacc40(self->field_198, 1);
    self->field_198->Unk_ba7c60(Unk_bbaf40_AsCallable(
        Unk_bbaf40_Callable(Unk_bbcfa0, Unk_bbd0c0_update, Unk_bbd0d0_set, Unk_bbd0e0_set, self)));
    self->field_198->Unk_ba7c30(false);
    Unk_23d3368* select = Unk_StateView<Unk_23d3368>(self, "ViewSelect");
    self->field_1a0 = select;
    self->field_190 = 0;
    Unk_23d2c28* object = Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_DynamicCast<Unk_23d2f58>(Unk_HandleObject(self->field_68))->field_c0));
    if (object != nullptr) {
        Unk_ba8da0(self->field_198, object->field_e4);
        {
            Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> text = object->field_70;
            const Unk_239a418_Ref<Unk_239a418>* value = text.Get();
            if (text.m_engaged)
                self->field_1a8 = *value;
            else
                self->field_1a8 = Unk_239a418_Ref<Unk_239a418>(
                    Unk_New().Create<Unk_23a0e68>(self->field_8, 0x25));
        }
        Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> text = object->field_80;
        const Unk_239a418_Ref<Unk_239a418>* value = text.Get();
        if (text.m_engaged && value != nullptr)
            self->field_1b0 = text.m_value;
        else
            self->field_1b0 =
                Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x25));
    }
}

// 0x7100bbd7f0
void Unk_bbd7f0(Unk_bbaf40_State* self) {
    self->field_70 = Unk_d0c0_String("OrganizeInternetComp");
    Unk_bba3d0(self);
    Unk_23d3240* view = Unk_StateView<Unk_23d3240>(self, "ViewTop");
    self->field_198 = view;
    self->field_198->Unk_ba7d40(Unk_bbaf40_AsCallable(
        Unk_bbaf40_Callable(Unk_bbf730, Unk_bbf7f0_update, Unk_bbf800_set, Unk_bbf810_set, self)));
    self->field_198->Unk_ba7cd0(Unk_bbaf40_AsCallable(Unk_bbaf40_Callable(
        Unk_bbf820_call, Unk_bbf830_update, Unk_bbf840_set, Unk_bbf850_set, self)));
    Unk_bacc40(self->field_198, 0);
    self->field_198->Unk_ba7c60(Unk_bbaf40_AsCallable(
        Unk_bbaf40_Callable(Unk_bbf860, Unk_bbfa20_update, Unk_bbfa30_set, Unk_bbfa40_set, self)));
    self->field_198->Unk_ba7c30(false);
    Unk_23d3368* select = Unk_StateView<Unk_23d3368>(self, "ViewSelect");
    self->field_1a0 = select;
    self->field_190 = 0;
    Unk_23d2c28* object = Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_DynamicCast<Unk_23d2f58>(Unk_HandleObject(self->field_68))->field_c0));
    if (object != nullptr) {
        Unk_ba8da0(self->field_198, object->field_e4);
        {
            Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> text = object->field_70;
            const Unk_239a418_Ref<Unk_239a418>* value = text.Get();
            if (text.m_engaged)
                self->field_1a8 = *value;
            else
                self->field_1a8 = Unk_239a418_Ref<Unk_239a418>(
                    Unk_New().Create<Unk_23a0e68>(self->field_8, 0x25));
        }
        Unk_bbaf40_Optional<Unk_239a418_Ref<Unk_239a418>> text = object->field_80;
        const Unk_239a418_Ref<Unk_239a418>* value = text.Get();
        if (text.m_engaged && value != nullptr)
            self->field_1b0 = text.m_value;
        else
            self->field_1b0 =
                Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x25));
    }
}

struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_bbab40(void* self, void* key);
void Unk_bad910(void* view, void* start, void* end, void* chosen, void* cancelled);
void Unk_badd40(void* view, void* chosen, void* cancelled);

inline void* Unk_AddressOf(u64&& value) {
    return &value;
}
// Has the view pick a time between two, or any time.
inline void Unk_Pick(Unk_23d3368* view,
                     nn::time::CalendarTime& start,
                     nn::time::CalendarTime& end,
                     Unk_bbaf40_Callable chosen,
                     Unk_bbaf40_Callable cancelled) {
    Unk_bad910(view, &start, &end, &chosen, &cancelled);
}
inline void Unk_Pick(Unk_23d3368* view, Unk_bbaf40_Callable chosen, Unk_bbaf40_Callable cancelled) {
    Unk_badd40(view, &chosen, &cancelled);
}

// 0x7100bbee80: leaves the first view for the one that picks a time.
void Unk_bbee80(Unk_bbaf40_State* self) {
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
    self->field_198->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(self->field_198), false, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_1a0), 0);
    Unk_e806b0(self->field_1a0, true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_1a0), false);
    Unk_bbab40(self, Unk_AddressOf(0x5d226175f73f619c));
    Unk_bbaf40_Callable chosen(Unk_bc0150, Unk_bc0260_update, Unk_bc0270_set, Unk_bc0280_set, self);
    Unk_bbaf40_Callable cancelled(Unk_bc0290, Unk_bc0310_update, Unk_bc0320_set, Unk_bc0330_set,
                                  self);
    Unk_23d2c28* object = Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_DynamicCast<Unk_23d2f58>(Unk_HandleObject(self->field_68))->field_c0));
    if (object != nullptr) {
        if (object->field_a8) {
            const Unk_bbaf40_Period period = object->field_b2;
            nn::time::CalendarTime start = period.field_0;
            nn::time::CalendarTime end = period.field_8;
            Unk_Pick(self->field_1a0, start, end, chosen, cancelled);
        } else {
            Unk_Pick(self->field_1a0, chosen, cancelled);
        }
    }
    self->field_190 = 3;
}
