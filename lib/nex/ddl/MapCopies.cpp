// Scope: common
// NEX: copies of the two structures with dates, a map and a buffer whose lists
// lib/nex/ddl/MapLists.cpp reads.
#include <map>

#include <nn/nex/MemAllocator.h>

namespace nn {
namespace nex {
class qBuffer;
}
}  // namespace nn

struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* value);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
void* Unk_10a5230(void* tree, void* hint, void* parent, void* dummy, void* key);

// NEX's own map class over std::map: its copy constructor isn't forced inline, so
// the compiler puts it into the structures' copies last.
class Unk_CodeMap : public std::map<u8, u32, std::less<u8>, nn::nex::MemAllocator<std::pair<const u8, u32>>> {};
using Unk_CodeTree = std::__tree<std::__value_type<u8, u32>,
                                 std::__map_value_compare<u8, std::__value_type<u8, u32>, std::less<u8>>,
                                 nn::nex::MemAllocator<std::__value_type<u8, u32>>>;

namespace std {
// The executable's copy of the search, for another map.
template <>
template <>
inline Unk_CodeTree::__node_base_pointer& Unk_CodeTree::__find_equal<u8>(const_iterator hint, __parent_pointer& parent,
                                                                         __node_base_pointer& dummy, const u8& key) {
    return *static_cast<__node_base_pointer*>(
        Unk_10a5230(this, hint.__ptr_, &parent, &dummy, const_cast<u8*>(&key)));
}
}  // namespace std

// nn::nex::DateTime
class Unk_DateTime {
public:
    Unk_DateTime(const Unk_DateTime& other) {
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this), reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
    }

    u64 field_0;
};

class Unk_Buffer {
public:
    Unk_Buffer(const Unk_Buffer& other) {
        Unk_15cf230(reinterpret_cast<nn::nex::qBuffer*>(this), reinterpret_cast<const nn::nex::qBuffer&>(other));
    }

    alignas(8) u8 field_0[0x38];  // nn::nex::qBuffer
};

class Unk_23a29b0 {
public:
    Unk_23a29b0(const Unk_23a29b0& other)
        : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_28(other.field_28), field_30(other.field_30), field_34(other.field_34), field_38(other.field_38), field_40(other.field_40), field_58(other.field_58), field_90(other.field_90) {}
    virtual ~Unk_23a29b0();

    u8 field_8;
    u32 field_c;
    u8 field_10;
    Unk_DateTime field_18;
    Unk_DateTime field_20;
    Unk_DateTime field_28;
    u8 field_30;
    u32 field_34;
    u32 field_38;
    Unk_CodeMap field_40;
    Unk_Buffer field_58;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_90, 0x90);

class Unk_23a2990 : public Unk_23a29b0 {
public:
    Unk_23a2990(const Unk_23a2990& other);
    ~Unk_23a2990() override;
};
PKMN_SIZE_ASSERT(Unk_23a2990, 0x98);

class Unk_244ddc8 {
public:
    Unk_244ddc8(const Unk_244ddc8& other)
        : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_38(other.field_38) {}
    virtual ~Unk_244ddc8();

    u8 field_8;
    u32 field_c;
    Unk_DateTime field_10;
    Unk_DateTime field_18;
    Unk_CodeMap field_20;
    Unk_Buffer field_38;
};
PKMN_OFFSET_ASSERT(Unk_244ddc8, field_38, 0x38);

class Unk_244dd68 : public Unk_244ddc8 {
public:
    Unk_244dd68(const Unk_244dd68& other);
    ~Unk_244dd68() override;
};
PKMN_SIZE_ASSERT(Unk_244dd68, 0x70);

// 0x71015aa3c0
Unk_23a2990::Unk_23a2990(const Unk_23a2990& other) = default;

// 0x71015ad0e0
Unk_244dd68::Unk_244dd68(const Unk_244dd68& other) = default;
