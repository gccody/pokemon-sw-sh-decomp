// Scope: common
#include <types.h>
#include <algorithm>
#include <mutex>
#include <vector>
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_5da0d0.h"
struct Unk_5d9320_Rate {
    u64 field_0;
    s64 field_8;
};
struct Unk_5d9320_Clock {
    virtual const Unk_5d9320_Rate* vf0(u32 kind);
};
class Unk_5d9320_Arg {
public:
    const Unk_5d9320_Rate* Rate(u32 kind) const { return field_0->vf0(kind); }
    Unk_5d9320_Clock* field_0;
};
class Unk_5d9320_Lock {
public:
    explicit Unk_5d9320_Lock(Unk_2778770& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_5d9320_Lock() { m_lock.Unlock(); }

private:
    Unk_2778770& m_lock;
};
class Unk_5d9320_List {
public:
    void Unk_5d9320(Unk_5d9320_Arg* arg);
    void Unk_5d9730(Unk_5d9320_Arg* arg);

    u8 _0[0xe0];
    Unk_2778770 field_e0;
    Unk_2778770 field_f8;
    Unk_5da0d0_Vector field_110;
    Unk_5da0d0_Vector field_140;
    u64 field_170[2];
    bool field_180;
    bool field_181;
};
PKMN_OFFSET_ASSERT(Unk_5d9320_List, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5d9320_List, field_180, 0x180);
// 0x71005d9320
void Unk_5d9320_List::Unk_5d9320(Unk_5d9320_Arg* arg) {
    if (field_180) {
        Unk_5d9320_Lock lock(field_e0);
        size_t count = field_140.size();
        field_140.resize(count + field_110.size());
        std::move(field_110.begin(), field_110.end(), field_140.begin() + count);
        field_110.clear();
        field_180 = false;
        std::sort(field_140.begin(), field_140.end(),
                  [](const Unk_5da0d0_Ref& a, const Unk_5da0d0_Ref& b) {
                      return static_cast<u32>(a->vf6()) < static_cast<u32>(b->vf6());
                  });
    }
    {
        Unk_5d9320_Lock lock(field_f8);
        for (Unk_5da0d0_Ref& item : field_140) {
            if (arg->Rate(item->vf7())->field_8 > 0)
                item->vf10(arg);
        }
    }
    if (field_181) {
        Unk_5d9320_Lock lock(field_e0);
        field_140.erase(std::remove_if(field_140.begin(), field_140.end(),
                                       [](const Unk_5da0d0_Ref& item) { return item->vf9(); }),
                        field_140.end());
        field_181 = false;
    }
}
// 0x71005d9730
void Unk_5d9320_List::Unk_5d9730(Unk_5d9320_Arg* arg) {
    {
        Unk_5d9320_Lock lock(field_f8);
        for (Unk_5da0d0_Ref& item : field_140) {
            if (arg->Rate(item->vf7())->field_8 > 0)
                item->vf11(arg);
        }
    }
    if (field_181) {
        Unk_5d9320_Lock lock(field_e0);
        field_140.erase(std::remove_if(field_140.begin(), field_140.end(),
                                       [](const Unk_5da0d0_Ref& item) { return item->vf9(); }),
                        field_140.end());
        field_181 = false;
    }
}
// 0x71005da350
// 0x71005daa10
// 0x71005dac10
// 0x71005dad80
// 0x71005daf60
