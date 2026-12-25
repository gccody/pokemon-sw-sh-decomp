// Scope: common
// Pia's mesh protocol: short messages, sent to a station (once as they are and,
// if that worked, once more).
#include <types.h>
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

struct Unk_16a7ea0;
struct Unk_174de50;
struct Unk_16a9e40_message;

namespace nn {
namespace pia {
namespace transport {
class PacketWriter {
public:
    Unk_165e060 Unk_173caa0();
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

// What vf3 and vf5 are told to write (as in lib/pia/mesh/Unk_16b0630.cpp).
class Unk_16b0630_flags {
public:
    explicit Unk_16b0630_flags(u64 flags) : field_0(flags), field_8(0) {}

    u64 field_0;
    u32 field_8;
};

struct Unk_16ae370_Address {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_16b0630_flags& flags);
};
struct Unk_16ade80_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_16b0630_flags& flags);

    u64 _8;
    u8 field_10[8];
};
PKMN_OFFSET_ASSERT(Unk_16ade80_Station, field_10, 0x10);
struct Unk_174de50_Mesh {
    u8 _0[0x38];
    u8 field_38;
};
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16ade80_Station* vf9(u32 id);

    u8 _8[0x90];
    Unk_174de50_Mesh* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16ade80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();

    nn::pia::transport::PacketWriter* field_8;
};
struct Unk_16ae370_Message {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
};

extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_16a9e40_message* Unk_173c720(void* writer, void* id, u64 address, u32 size, bool a, bool b, bool c);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

inline Unk_174de50_Result* Unk_Transport() {
    return Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x71016ade80
bool Unk_16ade80(void* a0, void* a1) {
    u8 data[2];
    Unk_16ade80_Self* self = static_cast<Unk_16ade80_Self*>(a0);
    Unk_16ade80_Station* station = static_cast<Unk_16ade80_Station*>(a1);
    Unk_174de50_Mesh* mesh = Unk_Transport()->field_98;
    if (mesh == nullptr) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, false, false);
    if (message == nullptr) {
        station->vf3(Unk_16b0630_flags(0x80000000000));
        return false;
    }
    data[0] = 8;
    data[1] = mesh->field_38;
    Unk_173ef10(message, data);
    Unk_165e060 result = writer->Unk_173caa0();
    if (result.m_Value == 0) {
        message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, true, false);
        if (message != nullptr) {
            Unk_173ef10(message, data);
            result = writer->Unk_173caa0();
        }
    }
    return result.m_Value == 0;
}

// 0x71016ae370
bool Unk_16ae370(void* a0, void* a1, u8 a2) {
    Unk_16ae370_Message data;
    Unk_16ade80_Self* self = static_cast<Unk_16ade80_Self*>(a0);
    if (Unk_Transport()->field_98 == nullptr) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(a1), 5, false, false, false);
    if (message == nullptr) {
        static_cast<Unk_16ae370_Address*>(a1)->vf5(Unk_16b0630_flags(0x80000000000));
        return false;
    }
    data.field_0 = 2;
    data.field_1 = 0;
    data.field_2 = 0xffff;
    data.field_4 = a2;
    Unk_173ef10(message, reinterpret_cast<const u8*>(&data));
    Unk_165e060 result = writer->Unk_173caa0();
    if (result.m_Value == 0) {
        message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(a1), 5, false, true, false);
        if (message != nullptr) {
            Unk_173ef10(message, reinterpret_cast<const u8*>(&data));
            result = writer->Unk_173caa0();
        }
    }
    return result.m_Value == 0;
}

// 0x71016ae5f0
bool Unk_16ae5f0(void* a0, u32 id) {
    u8 data[2];
    Unk_16ade80_Self* self = static_cast<Unk_16ade80_Self*>(a0);
    Unk_174de50_Mesh* mesh = Unk_Transport()->field_98;
    if (mesh == nullptr) {
        return false;
    }
    u8 index = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20 || index != mesh->field_38) {
        return false;
    }
    Unk_16ade80_Station* station = Unk_Transport()->vf9(id);
    if (station == nullptr) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, false, false);
    if (message == nullptr) {
        station->vf3(Unk_16b0630_flags(0x80000000000));
        return false;
    }
    data[0] = 0x11;
    data[1] = index;
    Unk_173ef10(message, data);
    Unk_165e060 result = writer->Unk_173caa0();
    if (result.m_Value == 0) {
        message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, true, false);
        if (message != nullptr) {
            Unk_173ef10(message, data);
            result = writer->Unk_173caa0();
        }
    }
    return true;
}

// 0x71016aec80
bool Unk_16aec80(void* a0, u32 id) {
    u8 data[2];
    Unk_16ade80_Self* self = static_cast<Unk_16ade80_Self*>(a0);
    Unk_174de50_Mesh* mesh = Unk_Transport()->field_98;
    if (mesh == nullptr) {
        return false;
    }
    u8 index = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20 || index != mesh->field_38) {
        return false;
    }
    Unk_16ade80_Station* station = Unk_Transport()->vf9(id);
    if (station == nullptr) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    Unk_16a9e40_message* message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, false, false);
    if (message == nullptr) {
        station->vf3(Unk_16b0630_flags(0x1000000000000));
        return false;
    }
    data[0] = 0x48;
    data[1] = index;
    Unk_173ef10(message, data);
    Unk_165e060 result = writer->Unk_173caa0();
    if (result.m_Value == 0) {
        message = Unk_173c720(writer, Unk_Temporary(self->vf3()), reinterpret_cast<u64>(station->field_10), 2, false, true, false);
        if (message != nullptr) {
            Unk_173ef10(message, data);
            result = writer->Unk_173caa0();
        }
    }
    return true;
}
