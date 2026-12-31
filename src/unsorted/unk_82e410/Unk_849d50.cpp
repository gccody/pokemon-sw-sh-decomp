// Scope: common
// 0x7100849d50: throwing a ball at a wild Pokemon.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_7caa00;
struct Unk_7caa10;
bool Unk_7caa00_get(const Unk_7caa00* self);
u8 Unk_7caa10_get(const Unk_7caa10* self);
bool Unk_7cafe0(u64 a0, u64 a1);
void Unk_7f2f20(void* a0, u32 a1);
void Unk_8121e0(const Unk_811d90_Self* self, u32, u32, u8, u8, u8, u8, u16);
void Unk_812240(const Unk_811d90_Self* self, u8 arg1, u16 arg2, u8 arg3);
void Unk_84af60(void* out, void* arg);
void* Unk_84a240(void* self, void* place, void* poke);
u32 Unk_82ab70(const Unk_23acc98* self, const Unk_7ee6b0* poke);

inline const Unk_811d90_Self* Unk_Net(const Unk_23acc98* self) {
    return static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self));
}

// What 0x710084af60 (whether a ball catches) takes and gives.
struct Unk_84af60_Out {
    bool field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
struct Unk_84af60_Arg {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u16 field_20;
    u32 field_24;
    u8 field_28;
    u8 field_29;

    Unk_84af60_Arg() : field_24(0x1000), field_28(0) {}
};
PKMN_OFFSET_ASSERT(Unk_84af60_Arg, field_29, 0x29);
struct Unk_849d50_Out {
    u8 field_0;
    bool field_1;
    bool field_2;
};

inline u32 Unk_849d50_Rate(Unk_23acc98* self, void* poke, void* target) {
    if (Unk_7caa00_get(static_cast<const Unk_7caa00*>(Unk_23acc98_Field8(self)))) {
        u8 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x11);
        u8 other = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11);
        if (level < other)
            return 0x19a;
    }
    return 0x1000;
}

inline void Unk_849d50_Fail(Unk_23acc98* self, u8 place, u16 item, u8 reason) {
    if (place != 5)
        Unk_812240(Unk_Net(self), place, item, reason);
}

// 0x7100849d50
// Throws a ball: says no if it can't be thrown, else shows what comes of it.
void Unk_849d50(Unk_23acc98* self,
                void* poke,
                u32 item,
                u8* thrown,
                u8* caught,
                Unk_849d50_Out* result) {
    *thrown = 0;
    *caught = 0;
    result->field_0 = 5;
    result->field_1 = false;
    result->field_2 = false;
    u8 place;
    void* target = Unk_84a240(self, &place, poke);
    if (Unk_82ac70_call(reinterpret_cast<const Unk_82ac70*>(self)) != 0) {
        Unk_849d50_Fail(self, place, item, 0);
        return;
    }
    u8 most = Unk_7caa10_get(static_cast<const Unk_7caa10*>(Unk_23acc98_Field8(self)));
    u8 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11);
    if (level > most) {
        Unk_849d50_Fail(self, place, item, 1);
        return;
    }
    u8 thrownAt = place;
    if (thrownAt != 5) {
        Unk_84af60_Arg arg;
        arg.field_0 = Unk_23acc98_Field8(self);
        arg.field_8 = Unk_23acc98_Field10(self);
        arg.field_10 = poke;
        arg.field_18 = target;
        arg.field_20 = item;
        arg.field_29 = 1;
        arg.field_24 = Unk_849d50_Rate(self, poke, target);
        Unk_84af60_Out out;
        Unk_84af60(&out, &arg);
        if (out.field_0)
            Unk_7f2f20(target, item);
        bool known = Unk_7cafe0(reinterpret_cast<u64>(Unk_23acc98_Field8(self)),
                                reinterpret_cast<u64>(target));
        bool first = out.field_0 && !known;
        u32 side = Unk_82ab70(self, static_cast<const Unk_7ee6b0*>(poke));
        Unk_8121e0(Unk_Net(self), side, thrownAt, out.field_2, out.field_0, first, out.field_1,
                   item);
        bool done = out.field_0;
        result->field_0 = thrownAt;
        result->field_1 = done;
        result->field_2 = first;
        *caught = done;
    }
    *thrown = 1;
}
