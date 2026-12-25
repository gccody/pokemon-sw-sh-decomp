// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11daf60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2421620 {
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
    virtual void vf28(void*);
};
struct Unk_24217e8 {
    u64 _0[0x20];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_24217e8, field_100, 0x100);
struct Unk_11daf60_Self_68;
struct Unk_11daf60_Self {
    u64 _0[0xd];
    Unk_11daf60_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11daf60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11daf60_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11daf60_Self, field_80, 0x80);
struct Unk_11daf60_Self_68 {
    u64 _0[0xc];
    Unk_11daf60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11daf60_Self_68, field_60, 0x60);
struct Unk_11daf60_S0 {
    u64 _0[0x1];
};
struct Unk_11daf60_S1 {
    u64 _0[0x1];
};
struct Unk_11daf60_S2 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_112e3e0(void*, bool);

// 0x71011daf60
void Unk_11daf60(void* a0) {
    Unk_11daf60_Self* self = static_cast<Unk_11daf60_Self*>(a0);
    Unk_11daf60_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11daf60_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11daf60_S2 l2;
    Unk_11daf60_S1 l1;
    Unk_11daf60_S0 l0;
    Unk_24217e8* p6;
    {
        Unk_2421620* r1 = Unk_59bee0<Unk_2421620>(
            static_cast<Unk_27771c8*>(p2), *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l0));
        r1->vf28(self->field_80);
        Unk_11daf60_Self_68* p3 = self->field_68;
        void* p5;
        if (p3 != nullptr) {
            Unk_11daf60_Self_68_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r2 = p4->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_27771c8::Unk_GetType())) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        p6 = Unk_59bee0<Unk_24217e8>(static_cast<Unk_27771c8*>(p5),
                                     *reinterpret_cast<Unk_59bee0_Tag<Unk_24217e8>*>(&l1));
        if (p6 != nullptr) {
            p6->field_100 = 0x4479c0004479c000;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p6) + 0x75) = 0x101;
            self->field_7c = 0x4479c000;
        }
    }
    Unk_112e3e0(self, true);
}
