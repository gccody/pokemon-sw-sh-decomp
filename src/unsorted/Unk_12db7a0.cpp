// Scope: common
#include <types.h>
struct Unk_14e6d50;
struct Unk_e83430;
struct Unk_12db7a0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x118];
    void* field_5e0;
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12db7a0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12db7a0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12db7a0_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12db7a0_Self_0, field_5e8, 0x5e8);
struct Unk_12db7a0_Cell {
    u32 field_0;
    u32 field_4;
};
Unk_12db7a0_Cell Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_12d2130(void*);
s32 Unk_762db0(void*, u32);
void Unk_762de0(void*, u32, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_12d8f90(void*, void*);
void Unk_1500c40(u64);
extern u8 Unk_242d7a8;

// 0x71012db7a0
void Unk_12db7a0(Unk_12db7a0_Self_0** a0) {
    Unk_12db7a0_Self_0* p0 = *a0;
    u64 l1;
    void* p2;
    u64 v3;
    void* p3;
    switch (Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p0->field_5e8)).field_0) {
        case 0: {
            void* r0 = Unk_12d2130(p0->field_5e0);
            s32 r1 = Unk_762db0(r0, 0);
            s32 v0 = r1 < 2 ? r1 + 1 : 0;
            Unk_762de0(r0, 0, v0);
            void* p1 = p0->field_100;
            u64 l0;
            {
                l0 = reinterpret_cast<u64*>(&Unk_242d7a8)[v0];
                Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
            }
            p2 = r0;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
        case 1: {
            void* r2 = Unk_12d2130(p0->field_5e0);
            s32 r3 = Unk_762db0(r2, 1);
            s32 v1 = r3 < 2 ? r3 + 1 : 0;
            Unk_762de0(r2, 1, v1);
            u64 v2 = reinterpret_cast<u64*>(&Unk_242d7a8 + 0x18)[v1];
            v3 = v2;
            p3 = r2;
            void* p4 = p0->field_100;
            l1 = v3;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p4), &l1);
            p2 = p3;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
        case 2: {
            void* r4 = Unk_12d2130(p0->field_5e0);
            s32 r5 = Unk_762db0(r4, 2);
            s32 v4 = r5 < 2 ? r5 + 1 : 0;
            Unk_762de0(r4, 2, v4);
            u64 v5 = reinterpret_cast<u64*>(&Unk_242d7a8 + 0x30)[v4];
            v3 = v5;
            p3 = r4;
            void* p5 = p0->field_100;
            l1 = v3;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p5), &l1);
            p2 = p3;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
        case 3: {
            void* r6 = Unk_12d2130(p0->field_5e0);
            s32 r7 = Unk_762db0(r6, 3);
            s32 v6 = r7 < 2 ? r7 + 1 : 0;
            Unk_762de0(r6, 3, v6);
            u64 v7 = reinterpret_cast<u64*>(&Unk_242d7a8 + 0x48)[v6];
            v3 = v7;
            p3 = r6;
            void* p6 = p0->field_100;
            l1 = v3;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p6), &l1);
            p2 = p3;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
        case 4: {
            void* r8 = Unk_12d2130(p0->field_5e0);
            s32 r9 = Unk_762db0(r8, 4);
            s32 v8 = r9 < 2 ? r9 + 1 : 0;
            Unk_762de0(r8, 4, v8);
            u64 v9 = reinterpret_cast<u64*>(&Unk_242d7a8 + 0x60)[v8];
            v3 = v9;
            p3 = r8;
            void* p7 = p0->field_100;
            l1 = v3;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p7), &l1);
            p2 = p3;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
        case 5: {
            void* r10 = Unk_12d2130(p0->field_5e0);
            s32 r11 = Unk_762db0(r10, 5);
            s32 v10 = r11 < 2 ? r11 + 1 : 0;
            Unk_762de0(r10, 5, v10);
            u64 v11 = reinterpret_cast<u64*>(&Unk_242d7a8 + 0x78)[v10];
            v3 = v11;
            p3 = r10;
            void* p8 = p0->field_100;
            l1 = v3;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p8), &l1);
            p2 = p3;
            Unk_12d8f90(p0->field_5e0, p2);
            break;
        }
    }
    u64 v12 = p0->field_4c0;
    if (v12 == 0) {
        return;
    }
    Unk_1500c40(v12);
}
