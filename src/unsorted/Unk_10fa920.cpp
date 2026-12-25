// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_10fa920_Self_f0;
struct Unk_10fa920_Self {
    u64 _0[0xa];
    u32 field_50;
    u8 _54[0x24];
    u64 field_78;
    u64 field_80;
    u8 _88[0x20];
    u8 field_a8[0x20];
    void* field_c8;
    u8 _d0[0x20];
    Unk_10fa920_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_10fa920_Self, field_f0, 0xf0);
struct Unk_10fa920_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8(void*);
    virtual void vf9(void*);
};
struct Unk_10feb60_Result {
    u64 _0[0x1];
    Unk_10feb60_Result* field_8;
    u8 field_10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_10feb60_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10feb60_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10feb60_Result, field_28, 0x28);
void Unk_10fd680(void*);
Unk_10feb60_Result* Unk_10feb60(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_10fd570(void*);

// 0x71010fa920
void Unk_10fa920(void* a0) {
    Unk_10fa920_Self* self = static_cast<Unk_10fa920_Self*>(a0);
    u32 v0 = self->field_50;
    if (v0 == 0) {
        Unk_10fd680(self);
        void* p0 = self->field_c8;
        if (p0 == nullptr) {
            return;
        }
        Unk_10feb60_Result* r0 = Unk_10feb60(p0);
        if (self->field_f0 == nullptr) {
            return;
        }
        Unk_10feb60_Result* p1 = r0->field_8;
        if (r0 == p1) {
            return;
        }
        Unk_10feb60_Result* p2 = p1;
        do {
            u32 v1 = p2->field_28;
            if (v1 >= 112000 && v1 < 113000) {
                void* p3 = p2->field_10;
                switch (v1 % 1000) {
                    case 0:
                        self->field_f0->vf7(p3);
                        break;
                    case 1:
                        self->field_f0->vf8(p3);
                        break;
                    case 2:
                        self->field_f0->vf9(p3);
                        break;
                }
            }
            Unk_10feb60_Result* p4 = p2->field_8;
            p2 = p4;
        } while (r0 != p2);
        return;
    }
    if (v0 != 1) {
        return;
    }
    Unk_10fd680(self);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
    u64 v3 = self->field_78;
    u64 v4 = self->field_80;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
    if (v3 != v4) {
        return;
    }
    Unk_10fd570(self);
    self->field_50 = 2;
}
