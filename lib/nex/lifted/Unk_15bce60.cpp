// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15bce60_Local68 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15bce60_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local68, field_20, 0x20);
struct Unk_15bce60_Local90_18;
struct Unk_15bce60_Local90 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    Unk_15bce60_Local90_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15bce60_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local90, field_20, 0x20);
struct Unk_17e92e0_Result;
struct Unk_15bce60_Self {
    u64 _0[0x3];
    u8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bce60_Self, field_18, 0x18);
struct Unk_15bce60_Local90_18 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bce60_Local90_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local90_18, field_1, 0x1);
struct Unk_15bce60_Local68_18 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bce60_Local68_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bce60_Local68_18, field_1, 0x1);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
extern "C" int toupper(int);
extern "C" char* strstr(const char*, const char*);
extern "C" void free(void*);

// 0x71015bce60
u32 Unk_15bce60(void* a0, void* a1) {
    Unk_15bce60_Self* self = static_cast<Unk_15bce60_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    if (p1_ != nullptr) {
        u8* p0 = self->field_18;
        if (*p0 != 0 && *p1_ != 0) {
            Unk_15bce60_Local68 l0;
            new (&l0) Unk_23a2630;
            l0.field_8 = false;
            *reinterpret_cast<Unk_15bce60_Local68_18**>(reinterpret_cast<u8*>(&l0) + 0x18) = reinterpret_cast<Unk_15bce60_Local68_18*>(&l0.field_8);
            l0.field_20 = 0x10;
            Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&l0), reinterpret_cast<const char*>(p0), static_cast<u64>(-1));
            Unk_15bce60_Local68_18* p1 = *reinterpret_cast<Unk_15bce60_Local68_18**>(reinterpret_cast<u8*>(&l0) + 0x18);
            u8 v0 = p1->field_0;
            u8* p2 = p1->field_1;
            u32 v1 = v0;
            while (v1 != 0) {
                p2[-1] = toupper(static_cast<u8>(v1));
                u8 v2 = *p2;
                p2 = p2 + 1;
                v1 = v2;
            }
            Unk_15bce60_Local90 l1;
            new (&l1) Unk_23a2630;
            l1.field_8 = false;
            l1.field_18 = reinterpret_cast<Unk_15bce60_Local90_18*>(&l1.field_8);
            l1.field_20 = 0x10;
            Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&l1), reinterpret_cast<const char*>(p1_), static_cast<u64>(-1));
            Unk_15bce60_Local90_18* p3 = l1.field_18;
            u8 v3 = p3->field_0;
            u8* p4 = p3->field_1;
            u32 v4 = v3;
            while (v4 != 0) {
                p4[-1] = toupper(static_cast<u8>(v4));
                u8 v5 = *p4;
                p4 = p4 + 1;
                v4 = v5;
            }
            char* r0 = strstr(reinterpret_cast<const char*>(*reinterpret_cast<Unk_15bce60_Local68_18**>(reinterpret_cast<u8*>(&l0) + 0x18)), reinterpret_cast<const char*>(l1.field_18));
            u32 v6 = l0.field_18;
            u32 v7 = r0 != nullptr ? static_cast<u32>(reinterpret_cast<u64>(r0)) - v6 : static_cast<u32>(-1);
            new (&l1) Unk_23a2630;
            Unk_15bce60_Local90_18* p5 = l1.field_18;
            if (p5 != nullptr && p5 != reinterpret_cast<Unk_15bce60_Local90_18*>(&l1.field_8)) {
                void* p6 = reinterpret_cast<u8*>(p5) - 0x14;
                u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x14);
                if (v8 != 0) {
                    reinterpret_cast<void (*)(void*)>(v8)(p6);
                } else {
                    free(p6);
                }
            }
            Unk_15bce60_Local68_18* p7 = *reinterpret_cast<Unk_15bce60_Local68_18**>(reinterpret_cast<u8*>(&l0) + 0x18);
            new (&l0) Unk_23a2630;
            if (p7 != nullptr) {
                if (p7 != reinterpret_cast<Unk_15bce60_Local68_18*>(&l0.field_8)) {
                    void* p8 = reinterpret_cast<u8*>(p7) - 0x14;
                    u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) - 0x14);
                    if (v9 != 0) {
                        reinterpret_cast<void (*)(void*)>(v9)(p8);
                        return v7;
                    }
                    free(p8);
                    return v7;
                }
                return v7;
            }
            return v7;
        }
    }
    return static_cast<u32>(-1);
}
