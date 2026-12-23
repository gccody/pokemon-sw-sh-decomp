// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5b3ab0_Arg1 {
    s32* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5b3ab0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b3ab0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b3ab0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b3ab0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b3ab0_Arg1, field_20, 0x20);
struct Unk_5b3ab0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5b3ab0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b3ab0_S0, field_4, 0x4);
struct Unk_5b3ab0_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5b3ab0_S1, field_4, 0x4);
struct Unk_5ba8a0_Return {
    Unk_5ba8a0_Return() {}
    Unk_5ba8a0_Return(const Unk_5ba8a0_Return&);
};
struct Unk_5bb490_S0 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5bb490_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb490_S0, field_8, 0x8);
struct Unk_5bb490_Self {
    u64 _0[0x5];
    s32* field_28;
    u8 _30[0x28];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_5bb490_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5bb490_Self, field_58, 0x58);
struct Unk_5bd6d0_Self_38;
struct Unk_5bd6d0_Self {
    u64 _0[0x6];
    void* field_30;
    Unk_5bd6d0_Self_38* field_38;
    Unk_5bd6d0_Self_38* field_40;
};
PKMN_OFFSET_ASSERT(Unk_5bd6d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5bd6d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5bd6d0_Self, field_40, 0x40);
struct Unk_5bd6d0_Self_38 {
    void* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_5bd6d0_Self_38, field_0, 0x0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" unsigned long strlen(const char*);
extern u32 Unk_2771620;
Unk_5ba8a0_Return Unk_5bbe70(void*, u64, u64);
void* Unk_5ba8e0(void*, void*);
struct Unk_239a418;
void Unk_5e26a0(Unk_239a418*);
bool Unk_5ba880(void*, void*);

// 0x71005b3ab0
void Unk_5b3ab0(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_5b3ab0_Arg1* p1_ = static_cast<Unk_5b3ab0_Arg1*>(a1);
    s32** p2_ = static_cast<s32**>(a2);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    s32* p0 = *p2_;
    p1_->field_0 = p0;
    p1_->field_8 = 0xcbf29ce484222645;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x25) = 0;
    p1_->field_18 = 0;
    p1_->field_20 = 0;
    p1_->field_10 = "";
    Unk_5b3ab0_S0* p1 = reinterpret_cast<Unk_5b3ab0_S0*>(reinterpret_cast<u64>(p0) - *p0);
    Unk_5b3ab0_S1* p2;
    if (p1->field_0 < 5) {
        p2 = nullptr;
    } else {
        u16 v2 = p1->field_4;
        if (static_cast<u64>(v2) != 0) {
            u32* p3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v2));
            p2 =
                reinterpret_cast<Unk_5b3ab0_S1*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
        } else {
            p2 = nullptr;
        }
    }
    u64 r1 = strlen(reinterpret_cast<const char*>(p2->field_4));
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(p2->field_4));
    p1_->field_8 = v3;
    p1_->field_10 = reinterpret_cast<const char*>(p2->field_4);
    p1_->field_18 = r1;
    p1_->field_20 = 0;
    --r0->field_80;
}

// 0x71005ba8a0
Unk_5ba8a0_Return Unk_5ba8a0(void* a0, void* a1, void* a2, void* a3) {
    return Unk_5bbe70(Unk_5ba8e0(a0, a2), reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a3));
}

// 0x71005bb490
void Unk_5bb490(void* a0) {
    Unk_5bb490_Self* self = static_cast<Unk_5bb490_Self*>(a0);
    s32* p0 = self->field_28;
    Unk_5bb490_S0* p1 = reinterpret_cast<Unk_5bb490_S0*>(reinterpret_cast<u64>(p0) - *p0);
    if (p1->field_0 >= 9) {
        u16 v0 = p1->field_8;
        u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v0));
        if (static_cast<u64>(v0) != 0 &&
            reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2) != nullptr) {
            return;
        }
    }
    void* p3 = self->field_58;
    if (p3 == nullptr) {
        return;
    }
    Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p3));
}

// 0x71005bd6d0
bool Unk_5bd6d0(void* a0) {
    Unk_5bd6d0_Self* self = static_cast<Unk_5bd6d0_Self*>(a0);
    Unk_5bd6d0_Self_38* p0 = self->field_38;
    Unk_5bd6d0_Self_38* p1 = self->field_40;
    Unk_5bd6d0_Self_38* p2 = p0;
    while (p2 != p1) {
        if (!Unk_5ba880(self->field_30, p2->field_0)) {
            return false;
        }
        p2 = p2 + 1;
    }
    return true;
}
