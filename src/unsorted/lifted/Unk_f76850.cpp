// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_f76850_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13a10f0 {
    Unk_13a10f0(u32);
    ~Unk_13a10f0();
};
struct Unk_f76850_Self {
    u64 _0[0x1];
    Unk_f76850_Self_8* field_8;
    u8 _10[0x50];
    Unk_13a10f0* field_60;
    Unk_Deleter<Unk_f76850_Self_8*> field_68;
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f76850_Self, field_a0, 0xa0);
struct Unk_f76850_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f76850_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f76850_Arg1, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100f76850
void Unk_f76850(Unk_f76850_Self* a0, void* a1) {
    Unk_f76850_Arg1* p1_ = static_cast<Unk_f76850_Arg1*>(a1);
    Unk_f76850_Self_8* p0 = a0->field_8;
    void* r0 = p0->vf2(0xc, 4);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_13a10f0* r2 = new (r0) Unk_13a10f0(4);
    --r1->field_80;
    Unk_13a10f0* p1 = a0->field_60;
    a0->field_60 = r2;
    if (p1 != nullptr) {
        p1->~Unk_13a10f0();
        a0->field_68.field_0->vf3(p1, a0->field_68.field_8, a0->field_68.field_10);
    }
    a0->field_68 = Unk_Deleter<Unk_f76850_Self_8*>{p0, 0xc, 4};
    u64 v1 = a0->field_88;
    if (v1 != 0) {
        void* p2 = a0->field_a0;
        memset(a0->field_80, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p1_->field_10;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v2)(p1_->field_20, a0->field_a0);
    *reinterpret_cast<Unk_Block<0x20>*>(a0->field_80) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}
