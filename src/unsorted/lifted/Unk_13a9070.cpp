// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680be0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
struct Unk_13a9070_Self_0_90;
struct Unk_13a9070_Self_0 {
    u64 _0[0x12];
    Unk_13a9070_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13a9070_Self_0, field_90, 0x90);
struct Unk_13a9070_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a9070_Self_0_90, field_60, 0x60);
struct Unk_13a9240_Self_0_90;
struct Unk_13a9240_Self_0 {
    u64 _0[0x12];
    Unk_13a9240_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13a9240_Self_0, field_90, 0x90);
struct Unk_13a9240_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a9240_Self_0_90, field_60, 0x60);
struct Unk_13aa970_Self_0_90;
struct Unk_13aa970_Self_0 {
    u64 _0[0x12];
    Unk_13aa970_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13aa970_Self_0, field_90, 0x90);
struct Unk_13aa970_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13aa970_Self_0_90, field_60, 0x60);
struct Unk_13ab980_Local60 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_13ab980_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ab980_Local60, field_8, 0x8);
struct Unk_13ab980_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13ab980_Self_0, field_98, 0x98);
struct Unk_13abb70_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13abb70_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13abb70_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13abb70_Local80, field_10, 0x10);
struct Unk_13abb70_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13abb70_Self_0, field_98, 0x98);
struct Unk_13abd00_Local70 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13abd00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13abd00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13abd00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13abd00_Local70, field_18, 0x18);
struct Unk_13abd00_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13abd00_Self_0, field_98, 0x98);
struct Unk_13abec0_Local60 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_13abec0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13abec0_Local60, field_8, 0x8);
struct Unk_13abec0_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13abec0_Self_0, field_98, 0x98);
struct Unk_13abfb0_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13abfb0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13abfb0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13abfb0_Local80, field_10, 0x10);
struct Unk_13abfb0_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13abfb0_Self_0, field_98, 0x98);
Unk_5cfaf0_Name Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);
void Unk_13a8200(void*, void*);
bool Unk_680e70(void*, u64);
extern "C" void amx_Push(void*, u64);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
void Unk_13a81b0(u64, void*, u64, void*);
void Unk_13aeed0(void*, void*);
u64 Unk_13a8190(u64, u64, void*);
void Unk_13af040(void*, void*);
f32 Unk_680e00(void*, u64);
s32 Unk_680d80(void*, u64);
void Unk_13af240(void*, void*);
void Unk_13af380(void*, void*);
void Unk_13af490(void*, void*);

// 0x71013a9070
void Unk_13a9070(void* a0, void* a1) {
    Unk_13a9070_Self_0** self = static_cast<Unk_13a9070_Self_0**>(a0);
    Unk_13a9070_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FrameType"))));
    Unk_5cfaf0_Name l1 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FadeType"))));
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FadeIn")));
}

// 0x71013a9240
void Unk_13a9240(void* a0, void* a1) {
    Unk_13a9240_Self_0** self = static_cast<Unk_13a9240_Self_0**>(a0);
    Unk_13a9240_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FrameType"))));
    Unk_5cfaf0_Name l1 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FadeType"))));
    bool r0 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CaptureFlag"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("SEPlay"))));
    u64 v0 = static_cast<u64>(r1);
    amx_Push(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r0);
    amx_Push(p0->field_90->field_60, v1);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FadeOut")));
}

// 0x71013aa970
void Unk_13aa970(void* a0, void* a1) {
    Unk_13aa970_Self_0** self = static_cast<Unk_13aa970_Self_0**>(a0);
    Unk_13aa970_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    u64 v0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CardCharaNameMsgId"))))
                 .field_0;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CardId"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsRare"))));
    u64 v1 = static_cast<u64>(r1);
    amx_Push(p0->field_90->field_60, v1);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    amx_Push(p0->field_90->field_60, v0);
    amx_Push(p0->field_90->field_60, r0);
}

// 0x71013ab980
void Unk_13ab980(void* a0, void* a1) {
    Unk_13ab980_Self_0** self = static_cast<Unk_13ab980_Self_0**>(a0);
    Unk_13ab980_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("EventName"))));
    Unk_13ab980_Local60 l1;
    l1.field_0 = 0;
    l1.field_8 = 0;
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, 0, &l0);
    Unk_13aeed0(p0->field_98, &l1);
}

// 0x71013abb70
void Unk_13abb70(void* a0, void* a1) {
    Unk_13abb70_Self_0** self = static_cast<Unk_13abb70_Self_0**>(a0);
    Unk_13abb70_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("SwitchGroup"))));
    Unk_5cfaf0_Name l1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("SwitchName"))));
    u64 r0 = Unk_13a8190(reinterpret_cast<u64>(p0), 0, &l0);
    Unk_13abb70_Local80 l2;
    l2.field_0 = 0;
    l2.field_8 = 0;
    l2.field_10 = r0;
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, 0, &l0);
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, r0, &l1);
    Unk_13af040(p0->field_98, &l2);
}

// 0x71013abd00
void Unk_13abd00(void* a0, void* a1) {
    Unk_13abd00_Self_0** self = static_cast<Unk_13abd00_Self_0**>(a0);
    Unk_13abd00_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RTPCGroup"))));
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Value"))));
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("InterpolationMs"))));
    Unk_13abd00_Local70 l1;
    l1.field_0 = 0;
    l1.field_8 = 0;
    l1.field_10 = static_cast<f64>(r0);
    l1.field_18 = static_cast<s64>(r1);
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, 0, &l0);
    Unk_13af240(p0->field_98, &l1);
}

// 0x71013abec0
void Unk_13abec0(void* a0, void* a1) {
    Unk_13abec0_Self_0** self = static_cast<Unk_13abec0_Self_0**>(a0);
    Unk_13abec0_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TriggerName"))));
    Unk_13abec0_Local60 l1;
    l1.field_0 = 0;
    l1.field_8 = 0;
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, 0, &l0);
    Unk_13af380(p0->field_98, &l1);
}

// 0x71013abfb0
void Unk_13abfb0(void* a0, void* a1) {
    Unk_13abfb0_Self_0** self = static_cast<Unk_13abfb0_Self_0**>(a0);
    Unk_13abfb0_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("StateGroup"))));
    Unk_5cfaf0_Name l1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("StateName"))));
    u64 r0 = Unk_13a8190(reinterpret_cast<u64>(p0), 0, &l0);
    Unk_13abfb0_Local80 l2;
    l2.field_0 = 0;
    l2.field_8 = 0;
    l2.field_10 = r0;
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, 0, &l0);
    Unk_13a81b0(reinterpret_cast<u64>(p0), p0->field_98, r0, &l1);
    Unk_13af490(p0->field_98, &l2);
}
