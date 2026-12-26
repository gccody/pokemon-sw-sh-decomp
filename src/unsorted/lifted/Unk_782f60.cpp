// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

class Unk_23a7d10;
class Unk_27af078_Heap;
struct Unk_762930;
struct Unk_762d70;
struct Unk_763dc0;
struct Unk_782f60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
struct Unk_782f60_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_782f60_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_782f60_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_782f60_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_782f60_Local60, field_c, 0xc);
struct Unk_783700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
struct Unk_783700_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_783700_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_783700_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_783700_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_783700_Local60, field_c, 0xc);
struct Unk_27af080_Data {
    Unk_27af080_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27af080_Data, field_28, 0x28);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762930*);
bool Unk_763dc0_call(const Unk_763dc0*);
bool Unk_767950(void*, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_76bf30(u32, u32);
u8 Unk_76bfa0_call();
u32 Unk_76bfb0_call(u8);
u16 Unk_76bfc0_call(u8);
u32 Unk_76bfd0_call(u32);
void* Unk_76c000_call(u32);
bool Unk_7830b0(void*, void*, void*, void*, void*);
bool Unk_783870(void*, u64, u64, u32, void*);
Unk_23a7d10* Unk_788a10(Unk_27af078_Heap*);
void Unk_788af0(void*);
extern Unk_27af080_Data Unk_27af080;
extern Unk_27af080_Data* Unk_24bcb28;

// 0x7100782f60
u32 Unk_782f60(void* a0, void* a1, u64 a2, u64 a3, void* a4) {
    Unk_782f60_Self* self = static_cast<Unk_782f60_Self*>(a0);
    u32* p4_ = static_cast<u32*>(a4);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762930*>(a1));
    if (Unk_763dc0_call(static_cast<const Unk_763dc0*>(a1))) {
        u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
        if (r2 == 0x19) {
            return r0;
        }
        if (r2 == 0x34) {
            return r0;
        }
        if (r2 == 0x85) {
            return r0;
        }
    }
    if (!Unk_767950(a1, 2)) {
        if (!self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a1)))) {
            Unk_76bf30(r0, r1);
            u8 r3 = Unk_76bfa0_call();
            u32 v0 = r3;
            if (static_cast<bool>(static_cast<u8>(v0))) {
                u32 v1 = 0;
                do {
                    Unk_782f60_Local60 l0;
                    l0.field_0 = Unk_76bfb0_call(static_cast<u8>(v1));
                    l0.field_4 = Unk_76bfc0_call(static_cast<u8>(v1));
                    u32 r4 = Unk_76bfd0_call(v1);
                    l0.field_8 = r4;
                    void* r5 = Unk_76c000_call(v1);
                    l0.field_c = static_cast<u32>(reinterpret_cast<u64>(r5));
                    if (Unk_7830b0(r5, a1, reinterpret_cast<void*>(a2), reinterpret_cast<void*>(a3),
                                   &l0)) {
                        if (p4_ != nullptr) {
                            *p4_ = v1;
                        }
                        return r4;
                    }
                    u32 v2 = v1 + 1;
                    v1 = v2;
                } while (v1 < static_cast<u8>(v0));
                return r0;
            }
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x7100783700
u32 Unk_783700(void* a0, void* a1, u64 a2, u32 a3, void* a4) {
    Unk_783700_Self* self = static_cast<Unk_783700_Self*>(a0);
    u32* p4_ = static_cast<u32*>(a4);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762930*>(a1));
    if (Unk_763dc0_call(static_cast<const Unk_763dc0*>(a1))) {
        u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
        if (r2 == 0x19) {
            return r0;
        }
        if (r2 == 0x34) {
            return r0;
        }
        if (r2 == 0x85) {
            return r0;
        }
    }
    if (!Unk_767950(a1, 2)) {
        if (!self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a1)))) {
            if (r0 == 0x29e &&
                static_cast<u16>(Unk_762940_call(static_cast<const Unk_762930*>(a1))) == 5) {
                return 0x29e;
            }
            Unk_76bf30(r0, r1);
            u8 r3 = Unk_76bfa0_call();
            u32 v0 = r3;
            if (static_cast<bool>(static_cast<u8>(v0))) {
                u32 v1 = 0;
                do {
                    Unk_783700_Local60 l0;
                    l0.field_0 = Unk_76bfb0_call(static_cast<u8>(v1));
                    l0.field_4 = Unk_76bfc0_call(static_cast<u8>(v1));
                    u32 r4 = Unk_76bfd0_call(v1);
                    l0.field_8 = r4;
                    void* r5 = Unk_76c000_call(v1);
                    l0.field_c = static_cast<u32>(reinterpret_cast<u64>(r5));
                    if (Unk_783870(r5, reinterpret_cast<u64>(a1), a2, a3, &l0)) {
                        if (p4_ != nullptr) {
                            *p4_ = v1;
                        }
                        return r4;
                    }
                    u32 v2 = v1 + 1;
                    v1 = v2;
                } while (v1 < static_cast<u8>(v0));
                return r0;
            }
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x710078dd20
void Unk_78dd20() {
    Unk_27af080.field_10 = 1;
    Unk_27af080.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_788a10));
    Unk_27af080.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_788af0));
    Unk_27af080_Data* p0 = Unk_24bcb28;
    Unk_27af080.field_8 = 0x4000000003;
    memset(Unk_27af080.field_28, 0, 0x20);
    Unk_24bcb28 = &Unk_27af080;
    Unk_27af080.field_0 = p0;
}
