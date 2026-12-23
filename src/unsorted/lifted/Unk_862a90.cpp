// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23b11a0;
struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_7fe250;
struct Unk_803d10;
struct Unk_80e190;
struct Unk_80e250;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_862a90_Arg;
struct Unk_862a90_Arg2 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 _b[0x1];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg2, field_c, 0xc);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
bool Unk_803560(void*, u8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
u32 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7eb5d0(u16);
u16 Unk_7f05d0(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_810650(const Unk_811d90_Self*, u8, u16, u32);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void Unk_80e250_call(const Unk_80e250*, u32, u32, u32);
void Unk_80e190_call(const Unk_80e190*, u32);
bool Unk_803d10_check(const Unk_803d10*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x7100862a90
void Unk_862a90(Unk_23b11a0* a0, Unk_23acc98_Result& a1, const Unk_862a90_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0));
    void* r1 = Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(r0));
    u8 v0 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_0;
    bool r2 = Unk_803560(r1, v0);
    if (!r2) {
        return;
    }
    u8 v1 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_0;
    void* r3 = Unk_82ab10(a0, v1);
    bool r4 = Unk_7ef2b0_call(r3);
    if (r4) {
        return;
    }
    u32 r5 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(r3));
    bool r6 = Unk_7eb5d0(static_cast<u16>(r5));
    if (r6) {
        return;
    }
    u16 r7 = Unk_7f05d0(r3);
    void* r8 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    u32 v2 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_4;
    u8 v3 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_0;
    bool r9 = Unk_810650(
        static_cast<const Unk_811d90_Self*>(r8), v3,
        reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_2, v2);
    u32 v4 = r9;
    if (r9 && reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_a != 0) {
        void* r10 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_810a90(static_cast<const Unk_811d90_Self*>(r10), static_cast<const Unk_7ee6b0*>(r3));
    }
    u8 v5 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_8;
    if (v5 == 0) {
        u16 v6 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_2;
        if (((v6 ^ v6 >> 5) & 0x1f) == 0 && v6 != r7) {
            s32 v7 = v6 & 0x1f;
            void* r11 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
            u8 v8 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_0;
            Unk_80e250_call(static_cast<const Unk_80e250*>(r11), 0x4bc, v8, v7);
        } else {
            u8 v9 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_9;
            if (v9 != 0) {
                void* r12 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
                Unk_80e190_call(static_cast<const Unk_80e190*>(r12), 0x55);
            }
        }
    }
    if (v4 != 0) {
        bool r13 = Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(
            reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_c));
        if (r13) {
            void* r14 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
            Unk_80dd60(
                r14,
                reinterpret_cast<const Unk_23acc98_Message*>(
                    reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_c));
        }
        u8 v10 = reinterpret_cast<Unk_862a90_Arg2*>(const_cast<Unk_862a90_Arg*>(&a2))->field_a;
        if (v10 != 0) {
            void* r15 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
            Unk_810b00(static_cast<const Unk_811d90_Self*>(r15),
                       static_cast<const Unk_7ee6b0*>(r3));
        }
    }
    *reinterpret_cast<bool*>(&a1) = v4 != 0;
}
