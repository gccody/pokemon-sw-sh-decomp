// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1004840;
struct Unk_106eb00;
struct Unk_1377780;
struct Unk_1377d60;
namespace google {
namespace protobuf {
struct Arena;
}
}  // namespace google
namespace google {
namespace protobuf {
namespace internal {
template <typename>
struct GenericTypeHandler;
}
}  // namespace protobuf
}  // namespace google
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct PlayerPosition;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_ffac30_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x4];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffac30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ffac30_Self, field_78, 0x78);
struct Unk_ffac90_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ffac90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ffac90_Self, field_18, 0x18);
struct Unk_ffb220_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Self_8, field_54, 0x54);
struct Unk_ffb220_Local80;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ffb220_Local80 vf2();
};
struct Unk_ffb220_Local80_0_60 {
    virtual void* vf0();
};
struct Unk_ffb220_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb220_Self_0 {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x4];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Self_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ffb220_Self_0, field_78, 0x78);
struct Unk_ffb220_Self {
    Unk_ffb220_Self_0* field_0;
    Unk_ffb220_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffb220_Self, field_8, 0x8);
struct Unk_ffb220_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffb220_Arg1, field_4, 0x4);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_ffb220_Local80_0;
struct Unk_ffb220_Local80 {
    Unk_ffb220_Local80_0* field_0;
    u8 _8[0x48];
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Local80, field_0, 0x0);
struct Unk_ffb220_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ffb220_Local80_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ffb220_Local80_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ffb220_Local80_0, field_60, 0x60);
struct Unk_fff740_Self_1a8;
struct Unk_fff740_Return {
    Unk_fff740_Return() {}
    Unk_fff740_Return(const Unk_fff740_Return&);
    Unk_fff740_Self_1a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fff740_Return, field_0, 0x0);
struct Unk_fff740_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fff740_Self {
    u64 _0[0x35];
    Unk_fff740_Self_1a8* field_1a8;
    u64 field_1b0;
    u8 _1b8[0x8];
    Unk_fff740_Self_1a8* field_1c0;
    u64 field_1c8;
    u8 _1d0[0x8];
    Unk_fff740_Self_1a8* field_1d8;
    u64 field_1e0;
    u8 _1e8[0x8];
    Unk_fff740_Self_1a8* field_1f0;
    u64 field_1f8;
    u8 _200[0x8];
    Unk_fff740_Self_1a8* field_208;
    u64 field_210;
    u8 _218[0x8];
    Unk_fff740_Self_1a8* field_220;
    u64 field_228;
    u8 _230[0x8];
    Unk_fff740_Self_1a8* field_238;
    u64 field_240;
    u8 _248[0x8];
    Unk_fff740_Self_1a8* field_250;
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_fff740_Self, field_258, 0x258);
struct Unk_fff740_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fff740_Self_1a8, field_48, 0x48);
struct Unk_1002fb0_Self_80;
struct Unk_1002fb0_Self_88;
struct Unk_24067f8_0 {
    virtual ~Unk_24067f8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, u64);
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
    u8 _8[0x40];
};
struct Unk_24067f8_48 {
    virtual ~Unk_24067f8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_24067f8_50 {
    virtual void vf6();
    virtual ~Unk_24067f8_50() {}
    u8 _58[0x8];
};
struct Unk_24067f8_60 {
    virtual void vf60_0();
};
struct Unk_24067f8_68 {
    virtual void vf23();
    virtual void vf68_1();
    virtual void vf68_2();
    virtual void vf68_3();
    virtual void vf68_4();
    virtual void vf68_5();
    virtual void vf68_6();
    virtual void vf68_7();
};
struct Unk_24067f8_70 {
    virtual void vf8();
    virtual void vf12();
    virtual void vf13();
    virtual void vf19();
    virtual void vf18();
    virtual void vf70_5();
    virtual void vf9();
    virtual void vf70_7();
    virtual void vf16();
    virtual void vf70_9();
    virtual void vf14();
    virtual void vf70_11();
    virtual void vf11();
    virtual void vf10(void*, u64);
};
struct Unk_24067f8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};
struct Unk_24067f8 : Unk_24067f8_0,
                     Unk_24067f8_48,
                     Unk_24067f8_50,
                     Unk_24067f8_60,
                     Unk_24067f8_68,
                     Unk_24067f8_70,
                     Unk_24067f8_78 {
    virtual void vf10(void*, u64);
    ~Unk_24067f8();
    Unk_1002fb0_Self_80* field_80;
    Unk_1002fb0_Self_88* field_88;
    u8 _90[0x88];
    void* field_118;
    u8 _120[0x8];
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_128, 0x128);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2406d48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2406d48, field_48, 0x48);
struct Unk_2406d48_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1002fb0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2407068 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2407068, field_48, 0x48);
struct Unk_2407068_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1002fb0_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1002fb0_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1002fb0_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1002fb0_Arg1_18, field_10, 0x10);
struct Unk_1002fb0_Self_88 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1002fb0_Self_88, field_2a0, 0x2a0);
struct Unk_1002fb0_Arg1 {
    u64 _0[0x3];
    Unk_1002fb0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1002fb0_Arg1, field_18, 0x18);
struct net_contents::battle::nbr::protocol_buffers::PlayerPosition {
    PlayerPosition();
};
struct google::protobuf::Arena {
    net_contents::battle::nbr::protocol_buffers::PlayerPosition* AllocateAligned(
        const std::type_info*,
        u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    net_contents::battle::nbr::protocol_buffers::PlayerPosition> {
    void* NewFromPrototype(const net_contents::battle::nbr::protocol_buffers::PlayerPosition*,
                           google::protobuf::Arena*);
};
struct Unk_2432a18 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1377780_call(Unk_1377780*);
bool Unk_1377d60_check(const Unk_1377d60*);
void Unk_106e4e0(void*, u8);
void Unk_106eb00_set(Unk_106eb00*, bool);
void Unk_f18350(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba708;
void Unk_1002e80(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_10032b0(void*, void*);
void Unk_6d7ac0(u64, u64, bool);
extern u32 Unk_2771620;
void Unk_1004840_call(Unk_1004840*);

// 0x7100ffac30
void Unk_ffac30(void* a0) {
    Unk_ffac30_Self* self = static_cast<Unk_ffac30_Self*>(a0);
    u32 v0 = self->field_78;
    switch (v0) {
        case 0xb:
        case 0xf:
        case 0x11:
            return;
        default: {
            u32 v1 = self->field_70;
            if (v1 == 6) {
                if (v0 == 0xe) {
                    return;
                }
                self->field_78 = 0xe;
                return;
            }
            if (v1 == 0) {
                return;
            }
            if (v0 == 8) {
                return;
            }
            self->field_78 = 8;
            return;
        }
    }
}

// 0x7100ffac90
void Unk_ffac90(void* a0) {
    Unk_ffac90_Self* self = static_cast<Unk_ffac90_Self*>(a0);
    u32 v0 = self->field_18;
    switch (v0) {
        case 0xb:
        case 0xf:
        case 0x11:
            return;
        default: {
            u32 v1 = self->field_10;
            if (v1 == 6) {
                if (v0 == 0xe) {
                    return;
                }
                self->field_18 = 0xe;
                return;
            }
            if (v1 == 0) {
                return;
            }
            if (v0 == 8) {
                return;
            }
            self->field_18 = 8;
            return;
        }
    }
}

// 0x7100ffb220
void Unk_ffb220(void* a0, void* a1) {
    Unk_ffb220_Self* self = static_cast<Unk_ffb220_Self*>(a0);
    Unk_ffb220_Arg1* p1_ = static_cast<Unk_ffb220_Arg1*>(a1);
    Unk_ffb220_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ffb220_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (p1_->field_0 != 0 && p1_->field_4 == 0) {
        Unk_ffb220_Local80 l0 = Unk_24ba4e0->field_1d0->vf2();
        Unk_ffb220_Local80_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            Unk_ffb220_Local80_0_60* p3 = p2->field_60;
            void* p4;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                void* r1 = Unk_2432a18::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<u8*>(p3) - 0x50;
                }
            } else {
                p4 = nullptr;
            }
            reinterpret_cast<Unk_ffb220_Local80_0_48*>(&p2->field_48)->vf3();
            if (p4 != nullptr) {
                Unk_1377780_call(static_cast<Unk_1377780*>(p4));
                p1->field_70 = 0;
            }
        }
    }
    Unk_ffb220_Local80 l1 = Unk_24ba4e0->field_1d0->vf2();
    Unk_ffb220_Local80_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        Unk_ffb220_Local80_0_60* p6 = p5->field_60;
        void* p7;
        if (p6 != nullptr) {
            void* r2 = p6->vf0();
            void* r3 = Unk_2432a18::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(r3))) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<u8*>(p6) - 0x50;
            }
        } else {
            p7 = nullptr;
        }
        reinterpret_cast<Unk_ffb220_Local80_0_48*>(&p5->field_48)->vf3();
        if (p7 != nullptr && Unk_1377d60_check(static_cast<const Unk_1377d60*>(p7))) {
            p1->field_70 = 0;
        }
    }
    void* p8 = Unk_24ba708;
    if (p8 != nullptr) {
        Unk_106e4e0(&l1, 0xff);
        Unk_106eb00_set(reinterpret_cast<Unk_106eb00*>(&l1), false);
        Unk_f18350(p8, &l1);
        if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l1) + 0x4) != 0) {
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0;
        }
    }
    if (p1->field_78 == 0xb) {
        return;
    }
    p1->field_78 = 0xb;
}

// 0x7100fff740
Unk_fff740_Return Unk_fff740(void* a0, u64 a1) {
    Unk_fff740_Self* self = static_cast<Unk_fff740_Self*>(a0);
    Unk_fff740_Return result;
    Unk_fff740_Self_1a8* p0 = self->field_1a8;
    Unk_fff740_Self_1a8* p8;
    if (p0 == nullptr || self->field_1b0 != a1) {
        Unk_fff740_Self_1a8* p1 = self->field_1c0;
        if (p1 == nullptr || self->field_1c8 != a1) {
            Unk_fff740_Self_1a8* p2 = self->field_1d8;
            if (p2 == nullptr || self->field_1e0 != a1) {
                Unk_fff740_Self_1a8* p3 = self->field_1f0;
                if (p3 == nullptr || self->field_1f8 != a1) {
                    Unk_fff740_Self_1a8* p4 = self->field_208;
                    if (p4 == nullptr || self->field_210 != a1) {
                        Unk_fff740_Self_1a8* p5 = self->field_220;
                        if (p5 == nullptr || self->field_228 != a1) {
                            Unk_fff740_Self_1a8* p6 = self->field_238;
                            if (p6 == nullptr || self->field_240 != a1) {
                                Unk_fff740_Self_1a8* p7 = self->field_250;
                                if (p7 == nullptr || self->field_258 != a1) {
                                    result.field_0 = nullptr;
                                    return result;
                                }
                                p8 = p7;
                            } else {
                                p8 = p6;
                            }
                        } else {
                            p8 = p5;
                        }
                    } else {
                        p8 = p4;
                    }
                } else {
                    p8 = p3;
                }
            } else {
                p8 = p2;
            }
        } else {
            p8 = p1;
        }
    } else {
        p8 = p0;
    }
    result.field_0 = p8;
    reinterpret_cast<Unk_fff740_Self_1a8_48*>(&p8->field_48)->vf2();
    return result;
}

// 0x7101002fb0
void Unk_24067f8::vf10(void* a0, u64 a1) {
    Unk_1002fb0_Arg1* p1_ = static_cast<Unk_1002fb0_Arg1*>(a0);
    u8 l0;
    l0 = 2;
    void* p0 = field_118;
    if (p0 != nullptr) {
        Unk_2406d48* r0 = Unk_LockAs<Unk_2406d48>(p0).Release();
        if (r0 != nullptr) {
            Unk_1002e80(r0, &l0);
            reinterpret_cast<Unk_2406d48_Object_48*>(&r0->field_48)->vf3();
        }
    }
    Unk_1002fb0_Self_80* p1 = field_80;
    void* r1 = p1->vf2(0x2300, 1);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r2->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p1);
    ++r2->field_80;
    memset(r1, 0, 0x2300);
    --r2->field_80;
    Unk_1002fb0_Arg1_18* p2 = p1_->field_18;
    void* p3;
    if (!(p2->field_0 & 1)) {
        p3 = p2->field_1;
    } else {
        void* p4 = p2->field_10;
        p3 = p4;
    }
    memcpy(r1, static_cast<const void*>(p3), 0x2300);
    void* p5 = field_128;
    if (p5 != nullptr) {
        Unk_2407068* r3 = Unk_LockAs<Unk_2407068>(p5).Release();
        if (r3 != nullptr) {
            Unk_10032b0(r3, r1);
            reinterpret_cast<Unk_2407068_Object_48*>(&r3->field_48)->vf3();
        }
    }
    Unk_6d7ac0(field_88->field_2a0, a1, true);
    if (r1 == nullptr) {
        return;
    }
    p1->vf3(r1, 0x2300, 1);
}

// 0x71010047d0
void* google::protobuf::internal::GenericTypeHandler<
    net_contents::battle::nbr::protocol_buffers::PlayerPosition>::
    NewFromPrototype(const net_contents::battle::nbr::protocol_buffers::PlayerPosition* a0,
                     google::protobuf::Arena*) {
    if (a0 != nullptr) {
        net_contents::battle::nbr::protocol_buffers::PlayerPosition* r0 =
            reinterpret_cast<google::protobuf::Arena*>(
                const_cast<net_contents::battle::nbr::protocol_buffers::PlayerPosition*>(a0))
                ->AllocateAligned(nullptr, 0x28);
        new (r0) net_contents::battle::nbr::protocol_buffers::PlayerPosition();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<net_contents::battle::nbr::protocol_buffers::PlayerPosition*>(a0))
            ->AddListNode(r0, reinterpret_cast<void (*)(void*)>(&Unk_1004840_call));
        return r0;
    }
    void* r1 = operator new(0x28);
    new (r1) net_contents::battle::nbr::protocol_buffers::PlayerPosition();
    return r1;
}
