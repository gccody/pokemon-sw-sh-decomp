// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace account {
struct AsyncContext;
}
}  // namespace nn
namespace nn {
namespace account {
struct NetworkServiceAccountId;
}
}  // namespace nn
namespace nn {
namespace account {
struct UserHandle;
}
}  // namespace nn
struct nn::account::AsyncContext {
    u32 GetResult();
};
struct Unk_6a3150_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6a3150_Local38, field_0, 0x0);
struct Unk_6a3150_Local28_ {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6a3150_Local28_, field_0, 0x0);
struct Unk_6a3150_Self_90 {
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
    virtual void vf11(void*);
};
struct Unk_6a3150_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    Unk_6a3150_Self_90* field_90;
    u8 field_98[0xc00];
    u8 field_c98[0x8];
    nn::account::AsyncContext* field_ca0;
};
PKMN_OFFSET_ASSERT(Unk_6a3150_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a3150_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a3150_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6a3150_Self, field_c98, 0xc98);
PKMN_OFFSET_ASSERT(Unk_6a3150_Self, field_ca0, 0xca0);
struct Unk_6a3150_Self_90_0 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6a3150_Self_90_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a3150_Self_90_0, field_50, 0x50);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace account {
u32 LoadNetworkServiceAccountIdTokenCache(u64*, char*, u64, const nn::account::UserHandle&);
}
}  // namespace nn
namespace nn {
namespace account {
u32 GetNetworkServiceAccountId(nn::account::NetworkServiceAccountId*,
                               const nn::account::UserHandle&);
}
}  // namespace nn

// 0x71006a3150
u32 Unk_6a3150(void* a0) {
    Unk_6a3150_Self* self = static_cast<Unk_6a3150_Self*>(a0);
    nn::account::AsyncContext* p0 = self->field_ca0;
    u32 v0;
    if (p0 != nullptr) {
        if (p0->GetResult() != 0) {
            Unk_6a3150_Self_90* p1 = self->field_90;
            if (p1 != nullptr) {
                Unk_6a3150_Local28_ l0;
                {
                    l0.field_0 = self->field_ca0->GetResult();
                    p1->vf11(&l0);
                }
                v0 = 0;
            } else {
                v0 = 0;
            }
        } else {
            memset(self->field_98, 0, 0xc08);
            u64 l1;
            u32 r0 = nn::account::LoadNetworkServiceAccountIdTokenCache(
                &l1, reinterpret_cast<char*>(self->field_98), 0xc00,
                *reinterpret_cast<nn::account::UserHandle*>(self->field_60));
            Unk_6a3150_Local38 l2;
            l2.field_0 = r0;
            u64 v2;
            Unk_6a3150_Self_90* p3;
            if (r0 == 0) {
                u32 r1 = nn::account::GetNetworkServiceAccountId(
                    reinterpret_cast<nn::account::NetworkServiceAccountId*>(self->field_c98),
                    *reinterpret_cast<nn::account::UserHandle*>(self->field_60));
                l2.field_0 = r1;
                if (r1 != 0) {
                    Unk_6a3150_Self_90* p2 = self->field_90;
                    if (p2 != nullptr) {
                        u64 v1 = (*reinterpret_cast<Unk_6a3150_Self_90_0**>(p2))->field_50;
                        v2 = v1;
                        p3 = p2;
                        reinterpret_cast<void (*)(void*, void*)>(v2)(p3, &l2);
                        v0 = 0;
                    } else {
                        v0 = static_cast<u32>(reinterpret_cast<u64>(p2));
                    }
                } else {
                    v0 = 1;
                }
                return v0;
            }
            Unk_6a3150_Self_90* p4 = self->field_90;
            if (p4 == nullptr) {
                v0 = static_cast<u32>(reinterpret_cast<u64>(p4));
                return v0;
            }
            u64 v3 = (*reinterpret_cast<Unk_6a3150_Self_90_0**>(p4))->field_48;
            v2 = v3;
            p3 = p4;
            reinterpret_cast<void (*)(void*, void*)>(v2)(p3, &l2);
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    return v0;
}
