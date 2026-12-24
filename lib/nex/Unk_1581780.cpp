// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
struct Unk_15bbc70;
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1581780_Self {
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x68];
    u32 field_114;
    u8 _118[0x40];
    struct {
        u8 field_158[0x18];
    };
    u8 _170[0x100];
    u32 field_270;
    u8 _274[0x9c];
    u64 field_310;
    u8 field_318;
    u8 field_319;
};
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1581780_Self, field_319, 0x319);
struct Unk_1581780_Local60 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1581780_Local60, field_0, 0x0);
struct Unk_1581780_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1581780_S0, field_18, 0x18);
struct Unk_1581780_S1 {
    u64 _0[0x2];
    Unk_1581780_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1581780_S1, field_10, 0x10);
u64 Unk_15c5e40(void*, u32);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);
void Unk_15811d0(void*, void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x7101581780
void Unk_1581780(void* a0) {
    Unk_1581780_Self* self = static_cast<Unk_1581780_Self*>(a0);
    Unk_15bbc10 l0;
    if (Unk_15c5e40(Unk_GetInstance<Unk_1581780_S1, 0x28>()->field_10->field_18, self->field_a8) != 0) {
        if (self->field_114 == 2) {
            if (self->field_310 == static_cast<u64>(self->field_270)) {
                Unk_15811d0(self, Unk_Temporary(Unk_15bbc10(0x10001)));
            } else {
                Unk_15811d0(self, Unk_Temporary(Unk_15bbc10(0x80690001)));
            }
        } else {
            if (self->field_318 != 0) {
                Unk_15811d0(self, Unk_Temporary(Unk_15bbc10(0x80050017)));
            } else {
                if (self->field_319 == 0) {
                    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_158);
                    {
                        if (Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&l0), Unk_Temporary<const u32>(0x80050018))) {
                            *(&l0) = Unk_15bbc10(0x80690004);
                        } else {
                            if (!Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&l0), Unk_Temporary<const u32>(0x80010012))) {
                                Unk_15811d0(self, &l0);
                                return;
                            }
                            *(&l0) = Unk_15bbc10(0x80690009);
                        }
                    }
                    Unk_15811d0(self, &l0);
                    return;
                }
                Unk_15811d0(self, Unk_Temporary(Unk_15bbc10(0x80690001)));
            }
        }
    } else {
        Unk_15811d0(self, Unk_Temporary(Unk_15bbc10(0x80010004)));
    }
}
