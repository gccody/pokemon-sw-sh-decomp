// Scope: common
//
// The constructor of gflib3's part of the application (vtable 0x710239a068): its heaps, what runs
// the nodes, the controllers and three singletons. Placeholder names: rename once the classes are
// known.
#include <memory>

#include <nn/hid.h>
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_23994d8.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/registry/Unk_7be640.h"

namespace nn {
namespace hid {
void InitializeNpad();
}  // namespace hid
}  // namespace nn

// What the application starts with.
struct Unk_5df1f0_Param {
    Unk_239a418_Allocator* field_0;
    u64 field_8;  // the size of the first heap
    u64 field_10;
    u64 field_18;
    u64 field_20;  // the size of the second
    u64 field_28;  // the size of the threads' stacks
    bool field_30;
    s32 field_34;
    u64 field_38;
};
PKMN_SIZE_ASSERT(Unk_5df1f0_Param, 0x40);

class Unk_239a0f8;
extern Unk_239a0f8* Unk_27736e0;

// The heaps (0x71027736e0 points to them): made in the constructor below.
class Unk_239a0f8 : public Unk_236d228 {
public:
    Unk_239a0f8() : m_entries() { Unk_27736e0 = this; }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_239a0f8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_239a0f8, 0x48);

// Two entries, reached through a pointer beside it.
class Unk_239a128 {
public:
    struct Entry {
        Entry() : field_0(0), field_8(0x1fca056) {}

        u64 field_0;
        u64 field_8;
    };

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();

    Entry field_8[2];
};

// A block, given back to the allocator it's from.
struct Unk_239a068_Deleter {
    void operator()(u8* p) const { field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// Its functions are free functions elsewhere (0x71005dfd20 and on).
class Unk_239a068 {
public:
    explicit Unk_239a068(Unk_5df1f0_Param* param);

    virtual void vf0();
    virtual void vf1();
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

    Unk_5d0a40_Tls field_8;
    Unk_239a0f8 field_a0;
    Unk_239a418_Allocator* field_e8;
    std::unique_ptr<u8, Unk_239a068_Deleter> field_f0;
    u64 field_110;
    Unk_239a128 field_118;
    Unk_239a128* field_140;
    bool field_148;
    bool field_149;
    bool field_14a;
    bool field_14b;
    Unk_239a418_Ref<Unk_239a418> field_150;
    Unk_239a418_Ref<Unk_239a418> field_158;
    Unk_239a418_Ref<Unk_239a418> field_160;
};
PKMN_SIZE_ASSERT(Unk_239a068, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a068, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a068, field_118, 0x118);

// What the nodes are run with (src/gflib3/Unk_5d3890.h, whose heaps are declared as another class).
struct Unk_5d3890_Config {
    u64 field_0;
    bool field_8 = true;
};

class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// The singletons (src/gflib3/families/Unk_7c20.cpp).
class Unk_2399a38 : public Unk_236d378, public Unk_7c20_Interface {
public:
    Unk_2399a38();
    ~Unk_2399a38() override;
};
class Unk_23999e8 : public Unk_236d378, public Unk_7c20_Interface {
public:
    Unk_23999e8();
    ~Unk_23999e8() override;
};
class Unk_239a158 : public Unk_236d378, public Unk_7c20_Interface {
public:
    Unk_239a158();
    ~Unk_239a158() override;
};
extern template Unk_2399a38* Unk_New::Create<Unk_2399a38>(Unk_239a418_Allocator*);
extern template Unk_23999e8* Unk_New::Create<Unk_23999e8>(Unk_239a418_Allocator*);
extern template Unk_239a158* Unk_New::Create<Unk_239a158>(Unk_239a418_Allocator*);

// Destroys a singleton and gives its memory back.
struct Unk_5df1f0_Deleter {
    template <class T>
    void operator()(T* p) const {
        Unk_239a418_Allocator* allocator = p->field_8;
        u64 arg1 = p->field_10;
        u64 arg2 = p->field_18;
        u64 arg3 = p->field_20;
        p->~T();
        allocator->vf3(arg1, arg2, arg3);
    }
};
template <class T>
using Unk_5df1f0_Unique = std::unique_ptr<T, Unk_5df1f0_Deleter>;
extern Unk_5df1f0_Unique<Unk_2399a38> Unk_2777128;
extern Unk_5df1f0_Unique<Unk_23999e8> Unk_2773fd8;
extern Unk_5df1f0_Unique<Unk_239a158> Unk_27736a8;

void Unk_5cf920(uintptr_t value);
void Unk_5d12a0_set(s32 value0, u64 value1);
Unk_239f910_Base* Unk_65d6f0();
void* Unk_5d41f0(const Unk_5d3890_Config& config);
void Unk_5cf9c0(Unk_7c20_Interface* object);

// Makes one of the heaps.
inline void Unk_5df1f0_Make(Unk_7be720_Entry& record, const u64& size) {
    Unk_239f910_Base* resource = Unk_65d6f0();
    record.field_8 = resource;
    record.field_18 = size;
    record.field_10 = resource->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    record.field_0 =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
}

// 0x71005df1f0
Unk_239a068::Unk_239a068(Unk_5df1f0_Param* param)
    : field_8(nullptr),
      field_e8(param->field_0),
      field_110(param->field_10 + param->field_18),
      field_140(&field_118),
      field_148(false),
      field_149(false),
      field_14a(false),
      field_14b(param->field_30) {
    Unk_5cf920(reinterpret_cast<uintptr_t>(&field_8));
    Unk_5d12a0_set(param->field_34, param->field_38);
    Unk_5df1f0_Make(Unk_27736e0->m_entries[0], param->field_8);
    Unk_5df1f0_Make(Unk_27736e0->m_entries[1], param->field_20);
    {
        Unk_5d3890_Config config;
        config.field_0 = param->field_28;
        Unk_5d41f0(config);
    }
    Unk_2777128.reset(Unk_New().Create<Unk_2399a38>(field_e8));
    Unk_5cf9c0(Unk_2777128.get());
    if (param->field_30) {
        nn::hid::InitializeNpad();
        const u32 ids[2] = {0, 0x20};
        nn::hid::SetSupportedNpadIdType(ids, 2);
        nn::hid::SetSupportedNpadStyleSet({7});
    }
    Unk_2773fd8.reset(Unk_New().Create<Unk_23999e8>(field_e8));
    Unk_5cf9c0(Unk_2773fd8.get());
    Unk_27736a8.reset(Unk_New().Create<Unk_239a158>(field_e8));
    Unk_5cf9c0(Unk_27736a8.get());
}
