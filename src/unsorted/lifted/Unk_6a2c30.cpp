// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a2c30_Self_ce0;
struct Unk_6a2c30_Self {
    u8 _0[0x89];
    u8 field_89;
    u8 _8a[0xc36];
    u8 field_cc0[0x20];
    Unk_6a2c30_Self_ce0* field_ce0;
};
PKMN_OFFSET_ASSERT(Unk_6a2c30_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_6a2c30_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a2c30_Self, field_ce0, 0xce0);
struct Unk_6a2c30_Self_ce0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a2c30_Self_ce0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a2c30_Self_ce0, field_48, 0x48);
struct Unk_6a2c90_Self {
    u8 _0[0x89];
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_6a2c90_Self, field_89, 0x89);
struct Unk_6a3260_Self {
    u8 _0[0x89];
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_6a3260_Self, field_89, 0x89);
struct Unk_2778000_Data_cf0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u32);
    virtual void vf3(u64, u64, u32);
};
struct Unk_2778000_Data {
    u8 _0[0xcf0];
    Unk_2778000_Data_cf0* field_cf0;
};
PKMN_OFFSET_ASSERT(Unk_2778000_Data, field_cf0, 0xcf0);
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace nifm {
void CancelNetworkRequest();
}
}  // namespace nn
void Unk_5d0e50(void*);
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace nifm {
bool IsNetworkAvailable();
}
}  // namespace nn
namespace nn {
namespace nifm {
void SetLocalNetworkMode(bool);
}
}  // namespace nn
extern Unk_2778000_Data Unk_2778000 __attribute__((visibility("hidden")));
namespace nn {
namespace nifm {
void SubmitNetworkRequestAndWait();
}
}  // namespace nn
namespace nn {
namespace nifm {
u64 HandleNetworkRequestResult();
}
}  // namespace nn

// 0x71006a2c30
void Unk_6a2c30(void* a0) {
    Unk_6a2c30_Self* self = static_cast<Unk_6a2c30_Self*>(a0);
    if (self->field_89 == 0) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    nn::nifm::CancelNetworkRequest();
    Unk_6a2c30_Self_ce0* p0 = self->field_ce0;
    if (p0 != nullptr) {
        Unk_5d0e50(p0);
        Unk_6a2c30_Self_ce0* p1 = self->field_ce0;
        self->field_ce0 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_6a2c30_Self_ce0_48*>(&p1->field_48)->vf3();
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
}

// 0x71006a2c90
bool Unk_6a2c90(void* a0) {
    Unk_6a2c90_Self* self = static_cast<Unk_6a2c90_Self*>(a0);
    if (self->field_89 == 0) {
        return false;
    }
    return nn::nifm::IsNetworkAvailable();
}

// 0x71006a3260
void Unk_6a3260(void* a0, u32 a1) {
    Unk_6a3260_Self* self = static_cast<Unk_6a3260_Self*>(a0);
    if (self->field_89 == 0) {
        return;
    }
    nn::nifm::SetLocalNetworkMode((a1 & 1) != 0);
}

// 0x71006a3280
void Unk_6a3280(u64 a0) {
    Unk_2778000_Data_cf0* p0 = Unk_2778000.field_cf0;
    p0->vf2(a0, 8);
}

// 0x71006a32a0
void Unk_6a32a0(u64 a0) {
    if (a0 == 0) {
        return;
    }
    Unk_2778000_Data_cf0* p0 = Unk_2778000.field_cf0;
    p0->vf3(a0, 0, 8);
}

// 0x71006a3570
bool Unk_6a3570() {
    nn::nifm::SubmitNetworkRequestAndWait();
    if ((nn::nifm::HandleNetworkRequestResult() & 0x3fffff) != 0x17c6e) {
        return true;
    }
    nn::nifm::SubmitNetworkRequestAndWait();
    return true;
}
