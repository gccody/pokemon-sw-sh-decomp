// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap*);
// A member function and its object.
struct Unk_2461080_Function {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2461080_Base {
    explicit Unk_2461080_Base(const Unk_2461080_Function& function) : m_Function(function) {}
    virtual void vf0(u64, u64) = 0;
    virtual Unk_2461080_Base* vf1(pead::Heap* heap) const = 0;
    Unk_2461080_Function m_Function;
};
struct Unk_2461080 : Unk_2461080_Base {
    explicit Unk_2461080(const Unk_2461080_Function& function) : Unk_2461080_Base(function) {}
    void vf0(u64, u64) override;
    Unk_2461080* vf1(pead::Heap* heap) const override;
    static Unk_2461080* Create(Unk_2461080_Function function, pead::Heap* heap) {
        void* memory = operator new(sizeof(Unk_2461080), heap);
        return memory != nullptr ? new (memory) Unk_2461080(function) : nullptr;
    }
};
// 0x710174fc80
Unk_2461080* Unk_174fc80(const Unk_2461080* a0, pead::Heap* a1) {
    return Unk_2461080::Create(a0->m_Function, a1);
}
