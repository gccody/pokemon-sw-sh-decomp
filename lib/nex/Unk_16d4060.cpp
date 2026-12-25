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
namespace nn { namespace nex { struct String; } }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct Unk_16d4060_Self_8;
struct Unk_16d4060_Self_10;
struct Unk_16d4060_Self_18;
struct Unk_16d4060_Self_20;
struct Unk_16d4060_Self_48;
struct Unk_16d4060_Self_50;
struct Unk_16d4060_Item {
    virtual ~Unk_16d4060_Item();
};
struct Unk_245cfa8 {
    virtual ~Unk_245cfa8();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    Unk_245cfa8() {}
    Unk_15b9390_List<Unk_16d4060_Item>* field_8;
    Unk_16d4060_Self_10* field_10;
    Unk_16d4060_Self_18* field_18;
    Unk_16d4060_Self_20* field_20;
    u8 field_28[0x10];
    u64 field_38;
    u64 field_40;
    Unk_16d4060_Self_48* field_48;
    Unk_16d4060_Self_50* field_50;
    u8 field_58[0x40];
    u8 field_98[0x8];
    nn::pia::common::Unk_16580b0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x14];
    s32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_c4, 0xc4);
struct Unk_16d4060_Self_8_0_8;
struct Unk_16d4060_Self_8_0 {
    u64 _0[0x1];
    Unk_16d4060_Self_8_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_8_0, field_8, 0x8);
struct Unk_16d4060_Self_8_0_8 {
    Unk_16d4060_Self_8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_8_0_8, field_0, 0x0);
struct Unk_16d4060_Self_8_10 {
    virtual void vf0();
};
struct Unk_16d4060_Self_10 {
    virtual void vf0();
};
struct Unk_16d4060_Self_18 {
    virtual void vf0();
};
struct Unk_16d4060_Self_20 {
    virtual void vf0();
};
struct Unk_16d4060_Self_50 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_50, field_10, 0x10);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_16d4060_Self_48 {
    virtual void vf0();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_16d4060_Self_8 {
    Unk_16d4060_Self_8_0* field_0;
    Unk_15b9390_List<Unk_16d4060_Item>* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d4060_Self_8, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_1716390(void*);
void Unk_15de580(u64);

// 0x71016d4060
Unk_245cfa8::~Unk_245cfa8() {
    Unk_16d4060_Self_8* p0;
    Unk_16d4060_Self_8_0* p1;
    Unk_16d4060_Self_8* p2;
    Unk_16d4060_Self_8_0_8* p3;
    Unk_16d4060_Self_8_0* p4;
    Unk_16d4060_Self_8* p5;
    Unk_16d4060_Self_8* p6;
    Unk_16d4060_Self_8* p7;
    Unk_16d4060_Self_8* p8;
    Unk_16d4060_Self_8_0* p9;
    Unk_16d4060_Self_8* p10;
    Unk_16d4060_Self_8_0_8* p11;
    Unk_16d4060_Self_8_0* p12;
    Unk_16d4060_Self_8* p13;
    Unk_16d4060_Self_8* p14;
    Unk_16d4060_Self_10* p15;
    Unk_16d4060_Self_18* p16;
    Unk_16d4060_Self_20* p17;
    Unk_16d4060_Self_50* p18;
    Unk_16d4060_Self_48* p19;
    nn::pia::common::Unk_16580b0* p20;
    nn::pia::common::Unk_16580b0* p21;
    nn::pia::common::Unk_16580b0* p22;
    new (this) Unk_245cfa8;
    field_38 = 0;
    field_40 = 0;
    if (field_8 != nullptr) {
        field_8->Unk_RemoveAll();
        if (Unk_15b9390_List<Unk_16d4060_Item>* list = field_8) {
            list->~Unk_15b9390_List();
            Unk_1716390(list);
        }
        field_8 = nullptr;
    }
    p15 = field_10;
    if (p15 != nullptr) {
        p15->vf0();
        Unk_1716390(p15);
        field_10 = nullptr;
    }
    p16 = field_18;
    if (p16 != nullptr) {
        p16->vf0();
        Unk_1716390(p16);
        field_18 = nullptr;
    }
    p17 = field_20;
    if (p17 != nullptr) {
        p17->vf0();
        Unk_1716390(p17);
        field_20 = nullptr;
    }
    p18 = field_50;
    if (p18 != nullptr) {
        new (reinterpret_cast<u8*>(p18) + 0x10) Unk_23a2630;
        reinterpret_cast<nn::nex::String*>(p18->field_10)->Unk_15bc310();
        Unk_1716390(p18);
        field_50 = nullptr;
    }
    p19 = field_48;
    if (p19 != nullptr) {
        p19->vf0();
        Unk_1716390(p19);
        field_48 = nullptr;
    }
    p20 = field_a0;
    p21 = p20;
    while (p21 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_98)) {
        p22 = p21->field_8;
        p21->field_0 = 0;
        p21->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_b0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_b0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_c4 + reinterpret_cast<u64>(p21)));
        p21 = p22;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_98)->Unk_16580b0_init();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_58)->~Unk_1652c70();
    Unk_15de580(reinterpret_cast<u64>(field_28));
}
