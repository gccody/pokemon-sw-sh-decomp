// Scope: common
//
// Three of the views' nodes, found by their types. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_eb19e0.h"

class Unk_23f3940 : public Unk_23f2df0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f2df0::Unk_GetType());
        return &type;
    }
};
class Unk_23f3a40 : public Unk_23f2df0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f2df0::Unk_GetType());
        return &type;
    }
};
#pragma GCC visibility push(hidden)
void Unk_e6f340(void*, void*);
void Unk_e6f400_update();
void Unk_e6f410_update();
void Unk_e6f420_update();
void Unk_e6f520(void*, void*);
void Unk_e6f5e0_update();
void Unk_e6f5f0_update();
void Unk_e6f600_update();
void Unk_e6f700(void*, void*);
void Unk_e6f7c0_update();
void Unk_e6f7d0_update();
void Unk_e6f7e0_update();
#pragma GCC visibility pop

struct Unk_e6ece0_Nodes {
    u8 _0[0x8];
    Unk_23f3840* field_8;
    Unk_23f3940* field_10;
    Unk_23f3a40* field_18;
};

// 0x7100e6ece0
void Unk_e6ece0(void* a0) {
    Unk_e6ece0_Nodes* self = static_cast<Unk_e6ece0_Nodes*>(a0);
    {
        Unk_eb19e0_Nodes* nodes = Unk_24ba5a8->field_80;
        Unk_eb19e0_Test test;
        test.Unk_Take(Unk_e6f340, Unk_e6f400_update, Unk_e6f410_update, Unk_e6f420_update);
        self->field_8 = Unk_NodeAs<Unk_23f3840>(
            Unk_239a418_Ref<Unk_eb19e0_Nodes>(nodes).m_ptr->Unk_eb19e0(test));
    }
    {
        Unk_eb19e0_Nodes* nodes = Unk_24ba5a8->field_80;
        Unk_eb19e0_Test test;
        test.Unk_Take(Unk_e6f520, Unk_e6f5e0_update, Unk_e6f5f0_update, Unk_e6f600_update);
        self->field_10 = Unk_NodeAs<Unk_23f3940>(
            Unk_239a418_Ref<Unk_eb19e0_Nodes>(nodes).m_ptr->Unk_eb19e0(test));
    }
    {
        Unk_eb19e0_Nodes* nodes = Unk_24ba5a8->field_80;
        Unk_eb19e0_Test test;
        test.Unk_Take(Unk_e6f700, Unk_e6f7c0_update, Unk_e6f7d0_update, Unk_e6f7e0_update);
        self->field_18 = Unk_NodeAs<Unk_23f3a40>(
            Unk_239a418_Ref<Unk_eb19e0_Nodes>(nodes).m_ptr->Unk_eb19e0(test));
    }
}
