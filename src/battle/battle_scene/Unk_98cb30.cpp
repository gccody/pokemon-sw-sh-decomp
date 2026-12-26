// Scope: common
//
// Shows or hides two of a model's parts on each of its sides, as they're used. Placeholder names:
// rename once the classes are known.
#include <new>

#include "gflib3/Unk_239a418.h"

class Unk_b33500_Self : public Unk_239a418 {};
void Unk_b33870(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> owner, void* f);
void Unk_98cdc0(void* self, bool value);

// The callables' parts that are called (vtables 0x71023c2940 and 0x71023c2988): each shows a part
// of one kind on either side.
class __attribute__((visibility("hidden"))) Unk_23c2930 {
public:
    Unk_23c2930(const bool* first, const bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c2930();
    virtual Unk_23c2930* vf2();
    virtual void vf3(Unk_23c2930* p);
    virtual void vf4();
    virtual void vf5();

    const bool* field_8;
    const bool* field_10;
};
class __attribute__((visibility("hidden"))) Unk_23c2978 {
public:
    Unk_23c2978(const bool* first, const bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c2978();
    virtual Unk_23c2978* vf2();
    virtual void vf3(Unk_23c2978* p);
    virtual void vf4();
    virtual void vf5();

    const bool* field_8;
    const bool* field_10;
};

// A std::function of one.
template <class T>
struct Unk_98cb30_Function {
    Unk_98cb30_Function(const bool* first, const bool* second) : m_function(nullptr) {
        m_function = new (m_storage) T(first, second);
    }
    ~Unk_98cb30_Function() {
        // (Compared as std::function's destructor does.)
        if (static_cast<void*>(m_function) == static_cast<void*>(m_storage))
            m_function->vf4();
        else if (m_function != nullptr)
            m_function->vf5();
    }
    alignas(16) u8 m_storage[0x20];

    T* m_function;
};
template <class T>
inline void* Unk_98cb30_Address(const Unk_98cb30_Function<T>& f) {
    return const_cast<Unk_98cb30_Function<T>*>(&f);
}

struct Unk_98cb30_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_b33500_Self> field_528;
};
PKMN_OFFSET_ASSERT(Unk_98cb30_Scene, field_528, 0x528);

class Unk_23c2640 {
public:
    virtual ~Unk_23c2640();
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual bool vf54(u32 side);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63(u32 side);
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();

    u8 _8[0x3b0 - 0x8];
    Unk_98cb30_Scene* field_3b0;
    u8 _3b8[0x4a8 - 0x3b8];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
    s32 field_4b0;
    u8 _4b4[0x4f9 - 0x4b4];
    bool field_4f9;
    u8 field_4fa;
};
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4f9, 0x4f9);

// What is shown on a side.
inline void Unk_98cb30_Get(Unk_23c2640* self, u32 side, bool& first, bool& second) {
    if (self->vf54(side) && self->vf63(side)) {
        first = true;
        if (self->field_4f9)
            second = true;
    }
}

// 0x710098cb30
void Unk_23c2640::vf64() {
    if (!vf50())
        return;
    bool first0 = false;
    bool first1 = false;
    Unk_98cb30_Get(this, 0, first0, first1);
    bool second0 = false;
    bool second1 = false;
    Unk_98cb30_Get(this, 1, second0, second1);
    {
        Unk_239a418_Ref<Unk_b33500_Self> system = field_3b0->field_528;
        Unk_b33870(system.m_ptr, field_4a8,
                   Unk_98cb30_Address(Unk_98cb30_Function<Unk_23c2930>(&first0, &second0)));
    }
    {
        Unk_239a418_Ref<Unk_b33500_Self> system = field_3b0->field_528;
        Unk_b33870(system.m_ptr, field_4a8,
                   Unk_98cb30_Address(Unk_98cb30_Function<Unk_23c2978>(&first1, &second1)));
    }
    if (field_4b0 == 2) {
        const bool shown = vf54(0);
        if (shown != (field_4fa != 0))
            Unk_98cdc0(this, shown);
    }
}
