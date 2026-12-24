// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
struct Unk_15bbc70;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1589db0_Local60 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1589db0_Local60, field_0, 0x0);
struct Unk_1589db0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1589db0_S0, field_18, 0x18);
struct Unk_1589db0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x68];
    u32 field_10c;
    u8 _110[0x40];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u8 _168[0x120];
    s32 field_288;
};
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1589db0_Self, field_288, 0x288);
struct Unk_1589db0_S1 {
    u64 _0[0x2];
    Unk_1589db0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1589db0_S1, field_10, 0x10);
u64 Unk_15c5e40(void*, u32);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);
void Unk_15896b0(void*, void*);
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

// 0x7101589db0
void Unk_1589db0(void* a0) {
    Unk_1589db0_Self* self = static_cast<Unk_1589db0_Self*>(a0);
    if (Unk_15c5e40(Unk_GetInstance<Unk_1589db0_S1, 0x28>()->field_10->field_18, self->field_a0) != 0) {
        if (self->field_10c != 2) {
            Unk_15bbc10 l0(*reinterpret_cast<const Unk_15bbc10*>(&self->field_150));
            if (Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&l0), Unk_Temporary<const u32>(0x80050018))) {
                *(&l0) = Unk_15bbc10(0x80690004);
            } else {
                if (!Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&l0), Unk_Temporary<const u32>(0x80010012))) {
                    Unk_15896b0(self, &l0);
                    return;
                }
                *(&l0) = Unk_15bbc10(0x80690009);
            }
            Unk_15896b0(self, &l0);
            return;
        }
        if (!Unk_ToBool(self->field_288 >= 0)) {
            Unk_15896b0(self, &self->field_288);
            return;
        }
        Unk_15896b0(self, Unk_Temporary(Unk_15bbc10(0x10001)));
    } else {
        Unk_15896b0(self, Unk_Temporary(Unk_15bbc10(0x80010004)));
    }
}
