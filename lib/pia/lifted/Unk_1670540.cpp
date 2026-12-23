// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16621d0;
struct Unk_1662360;
struct Unk_16a7ea0;
struct Unk_16a8390;
struct Unk_174de60;
template <typename T>
inline bool Unk_IsBefore(const T* clock, const u64& time) {
    return time > clock->field_30;
}
struct Unk_1670540_S0 {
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
    virtual void vf29(u32);
    virtual u64 vf30();
    virtual void vf31(u64);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
};
struct Unk_1670540_Result1;
struct Unk_174de60_Result {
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
    virtual Unk_1670540_Result1* vf10(u64);
};
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1670540_Local40_ {
    Unk_1670540_Local40_() {}
    Unk_1670540_Local40_(const Unk_1670540_Local40_&);
    u64 _0[0x2];
};
struct Unk_1670540_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0xb8];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_1670540_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1670540_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1670540_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1670540_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1670540_Self, field_118, 0x118);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_1670540_Result1 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1670540_Result1, field_38, 0x38);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
bool Unk_16669a0(void*);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
Unk_1670540_Local40_ Unk_1666a30(void*);
u64 Unk_1662360_call(const Unk_1662360*);
void* Unk_16620c0_get();
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_1673610(void*);
void* Unk_16621d0_get(const Unk_16621d0*);
void Unk_1670770(void*);
void Unk_16b62b0(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fc2d8;

// 0x7101670540
u64 Unk_1670540(void* a0) {
    Unk_1670540_Self* self = static_cast<Unk_1670540_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u8 v0 = p0->field_162;
    Unk_1670540_S0* p1 = reinterpret_cast<Unk_1670540_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v0];
    u64 v2;
    u64 v6;
    u64 v7;
    const char* p5;
    if (!Unk_16669a0(p1) || self->field_118 == 1) {
        void* p2 = Unk_27fb2d8;
        u32 v1;
        {
            nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(p2));
            v1 = l0 == nn::pia::Unk_165e060Value<0x6c50>();
        }
        if (v1 == 0 && Unk_IsBefore(Unk_27fa890, self->field_58)) {
            return 5;
        }
        {
            Unk_1670540_Local40_ l1 = Unk_1666a30(p1);
        }
        v2 = 5;
    } else {
        u64 r0 = p1->vf30();
        u64 v8;
        if (r0 == static_cast<u64>(-1) || p1->vf30() == Unk_1662360_call(static_cast<const Unk_1662360*>(Unk_16620c0_get()))) {
            p1->vf31(Unk_1662360_call(static_cast<const Unk_1662360*>(Unk_16620c0_get())));
            p1->vf29(1);
            p1->vf34();
            Unk_27fa890_Data_0* p3 = Unk_27fa890;
            u64 v3 = self->field_58;
            u64 v4 = p3->field_30;
            if (v3 > v4) {
                void* p4 = Unk_27fc2d8;
                Unk_174de60_Result* r1 = Unk_174de60_get(static_cast<const Unk_174de60*>(p4));
                Unk_1670540_Result1* r2 = r1->vf10(p1->vf30());
                if (r2 != nullptr) {
                    u8 v5 = r2->field_38;
                    if (v5 <= 0x1f && v5 == Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8))) {
                        reinterpret_cast<Unk_1655080*>(&self->field_118)->Unk_1655110();
                        Unk_1673610(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())));
                        v6 = 5;
                        v7 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1670770));
                        p5 = "LanProcessHostMigrationJob::LanWaitSendUpdateSessionMessage";
                        self->field_30 = v7;
                        self->field_38 = 0;
                        self->field_40 = p5;
                        return v6;
                    }
                    v8 = 0;
                } else {
                    v8 = 0;
                }
            } else {
                v8 = 0;
            }
        } else {
            v8 = 0;
        }
        v2 = v8;
    }
    v6 = v2;
    v7 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
    p5 = "LanProcessHostMigrationJob::HostMigrationFailure";
    self->field_30 = v7;
    self->field_38 = 0;
    self->field_40 = p5;
    return v6;
}
