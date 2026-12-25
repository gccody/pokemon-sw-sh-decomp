// Scope: common
// Placeholder names.
#include <pia/common/Unk_165e060.h>
#include <types.h>

using nn::pia::Unk_165e060;

// An error to report, if there is one.
struct Unk_23a24f0_Error {
    explicit Unk_23a24f0_Error(const Unk_165e060& result) : field_0(false), field_4(result) {
        field_0 = true;
    }
    ~Unk_23a24f0_Error() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    Unk_165e060 field_4;
};
class Unk_23a24f0 {
public:
    void Unk_6abee0(const Unk_23a24f0_Error& error);
};
extern Unk_23a24f0* Unk_24ba160;

// What messages come through.
class Unk_6bf3c0_Transport {
public:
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
    virtual Unk_165e060 vf15(u64* from, void* buffer, u32* size, u32 capacity);
};
struct Unk_6bf3c0_Self {
    u8 _0[0xf0];
    u8 field_f0[0x24000];  // the message
};
PKMN_OFFSET_ASSERT(Unk_6bf3c0_Self, field_f0, 0xf0);
void Unk_6bf020(void* self, u64 from, void* data, u32 size, u8 channel);

// 0x71006bf3c0: receives messages until there are no more
bool Unk_6bf3c0(void* a0, Unk_6bf3c0_Transport* transport, u8 channel) {
    Unk_6bf3c0_Self* self = static_cast<Unk_6bf3c0_Self*>(a0);
    u64 from = 0;
    u32 size = 0;
    for (;;) {
        Unk_165e060 result = transport->vf15(&from, self->field_f0, &size, sizeof(self->field_f0));
        if (result.m_Value != 0) {
            // no value is both, so this always ends here
            if (!(result == Unk_165e060(0x2c09)))
                break;
            if (!(result == Unk_165e060(0x2c03)))
                break;
            Unk_24ba160->Unk_6abee0(Unk_23a24f0_Error(result));
            return false;
        }
        Unk_6bf020(self, from, self->field_f0, size, channel);
    }
    return true;
}
