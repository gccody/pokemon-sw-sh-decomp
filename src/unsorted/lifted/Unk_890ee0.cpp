// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c5910;
struct Unk_7cac80;
struct Unk_7cb350;
struct Unk_7cb850;
struct Unk_7ecc90_Con;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
u8 Unk_890f40(void*, void*, void*, void*, void*);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);
bool Unk_7cb350_call(const Unk_7cb350*, u8);
bool Unk_7c5910_call(const Unk_7c5910*, u32);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
u32 Unk_7eef50(void*, u32);

// 0x7100890ee0
u32 Unk_890ee0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    u32 v0 = Unk_890f40(a0, a1, a2, a3, a4);
    if (v0 == 2) {
        return 2;
    }
    return v0 == Unk_7cac80_call(
                     static_cast<const Unk_7cac80*>(a0),
                     static_cast<u8>(Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(a0))));
}

// 0x7100891670
void Unk_891670(void* a0, void* a1, void* a2, void* a3, u8 a4) {
    u32* self = static_cast<u32*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    *self = 0;
    *p1_ = 0;
    bool r0 = Unk_7cb350_call(static_cast<const Unk_7cb350*>(a2), a4);
    if (!r0) {
        return;
    }
    bool r1 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a2), 0);
    u32 v5;
    if (r1 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a2), 0) == a4) {
        void* r2 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a3), 0);
        u8 r3 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r2));
        if (r3 != 0) {
            u32 v0 = 0;
            u32 v1 = 0;
            do {
                void* r4 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r2), static_cast<u8>(v0));
                u32 r5 = Unk_7eef50(r4, 0x10);
                u32 v2 = r5 + v1;
                u32 r6 = Unk_7eef50(r4, 0xe);
                u32 v3 = *self;
                u32 v4 = v0 + 1;
                *self = v3 + r6;
                v0 = v4;
                v1 = v2;
            } while (r3 != v0);
            v5 = v1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    bool r7 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a2), 1);
    u32 v11;
    if (r7 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a2), 1) == a4) {
        void* r8 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a3), 1);
        u8 r9 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r8));
        if (r9 != 0) {
            u32 v6 = 0;
            u32 v7 = v5;
            do {
                void* r10 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r8), static_cast<u8>(v6));
                u32 r11 = Unk_7eef50(r10, 0x10);
                u32 v8 = r11 + v7;
                u32 r12 = Unk_7eef50(r10, 0xe);
                u32 v9 = *self;
                u32 v10 = v6 + 1;
                *self = v9 + r12;
                v6 = v10;
                v7 = v8;
            } while (r9 != v6);
            v11 = v7;
        } else {
            v11 = v5;
        }
    } else {
        v11 = v5;
    }
    bool r13 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a2), 2);
    u32 v17;
    if (r13 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a2), 2) == a4) {
        void* r14 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a3), 2);
        u8 r15 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r14));
        if (r15 != 0) {
            u32 v12 = 0;
            u32 v13 = v11;
            do {
                void* r16 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r14), static_cast<u8>(v12));
                u32 r17 = Unk_7eef50(r16, 0x10);
                u32 v14 = r17 + v13;
                u32 r18 = Unk_7eef50(r16, 0xe);
                u32 v15 = *self;
                u32 v16 = v12 + 1;
                *self = v15 + r18;
                v12 = v16;
                v13 = v14;
            } while (r15 != v12);
            v17 = v13;
        } else {
            v17 = v11;
        }
    } else {
        v17 = v11;
    }
    bool r19 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a2), 3);
    u32 v23;
    if (r19 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a2), 3) == a4) {
        void* r20 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a3), 3);
        u8 r21 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r20));
        if (r21 != 0) {
            u32 v18 = 0;
            u32 v19 = v17;
            do {
                void* r22 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r20), static_cast<u8>(v18));
                u32 r23 = Unk_7eef50(r22, 0x10);
                u32 v20 = r23 + v19;
                u32 r24 = Unk_7eef50(r22, 0xe);
                u32 v21 = *self;
                u32 v22 = v18 + 1;
                *self = v21 + r24;
                v18 = v22;
                v19 = v20;
            } while (r21 != v18);
            v23 = v19;
        } else {
            v23 = v17;
        }
    } else {
        v23 = v17;
    }
    bool r25 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a2), 4);
    u32 v29;
    if (r25 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a2), 4) == a4) {
        void* r26 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a3), 4);
        u8 r27 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r26));
        if (r27 != 0) {
            u32 v24 = 0;
            u32 v25 = v23;
            do {
                void* r28 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r26), static_cast<u8>(v24));
                u32 r29 = Unk_7eef50(r28, 0x10);
                u32 v26 = r29 + v25;
                u32 r30 = Unk_7eef50(r28, 0xe);
                u32 v27 = *self;
                u32 v28 = v24 + 1;
                *self = v27 + r30;
                v24 = v28;
                v25 = v26;
            } while (r27 != v24);
            v29 = v25;
        } else {
            v29 = v23;
        }
    } else {
        v29 = v23;
    }
    u32 v30 = *self;
    *p1_ = v30 * 0x64 / v29;
}
