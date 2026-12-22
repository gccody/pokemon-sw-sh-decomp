// Scope: common
//
// Creators whose class has its constructor out of line (in the class's own
// file): Unk_790260_Owner::Create<T>, as src/gflib3/families/Unk_790260.cpp
// (written by tools/familygen.py) has them for the classes whose constructor
// is inlined. The classes are declared as far as their creator needs: the
// size, the alignment and the constructor.
#include "gflib3/Unk_790260.h"

#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_New.h"

template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

template <class T>
Unk_239a418_Ref<T> Unk_790260_Owner::Create(Unk_Ref parent, const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<T> result =
        Unk_790260_Make<T>(field_8, this, const_cast<char*>(name), u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

class alignas(16) Unk_23be978 : public Unk_23f4660 {
public:
    Unk_23be978(void* owner, void* name, u64 a2);
    ~Unk_23be978() override;

    u8 _5c8[0x225];
};
PKMN_SIZE_ASSERT(Unk_23be978, 0x7f0);
// 0x7100912d30
template Unk_239a418_Ref<Unk_23be978> Unk_790260_Owner::Create<Unk_23be978>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_23f64b0 : public Unk_23f4660 {
public:
    Unk_23f64b0(void* owner, void* name, u64 a2);
    ~Unk_23f64b0() override;

    u8 _5c8[0x595];
};
PKMN_SIZE_ASSERT(Unk_23f64b0, 0xb60);
// 0x7100a7b970
template Unk_239a418_Ref<Unk_23f64b0> Unk_790260_Owner::Create<Unk_23f64b0>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_23f6ee8 : public Unk_23f4660 {
public:
    Unk_23f6ee8(void* owner, void* name, u64 a2);
    ~Unk_23f6ee8() override;

    u8 _5c8[0x3f5];
};
PKMN_SIZE_ASSERT(Unk_23f6ee8, 0x9c0);
// 0x7100e6ea60
template Unk_239a418_Ref<Unk_23f6ee8> Unk_790260_Owner::Create<Unk_23f6ee8>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_23f3728 : public Unk_23f4660 {
public:
    Unk_23f3728(void* owner, const char* name, u64 a2);
    ~Unk_23f3728() override;

    u8 _5c8[0x35];
};
PKMN_SIZE_ASSERT(Unk_23f3728, 0x600);
// 0x7100e71af0
template Unk_239a418_Ref<Unk_23f3728> Unk_790260_Owner::Create<Unk_23f3728>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_2428228 : public Unk_23f4660 {
public:
    Unk_2428228(void* owner, void* name, u64 a2);
    ~Unk_2428228() override;

    u8 _5c8[0xa5];
};
PKMN_SIZE_ASSERT(Unk_2428228, 0x670);
// 0x7101260290
template Unk_239a418_Ref<Unk_2428228> Unk_790260_Owner::Create<Unk_2428228>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_242e268 : public Unk_23f4660 {
public:
    Unk_242e268(void* owner, void* name, u64 a2);
    ~Unk_242e268() override;

    u8 _5c8[0x6155];
};
PKMN_SIZE_ASSERT(Unk_242e268, 0x6720);
// 0x71012cf3d0
template Unk_239a418_Ref<Unk_242e268> Unk_790260_Owner::Create<Unk_242e268>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_242fb30 : public Unk_23f4660 {
public:
    Unk_242fb30(void* owner, void* name, u64 a2);
    ~Unk_242fb30() override;

    u8 _5c8[0x1305];
};
PKMN_SIZE_ASSERT(Unk_242fb30, 0x18d0);
// 0x710131b8e0
template Unk_239a418_Ref<Unk_242fb30> Unk_790260_Owner::Create<Unk_242fb30>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_24386c0 : public Unk_23f4660 {
public:
    Unk_24386c0(void* owner, void* name, u64 a2);
    ~Unk_24386c0() override;

    u8 _5c8[0x685];
};
PKMN_SIZE_ASSERT(Unk_24386c0, 0xc50);
// 0x710140f2e0
template Unk_239a418_Ref<Unk_24386c0> Unk_790260_Owner::Create<Unk_24386c0>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_243b800 : public Unk_23f4660 {
public:
    Unk_243b800(void* owner, void* name, u64 a2);
    ~Unk_243b800() override;

    u8 _5c8[0xc5];
};
PKMN_SIZE_ASSERT(Unk_243b800, 0x690);
// 0x7101439fd0
template Unk_239a418_Ref<Unk_243b800> Unk_790260_Owner::Create<Unk_243b800>(Unk_Ref parent,
                                                                            const char* name);

class alignas(16) Unk_243c120 : public Unk_23f4660 {
public:
    Unk_243c120(void* owner, void* name, u64 a2);
    ~Unk_243c120() override;

    u8 _5c8[0x2c05];
};
PKMN_SIZE_ASSERT(Unk_243c120, 0x31d0);
// 0x710153e090
template Unk_239a418_Ref<Unk_243c120> Unk_790260_Owner::Create<Unk_243c120>(Unk_Ref parent,
                                                                            const char* name);
