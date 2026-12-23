// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_1272630_Self_8;
struct Unk_2443000;
struct Unk_1272630_Self {
    u64 _0[0x1];
    Unk_1272630_Self_8* field_8;
    u8 _10[0x660];
    Unk_2443000* field_670;
    Unk_Deleter<Unk_1272630_Self_8*> field_678;
    Unk_2443000* field_690;
    Unk_1272630_Self_8* field_698;
    u64 field_6a0;
    u64 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_1272630_Self, field_6a8, 0x6a8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443000 {
    virtual void vf0();
    Unk_2443000();
    u8 _8[0x3ba];
    bool field_3c2;
};
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c2, 0x3c2);
struct Unk_1272630_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443000* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2428328 {
    virtual ~Unk_2428328();
    virtual void vf2();
    virtual void vf3();
    Unk_2428328() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x7101272630
void Unk_1272630(Unk_1272630_Self* a0) {
    Unk_2443000* p0 = a0->field_670;
    a0->field_670 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        a0->field_678.field_0->vf3(p0, a0->field_678.field_8, a0->field_678.field_10);
    }
    Unk_1272630_Self_8* p1 = a0->field_8;
    Unk_2443000* r0 = p1->vf2(0x3d0, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    memset(r0, 0, 0x3d0);
    new (r0) Unk_2443000();
    new (r0) Unk_2428328;
    r0->field_3c2 = false;
    --r1->field_80;
    Unk_2443000* p2 = a0->field_670;
    a0->field_670 = r0;
    if (p2 != nullptr) {
        p2->vf0();
        a0->field_678.field_0->vf3(p2, a0->field_678.field_8, a0->field_678.field_10);
    }
    a0->field_678.field_0 = p1;
    Unk_2443000* p3 = a0->field_690;
    a0->field_678.field_8 = 0x3d0;
    a0->field_678.field_10 = 0x10;
    a0->field_690 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        a0->field_698->vf3(p3, a0->field_6a0, a0->field_6a8);
    }
    Unk_1272630_Self_8* p4 = a0->field_8;
    Unk_2443000* r2 = p4->vf2(0x3d0, 0x10);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p4);
    } else {
        abort();
    }
    ++r3->field_80;
    memset(r2, 0, 0x3d0);
    new (r2) Unk_2443000();
    new (r2) Unk_2428328;
    r2->field_3c2 = false;
    --r3->field_80;
    Unk_2443000* p5 = a0->field_690;
    a0->field_690 = r2;
    if (p5 != nullptr) {
        p5->vf0();
        a0->field_698->vf3(p5, a0->field_6a0, a0->field_6a8);
    }
    *&a0->field_698 = p4;
    *&a0->field_6a0 = 0x3d0;
    *&a0->field_6a8 = 0x10;
}
