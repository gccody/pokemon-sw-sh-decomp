// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655330;
struct Unk_16a8370;
struct Unk_16a8380;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct Station; } } }
namespace pead { struct Heap; }
struct Unk_1655080;
struct Unk_169b940_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_1655080* field_68;
    nn::pia::transport::Station* field_70;
};
PKMN_OFFSET_ASSERT(Unk_169b940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169b940_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169b940_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_169b940_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169b940_Self, field_70, 0x70);
struct Unk_169b940_Local40;
struct nn::pia::transport::Station {
    virtual ~Station();
    virtual void vf2();
    virtual void vf3();
    Unk_169b940_Local40 Unk_1749680();
    Station();
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0x5f];
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_38, 0x38);
struct Unk_169b940_Local40 {
    Unk_169b940_Local40() {}
    Unk_169b940_Local40(const Unk_169b940_Local40&);
    u64 _0[0x2];
};
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_245c058;
struct Unk_245bda8 : nn::pia::transport::Station {
    ~Unk_245bda8();
    Unk_245bda8();
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_245c058* field_b0;
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_245bda8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245bda8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245bda8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245bda8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245bda8, field_b8, 0xb8);
struct Unk_245c058 {
    Unk_245c058();
};
struct Unk_16b5050_Self_70;
struct Unk_16b5050_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u32 field_68;
    u8 _6c[0x4];
    Unk_16b5050_Self_70* field_70;
    void* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16b5050_Self, field_80, 0x80);
struct Unk_16b5050_Local40 {
    Unk_16b5050_Local40() {}
    Unk_16b5050_Local40(const Unk_16b5050_Local40&);
    u64 _0[0x2];
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16b5050_Self_70 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16b5050_Self_70, field_38, 0x38);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_174de50_Result {
    u64 _0[0x13];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16c0230_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x14];
    u32 field_3c;
    u8 _40[0xc];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_16c0230_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16c0230_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16c0230_Self, field_4c, 0x4c);
void Unk_1655290(Unk_1655080*);
void Unk_169b890(void*);
void Unk_174e2e0(void*);
extern void* Unk_27fc2d8;
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*);
void* Unk_16a8380_get(const Unk_16a8380*);
bool Unk_16c10f0(void*, u32);
void* Unk_16a8370_get(const Unk_16a8370*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_16b5050_Local40 Unk_16bfc20(void*, u8, u8, u8);
void Unk_1655330_set(Unk_1655330*);
void Unk_16c1160(void*, u32);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x710169b940
u64 Unk_169b940(void* a0) {
    Unk_169b940_Self* self = static_cast<Unk_169b940_Self*>(a0);
    Unk_1655080* p0 = self->field_68;
    if (p0 != nullptr && p0->field_28 != 0) {
        if (p0->field_0 - 2 >= 3) {
            Unk_1655290(p0);
        }
    } else {
        if (self->vf8()) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b890));
            self->field_38 = 0;
            self->field_40 = "ConnectStationJob::ConnectionFailed";
            return 0;
        }
        if (self->field_70->field_38 <= 0x1f) {
            Unk_174e2e0(Unk_27fc2d8);
            Unk_169b940_Local40 l0 = self->field_70->Unk_1749680();
        }
        Unk_1655080* p1 = self->field_68;
        if (p1 != nullptr && p1->field_0 - 2 >= 3) {
            p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
    }
    self->field_68 = nullptr;
    return 1;
}

// 0x71016afcd0
Unk_245bda8::Unk_245bda8() : nn::pia::transport::Station() {
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b8 = 1;
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0x88, static_cast<pead::Heap*>(r0));
    if (r1 != nullptr) {
        new (r1) Unk_245c058();
    }
    field_b0 = static_cast<Unk_245c058*>(r1);
}

// 0x71016b5050
u32 Unk_16b5050(void* a0) {
    Unk_16b5050_Self* self = static_cast<Unk_16b5050_Self*>(a0);
    void* p0 = Unk_27fb2d8;
    void* r0 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(p0));
    u32 v0 = self->field_64;
    bool r1 = Unk_16c10f0(r0, v0);
    void* p1 = Unk_27fb2d8;
    void* r2 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(p1));
    u32 v1 = self->field_68;
    bool r3 = Unk_16c10f0(r2, v1);
    if (!r1 && !r3) {
        u8 v2 = self->field_80;
        if (v2 == 0) {
            void* p2 = Unk_27fb2d8;
            void* r4 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(p2));
            if (r4 != nullptr && self->field_70->field_38 <= 0x1f && Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98->field_38 <= 0x1f) {
                void* p3 = Unk_27fc2d8;
                Unk_174de50_Result* r5 = Unk_174de50_get(static_cast<const Unk_174de50*>(p3));
                Unk_174de50_Result_98* p4 = r5->field_98;
                u8 v3 = self->field_70->field_38;
                u8 v4 = p4->field_38;
                Unk_16b5050_Self_70* p5 = self->field_70;
                Unk_16b5050_Local40 l0 = Unk_16bfc20(r4, v4, v3, v3);
            }
        }
        self->field_64 = 0;
    } else {
        Unk_27fa890_Data_0* p6 = Unk_27fa890;
        u64 v5 = self->field_58;
        u64 v6 = p6->field_30;
        if (v5 > v6) {
            return 5;
        }
        void* p7 = self->field_78;
        Unk_1655330_set(static_cast<Unk_1655330*>(p7));
        void* p8 = Unk_27fb2d8;
        void* r6 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(p8));
        u32 v7 = self->field_64;
        Unk_16c1160(r6, v7);
        self->field_64 = 0;
        void* p9 = Unk_27fb2d8;
        void* r7 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(p9));
        u32 v8 = self->field_68;
        Unk_16c1160(r7, v8);
    }
    self->field_68 = 0;
    return 1;
}

// 0x71016c0230
bool Unk_16c0230(void* a0, u8 a1, u8 a2) {
    Unk_16c0230_Self* self = static_cast<Unk_16c0230_Self*>(a0);
    u8 v0 = self->field_4c;
    if (v0 == 0) {
        return false;
    }
    u32 v1 = a1;
    u32 v2 = self->field_3c;
    if (v2 <= v1) {
        return false;
    }
    u32 v3 = a2;
    if (v2 <= v3) {
        return false;
    }
    void* p0 = self->field_20;
    u8 v4 = static_cast<u8*>(p0)[v3 + v2 * v1];
    u8 v5 = static_cast<u8*>(p0)[v1 + v2 * v3];
    return (v4 == v5 & v4 == 1) != 0;
}
