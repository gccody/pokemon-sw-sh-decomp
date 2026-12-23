// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_95abd0;
struct Unk_23c4ef0_Owner {
    void Unk_952940(u32, s32, s32);
    u32 _0[0x5bd];
    u32 field_16f4;
    u8 _16f8[0x8];
    u32 field_1700;
    u8 _1704[0x2d];
    u8 field_1731;
    u8 field_1732;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1731, 0x1731);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1732, 0x1732);
struct Unk_9b8d10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b8d10_S0 {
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
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b8d10_S0, field_48, 0x48);
void Unk_95a2a0(void*, u32, bool);
bool Unk_95abd0_check(const Unk_95abd0*);
void Unk_9530b0(void*, u32, u32);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

// 0x71009b8d10
bool Unk_9b8d10(void* a0) {
    u32 v0;
    u8 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    bool v6;
    u8 v7;
    u8 v8;
    u8 v9;
    u32 v10;
    Unk_9b8d10_S0* p0;
    Unk_9b8d10_S0* p1;
    if (Unk_27d6bc0 != 0xdae) {
        Unk_27d6bc0 = 0xdae;
    }
    v0 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4;
    switch (v0) {
        case 0: {
            Unk_95a2a0(a0, 0x8c, true);
            v1 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_1731;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = v1;
        label0:;
            if (v5 != 0) {
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 1;
                v6 = false;
                break;
            }
            if (v2 < 2) {
                if (v3 < 3) {
                    if (v4 != 0) {
                        static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 4;
                        v6 = false;
                        break;
                    }
                    static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 5;
                    v6 = false;
                    break;
                }
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 3;
                v6 = false;
                break;
            }
            static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 2;
            v6 = false;
            break;
        }
        case 1: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_95a2a0(a0, 0x8d, true);
                v7 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_1731;
                v2 = v7;
                v3 = 0;
                v4 = 0;
                v5 = 0;
                goto label0;
            }
            v6 = false;
            break;
        }
        case 2: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_95a2a0(a0, 0x8e, true);
                v8 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_1731;
                v2 = 0;
                v3 = v8;
                v4 = 0;
                v5 = 0;
                goto label0;
            }
            v6 = false;
            break;
        }
        case 3: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_95a2a0(a0, 0x8f, true);
                v9 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_1732;
                v2 = 0;
                v3 = 0;
                v4 = v9;
                v5 = 0;
                goto label0;
            }
            v6 = false;
            break;
        }
        case 4: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_95a2a0(a0, 0x90, false);
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 6;
                v6 = false;
                break;
            }
            v6 = false;
            break;
        }
        case 5: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_95a2a0(a0, static_cast<Unk_23c4ef0_Owner*>(a0)->field_1731 + 0x91, false);
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = 7;
                v6 = false;
                break;
            }
            v6 = false;
            break;
        }
        case 6: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                Unk_9530b0(a0, 0, 0);
                v6 = true;
                break;
            }
            v6 = false;
            break;
        }
        case 7: {
            if (Unk_95abd0_check(static_cast<const Unk_95abd0*>(a0))) {
                static_cast<Unk_23c4ef0_Owner*>(a0)->Unk_952940(
                    static_cast<Unk_23c4ef0_Owner*>(a0)->field_1700, 0, 0);
                v10 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_1700;
                if (v10 == 0xff) {
                    p0 = nullptr;
                } else {
                    p1 = reinterpret_cast<Unk_9b8d10_S0**>(reinterpret_cast<u8*>(a0) + 0x548)[v10];
                    if (p1 != nullptr) {
                        reinterpret_cast<Unk_9b8d10_S1*>(&p1->field_48)->vf2();
                        p0 = p1;
                    } else {
                        p0 = nullptr;
                    }
                }
                p0->vf51(1);
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_9b8d10_S1*>(&p0->field_48)->vf3();
                    v6 = true;
                    break;
                }
                v6 = true;
                break;
            }
            v6 = false;
            break;
        }
        default: {
            v6 = false;
            break;
        }
    }
    return v6;
}
