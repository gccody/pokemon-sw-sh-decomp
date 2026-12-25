// Scope: common
// Virtual functions of a NEX protocol client (as in lib/nex/Unk_1576ca0.cpp),
// and vectors with NEX's allocator that are called from other functions.
#include <nn/nex/Call.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>

struct Unk_158f560;

// A call's input (as in lib/nex/ddl/Streams.h), with the vtable 0x7102415f28.
// Its fields are in a class of their own, because a copy stores them before
// the vtable.
struct Unk_158ec60_Fields : nn::nex::RootObject {
    Unk_158ec60_Fields() {}
    Unk_158ec60_Fields(const Unk_158ec60_Fields& other)
        : m_version(other.m_version), field_c(other.field_c), field_10(other.field_10) {}

    u8 m_version;
    u32 field_c;
    u64 field_10;
};
struct Unk_158ec60 : Unk_158ec60_Fields {};
PKMN_SIZE_ASSERT(Unk_158ec60, 0x18);
PKMN_OFFSET_ASSERT(Unk_158ec60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_158ec60, field_10, 0x10);

bool Unk_1579610(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_158f560>& arg2, const nn::nex::qVector<Unk_158ec60>& arg3, const bool& arg4, const bool& arg5, void* arg6, void* arg7);

// 0x7101579530: the call on a list of one input.
bool Unk_1579530(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_158f560>& arg2, const Unk_158ec60& arg3, bool arg4, void* arg5, void* arg6) {
    nn::nex::qVector<Unk_158ec60> list;
    list.push_back(arg3);
    return Unk_1579610(reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + 0x28), ctx, arg2, list, arg4, arg5 != nullptr, arg5, arg6);
}

// The input's file part, with the vtable 0x710240d0d8 (lib/nex/ddl/Vectors.cpp
// has its slow path).
class Unk_240d0f8 {
public:
    Unk_240d0f8(const Unk_240d0f8& other);
    virtual ~Unk_240d0f8();

    u8 _8[0x128];
};
class Unk_240d0d8 : public Unk_240d0f8 {
public:
    Unk_240d0d8(const Unk_240d0d8& other) : Unk_240d0f8(other) {}
    virtual ~Unk_240d0d8();
};
PKMN_SIZE_ASSERT(Unk_240d0d8, 0x130);
extern template void std::vector<Unk_240d0d8, nn::nex::MemAllocator<Unk_240d0d8>>::__push_back_slow_path(const Unk_240d0d8&);

class Unk_1579e50 {
public:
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
    virtual bool vf48(nn::nex::ProtocolCallContext* ctx, void* arg2, const nn::nex::qVector<Unk_158ec60>& arg3, const nn::nex::qVector<Unk_240d0d8>& arg4, bool arg5, void* arg6, void* arg7);
    bool Unk_1579e50_One(nn::nex::ProtocolCallContext* ctx, void* arg2, const Unk_158ec60& arg3, const Unk_240d0d8& arg4, bool arg5, void* arg6, void* arg7);
};

// 0x7101579e50: the call on several objects, for one.
bool Unk_1579e50::Unk_1579e50_One(nn::nex::ProtocolCallContext* ctx, void* arg2, const Unk_158ec60& arg3, const Unk_240d0d8& arg4, bool arg5, void* arg6, void* arg7) {
    nn::nex::qVector<Unk_158ec60> inputs;
    nn::nex::qVector<Unk_240d0d8> params;
    inputs.push_back(arg3);
    params.push_back(arg4);
    return vf48(ctx, arg2, inputs, params, arg5, arg6, arg7);
}

// 0x7101598bc0 (which emits Unk_158ec60's D0, 0x71010e32c0)
template void std::vector<Unk_158ec60, nn::nex::MemAllocator<Unk_158ec60>>::__push_back_slow_path(const Unk_158ec60&);

// 0x71015aa220
template void std::vector<u8, nn::nex::MemAllocator<u8>>::__append(size_t);

// A byte buffer: a reference-counted object with the vtable 0x710244fb18.
class Unk_244fb08 : public nn::nex::RefCountedObject {
public:
    // `size` zero bytes.
    explicit Unk_244fb08(size_t size);
    // From its bytes in hexadecimal.
    explicit Unk_244fb08(const nn::nex::String& hex);
    virtual ~Unk_244fb08();
    // Resizes it, and gives its bytes.
    u8* Unk_15ce610(size_t size);

    nn::nex::qVector<u8> field_10;
};

u64 Unk_15bca70(const nn::nex::String* self);

// 0x71015ce2b0
Unk_244fb08::Unk_244fb08(size_t size) : field_10(size) {
    memset(field_10.data(), 0, size);
}

// 0x71015ce460
Unk_244fb08::Unk_244fb08(const nn::nex::String& hex) {
    size_t size = Unk_15bca70(&hex) / 2;
    field_10.resize(size);
    for (size_t i = 0; i < size; ++i) {
        u8 high = hex.m_ptr[i * 2];
        u8 low = hex.m_ptr[i * 2 + 1];
        high += high - '0' < 10u ? -'0' : 10 - 'a';
        low += low - '0' < 10u ? -'0' : 10 - 'a';
        field_10[i] = low | high << 4;
    }
}

// 0x71015ce610
u8* Unk_244fb08::Unk_15ce610(size_t size) {
    field_10.resize(size);
    return field_10.data();
}

// 0x71015a5580
template void std::vector<u32, nn::nex::MemAllocator<u32>>::assign(size_t, const u32&);

struct Unk_15b2f20;
struct Unk_15b38b0;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
void Unk_15bb6c0(nn::nex::String* self, const char* str);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
void Unk_15b3830(Unk_15b2f20* self);
void Unk_15b38b0_set(Unk_15b38b0* self, u32 a, u32 b);
extern const Unk_15b7b20_arg1* Unk_27f2a18;

struct Unk_15a7310_Self {
    u8 _0[0x2c];
    u32 field_2c;
    u8 _30[0x34];
    u32 field_64;
    nn::nex::String field_68;
    nn::nex::qVector<u32> field_90;
    nn::nex::qVector<u64> field_a8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_d0, 0xd0);

// 0x71015a7310: clears it.
void Unk_15a7310(void* a0) {
    Unk_15a7310_Self* self = static_cast<Unk_15a7310_Self*>(a0);
    self->field_64 = 0;
    Unk_15bb6c0(&self->field_68, "");
    self->field_90.assign(6, 0);
    self->field_a8.clear();
    self->field_d0 = 0;
    const Unk_15b7b20_arg1* value = Unk_27f2a18;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(&self->field_c0), value);
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(&self->field_c8), value);
    Unk_15b3830(reinterpret_cast<Unk_15b2f20*>(self));
    self->field_2c |= 1;
    Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x61, 0);
}
