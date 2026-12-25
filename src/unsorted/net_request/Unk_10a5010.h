#pragma once
// One of NEX's data objects (lib/nex/ddl/MapLists.cpp reads lists of them), as
// the game's files see it: times, a map and a buffer. Placeholder names (the
// classes after their vtables).
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
class qBuffer;
}  // namespace nex
}  // namespace nn
struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
struct Unk_15a2120_Self;
struct Unk_240e528_Value;
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* value);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
Unk_15a2120_Self* Unk_15a2120(Unk_240e528_Value* self, const Unk_240e528_Value* other);

class Unk_23a29b0 {
public:
    // nn::nex::DateTime
    struct Time {
        Time(const Time& other) {
            Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this),
                            reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
        }

        u64 field_0;
    };
    // nn::nex::qBuffer
    struct Buffer {
        Buffer(const Buffer& other) {
            Unk_15cf230(reinterpret_cast<nn::nex::qBuffer*>(this),
                        reinterpret_cast<const nn::nex::qBuffer&>(other));
        }

        u64 field_0[7];
    };

    Unk_23a29b0(const Unk_23a29b0& other)
        : field_8(other.field_8),
          field_c(other.field_c),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_28(other.field_28),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_40(other.field_40),
          field_58(other.field_58),
          field_90(other.field_90) {}
    virtual ~Unk_23a29b0();

    u8 field_8;
    u32 field_c;
    u8 field_10;
    Time field_18;
    Time field_20;
    Time field_28;
    u8 field_30;
    u32 field_34;
    u32 field_38;
    Unk_NexMap<u8, u32> field_40;
    Buffer field_58;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_90, 0x90);

class Unk_23a2990 : public Unk_23a29b0 {
public:
    Unk_23a2990(const Unk_23a2990& other) : Unk_23a29b0(other) {}
    ~Unk_23a2990() override;
    Unk_23a2990& operator=(const Unk_23a2990& other) {
        Unk_15a2120(reinterpret_cast<Unk_240e528_Value*>(this),
                    reinterpret_cast<const Unk_240e528_Value*>(&other));
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_23a2990, 0x98);
