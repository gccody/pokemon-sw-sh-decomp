// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66c2b0_Command;
struct Unk_66efd0;
struct Unk_66b4c0_Arg1;
struct Unk_66b4c0_Self_270;
struct Unk_239fd60 {
    void vf7(const void*, u64, const char*);
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x1f0];
    Unk_66b4c0_Arg1* field_258;
    u64 field_260;
    u64 field_268;
    Unk_66b4c0_Self_270* field_270;
    u32 field_278;
    u32 field_27c;
};
PKMN_OFFSET_ASSERT(Unk_239fd60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_27c, 0x27c);
struct Unk_66b4c0_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_66b4c0_Arg1 {
    u64 _0[0x3];
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_66b4c0_Arg1, field_18, 0x18);
extern "C" void amx_Cleanup(void*);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void amx_Init(void*, void*);
extern "C" void amx_CoreInit(void*);
extern "C" void amx_ConsoleInit(void*);
extern "C" void amx_FloatInit(Unk_66efd0*);
extern "C" void amx_Register(Unk_66efd0*, const Unk_66c2b0_Command*, s32);
extern u8 Unk_239fe28 __attribute__((visibility("hidden")));

// 0x710066b4c0
void Unk_239fd60::vf7(const void* a0, u64 a1, const char*) {
    Unk_66b4c0_Arg1* p1_ = static_cast<Unk_66b4c0_Arg1*>(const_cast<void*>(a0));
    void* p0 = &field_60;
    if (field_60 != 0) {
        amx_Cleanup(p0);
        u64 v0 = field_60;
        if (v0 != 0) {
            u64 v1 = field_268;
            field_270->vf3(v0, v1, 8);
        }
        field_60 = 0;
        field_278 = 0;
    }
    memset(p0, 0, 0x1f8);
    field_27c = 0;
    s32 v2 = p1_->field_18;
    field_268 = v2;
    void* r0 = field_270->vf2(v2, 8);
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    memset(static_cast<u8*>(r0) + a1, 0, v2 - a1);
    memcpy(r0, reinterpret_cast<const void*>(p1_), a1);
    amx_Init(p0, r0);
    amx_CoreInit(p0);
    amx_ConsoleInit(p0);
    amx_FloatInit(static_cast<Unk_66efd0*>(p0));
    amx_Register(static_cast<Unk_66efd0*>(p0),
                 reinterpret_cast<const Unk_66c2b0_Command*>(&Unk_239fe28), -1);
    field_258 = p1_;
    field_260 = a1;
    *reinterpret_cast<Unk_239fd60**>(reinterpret_cast<u8*>(this) + 0xe4) = this;
}
