// Scope: common
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

// The archive's file, and who hears of it.
class Unk_236d3d8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
// The archive (src/unsorted/Unk_c6cb00.cpp's), as it's copied into a map.
class Unk_23f49c8 {
public:
    virtual ~Unk_23f49c8();
    Unk_23f49c8(const Unk_23f49c8& other) = default;

    u64 field_8;
    Unk_23c1480 field_10;
    u64 field_120;
    Unk_239a418_Ref2<Unk_239a418> field_128;
    Unk_c6e010_Callable field_130;
};
PKMN_SIZE_ASSERT(Unk_23f49c8, 0x1b0);

struct Unk_c51280 {
    Unk_23f49c8* field_0;
};
using Unk_c4f500_Files = Unk_2771620_AlignedMap<u64, Unk_23f49c8, 16>;
using Unk_c4f500_Names =
    std::unordered_map<u64,
                       Unk_c51280,
                       std::hash<u64>,
                       std::equal_to<u64>,
                       Unk_2771620_Allocator<std::pair<const u64, Unk_c51280>>>;
struct Unk_c4f500_Self {
    u8 _0[0x48];
    Unk_c4f500_Files field_48[12];
    Unk_c4f500_Names field_468;
};
PKMN_OFFSET_ASSERT(Unk_c4f500_Self, field_468, 0x468);
struct Unk_c4f500_File {
    u8 _0[0x68];
    Unk_5cfaf0_Name field_68;
};

using Unk_c4f500_Node = std::__hash_node<std::__hash_value_type<u64, Unk_23f49c8>, void*>;
// 0x7100c50d20
template void Unk_2771620_Allocator<Unk_c4f500_Node>::construct(std::pair<const u64, Unk_23f49c8>*,
                                                                u64&,
                                                                const Unk_23f49c8&);
// 0x7100c50c10
template void Unk_c4f500_Files::__table::rehash(size_t);
// 0x7100c50eb0
template void Unk_c4f500_Files::__table::__rehash(size_t);

// Keeps an archive under its file's name, and its address with all the others'.
// 0x7100c4f500
void Unk_c4f500(Unk_c4f500_Self* self, const Unk_23f49c8& entry, s32 index) {
    s64 at = index;
    Unk_5cfaf0_Name name =
        reinterpret_cast<const Unk_c4f500_File*>(entry.field_10.field_8.m_ptr)->field_68;
    Unk_c4f500_Files& files = self->field_48[at];
    if (files.find(name.field_0) == files.end())
        files.emplace(name.field_0, entry);
    if (self->field_468.find(name.field_0) == self->field_468.end())
        self->field_468.emplace(name.field_0, Unk_c51280{&files.find(name.field_0)->second});
}
