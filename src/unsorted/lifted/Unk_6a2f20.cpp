// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace account {
struct AsyncContext;
}
}  // namespace nn
namespace nn {
namespace account {
struct UserHandle;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_6a2f20_Local48 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6a2f20_Local48, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct nn::account::AsyncContext {
    virtual void vf0();
    void Cancel();
    AsyncContext();
};
struct Unk_6a2f20_Self_50;
struct Unk_6a2f20_Self_90;
struct Unk_6a2f20_Self {
    u64 _0[0xa];
    Unk_6a2f20_Self_50* field_50;
    u8 _58[0x8];
    u8 field_60[0x29];
    u8 field_89;
    u8 _8a[0x6];
    Unk_6a2f20_Self_90* field_90;
    u8 _98[0xc08];
    nn::account::AsyncContext* field_ca0;
    Unk_6a2f20_Self_50* field_ca8;
    u64 field_cb0;
    u64 field_cb8;
};
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_cb0, 0xcb0);
PKMN_OFFSET_ASSERT(Unk_6a2f20_Self, field_cb8, 0xcb8);
struct Unk_6a2f20_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::account::AsyncContext* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a2f20_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8(void*);
};
struct Unk_2778cf0_Data_0_8 {
    virtual void* vf0();
};
struct Unk_2778cf0_Data_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_2778cf0_Data_0, field_8, 0x8);
struct Unk_24ba520 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24ba510 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24ba520::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace nifm {
bool IsNetworkAvailable();
}
}  // namespace nn
namespace nn {
namespace account {
u32 EnsureNetworkServiceAccountAvailable(const nn::account::UserHandle&);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace account {
u32 EnsureNetworkServiceAccountIdTokenCacheAsync(nn::account::AsyncContext*,
                                                 const nn::account::UserHandle&);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_ad0(u64, void*, u64);
extern Unk_2778cf0_Data_0* Unk_2778cf0 __attribute__((visibility("hidden")));

// 0x71006a2f20
bool Unk_6a2f20(void* a0) {
    Unk_6a2f20_Self* self = static_cast<Unk_6a2f20_Self*>(a0);
    u8 v0 = self->field_89;
    if (v0 != 0 && nn::nifm::IsNetworkAvailable()) {
        u32 r0 = nn::account::EnsureNetworkServiceAccountAvailable(
            *reinterpret_cast<nn::account::UserHandle*>(self->field_60));
        Unk_6a2f20_Local48 l0;
        l0.field_0 = r0;
        if (r0 != 0) {
            Unk_6a2f20_Self_90* p0 = self->field_90;
            if (p0 == nullptr) {
                return false;
            }
            p0->vf7(&l0);
        } else {
            nn::account::AsyncContext* p1 = self->field_ca0;
            if (p1 != nullptr) {
                p1->Cancel();
            }
            Unk_6a2f20_Self_50* p2 = self->field_50;
            nn::account::AsyncContext* r1 = p2->vf2(0x20, 8);
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v1 = r2->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p2);
            ++r2->field_80;
            new (r1) nn::account::AsyncContext();
            --r2->field_80;
            u32 r3 = nn::account::EnsureNetworkServiceAccountIdTokenCacheAsync(
                r1, *reinterpret_cast<nn::account::UserHandle*>(self->field_60));
            l0.field_0 = r3;
            if (r3 == 0) {
                nn::account::AsyncContext* p3 = self->field_ca0;
                self->field_ca0 = r1;
                Unk_6a2f20_Self_50** p4;
                u64* p5;
                u64* p6;
                if (p3 != nullptr) {
                    p3->vf0();
                    self->field_ca8->vf3(p3, self->field_cb0, self->field_cb8);
                    p4 = &self->field_ca8;
                    p5 = &self->field_cb0;
                    p6 = &self->field_cb8;
                } else {
                    p4 = &self->field_ca8;
                    p5 = &self->field_cb0;
                    p6 = &self->field_cb8;
                }
                *p4 = p2;
                *p5 = 0x20;
                *p6 = 8;
                return true;
            }
            Unk_6a2f20_Self_90* p7 = self->field_90;
            if (p7 != nullptr) {
                p7->vf8(&l0);
            }
            if (r1 != nullptr) {
                r1->vf0();
                p2->vf3(r1, 0x20, 8);
            }
        }
    }
    return false;
}

// 0x71006a32d0
void Unk_6a32d0(void* a0, u64 a1) {
    Unk_2778cf0_Data_0* p0 = Unk_2778cf0;
    void* r0 = reinterpret_cast<Unk_2778cf0_Data_0_8*>(&p0->field_8)->vf0();
    Unk_2778cf0_Data_0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24ba510::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = p0;
    }
    Unk_ad0(reinterpret_cast<u64>(p1), a0, a1);
}
