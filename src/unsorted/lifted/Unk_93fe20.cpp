// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23c4ef0_Poke;
struct Unk_23f4760;
struct Unk_93fef0;
struct Unk_93ff10;
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
struct Unk_93fe20_Self {
    void* field_0;
    void* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_93fe20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_93fe20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93fe20_Self, field_10, 0x10);
struct Unk_9510f0_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_548 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_548, field_48, 0x48);
struct Unk_9510f0_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_550 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_550, field_48, 0x48);
struct Unk_9510f0_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_558 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_558, field_48, 0x48);
struct Unk_9510f0_Self_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_560 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_560, field_48, 0x48);
struct Unk_9510f0_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_568 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_568, field_48, 0x48);
struct Unk_9510f0_Self_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_570 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_570, field_48, 0x48);
struct Unk_9510f0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9510f0_Self_578 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self_578, field_48, 0x48);
struct Unk_9510f0_Self {
    u64 _0[0xa9];
    Unk_9510f0_Self_548* field_548;
    Unk_9510f0_Self_550* field_550;
    Unk_9510f0_Self_558* field_558;
    Unk_9510f0_Self_560* field_560;
    Unk_9510f0_Self_568* field_568;
    Unk_9510f0_Self_570* field_570;
    Unk_9510f0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_9510f0_Self, field_578, 0x578);
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
bool Unk_93fe20(void*) __attribute__((visibility("hidden")));
void Unk_93fee0_update() __attribute__((visibility("hidden")));
void Unk_93fef0_set(const Unk_93fef0*, Unk_93fef0*) __attribute__((visibility("hidden")));
void Unk_93ff10_set(const Unk_93ff10*, Unk_93ff10*) __attribute__((visibility("hidden")));
u8 Unk_981b70(Unk_23c4ef0_Poke*);

// 0x710093fe20
bool Unk_93fe20(void* a0) {
    Unk_93fe20_Self* self = static_cast<Unk_93fe20_Self*>(a0);
    void* p0 = self->field_0;
    void* p1 = self->field_8;
    u32 v0 = self->field_10 + 1;
    if (p0 == nullptr || p1 == nullptr || v0 > 2) {
        return true;
    }
    u64 v1 = static_cast<u64*>(p1)[v0];
    if (v1 == 0) {
        return true;
    }
    u64 l0;
    l0 = v1;
    Unk_e83540(static_cast<Unk_23f4760*>(p0), l0,
               Unk_23d4470_Callable(&Unk_93fe20, &Unk_93fee0_update, &Unk_93fef0_set,
                                    &Unk_93ff10_set, Unk_Captures<void*, void*, u32>{p0, p1, v0}));
    return true;
}

// 0x71009510f0
u32 Unk_9510f0(void* a0) {
    Unk_9510f0_Self* self = static_cast<Unk_9510f0_Self*>(a0);
    Unk_9510f0_Self_548* p0;
    bool v0;
    u32 v1;
    Unk_9510f0_Self_550* p1;
    u32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    u64 v6;
    u32 v7;
    Unk_9510f0_Self_558* p2;
    u32 v8;
    u32 v9;
    Unk_9510f0_Self_560* p3;
    u32 v10;
    u32 v11;
    Unk_9510f0_Self_568* p4;
    u32 v12;
    u32 v13;
    Unk_9510f0_Self_570* p5;
    u32 v14;
    u32 v15;
    Unk_9510f0_Self_578* p6;
    u32 v16;
    p0 = self->field_548;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_548_48*>(&p0->field_48)->vf2();
        if (p0->vf50()) {
            v0 = static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p0)));
            goto label0;
        }
        v0 = false;
    label0:;
        reinterpret_cast<Unk_9510f0_Self_548_48*>(&p0->field_48)->vf3();
        v1 = v0;
    } else {
        v1 = false;
    }
    p1 = self->field_550;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_550_48*>(&p1->field_48)->vf2();
        if (p1->vf50()) {
            v2 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p1));
            v3 = static_cast<bool>(static_cast<u8>(v2));
            v4 = v1 + 1;
            v5 = static_cast<bool>(static_cast<u8>(v2)) ? v4 : v1;
        } else {
            v5 = v1;
        }
        v6 = p1->field_48;
        reinterpret_cast<Unk_9510f0_Self_550_48*>(&p1->field_48)->vf3();
        v7 = v5;
    } else {
        v7 = v1;
    }
    p2 = self->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_558_48*>(&p2->field_48)->vf2();
        if (p2->vf50()) {
            v8 = static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p2))) ? v7 + 1
                                                                                        : v7;
        } else {
            v8 = v7;
        }
        reinterpret_cast<Unk_9510f0_Self_558_48*>(&p2->field_48)->vf3();
        v9 = v8;
    } else {
        v9 = v7;
    }
    p3 = self->field_560;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_560_48*>(&p3->field_48)->vf2();
        if (p3->vf50()) {
            v10 = static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p3))) ? v9 + 1
                                                                                         : v9;
        } else {
            v10 = v9;
        }
        reinterpret_cast<Unk_9510f0_Self_560_48*>(&p3->field_48)->vf3();
        v11 = v10;
    } else {
        v11 = v9;
    }
    p4 = self->field_568;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_568_48*>(&p4->field_48)->vf2();
        if (p4->vf50()) {
            v12 = static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p4))) ? v11 + 1
                                                                                         : v11;
        } else {
            v12 = v11;
        }
        reinterpret_cast<Unk_9510f0_Self_568_48*>(&p4->field_48)->vf3();
        v13 = v12;
    } else {
        v13 = v11;
    }
    p5 = self->field_570;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_9510f0_Self_570_48*>(&p5->field_48)->vf2();
        if (p5->vf50()) {
            v14 = static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p5))) ? v13 + 1
                                                                                         : v13;
        } else {
            v14 = v13;
        }
        reinterpret_cast<Unk_9510f0_Self_570_48*>(&p5->field_48)->vf3();
        v15 = v14;
    } else {
        v15 = v13;
    }
    p6 = self->field_578;
    if (p6 == nullptr) {
        return v15;
    }
    reinterpret_cast<Unk_9510f0_Self_578_48*>(&p6->field_48)->vf2();
    if (p6->vf50()) {
        v16 =
            static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p6))) ? v15 + 1 : v15;
    } else {
        v16 = v15;
    }
    reinterpret_cast<Unk_9510f0_Self_578_48*>(&p6->field_48)->vf3();
    return v16;
}
