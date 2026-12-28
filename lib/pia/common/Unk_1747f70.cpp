// Scope: common
// transport::RttProtocol's vf9 (lib/pia/common/Unk_17484c0.h): asks the
// stations whose timing is over for an answer, then takes the messages there
// are.
#include "pia/common/Unk_17484c0.h"

// What reads a protocol's messages.
struct Unk_173ab60_Reader {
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
    virtual bool vf20();
    virtual void vf21();
};
struct Unk_173ab60;
struct Unk_173ab60_arg1;
Unk_173ab60_Reader** Unk_173ab60_call(Unk_173ab60* readers, const Unk_173ab60_arg1* protocol);
nn::pia::transport::RttProtocol::Message* Unk_173ab40(void* reader);
void Unk_173e7c0_update(u64 message, u64 value);
struct Unk_1748e60;
struct Unk_1748e60_arg1;
void Unk_1748e60_set(Unk_1748e60* self, const Unk_1748e60_arg1* arg1);

namespace nn {
namespace pia {
namespace transport {

namespace {

struct Unk_1747f70_Value {
    explicit Unk_1747f70_Value(u64 value) : field_0(value), field_8(0) {}

    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1747f70_Value, field_8, 0x8);

inline void Unk_Update(const RttProtocol::Message* message, const Unk_1747f70_Value& value) {
    Unk_173e7c0_update(reinterpret_cast<u64>(message), reinterpret_cast<u64>(&value));
}

// Whether an entry measures (its first byte).
inline bool Unk_IsMeasuring(const void* entry) {
    return *static_cast<const bool*>(entry);
}

inline void Unk_StartTiming(Unk_1748e60* entry) {
    Unk_1748e60_set(entry, reinterpret_cast<const Unk_1748e60_arg1*>(Unk_27fc2d8));
}

// The reader of the protocol's messages.
inline Unk_173ab60_Reader** Unk_ReaderOf(RttProtocol* self) {
    void* readers = self->field_10;
    const u32 protocol = self->vf3();
    return Unk_173ab60_call(static_cast<Unk_173ab60*>(readers),
                            reinterpret_cast<const Unk_173ab60_arg1*>(&protocol));
}

}  // namespace

// 0x7101747f70
Unk_165e060 RttProtocol::vf9() {
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0>();
    }
    if (field_60 != 0) {
        for (u32 i = 0; i < field_60; ++i) {
            Unk_1748ab0* entry = &field_58[i];
            if (!Unk_IsMeasuring(entry) || !entry->Unk_1748de0()) {
                continue;
            }
            if (Unk_1748160(i).m_Value != 0) {
                continue;
            }
            if (field_62) {
                for (u32 j = 0; j < field_60; ++j) {
                    Unk_1748e60* other = reinterpret_cast<Unk_1748e60*>(&field_58[j]);
                    if (Unk_IsMeasuring(other)) {
                        Unk_StartTiming(other);
                    }
                }
                break;
            }
            Unk_StartTiming(reinterpret_cast<Unk_1748e60*>(entry));
        }
    }
    Unk_173ab60_Reader** readers = Unk_ReaderOf(this);
    while (!(*readers)->vf20()) {
        const Message* message = Unk_173ab40(readers);
        const u64 station = message->field_48;
        if (station == vf12()) {
            Unk_Update(message, Unk_1747f70_Value(0x1000000000));
        } else {
            Unk_1748260(message);
        }
        (*readers)->vf21();
    }
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
