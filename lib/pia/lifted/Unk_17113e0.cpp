// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_17113e0_Local40;
struct Unk_17113e0_S0 {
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
    virtual Unk_17113e0_Local40 vf27(u32);
};
struct Unk_17113e0_Self_118;
struct Unk_17113e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xd0];
    Unk_17113e0_Self_118* field_118;
    u8 _120[0xf8];
    void* field_218;
};
PKMN_OFFSET_ASSERT(Unk_17113e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17113e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17113e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17113e0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17113e0_Self, field_218, 0x218);
struct Unk_27fb310_Data_0 {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0xc];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_68, 0x68);
struct Unk_17113e0_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17113e0_Self_118, field_14, 0x14);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_17113e0_Local40 {
    Unk_17113e0_Local40() {}
    Unk_17113e0_Local40(const Unk_17113e0_Local40&);
    u64 _0[0x2];
};
bool Unk_16b5dc0(u64);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
bool Unk_15b24c0(void*, void*, u32, bool);
u32 Unk_172be20(void*);
u64* Unk_165c6b0();
void Unk_1711500(void*);
void Unk_16b62b0(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71017113e0
u64 Unk_17113e0(void* a0) {
    Unk_17113e0_Self* self = static_cast<Unk_17113e0_Self*>(a0);
    if (Unk_16b5dc0(reinterpret_cast<u64>(self))) {
        Unk_27fb310_Data_0* p0 = Unk_27fb310;
        u32 v0 = p0->field_58;
        if (v0 != 0) {
            Unk_17113e0_Self_118* p1 = self->field_118;
            u32 v1 = p1->field_14;
            if (v1 == 1) {
                Unk_15c90e0(p1);
                Unk_17113e0_Self_118* p2 = self->field_118;
                Unk_15c9c60(p2);
                Unk_27fb310_Data_0* p3 = Unk_27fb310;
                void* p4 = p3->field_68;
                Unk_17113e0_Self_118* p5 = self->field_118;
                if (Unk_15b24c0(p4, p5, v0, true)) {
                    Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
                    if (p6 != nullptr && Unk_172be20(p6) == 3) {
                        u8 v2 = p6->field_162;
                        Unk_17113e0_S0* p7 = reinterpret_cast<Unk_17113e0_S0**>(reinterpret_cast<u8*>(p6) + 0x168)[v2];
                        u32 v3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + 0x180)[v2];
                        Unk_17113e0_Local40 l0 = p7->vf27(v3);
                    }
                    Unk_27fa890_Data_0* p8 = Unk_27fa890;
                    u64* r0 = Unk_165c6b0();
                    u64 v4 = *r0;
                    u64 v5 = v4 * 0x2710;
                    void* p9 = p8->field_30;
                    self->field_218 = static_cast<u8*>(p9) + v5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1711500)), "NexProcessHostMigrationJob::WaitAfterPrepareForBecomingHost");
                } else {
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            } else {
                Unk_17113e0_Self_118* p11 = self->field_118;
                Unk_15c9c60(p11);
                Unk_27fb310_Data_0* p12 = Unk_27fb310;
                void* p13 = p12->field_68;
                Unk_17113e0_Self_118* p14 = self->field_118;
                if (Unk_15b24c0(p13, p14, v0, true)) {
                    Unk_27fc0a8_Data_0* p15 = Unk_27fc0a8;
                    if (p15 != nullptr && Unk_172be20(p15) == 3) {
                        u8 v7 = p15->field_162;
                        Unk_17113e0_S0* p16 = reinterpret_cast<Unk_17113e0_S0**>(reinterpret_cast<u8*>(p15) + 0x168)[v7];
                        u32 v8 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p15) + 0x180)[v7];
                        Unk_17113e0_Local40 l1 = p16->vf27(v8);
                    }
                    Unk_27fa890_Data_0* p17 = Unk_27fa890;
                    u64* r1 = Unk_165c6b0();
                    u64 v9 = *r1;
                    u64 v10 = v9 * 0x2710;
                    void* p18 = p17->field_30;
                    self->field_218 = static_cast<u8*>(p18) + v10;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1711500)), "NexProcessHostMigrationJob::WaitAfterPrepareForBecomingHost");
                } else {
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            }
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
        }
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
    }
    return 0;
}
