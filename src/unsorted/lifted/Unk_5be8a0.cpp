// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
namespace nn {
struct Result;
}
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a360 {
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u64 _0[0x32];
    u8 field_190[0x20];
    u8 field_1b0[0x20];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    void* field_1e8;
    u64 field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    u32 field_200;
    u8 _204[0x4];
    u8 field_208[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a360, field_208, 0x208);
struct Unk_2398f00_0 {
    virtual ~Unk_2398f00_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2398f00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2398f00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2398f00 : Unk_2398f00_0, Unk_2398f00_48, Unk_2398f00_50 {
    ~Unk_2398f00();
    Unk_2398f00() {}
};
struct Unk_5cf950_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5cf950_Local18, field_0, 0x0);
namespace nn {
namespace os {
u32 AllocateTlsSlot(nn::os::TlsSlot*, void (*)(u64));
}
}  // namespace nn
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void
AbortImpl(const char*, const char*, const char*, s32, const nn::Result*, const char*, ...);
}
}  // namespace diag
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_5cf900(const nn::os::TlsSlot*);
extern u8 Unk_2771620;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
template <class T0>
inline void Unk_5cf950_Part(T0& r0) {
    Unk_5cf950_Local18 l0;
    l0.field_0 = r0;
    if (r0 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0, reinterpret_cast<const nn::Result*>(&l0), "");
    }
}

// 0x71005be8a0
void Unk_5be8a0(void* a0, u64 a1, u64 a2) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    static_cast<Unk_239a360*>(a0)->field_1d0 = 0;
    new (a0) Unk_2398f00;
    static_cast<Unk_239a360*>(a0)->field_1d8 = 0;
    memset(static_cast<Unk_239a360*>(a0)->field_1b0, 0, 0x20);
    static_cast<Unk_239a360*>(a0)->field_1e8 = reinterpret_cast<void*>(a2);
    static_cast<Unk_239a360*>(a0)->field_1f0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1f8 = 0;
    static_cast<Unk_239a360*>(a0)->field_1e0 = 0;
    static_cast<Unk_239a360*>(a0)->field_200 = 0;
    memset(static_cast<Unk_239a360*>(a0)->field_208, 0, 0x20);
}

// 0x71005cf950
void Unk_5cf950() {
    u32 r0 = nn::os::AllocateTlsSlot(reinterpret_cast<nn::os::TlsSlot*>(&Unk_2771620),
                                     reinterpret_cast<void (*)(u64)>(0));
    Unk_5cf950_Part(r0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_5cf900), &Unk_2771620, &__dso_handle);
}
