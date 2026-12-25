// Scope: common
//
// NEX 4.6.8's clock (RTTI N2nn3nex6ChronoE): its constructor and destructor.
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// A time (vtable 0x710244fb28); a copy isn't trivial, so it's returned in memory.
class Unk_244fb28 : public RootObject {
public:
    Unk_244fb28() : m_value(0) {}
    ~Unk_244fb28() override;

    u64 m_value;
};

}  // namespace nex
}  // namespace nn
struct Unk_Time {
    Unk_Time(const Unk_Time& other);

    u64 m_value;
};
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();

namespace nn {
namespace nex {

// N2nn3nex6ChronoE
class Chrono : public Unk_15b6dc0_Object {
public:
    Chrono();
    virtual ~Chrono();

    // (an anonymous union: the empty destructor still stores the vtable)
    union {
        Unk_244fb28 m_start;
    };
    u64 field_18;
    u64 field_20;
    u32 m_state;  // 2: stopped
};
PKMN_OFFSET_ASSERT(Chrono, field_18, 0x18);
PKMN_SIZE_ASSERT(Chrono, 0x30);

// 0x71015cc1c0
Chrono::Chrono() : m_start() {
    m_start.m_value = Unk_15b8d60().m_value;
    field_18 = 0;
    m_state = 2;
    field_20 = 0;
}

// 0x71015cc230 (D2), 0x71015cc250 (D0)
Chrono::~Chrono() {}

}  // namespace nex
}  // namespace nn
