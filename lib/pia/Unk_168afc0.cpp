// Scope: common
// A step of the local host migration job (LocalHostMigrationJob), like the LDN
// one of lib/pia/Unk_1684dc0.cpp.
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_165fb10.h>
struct Unk_1655330;
struct Unk_165c600;
struct Unk_168ab60;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_Time {
    Unk_Time() : field_0(0) {}
    u64 field_0;
};
struct Unk_168afc0_Self_60;
struct Unk_168afc0_Self_78;
struct Unk_168afc0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_168afc0_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x8];
    Unk_168afc0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self, field_78, 0x78);
struct Unk_168afc0_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168afc0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self_60, field_4, 0x4);
struct Unk_168afc0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(u64);
};
struct Unk_168afc0_Session {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x5];
    Unk_168afc0_S0* field_168[2];
};
extern Unk_168afc0_Session* Unk_27fc0a8;
void Unk_1653900(void*);
// What LocalProtocol keeps of a station (lib/pia/Unk_1693730.cpp).
struct Unk_168b150_Address {
    void Unk_Reset() {
        Unk_1653900(&field_8);
        field_28 = 0;
    }

    u64 field_0;
    nn::pia::Unk_1652c70 field_8;
    u16 field_28;
};
struct Unk_168b150_Station {
    void Unk_Reset() {
        field_8.Unk_Reset();
        field_38 = 0;
        field_3c = false;
        field_3d = 0xff;
    }

    u64 field_0;
    Unk_168b150_Address field_8;
    u32 field_38;  // 1: known, 2: connected
    bool field_3c;
    u8 field_3d;
};
PKMN_OFFSET_ASSERT(Unk_168b150_Station, field_3d, 0x3d);
PKMN_SIZE_ASSERT(Unk_168b150_Station, 0x40);
struct Unk_168afc0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual u64 vf42();
    u64 _8[0x13];
    Unk_168b150_Station field_a0[8];
    u8 field_2a0[0x17c];
    u32 field_41c;
};
PKMN_OFFSET_ASSERT(Unk_168afc0_Self_78, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_168afc0_Self_78, field_41c, 0x41c);
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
void Unk_1653bb0_update(void*, void*);
bool Unk_1687250(void*);
void Unk_165c600_call(Unk_165c600*);
static inline u64 Unk_GetTime() {
    Unk_Time now;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now.field_0;
}
u64 Unk_168b150(void*);
void Unk_168b310(void*);
void Unk_1693bd0(void*, nn::pia::Unk_165fb30);
bool Unk_1695ae0(void*, u32);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
void Unk_168ad20(void*);

// 0x710168afc0
u64 Unk_168afc0(void* a0) {
    Unk_168afc0_Self* self = static_cast<Unk_168afc0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_168afc0_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call)), "LocalHostMigrationJob::WaitForCancel");
        return 0;
    }
    switch (v1) {
    case 2:
        break;
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
    {
        Unk_168afc0_Session* p2 = Unk_27fc0a8;
        Unk_168afc0_S0* p3 = p2->field_168[p2->field_162];
        p3->vf41(self->field_78->vf42());
    }
    Unk_1653bb0_update(self->field_78->field_2a0, Unk_Temporary(nn::pia::Unk_1653bb0_flags(0x10)));
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b150)), "LocalHostMigrationJob::WaitUntilAllClientsConnection");
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_70));
    return 0;
}

// Waits for the stations to connect, for seven seconds at most, and drops those that didn't.
// 0x710168b150
u64 Unk_168b150(void* a0) {
    Unk_168afc0_Self* self = static_cast<Unk_168afc0_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        if (self->field_60->field_0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(self->field_60));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call)), "LocalHostMigrationJob::WaitForCancel");
        return 0;
    }
    if (Unk_1695ae0(self->field_78, 1)) {
        const s64 passed = Unk_GetTime() - *reinterpret_cast<u64*>(self->field_70);
        if (passed / static_cast<s64>(*Unk_165c6b0()) >= 7001) {
            for (u32 i = 0; i < 8; ++i) {
                Unk_168b150_Station& station = self->field_78->field_a0[i];
                if (Unk_1687250(&station.field_8) && station.field_38 == 1) {
                    nn::pia::Unk_165fb30 address;
                    address.Unk_165fd90(station.field_8.field_8);
                    Unk_1693bd0(self->field_78, address);
                    station.Unk_Reset();
                }
            }
            self->field_78->field_41c = 2;
        } else {
            return 5;
        }
    } else {
        self->field_78->field_41c = 1;
    }
    Unk_1653bb0_update(self->field_78->field_2a0, Unk_Temporary(nn::pia::Unk_1653bb0_flags(0x10)));
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b310)), "LocalHostMigrationJob::ChangeAllowParticipatingState");
    return 0;
}
