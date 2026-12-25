// Scope: common
#include <types.h>
struct Unk_e83430;
struct Unk_12d9390_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x103];
    u8 field_5cb;
    u8 _5cc[0x14];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12d9390_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d9390_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d9390_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12d9390_Self, field_5e0, 0x5e0);
void* Unk_12d2130(void*);
s32 Unk_762db0(void*, u32);
void Unk_762de0(void*, u32, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_12d8f90(void*, void*);
void Unk_1500c40(u64);
extern const u64 Unk_242d7a8[6][3];

inline void Unk_12d9390_Play(void* player, u64 key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(player), &key);
}
inline void Unk_12d9390_Step(Unk_12d9390_Self* self, u32 kind) {
    void* item = Unk_12d2130(self->field_5e0);
    s32 value = Unk_762db0(item, kind);
    value = value < 2 ? value + 1 : 0;
    Unk_762de0(item, kind, value);
    Unk_12d9390_Play(self->field_100, Unk_242d7a8[kind][value]);
    Unk_12d8f90(self->field_5e0, item);
}
// 0x71012d9390
void Unk_12d9390(void* a0, u64 a1, u64 a2) {
    Unk_12d9390_Self* self = static_cast<Unk_12d9390_Self*>(a0);
    switch (a2) {
        case 0x4e037850425419da:
            Unk_12d9390_Step(self, 0);
            break;
        case 0x4e0374504254130e:
            Unk_12d9390_Step(self, 4);
            break;
        case 0x4e037550425414c1:
            Unk_12d9390_Step(self, 5);
            break;
        case 0x4e03775042541827:
            Unk_12d9390_Step(self, 3);
            break;
        case 0x4e03795042541b8d:
            Unk_12d9390_Step(self, 1);
            break;
        case 0x4e03765042541674:
            Unk_12d9390_Step(self, 2);
            break;
    }
    if (self->field_5cb != 0) {
        return;
    }
    u64 v14 = self->field_4c0;
    if (v14 == 0) {
        return;
    }
    Unk_1500c40(v14);
}
