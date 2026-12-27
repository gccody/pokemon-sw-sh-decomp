// Scope: common
// The birthday and the country of the user's Nintendo Account, asked for once. Placeholder names:
// rename once the classes are known.
#include <cstdlib>
#include <cstring>
#include <memory>
#include <new>

#include <nn/account.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
namespace account {
class CachedNintendoAccountInfo {
public:
    CachedNintendoAccountInfo();
    const char* GetBirthday(size_t* size) const;
    const char* GetCountry(size_t* size) const;

private:
    u64 m_Data[13];
};
PKMN_SIZE_ASSERT(CachedNintendoAccountInfo, 0x68);
u32 LoadCachedNintendoAccountInfo(CachedNintendoAccountInfo* info,
                                  const UserHandle& user,
                                  void* work,
                                  size_t size);
}  // namespace account
namespace util {
enum Country : u32 {};
bool GetCountryFromIso31661Alpha2(Country* country, const char* text, size_t size);
}  // namespace util
}  // namespace nn

struct Unk_eaa1e0_Date {
    Unk_eaa1e0_Date() : field_0(0), field_4(0), field_8(0) {}
    Unk_eaa1e0_Date(s32 year, s32 month, s32 day) : field_0(year), field_4(month), field_8(day) {}

    s32 field_0;
    s32 field_4;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_eaa1e0_Date, 0xc);

// A value, if there's one.
template <class T>
struct Unk_eaa1e0_Optional {
    Unk_eaa1e0_Optional& operator=(const T& value) {
        if (field_0) {
            field_4 = value;
        } else {
            ::new (static_cast<void*>(&field_4)) T();
            field_4 = value;
            field_0 = true;
        }
        return *this;
    }
    // Without a look at the one before.
    void Set(const T& value) {
        field_4 = value;
        field_0 = true;
    }

    bool field_0;
    T field_4;
};

struct Unk_eaa1e0_Self {
    u8 _0[0x50];
    bool field_50;
    nn::account::UserHandle field_58;
    u8 _70[0x74 - 0x70];
    Unk_eaa1e0_Optional<nn::util::Country> field_74;
    Unk_eaa1e0_Optional<Unk_eaa1e0_Date> field_7c;
};

namespace {
struct Work {
    ~Work() {
        if (data != nullptr)
            heap->vf3(reinterpret_cast<u64>(data), 0x800, 8);
    }
    void* data;
    Unk_239a418_Allocator* heap;
};
PKMN_SIZE_ASSERT(Work, 0x10);
}  // namespace

PKMN_OFFSET_ASSERT(Unk_eaa1e0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_eaa1e0_Self, field_7c, 0x7c);

// 0x7100eaa1e0
bool Unk_eaa1e0(void* a0, void* a1) {
    Unk_eaa1e0_Self* self = static_cast<Unk_eaa1e0_Self*>(a0);
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(a1);
    if (!self->field_50)
        return false;
    if (self->field_7c.field_0 && self->field_74.field_0)
        return true;
    Work work{heap->vf2(0x800, 8), heap};
    nn::account::CachedNintendoAccountInfo info;
    if (nn::account::LoadCachedNintendoAccountInfo(&info, self->field_58, work.data, 0x800) != 0)
        return false;
    size_t size = 0;
    const char* birthday = info.GetBirthday(&size);
    char year[5] = {};
    char month[3] = {};
    char day[3] = {};
    std::strncpy(year, birthday, 4);
    std::strncpy(month, birthday + 5, 2);
    std::strncpy(day, birthday + 8, 2);
    const char* text = info.GetCountry(&size);
    nn::util::Country country;
    if (!nn::util::GetCountryFromIso31661Alpha2(&country, text, size))
        return false;
    self->field_7c = Unk_eaa1e0_Date{std::atoi(year), std::atoi(month), std::atoi(day)};
    self->field_74.Set(country);
    return true;
}
