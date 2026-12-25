// Scope: common
#include <types.h>
struct Unk_8e0670_Owner;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_13236e0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_10, field_54, 0x54);
struct Unk_13236e0_Local2358 {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x2300];
};
PKMN_OFFSET_ASSERT(Unk_13236e0_Local2358, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13236e0_Local2358, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13236e0_Local2358, field_8, 0x8);
struct Unk_13236e0_Self_0 {
    u64 _0[0x12];
    u32 field_90;
    Unk_13236e0_Local2358 field_94[30];
    u8 _41b84[0x24];
    u8 field_41ba8[0x10];
    bool field_41bb8;
    u8 field_41bb9;
};
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0, field_41ba8, 0x41ba8);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0, field_41bb8, 0x41bb8);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0, field_41bb9, 0x41bb9);
struct Unk_13236e0_Self {
    Unk_13236e0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_13236e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_13236e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self, field_10, 0x10);
struct Unk_13236e0_Self_0_9c {
    u64 _0[0x461];
};
struct Unk_13236e0_Self_0_41ba8 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0_41ba8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13236e0_Self_0_41ba8, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_8e0190(void*, void*);
u8 Unk_8e0b80(Unk_8e0670_Owner*);
void Unk_1390870(u32, void*);

// 0x71013236e0
void Unk_13236e0(void* a0, void* a1, void* a2, void* a3) {
    Unk_13236e0_Self* self = static_cast<Unk_13236e0_Self*>(a0);
    Unk_13236e0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *static_cast<void**>(a1);
    u64 v0 = *static_cast<u64*>(a2);
    u32 v1 = *static_cast<u32*>(a3);
    Unk_13236e0_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 == 0x2300 && p2->field_90 < 30) {
        Unk_13236e0_Local2358 l0;
        memset(l0.field_8, 0, 0x2300);
        l0.field_0 = v1;
        l0.field_4 = self->field_8;
        memcpy(l0.field_8, static_cast<const void*>(p1), 0x2300);
        bool found = false;
        for (u32 i = 0; i < 30; ++i) {
            auto& entry = p2->field_94[i];
            if (l0.field_4 != entry.field_4) {
                continue;
            }
            Unk_8e0190(reinterpret_cast<Unk_13236e0_Self_0_41ba8*>(p2->field_41ba8)->field_0,
                       l0.field_8);
            Unk_8e0190(reinterpret_cast<Unk_13236e0_Self_0_41ba8*>(p2->field_41ba8)->field_8,
                       entry.field_8);
            if (Unk_8e0b80(static_cast<Unk_8e0670_Owner*>(
                    reinterpret_cast<Unk_13236e0_Self_0_41ba8*>(p2->field_41ba8)->field_0)) ==
                    Unk_8e0b80(static_cast<Unk_8e0670_Owner*>(
                        reinterpret_cast<Unk_13236e0_Self_0_41ba8*>(p2->field_41ba8)->field_8)) ||
                (l0.field_0 != 0 && l0.field_0 == entry.field_0)) {
                found = true;
                break;
            }
        }
        if (!found) {
            Unk_1390870(Unk_Get(p2->field_90), &l0);
            p2->field_41bb9 = 1;
        }
    }
    ++p2->field_90;
    p2->field_41bb8 = false;
}
