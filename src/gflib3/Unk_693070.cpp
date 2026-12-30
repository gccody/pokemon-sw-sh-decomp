// Scope: common
// The constructor of the object of vtable 0x71023a1e80: it makes the effect system (NintendoWare's
// vfx), the node that calls 0x7100696840, two targets and a blend state. Placeholder names: rename
// once the classes are known.
#include <memory>
#include <utility>

#include "gflib3/Unk_1045d10_Desc.h"
#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239b788.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_23a1e80.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5faec0.h"

// Another target. 0x71005f24b0 is its constructor.
class Unk_239aff8 : public Unk_239a418 {
public:
    explicit Unk_239aff8(void* desc);

    u8 _60[0x530];
};
PKMN_SIZE_ASSERT(Unk_239aff8, 0x590);

struct Unk_1791080_Device;
struct Unk_1788310_State;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_17874c0_Info;
extern Unk_1791080_Device Unk_2774108;
void Unk_1787490(Unk_1787490_Info* info);
void Unk_17874c0(Unk_17874c0_Info* info);
size_t Unk_178f8e0(const Unk_178f930_Info& info);
void Unk_178f910_set(Unk_178f910* state, unsigned long memory, unsigned long size);
void Unk_178f930(Unk_1788310_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178f930_Info& info);
void Unk_17dfdb0_call(void* system, u64 function, u64 arg);
void Unk_17dfdd0_call(void* system, u64 function, u64 arg);
bool Unk_693e10(void* a0, void* a1, void* a2);
bool Unk_693eb0(void* a0, void* a1, void* a2);

extern template void std::vector<Unk_696620, Unk_2771620_Allocator<Unk_696620>>::__append(size_t);
extern template void
std::vector<Unk_693f50_Callable, Unk_2771620_Allocator<Unk_693f50_Callable>>::reserve(size_t);

// What its node calls: 0x7100696840, on the object.
struct Unk_696840_Function {
    Unk_23a1e80* field_0;
};
void Unk_696840(void* storage, void* arg) __attribute__((visibility("hidden")));
void Unk_696bf0_update() __attribute__((visibility("hidden")));
struct Unk_696d80;
struct Unk_696d80_arg1;
void Unk_696d80_set(const Unk_696d80* self, Unk_696d80_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_696d90;
struct Unk_696d90_arg1;
void Unk_696d90_set(const Unk_696d90* self, Unk_696d90_arg1* value)
    __attribute__((visibility("hidden")));

// The callable of its node.
struct Unk_693070_Callable {
    struct Functions {
        void (*field_0)(void*, void*);
        void (*field_8)(void*);
        void (*field_10)(const Unk_696d80*, Unk_696d80_arg1*);
        void (*field_18)(const Unk_696d90*, Unk_696d90_arg1*);
    };
    void Clear() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }
    void operator=(const Unk_696840_Function& function) {
        Clear();
        ::new (static_cast<void*>(field_20)) Unk_696840_Function(function);
        field_0.field_0 = &Unk_696840;
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_696bf0_update);
        field_0.field_10 = &Unk_696d80_set;
        field_0.field_18 = &Unk_696d90_set;
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
// Its node (Unk_2399928, whose constructor here takes no owner): 0x71005d76c0 constructs it.
class Unk_693070_Node : public Unk_2399708 {
public:
    Unk_693070_Callable field_2a0;
};
PKMN_SIZE_ASSERT(Unk_693070_Node, 0x320);

void Unk_5d76c0(void* self, u64 arg);
struct Unk_693070_NewNode {
    explicit Unk_693070_NewNode(Unk_239a458* owner) {
        Unk_5d76c0(this, reinterpret_cast<u64>(owner));
    }

    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    alignas(16) u8 _30[0x2f0];
};
PKMN_SIZE_ASSERT(Unk_693070_NewNode, 0x320);
struct Unk_2773fc8_Object {
    u8 _0[0x50];
    Unk_2399590* field_50;
};
extern Unk_2773fc8_Object* Unk_2773fc8;

// 0x7100693070
Unk_23a1e80::Unk_23a1e80(const Unk_23a1f18& desc, Unk_239a418_Allocator* allocator) {
    field_58.field_8 = field_8;
    field_68.field_8 = allocator;
    Unk_23a1f18 info = desc;
    info.field_10 = &field_58;
    info.field_18 = &field_68;
    info.field_8 = &Unk_2774108;
    info.field_48 = desc.field_48 * 3;
    field_78 = Unk_2771620_MakeUnique<Unk_2494740>(
        field_8, reinterpret_cast<const Unk_17dd310_Info*>(&info));
    Unk_17dfdb0_call(field_78.get(), reinterpret_cast<u64>(&Unk_693e10),
                     reinterpret_cast<u64>(this));
    Unk_17dfdd0_call(field_78.get(), reinterpret_cast<u64>(&Unk_693eb0),
                     reinterpret_cast<u64>(this));
    field_788.resize(desc.field_48);
    {
        Unk_239a418_Ref<Unk_693070_Node> node(reinterpret_cast<Unk_693070_Node*>(
            Unk_NewNode().Create<Unk_693070_NewNode>(field_8, nullptr)));
        node.m_ptr->field_298 = 0;
        node.m_ptr->field_2a0 = Unk_696840_Function{this};
        node.m_ptr->field_148.Lock();
        Unk_5d2070(node.m_ptr, nullptr, Unk_2773fc8->field_50);
        Unk_2399590* linked = node.m_ptr;
        field_738 = std::move(node);
        field_740.reserve(0x40);
        linked->field_148.Unlock();
    }
    Unk_1045d10_Desc first = {0, {{1920, 1080}, 0xb01}, {{1280, 720}, 0xb01}};
    field_98 = Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(field_8, &first));
    Unk_1045d10_Desc second = first;
    second.field_14.format = 0x1307;
    second.field_8.format = 0x1307;
    field_a0 = Unk_239a418_Ref<Unk_239aff8>(Unk_New().Create<Unk_239aff8>(field_8, &second));

    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(field_15c8));
    field_15c8[0].field_0_0 = true;
    field_15c8[0].field_1 = 1;
    field_15c8[0].field_2 = 7;
    field_15c8[0].field_3 = 0;
    field_15c8[0].field_4 = 0;
    field_15c8[0].field_5 = 7;
    field_15c8[0].field_6 = 0;
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&field_15e8));
    field_15e8.field_0 = true;
    field_15e8.field_18 = field_15c8;
    const Unk_178f930_Info& blend = reinterpret_cast<const Unk_178f930_Info&>(field_15e8);
    const size_t size = Unk_178f8e0(blend);
    Unk_239a418_Allocator* used = field_8;
    field_1640 = std::unique_ptr<void, Unk_5faec0_Deleter>(used->vf2(size, 8),
                                                           Unk_5faec0_Deleter{used, size, 8});
    Unk_178f910_set(reinterpret_cast<Unk_178f910*>(&field_1618),
                    reinterpret_cast<u64>(field_1640.get()), size);
    Unk_178f930(reinterpret_cast<Unk_1788310_State*>(&field_1618), &Unk_2774108, blend);
}
