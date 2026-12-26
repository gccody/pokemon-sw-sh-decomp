// Scope: common
//
// The constructor of a pokecamp node on gflib3's abstract node (Unk_2418d68,
// vtable 0x7102418d78) over an object it was made with: it hangs from it a node
// that runs a callable (Unk_2399928), bound to one of its member functions. The
// vtable and the type getter are Unk_111a6b0.cpp's, which needs its type getters
// declared otherwise. Placeholder names: rename once the classes are known.
#include <utility>

#include "gflib3/Unk_2399928.h"

// What the node is made with: a gflib3 object whose +0x48 interface gives
// the reference the node it hangs keeps. It keeps a stack of entries
// (0x7100672950 gives the top one's state, 0x7100672980 the top one).
class Unk_672950_Object : public Unk_239a418_Base, public Unk_239a458 {};

s32 Unk_672950(Unk_672950_Object* object);
Unk_239a418_Ref<Unk_239a418> Unk_672980(u64 object);

// The top entry of the object: slot 15 of its vtable.
class Unk_672980_Entry : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};

class Unk_2418d68 : public Unk_2399708 {
public:
    explicit Unk_2418d68(Unk_672950_Object* object);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    void Unk_111a5e0(Unk_2399590_Arg* arg);

    Unk_672950_Object* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_2418d68, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(Unk_2418d68, 0x2a8);

// 0x710111a430; the callable's functions are 0x710111aa70 to 0x710111aac0
Unk_2418d68::Unk_2418d68(Unk_672950_Object* object) : field_2a0(object) {
    Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, object, true));
    node.m_ptr->field_2a0 =
        Unk_Bound<Unk_2418d68, Unk_2399590_Arg*>{this, &Unk_2418d68::Unk_111a5e0};
    Unk_5d1ea0(std::move(reinterpret_cast<Unk_239a418_Ref<Unk_2399590>&>(node)));
}

// 0x710111a5e0: when the object's top entry is in state 2, runs its slot 15.
void Unk_2418d68::Unk_111a5e0(Unk_2399590_Arg*) {
    Unk_672950_Object* object = field_2a0;
    if (Unk_672950(object) == 2) {
        Unk_239a418_Ref<Unk_239a418> entry = Unk_672980(reinterpret_cast<u64>(object));
        if (entry.m_ptr != nullptr)
            static_cast<Unk_672980_Entry*>(entry.m_ptr)->vf15();
    }
}
