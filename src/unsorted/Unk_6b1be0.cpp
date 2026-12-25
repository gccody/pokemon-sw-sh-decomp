// Scope: common
// Asks Pia for its session's error and passes it on: 1 if there is none, 2 if the
// owner was told. Two states do the same.
#include <types.h>
#include "gflnet3/src/p2p/sync/ping/Unk_6c2a10.h"

using nn::pia::Unk_165e060;
Unk_165e060 Unk_172ccd0(void*);
extern void* Unk_27fc0a8;
struct Unk_24ba170_System {
    u8 _0[0x218];
    bool field_218;
};
extern Unk_24ba170_System* Unk_24ba170;
struct Unk_6b1be0_Listener {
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
    virtual void vf27(const Unk_165e060& result);
};
struct Unk_6b1be0_T {
    void* field_0;
    Unk_6b1be0_Listener* field_8;
};
struct Unk_6b1be0_Error : Unk_23a3db8_Optional<Unk_165e060> {
    Unk_6b1be0_Error() {}
    explicit Unk_6b1be0_Error(const Unk_165e060& result) {
        if (result.m_Value != 0)
            Construct(result);
    }
};
static inline bool Unk_6b1be0_Ready() {
    return Unk_24ba170 != nullptr && Unk_24ba170->field_218;
}
static inline Unk_23a3db8_Optional<Unk_165e060> Unk_6b1be0_Get() {
    if (Unk_27fc0a8 != nullptr) {
        if (Unk_6b1be0_Ready()) {
            Unk_165e060 result = Unk_172ccd0(Unk_27fc0a8);
            if (result.m_Value == 0)
                return Unk_23a3db8_Optional<Unk_165e060>();
            return Unk_23a3db8_Optional<Unk_165e060>(result);
        }
    }
    return Unk_23a3db8_Optional<Unk_165e060>();
}

// 0x71006b1be0
u32 Unk_6b1be0(Unk_6b1be0_T* self) {
    auto error = Unk_6b1be0_Get();
    if (!error || (*error).m_Value == 0)
        return 1;
    self->field_8->vf27(*error);
    return 2;
}

// 0x71006b20f0
u32 Unk_6b20f0(Unk_6b1be0_T* self) {
    auto error = Unk_6b1be0_Get();
    if (!error || (*error).m_Value == 0)
        return 1;
    self->field_8->vf27(*error);
    return 2;
}
