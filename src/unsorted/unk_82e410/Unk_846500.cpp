// Scope: common
// The functions of the objects that let one leave: whether it can (0x846500),
// and what happens then (0x8467b0).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7c2d80_Main;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_80e190;
struct Unk_811d90_Self;
struct Unk_82ac80;
u32 Unk_7cab80(const Unk_7c2d80_Main* main);
u8 Unk_7cb490(u8 pokeId);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ef2b0_call(void* self);
u32 Unk_7ef3d0(Unk_7ee6b0* self, u32 index);
u32 Unk_7f7690(u32 range);
bool Unk_807a80(Unk_804630_Flow* self, const Unk_7ee6b0* poke);
bool Unk_807b40(Unk_804630_Flow* self, const Unk_7ee6b0* poke);
void Unk_80e190_call(const Unk_80e190* self, u32 id);
void Unk_812390(const Unk_811d90_Self* self, u32 pokeId);
void* Unk_82ab40(const Unk_23acc98* self, u8 side, u8 position);
bool Unk_82ac80_call(const Unk_82ac80* self);
u64 Unk_82ae40(void* self, u32 side);
bool Unk_82b5a0(void* self, u64 index);
void Unk_82b5c0(void* self, u64 index);
void Unk_846620(void* self, void* certain, void* skip, void* arg);
void Unk_8467b0(void* self, void* result, void* arg);
void Unk_8468d0(void* self, void* object);

struct Unk_8467b0_Arg {
    void* field_0;
    bool field_8;
    bool field_9;
};
inline bool Unk_CallUnk_8467b0(Unk_23acc98* self, void* object, bool arg2, bool arg3) {
    Unk_23acc98_Result out;
    out.field_0 = false;
    Unk_8467b0_Arg arg = {object, arg2, arg3};
    Unk_8467b0(Unk_7e0080_Get5e0(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}

// By speed (0xc), and by how often it was tried
inline bool Unk_CanOutrun(u32 a, u32 b, u8 count) {
    const u32 speed = static_cast<u16>(a);
    const u32 other = static_cast<u16>(b);
    if (speed > other)
        return true;
    return (speed << 12) / other / 32 + count * 80 > Unk_7f7690(0x100);
}

inline bool Unk_CanLeave(Unk_23acc98* self, void* const& object) {
    const u8 count = Unk_82ae40(self, 1);
    Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(object);
    Unk_7ee6b0* other = static_cast<Unk_7ee6b0*>(Unk_82ab40(self, 1, 0));
    if (other == nullptr)
        return true;
    return Unk_CanOutrun(Unk_7ef3d0(poke, 0xc), Unk_7ef3d0(other, 0xc), count);
}

// 0x7100846500
void Unk_846500(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    void** arg = static_cast<void**>(a2);
    bool certain = false;
    bool skip = false;
    Unk_846620(self, &certain, &skip, arg);
    Unk_23acc98_Result& result = *static_cast<Unk_23acc98_Result*>(a1);
    if (!skip && !Unk_CanLeave(self, *arg)) {
        result.field_0 = false;
        return;
    }
    result.field_0 = Unk_CallUnk_8467b0(self, *arg, certain, true);
}

inline bool Unk_CallUnk_807b40(Unk_23acc98* self, const void* object) {
    return Unk_807b40(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                      static_cast<const Unk_7ee6b0*>(object));
}
inline void Unk_CallUnk_812390(Unk_23acc98* self, u8 side) {
    Unk_812390(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), side);
}

// 0x71008467b0
void Unk_8467b0(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_23acc98_Result& result = *static_cast<Unk_23acc98_Result*>(a1);
    const Unk_8467b0_Arg& arg = *static_cast<const Unk_8467b0_Arg*>(a2);
    result.field_0 = false;
    if (Unk_7cab80(static_cast<const Unk_7c2d80_Main*>(Unk_23acc98_Field8(self))) != 0) {
        if (Unk_82ac80_call(reinterpret_cast<const Unk_82ac80*>(self)) &&
            !Unk_82b5a0(Unk_23acc98_Field40(self), 0)) {
            Unk_80e190_call(static_cast<const Unk_80e190*>(Unk_23acc98_Field20(self)), 0xdd);
            Unk_82b5c0(Unk_23acc98_Field40(self), 0);
        }
    } else {
        if (!arg.field_8) {
            void* object = arg.field_0;
            if (!Unk_7ef2b0_call(object) &&
                Unk_807a80(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                           static_cast<const Unk_7ee6b0*>(object)))
                return;
        }
        if (!Unk_82b5a0(Unk_23acc98_Field40(self), 0)) {
            if (!arg.field_9 || !Unk_CallUnk_807b40(self, arg.field_0))
                Unk_8468d0(self, arg.field_0);
            Unk_82b5c0(Unk_23acc98_Field40(self), 0);
        }
    }
    Unk_CallUnk_812390(
        self, Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0))));
    result.field_0 = true;
}
