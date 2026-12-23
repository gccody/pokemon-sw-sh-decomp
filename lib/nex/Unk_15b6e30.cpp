// Scope: common
//
// The destructors of NEX's chains (Unk_Chain.h): each unlinks its elements.
// The classes are placeholders named after their vtables.
#include <cstdlib>

#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_Chain.h>

// An object whose memory comes from the first allocator (0x71015b9e10): 0x10
// bytes before it is the function that frees it.
class Unk_15b9e10_Object {
public:
    static void operator delete(void* p) {
        void* block = static_cast<u8*>(p) - 0x10;
        void (*release)(void*) = *static_cast<void (**)(void*)>(block);
        if (release != nullptr) {
            release(block);
        } else {
            free(block);
        }
    }
};

struct Unk_244f4f8_Element {
    u8 _0[0x8];
    Unk_244f4f8_Element* m_chainNext;
    Unk_244f4f8_Element* m_chainPrev;
};
class Unk_244f4f8 : public Unk_15b9e10_Object {
public:
    virtual ~Unk_244f4f8();

    Unk_Chain<Unk_244f4f8_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_244f4f8, 0x28);

// 0x71015b6e30, 0x71015c0ad0
Unk_244f4f8::~Unk_244f4f8() {
    m_chain.Clear();
}

struct Unk_244f538_Element {
    u8 _0[0x8];
    Unk_244f538_Element* m_chainNext;
    Unk_244f538_Element* m_chainPrev;
};
class Unk_244f538 : public Unk_15b9e10_Object {
public:
    virtual ~Unk_244f538();

    Unk_Chain<Unk_244f538_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_244f538, 0x28);

// 0x71015bb250, 0x71015c0e70
Unk_244f538::~Unk_244f538() {
    m_chain.Clear();
}

struct Unk_244f578_Element {
    u8 _0[0x8];
    Unk_244f578_Element* m_chainNext;
    Unk_244f578_Element* m_chainPrev;
};
class Unk_244f578 : public Unk_15b9e10_Object {
public:
    virtual ~Unk_244f578();

    Unk_Chain<Unk_244f578_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_244f578, 0x28);

// 0x71015be680, 0x71015c33f0
Unk_244f578::~Unk_244f578() {
    m_chain.Clear();
}

struct Unk_2453168_Element {
    u8 _0[0x10];
    Unk_2453168_Element* m_chainNext;
    Unk_2453168_Element* m_chainPrev;
};
class Unk_2453168 : public nn::nex::Unk_15b6dc0_Object {
public:
    virtual ~Unk_2453168();

    Unk_Chain<Unk_2453168_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_2453168, 0x28);

// 0x710160dbb0, 0x7101616870
Unk_2453168::~Unk_2453168() {
    m_chain.Clear();
}
