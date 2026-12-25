// Scope: common
// The value of a key: what the array has, or a new one made for it.
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_23829b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 Unk_3942b0(u16);
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_23829b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23829b0, field_c, 0xc);

struct Unk_391fd0_Self_c8;
struct Unk_391fd0_Self {
    u64 _0[0x19];
    Unk_391fd0_Self_c8* field_c8;
    void* field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    Unk_23829b0* field_e0;
    u8 _e8[0x12];
    u16 field_fa;
    u32 field_fc_0 : 11;
    u32 field_fd_3 : 1;
    u32 field_fc_12 : 3;
    u32 field_fd_7 : 1;
    u32 field_fe : 16;
};
PKMN_OFFSET_ASSERT(Unk_391fd0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_391fd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_391fd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_391fd0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_391fd0_Self, field_fa, 0xfa);

struct Unk_391fd0_Self_c8 {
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
    virtual u32 vf13();
};

struct Unk_391c10_Result {
    u64 _0[0x1];
    Unk_23829b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_391c10_Result, field_8, 0x8);

void Unk_394270(Unk_23829b0*, u16);
struct Unk_35b0d0_Owner;
struct Unk_2382b58;
Unk_2382b58* Unk_385c60(Unk_35b0d0_Owner*);
u32 Unk_395ed0(void*, void*);
Unk_391c10_Result* Unk_391c10(void*, u64);
struct Unk_391fd0_Item {
    u64 key;
    Unk_23829b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_391fd0_Item, field_8, 0x8);

typedef Unk_SortedKeyArray<u64,
                           Unk_391fd0_Item,
                           Unk_KeyIsMember<u64, Unk_391fd0_Item>,
                           Unk_PoolDefault,
                           1>
    Unk_391fd0_Array;
static inline bool Unk_391fd0_Init(Unk_391fd0_Self* self, Unk_23829b0* p) {
    if (p->Unk_3942b0(self->field_fa) != 1)
        return false;
    if (self->field_fd_3) {
        p->field_c = p->field_8 = self->field_c8->vf13();
    }
    return true;
}

// 0x7100391fd0
Unk_23829b0* Unk_391fd0(void* a0, u32 a1, void* a2) {
    Unk_391fd0_Self* self = static_cast<Unk_391fd0_Self*>(a0);
    if (self->field_fd_7) {
        if (self->field_e0 == nullptr) {
            Unk_23829b0* p = static_cast<Unk_23829b0*>(Unk_3045e0(Unk_237e820, 0x38));
            if (p != nullptr) {
                Unk_394270(p, a1);
                if (p->Unk_3942b0(self->field_fa) != 1) {
                    p->vf2();
                    p = nullptr;
                } else if (self->field_fd_3) {
                    p->field_c = p->field_8 = self->field_c8->vf13();
                }
            }
            self->field_e0 = p;
        }
        return self->field_e0;
    }
    Unk_391fd0_Item* item =
        reinterpret_cast<Unk_391fd0_Array*>(&self->field_d0)->Exists(reinterpret_cast<u64>(a2));
    if (item != nullptr)
        return item->field_8;
    Unk_23829b0* p = static_cast<Unk_23829b0*>(Unk_3045e0(Unk_237e820, 0x38));
    if (p == nullptr)
        return nullptr;
    Unk_394270(p, a1);
    if (Unk_391fd0_Init(self, p)) {
        void* r = Unk_385c60(reinterpret_cast<Unk_35b0d0_Owner*>(a2));
        if (r != nullptr && Unk_395ed0(r, self) == 1) {
            Unk_391fd0_Item* made = reinterpret_cast<Unk_391fd0_Item*>(
                Unk_391c10(&self->field_d0, reinterpret_cast<u64>(a2)));
            if (made != nullptr) {
                made->field_8 = p;
                return p;
            }
        }
    }
    p->vf2();
    return nullptr;
}
