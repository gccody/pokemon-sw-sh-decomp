// Scope: common
#include <types.h>
#include <map>
#include <new>
#include <types.h>
struct Unk_15d4b50_Node;
struct Unk_15d4b90_Node;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct String; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_15caae0_Self_48;
struct Unk_244f960 {
    virtual ~Unk_244f960();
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
    Unk_244f960() {}
    u8 _8[0x8];
    u8 field_10[0x30];
    u64 field_40;
    Unk_15caae0_Self_48* field_48;
    void* field_50;
    u8 _58[0x8];
    u8 field_60[0x8];
    void* field_68;
    u8 _70[0x18];
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_244f960, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f960, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244f960, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244f960, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244f960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244f960, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244f960, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_244f960, field_90, 0x90);
struct Unk_15caae0_Self_48 {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15caae0_Self_48, field_28, 0x28);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_15bbc10 {
    u64 _0[0x3];
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244fd40 {
    virtual ~Unk_244fd40();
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
    Unk_244fd40() {}
};
void Unk_15bbbe0(Unk_15bbc10*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15b9390(void*);
void Unk_15d4b50(void*, Unk_15d4b50_Node*);
void Unk_15d4b90(void*, Unk_15d4b90_Node*);
extern u8 Unk_27f3738;

// 0x71015caae0
Unk_244f960::~Unk_244f960() {
    new (this) Unk_244f960;
    if (Unk_27f3738 == 0) {
        Unk_15bbc10 l0;
        Unk_15bbbe0(&l0);
        Unk_15caae0_Self_48* p0 = field_48;
        Unk_15caae0_Self_48* p1 = p0;
        while (static_cast<void*>(reinterpret_cast<Unk_15caae0_Self_48*>(&field_50)) != p1) {
            Unk_15caae0_Self_48* p2 = reinterpret_cast<Unk_15caae0_Self_48*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
            Unk_15caae0_Self_48* p3 = p2;
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(p1->field_28), 4, l0, true);
            p1 = p3;
        }
    }
    u64 v0 = field_88;
    if (v0 != 0) {
        field_90 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_15d4b50(field_60, static_cast<Unk_15d4b50_Node*>(field_68));
    Unk_15d4b90(&field_48, static_cast<Unk_15d4b90_Node*>(field_50));
    new (this) Unk_244fd40;
    if (field_40 != 0) {
        field_40 = 0;
    }
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_10)->Unk_15bc310();
    new (this) Unk_244dc08;
}
