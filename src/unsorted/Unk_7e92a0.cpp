// Scope: common
#include <types.h>
struct Unk_7e9a60;
struct Unk_7e9a90;
struct Unk_7e9b30;
struct Unk_7e9b70;
struct Unk_7e9b90;
struct Unk_7e9ba0;
struct Unk_7e9bf0;
struct Unk_7eaf40;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7ee6c0;
struct Unk_7ef220;
struct Unk_7fe1d0;
struct Unk_7fe1e0;
struct Unk_7fe240;
struct Unk_7e92a0_Local60 {
    u64 field_0;
    void* field_8;
    void* field_10;
    u16 field_18;
    u8 field_1a;
    u8 _1b[0x1];
    u16 field_1c;
    u8 field_1e;
    u8 _1f[0x1];
};
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Local60, field_1e, 0x1e);
struct Unk_7e92a0_Self {
    u64 field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7e92a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e92a0_Self, field_8, 0x8);
u8 Unk_7e9a60_getField3b(const Unk_7e9a60*);
void* Unk_7ecc90(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7e9b70_getField30(const Unk_7e9b70*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7ef4e0(const Unk_7ee6b0*);
bool Unk_7ef220_get(const Unk_7ef220*);
bool Unk_7eb590(u32);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7eb5c0_check(u32);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void* Unk_7eaf40_getField1588(const Unk_7eaf40*);
void* Unk_7fe240_getField88(const Unk_7fe240*);
u64 Unk_7e9a90_getField28(const Unk_7e9a90*);
bool Unk_7e9bf0_get(const Unk_7e9bf0*);
void* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
u8 Unk_7e9b90_getField3a(const Unk_7e9b90*);
void* Unk_7e9b30_getField18(const Unk_7e9b30*);

// 0x71007e92a0
bool Unk_7e92a0(void* a0, void* a1, u16 a2) {
    Unk_7e92a0_Self* self = static_cast<Unk_7e92a0_Self*>(a0);
    Unk_7e92a0_Local60 l0;
    void* p0;
    u8 r0;
    void* r1;
    u8 r2;
    u32 v0;
    u8 r3;
    void* r4;
    void* p1;
    u64 r5;
    u8 r6;
    void* r7;
    bool v1;
    void* p2;
    void* r8;
    if (Unk_7e9a60_getField3b(static_cast<const Unk_7e9a60*>(a1)) == 0x1f) {
        p0 = nullptr;
    } else {
        r0 = Unk_7e9a60_getField3b(static_cast<const Unk_7e9a60*>(a1));
        r1 = Unk_7ecc90(static_cast<Unk_7ecc90_Con*>(
                            Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_8))),
                        r0);
        p0 = r1;
    }
    r2 = Unk_7e9b70_getField30(static_cast<const Unk_7e9b70*>(a1));
    v0 = r2;
    if (p0 == nullptr || v0 != 4 ||
        (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p0), 0x10) &&
         !Unk_7ef4e0(static_cast<const Unk_7ee6b0*>(p0)) &&
         (!Unk_7ef220_get(static_cast<const Unk_7ef220*>(p0)) ||
          !Unk_7eb590(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(a1)))) &&
         (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(p0)) ||
          !Unk_7eb5c0_check(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(a1)))))) {
        r3 = Unk_7e9b70_getField30(static_cast<const Unk_7e9b70*>(a1));
        if (a2 != 0xd0 && r3 == 5) {
            if (!Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(Unk_7fe1e0_getField28(
                                static_cast<const Unk_7fe1e0*>(self->field_8))),
                            5)) {
                if (p0 == nullptr || (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p0), 0x13) &&
                                      !Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(p0), 9))) {
                    goto label0;
                }
            }
        label1:;
            return true;
        }
    label0:;
        r4 = Unk_7eaf40_getField1588(static_cast<const Unk_7eaf40*>(
            Unk_7fe240_getField88(static_cast<const Unk_7fe240*>(self->field_8))));
        if (r4 == nullptr) {
            return false;
        }
        p1 = r4;
        for (;;) {
            r5 = Unk_7e9a90_getField28(static_cast<const Unk_7e9a90*>(p1));
            if (r5 != 0 && !Unk_7e9bf0_get(static_cast<const Unk_7e9bf0*>(p1))) {
                if (Unk_7e9b70_getField30(static_cast<const Unk_7e9b70*>(p1)) == 4) {
                    r6 = Unk_7e9a60_getField3b(static_cast<const Unk_7e9a60*>(p1));
                    r7 = Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                        static_cast<const Unk_7fe1d0*>(self->field_8))),
                                    r6);
                    if (r7 != nullptr && (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r7), 0x10) ||
                                          Unk_7ef4e0(static_cast<const Unk_7ee6b0*>(r7)))) {
                        v1 = false;
                    label2:;
                        if (!v1) {
                            goto label3;
                        }
                        break;
                    }
                }
                l0.field_0 = self->field_0;
                p2 = self->field_8;
                l0.field_18 = a2;
                l0.field_8 = p2;
                l0.field_10 = p1;
                l0.field_1a = Unk_7e9b70_getField30(static_cast<const Unk_7e9b70*>(a1));
                l0.field_1c = Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(a1));
                l0.field_1e = Unk_7e9b90_getField3a(static_cast<const Unk_7e9b90*>(a1));
                v1 = reinterpret_cast<bool (*)(void*)>(r5)(&l0);
                goto label2;
            }
        label3:;
            r8 = Unk_7e9b30_getField18(static_cast<const Unk_7e9b30*>(p1));
            if (r8 == nullptr) {
                return false;
            }
            p1 = r8;
        }
    }
    goto label1;
}
