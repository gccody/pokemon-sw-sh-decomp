// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15ce860;
struct Unk_162eec0;
namespace nn { namespace nex { struct Message; } }
struct Unk_1640170_Self {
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
    virtual void* vf12(u16);
    u8 _8[0x48];
    u8 field_50[0x58];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1640170_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1640170_Self, field_a8, 0xa8);
struct nn::nex::Message {
    Message();
    ~Message();
    u32 _0[0x1d];
};
struct Unk_1640170_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_27f3770_Data_70_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0xe];
    u8 field_70[0x30];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15ce860_Result {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ce860_Result, field_40, 0x40);
struct Unk_1640170_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1640170_S0, field_68, 0x68);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
void* Unk_16403b0(void*, u16);
u32 Unk_1633a40(void*);
Unk_15ce860_Result* Unk_15ce860_get(const Unk_15ce860*);
void Unk_1634260(void*, u64, void*, void*, void*, void*, void*);
u64 Unk_162eec0_get(const Unk_162eec0*);
void Unk_1633b50(void*, u32, u16);
void Unk_1633a90(void*, void*, u32, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x7101640170
void Unk_1640170(void* a0, u16 a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_1640170_Self* self = static_cast<Unk_1640170_Self*>(a0);
    bool* p4_ = static_cast<bool*>(a4);
    u32 l1;
    u32 v0;
    Unk_27f3770_Data_a0* p0;
    void* p1;
    Unk_27f3770_Data_70_0* p2;
    void* p3;
    void* p4;
    void* r0;
    void* r1;
    u32 v1;
    bool v2;
    void* p5;
    u32 r2;
    Unk_15ce860_Result* r3;
    bool r4;
    Unk_27f3770_Data_70_0** p6;
    Unk_27f3770_Data_70_0* p7;
    if (Unk_27f3838 != 0) {
        v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            p0 = Unk_27f3770.field_a0;
            p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                p2 = nullptr;
                label0:;
                if (p2 != nullptr) {
                    p3 = p2->field_10;
                    p4 = p3;
                } else {
                    p4 = nullptr;
                }
                r0 = Unk_16403b0(p4, a1);
                if (r0 == nullptr) {
                    r1 = self->vf12(a1);
                    v1 = r1 == nullptr;
                    if (a1 == 1 && r1 == nullptr) {
                        *p4_ = false;
                        return;
                    }
                    v2 = v1 != 0;
                    p5 = r1;
                } else {
                    v2 = false;
                    p5 = r0;
                }
                r2 = Unk_1633a40(a2);
                nn::nex::Message l0;
                *p4_ = false;
                if (v2) {
                    *p4_ = true;
                    r3 = Unk_15ce860_get(reinterpret_cast<const Unk_15ce860*>(self->field_50));
                    l1 = 0x80010002;
                    Unk_15bbc10 l2(l1);
                    *reinterpret_cast<Unk_15bbc10*>(r3->field_40) = l2;
                } else {
                    r4 = reinterpret_cast<Unk_1640170_Self_a8*>(&self->field_a8)->vf5();
                    l1 = 0;
                    Unk_1634260(p5, Unk_162eec0_get(reinterpret_cast<const Unk_162eec0*>(Unk_15ce860_get(reinterpret_cast<const Unk_15ce860*>(self->field_50)))), a2, &l0, p4_, &l1, a5);
                    if (r4) {
                        reinterpret_cast<Unk_1640170_Self_a8*>(&self->field_a8)->vf6();
                    }
                }
                if (*p4_) {
                    Unk_1633b50(a3, 0, a1);
                    Unk_1633a90(a3, Unk_15ce860_get(reinterpret_cast<const Unk_15ce860*>(self->field_50)), r2, &l0);
                }
                return;
            }
            p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(reinterpret_cast<Unk_1640170_S0*>(static_cast<u64*>(p1)[v0])->field_68);
        } else {
            p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    p7 = *p6;
    p2 = p7;
    goto label0;
}
