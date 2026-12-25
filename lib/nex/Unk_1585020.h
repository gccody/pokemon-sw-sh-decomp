#pragma once
// A job of NEX 4.6.8's DataStore client that gets an object's metadata and
// data with what was cached of them, a StepSequenceJob. The class has two
// instantiations (the DataStore API's two versions, as JobDataStoreGetObject
// in Unk_1580450.h) with the same members at the same offsets; their
// functions only differ in what they call. No RTTI name: placeholders.
#include <cstring>

#include <nn/nex/Unk_15bbc10.h>

#include "Unk_1580450.h"
#include "ddl/Unk_15913f0.h"

namespace nn {
namespace nex {

// N2nn3nex11MD5ChecksumE: only what the job uses. lib/nex/Unk_15c64b0.h has the
// classes of the checksums, and a CriticalSection that InstanceTable.h's
// declaration excludes.
class CallContext;

class MD5Checksum : public RootObject {
public:
    // 0x71015c6480
    MD5Checksum();
    // 0x71015c3ed0
    ~MD5Checksum() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    // a 32-bit checksum of `count` blocks
    virtual u32 vf6(const void* const* data, const size_t* sizes, size_t count);

    u64 field_8;
    u8 field_10;
};
PKMN_SIZE_ASSERT(MD5Checksum, 0x18);

}  // namespace nex
}  // namespace nn

// 0x71015ba6a0: a copy of the string's text, which 0x71015ba780 frees.
void Unk_15ba6a0(const nn::nex::String& string, char** text);
void Unk_15ba780(char* text);

struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}

// What the job keeps of an object between two calls: the checksum is of the
// other fields.
struct Unk_1585020_Cache {
    Unk_1585020_Cache() { memset(this, 0, sizeof(*this)); }
    void Clear() {
        field_0 = 0;
        field_4 = 0;
        field_8 = 0;
        field_c = 0;
        field_10 = 0;
        field_15c = 0;
        memset(m_url, 0, sizeof(m_url));
        UpdateChecksum();
    }
    bool IsValid() const {
        nn::nex::MD5Checksum algorithm;
        if (m_checksum != GetChecksum(algorithm)) {
            return false;
        }
        return memchr(m_url, 0, sizeof(m_url)) != nullptr && strlen(m_url) != 0;
    }
    void UpdateChecksum() {
        nn::nex::MD5Checksum algorithm;
        m_checksum = GetChecksum(algorithm);
    }
    void Unk_Set4(u32 value) {
        field_4 = value;
        UpdateChecksum();
    }
    void Unk_Set8(u32 value) {
        field_8 = value;
        UpdateChecksum();
    }
    void Unk_Set10(u64 value) {
        field_10 = value;
        UpdateChecksum();
    }
    void SetUrl(const nn::nex::String& url) {
        memset(m_url, 0, sizeof(m_url));
        char* text = nullptr;
        Unk_15ba6a0(url, &text);
        strcpy(m_url, text);
        Unk_15ba780(text);
        UpdateChecksum();
    }
    u32 GetChecksum(nn::nex::MD5Checksum& algorithm) const {
        const void* block = this;
        size_t size = __builtin_offsetof(Unk_1585020_Cache, m_checksum);
        return algorithm.vf6(&block, &size, 1);
    }

    u32 field_0;
    u32 field_4;  // how many times it was used
    u32 field_8;
    u32 field_c;
    u64 field_10;
    char m_url[0x140];
    u32 m_checksum;
    u32 field_15c;
};
PKMN_OFFSET_ASSERT(Unk_1585020_Cache, m_checksum, 0x158);
PKMN_SIZE_ASSERT(Unk_1585020_Cache, 0x160);

struct Unk_1592a80_T {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
struct Unk_1592d10_T {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};

class Unk_1585020_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    // an object's description, before its data
    virtual void vf2(u64 id, u32 a2, u64 a3, u16 a4, u32 a5, u64 a6);
    virtual void vf3(Unk_1585020_Cache* cache, void* a2, u64 a3);
};

class Unk_1585020_Client {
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
    virtual bool vf14(nn::nex::ProtocolCallContext* context, const nn::nex::String& url,
                      nn::nex::String* newUrl, u64 a4, u64* newA4, u32 a6, u32* newA6, u64 a8,
                      bool* a9, bool a10);
};

// 0x71015bbc70
struct Unk_15bbc70;
bool Unk_15bbc70_check(const Unk_15bbc70* self, const u32* code);
// 0x71015bbc30: success or failure.
void Unk_15bbc30(Unk_15bbc10* self, const bool& success);
inline Unk_15bbc10 Unk_MakeResult(bool success) {
    Unk_15bbc10 result;
    Unk_15bbc30(&result, success);
    return result;
}
// 0x71015c9c60
void Unk_15c9c60(void* context);
// 0x71015cbf00: a job waits for a call.
void Unk_15cbf00(void* contexts, u32 callId, u32 call);
// 0x71015cc0b0: the step to run once the call is done.
void Unk_15cc0b0(void* job, void* context, u64 step);
// 0x71015c95d0: the call's context gets its result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);
inline void Unk_SetResult(nn::nex::ProtocolCallContext* context, u32 state, Unk_15bbc10 result) {
    Unk_15c95d0(reinterpret_cast<nn::nex::CallContext*>(context), state, result, true);
}
// 0x71015ce0f0
void Unk_15ce0f0(u64 job, u32 state);

namespace nn {
namespace nex {

// N2nn3nex36_DDL_DataStoreGetSpecificMetaParamV1E and
// N2nn3nex31DataStoreGetSpecificMetaParamV1E (lib/nex/ddl/Classes.cpp has the
// destructors, which the job inlines).
class _DDL_DataStoreGetSpecificMetaParamV1 : public RootObject {
public:
    ~_DDL_DataStoreGetSpecificMetaParamV1() override {}

    bool field_8 = false;
    qVector<u32> m_dataIds;
};
class DataStoreGetSpecificMetaParamV1 : public _DDL_DataStoreGetSpecificMetaParamV1 {
public:
    ~DataStoreGetSpecificMetaParamV1() override {}
};

// N2nn3nex34_DDL_DataStoreGetSpecificMetaParamE and
// N2nn3nex29DataStoreGetSpecificMetaParamE
class _DDL_DataStoreGetSpecificMetaParam : public RootObject {
public:
    ~_DDL_DataStoreGetSpecificMetaParam() override {}

    bool field_8 = false;
    qVector<u64> m_dataIds;
};
class DataStoreGetSpecificMetaParam : public _DDL_DataStoreGetSpecificMetaParam {
public:
    ~DataStoreGetSpecificMetaParam() override {}
};

}  // namespace nex
}  // namespace nn

// The parameter of the call that lists the objects (its vtable: 0x710244c798).
class Unk_244c798_Base : public nn::nex::RootObject {
public:
    bool field_8 = false;
    u64 field_10;
    u16 field_18;
};
class Unk_244c798 : public Unk_244c798_Base {};
PKMN_SIZE_ASSERT(Unk_244c798, 0x20);

// An object in the job's list (field_18 is its ID, 0 for none).
template <class Id>
class Unk_1585020_Object : public nn::nex::RootObject {
public:
    u64 field_8;
    u64 field_10;
    Id m_id;
};
PKMN_SIZE_ASSERT(Unk_1585020_Object<u32>, 0x20);
PKMN_SIZE_ASSERT(Unk_1585020_Object<u64>, 0x20);

struct Unk_1585020_Client2 {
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
    virtual bool vf21(nn::nex::ProtocolCallContext* context, const Unk_244c798& param,
                      nn::nex::qVector<Unk_1585020_Object<u64>>* objects, bool* a4);
    virtual bool vf22(nn::nex::ProtocolCallContext* context, const Unk_244c798& param,
                      nn::nex::qVector<Unk_1585020_Object<u32>>* objects, bool* a4);
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual bool vf29(nn::nex::ProtocolCallContext* context,
                      const nn::nex::DataStoreGetSpecificMetaParam& param, void* infos);
    virtual bool vf30(nn::nex::ProtocolCallContext* context,
                      const nn::nex::DataStoreGetSpecificMetaParamV1& param, void* infos);
};

// The parameter of the call that prepares a download, in version 0 (its vtable:
// 0x710244c2f8); version 1's is Unk_23a2810.
class Unk_244c2f8_Base : public nn::nex::RootObject {
public:
    bool field_8 = false;
    u32 field_c = 0;
    u16 field_10;
};
class Unk_244c2f8 : public Unk_244c2f8_Base {};

// What takes an object's data: the call's receiver (vtables 0x710244cf78 and
// 0x710244d008).
class Unk_244cf78 : public nn::nex::RootObject {
public:
    Unk_244cf78(Unk_1592a80_T item, nn::nex::ProtocolCallContext* context, const Unk_244c878& info) : m_item(item), m_context(context), m_info(info) {}
    ~Unk_244cf78() override;
    Unk_1592a80_T m_item;
    nn::nex::ProtocolCallContext* m_context;
    Unk_244c878 m_info;
};
PKMN_SIZE_ASSERT(Unk_244cf78, 0x38);
class Unk_244d008 : public nn::nex::RootObject {
public:
    Unk_244d008(Unk_1592d10_T item, nn::nex::ProtocolCallContext* context, const Unk_244c958& info) : m_item(item), m_context(context), m_info(info) {}
    ~Unk_244d008() override;
    Unk_1592d10_T m_item;
    nn::nex::ProtocolCallContext* m_context;
    Unk_244c958 m_info;
};
PKMN_SIZE_ASSERT(Unk_244d008, 0x48);

// The client's functions that prepare a download.
extern bool (Unk_1585020_Client::*const Unk_244adc8)(nn::nex::ProtocolCallContext* context,
                                                    const Unk_244c2f8& param,
                                                    Unk_244cf78* receiver);
extern bool (Unk_1585020_Client::*const Unk_244add8)(nn::nex::ProtocolCallContext* context,
                                                    const Unk_23a2810& param,
                                                    Unk_244d008* receiver);

// What differs between the API's versions.
template <int Version>
struct Unk_1585020_Traits;
template <>
struct Unk_1585020_Traits<0> {
    typedef Unk_1592a80_T Item;
    typedef Unk_1585020_Object<u32> Object;
    typedef nn::nex::DataStoreGetSpecificMetaParamV1 MetaParam;
    typedef Unk_244c878 Info;
    typedef Unk_244cf78 Receiver;
    typedef Unk_244c2f8 GetParam;

    static u32 GetId(const Info& info) { return info.field_c; }
    static void SetId(GetParam& param, u32 id) { param.field_c = id; }
    static bool (Unk_1585020_Client::*GetFunction())(nn::nex::ProtocolCallContext* context,
        const GetParam& param, Receiver* receiver) { return Unk_244adc8; }
    static void Tell(Unk_1585020_Listener* listener, const Info& info, u64 a6) {
        listener->vf2(info.field_c, info.field_18, info.field_10, info.field_1c, info.field_1e, a6);
    }

    static bool GetObjects(Unk_1585020_Client2* client, nn::nex::ProtocolCallContext* context,
                           const Unk_244c798& param, nn::nex::qVector<Object>* objects, bool* a5) {
        return client->vf22(context, param, objects, a5);
    }
    static bool GetMetas(Unk_1585020_Client2* client, nn::nex::ProtocolCallContext* context,
                         const MetaParam& param, void* infos) {
        return client->vf30(context, param, infos);
    }
};
template <>
struct Unk_1585020_Traits<1> {
    typedef Unk_1592d10_T Item;
    typedef Unk_1585020_Object<u64> Object;
    typedef nn::nex::DataStoreGetSpecificMetaParam MetaParam;
    typedef Unk_244c958 Info;
    typedef Unk_244d008 Receiver;
    typedef Unk_23a2810 GetParam;

    static u64 GetId(const Info& info) { return info.field_10; }
    static void SetId(GetParam& param, u64 id) { param.field_10 = id; }
    static bool (Unk_1585020_Client::*GetFunction())(nn::nex::ProtocolCallContext* context,
        const GetParam& param, Receiver* receiver) { return Unk_244add8; }
    static void Tell(Unk_1585020_Listener* listener, const Info& info, u64 a6) {
        listener->vf2(info.field_10, info.field_20, info.field_18, info.field_24, info.field_28, a6);
    }

    static bool GetObjects(Unk_1585020_Client2* client, nn::nex::ProtocolCallContext* context,
                           const Unk_244c798& param, nn::nex::qVector<Object>* objects, bool* a5) {
        return client->vf21(context, param, objects, a5);
    }
    static bool GetMetas(Unk_1585020_Client2* client, nn::nex::ProtocolCallContext* context,
                         const MetaParam& param, void* infos) {
        return client->vf29(context, param, infos);
    }
};

template <int Version>
class Unk_1585020 : public nn::nex::StepSequenceJob {
public:
    typedef Unk_1585020_Traits<Version> Traits;
    typedef typename Traits::Item Item;
    typedef typename Traits::Object Object;
    typedef typename Traits::MetaParam MetaParam;

    // inlined into the client's 0x71015735d0 and 0x7101573bd0 (lib/nex/Unk_15735d0.cpp)
    Unk_1585020()
        : StepSequenceJob(2, Unk_15c5880_arg()), m_callId(0), m_client(nullptr), m_client2(nullptr),
          field_b8(true), field_bc(0), m_context(nullptr), field_180(0), m_url(""), field_1b0(0),
          field_1b8(0), m_listener(nullptr), field_4b8(0), field_4bc(0), field_4c0(nullptr),
          field_4e0(false), m_receiver(nullptr), field_4f0(false), field_4f8(nullptr),
          field_500(false) {}
    ~Unk_1585020() override { delete m_receiver; }

    // the call's arguments; the first gets the object's data too
    virtual Unk_15bbc10 Unk_1585020_Start(u32 callId, Unk_1585020_Client* client, Unk_1585020_Client2* client2, u32 a4, bool a5,
                                  u64 a6, const Unk_1585020_Cache* cache,
                                  nn::nex::qVector<Item> a8, Unk_1585020_Listener* listener,
                                  bool* a10);
    virtual Unk_15bbc10 Unk_15855a0(u32 callId, Unk_1585020_Client* client, u32 a3, u64 a4,
                            const Unk_1585020_Cache* cache, Unk_1585020_Listener* listener,
                            bool* a7);

    // the steps
    void Unk_1585360();
    void Unk_1585a20();
    void Unk_1585eb0();
    void Unk_15860b0();
    void Unk_1586270();
    void Unk_1586680();
    void Unk_1586b50();
    void Unk_1586cb0();

    nn::nex::ProtocolCallContext* Unk_Context() {
        return Unk_15c5e40(Unk_CallContexts(), m_callId);
    }
    // 0x71015858e0, 0x71015878f0: ends the job.
    void Complete(const Unk_15bbc10& result);
    u32 m_callId;
    Unk_1585020_Client* m_client;
    Unk_1585020_Client2* m_client2;
    bool field_b8;
    u32 field_bc;
    nn::nex::ProtocolCallContext m_context;
    u64 field_180;
    nn::nex::String m_url;
    u32 field_1b0;
    u64 field_1b8;
    nn::nex::qVector<Object> m_objects;
    Unk_1585020_Cache m_cached;
    Unk_1585020_Cache m_cache;
    nn::nex::qVector<Item> field_498;
    Unk_1585020_Listener* m_listener;
    u32 field_4b8;  // the next of field_498
    u32 field_4bc;  // the next of m_objects
    bool* field_4c0;
    nn::nex::qVector<typename Traits::Info> m_infos;
    bool field_4e0;
    typename Traits::Receiver* m_receiver;
    bool field_4f0;
    bool* field_4f8;
    bool field_500;
};
PKMN_OFFSET_ASSERT(Unk_1585020<0>, m_context, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, m_objects, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, m_cached, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, m_cache, 0x338);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, m_listener, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1585020<0>, field_500, 0x500);
