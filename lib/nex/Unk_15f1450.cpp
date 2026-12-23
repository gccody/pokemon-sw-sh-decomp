// Scope: common
#include <types.h>

struct Unk_15f1450_Node;
struct Unk_15f1450_Iterator {
    Unk_15f1450_Iterator(Unk_15f1450_Node* node) : m_node(node) {}
    Unk_15f1450_Iterator(const Unk_15f1450_Iterator& other) : m_node(other.m_node) {}
    Unk_15f1450_Node* m_node;
};
class Unk_15f1450_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_15f1450_Iterator vf5(Unk_15f1450_Iterator it);

    u8 _8[8];
    Unk_15f1450_Node* field_10;
    u8 _18[8];
    Unk_15f1450_Node* field_20;
};

// 0x71015f1450
void Unk_15f1450(Unk_15f1450_Self* self) {
    Unk_15f1450_Iterator it = self->field_10;
    while (it.m_node != self->field_20) {
        it = self->vf5(it);
    }
}
