// Scope: common
// nn::pia::nex::NexJoinRandomSessionSetting (RTTI
// N2nn3pia3nex27NexJoinRandomSessionSettingE): the members after its
// constructor, destructors and vf2/vf4 (lib/pia/common/Unk_16d2b60.cpp, which
// declares the class the same way). Member names are placeholders (vf<slot>,
// lib/pia/README.md); the members tools/leafgen.py matched are in
// lib/nx_middleware/class/nn_pia_nex_NexJoinRandomSessionSetting.cpp.
#include "pia/common/Unk_165e060.h"

// Its leaf getter (lib/nx_middleware/leaf/Unk_1721740.cpp): a search
// criteria's u32 at 0x10, nonzero when it can't be used.
struct Unk_1733de0;
u32 Unk_1733de0_get(const Unk_1733de0* self);

namespace nn {
namespace pia {

namespace session {

// RTTI N2nn3pia7session24JoinRandomSessionSettingE.
class JoinRandomSessionSetting {
public:
    virtual ~JoinRandomSessionSetting() {}
};

}  // namespace session

namespace nex {

// RTTI N2nn3pia3nex23NexCreateSessionSettingE (0x640 bytes).
class NexCreateSessionSetting {
public:
    NexCreateSessionSetting();
    virtual ~NexCreateSessionSetting();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual u32 vf7();
    virtual void vf8();  // resets it

    u8 _8[0x640 - 0x8];
};
PKMN_SIZE_ASSERT(NexCreateSessionSetting, 0x640);

// RTTI N2nn3pia3nex24NexSessionSearchCriteriaE (0xd38 bytes).
class NexSessionSearchCriteria {
public:
    NexSessionSearchCriteria();
    virtual ~NexSessionSearchCriteria();

    virtual void vf2();
    virtual void vf3();  // resets it

    void Unk_1714840(const NexSessionSearchCriteria& other);  // copies it

    u8 _8[0xd38 - 0x8];
};
PKMN_SIZE_ASSERT(NexSessionSearchCriteria, 0xd38);

class NexJoinRandomSessionSetting : public session::JoinRandomSessionSetting {
public:
    NexJoinRandomSessionSetting();
    ~NexJoinRandomSessionSetting() override;

    virtual Unk_165e060 vf2(const NexCreateSessionSetting* setting);
    virtual Unk_165e060 vf3(const NexSessionSearchCriteria* criteria, u32 count);
    virtual void vf4();  // resets it
    virtual void vf5();
    virtual const u8* vf6();
    virtual NexSessionSearchCriteria* vf7(u8 index);
    virtual const u8* vf8();
    virtual NexSessionSearchCriteria* vf9(u8 index);
    virtual u32 vf10();

    bool Unk_16d34a0() const;
    bool Unk_16d34b0() const;
    bool Unk_16d34c0() const;

    NexCreateSessionSetting field_8;
    NexSessionSearchCriteria field_648[2];
    u32 field_20b8;  // how many of field_648 are set
    bool field_20bc;
    bool field_20bd;
    bool field_20be;
};
PKMN_OFFSET_ASSERT(NexJoinRandomSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(NexJoinRandomSessionSetting, field_648, 0x648);
PKMN_OFFSET_ASSERT(NexJoinRandomSessionSetting, field_20b8, 0x20b8);
PKMN_OFFSET_ASSERT(NexJoinRandomSessionSetting, field_20bc, 0x20bc);
PKMN_OFFSET_ASSERT(NexJoinRandomSessionSetting, field_20be, 0x20be);
PKMN_SIZE_ASSERT(NexJoinRandomSessionSetting, 0x20c0);

// 0x71016d3350
Unk_165e060 NexJoinRandomSessionSetting::vf3(const NexSessionSearchCriteria* criteria, u32 count) {
    if (count > 2) {
        return Unk_165e060Value<0x10c07>();
    }
    if (criteria == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    const NexSessionSearchCriteria* p = criteria;
    for (u32 i = 0; i < count; i++, p++) {
        if (Unk_1733de0_get(reinterpret_cast<const Unk_1733de0*>(p)) != 0) {
            return Unk_165e060Value<0x10c07>();
        }
    }
    for (u32 i = 0; i < count; i++) {
        field_648[i].Unk_1714840(criteria[i]);
    }
    field_20b8 = count;
    return Unk_165e060Value<0>();
}

// 0x71016d3440
NexSessionSearchCriteria* NexJoinRandomSessionSetting::vf7(u8 index) {
    return index < 2 ? &field_648[index] : nullptr;
}

// 0x71016d3470
NexSessionSearchCriteria* NexJoinRandomSessionSetting::vf9(u8 index) {
    return index < 2 ? &field_648[index] : nullptr;
}

// 0x71016d34a0
bool NexJoinRandomSessionSetting::Unk_16d34a0() const {
    return field_20bc;
}

// 0x71016d34b0
bool NexJoinRandomSessionSetting::Unk_16d34b0() const {
    return field_20bd;
}

// 0x71016d34c0
bool NexJoinRandomSessionSetting::Unk_16d34c0() const {
    return field_20be;
}

}  // namespace nex
}  // namespace pia
}  // namespace nn
