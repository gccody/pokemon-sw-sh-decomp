// Scope: common
//
// The autosave indicator ("autosave_00.bflyt"): the view (Unk_2418708, on
// Unk_2418848) and what owns it (Unk_2418910). The views' short virtual
// functions are in src/unsorted/virtual/Unk_1104c80.cpp, the owner's vf3 in
// src/gflib3/families/Unk_7c20.cpp. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2418848.h"
#include "unsorted/Unk_2771620.h"

// A text of up to `length` characters (0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// Constructor: 0x71013118e0 (its destructor and members:
// src/unsorted/unk_12ed1a0/Unk_13119f0.cpp).
class alignas(16) Unk_242f860 : public Unk_239a4c0 {
public:
    Unk_242f860(u32 a1, u32 a2, void* allocator);
    u8 _58[0x250 - sizeof(Unk_239a4c0)];
};
PKMN_SIZE_ASSERT(Unk_242f860, 0x250);

class Unk_2418708 : public Unk_2418848 {
public:
    // `context`: a reference, copied for the base.
    Unk_2418708(void* allocator, void* context);
    ~Unk_2418708() override;

    u8 field_270 = 0;
    u8 field_271 = 0;
    void* field_278 = nullptr;
    u32 field_280 = 10;
    Unk_239a4c0_Ref<Unk_242f860> field_288;
    Unk_239a418_Ref<Unk_23a0e68> field_290;
    Unk_239a418_Ref<Unk_23a0e68> field_298;
};
PKMN_OFFSET_ASSERT(Unk_2418708, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2418708, field_288, 0x288);
PKMN_SIZE_ASSERT(Unk_2418708, 0x2a0);

// Its frame, and the function that makes one.
class Unk_1105a40_Frame : public Unk_239a418 {
public:
    u8 _60[0xe0];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_1105a40_Frame, field_140, 0x140);
Unk_239a418_Ref<Unk_1105a40_Frame> Unk_ee49b0(void* allocator, bool a1);

// Unk_New::Create of Unk_2418708 (src/unsorted/lifted/Unk_1105df0.cpp).
Unk_2418708* Unk_1105df0(void* self, void* allocator, void* arg1, void* arg2);

// Set by the owner's constructor.
extern u8 Unk_27e5216;

// The owner's interface at +0x48.
class Unk_2418940 {
public:
    Unk_2418940() { Unk_27e5216 = 1; }
    virtual void vf0();
    virtual void vf1();
};

class Unk_2418910 : public Unk_236d378, public Unk_2418940 {
public:
    explicit Unk_2418910(void* allocator);
    ~Unk_2418910() override;
    virtual void vf2();
    virtual void vf3();

    Unk_239a418_Ref<Unk_1105a40_Frame> field_50;
    void* field_58;
    Unk_239a4c0_Ref<Unk_2418708> field_60;
};
PKMN_OFFSET_ASSERT(Unk_2418910, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2418910, field_60, 0x60);

template <class T>
inline T* Unk_1105a40_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
inline Unk_239a4c0_Ref<Unk_2418708> Unk_1105a40_Make(void*& allocator,
                                                     Unk_239a418_Ref<Unk_1105a40_Frame>& frame) {
    return Unk_239a4c0_Ref<Unk_2418708>(
        Unk_1105df0(Unk_1105a40_AddressOf(Unk_New()), allocator, &allocator, &frame));
}

// 0x7101105a40
Unk_2418910::Unk_2418910(void* allocator) : field_58(allocator) {
    field_50 = Unk_ee49b0(allocator, false);
    field_50.m_ptr->field_140 = 200;
    Unk_239a4c0_Ref<Unk_2418708> view = Unk_1105a40_Make(field_58, field_50);
    view.m_ptr->vf14();
    Unk_239a4c0_Ref<Unk_2418708>(view).Swap(field_60);
}

// 0x7101105ef0
Unk_2418708::Unk_2418708(void* a0, void* context)
    : Unk_2418848(a0, *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(context)) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    field_288 = Unk_239a4c0_Ref<Unk_242f860>(
        Unk_New().Create<Unk_242f860>(allocator, 0x12u, 0x40u, allocator));
    field_290 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x20u));
    field_298 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x20u));
}

// The shader and the state the indicator is drawn with.
struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
void Unk_683640(void* self, void* vertex, void* pixel);
void Unk_683670_set(Unk_683670* self, const Unk_683670_arg1* value);
void Unk_685230_set(Unk_685230* self, u64 value);
void Unk_602930(void* self, void* layout);
extern __attribute__((visibility("hidden"))) u8 Unk_1f2b598;
extern u8 Unk_1f081b0;
class alignas(16) Unk_23a1288 : public Unk_239a418 {
public:
    Unk_23a1288();
    ~Unk_23a1288() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60[0x62];
};
PKMN_SIZE_ASSERT(Unk_23a1288, 0x370);
void Unk_684810(void* self, void* context, u32 count, u64 name, u64 a4, u64 a5);

// 0x71011055d0
void Unk_11055d0(void* a0) {
    Unk_2418848* self = static_cast<Unk_2418848*>(a0);
    Unk_New factory;
    u64 value = 0x438078000000000;
    Unk_683670_set(reinterpret_cast<Unk_683670*>(&self->field_60),
                   reinterpret_cast<const Unk_683670_arg1*>(&value));
    Unk_683640(&self->field_60, &Unk_1f2b598, &Unk_1f081b0);
    Unk_23a1288* layout =
        factory.Create<Unk_23a1288>(static_cast<Unk_239a418_Allocator*>(self->field_268));
    self->field_258 = Unk_239a418_Ref<Unk_239a418>(layout);
    {
        Unk_239a418_Ref<Unk_239a418> file = self->field_250;
        u32 count = self->vf12();
        Unk_684810(layout, &file, count, reinterpret_cast<u64>(self->vf11()), 0, 0);
    }
    Unk_685230_set(reinterpret_cast<Unk_685230*>(self->field_258.m_ptr),
                   reinterpret_cast<u64>(&self->field_60));
    Unk_602930(self->field_260.m_ptr, self->field_258.m_ptr);
}
