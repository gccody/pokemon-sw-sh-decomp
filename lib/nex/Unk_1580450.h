#pragma once
// NEX 4.6.8's DataStore GetObject job (RTTI
// N2nn3nex21JobDataStoreGetObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE0EEEEE
// and ...E1EEEEE), a StepSequenceJob (RTTI N2nn3nex15StepSequenceJobE) that
// downloads an object, and the DDL data classes it holds. The class names are
// their RTTI's; members, slots and structs without a name in the executable
// are placeholders.
//
// The two instantiations have the same members, at the same offsets up to the
// request info (+0x1c0: the parameter, then the info); version 0's are 0x50
// bytes shorter from there:
//
//   vtables      version 0: 0x710244b840 (+0xa0: 0x710244b8d8)
//                version 1: 0x710244b918 (+0xa0: 0x710244b9b0)
//   m_param      version 0: DataStorePrepareGetParamV1 (0x18 bytes)
//                version 1: Unk_23a2810 (0x60 bytes; its vtables have no RTTI)
//   m_info       version 0: DataStoreReqGetInfoV1 at 0x1d8
//                version 1: DataStoreReqGetInfo at 0x220
//   size         version 0: 0x2d0, version 1: 0x320
//
// Version 1's constructor (inlined into 0x7101574820, the DataStore client's
// GetObject, and written there: lib/nex/Unk_1574820.cpp) is StepSequenceJob(2, Unk_15c5880_arg())
// (0x71015cbfc0), then m_callId = 0, field_b0/field_b8 = 0, field_c0 = true,
// field_c8..field_e8 and m_listener/field_f8 = 0, m_context(nullptr)
// (0x7101633be0), the parameter's and the info's default constructors (all 0,
// m_param.field_20.field_18 = 0xffff, the String empty), m_meta (its qBuffer by
// 0x71015cf190(&m_20, 0, 0): qBuffer's constructor, named as a free function),
// the tail fields 0 and field_2a = true. 0x7101574820 then builds a parameter
// on the stack the same way and calls vf13 (slot 13) with it.
#include <stdlib.h>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

#include "Unk_15d48b0.h"

// 0x71015ba6a0: a copy of the string's characters, allocated (freed by
// 0x71015ba780).
void Unk_15ba6a0(const nn::nex::String& string, char** out);
// 0x71015ba780
void Unk_15ba780(char* chars);
// 0x71015cf190: a qBuffer of `capacity` bytes, its data starting `offset` in
// (qBuffer's constructor, named as a free function).
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
// 0x71015c90e0: cancels the call context (lib/nex: a void* in its other
// callers).
void Unk_15c90e0(void* context);

// The object a job owns at +0xb8 (vtable 0x7102455720).
class Unk_2455720 : public nn::nex::RootObject {
public:
    // 0x7101641660
    Unk_2455720();
    ~Unk_2455720() override;
};
PKMN_SIZE_ASSERT(Unk_2455720, 0x8);

namespace nn {
namespace nex {

// N2nn3nex19ProtocolCallContextE (0xc0 bytes): only what the jobs use.
class ProtocolCallContext {
public:
    // 0x7101633be0: the context, holding `object` (a reference added).
    explicit ProtocolCallContext(RefCountedObject* object);
    // 0x7101633e50
    ~ProtocolCallContext();
    // 0x7101633d10: holds `object` instead (the reference moved).
    void Unk_1633d10(RefCountedObject* object);
    Unk_15bbc10 GetResult() const { return m_result; }

    u8 _0[0x14];
    u32 m_state;   // 2: the call succeeded
    u32 m_callId;  // the call's ID (its jobs find the context by it)
    u8 _1c[0x3c];
    Unk_15bbc10 m_result;
    u8 _70[0x18];
    u64 field_88;
    u8 _90[0x28];
    RefCountedObject* field_b8;
};
PKMN_OFFSET_ASSERT(ProtocolCallContext, m_callId, 0x18);
PKMN_OFFSET_ASSERT(ProtocolCallContext, m_result, 0x58);
PKMN_OFFSET_ASSERT(ProtocolCallContext, field_88, 0x88);
PKMN_OFFSET_ASSERT(ProtocolCallContext, field_b8, 0xb8);
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);

// N2nn3nex15StepSequenceJobE: a job that runs one step (a member function) at a
// time.
class StepSequenceJob : public Job {
public:
    // N2nn3nex15StepSequenceJob4StepE: the step's function and its name.
    class Step : public RootObject {
    public:
        typedef void (StepSequenceJob::*Func)();

        Step() : m_func(nullptr), m_name(nullptr) {}
        template <class T>
        Step(void (T::*func)(), const char* name) : m_func(static_cast<Func>(func)), m_name(name) {}
        ~Step() override {}

        Func m_func;
        const char* m_name;
    };

    // 0x71015cbfc0
    StepSequenceJob(u32 type, Unk_15c5880_arg arg);
    explicit StepSequenceJob(u32 type) : StepSequenceJob(type, Unk_15c5880_arg()) {}
    // 0x71015cc040
    ~StepSequenceJob() override;
    void vf3() override;
    virtual void vf12();

    // 0x71015cc060: the next step (with when it was set).
    void Unk_15cc060(const Step& step);

    u64 field_68;
    u32 field_70;
    Step m_step;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(StepSequenceJob, field_68, 0x68);
PKMN_OFFSET_ASSERT(StepSequenceJob, m_step, 0x78);
PKMN_SIZE_ASSERT(StepSequenceJob::Step, 0x20);
PKMN_SIZE_ASSERT(StepSequenceJob, 0xa0);

// The DDL data classes: each _DDL_X holds a structure's fields and X derives
// from it (lib/nex/ddl/Classes.cpp has their destructors; here they're inline,
// as the jobs' destructors inline them). Their copy assignments are written
// out: they copy one field at a time (an implicit one copies runs of scalar
// fields with their padding), and the Strings through 0x71015bab00.

// N2nn3nex22_DDL_DataStoreKeyValueE (lib/nex/DataStoreDDLDeclarations.cpp)
class _DDL_DataStoreKeyValue : public RootObject {
public:
    _DDL_DataStoreKeyValue() {}
    _DDL_DataStoreKeyValue(const _DDL_DataStoreKeyValue& other)
        : m_version(other.m_version), m_key(other.m_key), m_value(other.m_value) {}
    ~_DDL_DataStoreKeyValue() override;
    _DDL_DataStoreKeyValue& operator=(const _DDL_DataStoreKeyValue& other) {
        m_version = other.m_version;
        m_key = other.m_key;
        m_value = other.m_value;
        return *this;
    }

    u8 m_version;
    String m_key;
    String m_value;
};
PKMN_SIZE_ASSERT(_DDL_DataStoreKeyValue, 0x60);

// N2nn3nex17DataStoreKeyValueE
class DataStoreKeyValue : public _DDL_DataStoreKeyValue {
public:
    DataStoreKeyValue() {}
    DataStoreKeyValue(const DataStoreKeyValue& other) : _DDL_DataStoreKeyValue(other) {}
    DataStoreKeyValue& operator=(const DataStoreKeyValue& other) = default;
    ~DataStoreKeyValue() override;
};

// N2nn3nex31_DDL_DataStorePrepareGetParamV1E
class _DDL_DataStorePrepareGetParamV1 : public RootObject {
public:
    ~_DDL_DataStorePrepareGetParamV1() override {}
    _DDL_DataStorePrepareGetParamV1& operator=(const _DDL_DataStorePrepareGetParamV1& other) {
        field_8 = other.field_8;
        field_c = other.field_c;
        field_10 = other.field_10;
        return *this;
    }

    u8 field_8;
    u32 field_c;  // the data ID (the listener gets it)
    u32 field_10;
};
PKMN_OFFSET_ASSERT(_DDL_DataStorePrepareGetParamV1, field_c, 0xc);
PKMN_SIZE_ASSERT(_DDL_DataStorePrepareGetParamV1, 0x18);

// N2nn3nex26DataStorePrepareGetParamV1E
class DataStorePrepareGetParamV1 : public _DDL_DataStorePrepareGetParamV1 {
public:
    ~DataStorePrepareGetParamV1() override {}
};

// N2nn3nex26_DDL_DataStoreReqGetInfoV1E
class _DDL_DataStoreReqGetInfoV1 : public RootObject {
public:
    ~_DDL_DataStoreReqGetInfoV1() override {}
    _DDL_DataStoreReqGetInfoV1& operator=(const _DDL_DataStoreReqGetInfoV1& other) {
        field_8 = other.field_8;
        m_10 = other.m_10;
        m_38 = other.m_38;
        field_50 = other.field_50;
        m_58 = other.m_58;
        return *this;
    }

    u8 field_8;
    String m_10;
    qVector<DataStoreKeyValue> m_38;
    u32 field_50;  // the object's size (Content-Length must agree)
    qVector<u8> m_58;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfoV1, m_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfoV1, m_38, 0x38);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfoV1, field_50, 0x50);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfoV1, m_58, 0x58);
PKMN_SIZE_ASSERT(_DDL_DataStoreReqGetInfoV1, 0x70);

// N2nn3nex24DataStoreReqGetInfoV1E
class DataStoreReqGetInfoV1 : public _DDL_DataStoreReqGetInfoV1 {
public:
    ~DataStoreReqGetInfoV1() override {}
};

// N2nn3nex24_DDL_DataStoreReqGetInfoE: DataStoreReqGetInfoV1's fields and one
// more.
class _DDL_DataStoreReqGetInfo : public RootObject {
public:
    // (field_50 is left as it is)
    _DDL_DataStoreReqGetInfo() : field_8(0), field_70(0) {}
    ~_DDL_DataStoreReqGetInfo() override {}
    _DDL_DataStoreReqGetInfo& operator=(const _DDL_DataStoreReqGetInfo& other) {
        field_8 = other.field_8;
        m_10 = other.m_10;
        m_38 = other.m_38;
        field_50 = other.field_50;
        m_58 = other.m_58;
        field_70 = other.field_70;
        return *this;
    }

    u8 field_8;
    String m_10;
    qVector<DataStoreKeyValue> m_38;
    u32 field_50;  // the object's size
    qVector<u8> m_58;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfo, m_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfo, m_38, 0x38);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfo, field_50, 0x50);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfo, m_58, 0x58);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetInfo, field_70, 0x70);
PKMN_SIZE_ASSERT(_DDL_DataStoreReqGetInfo, 0x78);

// N2nn3nex19DataStoreReqGetInfoE
class DataStoreReqGetInfo : public _DDL_DataStoreReqGetInfo {
public:
    ~DataStoreReqGetInfo() override {}
};

// N2nn3nex34_DDL_DataStoreReqGetAdditionalMetaE. The qBuffer is constructed
// and destroyed by hand (the anonymous union keeps C++ from doing it: its
// constructors aren't declared).
class _DDL_DataStoreReqGetAdditionalMeta : public RootObject {
public:
    // (the other scalars are left as they are)
    _DDL_DataStoreReqGetAdditionalMeta() : field_8(0) { Unk_15cf190(&m_20, 0, 0); }
    ~_DDL_DataStoreReqGetAdditionalMeta() override { m_20.~qBuffer(); }

    u8 field_8;
    u64 field_10;
    u16 field_18;
    u16 field_1a;
    union {
        qBuffer m_20;
    };
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetAdditionalMeta, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetAdditionalMeta, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(_DDL_DataStoreReqGetAdditionalMeta, m_20, 0x20);
PKMN_SIZE_ASSERT(_DDL_DataStoreReqGetAdditionalMeta, 0x58);

// N2nn3nex29DataStoreReqGetAdditionalMetaE
class DataStoreReqGetAdditionalMeta : public _DDL_DataStoreReqGetAdditionalMeta {
public:
    ~DataStoreReqGetAdditionalMeta() override {}
};

}  // namespace nex
}  // namespace nn

// Version 1's parameter (DDL-shaped, but its vtables, 0x71023a2810 and its
// base's 0x71023a2830, have no RTTI): the base class's member at +0x20
// (vtable 0x71023a2850).
class Unk_23a2850 : public nn::nex::RootObject {
public:
    Unk_23a2850() : field_8(0), field_10(0), field_18(0xffff) {}
    ~Unk_23a2850() override {}
    Unk_23a2850& operator=(const Unk_23a2850& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        return *this;
    }

    u8 field_8;
    u64 field_10;
    u16 field_18;  // 0xffff by default
};
PKMN_OFFSET_ASSERT(Unk_23a2850, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_23a2850, 0x20);

// 0x71023a2830 (D2 0x71006a76f0, D0 0x71006a8470)
class Unk_23a2830 : public nn::nex::RootObject {
public:
    Unk_23a2830() : field_8(0) {}
    ~Unk_23a2830() override {}
    Unk_23a2830& operator=(const Unk_23a2830& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        field_20 = other.field_20;
        field_40 = other.field_40;
        field_48 = other.field_48;
        return *this;
    }

    u8 field_8;
    u64 field_10;
    u32 field_18;
    Unk_23a2850 field_20;
    u64 field_40;
    nn::nex::qVector<nn::nex::String> field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a2830, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2830, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2830, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2830, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_23a2830, 0x60);

// 0x71023a2810
class Unk_23a2810 : public Unk_23a2830 {
public:
    Unk_23a2810() {
        field_10 = 0;
        field_20.field_8 = 0;
        field_20.field_10 = 0;
        field_40 = 0;
        field_18 = 0;
        field_20.field_18 = 0xffff;
        field_48.clear();
    }
    ~Unk_23a2810() override {}
};

// What the job tells while it downloads (+0xf0): version 0's data IDs have 32
// bits, version 1's 64.
template <class DataId>
class Unk_15805c0_Listener {
public:
    virtual ~Unk_15805c0_Listener();
    // the object's additional meta, before its data
    virtual void vf2(DataId dataId, size_t size, u64 arg3, u16 arg4, u16 arg5, bool arg6);
    // the object's size, before its data
    virtual void vf3(DataId dataId, size_t size);
    // a part of the data (false: stop)
    virtual bool vf4(const void* data, size_t size);
};

// The response whose headers the job reads (its slot 20: a header's value by
// name, false if there's none).
class Unk_1580450_arg1 {
public:
    virtual ~Unk_1580450_arg1();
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
    virtual bool vf20(const char* name, nn::nex::String* value);
};

// The download's receiver, the jobs' second base (at +0xa0). Its slot 3,
// 0x7101591c20, is its own; the jobs override slots 2, 4 and 5, which are
// named after the slots they take in the jobs' vtables (14 to 16).
class Unk_1591c20 {
public:
    virtual ~Unk_1591c20() {}
    virtual void vf14(void* arg);
    virtual u64 vf3(u32 arg1, u32 arg2, u32 arg3, bool* done);
    // the response's headers
    virtual void vf15(Unk_1580450_arg1* response, u32 status) = 0;
    // a part of the response's data (false: stop)
    virtual bool vf16(const void* data, size_t size) = 0;
};

// The core's holder, with its register of call contexts (+0x18).
struct Unk_1580450_Holder : Unk_CoreHolder {
    void* m_register;
};
PKMN_OFFSET_ASSERT(Unk_1580450_Holder, m_register, 0x18);

// 0x71015c5e40: the call context with an ID in the register (null if none).
nn::nex::ProtocolCallContext* Unk_15c5e40(void* self, u32 id);

// The register of call contexts of the calling thread's instance of the core.
inline void* Unk_CallContexts() {
    return static_cast<Unk_1580450_Holder*>(GetInstance()->m_holder)->m_register;
}

namespace nn {
namespace nex {

enum DATASTORE_API_VERSION {};

template <DATASTORE_API_VERSION>
struct DataStoreApiVersionTraits;

template <>
struct DataStoreApiVersionTraits<static_cast<DATASTORE_API_VERSION>(0)> {
    typedef DataStorePrepareGetParamV1 Unk_Param;
    typedef DataStoreReqGetInfoV1 Unk_ReqGetInfo;
    typedef Unk_15805c0_Listener<u32> Unk_Listener;
};

template <>
struct DataStoreApiVersionTraits<static_cast<DATASTORE_API_VERSION>(1)> {
    typedef Unk_23a2810 Unk_Param;
    typedef DataStoreReqGetInfo Unk_ReqGetInfo;
    typedef Unk_15805c0_Listener<u64> Unk_Listener;
};

typedef DataStoreApiVersionTraits<static_cast<DATASTORE_API_VERSION>(0)> Unk_DataStoreApiV0;
typedef DataStoreApiVersionTraits<static_cast<DATASTORE_API_VERSION>(1)> Unk_DataStoreApiV1;

template <class Traits>
class JobDataStoreGetObject : public StepSequenceJob, public Unk_1591c20 {
public:
    typedef typename Traits::Unk_Param Param;
    typedef typename Traits::Unk_ReqGetInfo ReqGetInfo;
    typedef typename Traits::Unk_Listener Listener;

    // version 1's: inlined into 0x7101574820 (lib/nex/Unk_1574820.cpp)
    JobDataStoreGetObject();
    ~JobDataStoreGetObject() override;
    // the call's arguments (version 1: 0x71015809d0)
    virtual Unk_15bbc10 vf13(u32 callId, void* arg2, const Param& param, u32 arg4, bool arg5,
                             u64 arg6, u64 arg7, u64 arg8, u32 arg9, u32 arg10,
                             Listener* listener, u64 arg12, u8* buffer,
                             size_t bufferSize, bool arg15, u64 arg16, const ReqGetInfo* info);
    void vf14(void* arg) override;
    void vf15(Unk_1580450_arg1* response, u32 status) override;
    bool vf16(const void* data, size_t size) override;

    // the steps (version 1's: 0x7101580d10 with the info, 0x7101580fe0 without)
    void Unk_1580d10();
    void Unk_1580fe0();
    // the info's answer: 0x7101581320, then 0x71015814a0 (version 1's)
    void Unk_1581320();
    void Unk_15814a0();
    // the data's end (lib/nex/Unk_1580d10.cpp)
    void Unk_1581780();

    // the call's context (null once it's gone)
    ProtocolCallContext* Unk_Context() { return Unk_15c5e40(Unk_CallContexts(), m_callId); }

    u32 m_callId;  // the ID of the call's context
    void* field_b0;
    Unk_2455720* field_b8;
    bool field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u32 field_e4;
    u32 field_e8;
    Listener* m_listener;
    u64 field_f8;
    ProtocolCallContext m_context;
    Param m_param;
    ReqGetInfo m_info;
    DataStoreReqGetAdditionalMeta m_meta;
    // where the data goes without a listener
    u8* m_buffer;
    size_t m_bufferSize;
    bool field_10;  // (relative to m_buffer) the listener gets the additional meta
    u64 field_18;
    size_t m_received;
    bool field_28;  // the data didn't fit in the buffer
    bool field_29;  // Content-Length isn't the info's size
    bool field_2a;  // nothing received yet
};

}  // namespace nex
}  // namespace nn

typedef nn::nex::JobDataStoreGetObject<nn::nex::Unk_DataStoreApiV0> Unk_JobDataStoreGetObjectV0;
typedef nn::nex::JobDataStoreGetObject<nn::nex::Unk_DataStoreApiV1> Unk_JobDataStoreGetObjectV1;

PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_callId, 0xa8);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_listener, 0xf0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_context, 0x100);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_param, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_info, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_meta, 0x248);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_buffer, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, m_received, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV0, field_2a, 0x2ca);
PKMN_SIZE_ASSERT(Unk_JobDataStoreGetObjectV0, 0x2d0);

PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_context, 0x100);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_param, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_info, 0x220);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_meta, 0x298);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_buffer, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, field_10, 0x300);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, field_18, 0x308);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, m_received, 0x310);
PKMN_OFFSET_ASSERT(Unk_JobDataStoreGetObjectV1, field_2a, 0x31a);
PKMN_SIZE_ASSERT(Unk_JobDataStoreGetObjectV1, 0x320);
