//=================
// Credoxy 3.1.7
// version-a6be0dc9d0dd480e
// dumped 13/13
// dump time: 74.736s
//=================

#define CLOSURE_CONT_ENC vmval1
#define LSTATE_STACKSIZE_ENC vmval1
#define PROTO_ABSLINEINFO_ENC vmval3
#define PROTO_DEBUGINSN_ENC vmval3
#define PROTO_DEBUGNAME_ENC vmval2
#define PROTO_LINEINFO_ENC vmval2
#define PROTO_LOCVARS_ENC vmval4
#define PROTO_SOURCE_ENC vmval2
#define PROTO_TYPEINFO_ENC vmval1
#define PROTO_UPVALUES_ENC vmval3
#define PROTO_USERDATA_ENC vmval3
#define TSTRING_HASH_ENC vmval3
#define UDATA_META_ENC vmval3

struct Proto; struct lua_State; struct global_State;
struct CallInfo; struct LuaTable; struct LuaNode;
struct TString; struct LocVar; struct TValue;
struct Instruction; struct GCObject; struct UpVal;
struct Udata; struct Closure; struct RobloxExtraSpace;
struct Shared; struct SharedExtraSpace; struct Identity;
struct FeedbackVectorSlot; struct GCStats; struct GCMetrics;
struct lua_Callbacks; struct lua_Debug; struct lua_Page;
struct stringtable; struct lua_ExecutionCallbacks;
struct lua_UdataDirectAccessData;
using registryfree_t = int32_t;
using lua_UserdataMark = void(*)(lua_State*, void*);
using lua_EmbedderMark = void(*)(lua_State*, int);
using lua_EmbedderGc = int(*)(lua_State*, lua_EmbedderMark);

typedef TValue* StkId;
typedef void* (*lua_Alloc)(void* ud, void* ptr, size_t osize, size_t nsize);
typedef int (*lua_CFunction)(lua_State* L);
typedef int (*lua_Continuation)(lua_State* L, int status);

#define CommonHeader \
    uint8_t marked; \
    uint8_t tt; \
    uint8_t memcat

#define LUA_EXECUTION_CALLBACK_STORAGE 512
#define LUA_LUTAG_LIMIT            128
#define LUA_MEMORY_CATEGORIES      256
#define LUA_T_COUNT                13
#define LUA_UTAG_LIMIT             128
#define TM_N                       21
#define UTAG_INTERNAL_LIMIT        130

struct GCObject {
    CommonHeader;
};

struct Proto {
    CommonHeader;
    uint8_t flags;
    uint8_t is_vararg;
    uint8_t numparams;
    uint8_t nups;
    uint8_t maxstacksize;
    PROTO_SOURCE_ENC<TString*> source;
    PROTO_TYPEINFO_ENC<uint8_t*> typeinfo;
    PROTO_USERDATA_ENC<uint64_t*> userdata;
    void* execdata;
    uintptr_t exectarget;
    char gap_0[0x8];
    PROTO_ABSLINEINFO_ENC<int*> abslineinfo;
    PROTO_DEBUGNAME_ENC<TString*> debugname;
    struct Proto** p;
    PROTO_DEBUGINSN_ENC<uint8_t*> debuginsn;
    PROTO_LOCVARS_ENC<struct LocVar*> locvars;
    PROTO_LINEINFO_ENC<uint8_t*> lineinfo;
    PROTO_UPVALUES_ENC<TString**> upvalues;
    TValue* k;
    Instruction* code;
    char gap_1[0x8];
    const Instruction* codeentry;
    GCObject* gclist;
    int sizelineinfo;
    int bytecodeid;
    int linegaplog2;
    int sizep;
    int sizek;
    int sizecode;
    int sizeupvalues;
    int linedefined;
    int sizelocvars;
    int sizetypeinfo;
    FeedbackVectorSlot* feedbackvec;
    uint32_t feedbackvecsize;
    uint32_t funid;
    Proto* optimized;
    Proto* deoptimized;
    uint64_t cost;
    struct LuauLazyChunk* lazychunk;
};
static_assert(sizeof(Proto) == 240, "sizeof(Proto) == 240");

struct TString {
    CommonHeader;
    uint16_t atomflag;
    int16_t atom;
    TString* next;
    TSTRING_HASH_ENC<unsigned int> hash;
    unsigned int len;
    char data[1];
};
static_assert(sizeof(TString) == 32, "sizeof(TString) == 32");

struct Udata {
    CommonHeader;
    uint8_t tag;
    int len;
    UDATA_META_ENC<struct LuaTable*> metatable;
    alignas(8) char data[1];
};
static_assert(sizeof(Udata) == 24, "sizeof(Udata) == 24");

struct stringtable {
    int size;
    uint32_t nuse;
    char gap_0[0x8];
    TString** hash;
};
static_assert(sizeof(stringtable) == 24, "sizeof(stringtable) == 24");

struct TValue {
    Value value;
    int extra;
    int tt;
};
static_assert(sizeof(TValue) == 16, "sizeof(TValue) == 16");

struct Closure {
    CommonHeader;
    uint8_t isC;
    uint8_t preload;
    uint8_t stacksize;
    uint8_t nupvalues;
    GCObject* gclist;
    struct LuaTable* env;
    union {
        struct {
            lua_CFunction f;
            CLOSURE_CONT_ENC<lua_Continuation> cont;
            TString* debugname;
            TValue upvals[1];
        } c;
        struct {
            struct Proto* p;
        } l;
    };
};

struct LuaTable {
    CommonHeader;
    uint8_t safeenv;
    uint8_t readonly;
    uint8_t nodemask8;
    uint8_t tmcache;
    uint8_t lsizenode;
    int sizearray;
    int lastfree;
    struct LuaTable* metatable;
    LuaNode* node;
    TValue* array;
    GCObject* gclist;
};
static_assert(sizeof(LuaTable) == 48, "sizeof(LuaTable) == 48");

struct LuaNode {
    TValue val;
    TKey key;
};
static_assert(sizeof(LuaNode) == 32, "sizeof(LuaNode) == 32");

struct CallInfo {
    Proto* p;
    StkId func;
    StkId top;
    StkId base;
    const Instruction* savedpc;
    int nresults;
    unsigned int flags;
};
static_assert(sizeof(CallInfo) == 48, "sizeof(CallInfo) == 48");

struct lua_State {
    CommonHeader;
    uint8_t status;
    uint8_t activememcat;
    bool singlestep;
    bool isactive;
    GCObject* gclist;
    RobloxExtraSpace* userdata;
    unsigned short nCcalls;
    unsigned short baseCcalls;
    int cachedslot;
    LuaTable* finalizers;
    LSTATE_STACKSIZE_ENC<int> stacksize;
    int size_ci;
    TString* namecall;
    CallInfo* ci;
    StkId stack_last;
    global_State* global;
    StkId stack;
    StkId base;
    StkId top;
    CallInfo* end_ci;
    CallInfo* base_ci;
    LuaTable* gt;
    UpVal* openupval;
};
static_assert(sizeof(lua_State) == 136, "sizeof(lua_State) == 136");

struct lua_Callbacks {
    void* userdata;
    void(*preresume)(lua_State*);
    void(*onallocate)(lua_State*,void*,size_t,size_t,uint8_t,int,int);
    void(*onfree)(lua_State*,void*);
    char gap_0[0x8];
    void(*debugbreak)(lua_State*,lua_Debug*);
    char gap_1[0x8];
    void(*debugprotectederror)(lua_State*);
    void(*postresume)(lua_State*);
    int16_t(*useratom)(lua_State*,const char*,size_t);
    void(*debuginterrupt)(lua_State*,lua_Debug*);
    void(*interrupt)(lua_State*,int);
    void(*debugstep)(lua_State*,lua_Debug*);
    void(*userthread)(lua_State*,lua_State*);
    char gap_2[0x10];
};
static_assert(sizeof(lua_Callbacks) == 128, "sizeof(lua_Callbacks) == 128");

struct lua_Debug {
    void* userdata;
    char gap_0[0xC];
    int currentline;
};

struct lua_ExecutionCallbacks {
    void* context;
    void(*close)(lua_State*);
    void(*destroy)(lua_State*, Proto*);
    int(*enter)(lua_State*, Proto*);
    void(*disable)(lua_State*, Proto*);
    size_t(*getmemorysize)(lua_State*, Proto*);
    uint8_t(*gettypemapping)(lua_State*, const char*, size_t);
    void(*onallocate)(lua_State*, void*, size_t);
    void(*onfree)(lua_State*, void*);
    void(*onresize)(lua_State*, void*, size_t, size_t);
    void* userdata;
};
static_assert(sizeof(lua_ExecutionCallbacks) == 88, "sizeof(lua_ExecutionCallbacks) == 88");

struct UpVal {
    char gap_0[0x8];
    TValue* v;
};

struct GCStats {
    int32_t triggerterms[32];
    uint32_t triggertermpos;
    int32_t triggerintegral;
    size_t timesincelastgc;
    double starttimestamp;
    double endtimestamp;
    size_t starttotalsizebytes;
    size_t endtotalsizebytes;
    size_t heapgoalsizebytes;
};
static_assert(sizeof(GCStats) == 184, "sizeof(GCStats) == 184");

struct GCMetrics {
    double stepexplicittimeacc;
    double stepassisttimeacc;
    uint64_t completedcycles;
    uint64_t details[57];
};
static_assert(sizeof(GCMetrics) == 480, "sizeof(GCMetrics) == 480");

struct global_State {
    size_t GCthreshold;
    size_t totalbytes;
    lua_Alloc frealloc;
    void* ud;
    GCObject* gray;
    GCObject* weak;
    GCObject* grayagain;
    int gcgoal;
    int gcstepmul;
    int gcstepsize;
    uint8_t currentwhite;
    uint8_t gcdisabled;
    uint8_t gcstate;
    stringtable strt;
    char gap_0[0x8];
    struct lua_Page* sweepgcopage;
    struct lua_State* mainthread;
    char gap_1[0x148];
    UpVal uvhead;
    struct lua_Page* freegcopages;
    char gap_2[0x138];
    struct lua_Page* allgcopages;
    struct LuaTable* mt[LUA_T_COUNT];
    TString* tmname[TM_N];
    TString* ttname[LUA_T_COUNT];
    char gap_3[0x160];
    TValue pseudotemp;
    TValue registry;
    registryfree_t registryfree;
    lua_Callbacks cb;
    uint64_t ptrenckey[4];
    lua_ExecutionCallbacks ecb;
    alignas(16) uint8_t ecbdata[LUA_EXECUTION_CALLBACK_STORAGE];
    lua_UdataDirectAccessData udatadirect[UTAG_INTERNAL_LIMIT];
    char gap_4[0xA88];
    size_t memcatbytes[LUA_MEMORY_CATEGORIES];
    void(*udatagc[LUA_UTAG_LIMIT])(lua_State*,void*);
    lua_UserdataMark udatamark[LUA_UTAG_LIMIT];
    LuaTable* udatamt[LUA_UTAG_LIMIT];
    TValue weakregistry;
    int weakregistryfree;
    int weakregistrytop;
    lua_EmbedderGc embeddergc;
    TString* lightuserdataname[LUA_LUTAG_LIMIT];
    LuaTable* udatadirectfields[UTAG_INTERNAL_LIMIT];
    struct Closure* builtinPcall;
    struct Closure* builtinXpcall;
    uint64_t ptrenckeynew[8];
    bool ptrencactive;
    GCStats gcstats;
    uint32_t lastprotoid;
    uint32_t lastclassid;
    GCMetrics gcmetrics;
};
static_assert(sizeof(global_State) == 22384, "sizeof(global_State) == 22384");

struct SharedThreads {
    uint64_t count;
    RobloxExtraSpace* head;
};

struct Shared {
    int threadCount;
    SharedThreads allThreads;
    char gap_0[0x10];
    void* scriptContext;
};

struct RobloxExtraSpace {
    RobloxExtraSpace* next;
    SharedThreads* _container;
    RobloxExtraSpace* prev;
    std::shared_ptr<Shared> shared;
    char gap_0[0x10];
    uint64_t capabilities;
    Identity identity;
    char gap_1[0x8];
    std::weak_ptr<void> actor;
    std::weak_ptr<const void> InstanceDefiningCapabilities;
    std::weak_ptr<void> script;
    char gap_2[0x30];
};
static_assert(sizeof(RobloxExtraSpace) == 184, "sizeof(RobloxExtraSpace) == 184");

struct SharedExtraSpace {
    char gap_0[0x28];
    uintptr_t ScriptContext;
};

struct LocVar {
    TString* varname;
    int startpc;
    int endpc;
    uint8_t reg;
};
static_assert(sizeof(LocVar) == 24, "sizeof(LocVar) == 24");


