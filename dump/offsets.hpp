//=================
// Credoxy 3.1.7
// version-a6be0dc9d0dd480e
// dumped 306/310
// dump time: 58.389s
//=================

#pragma once
#include <cstdint>
#include <windows.h>

#define REBASE(x) ((uintptr_t)GetModuleHandle(0) + (x))

namespace Credoxy
{
    inline const uintptr_t Print = REBASE(0x1C98240);
    inline const uintptr_t OpcodeLookupTable = REBASE(0x740D660);
    inline const uintptr_t OpcodeDecodeTable = REBASE(0x7410AC0);
    inline const uintptr_t ScriptContextResume = REBASE(0x1FB64A0);
    inline const uintptr_t GetLuaStateForInstance = REBASE(0x1EE7C00);
    inline const uintptr_t LuaVMLoad = REBASE(0x1EDC3F0);
    inline const uintptr_t luaD_throw = REBASE(0x237AE80);

    namespace Task
    {
        inline const uintptr_t Defer = REBASE(0x2074380);
        inline const uintptr_t Spawn = REBASE(0x2074860);
        inline const uintptr_t Delay = REBASE(0x2074D60);
        inline const uintptr_t Wait = REBASE(0x2075060);
        inline const uintptr_t Cancel = REBASE(0x2075330);
    }

    namespace Reflections
    {
        inline const uintptr_t CastArgs = REBASE(0x1E3EAD0);
    }

    namespace Attribute
    {
        inline const uintptr_t NullType = REBASE(0x8EFB760);
        inline const uintptr_t ArrayType = REBASE(0x8EFBF80);
        inline const uintptr_t DictionaryType = REBASE(0x8EFC020);
        inline constexpr uintptr_t ListOffset = 0x8;
        inline constexpr uintptr_t CountOffset = 0x10;
        inline constexpr uintptr_t EntryStride = 0x58;
        inline constexpr uintptr_t VariantOffset = 0x8;
        inline constexpr uintptr_t TypeNumOffset = 0x30;
    }

    namespace RemoteFunction
    {
        inline const uintptr_t InvokeServer = REBASE(0x3A4B5B0);
        inline const uintptr_t SendInvokeClientResult = REBASE(0x3A4D630);
        inline const uintptr_t EventInvokeClient = REBASE(0x86B9800);
        inline const uintptr_t ProcessRemoteEvent = REBASE(0x3A4C650);
    }

    namespace Signals
    {
        inline const uintptr_t FireTouchInterest = REBASE(0x14888D0);
        inline const uintptr_t DisconnectConnect = REBASE(0x1EAF6E0);
    }

    namespace signal_offsets
    {
        inline constexpr uintptr_t signature = 0x60;
        namespace connection
        {
            inline constexpr uintptr_t next = 0x10;
            inline constexpr uintptr_t enabled = 0x20;
            inline constexpr uintptr_t slot_wrapper = 0x30;
            inline constexpr uintptr_t slot_wrapper_self = 0x38;
        }

        namespace getter
        {
            inline constexpr uintptr_t chain = 0x68;
            inline constexpr uintptr_t self = 0x18;
            inline constexpr uintptr_t container = 0x50;
            inline constexpr uintptr_t container_thread = 0x28;
        }

        namespace slot_wrapper
        {
            inline constexpr uintptr_t thread = 0x28;
            inline constexpr uintptr_t function_id = 0x30;
            inline constexpr uintptr_t function_id_fallback = 0x34;
            inline constexpr uintptr_t weak_object_ref = 0xA0;
            inline constexpr uintptr_t weak_object_ref_fallback = 0x90;
            inline constexpr uintptr_t weak_object_ref_legacy = 0x68;
        }
    }

    namespace signal_slot
    {
        inline constexpr uintptr_t is_once = 0xB5;
    }

    namespace Flags
    {
        inline const uintptr_t FireLeftMouseClick = REBASE(0x4163DC0);
        inline const uintptr_t FireRightMouseClick = REBASE(0x4163F60);
        inline const uintptr_t FireMouseHoverEnter = REBASE(0x4165330);
        inline const uintptr_t FireMouseHoverLeave = REBASE(0x41654D0);
        inline const uintptr_t FireProximityPrompt = REBASE(0x35D9900);
        inline const uintptr_t TaskSchedulerTargetFps = REBASE(0x8284268);
    }

    namespace Luau
    {
        inline constexpr uintptr_t ScriptContextToLuaState = 0x1D8;
        inline const uintptr_t Luau_Execute = REBASE(0x236DCE0);
        inline const uintptr_t ConstructObject = REBASE(0x2415420);
        inline const uintptr_t DefaultCreateObject = REBASE(0x24169B0);
        inline const uintptr_t LuaO_NilObject = REBASE(0x6859078);
        inline const uintptr_t LuaH_DummyNode = REBASE(0x6858F30);
        inline const uintptr_t loadsafe = REBASE(0x23990E0);
        inline const uintptr_t require_bypass_fn = REBASE(0x201E270);
        inline const uintptr_t lua_resume = REBASE(0x237F660);
        inline const uintptr_t CoroutineCreate = REBASE(0x23F7B90);
        inline const uintptr_t CoroutineYield = REBASE(0x23F8370);
        inline const uintptr_t CoroutineStatus = REBASE(0x23F69E0);
        inline const uintptr_t CoroutineWrap = REBASE(0x23F8100);
        inline const uintptr_t CoroutineIsYieldable = REBASE(0x23F8440);
        inline const uintptr_t luaV_gettable = REBASE(0x240A810);
        inline const uintptr_t lua_checkstack = REBASE(0x2374FB0);
        inline const uintptr_t pseudo2addr = REBASE(0x2374E10);
        inline const uintptr_t lua_error = REBASE(0x2379090);
        inline const uintptr_t lua_newstate = REBASE(0x23830F0);
        inline const uintptr_t luaL_register = REBASE(0x2388930);
        inline const uintptr_t luaB_string_byte = REBASE(0x23D8C50);
        inline const uintptr_t luaB_string_char = REBASE(0x23D8EE0);
        inline const uintptr_t luaB_string_find = REBASE(0x23DB440);
        inline const uintptr_t luaB_string_format = REBASE(0x23DDBE0);
        inline const uintptr_t luaB_string_gmatch = REBASE(0x23DB810);
        inline const uintptr_t luaB_string_gsub = REBASE(0x23DD210);
        inline const uintptr_t luaB_string_len = REBASE(0x23D6C30);
        inline const uintptr_t luaB_string_lower = REBASE(0x23D8060);
        inline const uintptr_t luaB_string_match = REBASE(0x23DB450);
        inline const uintptr_t luaB_string_rep = REBASE(0x23D8300);
        inline const uintptr_t luaB_string_reverse = REBASE(0x23D7F20);
        inline const uintptr_t luaB_string_sub = REBASE(0x23D6CE0);
        inline const uintptr_t luaB_string_upper = REBASE(0x23D81B0);
        inline const uintptr_t luaB_string_split = REBASE(0x23DE170);
        inline const uintptr_t luaB_string_pack = REBASE(0x23E2B70);
        inline const uintptr_t luaB_string_packsize = REBASE(0x23E34D0);
        inline const uintptr_t luaB_string_unpack = REBASE(0x23E3840);
        inline const uintptr_t luaB_table_concat = REBASE(0x23A5E60);
        inline const uintptr_t luaB_table_insert = REBASE(0x23A4D10);
        inline const uintptr_t luaB_table_remove = REBASE(0x23A4F10);
        inline const uintptr_t luaB_table_sort = REBASE(0x23A8430);
        inline const uintptr_t luaB_table_pack = REBASE(0x23A6180);
        inline const uintptr_t luaB_table_unpack = REBASE(0x23A6DD0);
        inline const uintptr_t luaB_table_move = REBASE(0x23A5280);
        inline const uintptr_t luaB_table_create = REBASE(0x23A85B0);
        inline const uintptr_t luaB_table_clear = REBASE(0x23A9320);
        inline const uintptr_t luaB_table_freeze = REBASE(0x23A9370);
        inline const uintptr_t luaB_table_isfrozen = REBASE(0x23A94C0);
        inline const uintptr_t luaB_table_clone = REBASE(0x23A9570);
        inline const uintptr_t luaB_table_find = REBASE(0x23A8D90);
        inline const uintptr_t luaB_table_maxn = REBASE(0x23A3880);
        inline const uintptr_t luaB_table_foreach = REBASE(0x23A26D0);
        inline const uintptr_t luaB_table_foreachi = REBASE(0x23A1960);
        inline const uintptr_t luaB_table_getn = REBASE(0x23A3B40);
        inline const uintptr_t lua_pushfstring = REBASE(0x2376380);
        inline const uintptr_t luaL_argerror = REBASE(0x23835B0);
        inline const uintptr_t luaL_error = REBASE(0x2384600);
        inline const uintptr_t luaL_getmetafield = REBASE(0x2386F20);
        inline const uintptr_t dumpgco = REBASE(0x23FEA60);
        inline const uintptr_t luaC_dump = REBASE(0x1FFD0A0);
        inline const uintptr_t luaC_init = REBASE(0x24028B0);
        inline const uintptr_t luaC_step = REBASE(0x2395AB0);
        inline const uintptr_t luaF_freeproto = REBASE(0x2407230);
        inline const uintptr_t luaG_runerror = REBASE(0x2397240);
        inline const uintptr_t luaH_clone = REBASE(0x24046F0);
        inline const uintptr_t luaM_visitgco = REBASE(0x2401AF0);
        inline const uintptr_t luaO_pushfstring = REBASE(0x241E290);
        inline const uintptr_t newpage = REBASE(0x2401F50);
        inline const uintptr_t tclone = REBASE(0x23A9570);
        inline const uintptr_t luaB_assert = REBASE(0x23CA8B0);
        inline const uintptr_t luaB_error = REBASE(0x23C5BD0);
        inline const uintptr_t luaB_gcinfo = REBASE(0x23C8890);
        inline const uintptr_t luaB_getfenv = REBASE(0x23C76D0);
        inline const uintptr_t luaB_getmetatable = REBASE(0x23C6AF0);
        inline const uintptr_t luaB_next = REBASE(0x23C9DE0);
        inline const uintptr_t luaB_newproxy = REBASE(0x23CB4B0);
        inline const uintptr_t luaB_print = REBASE(0x23C5780);
        inline const uintptr_t luaB_rawequal = REBASE(0x23C79B0);
        inline const uintptr_t luaB_rawget = REBASE(0x23C7AC0);
        inline const uintptr_t luaB_rawset = REBASE(0x23C8040);
        inline const uintptr_t luaB_rawlen = REBASE(0x23C87F0);
        inline const uintptr_t luaB_select = REBASE(0x23CA960);
        inline const uintptr_t luaB_setfenv = REBASE(0x23C7790);
        inline const uintptr_t luaB_setmetatable = REBASE(0x23C6C70);
        inline const uintptr_t luaB_tonumber = REBASE(0x23C5840);
        inline const uintptr_t luaB_tostring = REBASE(0x23CB450);
        inline const uintptr_t luaB_type = REBASE(0x23C88B0);
        inline const uintptr_t luaB_typeof = REBASE(0x23C9360);
        inline const uintptr_t luaopen_coroutine = REBASE(0x23F98F0);
        inline const uintptr_t luaopen_table = REBASE(0x23A9660);
        inline const uintptr_t luaopen_os = REBASE(0x23D6C00);
        inline const uintptr_t luaopen_string = REBASE(0x23E7060);
        inline const uintptr_t luaopen_math = REBASE(0x23ED1F0);
        inline const uintptr_t luaopen_debug = REBASE(0x23F69B0);
        inline const uintptr_t luaopen_utf8 = REBASE(0x23D26C0);
        inline const uintptr_t luaopen_bit32 = REBASE(0x23FE140);
        inline const uintptr_t luaopen_buffer = REBASE(0x23F2E30);
        inline const uintptr_t luaopen_vector = REBASE(0x23E8F00);
        inline const uintptr_t luaG_concaterror = REBASE(0x23964D0);
        inline const uintptr_t luaG_aritherror = REBASE(0x2396520);
        inline const uintptr_t luaG_ordererror = REBASE(0x23965C0);
        inline const uintptr_t luaG_indexerror = REBASE(0x2396640);
        inline const uintptr_t luaG_methoderror = REBASE(0x2396740);
        inline const uintptr_t luaG_readonlyerror = REBASE(0x2396780);
    }

    namespace Extras
    {
        inline const uintptr_t Ktable = REBASE(0x85D9598);
    }

    namespace Raycast
    {
        inline const uintptr_t RaycastBoundDesc = REBASE(0x86FB760);
        inline constexpr uintptr_t RaycastBoundFn = 0x58;
        inline constexpr uintptr_t RaycastTargetRVA = 0xD55D20;
    }

    namespace ExtraSpace
    {
        inline constexpr uintptr_t RequireBypass = 0xA30;
        inline constexpr uintptr_t IsCoreScript = 0x130;
        inline constexpr uintptr_t CoreState = 0x138;
        inline constexpr uintptr_t ScriptContextToResume = 0x9F8;
    }

    namespace ScriptContext
    {
        inline constexpr uintptr_t CoreState = 0x7B8;
        inline const uintptr_t GetGlobalState = REBASE(0x1EE7C00);
    }

    namespace InstanceBridge
    {
        inline const uintptr_t Push = REBASE(0x1ECCD50);
    }

    namespace ClassDescriptor
    {
        inline const uintptr_t HashLookUp = REBASE(0x2F8CF90);
        inline const uintptr_t GetPropertyData = REBASE(0x1CD82F0);
        inline const uintptr_t GetProperty = REBASE(0x1CD5200);
        inline constexpr uintptr_t Properties = 0x28;
        inline constexpr uintptr_t MemberMapCapacity = 0x1EC;
    }

    namespace Attributes
    {
        inline const uintptr_t GetAttributeContainer = REBASE(0x1CF1A00);
        inline const uintptr_t GetAttribute = REBASE(0x1CEBC10);
    }

    namespace RobloxThread
    {
        inline const uintptr_t IdentityPtr = REBASE(0x861C4E8);
        inline const uintptr_t GetTlsPointer = REBASE(0x8840);
    }

    namespace Capabilities
    {
        inline const uintptr_t GetCapabilities = REBASE(0x1CD6E90);
        inline constexpr uintptr_t Capabilities = 0x28;
    }

    namespace Bytecode
    {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
        inline constexpr uintptr_t Capacity = 0x30;
        inline constexpr uintptr_t LocalScriptByteCode = 0x178;
        inline constexpr uintptr_t ModuleScriptByteCode = 0x120;
    }

    namespace DataModel
    {
        inline const uintptr_t FakeDM = REBASE(0x8F87688);
        inline constexpr uintptr_t DataModel = 0x1F8;
        inline constexpr uintptr_t PlaceId = 0x1A0;
        inline constexpr uintptr_t Children = 0x70;
        inline constexpr uintptr_t GameId = 0x198;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t ScriptContext = 0x440;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t GameLoaded = 0x5B8;
    }

    namespace Instance
    {
        inline constexpr uintptr_t This = 0x8;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildStride = 0x10;
        inline constexpr uintptr_t ValueBase = 0xA0;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ComponentMap = 0x38;
    }

    namespace VisualEngine
    {
        inline const uintptr_t Pointer = REBASE(0x8A07518);
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
        inline constexpr uintptr_t RenderJobToView = 0x1E0;
        inline constexpr uintptr_t ViewToDevice = 0x10;
        inline constexpr uintptr_t DeviceToSwapChain = 0x80;
    }

    namespace PropertyDescriptor
    {
        inline constexpr uintptr_t ReadCapabilities = 0x38;
        inline constexpr uintptr_t TypeInfo = 0x70;
        inline constexpr uintptr_t GetSet = 0xB8;
        inline constexpr uintptr_t PropertyDescriptorBitFlags = 0xAC;
        inline constexpr uintptr_t ScriptableMask = 0x10;
        inline constexpr uintptr_t Name = 0x8;
    }

    namespace EnumPropertyDescriptor
    {
        inline constexpr uintptr_t EnumDescriptor = 0xB8;
        inline constexpr uintptr_t GetSet = 0xC0;
    }

    namespace PropertyValue
    {
        inline const uintptr_t OperatorDelete = REBASE(0x4C465E0);
        inline const uintptr_t NetAssetRefDtor = REBASE(0x1CC9BC0);
        inline const uintptr_t AssetContentMapDtor = REBASE(0xA8C720);
    }

    namespace Scripts
    {
        inline constexpr uintptr_t weak_thread_live_thread = 0x28;
        inline constexpr uintptr_t weak_thread_live = 0x20;
        inline constexpr uintptr_t weak_thread_node = 0x180;
        inline constexpr uintptr_t weak_thread_ref = 0x8;
    }

    namespace Render
    {
        inline constexpr uintptr_t RenderJobToRenderView = 0x1E0;
        inline constexpr uintptr_t RenderViewToRobloxDevice = 0x10;
        inline constexpr uintptr_t RobloxDeviceToSwapChain = 0x80;
    }

    namespace Properties
    {
        inline constexpr uintptr_t CallbackOffsetInDescriptor = 0x88;
        inline constexpr uintptr_t CallbackOwnerOffset = 0x0;
        inline constexpr uintptr_t CallbackFunctionOffset = 0x10;
        inline constexpr uintptr_t LiveThreadRefOffset = 0x10;
        inline constexpr uintptr_t CallbackThreadOffset = 0x28;
        inline constexpr uintptr_t LuaStateGlobalOffset = 0x48;
        inline constexpr uintptr_t FunctionRefIdOffset = 0x34;
        inline constexpr uintptr_t HolderSelfOffset = 0x38;
        inline constexpr uintptr_t AlternateHolderAdjustment = 0x1F0;
        inline constexpr int CallbackSearchDepth = 5;
        inline constexpr uintptr_t CallbackSearchFields[] = { 0x0, 0x10, 0x28 };
    }

    namespace Scheduler
    {
        inline const uintptr_t TaskScheduler = REBASE(0x8F17A58);
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobTypeName = 0x18;
        inline constexpr uintptr_t Fps = 0xB0;
    }

    namespace Raknet
    {
        inline const uintptr_t Receive = REBASE(0x2DCBB50);
        inline const uintptr_t ReportNetworkError = REBASE(0x4B25C20);
        inline const uintptr_t HandleConnectionState = REBASE(0x4B28AC0);
        inline const uintptr_t ReliabilityLayerSend = REBASE(0x2DCE5C0);
        inline const uintptr_t Send = REBASE(0x2DA9E00);
        inline const uintptr_t ProcessNetworkPacket = REBASE(0x2DB6200);
        inline const uintptr_t UpdateNetworkLoop = REBASE(0x2D9B4C0);
        inline const uintptr_t SendPacketsToSelf = REBASE(0x2D9F580);
        inline const uintptr_t RakPeerReceive = REBASE(0x2DA1090);
        inline const uintptr_t RakPeerVTable = REBASE(0x71BC600);
        inline const uintptr_t ConvertItemEnumToString = REBASE(0x4A838B0);
        inline const uintptr_t Encrypt = REBASE(0x2DD1F5C);
    }

    namespace RbxTransport
    {
        inline const uintptr_t ClientVTable = REBASE(0x7221AB8);
        inline const uintptr_t AppVTable = REBASE(0x71B04B8);
        inline const uintptr_t ClientDestructor = REBASE(0x3FF1210);
        inline const uintptr_t AppDestructor = REBASE(0x2845480);
        inline const uintptr_t ClientSend = REBASE(0x3FF1330);
        inline const uintptr_t ClientReceive = REBASE(0x3FF1A90);
        inline const uintptr_t ClientChannelConfig = REBASE(0x3FF1010);
        inline const uintptr_t AppSend = REBASE(0x283F4F0);
        inline const uintptr_t AppReceive = REBASE(0x283F8C0);
        inline const uintptr_t AppReceiveMaxBytes = REBASE(0x2840200);
        inline const uintptr_t StreamCreate = REBASE(0x554F1B0);
        inline const uintptr_t StreamAppend = REBASE(0x2849160);
        inline const uintptr_t StreamDestroy = REBASE(0x2806270);
        inline const uintptr_t ClientRtti = REBASE(0x79658D8);
        inline const uintptr_t AppRtti = REBASE(0x78F2C20);
        inline const uintptr_t UseRbxTransportClient = REBASE(0x829C428);
        inline const uintptr_t FailureFallbackToRbxTransport = REBASE(0x82B0390);
        inline const uintptr_t Encrypt = REBASE(0x2923F70);
        inline const uintptr_t Decrypt = REBASE(0x2924120);
    }

    namespace FFlags
    {
        inline const uintptr_t GetFFlag = REBASE(0x4C82E10);
        inline const uintptr_t SetFFlag = REBASE(0x4C82310);
        inline const uintptr_t FFlagPointer = REBASE(0x86780E8);
        inline const uintptr_t BooleanType = REBASE(0x72A7998);
        inline const uintptr_t BooleanValueType = REBASE(0x72A7650);
        inline const uintptr_t IntegerType = REBASE(0x72A7AB0);
        inline const uintptr_t IntegerValueType = REBASE(0x72A7768);
        inline const uintptr_t ClientApplyDmTrackingCapabilities = REBASE(0x825DC00);
        inline const uintptr_t LuauLoadExplicitGcDisable = REBASE(0x82D74A0);
        inline const uintptr_t LuauSaltedInterningTable = REBASE(0x82D8270);
        inline const uintptr_t LuauCageSplitData = 0x0; // not dumped
        inline const uintptr_t LuauBufferCage = REBASE(0x82D7400);
        inline const uintptr_t LuauBufferSweep = 0x0; // not dumped
        inline const uintptr_t DLICAdmitSeedlessDetects = REBASE(0x82BF290);
        inline const uintptr_t LuauIsYieldableSimplify = REBASE(0x82D73C0);
        inline const uintptr_t LuauGcTraceUdata = REBASE(0x82D7460);
        inline const uintptr_t LuauCoroutineFinally = 0x0; // not dumped
        inline const uintptr_t LuauRuntimeFeedback = REBASE(0x82D7440);
        inline const uintptr_t LuauGcHeapShrinkFix = REBASE(0x82D7420);
    }

    namespace BasePart
    {
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Overlap = 0x200;
    }

    namespace Primitive
    {
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Position = 0xD4;
    }

    namespace StatsItem
    {
        inline const uintptr_t GetValue = REBASE(0xB3AAA0);
        inline const uintptr_t GetValueString = REBASE(0xB3AAF0);
    }

    namespace CollisionGroup
    {
        inline constexpr uintptr_t PartProp = 0xA8;
        inline const uintptr_t Get = REBASE(0xE67D60);
        inline const uintptr_t Set = REBASE(0xE67DA0);
    }

    namespace NativeString
    {
        inline const uintptr_t Copy = REBASE(0x749030);
        inline const uintptr_t Destroy = REBASE(0x74AAD0);
    }

    namespace RemoteEvent
    {
        inline const uintptr_t FireServer = REBASE(0xAF33F0);
    }

    namespace InstanceApi
    {
        inline const uintptr_t New = REBASE(0x1F95D00);
        inline const uintptr_t FindClassDescriptor = REBASE(0x1CD9350);
    }

    namespace InstanceFactory
    {
        inline const uintptr_t NameTablePtr = REBASE(0x8699270);
        inline const uintptr_t InitNameTable = 0x0; // not dumped
        inline const uintptr_t InternName = REBASE(0xAEFDA0);
        inline const uintptr_t GetCreator = REBASE(0x1CD9350);
        inline const uintptr_t SetParent = REBASE(0x1CE3BD0);
    }
}
