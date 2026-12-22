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
struct Unk_1107f50_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_1107f50_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_1107f50_Self_58;
struct Unk_241bf78;
struct Unk_241bfb0;
struct Unk_2418960_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_1107f50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1107f50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241bf78* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241bf78 {
    virtual void vf0();
    Unk_241bf78(u64);
};
struct Unk_241bfb0 {
    virtual void vf0();
    Unk_241bfb0(u64);
    u8 _8[0x128];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_130, 0x130);
struct Unk_1107f50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1107f50_Self_58, field_48, 0x48);
struct Unk_24264c0 {
    virtual ~Unk_24264c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24264c0() {}
};
struct Unk_241ef48 {
    virtual ~Unk_241ef48();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_241ef48() {}
};
struct Unk_2426488 {
    virtual ~Unk_2426488();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426488() {}
};
struct Unk_2426450 {
    virtual ~Unk_2426450();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426450() {}
};
struct Unk_2426418 {
    virtual ~Unk_2426418();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426418() {}
};
struct Unk_11101f0_S0 {
    u64 _0[0x3];
};
struct Unk_1110f10_S0 {
    u64 _0[0x3];
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1110240(void*, void*, u32, void*);
void* Unk_1110980();
void* Unk_1110f60();

// 0x71011101f0
Unk_11101f0_S0 Unk_11101f0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_11101f0_S0 result;
    u32 v0 = *p1_;
    void* p0 = *self;
    Unk_1110240(&result, p0, v0, Unk_1110980());
    return result;
}

// 0x7101110f10
Unk_1110f10_S0 Unk_1110f10(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_1110f10_S0 result;
    u32 v0 = *p1_;
    void* p0 = *self;
    Unk_1110240(&result, p0, v0, Unk_1110f60());
    return result;
}
