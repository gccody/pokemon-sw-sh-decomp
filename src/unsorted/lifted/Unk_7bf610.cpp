// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
struct Result;
}
namespace nn {
namespace ngc {
struct ProfanityFilter;
}
}  // namespace nn
struct Unk_7bf610_Self;
struct Unk_27cead8_Data {
    Unk_7bf610_Self* field_0;
    void* field_8;
    nn::ngc::ProfanityFilter* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_10, 0x10);
struct Unk_7bf610_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_27ceae0_Data {
    void* field_0;
    nn::ngc::ProfanityFilter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27ceae0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ceae0_Data, field_8, 0x8);
struct nn::ngc::ProfanityFilter {
    ProfanityFilter();
    u64 Initialize(void*, u64);
};
struct Unk_27ceae8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct nn::Result {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(nn::Result, field_0, 0x0);
namespace nn {
namespace result {
namespace detail {
[[noreturn]] void OnUnhandledResult(nn::Result);
}
}  // namespace result
}  // namespace nn
extern Unk_27cead8_Data Unk_27cead8 __attribute__((visibility("hidden")));
extern Unk_27ceae0_Data Unk_27ceae0 __attribute__((visibility("hidden")));
extern Unk_27ceae8_Data_0* Unk_27ceae8 __attribute__((visibility("hidden")));
void Unk_76a5d0(u8);
u32 Unk_7c2280();

// 0x71007bf610
u64 Unk_7bf610(void* a0) {
    Unk_7bf610_Self* self = static_cast<Unk_7bf610_Self*>(a0);
    Unk_27cead8.field_0 = self;
    void* r0 = self->vf2(0x20000, 0x1000);
    Unk_27cead8.field_8 = r0;
    nn::ngc::ProfanityFilter* p0 = Unk_27cead8.field_10;
    nn::ngc::ProfanityFilter* p1;
    void* p2;
    if (p0 != nullptr) {
        p1 = p0;
        p2 = r0;
    } else {
        nn::ngc::ProfanityFilter* r1 = static_cast<nn::ngc::ProfanityFilter*>(self->vf2(0x30, 8));
        new (r1) nn::ngc::ProfanityFilter();
        void* p3 = Unk_27ceae0.field_0;
        Unk_27ceae0.field_8 = r1;
        p1 = r1;
        p2 = p3;
    }
    u64 r2 = p1->Initialize(p2, 0x20000);
    if (static_cast<u32>(r2) != 0) {
        nn::result::detail::OnUnhandledResult(nn::Result{static_cast<u32>(r2 & 0xffffffff)});
    }
    Unk_27ceae8->vf2();
    return 0;
}

// 0x71007c1af0
void Unk_7c1af0(u64) {
    Unk_76a5d0(static_cast<u8>(Unk_7c2280()));
}
