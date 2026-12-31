// Scope: common
// The constructor and destructor of Unk_2432d40 (the singleton Unk_24ba4e0,
// src/gflib3/families/Unk_7c20.cpp): the save data. It makes two heaps, two stores for what
// is kept by name and the 33 blocks that are saved. Placeholder names: rename once
// the classes are known.
#include <memory>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e6350.h"
#include "unsorted/registry/Unk_7be640.h"

class Unk_2432d90;
// 0x71027efb08: the registered object, while it lives.
extern Unk_2432d90* Unk_27efb08;
// 0x71027efb10: set when the singleton is constructed.
extern bool Unk_27efb10;

// The registered object (vtable 0x7102432d90): two heaps' records, as the inner classes of
// src/unsorted/registry/Unk_7be640.h.
class Unk_2432d90 : public Unk_236d228 {
public:
    Unk_2432d90() : m_entries() { Unk_27efb08 = this; }
    ~Unk_2432d90() {
        Unk_27efb08 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_2432d90, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_2432d90, 0x48);

// Allocates a heap's block and makes the heap at its start to manage the rest.
static inline Unk_239f910* Unk_137d560_Make(Unk_7be720_Entry& heap,
                                            u64 size,
                                            Unk_239a418_Allocator* resource) {
    heap.field_8 = reinterpret_cast<Unk_239f910_Base*>(resource);
    heap.field_18 = size;
    heap.field_10 = heap.field_8->vf2(size, 8);
    if (!heap.field_10)
        heap.field_8->vf23();
    heap.field_0 = new (heap.field_10) Unk_239f910(
        static_cast<u8*>(heap.field_10) + sizeof(Unk_239f910), size - sizeof(Unk_239f910), nullptr);
    return heap.field_0;
}

void Unk_13980e0(void* self, void* heap, u64 count, u64 a3, u64 a4);
void Unk_1398640(void* self);

// The store (vtable 0x7102433408): its constructor and destructor.
class Unk_2433408 {
public:
    Unk_2433408(Unk_239f910* heap, u64 count, u64 a2, u64 a3) {
        Unk_13980e0(this, heap, count, a2, a3);
    }
    ~Unk_2433408() { Unk_1398640(this); }

    u64 field_0[0x2e];
};
PKMN_SIZE_ASSERT(Unk_2433408, 0x170);

template <class T>
using Unk_137d560_Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;

struct Unk_137d560_Mutex {
    Unk_137d560_Mutex() { nn::os::InitializeMutex(&field_0, false, 0); }
    ~Unk_137d560_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};
PKMN_SIZE_ASSERT(Unk_137d560_Mutex, 0x20);

// Something with a reference, and the mutex for it.
struct Unk_137d560_Guarded {
    struct Unk_Item {
        u64 field_0;
        Unk_239a418_Ref<Unk_239a418> field_8;
    };

    Unk_137d560_Ptr<Unk_Item> field_0;
    Unk_137d560_Mutex field_20;
};
PKMN_SIZE_ASSERT(Unk_137d560_Guarded, 0x40);

// The blocks, for their references and factories (src/gflib3/new/Unk_13805d0.cpp has most of them).
class Unk_2431848 : public Unk_239a418 {
public:
    Unk_2431848();

    u8 _60[0x22290];
};
PKMN_SIZE_ASSERT(Unk_2431848, 0x222f0);
class Unk_2431a38 : public Unk_239a418 {};
class Unk_2431b00 : public Unk_239a418 {};
class Unk_2431bd0 : public Unk_239a418 {
public:
    Unk_2431bd0();

    u8 _60[0x50a08];
};
PKMN_SIZE_ASSERT(Unk_2431bd0, 0x50a68);
class Unk_2431c98 : public Unk_239a418 {};
class Unk_2431de8 : public Unk_239a418 {};
class Unk_2431ee0 : public Unk_239a418 {};
class Unk_2431fa8 : public Unk_239a418 {};
class Unk_2432070 : public Unk_239a418 {};
class Unk_2432138 : public Unk_239a418 {};
class Unk_2432200 : public Unk_239a418 {};
class Unk_24322c8 : public Unk_239a418 {};
class Unk_2432390 : public Unk_239a418 {};
class Unk_2432458 : public Unk_239a418 {};
class Unk_2432540 : public Unk_239a418 {};
class Unk_2432608 : public Unk_239a418 {};
class Unk_24326d0 : public Unk_239a418 {};
class Unk_2432798 : public Unk_239a418 {};
class Unk_2432860 : public Unk_239a418 {};
class Unk_2432928 : public Unk_239a418 {};
class Unk_2432a18 : public Unk_239a418 {};
class Unk_2432ae0 : public Unk_239a418 {};
class Unk_2432ba8 : public Unk_239a418 {};
class Unk_2432c78 : public Unk_239a418 {};
class Unk_2432dc0 : public Unk_239a418 {};
class Unk_2432e88 : public Unk_239a418 {};
class Unk_2432f50 : public Unk_239a418 {};
class Unk_2433018 : public Unk_239a418 {};
class Unk_24330e8 : public Unk_239a418 {};
class Unk_24331b0 : public Unk_239a418 {};
class Unk_2433278 : public Unk_239a418 {};
class Unk_2433340 : public Unk_239a418 {};
class Unk_2433558 : public Unk_239a418 {};

template <>
Unk_2431a38* Unk_New::Create<Unk_2431a38>(Unk_239a418_Allocator*);
template <>
Unk_2431b00* Unk_New::Create<Unk_2431b00>(Unk_239a418_Allocator*);
template <>
Unk_2431c98* Unk_New::Create<Unk_2431c98>(Unk_239a418_Allocator*);
template <>
Unk_2431de8* Unk_New::Create<Unk_2431de8>(Unk_239a418_Allocator*);
template <>
Unk_2431ee0* Unk_New::Create<Unk_2431ee0>(Unk_239a418_Allocator*);
template <>
Unk_2431fa8* Unk_New::Create<Unk_2431fa8>(Unk_239a418_Allocator*);
template <>
Unk_2432070* Unk_New::Create<Unk_2432070>(Unk_239a418_Allocator*);
template <>
Unk_2432138* Unk_New::Create<Unk_2432138>(Unk_239a418_Allocator*);
template <>
Unk_2432200* Unk_New::Create<Unk_2432200>(Unk_239a418_Allocator*);
template <>
Unk_24322c8* Unk_New::Create<Unk_24322c8>(Unk_239a418_Allocator*);
template <>
Unk_2432390* Unk_New::Create<Unk_2432390>(Unk_239a418_Allocator*);
template <>
Unk_2432458* Unk_New::Create<Unk_2432458>(Unk_239a418_Allocator*);
template <>
Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);
template <>
Unk_2432608* Unk_New::Create<Unk_2432608>(Unk_239a418_Allocator*);
template <>
Unk_24326d0* Unk_New::Create<Unk_24326d0>(Unk_239a418_Allocator*);
template <>
Unk_2432798* Unk_New::Create<Unk_2432798>(Unk_239a418_Allocator*);
template <>
Unk_2432860* Unk_New::Create<Unk_2432860>(Unk_239a418_Allocator*);
template <>
Unk_2432928* Unk_New::Create<Unk_2432928>(Unk_239a418_Allocator*);
template <>
Unk_2432a18* Unk_New::Create<Unk_2432a18>(Unk_239a418_Allocator*);
template <>
Unk_2432ae0* Unk_New::Create<Unk_2432ae0>(Unk_239a418_Allocator*);
template <>
Unk_2432ba8* Unk_New::Create<Unk_2432ba8>(Unk_239a418_Allocator*);
template <>
Unk_2432c78* Unk_New::Create<Unk_2432c78>(Unk_239a418_Allocator*);
template <>
Unk_2432dc0* Unk_New::Create<Unk_2432dc0>(Unk_239a418_Allocator*);
template <>
Unk_2432e88* Unk_New::Create<Unk_2432e88>(Unk_239a418_Allocator*);
template <>
Unk_2432f50* Unk_New::Create<Unk_2432f50>(Unk_239a418_Allocator*);
template <>
Unk_2433018* Unk_New::Create<Unk_2433018>(Unk_239a418_Allocator*);
template <>
Unk_24330e8* Unk_New::Create<Unk_24330e8>(Unk_239a418_Allocator*);
template <>
Unk_24331b0* Unk_New::Create<Unk_24331b0>(Unk_239a418_Allocator*);
template <>
Unk_2433278* Unk_New::Create<Unk_2433278>(Unk_239a418_Allocator*);
template <>
Unk_2433340* Unk_New::Create<Unk_2433340>(Unk_239a418_Allocator*);
template <>
Unk_2433558* Unk_New::Create<Unk_2433558>(Unk_239a418_Allocator*);

class Unk_7c20_Base : public Unk_236d378 {
public:
    virtual ~Unk_7c20_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};
PKMN_SIZE_ASSERT(Unk_7c20_Base, 0x48);

class Unk_2432d40_Interface {
public:
    Unk_2432d40_Interface() { Unk_27efb10 = true; }

    virtual void vf2();
    virtual void vf3();
};
PKMN_SIZE_ASSERT(Unk_2432d40_Interface, 0x8);

class Unk_2432d40 : public Unk_7c20_Base, public Unk_2432d40_Interface {
public:
    Unk_2432d40();
    ~Unk_2432d40() override;
    void vf2() override;
    void vf3() override;

    Unk_2432d90 field_50;
    Unk_239f910* field_98;
    Unk_239f910* field_a0;
    Unk_5e6350_Save field_a8;
    Unk_137d560_Ptr<Unk_2433408> field_f8;
    Unk_137d560_Ptr<Unk_2433408> field_118;
    Unk_137d560_Guarded field_138;
    Unk_137d560_Guarded field_178;
    Unk_239a418_Ref<Unk_2431fa8> field_1b8;
    Unk_239a418_Ref<Unk_2432f50> field_1c0;
    Unk_239a418_Ref<Unk_2433558> field_1c8;
    Unk_239a418_Ref<Unk_2432a18> field_1d0;
    Unk_239a418_Ref<Unk_2432458> field_1d8;
    Unk_239a418_Ref<Unk_2433340> field_1e0;
    Unk_239a418_Ref<Unk_2432540> field_1e8;
    Unk_239a418_Ref<Unk_2431de8> field_1f0;
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
    Unk_239a418_Ref<Unk_2432138> field_200;
    Unk_239a418_Ref<Unk_2432ba8> field_208;
    Unk_239a418_Ref<Unk_2432dc0> field_210;
    Unk_239a418_Ref<Unk_2432c78> field_218;
    Unk_239a418_Ref<Unk_2431bd0> field_220;
    Unk_239a418_Ref<Unk_2431c98> field_228;
    Unk_239a418_Ref<Unk_2432e88> field_230;
    Unk_239a418_Ref<Unk_2432200> field_238;
    Unk_239a418_Ref<Unk_2432390> field_240;
    Unk_239a418_Ref<Unk_2432608> field_248;
    Unk_239a418_Ref<Unk_24331b0> field_250;
    Unk_239a418_Ref<Unk_24322c8> field_258;
    Unk_239a418_Ref<Unk_24330e8> field_260;
    Unk_239a418_Ref<Unk_2432928> field_268;
    Unk_239a418_Ref<Unk_2431a38> field_270;
    Unk_239a418_Ref<Unk_2432860> field_278;
    Unk_239a418_Ref<Unk_2433278> field_280;
    Unk_239a418_Ref<Unk_2431848> field_288;
    Unk_239a418_Ref<Unk_2431b00> field_290;
    Unk_239a418_Ref<Unk_2432798> field_298;
    Unk_239a418_Ref<Unk_2431ee0> field_2a0;
    Unk_239a418_Ref<Unk_2433018> field_2a8;
    Unk_239a418_Ref<Unk_24326d0> field_2b0;
    Unk_239a418_Ref<Unk_2432070> field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_2432d40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_1b8, 0x1b8);
PKMN_SIZE_ASSERT(Unk_2432d40, 0x2c0);

// 0x7101366680 (src/unsorted/Unk_1366680.cpp): stops if the tables' counts don't fit.
void Unk_1366680();

// 0x710137d560
Unk_2432d40::Unk_2432d40() : field_98(nullptr), field_a0(nullptr), field_a8(Unk_5e6720()) {
    field_98 =
        Unk_137d560_Make(Unk_27efb08->m_entries[0], static_cast<u64>(3.6f * 1024 * 1024), field_8);
    field_a0 =
        Unk_137d560_Make(Unk_27efb08->m_entries[1], static_cast<u64>(1.8f * 1024 * 1024), field_8);
    field_f8 = Unk_2771620_MakeUnique<Unk_2433408>(
        reinterpret_cast<Unk_239a418_Allocator*>(field_98), field_98, 500, 32, 10);
    field_118 = Unk_2771620_MakeUnique<Unk_2433408>(
        reinterpret_cast<Unk_239a418_Allocator*>(field_98), field_98, 500, 32, 10);
    field_1b8 = Unk_NewRef<Unk_2431fa8>(field_98);
    field_1c0 = Unk_NewRef<Unk_2432f50>(field_98);
    field_1c8 = Unk_NewRef<Unk_2433558>(field_98);
    field_1d0 = Unk_NewRef<Unk_2432a18>(field_98);
    field_1d8 = Unk_NewRef<Unk_2432458>(field_98);
    field_1e0 = Unk_NewRef<Unk_2433340>(field_98);
    field_1e8 = Unk_NewRef<Unk_2432540>(field_98);
    field_1f0 = Unk_NewRef<Unk_2431de8>(field_98);
    field_1f8 = Unk_NewRef<Unk_2432ae0>(field_98);
    field_200 = Unk_NewRef<Unk_2432138>(field_98);
    field_208 = Unk_NewRef<Unk_2432ba8>(field_98);
    field_210 = Unk_NewRef<Unk_2432dc0>(field_98);
    field_218 = Unk_NewRef<Unk_2432c78>(field_98);
    field_220 = Unk_NewRef<Unk_2431bd0>(field_98);
    field_228 = Unk_NewRef<Unk_2431c98>(field_98);
    field_230 = Unk_NewRef<Unk_2432e88>(field_98);
    field_238 = Unk_NewRef<Unk_2432200>(field_98);
    field_240 = Unk_NewRef<Unk_2432390>(field_98);
    field_248 = Unk_NewRef<Unk_2432608>(field_98);
    field_250 = Unk_NewRef<Unk_24331b0>(field_98);
    field_258 = Unk_NewRef<Unk_24322c8>(field_98);
    field_260 = Unk_NewRef<Unk_24330e8>(field_98);
    field_268 = Unk_NewRef<Unk_2432928>(field_98);
    field_270 = Unk_NewRef<Unk_2431a38>(field_98);
    field_278 = Unk_NewRef<Unk_2432860>(field_98);
    field_280 = Unk_NewRef<Unk_2433278>(field_98);
    field_288 = Unk_NewRef<Unk_2431848>(field_98);
    field_290 = Unk_NewRef<Unk_2431b00>(field_98);
    field_298 = Unk_NewRef<Unk_2432798>(field_98);
    field_2a0 = Unk_NewRef<Unk_2431ee0>(field_98);
    field_2a8 = Unk_NewRef<Unk_2433018>(field_98);
    field_2b0 = Unk_NewRef<Unk_24326d0>(field_98);
    field_2b8 = Unk_NewRef<Unk_2432070>(field_98);
    Unk_1366680();
}

// 0x710137fc80, 0x7101380220 (D0)
Unk_2432d40::~Unk_2432d40() {}

// 0x7101381030
template Unk_2431bd0* Unk_New::Create<Unk_2431bd0>(Unk_239a418_Allocator*);
// 0x7101381c30
template Unk_2431848* Unk_New::Create<Unk_2431848>(Unk_239a418_Allocator*);
