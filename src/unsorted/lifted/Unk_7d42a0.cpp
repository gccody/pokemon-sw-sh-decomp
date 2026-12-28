// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7d30c0_Self;
struct Unk_23a0e68;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7efee0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_7d42a0_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x8];
    void* field_68;
    void* field_70;
    u8 _78[0xd0];
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_7d42a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d42a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7d42a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d42a0_Self, field_148, 0x148);
struct Unk_7d4640_Self_358 {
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
    virtual void vf23(void*, u64);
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
    virtual bool vf39();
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55(void*);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61();
};
struct Unk_7d4640_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x8];
    u64 field_88;
    u8 _90[0x2b8];
    u8 field_348;
    u8 _349[0x1];
    s8 field_34a;
    u8 _34b[0x1];
    u8 field_34c;
    u8 _34d[0xb];
    Unk_7d4640_Self_358* field_358;
    u8 _360[0x214];
    u8 field_574[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_34a, 0x34a);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d4640_Self, field_574, 0x574);
struct Unk_7d4640_S0 {
    u64 _0[0x5];
};
struct Unk_7d7600_Self {
    u64 _0[0xa7];
    s8 field_538[5];
    s8 field_53d;
};
PKMN_OFFSET_ASSERT(Unk_7d7600_Self, field_53d, 0x53d);
struct Unk_7d9010_Self_358 {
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
    virtual void vf42(const Unk_239a418_Ref<void>&);
};
struct Unk_7d9010_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x2f8];
    Unk_7d9010_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d9010_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d9010_Self, field_358, 0x358);
bool Unk_7ccca0(u64, u8);
u8 Unk_7efee0_getField340(const Unk_7efee0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_8ac6d0(void*, void*, u8, u32);
bool Unk_7d4f10(Unk_7d30c0_Self*, u32*);
bool Unk_7d3dd0(void*, void*, void*);
void Unk_7d5000(void*, void*, void*, u8);
bool Unk_7d5150(Unk_7d30c0_Self*, u32*);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb8c0(u64, u32);
Unk_239a418_Ref<void> Unk_7cd020(const Unk_7c2d80_Main*, u8, u32);
void Unk_67c960(void*, void*);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x71007d42a0
u32 Unk_7d42a0(void* a0) {
    Unk_7d42a0_Self* self = static_cast<Unk_7d42a0_Self*>(a0);
    for (u32 i = 1; i < 5; ++i) {
        bool r0 = Unk_7ccca0(self->field_58, i);
        if (r0 &&
            static_cast<bool>(Unk_7efee0_getField340(static_cast<const Unk_7efee0*>(Unk_7fc450(
                static_cast<Unk_7fc430_Party*>(Unk_7ed1b0(
                    static_cast<const Unk_7ecc90_Con*>(
                        Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                    i)),
                0)))) &&
            Unk_8ac6d0(self->field_148, self->field_68, i, 0)) {
            return i;
        }
    }
    return 0xff;
}

// 0x71007d4640
bool Unk_7d4640(Unk_7d30c0_Self* a0, u32* a1) {
    Unk_7d4640_Self* self = reinterpret_cast<Unk_7d4640_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    u32 v1;
    switch (v0) {
        case 0:
            Unk_7d4f10(a0, p1_);
            return false;
        case 2: {
            if (self->field_34a != self->field_348 || self->field_34c != 0) {
                if (Unk_7d3dd0(self, self->field_78, self->field_574)) {
                    self->field_358->vf55(self->field_574);
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x34c) = 0x100;
                }
                self->field_34a = self->field_348;
                v1 = 3;
                break;
            }
            v1 = 4;
            break;
        }
        case 3:
            if (!self->field_358->vf61()) {
                return false;
            }
            *p1_ = 4;
        case 4: {
            Unk_7d4640_S0 l0;
            Unk_7d5000(self, &l0, self->field_78, self->field_348);
            self->field_358->vf23(&l0, self->field_88);
            v1 = 5;
            break;
        }
        case 5:
            Unk_7d5150(a0, p1_);
            return false;
        case 6: {
            if (!self->field_358->vf39()) {
                return false;
            }
            v1 = 4;
            break;
        }
        case 7: {
            self->field_358->vf37();
            v1 = 8;
            break;
        }
        case 8: {
            if (!self->field_358->vf39()) {
                return false;
            }
            Unk_8aabb0(self->field_574, 1, 0xdc);
            Unk_8aabe0(self->field_574,
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(self->field_78)));
            self->field_358->vf55(self->field_574);
            self->field_34c = 1;
            v1 = 9;
            break;
        }
        default:
            return false;
        case 1:
        case 9: {
            if (!self->field_358->vf61()) {
                return false;
            }
            v1 = 2;
            break;
        }
    }
    *p1_ = v1;
    return false;
}

// 0x71007d7600
bool Unk_7d7600(void* a0, u8 a1) {
    Unk_7d7600_Self* self = static_cast<Unk_7d7600_Self*>(a0);
    u32 v0 = a1;
    for (u32 i = 0; i < 5; ++i) {
        if (self->field_538[i] == v0) {
            return true;
        }
    }
    return self->field_53d == v0;
}

// 0x71007d9010
void Unk_7d9010(void* a0, u32 a1, u32 a2) {
    Unk_7d9010_Self* self = static_cast<Unk_7d9010_Self*>(a0);
    void* p0 = self->field_58;
    u8 r0 = Unk_7cb8c0(reinterpret_cast<u64>(p0), a2);
    void* p1 = self->field_58;
    Unk_239a418_Ref<void> l0 = Unk_7cd020(static_cast<const Unk_7c2d80_Main*>(p1), r0, a1);
    void* p2 = l0.m_ptr;
    if (p2 == nullptr) {
        return;
    }
    Unk_67c960(Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(p2)), nullptr);
    Unk_7d9010_Self_358* p3 = self->field_358;
    void* p4 = l0.m_ptr;
    p3->vf42(Unk_239a418_Ref<void>(p4));
}
