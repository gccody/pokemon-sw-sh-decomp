// Scope: common
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

struct Unk_16b2660_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    void* field_8;
};
struct Unk_16a9e40_message;
Unk_16a9e40_message* Unk_173c720(void* a0, void* data, u64 a2, u32 size, bool a, bool b, bool c);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
struct Unk_165c9b0; void Unk_165c9b0_set(Unk_165c9b0*, u32);
namespace nn { namespace pia { namespace transport { class PacketWriter { public: Unk_165e060 Unk_173caa0(); }; 
struct Unk_Writer { 
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16();
    virtual Unk_16a9e40_message* vf17(void*, u32, u32, bool, bool, bool, bool);
};
}}}

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x71016b2750
void Unk_16b2750(void* a0, u32 a1, u32 a2) {
    Unk_16b2660_Self* self = static_cast<Unk_16b2660_Self*>(a0);
    nn::pia::transport::Unk_Writer* writer = static_cast<nn::pia::transport::Unk_Writer*>(self->field_8);
    Unk_16a9e40_message* message = writer->vf17(Unk_Temporary(self->vf3()), a2, 8, false, false, false, true);
    if (message == nullptr) {
        return;
    }
    u8 data[8] = {5};
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(data + 4), a1);
    Unk_173ef10(message, data);
    reinterpret_cast<nn::pia::transport::PacketWriter*>(writer)->Unk_173caa0();
}

// 0x71016b2800
void Unk_16b2800(void* a0, u32 a1, u64 a2) {
    Unk_16b2660_Self* self = static_cast<Unk_16b2660_Self*>(a0);
    void* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary(self->vf3()), a2, 8, false, false, false);
    if (message == nullptr) {
        return;
    }
    u8 data[8] = {5};
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(data + 4), a1);
    Unk_173ef10(message, data);
    static_cast<nn::pia::transport::PacketWriter*>(writer)->Unk_173caa0();
}
