// Scope: common
#include <types.h>

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_7dfda0_get(void*, u32);
void Unk_93b980(void* a0);
void Unk_93b9d0(void* a0);

struct Unk_938fa0_Item {
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 _5d0[0x80];
    u32 field_650;
    u8 _654[0x30];
    u32 field_684;
    bool field_688;
};
PKMN_OFFSET_ASSERT(Unk_938fa0_Item, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_938fa0_Item, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_938fa0_Item, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_938fa0_Item, field_688, 0x688);

struct Unk_938fa0_Self {
    u8 field_0[0x20];
    u32 field_20;
    Unk_938fa0_Item* field_28;
    Unk_938fa0_Item* field_30;
    void* field_38;

    /// The item that field_20 says.
    Unk_938fa0_Item*& Get() {
        switch (field_20) {
            case 0:
                return field_28;
            case 1:
                return field_30;
            case 2:
                return field_30;
            case 3:
                return field_30;
        }
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
};
PKMN_OFFSET_ASSERT(Unk_938fa0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_938fa0_Self, field_38, 0x38);

// 0x7100938fa0
void Unk_938fa0(u64 a0) {
    Unk_93b980(reinterpret_cast<Unk_938fa0_Self*>(a0)->Get());
}

// 0x7100939000
void Unk_939000(u64 a0) {
    Unk_93b9d0(reinterpret_cast<Unk_938fa0_Self*>(a0)->Get());
}

// 0x7100939060
void Unk_939060(u64 a0) {
    Unk_93b980(reinterpret_cast<Unk_938fa0_Self*>(a0)->Get());
}

// 0x71009392d0
void Unk_9392d0(u64 a0) {
    Unk_93b980(reinterpret_cast<Unk_938fa0_Self*>(a0)->Get());
}

// 0x7100939470
void Unk_939470(u64 a0) {
    Unk_93b980(reinterpret_cast<Unk_938fa0_Self*>(a0)->Get());
}

// 0x7100939660
bool Unk_939660(u64 a0) {
    Unk_938fa0_Self* self = reinterpret_cast<Unk_938fa0_Self*>(a0);
    Unk_938fa0_Item* p = self->Get();
    if (self->field_38 != nullptr) {
        if (!Unk_7dfda0_get(self->field_38, p->field_650)) {
            return true;
        }
        self->field_38 = nullptr;
    }
    return p->field_5cc == 1;
}

// 0x7100939710
bool Unk_939710(u64 a0, u64 a1) {
    Unk_938fa0_Item* p = reinterpret_cast<Unk_938fa0_Self*>(a0)->Get();
    u32* out = reinterpret_cast<u32*>(a1);
    bool v = p->field_688;
    if (out != nullptr && v) {
        *out = p->field_684;
    }
    return v;
}
