// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_136b770;
struct Unk_23f4760;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_126d720_Local60 {
    u16 field_0;
    u8 _2[0x1e];
};
PKMN_OFFSET_ASSERT(Unk_126d720_Local60, field_0, 0x0);
struct Unk_8f3180_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f3180_Result, field_58, 0x58);
struct Unk_2432540 {
    void Unk_136b530(u16*);
};
struct Unk_126d720_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x398];
    void* field_650;
};
PKMN_OFFSET_ASSERT(Unk_126d720_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126d720_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_126d720_Self_0, field_650, 0x650);
struct Unk_126d720_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126d720_S0, field_0, 0x0);
struct Unk_126d720_S1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_126d720_S1, field_8, 0x8);
struct Unk_126d720_Locale0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_126d720_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126d720_Locale0, field_20, 0x20);
struct Unk_126d720_Self {
    Unk_126d720_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_126d720_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126d720_Self, field_8, 0x8);
Unk_8f3180_Result* Unk_8f3180(void*, void*);
void Unk_e83ac0(void*, const char*, void*, u32);
void Unk_e833a0(Unk_23f4760*, const char*);
u32 Unk_136b770_getField12c(const Unk_136b770*);
void Unk_14bd9b0(void*, u32, u32, u32, void*);
extern u8 Unk_2428660;
extern u8 Unk_24285a0;
extern u8 Unk_24285e0;
extern u8 Unk_2428620;

// 0x710126d720
void Unk_126d720(void* a0, u32 a1) {
    Unk_126d720_Self* self = static_cast<Unk_126d720_Self*>(a0);
    Unk_126d720_Self_0* p0 = self->field_0;
    void* p1 = reinterpret_cast<void*>(reinterpret_cast<u64*>(&Unk_2428660)[static_cast<s32>(a1)]);
    void* p2 = p0->field_2b0;
    void* p3 = p0->field_100;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u64 v1 = Unk_Hash(static_cast<const char*>(p1));
    Unk_126d720_Local60 l0;
    *reinterpret_cast<u64*>(&l0) = v1;
    Unk_8f3180_Result* r0 = Unk_8f3180(p2, &l0);
    u8 v2 = r0->field_58;
    r0->field_58 = v2 | 1;
    memset(&l0, 0, 0x1a);
    void* p4 = self->field_8;
    u64 v3 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)
             << 3;
    Unk_2432540* p5 =
        reinterpret_cast<Unk_2432540**>(reinterpret_cast<u8*>(p4) + 0x10)[reinterpret_cast<u64>(
            static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)];
    p5->Unk_136b530(reinterpret_cast<u16*>(&l0));
    void* p6 = reinterpret_cast<void*>(reinterpret_cast<u64*>(&Unk_24285a0)[v0]);
    Unk_e83ac0(p3, static_cast<const char*>(p6), &l0, 0xa);
    s64 v4 = v0 << 4;
    void* p7 = reinterpret_cast<Unk_126d720_S0*>(&Unk_24285e0)[v0].field_0;
    Unk_e833a0(static_cast<Unk_23f4760*>(p3), static_cast<const char*>(p7));
    void* p8 = reinterpret_cast<Unk_126d720_S1*>(&Unk_2428620)[v0].field_8;
    Unk_e833a0(static_cast<Unk_23f4760*>(p3), static_cast<const char*>(p8));
    void* p9 = p0->field_650;
    void* p10 = self->field_8;
    void* p11 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p10) + 0x10)[reinterpret_cast<u64>(
        static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)];
    u32 r1 = Unk_136b770_getField12c(static_cast<const Unk_136b770*>(p11));
    Unk_126d720_Locale0 l1;
    memset(&l1, 0, 0x80);
    Unk_14bd9b0(p9, a1, r1, 1, &l1);
    u64 v5 = l1.field_8;
    if (v5 == 0) {
        return;
    }
    void* p12 = l1.field_20;
    memset(&l1, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v5)(p12);
}
