// Scope: common
// Starts an asynchronous request on the connection that belongs to an id.
#include <nex/include/nn/nex/String.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_1655190;

struct Unk_16e33c0_Connection {
    struct Field_10 {
        u8 _0[0x10];
        u64 field_10;  // the id
    };
    u8 _0[0x10];
    Field_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16e33c0_Connection, field_10, 0x10);

struct Unk_16e33c0_Self {
    u8 _0[0x38];
    Unk_16e33c0_Connection* field_38[4];
    u8 _58[0xe8];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;  // the request
    u8 _2c8[0x10];
    u64 field_2d8;  // the time limit
};
PKMN_OFFSET_ASSERT(Unk_16e33c0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e33c0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e33c0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e33c0_Self, field_2d8, 0x2d8);

struct Unk_27fa890_Data {
    u8 _0[0x30];
    u64 field_30;
    u64 Unk_After(u64 units) const;
};
extern Unk_27fa890_Data* Unk_27fa890;
u64* Unk_165c6b0();
inline u64 Unk_27fa890_Data::Unk_After(u64 units) const { return *Unk_165c6b0() * units + field_30; }

bool Unk_15b2140(void*, void*, u32, void*);
void Unk_1655190_update(Unk_1655190*);

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x71016e33c0
nn::pia::Unk_165e060 Unk_16e33c0(void* a0, void* a1, u32 a2, u64 id) {
    auto* self = static_cast<Unk_16e33c0_Self*>(a0);
    u32* request = static_cast<u32*>(a1);
    nn::pia::Unk_165e060 result((nn::pia::Unk_165e060Value<0>()));
    if (request == nullptr) {
        result = nn::pia::Unk_165e060Value<0x10c07>();
        return result;
    }
    if (*request == 1) return nn::pia::Unk_165e060Value<0x10c07>();
    if (self->field_2c0 != nullptr) return nn::pia::Unk_165e060Value<0x10c08>();
    if (self->field_154 == 1) return nn::pia::Unk_165e060Value<0x10c08>();
    for (u32 i = 0; i < 4; ++i) {
        Unk_16e33c0_Connection* connection = self->field_38[i];
        if (connection != nullptr && connection->field_10 != nullptr && connection->field_10->field_10 == id) {
            self->field_2c0 = request;
            if (!Unk_15b2140(connection, self->field_140, a2, Unk_Temporary(nn::nex::String("")))) {
                self->field_2c0 = nullptr;
                result = nn::pia::Unk_165e060Value<0xac5a>();
                return result;
            }
            self->field_2d8 = Unk_27fa890->Unk_After(10000);
            Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
            return result;
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
