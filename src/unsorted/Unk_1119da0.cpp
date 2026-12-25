// Scope: common
// Unk_2418c98 (vtable 0x7102418ca8), a class on gflib3's Unk_23a0820: two
// references of its own (+0x128, the Unk_2418d68 its constructor makes with
// it, src/unsorted/Unk_111a430.cpp, and +0x130). Its destructor is its key
// function: its vtables, its D0 and its destructor thunks are this TU's.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23a0820.h"

struct Unk_5d1b50;
class Unk_672950_Object;
void Unk_5d1b50_set(Unk_5d1b50* self);

// The two nodes it makes (src/unsorted/Unk_111a430.cpp, src/unsorted/
// Unk_111aae0.cpp), as far as they're used here.
class Unk_1119da0_Node : public Unk_239a418 {
public:
    u8 _60[0x130 - 0x60];
    u64 field_130;
    u8 _138[0x290 - 0x138];
};
PKMN_OFFSET_ASSERT(Unk_1119da0_Node, field_130, 0x130);

class Unk_2418d68 : public Unk_1119da0_Node {
public:
    explicit Unk_2418d68(Unk_672950_Object* object);

    u8 _290[0x2a8 - 0x290];
};
PKMN_SIZE_ASSERT(Unk_2418d68, 0x2a8);

class Unk_2418e28 : public Unk_1119da0_Node {};
template <>
Unk_2418e28* Unk_New::Create<Unk_2418e28>(Unk_239a418_Allocator* allocator);

// A new node, with its constructor's last step done.
template <class T>
inline Unk_239a418_Ref<Unk_1119da0_Node> Unk_1119da0_Made(T* node) {
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return Unk_239a418_Ref<Unk_1119da0_Node>(node);
}

// claims Unk_2418c98
class Unk_2418c98 : public Unk_23a0820 {
public:
    Unk_2418c98(u64 a0, void* allocator);
    // The key function.
    ~Unk_2418c98() override;

    u64 field_120;
    Unk_239a418_Ref<Unk_1119da0_Node> field_128;
    Unk_239a418_Ref<Unk_1119da0_Node> field_130;
};
PKMN_SIZE_ASSERT(Unk_2418c98, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_130, 0x130);

// 0x7101119da0
Unk_2418c98::Unk_2418c98(u64 a0, void* a1) : field_120(a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_128 = Unk_1119da0_Made(
        Unk_New().Create<Unk_2418d68>(allocator, reinterpret_cast<Unk_672950_Object*>(this)));
    field_130 = Unk_1119da0_Made(Unk_New().Create<Unk_2418e28>(allocator));
    field_128.m_ptr->field_130 |= 2;
    field_130.m_ptr->field_130 |= 2;
}

// 0x710111a190; its D0 is 0x710111a200 (the family's operator delete is
// empty), its thunks 0x710111a270/0x710111a2e0 (+0x48) and
// 0x710111a350/0x710111a3c0 (+0x50).
Unk_2418c98::~Unk_2418c98() {}
