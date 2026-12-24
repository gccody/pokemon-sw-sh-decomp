// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1667420;
struct Unk_16a8390;
struct Unk_166f5c0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x64];
    u8 field_c4;
    u8 _c5[0x4b];
    u32 field_110;
    u8 _114[0x4];
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_166f5c0_Self, field_118, 0x118);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
nn::pia::Unk_165e060 Unk_16668d0(void*, void*, u32);
u32 Unk_1667420_get(const Unk_1667420*);
void Unk_166f740(void*);
void Unk_166fac0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x710166f5c0
u64 Unk_166f5c0(void* a0) {
    Unk_166f5c0_Self* self = static_cast<Unk_166f5c0_Self*>(a0);
    self->field_110 = 4;
    void* p0 = Unk_27fb2d8;
    u32 v0;
    {
        nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(p0));
        v0 = l0 == nn::pia::Unk_165e060Value<0x6c50>();
    }
    if (v0 != 0) {
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        self->field_38 = 0;
        self->field_40 = "ProcessHostMigrationJob::HostMigrationFailure";
        return 0;
    } else {
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        u64 v2 = self->field_58;
        u64 v3 = p2->field_30;
        if (v2 > v3) {
            Unk_27fc0a8_Data_0* p3 = Unk_27fc0a8;
            u8 v4 = p3->field_162;
            void* p4 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) + 0x168)[v4];
            reinterpret_cast<Unk_1655080*>(self->field_118)->Unk_1655110();
            nn::pia::Unk_165e060 l1 = Unk_16668d0(p4, reinterpret_cast<Unk_1655080*>(self->field_118), Unk_1667420_get(static_cast<const Unk_1667420*>(p4)));
            u32 v5 = l1.m_Value;
            if (v5 != 0) {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
                self->field_38 = 0;
                self->field_40 = "LanProcessHostMigrationJob::HostMigrationFailure";
                return 5;
            } else {
                u8 v6 = self->field_c4;
                if (v6 != 0) {
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f740));
                    self->field_38 = 0;
                    self->field_40 = "LanProcessHostMigrationJob::LanWaitMatchMakingClientHost";
                    return 5;
                } else {
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166fac0));
                    self->field_38 = 0;
                    self->field_40 = "LanProcessHostMigrationJob::LanCheckMatchMakingClientHost";
                    return 5;
                }
            }
        } else {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
            self->field_38 = 0;
            self->field_40 = "LanProcessHostMigrationJob::HostMigrationFailure";
            return 0;
        }
    }
}
