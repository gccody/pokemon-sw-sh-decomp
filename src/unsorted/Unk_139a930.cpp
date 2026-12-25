// Scope: common
#include <types.h>
struct Unk_139a930_Result;
struct Unk_139a930_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139a930_Result* vf5();
    u64 field_8;
    u8 _10[0x20];
    void* field_30;
    s64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_139a930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139a930_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_139a930_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_139a930_Self, field_40, 0x40);
struct Unk_139a930_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(void*, u64, u64);
};
struct Unk_139a930_S0 {
    u64 _0[0x80];
};
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710139a930
bool Unk_139a930(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_139a930_Self* self = static_cast<Unk_139a930_Self*>(a0);
    Unk_139a930_S0 l0;
    memset(&l0, 0, 0x400);
    bool v13;
    if (static_cast<s64>(a2) >= 1) {
        s64 v0 = 0;
        bool v1 = true;
        do {
            u64 v2 = a2 - v0;
            u64 v3 = static_cast<s64>(v2) < 0x400 ? v2 : 0x400;
            u64 v4 = v0 + a3;
            Unk_139a930_Result* r0 = self->vf5();
            u64 v5 = self->field_8 + v4;
            bool v6;
            if (static_cast<s64>(v2) >= 1 && static_cast<s64>(v5) >= 0 && r0->vf2(v3, v5)) {
                v6 = r0->vf5(&l0, v3, v5);
            } else {
                v6 = false;
            }
            s32 v7 = v1 & v6;
            if (static_cast<s64>(v2) >= 1) {
                s64 v8 = self->field_38;
                if (v8 != 0) {
                    void* p0 = self->field_30;
                    if (p0 != nullptr) {
                        u64 v9 = self->field_8;
                        u64 v10 = self->field_40;
                        const s64 r = static_cast<s64>(v9 + v4 - v10) % v8;
                        u8* data = reinterpret_cast<u8*>(&l0);
                        s64 i = 0;
                        do {
                            data[i] ^= static_cast<u8*>(p0)[(i + r) % v8];
                            ++i;
                        } while (i != static_cast<s64>(v3));
                    }
                }
            }
            memcpy(reinterpret_cast<u8*>(a1) + v0, reinterpret_cast<const void*>(&l0), v3);
            u64 v12 = v3 + v0;
            v0 = v12;
            v1 = v7 != 0;
        } while (v0 < static_cast<s64>(a2));
        v13 = v1;
    } else {
        v13 = true;
    }
    return v13;
}
