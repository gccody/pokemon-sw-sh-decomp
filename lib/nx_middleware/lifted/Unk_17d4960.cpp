// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_17d4960_Self_78 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x78];
};
PKMN_OFFSET_ASSERT(Unk_17d4960_Self_78, field_18, 0x18);
struct Unk_17d4960_Self {
    u64 _0[0xd];
    s32 field_68;
    u8 _6c[0xc];
    Unk_17d4960_Self_78* field_78;
    u8 _80[0x428];
    void* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_17d4960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d4960_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d4960_Self, field_4a8, 0x4a8);
struct Unk_17d6b10_Self_8;
struct Unk_17d6b10_Self_10;
struct Unk_17d6b10_Self {
    u64 _0[0x1];
    Unk_17d6b10_Self_8* field_8;
    Unk_17d6b10_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d6b10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d6b10_Self, field_10, 0x10);
struct Unk_17d6b10_Self_8 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_17d6b10_Self_8, field_84, 0x84);
struct Unk_17d6b10_Self_10_418;
struct Unk_17d6b10_Self_10 {
    u64 _0[0x83];
    Unk_17d6b10_Self_10_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d6b10_Self_10, field_418, 0x418);
struct Unk_17d6b10_Self_10_418 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d6b10_Self_10_418, field_10, 0x10);
struct Unk_17d9e00_Self_8;
struct Unk_17d9e00_Self_10;
struct Unk_17d9e00_Self {
    u64 _0[0x1];
    Unk_17d9e00_Self_8* field_8;
    Unk_17d9e00_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d9e00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d9e00_Self, field_10, 0x10);
struct Unk_17d9e00_Self_8 {
    u64 _0[0x12];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_17d9e00_Self_8, field_90, 0x90);
struct Unk_17d9e00_Self_10_418;
struct Unk_17d9e00_Self_10 {
    u64 _0[0x83];
    Unk_17d9e00_Self_10_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d9e00_Self_10, field_418, 0x418);
struct Unk_17d9e00_Self_10_418 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d9e00_Self_10_418, field_10, 0x10);
struct Unk_17de830_Self {
    u64 _0[0x116];
    void* field_8b0;
    s32 field_8b8;
    u8 _8bc[0xe04];
    u8 field_16c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17de830_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_17de830_Self, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_17de830_Self, field_16c0, 0x16c0);
struct Unk_17de830_S1 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x2];
    bool field_f;
    u8 _10[0x1c0];
    Unk_17de830_S1* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_17de830_S1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17de830_S1, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_17de830_S1, field_1d0, 0x1d0);
struct Unk_17de830_S0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x1c3];
    Unk_17de830_S0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_17de830_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17de830_S0, field_1d0, 0x1d0);
struct Unk_17df7a0_Self {
    u64 _0[0x231];
    u32 field_1188[8];
    u64 field_11a8[8];
};
PKMN_OFFSET_ASSERT(Unk_17df7a0_Self, field_1188, 0x1188);
PKMN_OFFSET_ASSERT(Unk_17df7a0_Self, field_11a8, 0x11a8);
void Unk_17cceb0(const char*, ...);
void Unk_17d7740(u64, void*, void*);
void Unk_17ccc10(const char*, ...);
extern u64 Unk_27fdb20;
void Unk_17da4d0(u64, void*, void*);
extern u64 Unk_27fdb28;
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71017d4960
Unk_17d4960_Self_78* Unk_17d4960(void* a0, u64 a1) {
    Unk_17d4960_Self* self = static_cast<Unk_17d4960_Self*>(a0);
    if (a1 == static_cast<u64>(-1)) {
        return nullptr;
    }
    s32 v0 = self->field_68;
    if (v0 >= 1) {
        Unk_17d4960_Self_78* p0 = self->field_78;
        Unk_17d4960_Self_78* p1 = p0;
        s64 v1 = 0;
        do {
            if (p1->field_18 == a1) {
                return p1;
            }
            p1 = p1 + 1;
            v1 = v1 + 1;
        } while (v1 < v0);
    }
    void* p2 = self->field_4a8;
    if (p2 == nullptr) {
        return nullptr;
    }
    Unk_17d4960_Self_78* r0 = Unk_17d4960(p2, a1);
    if (r0 != nullptr) {
        return r0;
    }
    Unk_17cceb0("Appointed Primitive is not found from Resident Resource.\n");
    return nullptr;
}

// 0x71017d6b10
void Unk_17d6b10(void* a0, u64) {
    Unk_17d6b10_Self* self = static_cast<Unk_17d6b10_Self*>(a0);
    Unk_17d6b10_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        if (p0->field_84 != 0) {
            Unk_17d6b10_Self_10_418* p1 = self->field_10->field_418;
            if (p1 != nullptr) {
                if (p1->field_10 != 0) {
                    Unk_17d7740(Unk_27fdb20, self, p0);
                    return;
                }
                Unk_17ccc10("Vertex buffer for stripe has not allocated\n");
                return;
            }
            Unk_17ccc10("EmitterPluginUserData is empty\n");
            return;
        }
        Unk_17ccc10("Stripe instance is not used\n");
        return;
    }
    Unk_17ccc10("Stripe instance is null\n");
}

// 0x71017d9e00
void Unk_17d9e00(void* a0, u64) {
    Unk_17d9e00_Self* self = static_cast<Unk_17d9e00_Self*>(a0);
    Unk_17d9e00_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        if (p0->field_90 != 0) {
            Unk_17d9e00_Self_10_418* p1 = self->field_10->field_418;
            if (p1 != nullptr) {
                if (p1->field_10 != 0) {
                    Unk_17da4d0(Unk_27fdb28, self, p0);
                    return;
                }
                Unk_17ccc10("Vertex buffer for stripe has not allocated\n");
                return;
            }
            Unk_17ccc10("EmitterPluginUserData is empty\n");
            return;
        }
        Unk_17ccc10("SuperStripe instance is not used\n");
        return;
    }
    Unk_17ccc10("SuperStripe instance is null\n");
}

// 0x71017de830
void Unk_17de830(void* a0, u32 a1) {
    Unk_17de830_Self* self = static_cast<Unk_17de830_Self*>(a0);
    Unk_17de830_S0* p0;
    s64 v0;
    Unk_17de830_S0* p1;
    Unk_17de830_S0* p2;
    u8 v1;
    s32 v2;
    void* p3;
    s64 v3;
    Unk_17de830_S0* p4;
    s32 v4;
    Unk_17de830_S1* p5;
    Unk_17de830_S1* p6;
    Unk_17de830_S1* p7;
    u8 v5;
    s32 v6;
    void* p8;
    s64 v7;
    Unk_17de830_S1* p9;
    s32 v8;
    p0 = reinterpret_cast<Unk_17de830_S0**>(reinterpret_cast<u8*>(self) + 0xb0)[static_cast<s32>(a1)];
    v0 = static_cast<s64>(static_cast<s32>(a1));
    p1 = p0;
    while (p1 != nullptr) {
        p2 = p1->field_1d0;
        v1 = p1->field_c;
        if (v1 != 0) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
            v2 = self->field_8b8;
            p3 = self->field_8b0;
            if (v2 >= 1) {
                v3 = 0;
                do {
                    p4 = reinterpret_cast<Unk_17de830_S0*>(static_cast<u64*>(p3)[v3]);
                    if (p4 == p1) {
                        label0:;
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
                        goto label1;
                    }
                    v3 = v3 + 1;
                } while (v3 < v2);
            }
            static_cast<u64*>(p3)[v2] = reinterpret_cast<u64>(p1);
            v4 = self->field_8b8;
            self->field_8b8 = v4 + 1;
            goto label0;
        }
        Unk_17ccc10("EmitterSet has been already deleted.\n");
        label1:;
        p1 = p2;
    }
    p5 = reinterpret_cast<Unk_17de830_S1**>(reinterpret_cast<u8*>(self) + 0x4b0)[v0];
    if (p5 == nullptr) {
        return;
    }
    p6 = p5;
    do {
        p7 = p6->field_1d0;
        v5 = p6->field_c;
        if (v5 != 0) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
            v6 = self->field_8b8;
            p8 = self->field_8b0;
            if (v6 >= 1) {
                v7 = 0;
                do {
                    p9 = reinterpret_cast<Unk_17de830_S1*>(static_cast<u64*>(p8)[v7]);
                    if (p9 == p6) {
                        label2:;
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
                        goto label3;
                    }
                    v7 = v7 + 1;
                } while (v7 < v6);
            }
            static_cast<u64*>(p8)[v6] = reinterpret_cast<u64>(p6);
            v8 = self->field_8b8;
            self->field_8b8 = v8 + 1;
            goto label2;
        }
        Unk_17ccc10("EmitterSet has been already deleted.\n");
        label3:;
        p6->field_f = false;
        p6 = p7;
    } while (p6 != nullptr);
}

// 0x71017df7a0
u64 Unk_17df7a0(void* a0, u64 a1) {
    Unk_17df7a0_Self* self = static_cast<Unk_17df7a0_Self*>(a0);
    if (a1 == 0) {
        return 0;
    }
    for (u32 i = 0; i < 8; ++i) {
        if ((static_cast<u64>(self->field_1188[i]) & a1) != 0) {
            return self->field_11a8[i];
        }
    }
    return 0;
}
