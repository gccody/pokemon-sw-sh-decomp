// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_1738980;
struct Unk_6bee80_Self {
    u64 _0[0x481e];
    u16 field_240f0;
    u8 field_240f2;
    bool field_240f3;
    u8 field_240f4[0x23ffc];
    u8 field_480f0;
};
PKMN_OFFSET_ASSERT(Unk_6bee80_Self, field_240f0, 0x240f0);
PKMN_OFFSET_ASSERT(Unk_6bee80_Self, field_240f2, 0x240f2);
PKMN_OFFSET_ASSERT(Unk_6bee80_Self, field_240f3, 0x240f3);
PKMN_OFFSET_ASSERT(Unk_6bee80_Self, field_240f4, 0x240f4);
PKMN_OFFSET_ASSERT(Unk_6bee80_Self, field_480f0, 0x480f0);
struct Unk_6bee80_Local60;
struct Unk_6ac330_Result {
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
    virtual Unk_6bee80_Local60 vf14(u64, void*, u32);
    virtual void vf15();
    virtual bool vf16(u64);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_6bee80_Local60 {
    Unk_6bee80_Local60() {}
    Unk_6bee80_Local60(const Unk_6bee80_Local60&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6bee80_Local60, field_0, 0x0);
struct Unk_6bf240_Self {
    u64 _0[0x481e];
    u16 field_240f0;
    u8 field_240f2;
    bool field_240f3;
    u8 field_240f4[0x23ffc];
    u8 field_480f0;
};
PKMN_OFFSET_ASSERT(Unk_6bf240_Self, field_240f0, 0x240f0);
PKMN_OFFSET_ASSERT(Unk_6bf240_Self, field_240f2, 0x240f2);
PKMN_OFFSET_ASSERT(Unk_6bf240_Self, field_240f3, 0x240f3);
PKMN_OFFSET_ASSERT(Unk_6bf240_Self, field_240f4, 0x240f4);
PKMN_OFFSET_ASSERT(Unk_6bf240_Self, field_480f0, 0x480f0);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_6ac330_Result* Unk_6ac330(u64, u8);
void Unk_6bf020(void*, u64, void*, u32, u8);
extern u64 Unk_24ba160;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void* Unk_6ac390(u64, u8);
bool Unk_1738980_call(Unk_1738980*);
nn::pia::Unk_165e060 Unk_17385b0(void*, const void*, u32, u16*);

// 0x71006bee80
bool Unk_6bee80(u64 a0, u64 a1, u64 a2, u32 a3, u16 a4, u8 a5) {
    void* p0 = &reinterpret_cast<Unk_6bee80_Self*>(a0)->field_240f0;
    if (static_cast<u64>(a3) + 4 > 0x24000 || a3 == 0) {
        return false;
    }
    u8 v0 = reinterpret_cast<Unk_6bee80_Self*>(a0)->field_480f0;
    reinterpret_cast<Unk_6bee80_Self*>(a0)->field_240f0 = a4;
    reinterpret_cast<Unk_6bee80_Self*>(a0)->field_240f2 = v0;
    reinterpret_cast<Unk_6bee80_Self*>(a0)->field_240f3 = false;
    u64 v1 = static_cast<u64>(a3);
    memcpy(reinterpret_cast<Unk_6bee80_Self*>(a0)->field_240f4, reinterpret_cast<const void*>(a2),
           v1);
    u64 v2 = Unk_24ba160;
    if (v2 == 0) {
        return false;
    }
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    if (p1 == nullptr) {
        return false;
    }
    Unk_6ac330_Result* r0 = Unk_6ac330(v2, a5);
    if (r0 == nullptr) {
        return false;
    }
    u64 v3 = p1->field_f0;
    if (v3 == a1) {
        Unk_6bf020(reinterpret_cast<void*>(a0), a1, p0, static_cast<u32>(static_cast<u64>(a3) + 4),
                   a5);
    } else {
        if (!r0->vf16(a1)) {
            return false;
        }
        Unk_6bee80_Local60 l0 = r0->vf14(a1, p0, static_cast<u32>(static_cast<u64>(a3) + 4));
        u32 v4 = l0.field_0;
        if (v4 != 0) {
            {
                nn::pia::Unk_165e060 l1((0x4c0d));
            }
            {
                nn::pia::Unk_165e060 l2((0x10c08));
            }
            u32 v5 = l0.field_0;
            u32 v6 = v5 == 0;
            return v6 != 0;
        }
    }
    return true;
}

// 0x71006bf240
bool Unk_6bf240(u64 a0, u64 a1, u32 a2, u16 a3, u8 a4) {
    if (static_cast<u64>(a2) + 4 > 0x24000 || a2 == 0) {
        return false;
    }
    u8 v0 = reinterpret_cast<Unk_6bf240_Self*>(a0)->field_480f0;
    void* p0 = &reinterpret_cast<Unk_6bf240_Self*>(a0)->field_240f0;
    reinterpret_cast<Unk_6bf240_Self*>(a0)->field_240f0 = a3;
    reinterpret_cast<Unk_6bf240_Self*>(a0)->field_240f2 = v0;
    reinterpret_cast<Unk_6bf240_Self*>(a0)->field_240f3 = false;
    memcpy(reinterpret_cast<Unk_6bf240_Self*>(a0)->field_240f4, reinterpret_cast<const void*>(a1),
           static_cast<u64>(a2));
    u64 v1 = Unk_24ba160;
    if (v1 == 0) {
        return false;
    }
    void* r0 = Unk_6ac390(v1, a4);
    if (r0 == nullptr) {
        return false;
    }
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    if (p1 == nullptr) {
        return false;
    }
    u64 v2 = p1->field_f0;
    if (v2 != 0) {
        Unk_6bf020(reinterpret_cast<void*>(a0), v2, p0, static_cast<u32>(static_cast<u64>(a2) + 4),
                   a4);
    }
    if (Unk_1738980_call(static_cast<Unk_1738980*>(r0))) {
        nn::pia::Unk_165e060 l0 = Unk_17385b0(r0, static_cast<const void*>(p0),
                                              static_cast<u32>(static_cast<u64>(a2) + 4), nullptr);
        u32 v3 = l0.m_Value;
        if (v3 != 0) {
            {
                nn::pia::Unk_165e060 l1((0x4c0d));
            }
            {
                nn::pia::Unk_165e060 l2((0x10c08));
            }
            u32 v4 = l0.m_Value;
            u32 v5 = v4 == 0;
            return v5 != 0;
        }
    }
    return true;
}
