// Scope: common
//
// Getters of the object that a static weak reference holds, if it's still there
// (src/contents/pokecamp/source/Unk_113e530.h), one instance per class.
// src/unsorted/Unk_111b770.cpp has the getters that make one when it isn't.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

// The type 0x71027e9d10: its getter (0x7101113c90) is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2418a20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x710110c4f0
template Unk_239a418_Ref<Unk_2418a20> Unk_113e530<Unk_2418a20>();

class Unk_241a1f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x710110c6a0
template Unk_239a418_Ref<Unk_241a1f8> Unk_113e530<Unk_241a1f8>();

class Unk_2418be8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x7101118c00
template Unk_239a418_Ref<Unk_2418be8> Unk_113e530<Unk_2418be8>();

class Unk_24194a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x7101128eb0
template Unk_239a418_Ref<Unk_24194a0> Unk_113e530<Unk_24194a0>();

class Unk_241a148 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x7101143a30
template Unk_239a418_Ref<Unk_241a148> Unk_113e530<Unk_241a148>();
