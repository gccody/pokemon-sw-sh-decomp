// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b590;
struct Unk_67bdb0;
struct Unk_67bde0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1048f70_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1048f70_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1048f70_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432540 {
    void Unk_136b520(Unk_23a0e68*);
    void Unk_136b500(Unk_67bde0*);
};
struct Unk_1048f70_Self {
    u64 _0[0x1];
    Unk_1048f70_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1048f70_Self, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_136b590_getField107(const Unk_136b590*);
bool Unk_1100aa0(void*, u32);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
s32 Unk_7bf770(void*, bool);
void Unk_1100ad0(u64, u32);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
extern u32 Unk_2771620;

// 0x7101048f70
void Unk_1048f70(void* a0, void* a1) {
    Unk_1048f70_Self* self = static_cast<Unk_1048f70_Self*>(a0);
    Unk_1048f70_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0xd);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1048f70_Result1_48*>(&r1->field_48)->vf2();
    }
    u32 r2 = Unk_136b590_getField107(static_cast<const Unk_136b590*>(a1));
    static_cast<Unk_2432540*>(a1)->Unk_136b520(r1);
    bool r3 = Unk_1100aa0(Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1)), r2);
    if (!r3 ||
        Unk_7bf770(Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1)), true) >= 1) {
        u32 l0[0x7];
        Unk_1100ad0(reinterpret_cast<u64>(l0), static_cast<u8>(r2));
        Unk_67be60_call(r1, reinterpret_cast<const u16*>(l0));
        static_cast<Unk_2432540*>(a1)->Unk_136b500(reinterpret_cast<Unk_67bde0*>(r1));
    }
    if (r1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1048f70_Result1_48*>(&r1->field_48)->vf3();
}
