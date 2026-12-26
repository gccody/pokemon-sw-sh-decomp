// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_daf020_Self_70;
struct Unk_daf020_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
};
struct Unk_db0f40_Self_1258;
struct Unk_db0f40_Self {
    u8 _0[0x1258];
    Unk_db0f40_Self_1258* field_1258;
};
PKMN_OFFSET_ASSERT(Unk_db0f40_Self, field_1258, 0x1258);
struct Unk_db0f40_Self_1258 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_db0f40_Self_1258, field_170, 0x170);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern void* Unk_24ba608;

// 0x7100db0f40
bool Unk_db0f40(void* a0) {
    Unk_db0f40_Self* self = static_cast<Unk_db0f40_Self*>(a0);
    Unk_db0f40_Self_1258* p0 = self->field_1258;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 != 0) {
        return static_cast<u8*>(Unk_24ba608)[0x47e1] != 0;
    }
    return false;
}
