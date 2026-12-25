// Scope: common
// Unk_23ad978's function: a move that takes two turns.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_811d90_Self;
struct Unk_812e30;
bool Unk_7ef4c0(const Unk_7ee6b0* self, u32 flag);
bool Unk_7ee800_getField273(const Unk_7ee800* self);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void Unk_7f1400(u64 object, u32 arg1);
u64 Unk_7f87c0(u8 pokeId, u8 turns, u16 move);
bool Unk_80b910(Unk_804630_Flow* self, const Unk_7ee6b0* poke, const Unk_813270* targets);
bool Unk_80b9e0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 move);
void Unk_80bc70(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 move);
bool Unk_80bcd0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, const Unk_813270* targets, u32 move);
void Unk_80e820_call(const Unk_80e820* self);
void Unk_80ffa0(const Unk_811d90_Self* self, Unk_7ee6b0* poke, s32 index, const u64* condition);
void Unk_812e30_setField6(Unk_812e30* self, u8 value);
bool Unk_83eea0(void* self, void* object, void* move, void* info);
void Unk_83f180(void* self, void* result, void* arg);

struct Unk_83f180_Arg {
    void* field_0;
};
inline void Unk_CallUnk_83f180(Unk_23acc98* self, void* object) {
    Unk_83f180_Arg arg = {object};
    Unk_23acc98_Result out;
    Unk_83f180(Unk_7e0080_Get1940(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_80bc70(Unk_23acc98* self, void* object, const u32* move) {
    Unk_80bc70(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(object), *move);
}
inline bool Unk_CallUnk_80bcd0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    return Unk_80bcd0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                      static_cast<const Unk_7ee6b0*>(object), static_cast<const Unk_813270*>(info),
                      *move);
}

// 0x710083ed00
void Unk_83ed00(Unk_23ad978* self, Unk_83ed00_Result& result, const Unk_83ed00_Arg& arg) {
    result.field_0 = 0;
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(arg.field_0), 0x1b)) {
        const u32 move = *arg.field_8;
        if (Unk_80b910(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                       static_cast<const Unk_7ee6b0*>(arg.field_0),
                       static_cast<const Unk_813270*>(arg.field_10))) {
            Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
            result.field_0 = 1;
            return;
        }
        const bool now = Unk_80b9e0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                                    static_cast<const Unk_7ee6b0*>(arg.field_0), move);
        const bool skip = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(arg.field_0));
        const bool ready =
            Unk_83eea0(self, arg.field_0, const_cast<u32*>(arg.field_8), arg.field_10);
        if (!now && !skip) {
            if (ready) {
                const u64 condition = Unk_7f87c0(
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)), 2, move);
                Unk_80ffa0(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                           static_cast<Unk_7ee6b0*>(arg.field_0), 0x1b, &condition);
            }
            result.field_0 = 2;
            return;
        }
        if (!ready) {
            result.field_0 = 1;
            return;
        }
        Unk_CallUnk_80bc70(self, arg.field_0, arg.field_8);
    }
    const bool hit = Unk_CallUnk_80bcd0(self, arg.field_0, arg.field_8, arg.field_10);
    Unk_812e30_setField6(reinterpret_cast<Unk_812e30*>(Unk_23acc98_Data(self)->field_10), 1);
    Unk_7f1400(reinterpret_cast<u64>(arg.field_0), 0xb);
    Unk_CallUnk_83f180(self, arg.field_0);
    result.field_0 = hit ? 4 : 3;
}
