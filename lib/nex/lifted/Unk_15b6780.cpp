// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_15b6dc0_Result;
struct Unk_244e8a0 {
    virtual ~Unk_244e8a0();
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
    Unk_244e8a0() {}
};
struct Unk_244ea80 {
    virtual ~Unk_244ea80();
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
    Unk_244ea80() {}
};
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_162eed0(nn::nex::ClientProtocol*, u32);

// 0x71015b6780
Unk_15b6dc0_Result* Unk_15b6780() {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(r0), 1);
        new (r0) Unk_244e8a0;
        return r0;
    }
    return r0;
}

// 0x71015b6800
Unk_15b6dc0_Result* Unk_15b6800() {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(r0), 1);
        new (r0) Unk_244ea80;
        return r0;
    }
    return r0;
}
