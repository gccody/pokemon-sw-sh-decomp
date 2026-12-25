#pragma once
// The DataStore protocol client in vtable group 0x710244ade8 (the class
// lib/nex/Unk_1575780.cpp has slots of): what lib/nex/Unk_1574810.cpp and
// lib/nex/Unk_1574820.cpp use of it.
#include <nn/nex/Call.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

struct Unk_1585020_Cache;
class Unk_1585020_Listener;
struct Unk_1592a80_T;
struct Unk_1592d10_T;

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
    // whether a call can go out (0x7101574ce0)
    virtual bool vf9(nn::nex::ProtocolCallContext* ctx);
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
    virtual u64 vf71();
    virtual bool vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    // (lib/nex/Unk_1572cf0.cpp)
    virtual bool vf86(nn::nex::ProtocolCallContext* context, const nn::nex::String& url,
                      nn::nex::String* urlOut, u64 a4, u64* a5, u32 version, u32* versionOut,
                      u64 a8, bool* a9, bool a10);
    // (lib/nex/Unk_15735d0.cpp)
    virtual Unk_15bbc10 vf87(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                             Unk_1585020_Listener* listener, bool* a4);
    // an object's data with what was cached of it (lib/nex/Unk_15735d0.cpp)
    virtual Unk_15bbc10 vf88(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                             nn::nex::qVector<Unk_1592d10_T> items, Unk_1585020_Listener* listener,
                             bool* a5);
    virtual Unk_15bbc10 vf89(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                             nn::nex::qVector<Unk_1592a80_T> items, Unk_1585020_Listener* listener,
                             bool* a5);

    u8 _8[0x8];
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x98];  // what the DataStore jobs get (by address)
    u8 field_b8[0x8];   // and what those of lib/nex/Unk_1585020.h do
    // the DataStore calls' settings
    u32 field_c0;
    bool field_c4;
    u32 field_c8;
    u32 field_cc;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_244ade8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244ade8, field_e8, 0xe8);

// 0x7101574820: GetObject, to a listener or a buffer (arg2: the request's info
// or null, arg3: the listener, arg4/arg5: the buffer and its size, arg6: passed
// on to the job).
bool Unk_1574820(Unk_244ade8* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);
