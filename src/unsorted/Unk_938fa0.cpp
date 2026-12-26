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

void Unk_93c170(void*, u32);

struct Unk_938fa0_Self {
    u8 field_0[0x20];
    u32 field_20;
    Unk_938fa0_Item* field_28;
    struct Unk_938fa0_Other* field_30;
    void* field_38;
    void* field_40;

    void Set(u32 kind) {
        field_20 = kind;
        switch (kind) {
            case 0:
                return;
            case 1:
                Unk_93c170(field_30, 0);
                return;
            case 2:
                Unk_93c170(field_30, 1);
                return;
            case 3:
                Unk_93c170(field_30, 2);
                return;
        }
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    /// The item that field_20 says.
    Unk_938fa0_Item*& Get() {
        switch (field_20) {
            case 0:
                return field_28;
            case 1:
                return reinterpret_cast<Unk_938fa0_Item*&>(field_30);
            case 2:
                return reinterpret_cast<Unk_938fa0_Item*&>(field_30);
            case 3:
                return reinterpret_cast<Unk_938fa0_Item*&>(field_30);
        }
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
};
PKMN_OFFSET_ASSERT(Unk_938fa0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_938fa0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_938fa0_Self, field_40, 0x40);

struct Unk_938df0_Setup {
    u16 field_0;
    u32 field_4;
    u16 field_8;
    bool field_a;
};
void Unk_8cd030(void*, u32, u32);
struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_93b600(void*, void*, void*);

struct Unk_938ab0_Arg1 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u32 field_4;
    u32 field_8;
};
void Unk_8cb270(void*, u32, void*);
void Unk_8cbd80(void*, u32, void*);
void Unk_8cc930(void*, u32, u32);

static inline void Unk_938ab0_Show(void* view, const Unk_938ab0_Arg1* arg) {
    switch (arg->field_3 & 0xf) {
        case 1:
            Unk_8cb270(view, arg->field_0, const_cast<u32*>(&arg->field_4));
            break;
        case 2:
            Unk_8cbd80(view, arg->field_0, const_cast<u32*>(&arg->field_4));
            break;
        case 3:
            Unk_8cc930(view, arg->field_4, arg->field_8);
            break;
    }
}

// 0x7100938ab0
void Unk_938ab0(Unk_938fa0_Self* self, u64 a1, bool on, u32 kind) {
    const Unk_938ab0_Arg1* arg = reinterpret_cast<const Unk_938ab0_Arg1*>(a1);
    self->Set(kind);
    Unk_938fa0_Item* item = self->Get();
    Unk_938ab0_Show(self->field_40, arg);
    switch (arg->field_0) {
        case 0x52:
        case 0x53:
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(item), false);
            {
                Unk_938df0_Setup setup;
                setup.field_a = false;
                setup.field_8 = 0;
                setup.field_4 = 0;
                reinterpret_cast<bool*>(&setup)[0] = true;
                reinterpret_cast<bool*>(&setup)[1] = on;
                setup.field_4 = arg->field_2;
                setup.field_8 = 0;
                Unk_93b600(item, self->field_40, &setup);
            }
            break;
        case 0x43:
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(item), false);
            {
                Unk_938df0_Setup setup;
                setup.field_a = false;
                setup.field_8 = 0;
                setup.field_4 = 0;
                setup.field_0 = 0;
                reinterpret_cast<bool*>(&setup)[1] = on;
                setup.field_4 = arg->field_2;
                setup.field_8 = 1;
                Unk_93b600(item, self->field_40, &setup);
            }
            break;
        default:
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(item), false);
            {
                Unk_938df0_Setup setup;
                setup.field_a = false;
                setup.field_8 = 0;
                setup.field_4 = 0;
                setup.field_0 = 0;
                reinterpret_cast<bool*>(&setup)[1] = on;
                setup.field_4 = arg->field_2;
                setup.field_8 = 0;
                Unk_93b600(item, self->field_40, &setup);
            }
            break;
    }
}

// 0x7100938df0
void Unk_938df0(u64 a0, u32 a1, u32 a2, bool a3) {
    Unk_938fa0_Self* self = reinterpret_cast<Unk_938fa0_Self*>(a0);
    self->field_20 = 1;
    Unk_93c170(self->field_30, 0);
    Unk_938fa0_Item* item = self->Get();
    Unk_8cd030(self->field_40, a1, a2);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(item), false);
    Unk_938df0_Setup setup;
    setup.field_a = false;
    setup.field_4 = 0;
    setup.field_0 = 0;
    reinterpret_cast<bool*>(&setup)[1] = a3;
    setup.field_8 = 0;
    Unk_93b600(item, self->field_40, &setup);
}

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
