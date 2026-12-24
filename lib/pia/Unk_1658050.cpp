// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap*);
// A member function and its object.
struct Unk_2456f28_Function {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2456f28_Base {
    explicit Unk_2456f28_Base(const Unk_2456f28_Function& function) : m_Function(function) {}
    virtual void vf0(u64, u64) = 0;
    virtual Unk_2456f28_Base* vf1(pead::Heap* heap) const = 0;
    Unk_2456f28_Function m_Function;
};
struct Unk_2456f28 : Unk_2456f28_Base {
    explicit Unk_2456f28(const Unk_2456f28_Function& function) : Unk_2456f28_Base(function) {}
    void vf0(u64, u64) override;
    Unk_2456f28* vf1(pead::Heap* heap) const override;
    static Unk_2456f28* Create(Unk_2456f28_Function function, pead::Heap* heap) {
        void* memory = operator new(sizeof(Unk_2456f28), heap);
        return memory != nullptr ? new (memory) Unk_2456f28(function) : nullptr;
    }
};
// 0x7101658050
Unk_2456f28* Unk_1658050(const Unk_2456f28* a0, pead::Heap* a1) {
    return Unk_2456f28::Create(a0->m_Function, a1);
}
