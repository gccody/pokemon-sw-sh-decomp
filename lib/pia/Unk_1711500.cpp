// Scope: common
#include <types.h>
struct Unk_1711500_S0 {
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
    virtual bool vf28();
};
struct Unk_1711500_Self_118;
struct Unk_1711500_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xd0];
    Unk_1711500_Self_118* field_118;
    u8 _120[0xf8];
    u64 field_218;
};
PKMN_OFFSET_ASSERT(Unk_1711500_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1711500_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1711500_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1711500_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1711500_Self, field_218, 0x218);
struct Unk_1711500_S1 {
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
    virtual bool vf28();
};
struct Unk_1711500_S2 {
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
    virtual bool vf28();
};
struct Unk_1711500_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1711500_Self_118, field_14, 0x14);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fb310_Data_0 {
    u64 _0[0xb];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
u32 Unk_172be20(void*);
void Unk_16b62b0(void*);
void Unk_16b5e60(void*);
void Unk_16b5f70(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// 0x7101711500
u64 Unk_1711500(void* a0) {
    Unk_1711500_Self* self = static_cast<Unk_1711500_Self*>(a0);
    Unk_1711500_Self_118* p0 = self->field_118;
    u32 v0 = p0->field_14;
    if (v0 == 1) {
        Unk_27fa890_Data_0* p1 = Unk_27fa890;
        u64 v1 = self->field_218;
        u64 v2 = p1->field_30;
        if (v1 > v2) {
            return 5;
        }
        Unk_15c90e0(p0);
        Unk_1711500_Self_118* p2 = self->field_118;
        Unk_15c9c60(p2);
    }
    Unk_27fa890_Data_0* p3 = Unk_27fa890;
    u64 v3 = *&self->field_218;
    u64 v4 = p3->field_30;
    const char* p6;
    if (v3 > v4) {
        Unk_27fb310_Data_0* p4 = Unk_27fb310;
        u32 v5 = p4->field_58;
        if (v5 != 0) {
            Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
            if (p5 != nullptr) {
                if (Unk_172be20(p5) != 3) {
                    if (Unk_172be20(p5) == 1) {
                        u8 v6 = p5->field_162;
                        u32 v7 = reinterpret_cast<Unk_Items<u32, 0x180>*>(p5)->Unk_At(v6);
                        if (v5 != v7) {
                            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
                            self->field_38 = 0;
                            p6 = "NexProcessHostMigrationJob::HostMigrationFailure";
                            self->field_40 = p6;
                            return 0;
                        }
                        Unk_1711500_S0* p7 = reinterpret_cast<Unk_Items<Unk_1711500_S0*, 0x168>*>(p5)->Unk_At(v6);
                        if (!p7->vf28()) {
                            return 5;
                        }
                    }
                    Unk_16b5e60(self);
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5f70));
                    self->field_38 = 0;
                    p6 = "NexProcessHostMigrationJob::SendGreetingMessage";
                    self->field_40 = p6;
                    return 0;
                }
                u8 v8 = p5->field_162;
                u32 v9 = reinterpret_cast<Unk_Items<u32, 0x180>*>(p5)->Unk_At(static_cast<u64>(v8) == 0);
                if (v5 == v9) {
                    Unk_1711500_S1* p8 = reinterpret_cast<Unk_Items<Unk_1711500_S1*, 0x168>*>(p5)->Unk_At(v8);
                    if (!p8->vf28()) {
                        return 5;
                    }
                    u8 v10 = p5->field_162;
                    Unk_1711500_S2* p9 = reinterpret_cast<Unk_Items<Unk_1711500_S2*, 0x168>*>(p5)->Unk_At(v10 == 0);
                    if (!p9->vf28()) {
                        return 5;
                    }
                    Unk_16b5e60(self);
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5f70));
                    self->field_38 = 0;
                    p6 = "NexProcessHostMigrationJob::SendGreetingMessage";
                    self->field_40 = p6;
                    return 0;
                }
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
                self->field_38 = 0;
                p6 = "NexProcessHostMigrationJob::HostMigrationFailure";
                self->field_40 = p6;
                return 0;
            }
            Unk_16b5e60(self);
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5f70));
            self->field_38 = 0;
            p6 = "NexProcessHostMigrationJob::SendGreetingMessage";
            self->field_40 = p6;
            return 0;
        }
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
    self->field_38 = 0;
    p6 = "NexProcessHostMigrationJob::HostMigrationFailure";
    self->field_40 = p6;
    return 0;
}
