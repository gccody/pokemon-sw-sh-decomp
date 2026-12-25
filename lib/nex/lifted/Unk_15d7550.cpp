// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/InstanceTable.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_15d7550_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15d7550_Local50, field_0, 0x0);
struct Unk_15d7550_Local48;
struct Unk_15d7550_Arg2_8;
struct Unk_15d7550_Arg2 {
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
    virtual Unk_15d7550_Local48 vf29(void*, void*, u32);
    Unk_15d7550_Arg2_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d7550_Arg2, field_8, 0x8);
struct Unk_15d7550_Arg2_8 {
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
    virtual void vf16(void*);
};
struct Unk_15d7550_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15d7550_Arg1, field_18, 0x18);
struct Unk_15d7550_Local48 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15d7550_Local48, field_0, 0x0);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15d76b0(void*, void*, void*) __attribute__((visibility("hidden")));
extern u32 Unk_2450f6c;

// 0x71015d7550
bool Unk_15d7550(u64, void* a1, void* a2) {
    Unk_15d7550_Local48 l1;
    Unk_15d7550_Arg1* p1_ = static_cast<Unk_15d7550_Arg1*>(a1);
    Unk_15d7550_Arg2* p2_ = static_cast<Unk_15d7550_Arg2*>(a2);
    Unk_ScopedCoreLock lock;
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    Unk_15d7550_Local50 l0;
    l0.field_0 = p1_->field_18;
    new (&l1) Unk_15d7550_Local48(p2_->vf29(reinterpret_cast<void*>(&Unk_15d76b0), &l0, Unk_2450f6c));
    if (Unk_ToBool(l1.field_0 >= 0)) {
        return true;
    }
    p2_->field_8->vf16(p2_);
    return false;
}
