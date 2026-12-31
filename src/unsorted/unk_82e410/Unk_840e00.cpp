// Scope: common
// Handlers that take targets off a move's list: those that are protected
// (0x840e00, 0x841110), that it doesn't work on (0x83fb30), and those it can't
// knock out in one hit (0x83f8d0).
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc800;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_8130b0;
struct Unk_813280;
struct Unk_813330;
struct Unk_82adc0;
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
bool Unk_7ee800_getField273(const Unk_7ee800* self);
void* Unk_7ee810_getField278(const Unk_7ee810* self);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
void* Unk_7f36f0_getField0(const Unk_7f36f0* self);
bool Unk_7fc800_check(const Unk_7fc800* self);
bool Unk_8068f0(Unk_804630_Flow* self,
                bool* shown,
                const Unk_7ee6b0* attacker,
                const Unk_7ee6b0* defender,
                const Unk_807e00_Move* move);
bool Unk_808a90(void* self, void* object, void* target, void* move);
bool Unk_808b60(Unk_804630_Flow* self,
                const Unk_7ee6b0* object,
                const Unk_7ee6b0* target,
                const Unk_807e00_Move* move,
                bool* shown);
void Unk_808eb0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, bool arg2);
bool Unk_80bde0(void* self, void* object, void* target, u32 move, void* show);
void Unk_80e1f0(void* self, void* object, u16 id);
void Unk_80e840(void* self, void* object, u32 move);
void Unk_80e880(void* self, void* object, u32 move);
void Unk_811190(const Unk_811d90_Self* self, u32 pokeId, u32 arg2);
void* Unk_813110(const Unk_813270* list, u32 index);
void Unk_8130b0_remove(Unk_8130b0* self, void* object);
void Unk_813130_clearField4e(Unk_813130* self);
void* Unk_813140(Unk_813130* self);
u32 Unk_813270_getField4c(const Unk_813270* self);
u32 Unk_813280_getField4d(const Unk_813280* self);
bool Unk_813330_check(const Unk_813330* self);
bool Unk_82adc0_call(const Unk_82adc0* self, u64 object, u64 target);
void Unk_840790(void* self, void* result, void* arg);
void Unk_8411b0(void* self, void* object, void* move, void* info);

struct Unk_840e00_Move {
    u32 field_0;
    u8 _4[0x20];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_840e00_Move, field_24, 0x24);

inline void* Unk_First(void* info) {
    Unk_813130_clearField4e(static_cast<Unk_813130*>(info));
    return Unk_813140(static_cast<Unk_813130*>(info));
}
inline bool Unk_IsAlone(const Unk_813270* info, const void* object) {
    if (Unk_813270_getField4c(info) == 0)
        return true;
    return Unk_813280_getField4d(reinterpret_cast<const Unk_813280*>(info)) == 1 &&
           Unk_813110(info, 0) == object;
}

// 0x710083f8d0
void Unk_83f8d0(void* a0, const void* move, void* object, void* info) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    if (Unk_IsAlone(static_cast<const Unk_813270*>(info), object))
        return;
    const u8 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(object), 0x11);
    for (void* target = Unk_First(info); target != nullptr;
         target = Unk_813140(static_cast<Unk_813130*>(info))) {
        if ((Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(target)) &&
             !(Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(target)) &&
               Unk_7fc800_check(static_cast<const Unk_7fc800*>(
                   Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
                       Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(target))))))))) {
            Unk_80e1f0(Unk_23acc98_Field20(self), target, 0x128);
        } else if (level <
                   static_cast<u8>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11))) {
            Unk_80e1f0(Unk_23acc98_Field20(self), target, 0x128);
        } else {
            bool shown = false;
            if (Unk_8068f0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), &shown,
                           static_cast<const Unk_7ee6b0*>(object),
                           static_cast<const Unk_7ee6b0*>(target),
                           static_cast<const Unk_807e00_Move*>(move)))
                continue;
            if (!shown)
                Unk_80e1f0(Unk_23acc98_Field20(self), target, 0x124);
        }
        Unk_8130b0_remove(static_cast<Unk_8130b0*>(info), target);
    }
    if (Unk_813330_check(static_cast<const Unk_813330*>(info)))
        Unk_811190(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)), 1);
}

struct Unk_83fb30_Arg {
    void* field_0;
    const Unk_840e00_Move* field_8;
    void* field_10;
    void* field_18;
    bool field_20;
};
inline bool Unk_Works(Unk_23acc98* self,
                      void* object,
                      const Unk_840e00_Move* move,
                      void* target,
                      bool* shown) {
    void* arg3 = const_cast<Unk_840e00_Move*>(move);
    *shown = false;
    return Unk_808a90(Unk_23acc98_Field38(self), object, target, arg3) ||
           Unk_808b60(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                      static_cast<const Unk_7ee6b0*>(object),
                      static_cast<const Unk_7ee6b0*>(target),
                      static_cast<const Unk_807e00_Move*>(arg3), shown);
}
inline void Unk_Show(Unk_23acc98* self, void* target, u32 move, bool shown) {
    void* queue = Unk_23acc98_Field20(self);
    if (shown)
        Unk_80e880(queue, target, move);
    else
        Unk_80e840(queue, target, move);
}
inline void Unk_CallUnk_808eb0(Unk_23acc98* self, void* object, bool arg2) {
    Unk_808eb0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(object), arg2);
}

// 0x710083fb30
void Unk_83fb30(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_83fb30_Arg& arg = *static_cast<const Unk_83fb30_Arg*>(a2);
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_10)) == 0)
        return;
    if (Unk_813280_getField4d(static_cast<const Unk_813280*>(arg.field_10)) == 1 &&
        Unk_813110(static_cast<const Unk_813270*>(arg.field_10), 0) == arg.field_0)
        return;
    Unk_813130_clearField4e(static_cast<Unk_813130*>(arg.field_10));
    for (void* target = Unk_813140(static_cast<Unk_813130*>(arg.field_10)); target != nullptr;
         target = Unk_813140(static_cast<Unk_813130*>(arg.field_10))) {
        bool shown;
        if (Unk_Works(self, arg.field_0, arg.field_8, target, &shown))
            continue;
        const Unk_840e00_Move* move = arg.field_8;
        const u32 count = Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_10));
        const u32 flags = move->field_24;
        Unk_8130b0_remove(static_cast<Unk_8130b0*>(arg.field_10), target);
        const bool quiet = count < 2 ? false : (flags & 8) != 0;
        if (!quiet)
            Unk_Show(self, target, arg.field_8->field_0, shown);
        Unk_CallUnk_808eb0(self, arg.field_0, arg.field_20);
    }
    if (arg.field_18 != nullptr && Unk_813330_check(static_cast<const Unk_813330*>(arg.field_10)))
        Unk_811190(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)), 1);
}

struct Unk_840e00_Arg {
    const Unk_840e00_Move* field_0;
    void* field_8;
    void* field_10;
};

// 0x7100840e00
void Unk_840e00(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_840e00_Arg& arg = *static_cast<const Unk_840e00_Arg*>(a2);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(arg.field_10));
    for (void* target = Unk_813140(static_cast<Unk_813130*>(arg.field_10)); target != nullptr;
         target = Unk_813140(static_cast<Unk_813130*>(arg.field_10))) {
        if (Unk_82adc0_call(reinterpret_cast<const Unk_82adc0*>(self),
                            reinterpret_cast<u64>(arg.field_8), reinterpret_cast<u64>(target)))
            continue;
        bool show = true;
        if (!Unk_80bde0(Unk_23acc98_Field38(self), arg.field_8, target, arg.field_0->field_0,
                        &show))
            continue;
        const Unk_840e00_Move* move = arg.field_0;
        const u32 count = Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_10));
        const u32 quiet = move->field_24 & 8;
        const bool several = count > 1;
        Unk_8130b0_remove(static_cast<Unk_8130b0*>(arg.field_10), target);
        if (several && quiet != 0)
            continue;
        if (show)
            Unk_80e840(Unk_23acc98_Field20(self), target, arg.field_0->field_0);
    }
}

struct Unk_841110_Arg {
    void* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_840790_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u16 field_20;
    bool field_22;
};
inline void Unk_CallUnk_840790(Unk_23acc98* self,
                               void* object,
                               const u32* move,
                               void* hits,
                               void* info,
                               u16 id,
                               bool arg6) {
    Unk_840790_Arg arg = {move, object, info, hits, id, arg6};
    Unk_23acc98_Result out;
    Unk_840790(Unk_7e0080_Get340(Unk_23acc98_Holder(self)), &out, &arg);
}

// 0x7100841110
void Unk_841110(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_841110_Arg& arg = *static_cast<const Unk_841110_Arg*>(a2);
    Unk_CallUnk_840790(self, arg.field_0, arg.field_8, arg.field_10, arg.field_18, 0x35, true);
    Unk_CallUnk_840790(self, arg.field_0, arg.field_8, arg.field_10, arg.field_18, 0x36, false);
    Unk_8411b0(self, arg.field_0, const_cast<u32*>(arg.field_8), arg.field_18);
}
