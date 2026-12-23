// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_164a300_Return;
struct Unk_164a300_Self_c0 {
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
    virtual Unk_164a300_Return vf30(u64, u8, bool, u32, u32);
};
struct Unk_164a300_Self {
    u64 _0[0x18];
    Unk_164a300_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_164a300_Self, field_c0, 0xc0);
struct Unk_164a300_Return {
    Unk_164a300_Return() {}
    Unk_164a300_Return(const Unk_164a300_Return&);
};

// 0x710164a300
Unk_164a300_Return Unk_164a300(void* a0, u64 a1, u8 a2, bool a3, u32 a4, u32 a5) {
    Unk_164a300_Self* self = static_cast<Unk_164a300_Self*>(a0);
    Unk_164a300_Self_c0* p0 = self->field_c0;
    Unk_ScopedCoreLock lock;
    return p0->vf30(a1, a2, a3, a4, a5);
}
