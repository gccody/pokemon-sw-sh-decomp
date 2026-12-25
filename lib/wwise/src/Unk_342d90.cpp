// Scope: common
#include <types.h>
extern s32 Unk_237e820;
void Unk_3047c0(s32, void*);
struct Unk_342d90_Node { Unk_342d90_Node* next; u64 field_8; void* field_10; };
struct Unk_342d90_Table {
    Unk_342d90_Node** items; u32 count; u32 capacity; u32 size;
    struct Unk_Iterator {
        Unk_342d90_Table* table; u32 index; Unk_342d90_Node* node;
        Unk_Iterator& operator++() {
            node = node->next;
            while (node == nullptr && ++index < table->count) node = table->items[index];
            return *this;
        }
        Unk_342d90_Node* operator*() { return node; }
        bool operator!=(const Unk_Iterator& o) const { return node != o.node; }
    };
    Unk_Iterator Unk_Begin() {
        Unk_Iterator it;
        it.table = this; it.index = 0;
        if (count != 0) {
            it.node = items[0];
            while (it.node == nullptr && ++it.index < count) it.node = items[it.index];
        } else it.node = nullptr;
        return it;
    }
    Unk_Iterator Unk_End() { Unk_Iterator it; it.node = nullptr; return it; }
    void Unk_RemoveAll() {
        for (u32 i = 0; i < count; ++i) {
            Unk_342d90_Node* node = items[i];
            while (node != nullptr) {
                Unk_342d90_Node* next = node->next;
                Unk_3047c0(Unk_237e820, node);
                node = next;
            }
            items[i] = nullptr;
        }
        size = 0;
    }
    void Unk_Term() {
        if (items != nullptr) {
            count = 0;
            Unk_3047c0(Unk_237e820, items);
            items = nullptr;
            capacity = 0;
        }
    }
};
struct Unk_342d90_T { u8 field_0[0xa8]; Unk_342d90_Table table; };
// 0x7100342d90
void Unk_342d90(void* a0) {
    Unk_342d90_T* self = static_cast<Unk_342d90_T*>(a0);
    for (Unk_342d90_Table::Unk_Iterator it = self->table.Unk_Begin(); it != self->table.Unk_End(); ++it) {
        Unk_3047c0(Unk_237e820, (*it)->field_10);
    }
    self->table.Unk_RemoveAll();
    self->table.Unk_Term();
}
