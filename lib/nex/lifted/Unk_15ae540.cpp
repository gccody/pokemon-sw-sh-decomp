// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_15ae540_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae540_Self, field_20, 0x20);
struct Unk_244e058 {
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
    Unk_244e058() {}
};
struct Unk_15b6dc0_Result;
struct Unk_244e0b8 {
    virtual ~Unk_244e0b8();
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
    Unk_244e0b8() {}
};
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);
void Unk_15b6e10(void*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_162eed0(nn::nex::ClientProtocol*, u32);

// 0x71015ae540
void Unk_15ae540(void* a0) {
    Unk_15ae540_Self* self = static_cast<Unk_15ae540_Self*>(a0);
    new (self) Unk_244e058;
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
    Unk_15b6e10(self);
}

// 0x71015b06e0
void Unk_15b06e0(void* a0) {
    Unk_1638220(static_cast<nn::nex::ClientProtocol*>(a0));
    Unk_15b6e10(a0);
}

// 0x71015b0710
Unk_15b6dc0_Result* Unk_15b0710() {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(r0), 1);
        new (r0) Unk_244e0b8;
        return r0;
    }
    return r0;
}
