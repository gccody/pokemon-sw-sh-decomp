// Scope: common
// A class on Unk_239b8d8 (vtable 0x710239c110): a vector of references, a light event and a node
// it links where another one is. Its vf17 is in src/unsorted/virtual/Unk_5f9d30.cpp. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239b8d8.h"
#include "unsorted/Unk_2771620.h"

// The node, 0x2e8 bytes. 0x710060bb40 is its constructor.
class Unk_239c310 : public Unk_2399708 {
public:
    Unk_239c310(Unk_239a458* arg, bool flag);
    ~Unk_239c310() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    u8 _2a0[0x48];
};
PKMN_SIZE_ASSERT(Unk_239c310, 0x2e8);

class Unk_239c100 : public Unk_239b8d8 {
public:
    Unk_239c100(const Unk_5cfaf0_Name& name, u32 arg);
    ~Unk_239c100() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;
    void vf16() override;
    virtual void vf17();

    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_210;
    u32 field_240;
    Unk_2399590_LightEvent field_244;
    u64 field_250 = 0;
    u32 field_258;
    Unk_239a418_Ref<Unk_239c310> field_260;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_SIZE_ASSERT(Unk_239c100, 0x268);

// 0x71005d2010: links a node to its parent and its child.
void Unk_5d2010(void* self, u64 parent, u64 child);

// 0x7100608fa0
Unk_239c100::Unk_239c100(const Unk_5cfaf0_Name& name, u32 arg) : Unk_239b8d8(name), field_258(arg) {
    field_260 =
        Unk_239a418_Ref<Unk_239c310>(Unk_NewNode().Create<Unk_239c310>(field_8, this, true));
    Unk_239c310* node = field_260.m_ptr;
    node->field_148.Lock();
    Unk_2399590* place = reinterpret_cast<Unk_2399590*>(field_70.m_ptr);
    Unk_2399590* parent = static_cast<Unk_2399590*>(place->field_120.m_ptr);
    Unk_2399590* child = static_cast<Unk_2399590*>(place->field_128.m_ptr);
    Unk_5d2010(node, reinterpret_cast<u64>(parent != nullptr ? parent : place),
               reinterpret_cast<u64>(child != nullptr ? child : place));
    node->field_148.Unlock();
}
