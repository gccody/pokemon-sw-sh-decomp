// Scope: common
#include <types.h>

void* Unk_179cd10(u64 size);
struct Unk_1798750_node {
    Unk_1798750_node() : prev(this), next(this), field_10(nullptr) {}
    static void* operator new(decltype(sizeof(0)) size) noexcept { return Unk_179cd10(size); }

    Unk_1798750_node* prev;
    Unk_1798750_node* next;
    void* field_10;
};
struct Unk_1798750_Self {
    void* field_0;
    Unk_1798750_node* field_8;
    Unk_1798750_node* field_10;
};
// 0x7101798750
void Unk_1798750(Unk_1798750_Self* self, void* item) {
    Unk_1798750_node* node = new Unk_1798750_node;
    node->field_10 = item;
    Unk_1798750_node* last = node->prev;
    Unk_1798750_node* root = reinterpret_cast<Unk_1798750_node*>(&self->field_8);
    node->prev = root->prev;
    last->next = root;
    root->prev->next = node;
    root->prev = last;
}
