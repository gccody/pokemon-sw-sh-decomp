#pragma once
// What a session search is told (names from the RTTI): the range of results
// asked for, and per kind of network what to look for.
#include <pia/common/Unk_165e060.h>
#include <types.h>

namespace nn {
namespace pia {
namespace session {

// Vtable 0x710245fea8.
class SessionSearchCriteria {
public:
    SessionSearchCriteria();
    virtual ~SessionSearchCriteria();
    virtual nn::pia::Unk_165e060 vf2(u32 offset, u32 count);  // 0x7101733d80
    virtual void vf3();
    virtual void vf4();

    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(SessionSearchCriteria, field_8, 0x8);
PKMN_OFFSET_ASSERT(SessionSearchCriteria, field_10, 0x10);

}  // namespace session

namespace local {

// What a local network's search looks for.
struct Unk_1686cf0_Filter {
    u64 field_0;
    u16 field_8;
    u32 field_c;
};
PKMN_SIZE_ASSERT(Unk_1686cf0_Filter, 0x10);

// The part that sets its members before the vptr is stored. Whether it's a class
// of its own or shared with the other networks' isn't known.
class Unk_1686c10_Criteria : public session::SessionSearchCriteria {
public:
    Unk_1686c10_Criteria() : field_14(0xffffffff), field_18(1), field_19(0) {}
    void vf3() override;

    u32 field_14;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_1686c10_Criteria, field_14, 0x14);

// Vtable 0x7102459a98. Its constructor is inlined.
class LdnSessionSearchCriteria : public Unk_1686c10_Criteria {
public:
    LdnSessionSearchCriteria() : field_20() {}
    void vf3() override;
    void vf4() override;

    Unk_1686cf0_Filter field_20;
};
PKMN_OFFSET_ASSERT(LdnSessionSearchCriteria, field_20, 0x20);
PKMN_SIZE_ASSERT(LdnSessionSearchCriteria, 0x30);

}  // namespace local
}  // namespace pia
}  // namespace nn
