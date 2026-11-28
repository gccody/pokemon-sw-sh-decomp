// Scope: common
// The NEX protocol client in vtable group 0x710244b340 (its base at offset
// 0x20 has vtable 0x710244b5a8): its destructors and slot 8, which work on its
// ClientProtocol at +0x28 (+8 of the base). And virtual functions of the class
// derived from it, in vtable group 0x710244ade8 (lib/nex/Unk_1575780.cpp; its
// base at offset 0xb8 has vtable 0x710244b280): slot 9 and the entries to
// 0x7101574820.
#include <nn/nex/Call.h>
#include <nn/nex/RootObject.h>

// The vtable group of the class (data: the vptrs are its address points, two
// words in and 0x268 bytes in).
extern void* Unk_244b340[];

// 0x710163a360: the protocol clients' base destructor.
void Unk_163a360(void* self);
// 0x7101638220: the ClientProtocol's destructor.
void Unk_1638220(nn::nex::ClientProtocol* self);
void Unk_162f760(nn::nex::ClientProtocol* self, void* arg1);

// What 0x710163b080 returns: a station of the client's object.
struct Unk_163b080_Station {
    u8 _0[0x90];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_163b080_Station, field_90, 0x90);

// 0x710163b080: the object's station of a kind (none for 0).
Unk_163b080_Station* Unk_163b080(void* object, u16 kind);

// The call's context, as lib/nex/Unk_164ae50.cpp has it.
struct Unk_15c9350 {
    u8 _0[0xb8];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15c9350, field_b8, 0xb8);
// 0x71015c9350
void Unk_15c9350_set(Unk_15c9350* self, u64 value, u32 arg2);

// The derived client (vtable 0x710244adf8): slots 9 and 72 are the ones its
// code calls.
class Unk_244ade8 {
public:
    virtual ~Unk_244ade8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(Unk_15c9350* ctx);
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual bool vf72();

    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_244ade8, field_10, 0x10);

bool Unk_1574820(Unk_244ade8* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);

static nn::nex::ClientProtocol* Unk_Protocol(void* self, u32 offset) {
    return reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + offset);
}

static void Unk_SetVtables(void* self) {
    *static_cast<void***>(self) = Unk_244b340 + 2;
    *reinterpret_cast<void***>(static_cast<u8*>(self) + 0x20) = Unk_244b340 + 77;
}

// The derived client, from its base at 0xb8.
static Unk_244ade8* Unk_FromBase(void* self) {
    return reinterpret_cast<Unk_244ade8*>(static_cast<u8*>(self) - 0xb8);
}

// 0x7101574810: slot 93.
bool Unk_1574810(Unk_244ade8* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3) {
    return Unk_1574820(self, ctx, arg2, arg3, nullptr, nullptr, nullptr);
}

// 0x7101574c80: the base at 0xb8's entry to slot 93.
bool Unk_1574c80(void* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3) {
    return Unk_1574820(Unk_FromBase(self), ctx, arg2, arg3, nullptr, nullptr, nullptr);
}

// 0x7101574ca0: slot 94.
bool Unk_1574ca0(Unk_244ade8* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3, void* arg4, void* arg5) {
    return Unk_1574820(self, ctx, arg2, nullptr, arg3, arg4, arg5);
}

// 0x7101574cc0: the base at 0xb8's entry to slot 94.
bool Unk_1574cc0(void* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3, void* arg4, void* arg5) {
    return Unk_1574820(Unk_FromBase(self), ctx, arg2, nullptr, arg3, arg4, arg5);
}

// 0x7101574ce0: slot 9, as the base's (0x710164b510), with the object's
// station of kind 0x73, once slot 72 says so.
bool Unk_1574ce0(Unk_244ade8* self, Unk_15c9350* ctx) {
    if (self->vf72()) {
        void* object = ctx->field_b8;
        if (object == nullptr) {
            object = self->field_10;
            if (object == nullptr) {
                return false;
            }
        }
        Unk_163b080_Station* station = Unk_163b080(object, 0x73);
        if (station == nullptr) {
            return false;
        }
        Unk_15c9350_set(ctx, reinterpret_cast<u64>(station), station->field_90);
    }
    return true;
}

// 0x7101574d40: the base at 0x20's entry to the destructor.
void Unk_1574d40(void* self) {
    void* object = static_cast<u8*>(self) - 0x20;
    Unk_SetVtables(object);
    Unk_1638220(Unk_Protocol(object, 0x28));
    Unk_163a360(object);
}

// 0x7101574d80: the deleting destructor.
void Unk_1574d80(void* self) {
    Unk_SetVtables(self);
    Unk_1638220(Unk_Protocol(self, 0x28));
    Unk_163a360(self);
    Unk_15b6e10(self);
}

// 0x7101574dd0: the base at 0x20's entry to the deleting destructor.
void Unk_1574dd0(void* self) {
    void* object = static_cast<u8*>(self) - 0x20;
    Unk_SetVtables(object);
    Unk_1638220(Unk_Protocol(object, 0x28));
    Unk_163a360(object);
    Unk_15b6e10(object);
}

// 0x7101574e20: slot 8.
void Unk_1574e20(void* self, void* arg1) {
    Unk_162f760(Unk_Protocol(self, 0x28), arg1);
}
