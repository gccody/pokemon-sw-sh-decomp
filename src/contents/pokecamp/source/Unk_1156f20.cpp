// Scope: common
//
// An object of Pokemon Camp (vtable 0x710241af60) that hangs nodes of its own where two others
// are: one of each for its two functions, and five more of each in a row behind them. Placeholder
// names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_241b000.h"
#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);
// 0x71005d2010, 0x71005d2070: link a node to a parent and a child.
void Unk_5d2010(void* self, u64 parent, u64 child);
void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);

// The nodes (src/contents/pokecamp/source/Unk_11596b0.cpp, Unk_1159b90.cpp).
class Unk_241b000 : public Unk_2399590 {
public:
    using Function = void (Unk_241b000_Owner::*)(Unk_2399590_Arg* arg);

    Unk_241b000(Unk_241b000_Owner* owner, Function function);
    const Unk_239a418_Type* vf_type() override;

    u8 _290[0x28];
};
static_assert(sizeof(Unk_241b000) == 0x2b8, "Unk_241b000");
class Unk_241b0c0 : public Unk_2399590 {
public:
    Unk_241b0c0();
    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_241b0c0) == 0x290, "Unk_241b0c0");
template <>
Unk_241b0c0* Unk_New::Create<Unk_241b0c0>(Unk_239a418_Allocator* allocator);

// The first vector's references (src/unsorted/families/Unk_2771620_RefVector.cpp).
class Unk_1159160 : public Unk_239a418 {};
using Unk_1159160_Vector = std::vector<Unk_239a418_Ref2<Unk_1159160>,
                                       Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_1159160>>>;
extern template void Unk_1159160_Vector::__append(size_t);
// The second's (src/contents/pokecamp/source/Unk_1159160.cpp).
struct Unk_11593e0_Entry {
    Unk_11593e0_Entry() : field_0(nullptr), field_8(nullptr) {}

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
};
using Unk_11593e0_Vector = std::vector<Unk_11593e0_Entry, Unk_2771620_Allocator<Unk_11593e0_Entry>>;
extern template void Unk_11593e0_Vector::__append(size_t);

// Two nodes.
struct Unk_1156f20_Places {
    Unk_2399590* field_0;
    Unk_2399590* field_8;
};
struct Unk_1156f20_Nodes {
    Unk_239a418_Ref<Unk_2399590> field_0;
    Unk_239a418_Ref<Unk_2399590> field_8;
};

// A new node, flagged.
template <class T, class... Args>
inline Unk_239a418_Ref<Unk_2399590> Unk_1156f20_Make(Unk_239a418_Allocator* allocator,
                                                     Args&&... args) {
    T* node = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return Unk_239a418_Ref<Unk_2399590>(node);
}

// Links a node where another one is: between the two that one has, if it has them.
inline void Unk_1156f20_LinkAt(Unk_2399590* node, const Unk_2399590* place) {
    const Unk_239a418* parent = place->field_120.m_ptr;
    const Unk_239a418* child = place->field_128.m_ptr;
    Unk_5d2010(node, reinterpret_cast<u64>(parent != nullptr ? parent : place),
               reinterpret_cast<u64>(child != nullptr ? child : place));
}

class Unk_241af50 : public Unk_239a418 {
public:
    Unk_241af50(u64 a1, const Unk_1156f20_Places& places);
    ~Unk_241af50() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
    Unk_1156f20_Places field_68;
    Unk_239a418_Ref<Unk_2399590> field_78;
    Unk_239a418_Ref<Unk_2399590> field_80;
    Unk_1156f20_Nodes field_88[5];
    Unk_2778770 field_d8;
    Unk_1159160_Vector field_f0;
    Unk_11593e0_Vector field_120;
};
PKMN_OFFSET_ASSERT(Unk_241af50, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241af50, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241af50, field_120, 0x120);

// 0x7101156f20 (Shield 0x7101156f50)
Unk_241af50::Unk_241af50(u64 a1, const Unk_1156f20_Places& places)
    : field_60(a1),
      field_68(places),
      field_f0(Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_1159160>>(field_8)),
      field_120(Unk_2771620_Allocator<Unk_11593e0_Entry>(field_8)) {
    field_f0.resize(32);
    field_120.resize(32);
    Unk_239a418_Allocator* allocator = field_8;
    Unk_241b000_Owner* owner = reinterpret_cast<Unk_241b000_Owner*>(this);
    {
        Unk_239a418_Ref<Unk_2399590> node =
            Unk_1156f20_Make<Unk_241b000>(allocator, owner, &Unk_241b000_Owner::Unk_1157530);
        node.m_ptr->field_148.Lock();
        Unk_1156f20_LinkAt(node.m_ptr, places.field_0);
        node.m_ptr->field_148.Unlock();
        field_78 = std::move(node);
    }
    {
        Unk_239a418_Ref<Unk_2399590> node =
            Unk_1156f20_Make<Unk_241b000>(allocator, owner, &Unk_241b000_Owner::Unk_11575f0);
        node.m_ptr->field_148.Lock();
        Unk_1156f20_LinkAt(node.m_ptr, places.field_8);
        node.m_ptr->field_148.Unlock();
        field_80 = std::move(node);
    }
    Unk_2399590* before = nullptr;
    Unk_2399590* before2 = nullptr;
    for (int i = 0; i < 5; ++i) {
        Unk_239a418_Ref<Unk_2399590> node = Unk_1156f20_Make<Unk_241b0c0>(allocator);
        Unk_239a418_Ref<Unk_2399590> node2 = Unk_1156f20_Make<Unk_241b0c0>(allocator);
        node.m_ptr->field_148.Lock();
        Unk_1156f20_LinkAt(node.m_ptr, field_78.m_ptr);
        Unk_5d2070(node.m_ptr, before, nullptr);
        node.m_ptr->field_148.Unlock();
        node2.m_ptr->field_148.Lock();
        Unk_1156f20_LinkAt(node2.m_ptr, field_80.m_ptr);
        Unk_5d2070(node2.m_ptr, before2, nullptr);
        node2.m_ptr->field_148.Unlock();
        before = node.m_ptr;
        before2 = node2.m_ptr;
        field_88[i].field_0 = std::move(node);
        field_88[i].field_8 = std::move(node2);
    }
}
