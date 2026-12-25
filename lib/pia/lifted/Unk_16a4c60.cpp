// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a8380;
struct Unk_16a8390;
struct Unk_173eb50;
struct Unk_1749400;
struct Unk_174de50;
struct Unk_174e330;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace transport { struct Station; } } }
struct Unk_16aad10_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x28];
    u8 field_38[0x1000];
    u8 field_1038;
    u8 _1039[0x3];
    u32 field_103c;
};
PKMN_OFFSET_ASSERT(Unk_16aad10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16aad10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16aad10_Self, field_1038, 0x1038);
PKMN_OFFSET_ASSERT(Unk_16aad10_Self, field_103c, 0x103c);
struct Unk_16b5b50_Result1;
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16b5b50_Result1* vf9(u32);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_40, 0x40);
struct nn::pia::transport::Station {
    void vf2();
    u64 _0[0x13];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_a8, 0xa8);
struct Unk_174e330_Result {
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
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49(u64);
    virtual void vf50(u64);
};
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    bool Unk_16559c0();
    u8 _8[0x50];
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u32* field_78;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_78, 0x78);
struct Unk_16b5b50_Result1 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16b5b50_Result1, field_48, 0x48);
void Unk_16a4cc0(Unk_16a8390*);
void* Unk_16a4ec0(void*);
void Unk_17163e0(void*);
u64 Unk_1716390(void*);
extern void* Unk_27fb2d8;
extern void* Unk_27fb2e0;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_173eb50_set(Unk_173eb50*, u64);
extern void* Unk_27fc2d8;
Unk_174e330_Result* Unk_174e330_get(const Unk_174e330*);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16c1160(void*, u32);
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
bool Unk_16a5480(void*, u8);
void Unk_16a54e0(void*, u32);
void Unk_1749400_set(Unk_1749400*, u64, u8);

// 0x71016a4c60
void* Unk_16a4c60() {
    void* p0 = Unk_27fb2d8;
    void* p1;
    if (p0 != nullptr) {
        Unk_16a4cc0(static_cast<Unk_16a8390*>(p0));
        void* r0 = Unk_16a4ec0(Unk_27fb2d8);
        Unk_27fb2d8 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    void* p2 = Unk_27fb2e0;
    if (p2 == nullptr) {
        return p1;
    }
    Unk_17163e0(p2);
    u64 r1 = Unk_1716390(p2);
    Unk_27fb2e0 = nullptr;
    return reinterpret_cast<void*>(r1);
}

// 0x71016aad10
void Unk_16aad10(void* a0) {
    Unk_16aad10_Self* self = static_cast<Unk_16aad10_Self*>(a0);
    if (self->field_1038 >= 0x20) {
        Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
        if (p0 != nullptr) {
            u8 v0 = p0->field_38;
            self->field_1038 = v0;
            if (v0 <= 0x1f) {
                u64 v1 = p0->field_40;
                self->field_103c = 1 << v0;
                self->field_8 = v1;
                Unk_173eb50_set(reinterpret_cast<Unk_173eb50*>(self->field_38), v1);
                return;
            }
        }
    }
}

// 0x71016afed0
void Unk_16afed0(void* a0) {
    static_cast<nn::pia::transport::Station*>(a0)->vf2();
    Unk_174e330_Result* r0 = Unk_174e330_get(static_cast<const Unk_174e330*>(Unk_27fc2d8));
    u64 v0 = static_cast<nn::pia::transport::Station*>(a0)->field_a8;
    if (v0 != 0) {
        r0->vf50(v0);
        static_cast<nn::pia::transport::Station*>(a0)->field_a8 = 0;
    }
    u64 v1 = static_cast<nn::pia::transport::Station*>(a0)->field_a0;
    if (v1 != 0) {
        r0->vf49(v1);
        static_cast<nn::pia::transport::Station*>(a0)->field_a0 = 0;
    }
    static_cast<nn::pia::transport::Station*>(a0)->field_98 = 0;
}

// 0x71016b5360
void Unk_16b5360(void* a0) {
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_70 = 0;
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64 != 0) {
        if (Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)) != nullptr) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64);
        }
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64 = 0;
    }
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68 != 0) {
        if (Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)) != nullptr) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68);
        }
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68 = 0;
    }
    u32* p0 = static_cast<nn::pia::common::Unk_1655760*>(a0)->field_78;
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_58 = 0;
    if (*p0 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
    }
    if (!static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return;
    }
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(0);
}

// 0x71016b5b50
void Unk_16b5b50(void*, u32 a1) {
    if (!Unk_16a5480(Unk_27fb2d8, a1)) {
        return;
    }
    Unk_16a54e0(Unk_27fb2d8, static_cast<u64>(a1));
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_16b5b50_Result1* r1 = r0->vf9(a1);
    if (r1 == nullptr) {
        return;
    }
    r1->field_48 = 6;
    Unk_1749400_set(reinterpret_cast<Unk_1749400*>(r1), 0, 0xfd);
}
