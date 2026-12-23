// Scope: common
// Counts the packets sent per protocol (Unk_1739e40.cpp) between two points in time. Names are placeholders
// (lib/pia/README.md).
#include <string.h>
#include "pia/common/Unk_165e060.h"
#include "pia/transport/Unk_1739e40_id.h"

struct Unk_1660980_Self;
struct Unk_173ad90_arg1;
struct Unk_1739e40_Self;
u32 Unk_1660980(void* a0);  // the number of the packet's destinations
void Unk_1739ea0(void* a0);
s32 Unk_173a130(const Unk_1739e40_Self* self, Unk_1739e40_id id);
s32 Unk_173a180(void* a0, u64 a1);

// The system tick and the ticks in a millisecond.
struct Unk_165c600 {
    u64 field_0;
};
void Unk_165c600_call(Unk_165c600* self);
const s64* Unk_165c6b0();

struct Unk_27fc2d8_type {
    Unk_165c600 field_0;  // the tick of this update
};
extern Unk_27fc2d8_type* Unk_27fc2d8;

struct Unk_27fa878_type {
    u8 _0[0x10];
    u32 field_10;
};
extern Unk_27fa878_type* Unk_27fa878;

// A message of a packet: its header's size, its data, its flags and its protocol.
class Unk_173e5e0 {
public:
    Unk_173e5e0();
    ~Unk_173e5e0();

    // Its size with its header, in whole words.
    u32 GetSize() const {
        u32 header = 1;
        if ((field_38 & 1) != 0) {
            header += 1;
        }
        if ((field_38 & 2) != 0) {
            header += 2;
        }
        if ((field_38 & 4) != 0) {
            header += 4;
        }
        if ((field_38 & 8) != 0) {
            header += 8;
        }
        if ((field_38 & 0x10) != 0) {
            header += 8;
        }
        return (field_0 + header + 3) & ~3;
    }

    u32 field_0;
    const void* field_8;
    u8 _10[0x38 - 0x10];
    u8 field_38;
    Unk_1739e40_id field_3c;
    u8 _40[0x88 - 0x40];
};
void Unk_173e2c0(Unk_173e5e0* self, const Unk_173ad90_arg1* buffer, u32 offset);  // reads one

namespace nn {
namespace pia {

// A critical section (0x20 bytes).
class Unk_1655c60 {
public:
    void Unk_1655c80();  // enters
    void Unk_1655c90();  // leaves

    u64 _0[4];
};

class Unk_1660390 {
public:
    bool Unk_1660500() const;

    u8 _0[0x5e8];
    u32 field_5e8;  // the end of the data
};

namespace transport {

class Unk_173b300 {
public:
    Unk_165e060 Unk_173b420();
    Unk_165e060 Unk_173b510(Unk_1660390* packet, bool each, bool once);
    Unk_165e060 Unk_173b790(Unk_173b300* to);

private:
    struct Item {
        u32 field_0;
        u32 field_4;
        u32 field_8;
        u32 field_c;
        u64 field_10;
    };
    class Lock {
    public:
        explicit Lock(Unk_1655c60* section) : m_Section(section) { m_Section->Unk_1655c80(); }
        ~Lock() { m_Section->Unk_1655c90(); }

    private:
        Unk_1655c60* m_Section;
    };

    static Unk_165c600 GetTick() {
        Unk_165c600 tick;
        if (Unk_27fc2d8 != nullptr) {
            tick = Unk_27fc2d8->field_0;
        } else {
            tick.field_0 = 0;
            Unk_165c600_call(&tick);
        }
        return tick;
    }

    // Unk_1739e40_Self
    Item field_0[32];
    s32 field_300;
    s32 field_304;  // milliseconds
    char field_308[0x20];
    u32 field_328;  // packets
    u32 field_32c;  // bytes
    u32 field_330;
    u64 field_338;

    Unk_1655c60 field_340;
    Unk_165c600 field_360;  // when it started
    bool field_368;         // started
    u32 field_36c;          // bytes added to each packet
};

// 0x710173b420
Unk_165e060 Unk_173b300::Unk_173b420() {
    if (field_368) {
        return Unk_165e060Value<0x10c08>();
    }
    {
        Lock lock(&field_340);
        Unk_1739ea0(this);
    }
    field_360 = GetTick();
    field_368 = true;
    return Unk_165e060Value<0>();
}

// 0x710173b510
Unk_165e060 Unk_173b300::Unk_173b510(Unk_1660390* packet, bool each, bool once) {
    if (!field_368) {
        return Unk_165e060Value<0x10c08>();
    }
    if (!packet->Unk_1660500()) {
        return Unk_165e060Value<0x10c07>();
    }
    {
        Lock lock(&field_340);
        u32 count = 1;
        if (each && !once) {
            count = Unk_1660980(packet);
        }
        Unk_173e5e0 message;
        for (u32 offset = 0; offset < packet->field_5e8 - 0x20;) {
            Unk_173e2c0(&message, reinterpret_cast<const Unk_173ad90_arg1*>(packet), offset);
            if (message.field_8 == nullptr) {
                break;
            }
            Unk_1739e40_id id = message.field_3c;
            u32 size = message.GetSize();
            s32 index = Unk_173a130(reinterpret_cast<const Unk_1739e40_Self*>(this), id);
            if (index == -1) {
                index = Unk_173a180(this, id.field_0);
            }
            if (index != -1) {
                Item& item = field_0[index];
                item.field_4 += count;
                item.field_c += count;
                item.field_8 += size * count;
                item.field_10 += size * count;
            }
            offset += size;
        }
        u32 header = Unk_27fa878->field_10;
        u32 end = packet->field_5e8;
        field_328 += count;
        field_330 += count;
        u32 size = (end + header + field_36c) * count;
        field_32c += size;
        field_338 += size;
    }
    return Unk_165e060Value<0>();
}

// 0x710173b790
Unk_165e060 Unk_173b300::Unk_173b790(Unk_173b300* to) {
    if (to == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    {
        Lock lock(&field_340);
        memcpy(to, this, 0x340);
    }
    to->field_304 = static_cast<s64>(GetTick().field_0 - field_360.field_0) / *Unk_165c6b0();
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
