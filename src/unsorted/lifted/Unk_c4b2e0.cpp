// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
struct Unk_685230;
struct Unk_685250;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c4b2e0_Self_350;
struct Unk_23a1288;
struct Unk_c4b2e0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0xc8];
    void* field_148;
    void* field_150;
    s32 field_158;
    u8 _15c[0x4];
    u8 field_160[0x1f0];
    Unk_c4b2e0_Self_350* field_350;
    Unk_23a1288* field_358;
    u8 _360[0x4];
    u32 field_364;
};
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self, field_364, 0x364);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1288, field_48, 0x48);
struct Unk_c4b2e0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4b2e0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_685250_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
struct Unk_c4b2e0_Self_350 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4b2e0_Self_350, field_48, 0x48);
struct Unk_c4b7e0_Self {
    u64 _0[0x6b];
    void* field_358;
    u32 field_360;
    u32 field_364;
    u8 _368[0x4];
    u32 field_36c;
    u64 field_370;
    u32 field_378;
    u8 _37c[0x4];
    u64 field_380;
    u32 field_388;
    u8 _38c[0x4];
    u64 field_390;
    u64 field_398;
    u32 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c4b7e0_Self, field_3a0, 0x3a0);
struct Unk_c4ed50_Self_70;
struct Unk_c4ed50_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_c4ed50_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_c4ed50_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_c4ed50_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4ed50_Self_60;
struct Unk_23f5fa8;
struct Unk_c4ed50_Self {
    u64 _0[0xc];
    Unk_c4ed50_Self_60* field_60;
    u8 _68[0x8];
    Unk_c4ed50_Self_70* field_70;
    Unk_23f5fa8* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_c4ed50_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f5fa8;
struct Unk_c4ed50_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4ed50_Self_60 {
    u64 _0[0xc];
    Unk_c4ed50_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self_60, field_60, 0x60);
struct Unk_c4ed50_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4ed50_Self_70, field_48, 0x48);
struct Unk_c4ed50_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4ed50_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_683640(void*, void*, void*);
void Unk_684810(void*, void*, u64, u64, u64, u64);
void Unk_685230_set(Unk_685230*, u64);
void Unk_602930(void*, void*);
void Unk_c4bec0(void*);
void Unk_687770(void*);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
extern u64 Unk_23dbd78[] __attribute__((visibility("hidden")));
extern u8 Unk_1f2466c __attribute__((visibility("hidden")));
extern u8 Unk_1f081b0;
bool Unk_685a50(void*, u32);
void Unk_6859b0(void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_eb6070_call(void*);
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));

// 0x7100c4b2e0
void Unk_c4b2e0(void* a0) {
    Unk_c4b2e0_Self* self = static_cast<Unk_c4b2e0_Self*>(a0);
    self->field_364 = 1;
    Unk_683640(self->field_160, &Unk_1f2466c, &Unk_1f081b0);
    void* p0 = self->field_148;
    Unk_New l0;
    Unk_23a1288* r0 = (&l0)->Create<Unk_23a1288>(static_cast<Unk_239a418_Allocator*>(p0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c4b2e0_Self_358_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1288* p1 = self->field_358;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c4b2e0_Self_358_48*>(&p1->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_c4b2e0_Self_350* p2 = self->field_350;
    self->field_358 = r0;
    Unk_c4b2e0_Self_350* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c4b2e0_Self_350_48*>(&p2->field_48)->vf2();
    }
    s32 v0 = self->field_158;
    u64 v1 = Unk_23dbd78[v0];
    Unk_684810(r0, &l1, 3, v1, 0, 0);
    Unk_c4b2e0_Self_350* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c4b2e0_Self_350_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_23a1288* p4 = self->field_358;
    Unk_685230_set(reinterpret_cast<Unk_685230*>(p4), reinterpret_cast<u64>(self->field_160));
    void* p5 = self->field_150;
    Unk_23a1288* p6 = self->field_358;
    Unk_602930(p5, p6);
    Unk_c4bec0(self);
    Unk_c4b2e0_Self_350* p7 = self->field_350;
    Unk_687770(p7);
    u64 v2 = self->field_60;
    Unk_23a1288* p8 = self->field_358;
    Unk_685250_Result* r1 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p8), v2);
    if (r1 != nullptr) {
        u8 v3 = r1->field_58;
        r1->field_58 = v3 & 0xfe;
    }
    u64 v4 = self->field_68;
    Unk_23a1288* p9 = self->field_358;
    Unk_685250_Result* r2 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p9), v4);
    if (r2 != nullptr) {
        u8 v5 = r2->field_58;
        r2->field_58 = v5 & 0xfe;
    }
    u64 v6 = self->field_70;
    Unk_23a1288* p10 = self->field_358;
    Unk_685250_Result* r3 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p10), v6);
    if (r3 != nullptr) {
        u8 v7 = r3->field_58;
        r3->field_58 = v7 & 0xfe;
    }
    u64 v8 = self->field_78;
    Unk_23a1288* p11 = self->field_358;
    Unk_685250_Result* r4 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p11), v8);
    if (r4 == nullptr) {
        return;
    }
    u8 v9 = r4->field_58;
    r4->field_58 = v9 & 0xfe;
}

// 0x7100c4b7e0
void Unk_c4b7e0(void* a0) {
    Unk_c4b7e0_Self* self = static_cast<Unk_c4b7e0_Self*>(a0);
    if (self->field_360 != 1) {
        self->field_398 = 0;
    }
    if (self->field_364 == 3) {
        u64 v0 = self->field_380;
        if (v0 != 0) {
            Unk_685250_Result* r0 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_358), v0);
            if (r0 != nullptr) {
                r0->field_58 &= 0xfe;
            }
            self->field_380 = 0;
        }
        u32 v1 = self->field_378;
        if (v1 != static_cast<u32>(-1)) {
            u32 v2 = v1 - self->field_3a0;
            if (Unk_685a50(self->field_358, v2)) {
                Unk_6859b0(self->field_358, static_cast<u64>(v2));
            }
            self->field_378 = static_cast<u32>(-1);
        }
    }
    if (self->field_364 == 2) {
        u64 v3 = self->field_370;
        if (v3 != 0) {
            Unk_685250_Result* r1 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_358), v3);
            if (r1 != nullptr) {
                r1->field_58 &= 0xfe;
            }
            self->field_370 = 0;
        }
        u32 v4 = self->field_36c;
        if (v4 != static_cast<u32>(-1)) {
            u32 v5 = v4 - self->field_3a0;
            if (Unk_685a50(self->field_358, v5)) {
                Unk_6859b0(self->field_358, static_cast<u64>(v5));
            }
            self->field_36c = static_cast<u32>(-1);
        }
        u64 v6 = self->field_390;
        if (v6 != 0) {
            Unk_685250_Result* r2 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_358), v6);
            if (r2 != nullptr) {
                r2->field_58 &= 0xfe;
            }
            self->field_390 = 0;
        }
        u32 v7 = self->field_388;
        if (v7 != static_cast<u32>(-1)) {
            u32 v8 = v7 - self->field_3a0;
            if (Unk_685a50(self->field_358, v8)) {
                Unk_6859b0(self->field_358, static_cast<u64>(v8));
            }
            self->field_388 = static_cast<u32>(-1);
        }
    }
    self->field_364 = 1;
}

// 0x7100c4ed50
void Unk_c4ed50(void* a0) {
    Unk_c4ed50_Self* self = static_cast<Unk_c4ed50_Self*>(a0);
    Unk_d0c0_String l0(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_c4ed50_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c4ed50_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_c4ed50_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_c4ed50_Self_70*>(0x53ffffdf53d3dd19);
    l0.field_8 = reinterpret_cast<u64>("attention");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f5fa8* r1 = p5->Unk_a7bb80<Unk_23f5fa8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_c4ed50_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c4ed50_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eb6070_call(r1);
}
