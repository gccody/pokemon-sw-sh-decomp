// Scope: common
// Unk_23f3138 (vtable 0x71023f3148, on Unk_23f4318): its constructor and destructor, and those of
// the objects it owns, which are made with the app's owner of the views. Placeholder names: rename
// once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

using Unk_e6a300_Ref = Unk_239a418_Ref2<Unk_239a418>;

// The objects: each has the allocator and the owner, and a reference it finds itself.
class Unk_23f3550 final {
public:
    Unk_23f3550(u64 allocator, void* owner);
    virtual ~Unk_23f3550();

    u64 field_8;
    Unk_e6a300_Ref field_10;
    u64 field_18;
    Unk_e6a300_Ref field_20;
    u8 _28[0x150 - 0x28];
};
PKMN_SIZE_ASSERT(Unk_23f3550, 0x150);

class Unk_23f3010 final {
public:
    Unk_23f3010(u64 allocator, void* owner);
    virtual ~Unk_23f3010();

    u64 field_8;
    Unk_e6a300_Ref field_10;
    Unk_e6a300_Ref field_18;
    Unk_e6a300_Ref field_20;
    void* field_28 = nullptr;
    Unk_e6a300_Ref field_30;
    Unk_e6a300_Ref field_38;
    Unk_e6a300_Ref field_40;
    Unk_e6a300_Ref field_48;
    Unk_e6a300_Ref field_50;
    Unk_e6a300_Ref field_58;
    Unk_e6a300_Ref field_60;
    Unk_e6a300_Ref field_68;
    u32 field_70 = 0x1010000;
};
PKMN_SIZE_ASSERT(Unk_23f3010, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_70, 0x70);

class Unk_23f34f0 final {
public:
    Unk_23f34f0(u64 allocator, void* owner);
    virtual ~Unk_23f34f0();

    u64 field_8;
    Unk_e6a300_Ref field_10;
    Unk_e6a300_Ref field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_23f34f0, 0x28);

class Unk_23f3510 final {
public:
    explicit Unk_23f3510(void* owner);
    virtual ~Unk_23f3510();

    Unk_e6a300_Ref field_8;
    Unk_e6a300_Ref field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_23f3510, 0x20);

class Unk_23f2ef0 final {
public:
    Unk_23f2ef0(u64 allocator, void* owner);
    virtual ~Unk_23f2ef0();

    u64 field_8;
    Unk_e6a300_Ref field_10;
    Unk_e6a300_Ref field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_23f2ef0, 0x28);

class Unk_23f3530 final {
public:
    Unk_23f3530(u64 allocator, void* owner);
    virtual ~Unk_23f3530();

    u64 field_8;
    Unk_e6a300_Ref field_10;
    Unk_e6a300_Ref field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_23f3530, 0x28);

class Unk_23f3670 final {
public:
    explicit Unk_23f3670(u64 allocator);
    virtual ~Unk_23f3670();

    u8 _8[0x20];
};
PKMN_SIZE_ASSERT(Unk_23f3670, 0x28);

class Unk_23f34d0 {
public:
    virtual ~Unk_23f34d0();

    u32 field_8 = 0;
};

// The app, whose views' owner is at +0x548.
struct Unk_e6a300_App {
    u8 _0[0x548];
    Unk_239a418_Ref<Unk_239a418> field_548;
};
PKMN_OFFSET_ASSERT(Unk_e6a300_App, field_548, 0x548);

// What Unk_23f3010 gets the address of.
struct Unk_e6a300_State {
    void* field_0[16];
    Unk_23f34d0 field_80;
};

class Unk_23f3138 : public Unk_23f4318 {
public:
    explicit Unk_23f3138(void* app);
    ~Unk_23f3138() override;
    const Unk_239a418_Type* vf_type() override;

    template <class T>
    using Pointer = std::unique_ptr<T, Unk_23f4660_Deleter>;

    // Makes one with this object's allocator current, and a reference to the owner of its own.
    template <class T>
    static Pointer<T> Unk_Make(Unk_239a418_Allocator* allocator, Unk_239a418* owner) {
        void* p = allocator->vf2(sizeof(T), alignof(T));
        T* object;
        {
            Unk_2771620_Scope scope(allocator);
            Unk_e6a300_Ref copy(owner);
            object = ::new (p) T(reinterpret_cast<u64>(allocator), &copy);
        }
        return Pointer<T>(object, Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
    }

    Unk_e6a300_State field_60{};
    Pointer<Unk_23f3010> field_f0;
    Pointer<Unk_23f34f0> field_110;
    Pointer<Unk_23f3510> field_130;
    Pointer<Unk_23f2ef0> field_150;
    Pointer<Unk_23f3530> field_170;
    Pointer<Unk_23f3670> field_190;
    Pointer<Unk_23f3550> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f3138, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1b0, 0x1b0);

template <>
Unk_23f3138::Pointer<Unk_23f3510> Unk_23f3138::Unk_Make(Unk_239a418_Allocator* allocator,
                                                        Unk_239a418* owner) {
    void* p = allocator->vf2(sizeof(Unk_23f3510), alignof(Unk_23f3510));
    Unk_23f3510* object;
    {
        Unk_2771620_Scope scope(allocator);
        Unk_e6a300_Ref copy(owner);
        object = ::new (p) Unk_23f3510(&copy);
    }
    return Pointer<Unk_23f3510>(
        object, Unk_23f4660_Deleter{allocator, sizeof(Unk_23f3510), alignof(Unk_23f3510)});
}

// 0x7100e67a10 (D2), 0x7100e67a70 (D0)
Unk_23f2ef0::~Unk_23f2ef0() {}

// 0x7100e69320 (D2), 0x7100e69460 (D0)
Unk_23f3010::~Unk_23f3010() {}

// 0x7100e6cb70 (D2), 0x7100e6cb80 (D0)
Unk_23f34d0::~Unk_23f34d0() {}

// 0x7100e6cb90 (D2), 0x7100e6cbf0 (D0)
Unk_23f34f0::~Unk_23f34f0() {}

// 0x7100e6cc50 (D2), 0x7100e6ccb0 (D0)
Unk_23f3510::~Unk_23f3510() {}

// 0x7100e6cd10 (D2), 0x7100e6cd70 (D0)
Unk_23f3530::~Unk_23f3530() {}

// 0x7100e6cdd0 (D2), 0x7100e6ce30 (D0)
Unk_23f3550::~Unk_23f3550() {}

// 0x7100e6f320 (D2), 0x7100e6f330 (D0)
Unk_23f3670::~Unk_23f3670() {}

// 0x7100e6a300
Unk_23f3138::Unk_23f3138(void* app) : Unk_23f4318(app) {
    Unk_239a418_Allocator* allocator = field_8;
    Unk_239a418* owner = static_cast<Unk_e6a300_App*>(app)->field_548.m_ptr;
    field_1b0 = Unk_Make<Unk_23f3550>(allocator, owner);
    field_f0 = Unk_Make<Unk_23f3010>(allocator, owner);
    field_f0->field_28 = &field_60;
    field_110 = Unk_Make<Unk_23f34f0>(allocator, owner);
    field_130 = Unk_Make<Unk_23f3510>(allocator, owner);
    field_150 = Unk_Make<Unk_23f2ef0>(allocator, owner);
    field_170 = Unk_Make<Unk_23f3530>(allocator, owner);
    field_190 = Unk_2771620_MakeUnique<Unk_23f3670>(allocator, reinterpret_cast<u64>(allocator));
}

// 0x7100e6c870 (D2), 0x7100e6caf0 (D0), its thunks for +0x48 (0x7100e6cb10 D2, 0x7100e6cb20 D0)
// and +0x50 (0x7100e6cb50 D2, 0x7100e6cb60 D0)
Unk_23f3138::~Unk_23f3138() {}
