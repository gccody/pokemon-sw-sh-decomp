// Scope: common
// The lists of NEX's data objects that the net requests' results fill: the
// parts of libc++'s vector that aren't inline. Placeholder names.
#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "unsorted/net_request/Unk_10a5010.h"

// 0x710107b8a0's list holds these: a flag and a value on a base each, the
// value being one too.
class Unk_240d178 {
public:
    Unk_240d178(const Unk_240d178& other)
        : field_8(other.field_8),
          field_9(other.field_9),
          field_a(other.field_a),
          field_b(other.field_b),
          field_10(other.field_10),
          field_18(other.field_18),
          field_1c(other.field_1c),
          field_20(other.field_20),
          field_22(other.field_22) {}
    virtual ~Unk_240d178();

    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u8 field_20;
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_240d178, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240d178, field_22, 0x22);

class Unk_240d158 : public Unk_240d178 {
public:
    Unk_240d158(const Unk_240d158& other) : Unk_240d178(other) {}
    ~Unk_240d158() override;
};

class Unk_240d138 {
public:
    Unk_240d138(const Unk_240d138& other)
        : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    virtual ~Unk_240d138();

    u8 field_8;
    u8 field_9;
    Unk_240d158 field_10;
};
PKMN_OFFSET_ASSERT(Unk_240d138, field_10, 0x10);

class Unk_240d118 : public Unk_240d138 {
public:
    Unk_240d118(const Unk_240d118& other) : Unk_240d138(other) {}
    ~Unk_240d118() override;
};
PKMN_SIZE_ASSERT(Unk_240d118, 0x38);

// 0x710107b8a0
template void Unk_NexVector<Unk_240d118>::__push_back_slow_path(const Unk_240d118&);

// 0x71010a28f0
template void Unk_NexVector<Unk_23a2b20>::assign<Unk_23a2b20*>(Unk_23a2b20*, Unk_23a2b20*);

// 0x71010a4e30
template void Unk_NexVector<Unk_23a2990>::assign<Unk_23a2990*>(Unk_23a2990*, Unk_23a2990*);

// 0x71010a5010
template void Unk_NexVector<Unk_23a2990>::__construct_at_end<Unk_23a2990*>(Unk_23a2990*,
                                                                           Unk_23a2990*,
                                                                           size_t);
