// Scope: common
// How many of an item that raises a stat's effort a Pokemon can still take.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cmath>

#include <types.h>

struct Unk_7863b0_Accessor;
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
s32 Unk_786420(const Unk_7863b0_Accessor*, u32);
struct Unk_762930;
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_764c30(u64 pokemon, u32 stat);

namespace {

// An item's parameters.
class Unk_1302f40_Item {
public:
    explicit Unk_1302f40_Item(u32 id) { Unk_7863b0(Ptr(), id); }
    ~Unk_1302f40_Item() { Unk_786410(Ptr()); }
    s32 Get(u32 param) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(this), param);
    }

private:
    Unk_7863b0_Accessor* Ptr() { return reinterpret_cast<Unk_7863b0_Accessor*>(this); }

    u64 field_0[2];
};

// The stat the item raises, and by how much.
inline bool Unk_1302f40_Raises(const Unk_1302f40_Item& item, u32* stat, s32* amount) {
    static constexpr u32 kinds[6] = {0x32, 0x33, 0x34, 0x36, 0x37, 0x35};
    for (u32 i = 0; i < 6; ++i) {
        if (item.Get(kinds[i]) != 0) {
            *amount = item.Get(kinds[i] + 10);
            if (*amount > 0) {
                *stat = i;
                return true;
            }
        }
    }
    return false;
}

}  // namespace

// 0x7101302f40
// -1 when the item isn't one of them.
// NON_MATCHING: the original tests the total before `single` (the operands of
// one `or`), and compares the first stat's amount with 1 instead of 0.
s32 Unk_1302f40(void* pokemon, u32 id) {
    const Unk_1302f40_Item item(id);
    const u64 values = reinterpret_cast<u64>(pokemon);
    const u32 efforts[6] = {
        Unk_764c30(values, 0), Unk_764c30(values, 1), Unk_764c30(values, 2),
        Unk_764c30(values, 3), Unk_764c30(values, 4), Unk_764c30(values, 5),
    };
    const u32 species = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
    u32 stat;
    s32 amount;
    if (!Unk_1302f40_Raises(item, &stat, &amount))
        return -1;
    // One that has a single HP doesn't take HP.
    const bool single = (stat == 0) & (species == 292);
    u32 total = 0;
    for (u32 effort : efforts)
        total += effort;
    if (total >= 510 || single)
        return 0;
    if (efforts[stat] >= 252)
        return 0;
    const u32 left = 510 - total;
    u32 count = 252 - efforts[stat];
    if (count > left)
        count = left;
    return static_cast<s32>(std::ceil(static_cast<f32>(count) / amount));
}
