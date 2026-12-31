// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_136b780;
struct Unk_66efd0;
struct Unk_680be0;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_13ac340_Local50_18;
struct Unk_13ac340_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13ac340_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13ac340_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ac340_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ac340_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ac340_Local50, field_18, 0x18);
struct Unk_13ac340_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ac340_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13ac340_Self_0, field_98, 0x98);
struct Unk_13ac340_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ac340_Local50_18, field_48, 0x48);
struct Unk_13aca80_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13aca80_Arg1, field_8, 0x8);
struct Unk_13aca80_S0 {
    u64 _0[0x10];
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6f8c0 {
    void Unk_b6fb70(s32, u64);
};
struct Unk_13ad490_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ad490_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ad490_Arg1, field_10, 0x10);
struct Unk_24ba4e0_Data_0_1c0;
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x38];
    Unk_24ba4e0_Data_0_1c0* field_1c0;
    u8 _1c8[0x20];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_13ad490_S0 {
    u64 _0[0x10];
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c60e50 {
    Unk_c60e50();
    u64 _0[0x12];
};
struct Unk_24ba4e0_Data_0_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1c0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1c0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_13aebd0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13aebd0_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
const char* Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
void Unk_13af6e0(void*, void*);
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
extern "C" void amx_GetString(void*, const u64*, u32, u64);
Unk_b6f8c0* Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_e909f0(void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013ac340
void Unk_13ac340(void* a0, void* a1) {
    Unk_13ac340_Self_0** self = static_cast<Unk_13ac340_Self_0**>(a0);
    Unk_13ac340_Self_0* p0 = *self;
    const char* r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                                 Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13ac340_Local50 l0;
    l0.field_0 = 0x45e350da1d34436d;
    l0.field_8 = "Type";
    l0.field_10 = 4;
    l0.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13ac340_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13ac340_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x2eecdb05a2e4ca2;
    l0.field_8 = "Is3D";
    l0.field_10 = 4;
    l0.field_18 = nullptr;
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13ac340_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ac340_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0;
    l0.field_8 = r0;
    l0.field_10 = static_cast<s64>(r1);
    l0.field_18 = reinterpret_cast<Unk_13ac340_Local50_18*>(static_cast<u64>(r2));
    Unk_13af6e0(p0->field_98, &l0);
}

// 0x71013aca80
u64 Unk_13aca80(void* a0, void* a1) {
    Unk_13aca80_Arg1* p1_ = static_cast<Unk_13aca80_Arg1*>(a1);
    Unk_13aca80_S0 l0;
    memset(&l0, 0, 0x80);
    void* l1;
    l1 = nullptr;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), p1_->field_8, reinterpret_cast<u64**>(&l1));
    amx_GetString(&l0, static_cast<const u64*>(l1), 0, 0x80);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    return v0;
}

// 0x71013ad490
bool Unk_13ad490(void* a0, void* a1) {
    Unk_13ad490_Arg1* p1_ = static_cast<Unk_13ad490_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    Unk_13ad490_S0 l0;
    memset(&l0, 0, 0x80);
    void* l1;
    l1 = nullptr;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), v1, reinterpret_cast<u64**>(&l1));
    amx_GetString(&l0, static_cast<const u64*>(l1), 0, 0x80);
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0))->Unk_b6fb70(v0, v2);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    return true;
}

// 0x71013aebd0
u64 Unk_13aebd0(void*, void* a1) {
    Unk_13aebd0_Arg1* p1_ = static_cast<Unk_13aebd0_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p1_->field_8;
    u64 l1;
    u64 l0;
    l0 = 0;
    l1 = v0;
    Unk_c60e50 l2;
    u64 v1;
    if (Unk_e909f0(p0, &l1, &l2, &l0)) {
        Unk_24ba4e0_Data_0_1c0* p1 = Unk_24ba4e0->field_1c0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1c0_48*>(&p1->field_48)->vf2();
        }
        p1->field_60 = l1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1c0_48*>(&p1->field_48)->vf3();
            v1 = 1;
        } else {
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    if (p0 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    return v1;
}
