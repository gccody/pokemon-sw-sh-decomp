// Scope: common
// How the battle spot's states ask for statistics of a round (0x7101081100): those of the user the
// app's object names, or of two kinds. The callables hold the state weakly. Placeholder names:
// rename once the classes are known.
// 0x7100afab30 is the push_back of their list when it has to grow (Unk_23cd468.h).
#include <utility>
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/net_request/Unk_23cd468.h"
struct Unk_abb7d0;
struct Unk_ab97f0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u64 Unk_ab97f0_getFielda38(const Unk_ab97f0* self);

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
struct Unk_e71830_Object {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Object, field_80, 0x80);
Unk_e71830_Object* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

class Unk_6a4d30;
struct Unk_6a4d30_Value {
    u8 _0[0x10];
    u64 field_10;
};
extern Unk_6a4d30* Unk_2778bf8;
Unk_6a4d30_Value* Unk_6a4d30_get(const Unk_6a4d30* self);

// The states: the step they go on with.
struct Unk_af8420_State : Unk_23f43c8 {
    u8 _70[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
    u8 _8c[4];
    u32 field_90;
    u8 _94[4];
    u32 field_98;
    u8 _9c[4];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_af8420_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_af8420_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_af8420_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_af8420_State, field_a0, 0xa0);

// What the app's handles (0x7100afb880, 0x7100afb8c0) count: the type getters they're tested with.
const Unk_239a418_Type* Unk_b00b20();
struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType();
};
inline const Unk_239a418_Type* Unk_afa5a0() {
    static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
    return &type;
}
class Unk_abb0b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};
class Unk_abb8f0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// What the callables store: the state, the steps it goes on with, and its handle.
struct Unk_af8420_Done {
    Unk_af8420_State* m_state;
    u32 m_done;
    u32 m_failed;
    const Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
struct Unk_af8420_Failed {
    Unk_af8420_State* m_state;
    u32 m_failed;
    const Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// A kind to ask for (when the flag is set) and where its answer goes (src/contents/btl_spot/
// source/state/Unk_b1e1c0.cpp has the callable that looks for it).
struct Unk_b1b010_Match {
    u8 field_0;
    u32 field_4;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_b1b010_Match, 0x10);
struct Unk_b1b010_Done {
    Unk_af8420_State* m_state;
    Unk_b1b010_Match m_first;
    Unk_b1b010_Match m_second;
    u32 m_done;
    const Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// Their functions.
class Unk_23a2b20;
struct Unk_afae50;
struct Unk_afae90;
struct Unk_afae90_arg1;
struct Unk_afaec0;
struct Unk_afaec0_arg1;
struct Unk_afaef0;
struct Unk_afaf20;
struct Unk_afaf60;
struct Unk_afaf60_arg1;
struct Unk_afaf90;
struct Unk_afaf90_arg1;
struct Unk_b00f90;
struct Unk_b011c0;
struct Unk_b01200;
struct Unk_b01200_arg1;
struct Unk_b01230;
struct Unk_b01230_arg1;
struct Unk_b01260;
struct Unk_b01290;
struct Unk_b012d0;
struct Unk_b012d0_arg1;
struct Unk_b01300;
struct Unk_b01300_arg1;
struct Unk_b0e340;
struct Unk_b0e5d0;
struct Unk_b0e610;
struct Unk_b0e610_arg1;
struct Unk_b0e640;
struct Unk_b0e640_arg1;
struct Unk_b0e6a0;
struct Unk_b0e6e0;
struct Unk_b0e6e0_arg1;
struct Unk_b0e710;
struct Unk_b0e710_arg1;
struct Unk_b1e220;
struct Unk_b1e2f0;
struct Unk_b1e2f0_Element;
struct Unk_b1e3a0;
struct Unk_b1e490;
struct Unk_b1e4d0;
struct Unk_b1e4d0_arg1;
struct Unk_b1e500;
struct Unk_b1e500_arg1;
#pragma GCC visibility push(hidden)
void Unk_afacc0(void*, void*);
void Unk_afae50_call(Unk_afae50*);
void Unk_afae90_call(const Unk_afae90*, Unk_afae90_arg1*);
void Unk_afaec0_call(const Unk_afaec0*, Unk_afaec0_arg1*);
void Unk_afaef0_call(const Unk_afaef0*);
void Unk_afaf20_call(Unk_afaf20*);
void Unk_afaf60_call(const Unk_afaf60*, Unk_afaf60_arg1*);
void Unk_afaf90_call(const Unk_afaf90*, Unk_afaf90_arg1*);
void Unk_b00f90_call(const Unk_b00f90*, const std::vector<Unk_23a2b20>&);
void Unk_b011c0_call(Unk_b011c0*);
void Unk_b01200_call(const Unk_b01200*, Unk_b01200_arg1*);
void Unk_b01230_call(const Unk_b01230*, Unk_b01230_arg1*);
void Unk_b01260_call(const Unk_b01260*);
void Unk_b01290_call(Unk_b01290*);
void Unk_b012d0_call(const Unk_b012d0*, Unk_b012d0_arg1*);
void Unk_b01300_call(const Unk_b01300*, Unk_b01300_arg1*);
void Unk_b0e340_call(const Unk_b0e340*, const std::vector<Unk_23a2b20>*);
void Unk_b0e5d0_call(Unk_b0e5d0*);
void Unk_b0e610_call(const Unk_b0e610*, Unk_b0e610_arg1*);
void Unk_b0e640_call(const Unk_b0e640*, Unk_b0e640_arg1*);
void Unk_b0e670(void*);
void Unk_b0e6a0_call(Unk_b0e6a0*);
void Unk_b0e6e0_call(const Unk_b0e6e0*, Unk_b0e6e0_arg1*);
void Unk_b0e710_call(const Unk_b0e710*, Unk_b0e710_arg1*);
void Unk_b1e2f0_call(const Unk_b1e2f0*, const std::vector<Unk_b1e2f0_Element>&);
void Unk_b1e3a0_call(Unk_b1e3a0*);
void Unk_b1e3e0_clone(const Unk_b1e2f0*, Unk_b1e2f0*);
void Unk_b1e420_clone(const Unk_b1e2f0*, Unk_b1e2f0*);
void Unk_b1e460_call(const Unk_b1e220*);
void Unk_b1e490_call(Unk_b1e490*);
void Unk_b1e4d0_call(const Unk_b1e4d0*, Unk_b1e4d0_arg1*);
void Unk_b1e500_call(const Unk_b1e500*, Unk_b1e500_arg1*);
#pragma GCC visibility pop

// A reference of its own to the object's handle, as Unk_af8b00.cpp's.
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_af8420_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle);
    return Unk_239a418_Ref<Unk_239a418_Handle>(std::move(copy));
}

// 0x7100af8420
void Unk_af8420(void* a0, u32 next, u32 done, u32 failed) {
    Unk_af8420_State* self = static_cast<Unk_af8420_State*>(a0);
    u32 kind = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(Unk_af7320(self))).field_0;
    u64 user = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(Unk_af7320(self)));
    Unk_1081100_List list;
    Unk_23cd468 item(user, kind);
    list.push_back(item);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_1081100(
        list,
        Unk_6ce3d0_Callable(Unk_afacc0, Unk_afae50_call, Unk_afae90_call, Unk_afaec0_call,
                            Unk_af8420_Done{self, done, failed, handle}),
        Unk_6ce3d0_Callable(Unk_afaef0_call, Unk_afaf20_call, Unk_afaf60_call, Unk_afaf90_call,
                            Unk_af8420_Failed{self, failed, handle}));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_af8420_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_88 = ok ? next : failed;
}

// 0x7100afd9a0
void Unk_afd9a0(void* a0, u32 next, u32 done, u32 failed) {
    Unk_af8420_State* self = static_cast<Unk_af8420_State*>(a0);
    u32 kind = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(Unk_b2a070_As<Unk_abb0b0>(
                                  Unk_b2a070_App(self)->Unk_afb880().Get())))
                   .field_0;
    u64 user = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(
        Unk_b2a070_As<Unk_abb0b0>(Unk_b2a070_App(self)->Unk_afb880().Get())));
    Unk_1081100_List list;
    Unk_23cd468 item(user, kind);
    list.push_back(item);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_1081100(
        list,
        Unk_6ce3d0_Callable(Unk_b00f90_call, Unk_b011c0_call, Unk_b01200_call, Unk_b01230_call,
                            Unk_af8420_Done{self, done, failed, handle}),
        Unk_6ce3d0_Callable(Unk_b01260_call, Unk_b01290_call, Unk_b012d0_call, Unk_b01300_call,
                            Unk_af8420_Failed{self, failed, handle}));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_af8420_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_90 = ok ? next : failed;
}

// 0x7100b0bfc0
void Unk_b0bfc0(void* a0, u32 next, u32 done, u32 failed) {
    Unk_af8420_State* self = static_cast<Unk_af8420_State*>(a0);
    u32 kind = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(Unk_b2a070_As<Unk_abb8f0>(
                                  Unk_b2a070_App(self)->Unk_afb8c0().Get())))
                   .field_0;
    u64 user = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(
        Unk_b2a070_As<Unk_abb8f0>(Unk_b2a070_App(self)->Unk_afb8c0().Get())));
    Unk_1081100_List list;
    Unk_23cd468 item(user, kind);
    list.push_back(item);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_1081100(
        list,
        Unk_6ce3d0_Callable(Unk_b0e340_call, Unk_b0e5d0_call, Unk_b0e610_call, Unk_b0e640_call,
                            Unk_af8420_Done{self, done, failed, handle}),
        Unk_6ce3d0_Callable(Unk_b0e670, Unk_b0e6a0_call, Unk_b0e6e0_call, Unk_b0e710_call,
                            Unk_af8420_Failed{self, failed, handle}));
    self->field_a0 = ok ? next : failed;
}
// 0x7100b1b010
void Unk_b1b010(void* a0,
                u32 next,
                u32 done,
                u32 failed,
                Unk_b1b010_Match first,
                Unk_b1b010_Match second) {
    Unk_af8420_State* self = static_cast<Unk_af8420_State*>(a0);
    if (Unk_2778bf8 == nullptr) {
        self->field_98 = failed;
        return;
    }
    Unk_6a4d30_Value* value = Unk_6a4d30_get(Unk_2778bf8);
    if (value == nullptr) {
        self->field_98 = failed;
        return;
    }
    u64 user = value->field_10;
    Unk_1081100_List list;
    if (first.field_0) {
        Unk_23cd468 item(user, first.field_4);
        list.push_back(item);
    }
    if (second.field_0) {
        Unk_23cd468 item(user, second.field_4);
        list.push_back(item);
    }
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_1081100(
        list,
        Unk_6ce3d0_Callable(Unk_b1e2f0_call, Unk_b1e3a0_call, Unk_b1e3e0_clone, Unk_b1e420_clone,
                            Unk_b1b010_Done{self, first, second, done, handle}),
        Unk_6ce3d0_Callable(Unk_b1e460_call, Unk_b1e490_call, Unk_b1e4d0_call, Unk_b1e500_call,
                            Unk_af8420_Failed{self, failed, handle}));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_af8420_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_98 = ok ? next : failed;
}
