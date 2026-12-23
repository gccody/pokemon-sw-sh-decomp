// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f8ba0_Self {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_7f8ba0_Self, field_0, 0x0);
struct Unk_ead0f0_Random {
    void Unk_ead0f0(u64);
};
struct Unk_7f8bd0_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7f8bd0_Self, field_8, 0x8);
u64 Unk_ead110();
u32 Unk_7f9ac0(u32, u32, u8);
u8 Unk_7fa500(u32, u32);

// 0x71007f8ba0
void Unk_7f8ba0(const void* a0, u32* a1, u32* a2) {
    Unk_7f8ba0_Self* self = static_cast<Unk_7f8ba0_Self*>(const_cast<void*>(a0));
    *a1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4);
    *a2 = static_cast<u32>(self->field_0);
}

// 0x71007f8bc0
void Unk_7f8bc0(u64* a0, u32 a1, u32 a2) {
    *a0 = static_cast<u64>(a2) & 0xffffffff | (static_cast<u64>(a1) & 0xffffffff) << 0x20;
}

// 0x71007f8bd0
void Unk_7f8bd0(void* a0) {
    Unk_7f8bd0_Self* self = static_cast<Unk_7f8bd0_Self*>(a0);
    u64 r0 = Unk_ead110();
    reinterpret_cast<Unk_ead0f0_Random*>(self->field_8)->Unk_ead0f0(r0);
}

// 0x71007f9de0
u32 Unk_7f9de0(u32, u8 a1) {
    return a1 < 2 ? a1 == 0 : 2;
}

// 0x71007fa9d0
bool Unk_7fa9d0(u32, u8 a1) {
    return a1 < 2;
}

// 0x71007fa9e0
void Unk_7fa9e0(void* a0, void* a1, u32, u8 a3) {
    u8* self = static_cast<u8*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u32 v0 = a3;
    *p1_ = 0;
    if (v0 <= 1) {
        *self = a3;
        *p1_ = 1;
        return;
    }
    if (v0 != 5) {
        if (v0 != 4) {
            if (v0 == 3) {
                *self = 0;
                s32 v1 = *p1_ + 1;
                *p1_ = v1;
                self[static_cast<u8>(static_cast<u64>(static_cast<u32>(v1)))] = 1;
                ++*p1_;
                return;
            }
            *p1_ = 0;
            return;
        }
        *self = 1;
        ++*p1_;
        return;
    }
    *self = 0;
    ++*p1_;
}

// 0x71007facf0
u32 Unk_7facf0(u32 a0, u8 a1) {
    u32 r0 = Unk_7f9ac0(a0, a1, 0);
    bool v0;
    if (r0 != 0 && Unk_7f9ac0(a0, a1, 1) != 0 && Unk_7f9ac0(a0, a1, 2) != 0 &&
        Unk_7f9ac0(a0, a1, 3) != 0 && Unk_7f9ac0(a0, a1, 4) != 0) {
        v0 = false;
    } else {
        v0 = true;
    }
    u32 r1 = Unk_7f9ac0(a0, a1, 0);
    u32 v1;
    if (r1 == 1 || Unk_7f9ac0(a0, a1, 1) == 1 || Unk_7f9ac0(a0, a1, 2) == 1 ||
        Unk_7f9ac0(a0, a1, 3) == 1 || Unk_7f9ac0(a0, a1, 4) == 1) {
        v1 = v0 + 1;
    } else {
        v1 = v0;
    }
    u32 r2 = Unk_7f9ac0(a0, a1, 0);
    u32 v2;
    if (r2 == 2 || Unk_7f9ac0(a0, a1, 1) == 2 || Unk_7f9ac0(a0, a1, 2) == 2 ||
        Unk_7f9ac0(a0, a1, 3) == 2 || Unk_7f9ac0(a0, a1, 4) == 2) {
        v2 = v1 + 1;
    } else {
        v2 = v1;
    }
    u32 r3 = Unk_7f9ac0(a0, a1, 0);
    u32 v3;
    if (r3 == 3 || Unk_7f9ac0(a0, a1, 1) == 3 || Unk_7f9ac0(a0, a1, 2) == 3 ||
        Unk_7f9ac0(a0, a1, 3) == 3 || Unk_7f9ac0(a0, a1, 4) == 3) {
        v3 = v2 + 1;
    } else {
        v3 = v2;
    }
    u32 r4 = Unk_7f9ac0(a0, a1, 0);
    if (r4 == 4 || Unk_7f9ac0(a0, a1, 1) == 4 || Unk_7f9ac0(a0, a1, 2) == 4 ||
        Unk_7f9ac0(a0, a1, 3) == 4 || Unk_7f9ac0(a0, a1, 4) == 4) {
        return v3 + 1;
    }
    return v3;
}

// 0x71007fb3c0
u32 Unk_7fb3c0(u32 a0, u8 a1, u32 a2) {
    u32 r0 = Unk_7f9ac0(a0, a1, 0);
    bool v0;
    if (r0 != 0 && Unk_7f9ac0(a0, a1, 1) != 0 && Unk_7f9ac0(a0, a1, 2) != 0 &&
        Unk_7f9ac0(a0, a1, 3) != 0 && Unk_7f9ac0(a0, a1, 4) != 0) {
        v0 = false;
    } else {
        u8 r1 = Unk_7fa500(a0, a2);
        u8 r2 = Unk_7fa500(a0, 0);
        v0 = r1 != r2;
    }
    u32 r3 = Unk_7f9ac0(a0, a1, 0);
    u32 v1;
    if (r3 == 1 || Unk_7f9ac0(a0, a1, 1) == 1 || Unk_7f9ac0(a0, a1, 2) == 1 ||
        Unk_7f9ac0(a0, a1, 3) == 1 || Unk_7f9ac0(a0, a1, 4) == 1) {
        u8 r4 = Unk_7fa500(a0, a2);
        u8 r5 = Unk_7fa500(a0, 1);
        v1 = r4 != r5 ? v0 + 1 : v0;
    } else {
        v1 = v0;
    }
    u32 r6 = Unk_7f9ac0(a0, a1, 0);
    u32 v2;
    if (r6 == 2 || Unk_7f9ac0(a0, a1, 1) == 2 || Unk_7f9ac0(a0, a1, 2) == 2 ||
        Unk_7f9ac0(a0, a1, 3) == 2 || Unk_7f9ac0(a0, a1, 4) == 2) {
        u8 r7 = Unk_7fa500(a0, a2);
        u8 r8 = Unk_7fa500(a0, 2);
        v2 = r7 != r8 ? v1 + 1 : v1;
    } else {
        v2 = v1;
    }
    u32 r9 = Unk_7f9ac0(a0, a1, 0);
    u32 v3;
    if (r9 == 3 || Unk_7f9ac0(a0, a1, 1) == 3 || Unk_7f9ac0(a0, a1, 2) == 3 ||
        Unk_7f9ac0(a0, a1, 3) == 3 || Unk_7f9ac0(a0, a1, 4) == 3) {
        u8 r10 = Unk_7fa500(a0, a2);
        u8 r11 = Unk_7fa500(a0, 3);
        v3 = r10 != r11 ? v2 + 1 : v2;
    } else {
        v3 = v2;
    }
    u32 r12 = Unk_7f9ac0(a0, a1, 0);
    if (r12 != 4 && Unk_7f9ac0(a0, a1, 1) != 4 && Unk_7f9ac0(a0, a1, 2) != 4 &&
        Unk_7f9ac0(a0, a1, 3) != 4 && Unk_7f9ac0(a0, a1, 4) != 4) {
        return v3;
    }
    u8 r13 = Unk_7fa500(a0, a2);
    return r13 != Unk_7fa500(a0, 4) ? v3 + 1 : v3;
}
