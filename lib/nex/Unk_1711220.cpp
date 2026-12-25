// Scope: common
#include <types.h>
void Unk_15b9390(u64);
// NEX's list (libc++'s std::list with its allocator), as far as it's used here.
struct Unk_15b9390_Links {
    Unk_15b9390_Links* field_0;
    Unk_15b9390_Links* field_8;
};
template <class T>
struct Unk_15b9390_Node : Unk_15b9390_Links {
    T field_10;
};
template <class T>
struct Unk_15b9390_List {
    Unk_15b9390_Links field_0;
    u64 field_10;

    ~Unk_15b9390_List() { Unk_RemoveAll(); }
    void Unk_RemoveAll() {
        if (field_10 != 0) {
            Unk_15b9390_Links* it = field_0.field_8;
            Unk_15b9390_Links* end = &field_0;
            Unk_15b9390_Links* last = end->field_0;
            Unk_15b9390_Links* next = last->field_8;
            Unk_15b9390_Links* previous = it->field_0;
            previous->field_8 = next;
            last->field_8->field_0 = previous;
            field_10 = 0;
            while (it != end) {
                Unk_15b9390_Node<T>* node = static_cast<Unk_15b9390_Node<T>*>(it);
                it = it->field_8;
                T* value = &node->field_10;
                value->~T();
                Unk_15b9390(reinterpret_cast<u64>(node));
            }
        }
    }
};

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace pia { namespace mesh { struct ProcessHostMigrationJob; } } }
struct Unk_1711220_Self_118;
struct Unk_1711220_Self_170;
struct Unk_1711220_Self_200;
struct Unk_1711220_Item {
    virtual ~Unk_1711220_Item();
};
struct Unk_245e498 {
    virtual ~Unk_245e498();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    Unk_245e498() {}
    u8 _8[0x110];
    Unk_1711220_Self_118* field_118;
    u8 field_120[0x50];
    Unk_15b9390_List<Unk_1711220_Item>* field_170;
    u8 _178[0x88];
    Unk_1711220_Self_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_245e498, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245e498, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245e498, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_245e498, field_200, 0x200);
struct Unk_1711220_Self_118 {
    virtual void vf0();
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1711220_Self_118, field_14, 0x14);
struct Unk_1711220_Self_170_0_8;
struct Unk_1711220_Self_170_0 {
    u64 _0[0x1];
    Unk_1711220_Self_170_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1711220_Self_170_0, field_8, 0x8);
struct Unk_1711220_Self_170_0_8 {
    Unk_1711220_Self_170_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1711220_Self_170_0_8, field_0, 0x0);
struct Unk_1711220_Self_170_10 {
    virtual void vf0();
};
struct Unk_1711220_Self_200 {
    virtual void vf0();
};
struct Unk_1711220_Self_170 {
    Unk_1711220_Self_170_0* field_0;
    Unk_1711220_Self_170* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1711220_Self_170, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1711220_Self_170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1711220_Self_170, field_10, 0x10);
struct nn::pia::mesh::ProcessHostMigrationJob {
    ~ProcessHostMigrationJob();
};
void Unk_15c90e0(void*);
void Unk_1716390(void*);
void Unk_16c7ef0(void*, u64);
void Unk_1655170_update(u64);
extern void* Unk_27fb310;

// 0x7101711220
Unk_245e498::~Unk_245e498() {
    Unk_1711220_Self_118* p0;
    Unk_1711220_Self_118* p1;
    Unk_1711220_Self_118* p2;
    Unk_1711220_Self_170* p3;
    Unk_1711220_Self_170_0* p4;
    Unk_1711220_Self_170* p5;
    Unk_1711220_Self_170_0_8* p6;
    Unk_1711220_Self_170_0* p7;
    Unk_1711220_Self_170* p8;
    Unk_1711220_Self_170* p9;
    Unk_1711220_Self_170* p10;
    Unk_1711220_Self_170* p11;
    Unk_1711220_Self_170_0* p12;
    Unk_1711220_Self_170* p13;
    Unk_1711220_Self_170_0_8* p14;
    Unk_1711220_Self_170_0* p15;
    Unk_1711220_Self_170* p16;
    Unk_1711220_Self_170* p17;
    Unk_1711220_Self_200* p18;
    Unk_1711220_Self_200* p19;
    new (this) Unk_245e498;
    p0 = field_118;
    if (p0 != nullptr) {
        if (p0->field_14 == 1) {
            Unk_15c90e0(p0);
            p1 = field_118;
            if (p1 == nullptr) {
                label0:;
                field_118 = nullptr;
                goto label1;
            }
            p2 = p1;
        } else {
            p2 = p0;
        }
        p2->vf0();
        Unk_1716390(p2);
        goto label0;
    }
    label1:;
    if (field_170 != nullptr) {
        field_170->Unk_RemoveAll();
        if (Unk_15b9390_List<Unk_1711220_Item>* list = field_170) {
            list->~Unk_15b9390_List();
            Unk_1716390(list);
        }
        field_170 = nullptr;
    }
    p18 = field_200;
    if (p18 != nullptr) {
        Unk_16c7ef0(Unk_27fb310, reinterpret_cast<u64>(p18));
        p19 = field_200;
        if (p19 != nullptr) {
            p19->vf0();
            Unk_1716390(p19);
        }
        field_200 = nullptr;
    }
    Unk_1655170_update(reinterpret_cast<u64>(field_120));
    reinterpret_cast<nn::pia::mesh::ProcessHostMigrationJob*>(this)->~ProcessHostMigrationJob();
}
