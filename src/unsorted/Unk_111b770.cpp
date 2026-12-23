// Scope: common
//
// Getters of an object that a static weak reference holds, or of a new one that
// it then holds (src/contents/pokecamp/source/Unk_113e530.h), one instance per
// class. The makers they call are in src/gflib3/new. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

// The type 0x71027e9d10: its getter (0x7101113c90) is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2418ee0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_2418ee0();

    u8 _60[0x108];
};
PKMN_SIZE_ASSERT(Unk_2418ee0, 0x168);

// 0x710111b770
template Unk_239a418_Ref<Unk_2418ee0> Unk_113edb0<Unk_2418ee0>(Unk_239a418_Allocator* allocator);

class Unk_241a1f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241a1f8();

    u8 _60[0x8];
};
PKMN_SIZE_ASSERT(Unk_241a1f8, 0x68);

// 0x710117f400
template Unk_239a418_Ref<Unk_241a1f8> Unk_113edb0<Unk_241a1f8>(Unk_239a418_Allocator* allocator);

class Unk_241c948 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241c948();

    u8 _60[0x48];
};
PKMN_SIZE_ASSERT(Unk_241c948, 0xa8);

// 0x710117f650
template Unk_239a418_Ref<Unk_241c948> Unk_113edb0<Unk_241c948>(Unk_239a418_Allocator* allocator);

class Unk_241ce10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241ce10();

    u8 _60[0x8];
};
PKMN_SIZE_ASSERT(Unk_241ce10, 0x68);

// 0x710117f8a0
template Unk_239a418_Ref<Unk_241ce10> Unk_113edb0<Unk_241ce10>(Unk_239a418_Allocator* allocator);

class Unk_241bec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241bec8();

    u8 _60[0x60];
};
PKMN_SIZE_ASSERT(Unk_241bec8, 0xc0);

// 0x710117fb10
template Unk_239a418_Ref<Unk_241bec8> Unk_113edb0<Unk_241bec8>(Unk_239a418_Allocator* allocator);

class Unk_241c010 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241c010();

    u8 _60[0x48];
};
PKMN_SIZE_ASSERT(Unk_241c010, 0xa8);

// 0x710117fd60
template Unk_239a418_Ref<Unk_241c010> Unk_113edb0<Unk_241c010>(Unk_239a418_Allocator* allocator);

class Unk_24194a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_24194a0();
};
PKMN_SIZE_ASSERT(Unk_24194a0, 0x60);

// 0x710117ffb0
template Unk_239a418_Ref<Unk_24194a0> Unk_113edb0<Unk_24194a0>(Unk_239a418_Allocator* allocator);
