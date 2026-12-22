// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_611220;
template <typename>
struct Unk_239a418_Ref;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_cf05d0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf05d0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf05d0_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf05d0_Self_578, field_54, 0x54);
struct Unk_23dcdd0 {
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
    virtual void vf50(u64, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(u64);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf05d0_Self {
    u64 _0[0xaf];
    Unk_cf05d0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf05d0_Self, field_578, 0x578);
struct Unk_cf0830_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0830_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf0830_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf0830_Self_578, field_54, 0x54);
struct Unk_cf0830_Self {
    u64 _0[0xaf];
    Unk_cf0830_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0830_Self, field_578, 0x578);
struct Unk_cf0950_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0950_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf0950_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf0950_Self_578, field_54, 0x54);
struct Unk_cf0950_Self {
    u64 _0[0xaf];
    Unk_cf0950_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0950_Self, field_578, 0x578);
struct Unk_cf0a60_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0a60_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf0a60_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf0a60_Self_578, field_54, 0x54);
struct Unk_cf0a60_Self {
    u64 _0[0xaf];
    Unk_cf0a60_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0a60_Self, field_578, 0x578);
struct Unk_cf0b70_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0b70_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf0b70_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf0b70_Self_578, field_54, 0x54);
struct Unk_cf0b70_Self {
    u64 _0[0xaf];
    Unk_cf0b70_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0b70_Self, field_578, 0x578);
struct Unk_23dcdd0_Object_50 {
    virtual void* vf0();
};
struct Unk_cf0ed0_Local48_0;
struct Unk_cf0ed0_Self_578;
struct Unk_cf0ed0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_cf0ed0_Local48_0> vf2();
    u8 _8[0x570];
    Unk_cf0ed0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0ed0_Self, field_578, 0x578);
struct Unk_cf0ed0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0ed0_S0 {
    u64 _0[0x9a];
    Unk_cf0ed0_Local48_0* field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_cf0ed0_S0, field_4d0, 0x4d0);
struct Unk_cf0ed0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0ed0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf0ed0_Local48_0, field_48, 0x48);
struct Unk_cf0ed0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf0ed0_Self_578, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_cf1ca0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf1ca0_S0 {
    u64 _0[0x47];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_cf1ca0_S0, field_238, 0x238);
struct Unk_cf1ca0_Self_578;
struct Unk_cf1ca0_Self {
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
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
    u8 _8[0x570];
    Unk_cf1ca0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf1ca0_Self, field_578, 0x578);
struct Unk_cf1ca0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf1ca0_Self_578, field_48, 0x48);
struct Unk_cf1e80_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf1e80_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf1e80_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf1e80_Self_578, field_54, 0x54);
struct Unk_cf1e80_Self {
    u64 _0[0xaf];
    Unk_cf1e80_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf1e80_Self, field_578, 0x578);
struct Unk_cf4c90_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf4c90_Self, field_78, 0x78);
struct Unk_cf4cb0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf4cb0_Self, field_78, 0x78);
struct Unk_cf5170_Return_0;
struct Unk_cf5210_Self_78;
struct Unk_New {
    Unk_cf5170_Return_0* Unk_cfbf50(void*);
    Unk_cf5210_Self_78* Unk_cfd140(void*, u64);
};
struct Unk_cf5170_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cf5170_Return {
    Unk_cf5170_Return() {}
    Unk_cf5170_Return(const Unk_cf5170_Return&);
    Unk_cf5170_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cf5170_Return, field_0, 0x0);
struct Unk_cf5170_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5170_Return_0, field_48, 0x48);
struct Unk_2399bf0_Field60;
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(Unk_2399bf0_Field60);
    u8 _58[0x20];
};
struct Unk_23e4cb8 : Unk_2399bf0 {
    void vf0();
    Unk_23e4cb8(void*);
    Unk_cf5210_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_78, 0x78);
struct Unk_cf5210_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5210_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5210_Self_78, field_48, 0x48);
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
struct Unk_23e5410;
struct Unk_23e4dd8 : Unk_2399bf0 {
    void vf0();
    Unk_23e4dd8(void*, void*, void*);
    Unk_23e5410* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e4dd8, field_78, 0x78);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_cf6c80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e5410* vf2(u64, u64);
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
};
struct Unk_23e5410 {
    Unk_23e5410(u64, void*, void*);
    u64 _0[0x1];
    Unk_cf6c80_Arg1* field_8;
    Unk_23e5410* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e5410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e5410, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e5410, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e5410, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e5410, field_48, 0x48);
struct Unk_cf6c80_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dbe28_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dbe28_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dbe28_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dbe28_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dbe28_Data, field_18, 0x18);
struct Unk_27dbe48_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dbe48_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dbe48_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dbe48_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dbe48_Data, field_18, 0x18);
void Unk_c6b1f0(void*, u64, u32);
void Unk_c6b6c0(void*, u64);
void Unk_c6b9f0(void*);
void Unk_c6bc90(void*);
void Unk_c6bde0(void*);
void Unk_cec490(void*, bool);
void Unk_cf1ad0(void*, bool);
extern u8 Unk_27d9c90;
extern u8 Unk_27d9cb0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dbe28_Data Unk_27dbe28;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern Unk_27dbe48_Data Unk_27dbe48;

// 0x7100cf05d0
void Unk_cf05d0(void* a0, u64 a1, u32 a2) {
    Unk_cf05d0_Self* self = static_cast<Unk_cf05d0_Self*>(a0);
    Unk_c6b1f0(self, a1, a2);
    Unk_cf05d0_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf05d0_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf50(a1, a2);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf05d0_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0830
void Unk_cf0830(void* a0, u64 a1) {
    Unk_cf0830_Self* self = static_cast<Unk_cf0830_Self*>(a0);
    Unk_c6b6c0(self, a1);
    Unk_cf0830_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf0830_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf54(a1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf0830_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0950
void Unk_cf0950(void* a0) {
    Unk_cf0950_Self* self = static_cast<Unk_cf0950_Self*>(a0);
    Unk_c6b9f0(self);
    Unk_cf0950_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf0950_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf57();
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf0950_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0a60
void Unk_cf0a60(void* a0) {
    Unk_cf0a60_Self* self = static_cast<Unk_cf0a60_Self*>(a0);
    Unk_c6bc90(self);
    Unk_cf0a60_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf0a60_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf59();
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf0a60_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0b70
void Unk_cf0b70(void* a0) {
    Unk_cf0b70_Self* self = static_cast<Unk_cf0b70_Self*>(a0);
    Unk_c6bde0(self);
    Unk_cf0b70_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf0b70_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf60();
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf0b70_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0ed0
void Unk_cf0ed0(void* a0, void* a1) {
    Unk_cf0ed0_Self* self = static_cast<Unk_cf0ed0_Self*>(a0);
    Unk_cf0ed0_Self_578** p1_ = static_cast<Unk_cf0ed0_Self_578**>(a1);
    Unk_cf0ed0_Self_578* p0 = *p1_;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dcdd0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_23dcdd0_Object_50* p3 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p2->field_50);
    void* r1 = p3->vf0();
    Unk_cf0ed0_S0* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<Unk_cf0ed0_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_cf0ed0_Local48_0> l0 = self->vf2();
        Unk_cf0ed0_Local48_0* p5 = l0.m_ptr;
        l0.m_ptr = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_cf0ed0_Local48_0_48*>(&p5->field_48)->vf2();
        }
        Unk_cf0ed0_Local48_0* p6 = p4->field_4d0;
        p4->field_4d0 = p5;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_cf0ed0_Local48_0_48*>(&p6->field_48)->vf3();
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_cf0ed0_Local48_0_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_cf0ed0_Self_578* p7 = *p1_;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_cf0ed0_Self_578_48*>(&p7->field_48)->vf2();
    }
    Unk_cf0ed0_Self_578* p8 = self->field_578;
    self->field_578 = p7;
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf0ed0_Self_578_48*>(&p8->field_48)->vf3();
}

// 0x7100cf1ca0
void Unk_cf1ca0(void* a0) {
    Unk_cf1ca0_Self* self = static_cast<Unk_cf1ca0_Self*>(a0);
    Unk_cf1ca0_Self_578* p0 = self->field_578;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf1ca0_Self_578_48*>(&p0->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dcdd0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_23dcdd0_Object_50* p3 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p2->field_50);
    void* r1 = p3->vf0();
    Unk_cf1ca0_S0* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<Unk_cf1ca0_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf1ca0_Self_578_48*>(&p0->field_48)->vf3();
    }
    p4->field_238 = false;
    self->vf50(&Unk_27d9c90, 0);
    self->vf48(&Unk_27d9cb0, 0.0f);
    Unk_cec490(p4, false);
    Unk_cf1ad0(self, false);
}

// 0x7100cf1e80
void Unk_cf1e80(void* a0, bool a1) {
    Unk_cf1e80_Self* self = static_cast<Unk_cf1e80_Self*>(a0);
    Unk_cf1e80_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf1e80_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        Unk_23dcdd0_Object_50* p2 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p1->field_50);
        void* r1 = p2->vf0();
        void* p3;
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<u8*>(p2) - 0x50;
        }
        Unk_cec490(p3, (a1 & 1) != 0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf1e80_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf4c90
void Unk_cf4c90(void* a0, u64 a1, u32 a2, f32 a3) {
    Unk_cf4c90_Self* self = static_cast<Unk_cf4c90_Self*>(a0);
    reinterpret_cast<f32*>(
        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x20>*>(self->field_78) + (a1 & 0xffffffff)) +
        0x90)[a2] = a3;
}

// 0x7100cf4cb0
f32 Unk_cf4cb0(void* a0, u64 a1, u32 a2) {
    Unk_cf4cb0_Self* self = static_cast<Unk_cf4cb0_Self*>(a0);
    return reinterpret_cast<f32*>(
        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x20>*>(self->field_78) + (a1 & 0xffffffff)) +
        0x90)[a2];
}

// 0x7100cf5170
Unk_cf5170_Return Unk_cf5170(void* a0) {
    Unk_cf5170_Return result;
    Unk_cf5170_Return_0* r0 = Unk_New().Unk_cfbf50(a0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_cf5170_Return_0_48*>(&r0->field_48)->vf2();
    }
    result.field_0 = r0;
    return result;
}

// 0x7100cf5210
Unk_23e4cb8::Unk_23e4cb8(void* a0) : Unk_2399bf0(Unk_2399bf0_Field60{0x80010080}) {
    field_78 = nullptr;
    Unk_cf5210_Self_78* r0 = Unk_New().Unk_cfd140(a0, reinterpret_cast<u64>(this));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_cf5210_Self_78_48*>(&r0->field_48)->vf2();
    }
    Unk_cf5210_Self_78* p0 = field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf5210_Self_78_48*>(&p0->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r0;
}

// 0x7100cf6c80
Unk_23e4dd8::Unk_23e4dd8(void* a0, void* a1, void* a2)
    : Unk_2399bf0(Unk_2399bf0_Field60{0x80010280}) {
    Unk_cf6c80_Arg1* p1_ = static_cast<Unk_cf6c80_Arg1*>(a0);
    field_78 = nullptr;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e5410* r1 = p1_->vf2(0x188, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e5410(reinterpret_cast<u64>(p1_), a1, a2);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x188;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_cf6c80_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_23e5410* p0 = field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf6c80_Self_78_48*>(&p0->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r1;
}

// 0x7100d035c0
void Unk_d035c0() {
    Unk_27dbe28.field_0 = 0x3f22c17fa301a851;
    Unk_27dbe28.field_8 = "off_trigger";
    Unk_27dbe28.field_10 = 0xb;
    Unk_27dbe28.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dbe28, &__dso_handle);
    Unk_27dbe48.field_0 = 0x4d7c2381036664fb;
    Unk_27dbe48.field_8 = "on_trigger";
    Unk_27dbe48.field_10 = 0xa;
    Unk_27dbe48.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dbe48, &__dso_handle);
}
