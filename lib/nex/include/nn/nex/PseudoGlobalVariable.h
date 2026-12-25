#pragma once
#include <new>

#include <nn/nex/RootObject.h>

void* Unk_15b9340(size_t size);
void Unk_15b9390(u64 p);

namespace nn {
namespace nex {

class PseudoGlobalVariableRoot;

}  // namespace nex
}  // namespace nn

// 0x710244fbf0: how many instances each pseudo-global variable has (one per
// context; the name isn't known).
extern size_t Unk_244fbf0;
// 0x71027f3828: the list of the pseudo-global variables.
extern u8 Unk_27f3828[];
// 0x71015cee20: adds a variable at the end of the list.
void Unk_15cee20(void* list, nn::nex::PseudoGlobalVariableRoot* var);
// 0x71015ceec0: takes a variable off the list.
void Unk_15ceec0(void* list, nn::nex::PseudoGlobalVariableRoot* var);

namespace nn {
namespace nex {

// N2nn3nex24PseudoGlobalVariableRootE: a variable with one instance per
// context, in a list (slots 5 and 6 get and set the next one).
class PseudoGlobalVariableRoot : public RootObject {
public:
    PseudoGlobalVariableRoot();
    virtual ~PseudoGlobalVariableRoot();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4(u32 index) = 0;
    virtual u64 vf5() = 0;
    virtual void vf6(u64 value) = 0;

    u64 field_8;  // the next variable
};
PKMN_SIZE_ASSERT(PseudoGlobalVariableRoot, 0x10);

// N2nn3nex20PseudoGlobalVariableIbEE ...: the instances, the current value and
// the default one.
template <class T>
class PseudoGlobalVariable : public PseudoGlobalVariableRoot {
public:
    PseudoGlobalVariable() {
        m_value = m_default;
        m_instances = nullptr;
        Unk_15cee20(Unk_27f3828, this);
        if (Unk_244fbf0 >= 2) {
            vf2();
        }
    }
    explicit PseudoGlobalVariable(const T& value) : m_default(value) {
        m_value = m_default;
        m_instances = nullptr;
        Unk_15cee20(Unk_27f3828, this);
        if (Unk_244fbf0 >= 2) {
            vf2();
        }
    }
    ~PseudoGlobalVariable() override {
        Unk_15ceec0(Unk_27f3828, this);
        vf3();
    }
    // Allocates the instances, copies of the default. The array for a count of
    // 0xffffffff is lost: what it's for isn't known.
    void vf2() override {
        if (Unk_244fbf0 == 0xffffffff) {
            new T[0xffffffff];
        }
        m_instances = static_cast<T*>(Unk_15b9340(Unk_244fbf0 * sizeof(T)));
        for (u32 i = 0; i < Unk_244fbf0; i++) {
            new (&m_instances[i]) T(m_default);
        }
    }
    // Destroys the instances.
    void vf3() override {
        if (m_instances != nullptr) {
            for (u32 i = 0; i < Unk_244fbf0; i++) {
                m_instances[i].~T();
            }
            Unk_15b9390(reinterpret_cast<u64>(m_instances));
            m_instances = nullptr;
        }
    }
    // Resets an instance to the default.
    void vf4(u32 index) override { m_instances[index] = m_default; }
    u64 vf5() override { return field_8; }
    void vf6(u64 value) override { field_8 = value; }
    // Resets the value and every instance to the default.
    virtual void vf7() {
        m_value = m_default;
        if (Unk_244fbf0 != 0 && m_instances != nullptr) {
            for (u32 i = 0; i < Unk_244fbf0; i++) {
                m_instances[i] = m_default;
            }
        }
    }

    T* m_instances;
    T m_value;
    T m_default;
};

}  // namespace nex
}  // namespace nn
