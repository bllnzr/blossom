#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>
#include <stdint.h>


struct VirtualActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1, typename T2, typename T3>
struct VirtualActionInvoker3
{
	typedef void (*Action)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};
template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct VirtualFuncInvoker3
{
	typedef R (*Func)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
struct InvokerActionInvoker0
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj)
	{
		method->invoker_method(methodPtr, method, obj, NULL, NULL);
	}
};
template <typename T1>
struct InvokerActionInvoker1
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1)
	{
		void* params[1] = { &p1 };
		method->invoker_method(methodPtr, method, obj, params, NULL);
	}
};
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, NULL);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1*, T2>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2)
	{
		void* params[2] = { p1, &p2 };
		method->invoker_method(methodPtr, method, obj, params, NULL);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, NULL);
	}
};
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3;
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3<T1*, T2*, T3*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3)
	{
		void* params[3] = { p1, p2, p3 };
		method->invoker_method(methodPtr, method, obj, params, NULL);
	}
};
template <typename R, typename T1>
struct InvokerFuncInvoker1;
template <typename R, typename T1>
struct InvokerFuncInvoker1<R, T1*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		R ret;
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2>
struct InvokerFuncInvoker2;
template <typename R, typename T1, typename T2>
struct InvokerFuncInvoker2<R, T1*, T2*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		R ret;
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

// System.Action`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Action_1_t5A920DA96228A837AC238899F06D44226FFD695E;
// System.Action`1<System.Threading.Tasks.Task`1<System.Object>>
struct Action_1_t0328A8A468C762DAECEC2BDBE23D4E47955D8678;
// System.Action`1<System.Object>
struct Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87;
// System.Threading.AsyncLocal`1<System.Globalization.CultureInfo>
struct AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD;
// System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>
struct Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Object>
struct Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Threading.Tasks.Task>
struct Dictionary_2_t403063CE4960B4F46C688912237C6A27E550FF55;
// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>
struct Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B;
// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>
struct Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A;
// System.Collections.Generic.Dictionary`2<System.Int32Enum,System.Object>
struct Dictionary_2_t514396B90715EDD83BB0470C76C2F426F9381C71;
// System.Collections.Generic.Dictionary`2<System.IntPtr,Firebase.FirebaseApp>
struct Dictionary_2_tD81F54C87D78FE70A5DE7DAA170AE5EB4E54E8C3;
// System.Collections.Generic.Dictionary`2<System.IntPtr,System.Object>
struct Dictionary_2_tD63EB1AE0932E2A4B7488F4CBA95C4C7520684F1;
// System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>
struct Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28;
// System.Collections.Generic.Dictionary`2<System.Object,System.Object>
struct Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA;
// System.Collections.Generic.Dictionary`2<System.String,Firebase.FirebaseApp>
struct Dictionary_2_t070EAA8A0D7DC2B4DA1223E3809A83B3933BF21A;
// System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>
struct Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044;
// System.EventHandler`1<System.EventArgs>
struct EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF;
// System.EventHandler`1<System.Object>
struct EventHandler_1_tD8C4A5BE1F7C91B1A7E99AE87AFD2F5432C38746;
// System.Func`1<System.Boolean>
struct Func_1_t2BE7F58348C9CC544A8973B3A9E55541DE43C457;
// System.Func`1<Firebase.DependencyStatus>
struct Func_1_tB6381823DCD9F89B9A71E30B5258FBBE2ED482AE;
// System.Func`1<System.Object>
struct Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4;
// System.Func`1<Firebase.Storage.StorageMetadata>
struct Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3;
// System.Func`1<System.Threading.Tasks.Task/ContingentProperties>
struct Func_1_tD59A12717D79BFB403BF973694B1BE5B85474BD1;
// System.Func`2<System.Threading.Tasks.Task`1<Firebase.DependencyStatus>,System.Threading.Tasks.Task`1<Firebase.DependencyStatus>>
struct Func_2_t5CB4EF138CF2C1A8C937FFA22680521119BE3305;
// System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task`1<System.Int64>>
struct Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850;
// System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Object>
struct Func_2_tBC3C8EA14873FCE57DD3E082516558A94012A691;
// System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task>
struct Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346;
// System.Func`2<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>,System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0;
// System.Func`2<System.Threading.Tasks.Task`1<System.Object>,System.Object>
struct Func_2_t374ECF90050F953CFA1EB9E9CE02A9C76AC292B2;
// System.Func`2<System.Object,System.Object>
struct Func_2_tACBF5A1656250800CE861707354491F0611F6624;
// System.Func`2<System.Threading.Tasks.Task,System.Threading.Tasks.Task`1<Firebase.DependencyStatus>>
struct Func_2_t9BE3E8B687E18A04BF29999D209D4EEF1B34F7BF;
// System.Func`2<System.Threading.Tasks.Task,System.Threading.Tasks.Task>
struct Func_2_t8EA716352425619FA798028F04F3977D6A0D71C6;
// System.Collections.Generic.IEnumerator`1<System.Exception>
struct IEnumerator_1_tF15715088C2FF1D64704AE886A3A152AFCECCC36;
// System.Collections.Generic.IEnumerator`1<System.Object>
struct IEnumerator_1_t43D2E4BA9246755F293DFA74F001FB1A70A648FD;
// System.Collections.Generic.IEqualityComparer`1<Firebase.Storage.ErrorInternal>
struct IEqualityComparer_1_t484D98950D9DE81FBA11C4592B3A9156A6794F33;
// System.Collections.Generic.IEqualityComparer`1<System.Int32>
struct IEqualityComparer_1_tDBFC8496F14612776AF930DBF84AFE7D06D1F0E9;
// System.Collections.Generic.IEqualityComparer`1<System.IntPtr>
struct IEqualityComparer_1_t0C62219A7981BC3254B9E9404B17F934FE7D7908;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tAE94C8F24AD5B94D4EE85CA9FC59E3409D41CAF7;
// System.Collections.Generic.IList`1<System.Exception>
struct IList_1_t584E66CD0123CFB6503AC3E597748948194AAA5E;
// System.IProgress`1<Firebase.Storage.DownloadState>
struct IProgress_1_t2C34C9040351AC8D93BBF40BBEF6974B9F6379D5;
// System.IProgress`1<System.Object>
struct IProgress_1_tBBB2089CD58C8B204BD97FAD50329CDB19B92EB0;
// System.IProgress`1<Firebase.Storage.UploadState>
struct IProgress_1_t62330E5743A56FE85EFF7A65AD1B8340D8533FB7;
// System.Collections.Generic.Dictionary`2/KeyCollection<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>
struct KeyCollection_tB4D18420B1DFC69ED14E29BD82A4675B759457C1;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,Firebase.Storage.Future_Size/Action>
struct KeyCollection_tC7542CF15803193CBABD9ADB3CD47F05C3351241;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>
struct KeyCollection_t09199402551220851360CD4A067F725797B650A6;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.IntPtr,System.WeakReference>
struct KeyCollection_t6E4AC4278551C1674880F014CAA02ABAB15715DF;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,Firebase.Storage.FirebaseStorage>
struct KeyCollection_t0EE94BCBDDE933CDFC77C7A7B3FC86E99A93515E;
// System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger>
struct List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE;
// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D;
// System.Collections.Generic.List`1<System.WeakReference>
struct List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9;
// System.Predicate`1<System.Object>
struct Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12;
// System.Predicate`1<System.Threading.Tasks.Task>
struct Predicate_1_t7F48518B008C1472339EEEBABA3DE203FE1F26ED;
// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception>
struct ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886;
// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Object>
struct ReadOnlyCollection_1_t5397DF0DB61D1090E7BBC89395CECB8D020CED92;
// System.Threading.SparselyPopulatedArrayFragment`1<System.Threading.CancellationCallbackInfo>
struct SparselyPopulatedArrayFragment_1_tB32DA8C2B7461E80CE4C271B76C103629BDFA035;
// System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>
struct TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14;
// System.Threading.Tasks.TaskCompletionSource`1<System.Int64>
struct TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80;
// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>
struct TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD;
// System.Threading.Tasks.TaskCompletionSource`1<System.Object>
struct TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37;
// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>
struct TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C;
// System.Threading.Tasks.TaskFactory`1<System.Threading.Tasks.Task`1<System.Int64>>
struct TaskFactory_1_t4EB6B0B727408A457DA42AE5170356433C1C9D4A;
// System.Threading.Tasks.TaskFactory`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct TaskFactory_1_t86ABE0AE09BF3A3145E337FBD8CDFB0D742E84B5;
// System.Threading.Tasks.TaskFactory`1<System.Boolean>
struct TaskFactory_1_tFAEAC22A1E986463E6956C344A78A7C7197288E0;
// System.Threading.Tasks.TaskFactory`1<System.Int64>
struct TaskFactory_1_t7AD5FF56CD0FBD6843796AC47F4A1949F8E936DC;
// System.Threading.Tasks.TaskFactory`1<Firebase.Storage.MetadataInternal>
struct TaskFactory_1_t6F7113C002638F18F4081E8FFF014D217CFA7DCB;
// System.Threading.Tasks.TaskFactory`1<System.Object>
struct TaskFactory_1_t6F188FE70F3006B0386002E392B799D85100732B;
// System.Threading.Tasks.TaskFactory`1<Firebase.Storage.StorageMetadata>
struct TaskFactory_1_t9ABA2F7E10C66C46AF1AC4D3D0270687A614969C;
// System.Threading.Tasks.TaskFactory`1<System.Threading.Tasks.Task>
struct TaskFactory_1_t5DDD425C30A76CA8F6F29A896C7DA59363A13CC2;
// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<System.Int64>>
struct Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E;
// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431;
// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<System.Object>>
struct Task_1_t8923214371A3F5BC070C6DE37A05405486B5D868;
// System.Threading.Tasks.Task`1<System.Boolean>
struct Task_1_t824317F4B958F7512E8F7300511752937A6C6043;
// System.Threading.Tasks.Task`1<System.Int32>
struct Task_1_t4C228DE57804012969575431CFF12D57C875552D;
// System.Threading.Tasks.Task`1<System.Int64>
struct Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F;
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>
struct Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C;
// System.Threading.Tasks.Task`1<System.Object>
struct Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2;
// System.Threading.Tasks.Task`1<Firebase.Storage.StorageMetadata>
struct Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26;
// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task>
struct Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11;
// Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.DownloadState>
struct TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C;
// Firebase.Storage.Internal.TransferStateUpdater`1<System.Object>
struct TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638;
// Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState>
struct TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78;
// System.Tuple`2<System.Int32,System.Net.HttpStatusCode>
struct Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D;
// System.Tuple`2<System.Int32,System.Int32Enum>
struct Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0;
// System.Collections.Generic.Dictionary`2/ValueCollection<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>
struct ValueCollection_tD4A0FD8A0255362A2A014ABA7ED92EC01BFEB587;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,Firebase.Storage.Future_Size/Action>
struct ValueCollection_t22D055E20AC48E11CF85CBC87C2E0994A825BA6F;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>
struct ValueCollection_t839C0C604CF777EE7BCD4517D6DE61B4A5F6A55C;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.IntPtr,System.WeakReference>
struct ValueCollection_t0B49D4F79867303662066626EA4D1544F9E2D287;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,Firebase.Storage.FirebaseStorage>
struct ValueCollection_tB95003639B4A2A78AC9792323626BC0692124E40;
// System.Collections.Generic.Dictionary`2/Entry<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>[]
struct EntryU5BU5D_t352C9833AFCAACE8AC56FB839095956173F493F4;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,Firebase.Storage.Future_Size/Action>[]
struct EntryU5BU5D_t70C57350304ECFD4ABF2C27418ED2CB499B11F01;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>[]
struct EntryU5BU5D_t10987661D8064A98764FCA283B759057262304D5;
// System.Collections.Generic.Dictionary`2/Entry<System.IntPtr,System.WeakReference>[]
struct EntryU5BU5D_t7149D794328DFA4565386C6D00134CA44B9C388D;
// System.Collections.Generic.Dictionary`2/Entry<System.String,Firebase.Storage.FirebaseStorage>[]
struct EntryU5BU5D_tF5CA44A7FA9CFF54ADE7594D6463C5C15CFE29C4;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// Firebase.Storage.Internal.ModuleLogger[]
struct ModuleLoggerU5BU5D_t51DCE1AC000335B7B57A64FA93629D623819AFF1;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.Type[]
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
// System.WeakReference[]
struct WeakReferenceU5BU5D_t946B92E92B5492BD3357181A37AE958D5DED9ED3;
// System.Action
struct Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07;
// System.AggregateException
struct AggregateException_t51B6205846DFB356B94452702201DD239D44422F;
// Firebase.AppOptions
struct AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09;
// System.ApplicationException
struct ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A;
// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
// System.ArithmeticException
struct ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA;
// System.AsyncCallback
struct AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C;
// System.Reflection.Binder
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
// System.Threading.CancellationCallbackInfo
struct CancellationCallbackInfo_tC8BE558ED1E173434DD1919D574C9FAFE501E22D;
// System.Threading.CancellationTokenSource
struct CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B;
// System.Threading.ContextCallback
struct ContextCallback_tE8AFBDBFCC040FDA8DA8C1EEFE9BD66B16BDA007;
// Firebase.Storage.ControllerInternal
struct ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F;
// System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
// System.Delegate
struct Delegate_t;
// System.DelegateData
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
// System.DivideByZeroException
struct DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279;
// Firebase.Storage.DownloadState
struct DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7;
// System.EventArgs
struct EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377;
// System.EventHandler
struct EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82;
// System.Exception
struct Exception_t;
// System.Threading.ExecutionContext
struct ExecutionContext_t9D6EDFD92F0B2D391751963E2D77A8B03CB81710;
// System.Reflection.FieldInfo
struct FieldInfo_t;
// Firebase.FirebaseApp
struct FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25;
// Firebase.Platform.FirebaseAppPlatform
struct FirebaseAppPlatform_t5AD8517EA34467536BAC8C7C6EB4D4B6880312A2;
// Firebase.FirebaseException
struct FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED;
// Firebase.Storage.FirebaseStorage
struct FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1;
// Firebase.Storage.FirebaseStorageInternal
struct FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145;
// Firebase.FutureBase
struct FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36;
// Firebase.Storage.Future_Size
struct Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76;
// Firebase.Storage.Future_StorageMetadata
struct Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324;
// System.IAsyncResult
struct IAsyncResult_t7B9B5A0ECB35DCEC31B8A8122C37D687369253B5;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// System.IO.IOException
struct IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910;
// System.Security.Principal.IPrincipal
struct IPrincipal_tE7AF5096287F6C3472585E124CB38FF2A51EAB5F;
// System.IndexOutOfRangeException
struct IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82;
// System.Threading.InternalThread
struct InternalThread_tF40B7BFCBD60C82BD8475A22FF5186CA10293687;
// System.InvalidCastException
struct InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E;
// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
// System.LocalDataStoreHolder
struct LocalDataStoreHolder_t789DD474AE5141213C2105CE57830ECFC2D3C03F;
// System.LocalDataStoreMgr
struct LocalDataStoreMgr_t205F1783D5CC2B148E829B5882E5406FF9A3AC1E;
// System.Reflection.MemberFilter
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
// System.IO.MemoryStream
struct MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2;
// Firebase.Storage.MetadataChange
struct MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A;
// Firebase.Storage.MetadataInternal
struct MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// Firebase.Storage.Internal.ModuleLogger
struct ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97;
// Firebase.Storage.MonitorControllerInternal
struct MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09;
// System.MulticastDelegate
struct MulticastDelegate_t;
// System.NullReferenceException
struct NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB;
// System.OutOfMemoryException
struct OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F;
// System.OverflowException
struct OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// System.Threading.SemaphoreSlim
struct SemaphoreSlim_t0D5CB5685D9BFA5BF95CEC6E7395490F933E8DB2;
// System.Threading.Tasks.StackGuard
struct StackGuard_tACE063A1B7374BDF4AD472DE4585D05AD8745352;
// Firebase.Storage.StorageException
struct StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F;
// Firebase.Storage.StorageMetadata
struct StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099;
// Firebase.Storage.StorageReference
struct StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019;
// Firebase.Storage.StorageReferenceInternal
struct StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4;
// System.IO.Stream
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE;
// System.String
struct String_t;
// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295;
// System.Threading.Tasks.Task
struct Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572;
// System.Threading.Tasks.TaskFactory
struct TaskFactory_tF781BD37BE23917412AD83424D1497C7C1509DF0;
// System.Threading.Tasks.TaskScheduler
struct TaskScheduler_t3F0550EBEF7C41F74EC8C08FF4BED0D8CE66006E;
// System.Threading.Thread
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F;
// System.Threading.ThreadStart
struct ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2;
// Firebase.Storage.Internal.TransferState
struct TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D;
// System.Type
struct Type_t;
// Firebase.Storage.UploadState
struct UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B;
// System.Uri
struct Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E;
// System.UriParser
struct UriParser_t920B0868286118827C08B08A15A9456AF6C19D81;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// System.WeakReference
struct WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E;
// Firebase.FirebaseApp/CreateDelegate
struct CreateDelegate_tC2B37930B020E09BB7E6EBC451C2864B0B29DE73;
// Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0
struct U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A;
// Firebase.Storage.Future_Size/Action
struct Action_t493E7AED268152680C2473A3C3C612C9CC79A32E;
// Firebase.Storage.Future_Size/SWIG_CompletionDelegate
struct SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D;
// Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0
struct U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4;
// Firebase.Storage.Future_StorageMetadata/Action
struct Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E;
// Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate
struct SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB;
// Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0
struct U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC;
// Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1
struct U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18;
// Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2
struct U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26;
// Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate
struct MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750;
// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper
struct SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149;
// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper
struct SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004;
// Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11
struct U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880;
// Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1
struct U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31;
// Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0
struct U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295;
// Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7
struct U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8;
// Firebase.Storage.StorageReference/TaskCompletionStatus
struct TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25;
// System.IO.Stream/ReadWriteTask
struct ReadWriteTask_t0821BF49EE38596C7734E86E1A6A39D769BE2C05;
// System.Threading.Tasks.Task/ContingentProperties
struct ContingentProperties_t3FA59480914505CEA917B1002EC675F29D0CB540;
// System.Uri/UriInfo
struct UriInfo_t5F91F77A93545DDDA6BB24A609BAF5E232CC1A09;
// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate
struct ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6;
// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate
struct ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19;
// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate
struct SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261;
// Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2
struct U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B;

IL2CPP_EXTERN_C RuntimeClass* Action_1_t5A920DA96228A837AC238899F06D44226FFD695E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Action_t493E7AED268152680C2473A3C3C612C9CC79A32E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* AggregateException_t51B6205846DFB356B94452702201DD239D44422F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FirebaseLogger_t17574FB770AB2CB02AF3459B2EF9D27FC9C24F42_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_1_tF15715088C2FF1D64704AE886A3A152AFCECCC36_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IntPtr_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LogUtil_t004F911611FD3AE3085F5CA8159A798C3CA16D39_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* RuntimeObject_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* String_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0B47BC9031A69F662702621810EC706E2C081467;
IL2CPP_EXTERN_C String_t* _stringLiteral14EACC5384CECC75A8982A1F46DE55705CB54DFD;
IL2CPP_EXTERN_C String_t* _stringLiteral1CB4C6D8E752BD4A976FB4BF3FD6276F3FF8A77A;
IL2CPP_EXTERN_C String_t* _stringLiteral1FB9018D8BFC0FACF068B1067EF9E96C35FED1FE;
IL2CPP_EXTERN_C String_t* _stringLiteral21ACA7A9F2007E52DEC2066F7037F9F7456B3B91;
IL2CPP_EXTERN_C String_t* _stringLiteral2386E77CF610F786B06A91AF2C1B3FD2282D2745;
IL2CPP_EXTERN_C String_t* _stringLiteral23D374B805E7C318DEBA3F3DF4C1304D85FADD6C;
IL2CPP_EXTERN_C String_t* _stringLiteral2735032CF824904F31866A3DDD0204F0B7FE22CD;
IL2CPP_EXTERN_C String_t* _stringLiteral32E8916355B734142247F16D33AC51F0ABA2C28F;
IL2CPP_EXTERN_C String_t* _stringLiteral3D736BA169A8DC89DC353AD0EAA96FE683CA1B2D;
IL2CPP_EXTERN_C String_t* _stringLiteral3EEAB15902D7B9E5B95F0F17AA9E004D9C742836;
IL2CPP_EXTERN_C String_t* _stringLiteral407476E0245E9411EC476740A1368498AC28A67F;
IL2CPP_EXTERN_C String_t* _stringLiteral465D8053A968C034065EEA4680E5BA0DA4E093BA;
IL2CPP_EXTERN_C String_t* _stringLiteral47B60EB9A7DD966F2D170292CD7E78CEE515C121;
IL2CPP_EXTERN_C String_t* _stringLiteral48D4D8ED8E68AFC8225395CC9DDC336D97D83573;
IL2CPP_EXTERN_C String_t* _stringLiteral51269C898D1575314B2DB88966C1E86552B6863A;
IL2CPP_EXTERN_C String_t* _stringLiteral59358F49E2B3138E277F9DD45CD625C26DE28B03;
IL2CPP_EXTERN_C String_t* _stringLiteral7624E265BB383FB22ED234A2DC36A755B34594EC;
IL2CPP_EXTERN_C String_t* _stringLiteral7D58B1B7D9243B2296D203867F6B3C02725C2612;
IL2CPP_EXTERN_C String_t* _stringLiteral86149811E84E20CCC982587E52B8CF7A38EF9589;
IL2CPP_EXTERN_C String_t* _stringLiteral9BBCAE8C0C6F0957BF6DE7D5A947F5C084B3F4A7;
IL2CPP_EXTERN_C String_t* _stringLiteral9F801AE6E6E2D908D38CEB0291DD9138A0955C1F;
IL2CPP_EXTERN_C String_t* _stringLiteral9FE7C8888EB04B126D755228521F465454FD6B21;
IL2CPP_EXTERN_C String_t* _stringLiteralA709CBC3188708C18877C22E6AF1D6538EB08EAD;
IL2CPP_EXTERN_C String_t* _stringLiteralAA9E04A4F0FAA2410217C8B3DD5093BC82D04A7E;
IL2CPP_EXTERN_C String_t* _stringLiteralABBB41CC11C60D234659F31874B9FB7B8DD1259D;
IL2CPP_EXTERN_C String_t* _stringLiteralAD7A34CA9371BFDA20BAD57EFBE01E6A9F9AE9E9;
IL2CPP_EXTERN_C String_t* _stringLiteralB121E7338C61F36A1C41A66ACE3BC040CD083E7D;
IL2CPP_EXTERN_C String_t* _stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D;
IL2CPP_EXTERN_C String_t* _stringLiteralB703A2BE7C7C622C41AA27448E688623872F3623;
IL2CPP_EXTERN_C String_t* _stringLiteralBD2C0B3974A906DFD731ADCD696F181498081EC5;
IL2CPP_EXTERN_C String_t* _stringLiteralBDC976839D65581464FE3F4DB84C2D27603F0F18;
IL2CPP_EXTERN_C String_t* _stringLiteralC9DCFC528670F3B0FE888EC1955F7E06E38D0F57;
IL2CPP_EXTERN_C String_t* _stringLiteralCB9902E2A4DFEBC0D9FA90B929984CE8637D6BAE;
IL2CPP_EXTERN_C String_t* _stringLiteralE452FBB4FDE6913F8CF541DF8BB1626D735FD33E;
IL2CPP_EXTERN_C String_t* _stringLiteralE5ACD853F8874D5E90622ED276C4C96160520552;
IL2CPP_EXTERN_C String_t* _stringLiteralE952D19344D880EF06EC8AACBF9B79603FCE8F3A;
IL2CPP_EXTERN_C String_t* _stringLiteralFE45832FA8619B51BADFA5FA6E889D63BD0649CB;
IL2CPP_EXTERN_C const RuntimeMethod* ControllerInternal_Cancel_m6FC1F4C8477F4630E0A6856A0BDC3549E370C2FB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_m1FAEDE139B133CFA4ACA3FCBE18FFDB47F2E5F0E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_m94A1227E10F842F404E722C4C23D79A6034E2802_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_mE7B1B505CB4BDE2DA6E1FEE0C935B51483419D1B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_m47B40D78DEED271B89B898BCADAC067458BAB641_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_m60F96E58032F246E03C79A9F29E47FEB933E5C6B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_m6D32C77404E0916EDE5414C4735B07E1A312D3D6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_mA088B4CFFD451B08E7B6B8D2C141F2A6E0AEC112_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_mDB3CF5FD5D7F94A7EFC62BB1BE6627BB9AF9805E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m8F53D87A1F210CE77B596CE9D32A1EF546FEC0AF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mBCEC6CB903889BCAF4BAAC48E21CB2EDB8A4825C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mE9C16DC062043B0172BD9E27CDEEB3E1181F58EA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mEDC1CD41530131FBA605B3CE0F4F917AD3157B48_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mFED8CB2F8FEC0BEE3E7D85B870FFCB7C8D814D4B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_m6FF3596C18E0199021C5D2036BE700F577FAFD3E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_m79177DAC0ED173A074B3177C204CFD11F2A9D2CF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_mB06B57C1F6085A6AEA2C437FEE9AD90EEC997C71_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_mF41431B59143BD90512784E67F8BE6518156A5D8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_Dispose_m09AD6CD926C4F2DA33BBE74EA133F80BC1F7AC46_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_MoveNext_m6E9D8FDB919C8320D80F7597574FFE9F6D0D88D3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_get_Current_m06D75C6DF4330942019CEC566CE1F77C08873BB9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorageInternal_GetInstanceInternal_m1A51C89841E064C55E86D56D05FCEB3FBF1206C6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorageInternal_GetReferenceFromUrl_mD87D0E190A05F5109F7CEF39C08B2731E9C3188E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorageInternal_ReleaseReferenceInternal_m8ED46F85804D22BD6C3688CCACEDB6BDC67275E2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorageInternal_get_App_mA92F711407E7D883382645FCF479370018821AF3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorage_GetReferenceFromUrl_m62E1995DDD883BAB36CED64EADE346BA8EA4421A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorage_ThrowIfNull_mD51129BAA96196E2F019C3F8402FC21A928CD4EA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FirebaseStorage_ValidateStorageReferenceInternal_m3A99931B9C0121E5E0DE93D7998ED449E15F8E5F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_Size_GetResult_m45289E372F72F851D07AF1CC5809313734CE6B5F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_Size_SWIG_FreeCompletionData_mB925AA756A57CC9612DBDFAE65036992BDB73510_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_Size_SWIG_OnCompletion_m07AD6DB26B83C9FD06A107B86167169F73442ED9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_StorageMetadata_GetResult_mCF0AB3E9A23B5E437E6DAA5546CFBFAED5FDD019_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_StorageMetadata_SWIG_FreeCompletionData_m4839F9FE1ED185D266193C5DF72053BBA2B60510_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_StorageMetadata_SWIG_OnCompletion_m2A0AF2267F0344423020E6F2015BA108E406DEDE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_m14B2E734DD76D26DE4F1C83D6EB500BE400DE1B9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_m25F4DF4DE179873ACDA24F3C314479DDBCCC0BDD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_GetEnumerator_m7F0C23273635833A4D046A87EF3F3731C79A22B7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Remove_m7E4BCB7F0652FE05E987A6B3EF0D4F35AA775886_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Remove_mE10942BAF61F258192575C0A6044AADF5D08BB5B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_m63EDE1AEAA4A4FCAB6203FB0C262E31C79D24F9E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_mF9FFC2B904A1557D19170DC33F3A326E18082C76_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MetadataInternal_CopyCppObject_m13B09EC8E1EDB885ABB8ECA9E2D360961BEF2984_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MetadataInternal_get_Md5Hash_m0EAE8B7652C3E353ED4665A70D2184CCE9A42531_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_SetPausedEvent_m95714591DC4A41A47FB103A4360ECBCC829FA676_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_SetProgressEvent_m9AA0721906693DEF20A8C987849BEF2F06A5F1AF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_U3CRegisterCancellationTokenU3Em__0_m48265341E9B71BFE1D0E6B2330EF885D752CF04E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal__ctor_m4543289BDCEF361572E9E8CF52F33BE44AFFDDC8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_get_BytesTransferred_mCA96605ACE9FDEE2BD99851607BA6D31260EAC81_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_get_Controller_m0461769E0F35F535F0F05E53CF4540E0ABA8DEA1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MonitorControllerInternal_get_TotalByteCount_mCFAFEAE13ACEB3CFA1485326F8056F262192932C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Preconditions_CheckArgument_m03D63F0BC7E9E33C06DCC1023ACC39A46BB6DA44_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlyCollection_1_GetEnumerator_m7B522F5E33A2823F23DAD24EE1819E5278D111FC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_Child_mB1AFC34728CA3C083BC6FBC74AF0CE9CCE2DC375_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_GetFileUsingMonitorControllerAsync_m171F78D644A5ECADAE103408C5888F333B509115_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_PutBytesUsingMonitorControllerAsync_m259F2FB46F307ECF793B4C8BBAB354E6C495F9DA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_get_Bucket_m7C7737DC9A4D22049E4C6338515E229935A68BF5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_get_FullPath_mE93027973F851741548644FA6CE90911FB02FC42_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReferenceInternal_get_IsValid_m00ADACF700EC5777285450BBD2AC3AC8349DA171_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReference_CompleteTask_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_TisStorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_m228FD03BC6175FA84AC8E72157CD0B5E4D6537DE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StorageReference_U3CGetFileAsyncU3Em__0_m0252404EAFBF6795BA275CF1A664E35FD08BBD3F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetCanceled_m1191BA5C2A3ADF4B7A138E1843508048B1CD52A2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetResult_m64BFE625A6061A9471083DC1D425B67E180F34A5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1__ctor_m825567B13BC33A1BEAC8F1DBC051611C8D2F020A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1__ctor_mCB290149F1081B083E4AC42600F0B9521A64D691_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TaskExtensions_Unwrap_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_m1B50EEBC66A3835D0C47D05D325EF170E2E8484A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Task_1_ContinueWith_TisTask_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_m4BA28D39A34070F5C97D5C1A931180D54D24BEA8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Task_1_ContinueWith_TisTask_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_m56A749F83FCDE74FD67A25C6FA0FA79CAD318D2E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Task_1_ContinueWith_TisTask_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_m77C3DE927D4C33E8B336D6F71C4FB4045F8EFDF0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Task_1_ContinueWith_mB4894C62F08429D0327CA51C2C97ACFDB0F31117_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Task_1_get_Result_m0B009C5599E687B8870BB701091BA01657F8D5C6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TransferStateUpdater_1_SetMetadata_mEA903EBB2640BA952787F1973390EB8B6F4D6CE6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TransferStateUpdater_1__ctor_m07488FEDB6FDE78FF15974AAF90BFD47D9A278E2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TransferStateUpdater_1__ctor_mB222D4818606C4866C4EAD69F194F35F631C8B5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TransferStateUpdater_1_get_MonitorController_m10E4FC511CC9A0E1D23A0F5A657FE62A2D670376_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TransferStateUpdater_1_get_MonitorController_mC31D1368117862E5EE09575C070A1F9DA8220FAB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Tuple_2_get_Item1_m97018C5C2790AA6E79FC11C65A40B7A1D053F918_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Tuple_2_get_Item2_m5C4E64240B7FB011D4913516B3D7FA705794D9C2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CCreateU3Ec__AnonStorey0_U3CU3Em__0_m1B2DE375291CC1326060DBF481023D6752197642_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CCreateU3Ec__AnonStorey0_U3CU3Em__1_m244F4085B785BF631B221AB775FEF01619A0E652_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_U3CU3Em__0_m71A87DA3F3FE42D2AFC89BBCCEB667667B5B6D70_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_m4972C8E3715C6F306B9F9C85B080BC7FFEC56F95_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_mF2A85FD29E6100C9BF6B99D55F8875748B536ACE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3COnPausedU3Ec__AnonStorey1_U3CU3Em__0_m098D5257AA37DB90B6F194568A33E9E6B4917DE4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3COnProgressU3Ec__AnonStorey2_U3CU3Em__0_mF5EA626D5986185BBFF0AE611B1CE6FABC37E2A4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_U3CU3Em__0_mCF31A904095C9FE56E1C81CD11C46846DD97DFB9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_U3CU3Em__0_m759F669A6985D4DABC2CDFEBFE51DA830CA45FDC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_U3CU3Em__0_m83084DADDF8B6355A870CE8ACACF74CF3EC4D0AE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPutStreamAsyncU3Ec__AnonStorey7_U3CU3Em__0_m3F4FDB470013F25B1BA92094B86F4493BC939DB6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_0_0_0_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// <Module>
struct U3CModuleU3E_t6078950D3D482BEE0BA62909C1242119380DF4F0 
{
};

// System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>
struct Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t352C9833AFCAACE8AC56FB839095956173F493F4* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_tB4D18420B1DFC69ED14E29BD82A4675B759457C1* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tD4A0FD8A0255362A2A014ABA7ED92EC01BFEB587* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>
struct Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t70C57350304ECFD4ABF2C27418ED2CB499B11F01* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_tC7542CF15803193CBABD9ADB3CD47F05C3351241* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_t22D055E20AC48E11CF85CBC87C2E0994A825BA6F* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>
struct Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t10987661D8064A98764FCA283B759057262304D5* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_t09199402551220851360CD4A067F725797B650A6* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_t839C0C604CF777EE7BCD4517D6DE61B4A5F6A55C* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>
struct Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t7149D794328DFA4565386C6D00134CA44B9C388D* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_t6E4AC4278551C1674880F014CAA02ABAB15715DF* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_t0B49D4F79867303662066626EA4D1544F9E2D287* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>
struct Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_tF5CA44A7FA9CFF54ADE7594D6463C5C15CFE29C4* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_t0EE94BCBDDE933CDFC77C7A7B3FC86E99A93515E* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tB95003639B4A2A78AC9792323626BC0692124E40* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger>
struct List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	ModuleLoggerU5BU5D_t51DCE1AC000335B7B57A64FA93629D623819AFF1* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	ModuleLoggerU5BU5D_t51DCE1AC000335B7B57A64FA93629D623819AFF1* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.WeakReference>
struct List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	WeakReferenceU5BU5D_t946B92E92B5492BD3357181A37AE958D5DED9ED3* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	WeakReferenceU5BU5D_t946B92E92B5492BD3357181A37AE958D5DED9ED3* ___s_emptyArray_5;
};

// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception>
struct ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886  : public RuntimeObject
{
	// System.Collections.Generic.IList`1<T> System.Collections.ObjectModel.ReadOnlyCollection`1::list
	RuntimeObject* ___list_0;
	// System.Object System.Collections.ObjectModel.ReadOnlyCollection`1::_syncRoot
	RuntimeObject* ____syncRoot_1;
};

// System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>
struct TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1::_task
	Task_1_t824317F4B958F7512E8F7300511752937A6C6043* ____task_0;
};

// System.Threading.Tasks.TaskCompletionSource`1<System.Int64>
struct TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1::_task
	Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* ____task_0;
};

// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>
struct TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1::_task
	Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ____task_0;
};

// System.Threading.Tasks.TaskCompletionSource`1<System.Object>
struct TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1::_task
	Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* ____task_0;
};

// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>
struct TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1::_task
	Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* ____task_0;
};

// Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.DownloadState>
struct TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C  : public RuntimeObject
{
	// System.IProgress`1<T> Firebase.Storage.Internal.TransferStateUpdater`1::handler
	RuntimeObject* ___handler_0;
	// Firebase.Storage.Internal.TransferState Firebase.Storage.Internal.TransferStateUpdater`1::transferState
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___transferState_1;
	// T Firebase.Storage.Internal.TransferStateUpdater`1::<ProgressState>k__BackingField
	DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* ___U3CProgressStateU3Ek__BackingField_2;
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1::<MonitorController>k__BackingField
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___U3CMonitorControllerU3Ek__BackingField_3;
};

// Firebase.Storage.Internal.TransferStateUpdater`1<System.Object>
struct TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638  : public RuntimeObject
{
	// System.IProgress`1<T> Firebase.Storage.Internal.TransferStateUpdater`1::handler
	RuntimeObject* ___handler_0;
	// Firebase.Storage.Internal.TransferState Firebase.Storage.Internal.TransferStateUpdater`1::transferState
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___transferState_1;
	// T Firebase.Storage.Internal.TransferStateUpdater`1::<ProgressState>k__BackingField
	RuntimeObject* ___U3CProgressStateU3Ek__BackingField_2;
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1::<MonitorController>k__BackingField
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___U3CMonitorControllerU3Ek__BackingField_3;
};

// Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState>
struct TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78  : public RuntimeObject
{
	// System.IProgress`1<T> Firebase.Storage.Internal.TransferStateUpdater`1::handler
	RuntimeObject* ___handler_0;
	// Firebase.Storage.Internal.TransferState Firebase.Storage.Internal.TransferStateUpdater`1::transferState
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___transferState_1;
	// T Firebase.Storage.Internal.TransferStateUpdater`1::<ProgressState>k__BackingField
	UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* ___U3CProgressStateU3Ek__BackingField_2;
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1::<MonitorController>k__BackingField
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___U3CMonitorControllerU3Ek__BackingField_3;
};

// System.Tuple`2<System.Int32,System.Net.HttpStatusCode>
struct Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D  : public RuntimeObject
{
	// T1 System.Tuple`2::m_Item1
	int32_t ___m_Item1_0;
	// T2 System.Tuple`2::m_Item2
	int32_t ___m_Item2_1;
};

// System.Tuple`2<System.Int32,System.Int32Enum>
struct Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0  : public RuntimeObject
{
	// T1 System.Tuple`2::m_Item1
	int32_t ___m_Item1_0;
	// T2 System.Tuple`2::m_Item2
	int32_t ___m_Item2_1;
};

// Firebase.AppOptions
struct AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09  : public RuntimeObject
{
	// System.Uri Firebase.AppOptions::<DatabaseUrl>k__BackingField
	Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___U3CDatabaseUrlU3Ek__BackingField_0;
	// System.String Firebase.AppOptions::<AppId>k__BackingField
	String_t* ___U3CAppIdU3Ek__BackingField_1;
	// System.String Firebase.AppOptions::<ApiKey>k__BackingField
	String_t* ___U3CApiKeyU3Ek__BackingField_2;
	// System.String Firebase.AppOptions::<MessageSenderId>k__BackingField
	String_t* ___U3CMessageSenderIdU3Ek__BackingField_3;
	// System.String Firebase.AppOptions::<StorageBucket>k__BackingField
	String_t* ___U3CStorageBucketU3Ek__BackingField_4;
	// System.String Firebase.AppOptions::<ProjectId>k__BackingField
	String_t* ___U3CProjectIdU3Ek__BackingField_5;
	// System.String Firebase.AppOptions::<PackageName>k__BackingField
	String_t* ___U3CPackageNameU3Ek__BackingField_6;
};
struct Il2CppArrayBounds;

// System.Runtime.ConstrainedExecution.CriticalFinalizerObject
struct CriticalFinalizerObject_t1DCAB623CAEA6529A96F5F3EDE3C7048A6E313C9  : public RuntimeObject
{
};

// Firebase.Storage.DownloadState
struct DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7  : public RuntimeObject
{
	// Firebase.Storage.Internal.TransferState Firebase.Storage.DownloadState::<State>k__BackingField
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___U3CStateU3Ek__BackingField_0;
};

// System.EventArgs
struct EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377  : public RuntimeObject
{
};

struct EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_StaticFields
{
	// System.EventArgs System.EventArgs::Empty
	EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377* ___Empty_0;
};

// Firebase.Storage.FirebaseStorage
struct FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1  : public RuntimeObject
{
	// Firebase.Storage.FirebaseStorageInternal Firebase.Storage.FirebaseStorage::storageInternal
	FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___storageInternal_1;
	// Firebase.FirebaseApp Firebase.Storage.FirebaseStorage::firebaseApp
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___firebaseApp_2;
	// System.String Firebase.Storage.FirebaseStorage::instanceKey
	String_t* ___instanceKey_3;
	// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.FirebaseStorage::<Logger>k__BackingField
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___U3CLoggerU3Ek__BackingField_5;
};

struct FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields
{
	// System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage> Firebase.Storage.FirebaseStorage::storageByInstanceKey
	Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* ___storageByInstanceKey_0;
	// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.FirebaseStorage::logger
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___logger_4;
	// System.Reflection.FieldInfo Firebase.Storage.FirebaseStorage::pathFieldInfo
	FieldInfo_t* ___pathFieldInfo_6;
	// System.Reflection.FieldInfo Firebase.Storage.FirebaseStorage::cachedToString
	FieldInfo_t* ___cachedToString_7;
};

// System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE  : public RuntimeObject
{
	// System.Object System.MarshalByRefObject::_identity
	RuntimeObject* ____identity_0;
};
// Native definition for P/Invoke marshalling of System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE_marshaled_pinvoke
{
	Il2CppIUnknown* ____identity_0;
};
// Native definition for COM marshalling of System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE_marshaled_com
{
	Il2CppIUnknown* ____identity_0;
};

// System.Reflection.MemberInfo
struct MemberInfo_t  : public RuntimeObject
{
};

// Firebase.Storage.MetadataChange
struct MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A  : public RuntimeObject
{
	// Firebase.Storage.StorageMetadata Firebase.Storage.MetadataChange::metadata
	StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadata_0;
};

// Firebase.Storage.Internal.ModuleLogger
struct ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97  : public RuntimeObject
{
	// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.Internal.ModuleLogger::parent
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___parent_2;
	// System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger> Firebase.Storage.Internal.ModuleLogger::children
	List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* ___children_3;
	// System.String Firebase.Storage.Internal.ModuleLogger::tag
	String_t* ___tag_4;
	// Firebase.LogLevel Firebase.Storage.Internal.ModuleLogger::logLevel
	int32_t ___logLevel_5;
};

struct ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields
{
	// System.Object Firebase.Storage.Internal.ModuleLogger::lockObject
	RuntimeObject* ___lockObject_0;
	// System.Collections.Generic.List`1<System.WeakReference> Firebase.Storage.Internal.ModuleLogger::roots
	List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* ___roots_1;
};

// Firebase.Storage.Internal.Preconditions
struct Preconditions_t2E1442B8E4A83E55F32B6347FA7042FF2B645D62  : public RuntimeObject
{
};

// Firebase.Storage.StorageInternalPINVOKE
struct StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9  : public RuntimeObject
{
};

struct StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_StaticFields
{
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper Firebase.Storage.StorageInternalPINVOKE::swigExceptionHelper
	SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149* ___swigExceptionHelper_0;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper Firebase.Storage.StorageInternalPINVOKE::swigStringHelper
	SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004* ___swigStringHelper_1;
};

// Firebase.Storage.StorageReference
struct StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019  : public RuntimeObject
{
	// Firebase.Storage.FirebaseStorage Firebase.Storage.StorageReference::firebaseStorage
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* ___firebaseStorage_0;
	// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.StorageReference::<Logger>k__BackingField
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___U3CLoggerU3Ek__BackingField_1;
	// Firebase.Storage.StorageReferenceInternal Firebase.Storage.StorageReference::<Internal>k__BackingField
	StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___U3CInternalU3Ek__BackingField_2;
};

struct StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_StaticFields
{
	// System.Func`2<System.Threading.Tasks.Task,System.Threading.Tasks.Task> Firebase.Storage.StorageReference::<>f__am$cache0
	Func_2_t8EA716352425619FA798028F04F3977D6A0D71C6* ___U3CU3Ef__amU24cache0_3;
};

// System.String
struct String_t  : public RuntimeObject
{
	// System.Int32 System.String::_stringLength
	int32_t ____stringLength_4;
	// System.Char System.String::_firstChar
	Il2CppChar ____firstChar_5;
};

struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.Threading.Tasks.Task
struct Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572  : public RuntimeObject
{
	// System.Int32 modreq(System.Runtime.CompilerServices.IsVolatile) System.Threading.Tasks.Task::m_taskId
	int32_t ___m_taskId_1;
	// System.Delegate System.Threading.Tasks.Task::m_action
	Delegate_t* ___m_action_2;
	// System.Object System.Threading.Tasks.Task::m_stateObject
	RuntimeObject* ___m_stateObject_3;
	// System.Threading.Tasks.TaskScheduler System.Threading.Tasks.Task::m_taskScheduler
	TaskScheduler_t3F0550EBEF7C41F74EC8C08FF4BED0D8CE66006E* ___m_taskScheduler_4;
	// System.Threading.Tasks.Task System.Threading.Tasks.Task::m_parent
	Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___m_parent_5;
	// System.Int32 modreq(System.Runtime.CompilerServices.IsVolatile) System.Threading.Tasks.Task::m_stateFlags
	int32_t ___m_stateFlags_6;
	// System.Object modreq(System.Runtime.CompilerServices.IsVolatile) System.Threading.Tasks.Task::m_continuationObject
	RuntimeObject* ___m_continuationObject_23;
	// System.Threading.Tasks.Task/ContingentProperties modreq(System.Runtime.CompilerServices.IsVolatile) System.Threading.Tasks.Task::m_contingentProperties
	ContingentProperties_t3FA59480914505CEA917B1002EC675F29D0CB540* ___m_contingentProperties_26;
};

struct Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_StaticFields
{
	// System.Int32 System.Threading.Tasks.Task::s_taskIdCounter
	int32_t ___s_taskIdCounter_0;
	// System.Object System.Threading.Tasks.Task::s_taskCompletionSentinel
	RuntimeObject* ___s_taskCompletionSentinel_24;
	// System.Boolean System.Threading.Tasks.Task::s_asyncDebuggingEnabled
	bool ___s_asyncDebuggingEnabled_25;
	// System.Action`1<System.Object> System.Threading.Tasks.Task::s_taskCancelCallback
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ___s_taskCancelCallback_27;
	// System.Func`1<System.Threading.Tasks.Task/ContingentProperties> System.Threading.Tasks.Task::s_createContingentProperties
	Func_1_tD59A12717D79BFB403BF973694B1BE5B85474BD1* ___s_createContingentProperties_30;
	// System.Threading.Tasks.TaskFactory System.Threading.Tasks.Task::<Factory>k__BackingField
	TaskFactory_tF781BD37BE23917412AD83424D1497C7C1509DF0* ___U3CFactoryU3Ek__BackingField_31;
	// System.Threading.Tasks.Task System.Threading.Tasks.Task::<CompletedTask>k__BackingField
	Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___U3CCompletedTaskU3Ek__BackingField_32;
	// System.Predicate`1<System.Threading.Tasks.Task> System.Threading.Tasks.Task::s_IsExceptionObservedByParentPredicate
	Predicate_1_t7F48518B008C1472339EEEBABA3DE203FE1F26ED* ___s_IsExceptionObservedByParentPredicate_33;
	// System.Threading.ContextCallback System.Threading.Tasks.Task::s_ecCallback
	ContextCallback_tE8AFBDBFCC040FDA8DA8C1EEFE9BD66B16BDA007* ___s_ecCallback_34;
	// System.Predicate`1<System.Object> System.Threading.Tasks.Task::s_IsTaskContinuationNullPredicate
	Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___s_IsTaskContinuationNullPredicate_35;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Threading.Tasks.Task> System.Threading.Tasks.Task::s_currentActiveTasks
	Dictionary_2_t403063CE4960B4F46C688912237C6A27E550FF55* ___s_currentActiveTasks_36;
	// System.Object System.Threading.Tasks.Task::s_activeTasksLock
	RuntimeObject* ___s_activeTasksLock_37;
};

struct Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_ThreadStaticFields
{
	// System.Threading.Tasks.Task System.Threading.Tasks.Task::t_currentTask
	Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___t_currentTask_28;
	// System.Threading.Tasks.StackGuard System.Threading.Tasks.Task::t_stackGuard
	StackGuard_tACE063A1B7374BDF4AD472DE4585D05AD8745352* ___t_stackGuard_29;
};

// Firebase.Storage.Internal.TransferState
struct TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D  : public RuntimeObject
{
	// System.Int64 Firebase.Storage.Internal.TransferState::<BytesTransferred>k__BackingField
	int64_t ___U3CBytesTransferredU3Ek__BackingField_0;
	// System.Int64 Firebase.Storage.Internal.TransferState::<TotalByteCount>k__BackingField
	int64_t ___U3CTotalByteCountU3Ek__BackingField_1;
	// System.Uri Firebase.Storage.Internal.TransferState::<UploadSessionUri>k__BackingField
	Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___U3CUploadSessionUriU3Ek__BackingField_2;
	// Firebase.Storage.StorageMetadata Firebase.Storage.Internal.TransferState::<Metadata>k__BackingField
	StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___U3CMetadataU3Ek__BackingField_3;
	// Firebase.Storage.StorageReference Firebase.Storage.Internal.TransferState::<Reference>k__BackingField
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___U3CReferenceU3Ek__BackingField_4;
};

// Firebase.Storage.UploadState
struct UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B  : public RuntimeObject
{
	// Firebase.Storage.Internal.TransferState Firebase.Storage.UploadState::<State>k__BackingField
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___U3CStateU3Ek__BackingField_0;
};

// System.Uri
struct Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E  : public RuntimeObject
{
	// System.String System.Uri::m_String
	String_t* ___m_String_16;
	// System.String System.Uri::m_originalUnicodeString
	String_t* ___m_originalUnicodeString_17;
	// System.UriParser System.Uri::m_Syntax
	UriParser_t920B0868286118827C08B08A15A9456AF6C19D81* ___m_Syntax_18;
	// System.String System.Uri::m_DnsSafeHost
	String_t* ___m_DnsSafeHost_19;
	// System.Uri/Flags System.Uri::m_Flags
	uint64_t ___m_Flags_20;
	// System.Uri/UriInfo System.Uri::m_Info
	UriInfo_t5F91F77A93545DDDA6BB24A609BAF5E232CC1A09* ___m_Info_21;
	// System.Boolean System.Uri::m_iriParsing
	bool ___m_iriParsing_22;
};

struct Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E_StaticFields
{
	// System.String System.Uri::UriSchemeFile
	String_t* ___UriSchemeFile_0;
	// System.String System.Uri::UriSchemeFtp
	String_t* ___UriSchemeFtp_1;
	// System.String System.Uri::UriSchemeGopher
	String_t* ___UriSchemeGopher_2;
	// System.String System.Uri::UriSchemeHttp
	String_t* ___UriSchemeHttp_3;
	// System.String System.Uri::UriSchemeHttps
	String_t* ___UriSchemeHttps_4;
	// System.String System.Uri::UriSchemeWs
	String_t* ___UriSchemeWs_5;
	// System.String System.Uri::UriSchemeWss
	String_t* ___UriSchemeWss_6;
	// System.String System.Uri::UriSchemeMailto
	String_t* ___UriSchemeMailto_7;
	// System.String System.Uri::UriSchemeNews
	String_t* ___UriSchemeNews_8;
	// System.String System.Uri::UriSchemeNntp
	String_t* ___UriSchemeNntp_9;
	// System.String System.Uri::UriSchemeNetTcp
	String_t* ___UriSchemeNetTcp_10;
	// System.String System.Uri::UriSchemeNetPipe
	String_t* ___UriSchemeNetPipe_11;
	// System.String System.Uri::SchemeDelimiter
	String_t* ___SchemeDelimiter_12;
	// System.Boolean modreq(System.Runtime.CompilerServices.IsVolatile) System.Uri::s_ConfigInitialized
	bool ___s_ConfigInitialized_23;
	// System.Boolean modreq(System.Runtime.CompilerServices.IsVolatile) System.Uri::s_ConfigInitializing
	bool ___s_ConfigInitializing_24;
	// System.UriIdnScope modreq(System.Runtime.CompilerServices.IsVolatile) System.Uri::s_IdnScope
	int32_t ___s_IdnScope_25;
	// System.Boolean modreq(System.Runtime.CompilerServices.IsVolatile) System.Uri::s_IriParsing
	bool ___s_IriParsing_26;
	// System.Boolean System.Uri::useDotNetRelativeOrAbsolute
	bool ___useDotNetRelativeOrAbsolute_27;
	// System.Boolean System.Uri::IsWindowsFileSystem
	bool ___IsWindowsFileSystem_29;
	// System.Object System.Uri::s_initLock
	RuntimeObject* ___s_initLock_30;
	// System.Char[] System.Uri::HexLowerChars
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___HexLowerChars_34;
	// System.Char[] System.Uri::_WSchars
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ____WSchars_35;
};

// System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};

// Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0
struct U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A  : public RuntimeObject
{
	// Firebase.Storage.Future_Size Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0::fu
	Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* ___fu_0;
	// System.Threading.Tasks.TaskCompletionSource`1<System.Int64> Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0::tcs
	TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* ___tcs_1;
};

// Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0
struct U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4  : public RuntimeObject
{
	// Firebase.Storage.Future_StorageMetadata Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0::fu
	Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* ___fu_0;
	// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal> Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0::tcs
	TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* ___tcs_1;
};

// Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0
struct U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC  : public RuntimeObject
{
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0::proxy
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___proxy_0;
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper
struct SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149  : public RuntimeObject
{
};

struct SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields
{
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::applicationDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___applicationDelegate_0;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::arithmeticDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___arithmeticDelegate_1;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::divideByZeroDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___divideByZeroDelegate_2;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::indexOutOfRangeDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___indexOutOfRangeDelegate_3;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::invalidCastDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidCastDelegate_4;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::invalidOperationDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidOperationDelegate_5;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::ioDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___ioDelegate_6;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::nullReferenceDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___nullReferenceDelegate_7;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::outOfMemoryDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___outOfMemoryDelegate_8;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::overflowDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___overflowDelegate_9;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::systemDelegate
	ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___systemDelegate_10;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::argumentDelegate
	ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentDelegate_11;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::argumentNullDelegate
	ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentNullDelegate_12;
	// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::argumentOutOfRangeDelegate
	ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentOutOfRangeDelegate_13;
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException
struct SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB  : public RuntimeObject
{
};

struct SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields
{
	// System.Int32 Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::numExceptionsPending
	int32_t ___numExceptionsPending_1;
};

struct SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields
{
	// System.Exception Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::pendingException
	Exception_t* ___pendingException_0;
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper
struct SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004  : public RuntimeObject
{
};

struct SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_StaticFields
{
	// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::stringDelegate
	SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* ___stringDelegate_0;
};

// Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11
struct U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880  : public RuntimeObject
{
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11::monitorController
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController_0;
};

// Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0
struct U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295  : public RuntimeObject
{
	// Firebase.Storage.MonitorControllerInternal Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0::monitorController
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController_0;
	// Firebase.Storage.MetadataInternal Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0::metadata
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata_1;
};

// Firebase.Storage.StorageReference/TaskCompletionStatus
struct TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25  : public RuntimeObject
{
	// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::<IsSuccessful>k__BackingField
	bool ___U3CIsSuccessfulU3Ek__BackingField_0;
	// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::<IsCanceled>k__BackingField
	bool ___U3CIsCanceledU3Ek__BackingField_1;
	// System.Exception Firebase.Storage.StorageReference/TaskCompletionStatus::<Exception>k__BackingField
	Exception_t* ___U3CExceptionU3Ek__BackingField_2;
};

// Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2
struct U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B  : public RuntimeObject
{
	// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2::task
	Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ___task_0;
	// Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1 Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2::<>f__ref$1
	U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* ___U3CU3Ef__refU241_1;
};

// System.Collections.Generic.List`1/Enumerator<System.Object>
struct Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A 
{
	// System.Collections.Generic.List`1<T> System.Collections.Generic.List`1/Enumerator::_list
	List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* ____list_0;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_index
	int32_t ____index_1;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_version
	int32_t ____version_2;
	// T System.Collections.Generic.List`1/Enumerator::_current
	RuntimeObject* ____current_3;
};

// System.Collections.Generic.List`1/Enumerator<System.WeakReference>
struct Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7 
{
	// System.Collections.Generic.List`1<T> System.Collections.Generic.List`1/Enumerator::_list
	List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* ____list_0;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_index
	int32_t ____index_1;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_version
	int32_t ____version_2;
	// T System.Collections.Generic.List`1/Enumerator::_current
	WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* ____current_3;
};

// System.Threading.SparselyPopulatedArrayAddInfo`1<System.Threading.CancellationCallbackInfo>
struct SparselyPopulatedArrayAddInfo_1_t3C73DC53EB2CF8545348E3275C09690FFA1E5359 
{
	// System.Threading.SparselyPopulatedArrayFragment`1<T> System.Threading.SparselyPopulatedArrayAddInfo`1::_source
	SparselyPopulatedArrayFragment_1_tB32DA8C2B7461E80CE4C271B76C103629BDFA035* ____source_0;
	// System.Int32 System.Threading.SparselyPopulatedArrayAddInfo`1::_index
	int32_t ____index_1;
};

// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<System.Int64>>
struct Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* ___m_result_38;
};

struct Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t4EB6B0B727408A457DA42AE5170356433C1C9D4A* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ___m_result_38;
};

struct Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t86ABE0AE09BF3A3145E337FBD8CDFB0D742E84B5* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<System.Boolean>
struct Task_1_t824317F4B958F7512E8F7300511752937A6C6043  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	bool ___m_result_38;
};

struct Task_1_t824317F4B958F7512E8F7300511752937A6C6043_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_tFAEAC22A1E986463E6956C344A78A7C7197288E0* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<System.Int64>
struct Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	int64_t ___m_result_38;
};

struct Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t7AD5FF56CD0FBD6843796AC47F4A1949F8E936DC* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>
struct Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___m_result_38;
};

struct Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t6F7113C002638F18F4081E8FFF014D217CFA7DCB* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<System.Object>
struct Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	RuntimeObject* ___m_result_38;
};

struct Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t6F188FE70F3006B0386002E392B799D85100732B* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<Firebase.Storage.StorageMetadata>
struct Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___m_result_38;
};

struct Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t9ABA2F7E10C66C46AF1AC4D3D0270687A614969C* ___s_defaultFactory_39;
};

// System.Threading.Tasks.Task`1<System.Threading.Tasks.Task>
struct Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11  : public Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572
{
	// TResult System.Threading.Tasks.Task`1::m_result
	Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___m_result_38;
};

struct Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11_StaticFields
{
	// System.Threading.Tasks.TaskFactory`1<TResult> System.Threading.Tasks.Task`1::s_defaultFactory
	TaskFactory_1_t5DDD425C30A76CA8F6F29A896C7DA59363A13CC2* ___s_defaultFactory_39;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Byte
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;
};

// System.Threading.CancellationToken
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED 
{
	// System.Threading.CancellationTokenSource System.Threading.CancellationToken::_source
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source_0;
};

struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED_StaticFields
{
	// System.Action`1<System.Object> System.Threading.CancellationToken::s_actionToActionObjShunt
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ___s_actionToActionObjShunt_1;
};
// Native definition for P/Invoke marshalling of System.Threading.CancellationToken
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED_marshaled_pinvoke
{
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source_0;
};
// Native definition for COM marshalling of System.Threading.CancellationToken
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED_marshaled_com
{
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source_0;
};

// System.DateTime
struct DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D 
{
	// System.UInt64 System.DateTime::_dateData
	uint64_t ____dateData_46;
};

struct DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_StaticFields
{
	// System.Int32[] System.DateTime::s_daysToMonth365
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___s_daysToMonth365_30;
	// System.Int32[] System.DateTime::s_daysToMonth366
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___s_daysToMonth366_31;
	// System.DateTime System.DateTime::MinValue
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___MinValue_32;
	// System.DateTime System.DateTime::MaxValue
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___MaxValue_33;
	// System.DateTime System.DateTime::UnixEpoch
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___UnixEpoch_34;
};

// System.Int32
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;
};

// System.Int64
struct Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3 
{
	// System.Int64 System.Int64::m_value
	int64_t ___m_value_0;
};

// System.IntPtr
struct IntPtr_t 
{
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;
};

struct IntPtr_t_StaticFields
{
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;
};

// System.IO.Stream
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE  : public MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE
{
	// System.IO.Stream/ReadWriteTask System.IO.Stream::_activeReadWriteTask
	ReadWriteTask_t0821BF49EE38596C7734E86E1A6A39D769BE2C05* ____activeReadWriteTask_3;
	// System.Threading.SemaphoreSlim System.IO.Stream::_asyncActiveSemaphore
	SemaphoreSlim_t0D5CB5685D9BFA5BF95CEC6E7395490F933E8DB2* ____asyncActiveSemaphore_4;
};

struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE_StaticFields
{
	// System.IO.Stream System.IO.Stream::Null
	Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___Null_1;
};

// System.Threading.Thread
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F  : public CriticalFinalizerObject_t1DCAB623CAEA6529A96F5F3EDE3C7048A6E313C9
{
	// System.Threading.InternalThread System.Threading.Thread::internal_thread
	InternalThread_tF40B7BFCBD60C82BD8475A22FF5186CA10293687* ___internal_thread_6;
	// System.Object System.Threading.Thread::m_ThreadStartArg
	RuntimeObject* ___m_ThreadStartArg_7;
	// System.Object System.Threading.Thread::pending_exception
	RuntimeObject* ___pending_exception_8;
	// System.MulticastDelegate System.Threading.Thread::m_Delegate
	MulticastDelegate_t* ___m_Delegate_10;
	// System.Threading.ExecutionContext System.Threading.Thread::m_ExecutionContext
	ExecutionContext_t9D6EDFD92F0B2D391751963E2D77A8B03CB81710* ___m_ExecutionContext_11;
	// System.Boolean System.Threading.Thread::m_ExecutionContextBelongsToOuterScope
	bool ___m_ExecutionContextBelongsToOuterScope_12;
	// System.Security.Principal.IPrincipal System.Threading.Thread::principal
	RuntimeObject* ___principal_13;
	// System.Int32 System.Threading.Thread::principal_version
	int32_t ___principal_version_14;
};

struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_StaticFields
{
	// System.LocalDataStoreMgr System.Threading.Thread::s_LocalDataStoreMgr
	LocalDataStoreMgr_t205F1783D5CC2B148E829B5882E5406FF9A3AC1E* ___s_LocalDataStoreMgr_0;
	// System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> System.Threading.Thread::s_asyncLocalCurrentCulture
	AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD* ___s_asyncLocalCurrentCulture_4;
	// System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> System.Threading.Thread::s_asyncLocalCurrentUICulture
	AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD* ___s_asyncLocalCurrentUICulture_5;
};

struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_ThreadStaticFields
{
	// System.LocalDataStoreHolder System.Threading.Thread::s_LocalDataStore
	LocalDataStoreHolder_t789DD474AE5141213C2105CE57830ECFC2D3C03F* ___s_LocalDataStore_1;
	// System.Globalization.CultureInfo System.Threading.Thread::m_CurrentCulture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___m_CurrentCulture_2;
	// System.Globalization.CultureInfo System.Threading.Thread::m_CurrentUICulture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___m_CurrentUICulture_3;
	// System.Threading.Thread System.Threading.Thread::current_thread
	Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* ___current_thread_9;
};

// System.UInt32
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;
};

// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};

// System.Threading.CancellationTokenRegistration
struct CancellationTokenRegistration_tC925A8BC86C629A2A3DA73765FA964A95FC83389 
{
	// System.Threading.CancellationCallbackInfo System.Threading.CancellationTokenRegistration::m_callbackInfo
	CancellationCallbackInfo_tC8BE558ED1E173434DD1919D574C9FAFE501E22D* ___m_callbackInfo_0;
	// System.Threading.SparselyPopulatedArrayAddInfo`1<System.Threading.CancellationCallbackInfo> System.Threading.CancellationTokenRegistration::m_registrationInfo
	SparselyPopulatedArrayAddInfo_1_t3C73DC53EB2CF8545348E3275C09690FFA1E5359 ___m_registrationInfo_1;
};
// Native definition for P/Invoke marshalling of System.Threading.CancellationTokenRegistration
struct CancellationTokenRegistration_tC925A8BC86C629A2A3DA73765FA964A95FC83389_marshaled_pinvoke
{
	CancellationCallbackInfo_tC8BE558ED1E173434DD1919D574C9FAFE501E22D* ___m_callbackInfo_0;
	SparselyPopulatedArrayAddInfo_1_t3C73DC53EB2CF8545348E3275C09690FFA1E5359 ___m_registrationInfo_1;
};
// Native definition for COM marshalling of System.Threading.CancellationTokenRegistration
struct CancellationTokenRegistration_tC925A8BC86C629A2A3DA73765FA964A95FC83389_marshaled_com
{
	CancellationCallbackInfo_tC8BE558ED1E173434DD1919D574C9FAFE501E22D* ___m_callbackInfo_0;
	SparselyPopulatedArrayAddInfo_1_t3C73DC53EB2CF8545348E3275C09690FFA1E5359 ___m_registrationInfo_1;
};

// System.Delegate
struct Delegate_t  : public RuntimeObject
{
	// System.IntPtr System.Delegate::method_ptr
	Il2CppMethodPointer ___method_ptr_0;
	// System.IntPtr System.Delegate::invoke_impl
	intptr_t ___invoke_impl_1;
	// System.Object System.Delegate::m_target
	RuntimeObject* ___m_target_2;
	// System.IntPtr System.Delegate::method
	intptr_t ___method_3;
	// System.IntPtr System.Delegate::delegate_trampoline
	intptr_t ___delegate_trampoline_4;
	// System.IntPtr System.Delegate::extra_arg
	intptr_t ___extra_arg_5;
	// System.IntPtr System.Delegate::method_code
	intptr_t ___method_code_6;
	// System.IntPtr System.Delegate::interp_method
	intptr_t ___interp_method_7;
	// System.IntPtr System.Delegate::interp_invoke_impl
	intptr_t ___interp_invoke_impl_8;
	// System.Reflection.MethodInfo System.Delegate::method_info
	MethodInfo_t* ___method_info_9;
	// System.Reflection.MethodInfo System.Delegate::original_method_info
	MethodInfo_t* ___original_method_info_10;
	// System.DelegateData System.Delegate::data
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	// System.Boolean System.Delegate::method_is_virtual
	bool ___method_is_virtual_12;
};
// Native definition for P/Invoke marshalling of System.Delegate
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
};
// Native definition for COM marshalling of System.Delegate
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t* ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject* ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject* ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips_15;
	// System.Int32 System.Exception::caught_in_unmanaged
	int32_t ___caught_in_unmanaged_16;
};

struct Exception_t_StaticFields
{
	// System.Object System.Exception::s_EDILock
	RuntimeObject* ___s_EDILock_0;
};
// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};

// System.Runtime.InteropServices.GCHandle
struct GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC 
{
	// System.IntPtr System.Runtime.InteropServices.GCHandle::handle
	intptr_t ___handle_0;
};

// System.Runtime.InteropServices.HandleRef
struct HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F 
{
	// System.Object System.Runtime.InteropServices.HandleRef::_wrapper
	RuntimeObject* ____wrapper_0;
	// System.IntPtr System.Runtime.InteropServices.HandleRef::_handle
	intptr_t ____handle_1;
};

// System.IO.MemoryStream
struct MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2  : public Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE
{
	// System.Byte[] System.IO.MemoryStream::_buffer
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ____buffer_5;
	// System.Int32 System.IO.MemoryStream::_origin
	int32_t ____origin_6;
	// System.Int32 System.IO.MemoryStream::_position
	int32_t ____position_7;
	// System.Int32 System.IO.MemoryStream::_length
	int32_t ____length_8;
	// System.Int32 System.IO.MemoryStream::_capacity
	int32_t ____capacity_9;
	// System.Boolean System.IO.MemoryStream::_expandable
	bool ____expandable_10;
	// System.Boolean System.IO.MemoryStream::_writable
	bool ____writable_11;
	// System.Boolean System.IO.MemoryStream::_exposable
	bool ____exposable_12;
	// System.Boolean System.IO.MemoryStream::_isOpen
	bool ____isOpen_13;
	// System.Threading.Tasks.Task`1<System.Int32> System.IO.MemoryStream::_lastReadTask
	Task_1_t4C228DE57804012969575431CFF12D57C875552D* ____lastReadTask_14;
};

// System.RuntimeTypeHandle
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	// System.IntPtr System.RuntimeTypeHandle::value
	intptr_t ___value_0;
};

// Firebase.Storage.StorageMetadata
struct StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099  : public RuntimeObject
{
	// Firebase.Storage.StorageReference Firebase.Storage.StorageMetadata::storageReference
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___storageReference_1;
	// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::<Internal>k__BackingField
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___U3CInternalU3Ek__BackingField_2;
};

struct StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_StaticFields
{
	// System.DateTime Firebase.Storage.StorageMetadata::UnixEpoch
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___UnixEpoch_0;
};

// Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1
struct U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18  : public RuntimeObject
{
	// System.IntPtr Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1::controllerPtr
	intptr_t ___controllerPtr_0;
};

// Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2
struct U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26  : public RuntimeObject
{
	// System.IntPtr Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2::controllerPtr
	intptr_t ___controllerPtr_0;
};

// Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7
struct U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8  : public RuntimeObject
{
	// System.IO.Stream Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::stream
	Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___stream_0;
	// Firebase.Storage.MetadataChange Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::customMetadata
	MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___customMetadata_1;
	// System.IProgress`1<Firebase.Storage.UploadState> Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::progressHandler
	RuntimeObject* ___progressHandler_2;
	// System.Threading.CancellationToken Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::cancelToken
	CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancelToken_3;
	// System.Uri Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::previousSessionUri
	Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___previousSessionUri_4;
	// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata> Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::result
	TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* ___result_5;
	// Firebase.Storage.StorageReference Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::$this
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___U24this_6;
};

// System.AggregateException
struct AggregateException_t51B6205846DFB356B94452702201DD239D44422F  : public Exception_t
{
	// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception> System.AggregateException::m_innerExceptions
	ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* ___m_innerExceptions_18;
};

// System.ApplicationException
struct ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A  : public Exception_t
{
};

// Firebase.Storage.ControllerInternal
struct ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.ControllerInternal::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.Storage.ControllerInternal::swigCMemOwn
	bool ___swigCMemOwn_1;
};

// Firebase.FirebaseApp
struct FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.FirebaseApp::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.FirebaseApp::swigCMemOwn
	bool ___swigCMemOwn_1;
	// System.String Firebase.FirebaseApp::name
	String_t* ___name_3;
	// System.EventHandler Firebase.FirebaseApp::AppDisposed
	EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* ___AppDisposed_4;
	// Firebase.Platform.FirebaseAppPlatform Firebase.FirebaseApp::appPlatform
	FirebaseAppPlatform_t5AD8517EA34467536BAC8C7C6EB4D4B6880312A2* ___appPlatform_15;
};

struct FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields
{
	// System.Object Firebase.FirebaseApp::disposeLock
	RuntimeObject* ___disposeLock_2;
	// System.Collections.Generic.Dictionary`2<System.String,Firebase.FirebaseApp> Firebase.FirebaseApp::nameToProxy
	Dictionary_2_t070EAA8A0D7DC2B4DA1223E3809A83B3933BF21A* ___nameToProxy_5;
	// System.Collections.Generic.Dictionary`2<System.IntPtr,Firebase.FirebaseApp> Firebase.FirebaseApp::cPtrToProxy
	Dictionary_2_tD81F54C87D78FE70A5DE7DAA170AE5EB4E54E8C3* ___cPtrToProxy_6;
	// System.Boolean Firebase.FirebaseApp::AppUtilCallbacksInitialized
	bool ___AppUtilCallbacksInitialized_7;
	// System.Object Firebase.FirebaseApp::AppUtilCallbacksLock
	RuntimeObject* ___AppUtilCallbacksLock_8;
	// System.Boolean Firebase.FirebaseApp::PreventOnAllAppsDestroyed
	bool ___PreventOnAllAppsDestroyed_9;
	// System.Boolean Firebase.FirebaseApp::crashlyticsInitializationAttempted
	bool ___crashlyticsInitializationAttempted_10;
	// System.Int32 Firebase.FirebaseApp::CheckDependenciesThread
	int32_t ___CheckDependenciesThread_13;
	// System.Object Firebase.FirebaseApp::CheckDependenciesThreadLock
	RuntimeObject* ___CheckDependenciesThreadLock_14;
	// Firebase.FirebaseApp/CreateDelegate Firebase.FirebaseApp::<>f__am$cache0
	CreateDelegate_tC2B37930B020E09BB7E6EBC451C2864B0B29DE73* ___U3CU3Ef__amU24cache0_16;
	// System.Func`1<System.Boolean> Firebase.FirebaseApp::<>f__am$cache1
	Func_1_t2BE7F58348C9CC544A8973B3A9E55541DE43C457* ___U3CU3Ef__amU24cache1_17;
	// System.Func`1<Firebase.DependencyStatus> Firebase.FirebaseApp::<>f__am$cache2
	Func_1_tB6381823DCD9F89B9A71E30B5258FBBE2ED482AE* ___U3CU3Ef__amU24cache2_18;
	// System.Func`2<System.Threading.Tasks.Task`1<Firebase.DependencyStatus>,System.Threading.Tasks.Task`1<Firebase.DependencyStatus>> Firebase.FirebaseApp::<>f__am$cache3
	Func_2_t5CB4EF138CF2C1A8C937FFA22680521119BE3305* ___U3CU3Ef__amU24cache3_19;
	// System.Func`2<System.Threading.Tasks.Task,System.Threading.Tasks.Task`1<Firebase.DependencyStatus>> Firebase.FirebaseApp::<>f__am$cache4
	Func_2_t9BE3E8B687E18A04BF29999D209D4EEF1B34F7BF* ___U3CU3Ef__amU24cache4_20;
};

// Firebase.FirebaseException
struct FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED  : public Exception_t
{
	// System.Int32 Firebase.FirebaseException::<ErrorCode>k__BackingField
	int32_t ___U3CErrorCodeU3Ek__BackingField_18;
};

// Firebase.Storage.FirebaseStorageInternal
struct FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.FirebaseStorageInternal::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.Storage.FirebaseStorageInternal::swigCMemOwn
	bool ___swigCMemOwn_1;
};

// Firebase.FutureBase
struct FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.FutureBase::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.FutureBase::swigCMemOwn
	bool ___swigCMemOwn_1;
};

// Firebase.Storage.MetadataInternal
struct MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.MetadataInternal::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.Storage.MetadataInternal::swigCMemOwn
	bool ___swigCMemOwn_1;
	// Firebase.Storage.FirebaseStorage Firebase.Storage.MetadataInternal::storage
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* ___storage_2;
};

// Firebase.Storage.MonitorControllerInternal
struct MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.MonitorControllerInternal::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.Storage.MonitorControllerInternal::swigCMemOwn
	bool ___swigCMemOwn_1;
	// System.EventHandler`1<System.EventArgs> Firebase.Storage.MonitorControllerInternal::Paused
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* ___Paused_2;
	// System.EventHandler`1<System.EventArgs> Firebase.Storage.MonitorControllerInternal::Progress
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* ___Progress_3;
	// System.Action Firebase.Storage.MonitorControllerInternal::forwardToPausedEvent
	Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* ___forwardToPausedEvent_4;
	// System.Action Firebase.Storage.MonitorControllerInternal::forwardToProgressEvent
	Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* ___forwardToProgressEvent_5;
	// Firebase.Storage.StorageReferenceInternal Firebase.Storage.MonitorControllerInternal::storageReference
	StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storageReference_6;
};

struct MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields
{
	// System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference> Firebase.Storage.MonitorControllerInternal::cPtrsToProxies
	Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* ___cPtrsToProxies_7;
	// Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate Firebase.Storage.MonitorControllerInternal::<>f__mg$cache0
	MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___U3CU3Ef__mgU24cache0_8;
	// Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate Firebase.Storage.MonitorControllerInternal::<>f__mg$cache1
	MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___U3CU3Ef__mgU24cache1_9;
};

// System.MulticastDelegate
struct MulticastDelegate_t  : public Delegate_t
{
	// System.Delegate[] System.MulticastDelegate::delegates
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates_13;
};
// Native definition for P/Invoke marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates_13;
};
// Native definition for COM marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates_13;
};

// Firebase.Storage.StorageException
struct StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F  : public Exception_t
{
	// System.Int32 Firebase.Storage.StorageException::<ErrorCode>k__BackingField
	int32_t ___U3CErrorCodeU3Ek__BackingField_20;
	// System.Int32 Firebase.Storage.StorageException::<HttpResultCode>k__BackingField
	int32_t ___U3CHttpResultCodeU3Ek__BackingField_21;
};

struct StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields
{
	// System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>> Firebase.Storage.StorageException::errorToStorageErrorAndHttpStatusCode
	Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* ___errorToStorageErrorAndHttpStatusCode_18;
	// System.Tuple`2<System.Int32,System.Net.HttpStatusCode> Firebase.Storage.StorageException::unknownError
	Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* ___unknownError_19;
};

// Firebase.Storage.StorageReferenceInternal
struct StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4  : public RuntimeObject
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.StorageReferenceInternal::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_0;
	// System.Boolean Firebase.Storage.StorageReferenceInternal::swigCMemOwn
	bool ___swigCMemOwn_1;
};

// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};

// System.Type
struct Type_t  : public MemberInfo_t
{
	// System.RuntimeTypeHandle System.Type::_impl
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl_8;
};

struct Type_t_StaticFields
{
	// System.Reflection.Binder modreq(System.Runtime.CompilerServices.IsVolatile) System.Type::s_defaultBinder
	Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235* ___s_defaultBinder_0;
	// System.Char System.Type::Delimiter
	Il2CppChar ___Delimiter_1;
	// System.Type[] System.Type::EmptyTypes
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ___EmptyTypes_2;
	// System.Object System.Type::Missing
	RuntimeObject* ___Missing_3;
	// System.Reflection.MemberFilter System.Type::FilterAttribute
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterAttribute_4;
	// System.Reflection.MemberFilter System.Type::FilterName
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterName_5;
	// System.Reflection.MemberFilter System.Type::FilterNameIgnoreCase
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterNameIgnoreCase_6;
};

// System.WeakReference
struct WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E  : public RuntimeObject
{
	// System.Boolean System.WeakReference::isLongReference
	bool ___isLongReference_0;
	// System.Runtime.InteropServices.GCHandle System.WeakReference::gcHandle
	GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC ___gcHandle_1;
};

// Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1
struct U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31  : public RuntimeObject
{
	// System.Runtime.InteropServices.GCHandle Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::bytesHandle
	GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC ___bytesHandle_0;
	// System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata> Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::completionSource
	TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* ___completionSource_1;
	// Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState> Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::transferStateUpdater
	TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* ___transferStateUpdater_2;
	// Firebase.Storage.StorageReference Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::$this
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___U24this_3;
};

// System.Action`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Action_1_t5A920DA96228A837AC238899F06D44226FFD695E  : public MulticastDelegate_t
{
};

// System.EventHandler`1<System.EventArgs>
struct EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF  : public MulticastDelegate_t
{
};

// System.EventHandler`1<System.Object>
struct EventHandler_1_tD8C4A5BE1F7C91B1A7E99AE87AFD2F5432C38746  : public MulticastDelegate_t
{
};

// System.Func`1<Firebase.Storage.StorageMetadata>
struct Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3  : public MulticastDelegate_t
{
};

// System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task`1<System.Int64>>
struct Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850  : public MulticastDelegate_t
{
};

// System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task>
struct Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346  : public MulticastDelegate_t
{
};

// System.Func`2<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>,System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>
struct Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0  : public MulticastDelegate_t
{
};

// System.Action
struct Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07  : public MulticastDelegate_t
{
};

// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	// System.String System.ArgumentException::_paramName
	String_t* ____paramName_18;
};

// System.ArithmeticException
struct ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.EventHandler
struct EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82  : public MulticastDelegate_t
{
};

// Firebase.Storage.Future_Size
struct Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76  : public FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.Future_Size::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_2;
	// System.IntPtr Firebase.Storage.Future_Size::callbackData
	intptr_t ___callbackData_6;
	// Firebase.Storage.Future_Size/SWIG_CompletionDelegate Firebase.Storage.Future_Size::SWIG_CompletionCB
	SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* ___SWIG_CompletionCB_7;
};

struct Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields
{
	// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action> Firebase.Storage.Future_Size::Callbacks
	Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* ___Callbacks_3;
	// System.Int32 Firebase.Storage.Future_Size::CallbackIndex
	int32_t ___CallbackIndex_4;
	// System.Object Firebase.Storage.Future_Size::CallbackLock
	RuntimeObject* ___CallbackLock_5;
};

// Firebase.Storage.Future_StorageMetadata
struct Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324  : public FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36
{
	// System.Runtime.InteropServices.HandleRef Firebase.Storage.Future_StorageMetadata::swigCPtr
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___swigCPtr_2;
	// System.IntPtr Firebase.Storage.Future_StorageMetadata::callbackData
	intptr_t ___callbackData_6;
	// Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate Firebase.Storage.Future_StorageMetadata::SWIG_CompletionCB
	SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* ___SWIG_CompletionCB_7;
};

struct Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields
{
	// System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action> Firebase.Storage.Future_StorageMetadata::Callbacks
	Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* ___Callbacks_3;
	// System.Int32 Firebase.Storage.Future_StorageMetadata::CallbackIndex
	int32_t ___CallbackIndex_4;
	// System.Object Firebase.Storage.Future_StorageMetadata::CallbackLock
	RuntimeObject* ___CallbackLock_5;
};

// System.IO.IOException
struct IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.IndexOutOfRangeException
struct IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.InvalidCastException
struct InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.NullReferenceException
struct NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.OutOfMemoryException
struct OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.Threading.ThreadStart
struct ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2  : public MulticastDelegate_t
{
};

// Firebase.Storage.Future_Size/Action
struct Action_t493E7AED268152680C2473A3C3C612C9CC79A32E  : public MulticastDelegate_t
{
};

// Firebase.Storage.Future_Size/SWIG_CompletionDelegate
struct SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D  : public MulticastDelegate_t
{
};

// Firebase.Storage.Future_StorageMetadata/Action
struct Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E  : public MulticastDelegate_t
{
};

// Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate
struct SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB  : public MulticastDelegate_t
{
};

// Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate
struct MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750  : public MulticastDelegate_t
{
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate
struct ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6  : public MulticastDelegate_t
{
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate
struct ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19  : public MulticastDelegate_t
{
};

// Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate
struct SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261  : public MulticastDelegate_t
{
};

// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};

// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	// System.Object System.ArgumentOutOfRangeException::_actualValue
	RuntimeObject* ____actualValue_19;
};

// System.DivideByZeroException
struct DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279  : public ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA
{
};

// System.OverflowException
struct OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C  : public ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA
{
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771  : public RuntimeArray
{
	ALIGN_FIELD (8) Delegate_t* m_Items[1];

	inline Delegate_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Delegate_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Delegate_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Delegate_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};


// System.Boolean System.Collections.Generic.Dictionary`2<System.IntPtr,System.Object>::Remove(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_Remove_m4FF1F26584D1323C922E1C4C73F77D0637A37E5A_gshared (Dictionary_2_tD63EB1AE0932E2A4B7488F4CBA95C4C7520684F1* __this, intptr_t ___key0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.IntPtr,System.Object>::set_Item(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m49E653F9387FBC8B06893771CB33D3ED4B6BD83C_gshared (Dictionary_2_tD63EB1AE0932E2A4B7488F4CBA95C4C7520684F1* __this, intptr_t ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.IntPtr,System.Object>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mC888754AF30F27F9125E704FCB28F45DD7787133_gshared (Dictionary_2_tD63EB1AE0932E2A4B7488F4CBA95C4C7520684F1* __this, intptr_t ___key0, RuntimeObject** ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.IntPtr,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m3E3D57799E239C05EC32CBC974A451DD6578EBC2_gshared (Dictionary_2_tD63EB1AE0932E2A4B7488F4CBA95C4C7520684F1* __this, const RuntimeMethod* method) ;
// System.Void System.EventHandler`1<System.Object>::Invoke(System.Object,TEventArgs)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void EventHandler_1_Invoke_mBD72C04FF5A08A2EA93DFD21037CD1C27A48D07A_gshared_inline (EventHandler_1_tD8C4A5BE1F7C91B1A7E99AE87AFD2F5432C38746* __this, RuntimeObject* ___sender0, RuntimeObject* ___e1, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC_gshared (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_gshared (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, Exception_t* ___exception0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::get_Task()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_gshared_inline (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m92E9AB321FBD7147CA109C822D99C8B0610C27B7_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::set_Item(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m2888D71A14F2B8510102F24FEE90552E91B124C1_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_m7316301B8CF47FB538886B229B2749EC160B9D5C_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, RuntimeObject** ___value1, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::Remove(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_Remove_m12BAB2F82E34CAA21A7245AB61E48F106340C1A4_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetCanceled()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23_gshared (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetResult(TResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E_gshared (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, int64_t ___result0, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1__ctor_mBF9A903AD14C4E9CF044B227776C532BA9C40D60_gshared (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Object>::SetException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetException_m7DB7E6251CB92C741F7E081E2ECAA06FF79E212F_gshared (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, Exception_t* ___exception0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<System.Object>::get_Task()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* TaskCompletionSource_1_get_Task_mF44990297C25C7DBE1E65241C03D0120CB551552_gshared_inline (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Object>::SetCanceled()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetCanceled_mA69C039F3F3D08D1CCD6ADE3E9693B6157038ABB_gshared (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Object>::SetResult(TResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetResult_m948378015A7A0E42647452EB7003466406B831A4_gshared (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, RuntimeObject* ___result0, const RuntimeMethod* method) ;
// System.Void System.Func`2<System.Object,System.Object>::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Func_2__ctor_m7F8A01C0B02BC1D4063F4EB1E817F7A48562A398_gshared (Func_2_tACBF5A1656250800CE861707354491F0611F6624* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TNewResult> System.Threading.Tasks.Task`1<System.Object>::ContinueWith<System.Object>(System.Func`2<System.Threading.Tasks.Task`1<TResult>,TNewResult>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* Task_1_ContinueWith_TisRuntimeObject_mBAE10B98BE3AB4220C36C1DA465B07919FD7F3DF_gshared (Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* __this, Func_2_t374ECF90050F953CFA1EB9E9CE02A9C76AC292B2* ___continuationFunction0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskExtensions::Unwrap<System.Object>(System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<TResult>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* TaskExtensions_Unwrap_TisRuntimeObject_m4406DC972C2B531B8F0656E786BCBF470504F0F8_gshared (Task_1_t8923214371A3F5BC070C6DE37A05405486B5D868* ___task0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferStateUpdater`1<System.Object>::.ctor(Firebase.Storage.StorageReference,System.IProgress`1<T>,T,Firebase.Storage.Internal.TransferState)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferStateUpdater_1__ctor_m590FCC2404B962321A34B66997BA2C9BCD023CEE_gshared (TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___storageReference0, RuntimeObject* ___progressHandler1, RuntimeObject* ___progressState2, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___progressStateBackingStore3, const RuntimeMethod* method) ;
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1<System.Object>::get_MonitorController()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* TransferStateUpdater_1_get_MonitorController_mB51550D88937A01A070B74E1D1CE27891487EC53_gshared_inline (TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638* __this, const RuntimeMethod* method) ;
// System.Void System.Action`1<System.Object>::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action_1__ctor_m2E1DFA67718FC1A0B6E5DFEB78831FFE9C059EB4_gshared (Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task System.Threading.Tasks.Task`1<System.Object>::ContinueWith(System.Action`1<System.Threading.Tasks.Task`1<TResult>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* Task_1_ContinueWith_mA0846133B2903064AAD1D23FE61AE736A033F866_gshared (Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* __this, Action_1_t0328A8A468C762DAECEC2BDBE23D4E47955D8678* ___continuationAction0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TNewResult> System.Threading.Tasks.Task`1<System.Int64>::ContinueWith<System.Object>(System.Func`2<System.Threading.Tasks.Task`1<TResult>,TNewResult>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* Task_1_ContinueWith_TisRuntimeObject_m61DEF42C9A5B8E4AE785955AE8488609E130188E_gshared (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* __this, Func_2_tBC3C8EA14873FCE57DD3E082516558A94012A691* ___continuationFunction0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskExtensions::Unwrap<System.Int64>(System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<TResult>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2_gshared (Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E* ___task0, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646_gshared (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetResult(TResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448_gshared (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, bool ___result0, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetCanceled()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9_gshared (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4_gshared (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, Exception_t* ___exception0, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::get_Task()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t824317F4B958F7512E8F7300511752937A6C6043* TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_gshared_inline (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method) ;
// System.Void System.Func`1<System.Object>::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Func_1__ctor_m663374A863E492A515BE9626B6F0E444991834E8_gshared (Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// O Firebase.Storage.StorageReference::CompleteTask<System.Object,System.Object>(System.Threading.Tasks.Task`1<I>,System.Threading.Tasks.TaskCompletionSource`1<O>,System.Func`1<O>,System.String,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StorageReference_CompleteTask_TisRuntimeObject_TisRuntimeObject_mE56178C9567FA48CB65615C827798CD2E903B7D2_gshared (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* ___task0, TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* ___completionSource1, Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* ___getResult2, String_t* ___operationDescription3, bool ___setCompletionSourceResult4, const RuntimeMethod* method) ;
// TResult System.Threading.Tasks.Task`1<System.Object>::get_Result()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Task_1_get_Result_m6897AA7D4A583F9E81EC01C1BF788372D64C5A26_gshared (Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferStateUpdater`1<System.Object>::SetMetadata(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferStateUpdater_1_SetMetadata_mADE2DFD8D220C648361FA5D7F99A3A91423761F8_gshared (TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638* __this, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadata0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<T> System.Collections.ObjectModel.ReadOnlyCollection`1<System.Object>::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ReadOnlyCollection_1_GetEnumerator_m487A0501D6F875A04F7D8F93F1CB3C813994AA64_gshared (ReadOnlyCollection_1_t5397DF0DB61D1090E7BBC89395CECB8D020CED92* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32Enum,System.Object>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mD8A6CDD5C954C86D2150FCFF1B76EB62F35A881D_gshared (Dictionary_2_t514396B90715EDD83BB0470C76C2F426F9381C71* __this, int32_t ___key0, RuntimeObject** ___value1, const RuntimeMethod* method) ;
// T2 System.Tuple`2<System.Int32,System.Int32Enum>::get_Item2()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Tuple_2_get_Item2_m6187D5A19F4D9ABB605FA79438E8FF046B3E87B9_gshared_inline (Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0* __this, const RuntimeMethod* method) ;
// T1 System.Tuple`2<System.Int32,System.Int32Enum>::get_Item1()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Tuple_2_get_Item1_m29C7D667D414FBDB4D501405856896906393FF38_gshared_inline (Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32Enum,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mCC9983804D8DC41E938E080075F9EA7BDD0C7059_gshared (Dictionary_2_t514396B90715EDD83BB0470C76C2F426F9381C71* __this, const RuntimeMethod* method) ;
// System.Void System.Tuple`2<System.Int32,System.Int32Enum>::.ctor(T1,T2)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Tuple_2__ctor_mA149CFE54D5691C5B6FE87F0CD65C3CA07E53F81_gshared (Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0* __this, int32_t ___item10, int32_t ___item21, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32Enum,System.Object>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Add_mC515884C0546021A29DC0A00DBCABD89B1B65872_gshared (Dictionary_2_t514396B90715EDD83BB0470C76C2F426F9381C71* __this, int32_t ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.List`1/Enumerator<T> System.Collections.Generic.List`1<System.Object>::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A List_1_GetEnumerator_mD8294A7FA2BEB1929487127D476F8EC1CDC23BFC_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1/Enumerator<System.Object>::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator_Dispose_mD9DC3E3C3697830A4823047AB29A77DBBB5ED419_gshared (Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.List`1/Enumerator<System.Object>::get_Current()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* Enumerator_get_Current_m6330F15D18EE4F547C05DF9BF83C5EB710376027_gshared_inline (Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.List`1<System.Object>::Remove(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool List_1_Remove_m4DFA48F4CEB9169601E75FC28517C5C06EFA5AD7_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___item0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.List`1/Enumerator<System.Object>::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Enumerator_MoveNext_mE921CC8F29FBBDE7CC3209A0ED0D921D58D00BCB_gshared (Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Object,System.Object>::Remove(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_Remove_m5C7C45E75D951A75843F3F7AADD56ECD64F6BC86_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___key0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Object,System.Object>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mD15380A4ED7CDEE99EA45881577D26BA9CE1B849_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___key0, RuntimeObject** ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::set_Item(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m1A840355E8EDAECEA9D0C6F5E51B248FAA449CBD_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m5B32FBC624618211EB461D59CFBB10E987FD1329_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, const RuntimeMethod* method) ;

// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper__ctor_mAD73726452D2B9A7610ED82C4B6868D0C424C849 (SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringHelper__ctor_m742C1F69A35C651EA7707D33CFDCF5C602DD81E3 (SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingApplicationException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArithmeticException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingDivideByZeroException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingIndexOutOfRangeException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingInvalidCastException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingInvalidOperationException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingIOException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingNullReferenceException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingOutOfMemoryException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingOverflowException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingSystemException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8 (String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentNullException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentOutOfRangeException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionArgumentDelegate__ctor_m69BA8206F7E1253E502E36629F0AD6E37282EE6A (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SWIGRegisterExceptionCallbacks_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SWIGRegisterExceptionCallbacks_StorageInternal_m51BDE70D0F8120FB4A1B1248A83C0B9AA9D0E315 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___applicationDelegate0, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___arithmeticDelegate1, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___divideByZeroDelegate2, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___indexOutOfRangeDelegate3, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidCastDelegate4, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidOperationDelegate5, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___ioDelegate6, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___nullReferenceDelegate7, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___outOfMemoryDelegate8, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___overflowDelegate9, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___systemExceptionDelegate10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SWIGRegisterExceptionCallbacksArgument_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SWIGRegisterExceptionCallbacksArgument_StorageInternal_m233EE52CA80C53E40D500B3FA9D7EFE47983E54C (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentDelegate0, ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentNullDelegate1, ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentOutOfRangeDelegate2, const RuntimeMethod* method) ;
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Exception Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::Retrieve()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6 (const RuntimeMethod* method) ;
// System.Void System.ApplicationException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ApplicationException__ctor_m924E77609BAFA0595453363EB8B7BCCBA03B32DD (ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::Set(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630 (Exception_t* ___e0, const RuntimeMethod* method) ;
// System.Void System.ArithmeticException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArithmeticException__ctor_m880D58CC9B6CD2F0E867298BA748343216D89A8B (ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.DivideByZeroException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DivideByZeroException__ctor_mE15900048AEEE9B66A4DD9F2ACAC4448D85D4F23 (DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.IndexOutOfRangeException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IndexOutOfRangeException__ctor_m390691571A232F79022C84ED002FDEF8974255E1 (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.InvalidCastException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidCastException__ctor_m40BCFD6C1C79DE81191B829AF71BEB590E300396 (InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.InvalidOperationException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_m63F5561BE647F655D22C8289E53A5D3A2196B668 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.IO.IOException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IOException__ctor_mFA9F39D1AF43FBC40BFA68A7BFE07852D1EF8B1B (IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.NullReferenceException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullReferenceException__ctor_mD00D7FE987C285C8DB23883700F44BC0025F55EF (NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.OutOfMemoryException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OutOfMemoryException__ctor_mC60E0CF8E50CA43F0518570ACC051F6BA8A1D1F2 (OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.OverflowException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OverflowException__ctor_mB00A07CDB7E5230B8D2BB31696E63F3CB1C36EF9 (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.SystemException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SystemException__ctor_m0FC84CACD2A5D66222998AA601A5C41CEC36A611 (SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295* __this, String_t* ___message0, Exception_t* ___innerException1, const RuntimeMethod* method) ;
// System.Void System.ArgumentException::.ctor(System.String,System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m790F28810569425B0503056EF1A9CDDF9AFBB3F0 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___message0, String_t* ___paramName1, Exception_t* ___innerException2, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B (String_t* ___str00, String_t* ___str11, String_t* ___str22, const RuntimeMethod* method) ;
// System.Void System.ArgumentNullException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m6D9C7B47EA708382838B264BA02EBB7576DFA155 (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___paramName0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___paramName0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Type System.Type::GetTypeFromHandle(System.RuntimeTypeHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___handle0, const RuntimeMethod* method) ;
// System.Void System.Threading.Monitor::Enter(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93 (RuntimeObject* ___obj0, const RuntimeMethod* method) ;
// System.Void System.Threading.Monitor::Exit(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA (RuntimeObject* ___obj0, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::CreateString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98 (String_t* ___cString0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringDelegate__ctor_mC5F68D7CA10A84812D4C8AF241FC7628F3EB0AD4 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::SWIGRegisterStringCallback_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringHelper_SWIGRegisterStringCallback_StorageInternal_m93E039C055D42F278FC1780C4A1B11930F9F0EB4 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* ___stringDelegate0, const RuntimeMethod* method) ;
// System.Void System.Runtime.InteropServices.HandleRef::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* __this, RuntimeObject* ___wrapper0, intptr_t ___handle1, const RuntimeMethod* method) ;
// System.Void System.Object::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorageInternal::ReleaseReferenceInternal(Firebase.Storage.FirebaseStorageInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal_ReleaseReferenceInternal_m8ED46F85804D22BD6C3688CCACEDB6BDC67275E2 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___instance0, const RuntimeMethod* method) ;
// Firebase.FirebaseApp Firebase.Storage.FirebaseStorageInternal::get_App()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* FirebaseStorageInternal_get_App_mA92F711407E7D883382645FCF479370018821AF3 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) ;
// System.String Firebase.FirebaseApp::get_Name()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FirebaseApp_get_Name_m89C11F96726C8E4FD3CCAE04A5DC3129F7CD975E (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.FirebaseStorageInternal::get_Url()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m9E3155FB84015C823606188F53B47CB44C444991 (String_t* ___str00, String_t* ___str11, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0(System.Runtime.InteropServices.HandleRef,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0_mCD3C3E37608FE22FFB3A401982557B2EFF33A9DF (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReferenceInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReferenceInternal__ctor_m7C41AA5A3F5475ECA398D40758FF6DA37718B677 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Boolean Firebase.AppUtilPINVOKE/SWIGPendingException::get_Pending()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE (const RuntimeMethod* method) ;
// System.Exception Firebase.AppUtilPINVOKE/SWIGPendingException::Retrieve()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51 (const RuntimeMethod* method) ;
// System.Runtime.InteropServices.HandleRef Firebase.FirebaseApp::getCPtr(Firebase.FirebaseApp)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F FirebaseApp_getCPtr_m54B5DAC73BA43E79771E0181BEFD846BBE06C84F (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___obj0, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_GetInstanceInternal(System.Runtime.InteropServices.HandleRef,System.String,System.Int32&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_GetInstanceInternal_m6B3FE8FC3DAEC62E87B37F4E572AAB2F70E80EE1 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, int32_t* ___jarg32, const RuntimeMethod* method) ;
// System.Boolean System.IntPtr::op_Equality(System.IntPtr,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271 (intptr_t ___value10, intptr_t ___value21, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorageInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal__ctor_mB8F9788F57268947777E0C442C9C2BF3370CFE6E (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Runtime.InteropServices.HandleRef Firebase.Storage.FirebaseStorageInternal::getCPtr(Firebase.Storage.FirebaseStorageInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F FirebaseStorageInternal_getCPtr_mD4723C5453AC418FEBE423D632EA65C1CF3AFED8 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___obj0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_ReleaseReferenceInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_FirebaseStorageInternal_ReleaseReferenceInternal_mAD3911ECA3716197E8B078C30AEFF53D98D3A908 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_App_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_App_get_mC656458F11190DA28B011BCA2AF7FB76AB80494F (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.FirebaseApp::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseApp__ctor_mC539AF748C2E16CD3B7820D6039B9A29DBDF908C (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_Url_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_FirebaseStorageInternal_Url_get_m940A2C770290475EE696E9AC9F8EA3EDB29E3B14 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::OnPaused(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0 (intptr_t ___controllerPtr0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::OnProgress(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA (intptr_t ___controllerPtr0, const RuntimeMethod* method) ;
// System.Runtime.InteropServices.HandleRef Firebase.Storage.StorageReferenceInternal::getCPtr(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F StorageReferenceInternal_getCPtr_m6397B6DAD2D231ACFDD5F8924C030D85D0D5C020 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___obj0, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::new_MonitorControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_new_MonitorControllerInternal_mE945D9F84F558544E19937786267C599194ADA3C (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal__ctor_m07BBD7C415977EED84A543412A64085D691857CE (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.IntPtr System.Runtime.InteropServices.HandleRef::get_Handle()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR intptr_t HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* __this, const RuntimeMethod* method) ;
// System.Boolean System.IntPtr::op_Inequality(System.IntPtr,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B (intptr_t ___value10, intptr_t ___value21, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>::Remove(TKey)
inline bool Dictionary_2_Remove_m1FAEDE139B133CFA4ACA3FCBE18FFDB47F2E5F0E (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* __this, intptr_t ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28*, intptr_t, const RuntimeMethod*))Dictionary_2_Remove_m4FF1F26584D1323C922E1C4C73F77D0637A37E5A_gshared)(__this, ___key0, method);
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_MonitorControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_MonitorControllerInternal_mFBEF6CC4761F170C39174AA2DB52058265501494 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void System.GC::SuppressFinalize(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65 (RuntimeObject* ___obj0, const RuntimeMethod* method) ;
// System.Delegate System.Delegate::Combine(System.Delegate,System.Delegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Delegate_t* Delegate_Combine_m1F725AEF318BE6F0426863490691A6F4606E7D00 (Delegate_t* ___a0, Delegate_t* ___b1, const RuntimeMethod* method) ;
// System.Delegate System.Delegate::Remove(System.Delegate,System.Delegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Delegate_t* Delegate_Remove_m8B7DD5661308FA972E23CA1CC3FC9CEB355504E3 (Delegate_t* ___source0, Delegate_t* ___value1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CCreateU3Ec__AnonStorey0__ctor_m0A6D1619EB81D2EEDD8CE0D5E26016141638F66E (U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::.ctor(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal__ctor_m4543289BDCEF361572E9E8CF52F33BE44AFFDDC8 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storage_reference0, const RuntimeMethod* method) ;
// System.Runtime.InteropServices.HandleRef Firebase.Storage.MonitorControllerInternal::getCPtr(Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F MonitorControllerInternal_getCPtr_m517055ADC6E2710F0844373D5EE8E717407923D5 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___obj0, const RuntimeMethod* method) ;
// System.Void System.WeakReference::.ctor(System.Object,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WeakReference__ctor_m8085B7DB432EB4B11F2FFDB543B3F1D05D4A8D99 (WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* __this, RuntimeObject* ___target0, bool ___trackResurrection1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_m6FF3596C18E0199021C5D2036BE700F577FAFD3E (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* __this, intptr_t ___key0, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28*, intptr_t, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E*, const RuntimeMethod*))Dictionary_2_set_Item_m49E653F9387FBC8B06893771CB33D3ED4B6BD83C_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Action::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerEventDelegate__ctor_mA2669DFF545D16AA737C1E0477C557529DEED4D8 (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::SetPausedEvent(Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_SetPausedEvent_m95714591DC4A41A47FB103A4360ECBCC829FA676 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___arg00, intptr_t ___event_data1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::SetProgressEvent(Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_SetProgressEvent_m9AA0721906693DEF20A8C987849BEF2F06A5F1AF (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___arg00, intptr_t ___event_data1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnPausedU3Ec__AnonStorey1__ctor_mF21BA882283F37AD839CFCFD59A1B7829FBF3394 (U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* __this, const RuntimeMethod* method) ;
// System.Void Firebase.ExceptionAggregator::Wrap(System.Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionAggregator_Wrap_m634CB376212591B294956C0EEAECF47DA7D1DA73 (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* ___action0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnProgressU3Ec__AnonStorey2__ctor_mFBB7A4A48A0647C9FC41D9FD565B7D5E67050834 (U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_m47B40D78DEED271B89B898BCADAC067458BAB641 (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* __this, intptr_t ___key0, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E** ___value1, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28*, intptr_t, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E**, const RuntimeMethod*))Dictionary_2_TryGetValue_mC888754AF30F27F9125E704FCB28F45DD7787133_gshared)(__this, ___key0, ___value1, method);
}
// System.Object Firebase.FirebaseApp::WeakReferenceGetTarget(System.WeakReference)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* FirebaseApp_WeakReferenceGetTarget_mAB5F81C0BDA5646B09C74C86C67D11DB88FCFC2D (WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* ___weakReference0, const RuntimeMethod* method) ;
// System.Threading.CancellationTokenRegistration System.Threading.CancellationToken::Register(System.Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CancellationTokenRegistration_tC925A8BC86C629A2A3DA73765FA964A95FC83389 CancellationToken_Register_m0D080EBDFC1F9651EE5BCBEF183925CF23CA638D (CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED* __this, Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* ___callback0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_SetPausedEvent(System.Runtime.InteropServices.HandleRef,Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_MonitorControllerInternal_SetPausedEvent_mE5A432337DD0C68A8F78A5F6DF68627A328B660A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___jarg21, intptr_t ___jarg32, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_SetProgressEvent(System.Runtime.InteropServices.HandleRef,Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_MonitorControllerInternal_SetProgressEvent_m5663750F99E3DFF8213B0457D1BA09A7969EA425 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___jarg21, intptr_t ___jarg32, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_Controller_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_MonitorControllerInternal_Controller_get_m6B2264264E80064261F74F5476E19C18973A1317 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.ControllerInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ControllerInternal__ctor_mE65334E90F476180D4F4C3C82FFC22B5B936A0FD (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Int64 Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_BytesTransferred_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t StorageInternalPINVOKE_MonitorControllerInternal_BytesTransferred_get_mE68B46FA8E6F391360DF42AE6DC02E96B875BD58 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Int64 Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_TotalByteCount_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t StorageInternalPINVOKE_MonitorControllerInternal_TotalByteCount_get_mBD622D0F778E5EE63330DBFC8DBB094C1C341F23 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.IntPtr,System.WeakReference>::.ctor()
inline void Dictionary_2__ctor_m8F53D87A1F210CE77B596CE9D32A1EF546FEC0AF (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28*, const RuntimeMethod*))Dictionary_2__ctor_m3E3D57799E239C05EC32CBC974A451DD6578EBC2_gshared)(__this, method);
}
// Firebase.Storage.ControllerInternal Firebase.Storage.MonitorControllerInternal::get_Controller()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* MonitorControllerInternal_get_Controller_m0461769E0F35F535F0F05E53CF4540E0ABA8DEA1 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) ;
// System.Boolean Firebase.Storage.ControllerInternal::Cancel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ControllerInternal_Cancel_m6FC1F4C8477F4630E0A6856A0BDC3549E370C2FB (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, const RuntimeMethod* method) ;
// System.Void System.EventHandler`1<System.EventArgs>::Invoke(System.Object,TEventArgs)
inline void EventHandler_1_Invoke_m60078FEF33DC40DA542580DB35336F91D04360C2_inline (EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* __this, RuntimeObject* ___sender0, EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377* ___e1, const RuntimeMethod* method)
{
	((  void (*) (EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*, RuntimeObject*, EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377*, const RuntimeMethod*))EventHandler_1_Invoke_mBD72C04FF5A08A2EA93DFD21037CD1C27A48D07A_gshared_inline)(__this, ___sender0, ___e1, method);
}
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.MonitorControllerInternal::ProxyFromCPtr(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* MonitorControllerInternal_ProxyFromCPtr_m4D2A8F65D53480E76AF30E625208FC4D20E31418 (intptr_t ___controllerPtr0, const RuntimeMethod* method) ;
// System.Void System.Action::Invoke()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_m7126A54DACA72B845424072887B5F3A51FC3808E_inline (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_StorageReferenceInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_StorageReferenceInternal_m7EC3E2D36E8D1DB1CE0D7D738C2DC9193A3E629E (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_Child__SWIG_0(System.Runtime.InteropServices.HandleRef,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_Child__SWIG_0_mC216F98A0E01BEEB1EFAB2F4D99F7AE119A6B842 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_Bucket_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_StorageReferenceInternal_Bucket_get_m5C0FB1EC9D5396A3189CCBC3FCF5147BB1AAD856 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_FullPath_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_StorageReferenceInternal_FullPath_get_m511AA82847C6B1CF473577AB8A49000AEC0EF342 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Boolean Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_IsValid_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageInternalPINVOKE_StorageReferenceInternal_IsValid_get_m98AC6FCC439EEDCB1AAEC9DCF7D0DBC4F80865AF (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_GetFileUsingMonitorController(System.Runtime.InteropServices.HandleRef,System.String,System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_GetFileUsingMonitorController_mDB687150E0ED4BC3A159B0804F07572E05DC4BCC (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg32, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size__ctor_mC88487D3A18B2F348C6FE10DFA643787B1FABB43 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.Future_Size::GetTask(Firebase.Storage.Future_Size)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* Future_Size_GetTask_m1C791835D954253CE27C414E78A6CCF397B09626 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* ___fu0, const RuntimeMethod* method) ;
// System.Runtime.InteropServices.HandleRef Firebase.Storage.MetadataInternal::getCPtr(Firebase.Storage.MetadataInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F MetadataInternal_getCPtr_m966E3620F96F8494C183653DB49B162ED2D1E34A (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___obj0, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_PutBytesUsingMonitorController(System.Runtime.InteropServices.HandleRef,System.IntPtr,System.UInt32,System.Runtime.InteropServices.HandleRef,System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_PutBytesUsingMonitorController_mE532144C37BCED7A437E21C07E7F8316A5667DAA (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, uint32_t ___jarg32, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg43, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg54, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata__ctor_mFCFB5D011D997F93873D1B1BD53E6457689E18B9 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.Future_StorageMetadata::GetTask(Firebase.Storage.Future_StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* Future_StorageMetadata_GetTask_m9497E6880372D403C23E259A815653E2B3C7A1EE (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* ___fu0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_MetadataInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_MetadataInternal_m7D9DEF32DD8BB127223234C979B7DB5341B21C18 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// Firebase.Storage.MetadataInternal Firebase.Storage.MetadataInternal::CopyCppObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* MetadataInternal_CopyCppObject_m13B09EC8E1EDB885ABB8ECA9E2D360961BEF2984 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageInternalPINVOKE::MetadataInternal_Md5Hash_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_MetadataInternal_Md5Hash_get_mDCEB49D6539F792B07B1885EB2B6CBED8F6D28B4 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::MetadataInternal_CopyCppObject(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_MetadataInternal_CopyCppObject_m60F50060493429AACD25FE5B0406D685522832FB (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MetadataInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MetadataInternal__ctor_mA4CE29186CC0F08E8D933452C5307B74519A8E15 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_ControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_ControllerInternal_mD0A0ED89A8717F7113363D85A01E352A569E7D0A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Boolean Firebase.Storage.StorageInternalPINVOKE::ControllerInternal_Cancel(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageInternalPINVOKE_ControllerInternal_Cancel_mE96160430C465418F0922078B560C605E112D461 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::SWIG_CompletionDispatcher(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED (int32_t ___key0, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIGUpcast(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_Size_SWIGUpcast_mFB529C25E033951F48413828250B8101732DC4F4 (intptr_t ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.FutureBase::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FutureBase__ctor_m98C8AE4F030730C1CEE7E0B4A1816C623F2B9BE0 (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) ;
// System.Void Firebase.FutureBase::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FutureBase_Finalize_m9CD99D25C0199A337732E16288ABCE051A4D5CB7 (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::SetCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SetCompletionData_mED2E9280FDE183D90717CD42B976732A3A93DE98 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___data0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_Future_Size(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_Future_Size_mE62677782E01D55AD14443C8C9DDAA6FF916FCA7 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.FutureBase::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FutureBase_Dispose_m32193D02DE4608C6C3EDF42F3D0495707DA4D15E (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0__ctor_m9A6C3747B11B143A2CF522A7CA24B9EFFFF490B8 (U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::.ctor()
inline void TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*, const RuntimeMethod*))TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC_gshared)(__this, method);
}
// System.Boolean Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::get_Pending()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SWIGPendingException_get_Pending_m84BD86C625F7C1788C1290779E585E5210A84D86 (const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetException(System.Exception)
inline void TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, Exception_t* ___exception0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*, Exception_t*, const RuntimeMethod*))TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_gshared)(__this, ___exception0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::get_Task()
inline Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_inline (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method)
{
	return ((  Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* (*) (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*, const RuntimeMethod*))TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_gshared_inline)(__this, method);
}
// Firebase.FutureStatus Firebase.FutureBase::status()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FutureBase_status_mC75FD35438B176F95462D3A5D7D9194629211902 (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, const RuntimeMethod* method) ;
// System.Void Firebase.FirebaseException::.ctor(System.Int32,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseException__ctor_m18D67DA955D2B4EA2BC58BCE0E96AC0A177DD70F (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* __this, int32_t ___errorCode0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size/Action::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action__ctor_m13E9BF90E758B3C5BB100DFE94358BEE4DC451E6 (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::SetOnCompletionCallback(Firebase.Storage.Future_Size/Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SetOnCompletionCallback_mE66310D88D04989FBFC946CBC45FAA9180799C97 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* ___userCompletionCallback0, const RuntimeMethod* method) ;
// System.Void System.ArgumentNullException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___paramName0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::ThrowIfDisposed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size/SWIG_CompletionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate__ctor_mC87BF6A6E5F44D998B47C942004E63A476B090CC (SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>::.ctor()
inline void Dictionary_2__ctor_mE9C16DC062043B0172BD9E27CDEEB3E1181F58EA (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B*, const RuntimeMethod*))Dictionary_2__ctor_m92E9AB321FBD7147CA109C822D99C8B0610C27B7_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_mF41431B59143BD90512784E67F8BE6518156A5D8 (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* __this, int32_t ___key0, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B*, int32_t, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E*, const RuntimeMethod*))Dictionary_2_set_Item_m2888D71A14F2B8510102F24FEE90552E91B124C1_gshared)(__this, ___key0, ___value1, method);
}
// System.IntPtr Firebase.Storage.Future_Size::SWIG_OnCompletion(Firebase.Storage.Future_Size/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t Future_Size_SWIG_OnCompletion_m07AD6DB26B83C9FD06A107B86167169F73442ED9 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* ___cs_callback0, int32_t ___cs_key1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_Size::SWIG_FreeCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SWIG_FreeCompletionData_mB925AA756A57CC9612DBDFAE65036992BDB73510 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___data0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_m6D32C77404E0916EDE5414C4735B07E1A312D3D6 (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* __this, int32_t ___key0, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E** ___value1, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B*, int32_t, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E**, const RuntimeMethod*))Dictionary_2_TryGetValue_m7316301B8CF47FB538886B229B2749EC160B9D5C_gshared)(__this, ___key0, ___value1, method);
}
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_Size/Action>::Remove(TKey)
inline bool Dictionary_2_Remove_m94A1227E10F842F404E722C4C23D79A6034E2802 (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* __this, int32_t ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B*, int32_t, const RuntimeMethod*))Dictionary_2_Remove_m12BAB2F82E34CAA21A7245AB61E48F106340C1A4_gshared)(__this, ___key0, method);
}
// System.Void Firebase.Storage.Future_Size/Action::Invoke()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_inline (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIG_OnCompletion(System.Runtime.InteropServices.HandleRef,Firebase.Storage.Future_Size/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_Size_SWIG_OnCompletion_mCBB644B74ABC7D619E88A8AE6C83EBB3463E9361 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* ___jarg21, int32_t ___jarg32, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIG_FreeCompletionData(System.Runtime.InteropServices.HandleRef,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_Future_Size_SWIG_FreeCompletionData_m0DB6076C4EEE87BD18BFFDDE4ACB9C1169D5D89B (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, const RuntimeMethod* method) ;
// System.UInt32 Firebase.Storage.StorageInternalPINVOKE::Future_Size_GetResult(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t StorageInternalPINVOKE_Future_Size_GetResult_m298FD2B46F6088FAF2C4B86F4276319B9D53C54A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetCanceled()
inline void TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23 (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*, const RuntimeMethod*))TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23_gshared)(__this, method);
}
// System.Int32 Firebase.FutureBase::error()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FutureBase_error_m47E3B5E0A43B4C19510A77B3658EE5D7D10B6030 (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, const RuntimeMethod* method) ;
// System.String Firebase.FutureBase::error_message()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FutureBase_error_message_m5CC18319253B1ECC3C8AC675B213A08B1755D527 (FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36* __this, const RuntimeMethod* method) ;
// System.UInt32 Firebase.Storage.Future_Size::GetResult()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Future_Size_GetResult_m45289E372F72F851D07AF1CC5809313734CE6B5F (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Int64>::SetResult(TResult)
inline void TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, int64_t ___result0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*, int64_t, const RuntimeMethod*))TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E_gshared)(__this, ___result0, method);
}
// System.String System.String::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___format0, RuntimeObject* ___arg01, const RuntimeMethod* method) ;
// System.Void Firebase.LogUtil::LogMessage(Firebase.LogLevel,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LogUtil_LogMessage_mA96CEACFEBC0F9B08D7F282A4E55685F6E803A49 (int32_t ___logLevel0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::SWIG_CompletionDispatcher(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020 (int32_t ___key0, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIGUpcast(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_SWIGUpcast_mA90C886E37C0A4F2CDBD37D5D03D608AF66D448F (intptr_t ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::SetCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SetCompletionData_m835A5416FFF4D691424F719F83DAABE2B3B9DB15 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___data0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_Future_StorageMetadata(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_Future_StorageMetadata_m12E864B73012E8A164A939BDB024595966D29AB6 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0__ctor_m4B8D768C1E12B37A7A4D4A75A60C9CB64D25201A (U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>::.ctor()
inline void TaskCompletionSource_1__ctor_mCB290149F1081B083E4AC42600F0B9521A64D691 (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*, const RuntimeMethod*))TaskCompletionSource_1__ctor_mBF9A903AD14C4E9CF044B227776C532BA9C40D60_gshared)(__this, method);
}
// System.Void System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>::SetException(System.Exception)
inline void TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* __this, Exception_t* ___exception0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*, Exception_t*, const RuntimeMethod*))TaskCompletionSource_1_SetException_m7DB7E6251CB92C741F7E081E2ECAA06FF79E212F_gshared)(__this, ___exception0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>::get_Task()
inline Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_inline (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* __this, const RuntimeMethod* method)
{
	return ((  Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* (*) (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*, const RuntimeMethod*))TaskCompletionSource_1_get_Task_mF44990297C25C7DBE1E65241C03D0120CB551552_gshared_inline)(__this, method);
}
// System.Void Firebase.Storage.Future_StorageMetadata/Action::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action__ctor_m03553B9C045E31EFBDE3915C303F281FA94FB500 (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::SetOnCompletionCallback(Firebase.Storage.Future_StorageMetadata/Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SetOnCompletionCallback_m6D72A831799523DF3B6DEA6519F1BE701EF21526 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* ___userCompletionCallback0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::ThrowIfDisposed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate__ctor_m969528A1CA76C1142FEB4373A17B53EF105F384B (SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>::.ctor()
inline void Dictionary_2__ctor_mFED8CB2F8FEC0BEE3E7D85B870FFCB7C8D814D4B (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A*, const RuntimeMethod*))Dictionary_2__ctor_m92E9AB321FBD7147CA109C822D99C8B0610C27B7_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_m79177DAC0ED173A074B3177C204CFD11F2A9D2CF (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* __this, int32_t ___key0, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A*, int32_t, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E*, const RuntimeMethod*))Dictionary_2_set_Item_m2888D71A14F2B8510102F24FEE90552E91B124C1_gshared)(__this, ___key0, ___value1, method);
}
// System.IntPtr Firebase.Storage.Future_StorageMetadata::SWIG_OnCompletion(Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t Future_StorageMetadata_SWIG_OnCompletion_m2A0AF2267F0344423020E6F2015BA108E406DEDE (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* ___cs_callback0, int32_t ___cs_key1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Future_StorageMetadata::SWIG_FreeCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SWIG_FreeCompletionData_m4839F9FE1ED185D266193C5DF72053BBA2B60510 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___data0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_m60F96E58032F246E03C79A9F29E47FEB933E5C6B (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* __this, int32_t ___key0, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E** ___value1, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A*, int32_t, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E**, const RuntimeMethod*))Dictionary_2_TryGetValue_m7316301B8CF47FB538886B229B2749EC160B9D5C_gshared)(__this, ___key0, ___value1, method);
}
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,Firebase.Storage.Future_StorageMetadata/Action>::Remove(TKey)
inline bool Dictionary_2_Remove_mE7B1B505CB4BDE2DA6E1FEE0C935B51483419D1B (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* __this, int32_t ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A*, int32_t, const RuntimeMethod*))Dictionary_2_Remove_m12BAB2F82E34CAA21A7245AB61E48F106340C1A4_gshared)(__this, ___key0, method);
}
// System.Void Firebase.Storage.Future_StorageMetadata/Action::Invoke()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_inline (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIG_OnCompletion(System.Runtime.InteropServices.HandleRef,Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_SWIG_OnCompletion_m6077FBE8140253E2D2E9E01C896B59BB2566DCF6 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* ___jarg21, int32_t ___jarg32, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIG_FreeCompletionData(System.Runtime.InteropServices.HandleRef,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_Future_StorageMetadata_SWIG_FreeCompletionData_m8A24793E1398270DDA8FB50E5A57A3C37683D2B1 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, const RuntimeMethod* method) ;
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_GetResult(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_GetResult_m7596E328B2B10ABFDEC5CC60C357B422E13B3FEB (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>::SetCanceled()
inline void TaskCompletionSource_1_SetCanceled_m1191BA5C2A3ADF4B7A138E1843508048B1CD52A2 (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*, const RuntimeMethod*))TaskCompletionSource_1_SetCanceled_mA69C039F3F3D08D1CCD6ADE3E9693B6157038ABB_gshared)(__this, method);
}
// Firebase.Storage.MetadataInternal Firebase.Storage.Future_StorageMetadata::GetResult()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* Future_StorageMetadata_GetResult_mCF0AB3E9A23B5E437E6DAA5546CFBFAED5FDD019 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.MetadataInternal>::SetResult(TResult)
inline void TaskCompletionSource_1_SetResult_m64BFE625A6061A9471083DC1D425B67E180F34A5 (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* __this, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___result0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05*, const RuntimeMethod*))TaskCompletionSource_1_SetResult_m948378015A7A0E42647452EB7003466406B831A4_gshared)(__this, ___result0, method);
}
// System.Void Firebase.Storage.Internal.TransferState::.ctor(Firebase.Storage.StorageReference)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState__ctor_m9CAB7CC3C2905E1928ACF4B42CE87F91A8B1489D (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferState::set_TotalByteCount(System.Int64)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TransferState_set_TotalByteCount_m4324E98F79A2E7E05B2033A725CA3A4B00453107_inline (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, int64_t ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.UploadState::set_State(Firebase.Storage.Internal.TransferState)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UploadState_set_State_m62E4EAFD171BECFA8BCCB7254F314CECC15E9CBD_inline (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference::set_Internal(Firebase.Storage.StorageReferenceInternal)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageReference_set_Internal_m402EC4C5726D40B65F6AC62A605948E4FCBF72A2_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___value0, const RuntimeMethod* method) ;
// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.FirebaseStorage::get_Logger()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391_inline (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.ModuleLogger::.ctor(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger__ctor_m64B63C3ABE700A1F9BA947FFEE57605EBB4C5850 (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___parentLogger0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.ModuleLogger::set_Tag(System.String)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F_inline (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, String_t* ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference::set_Logger(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageReference_set_Logger_mFA430AB56C163BC0EC0F4F69201D440BBF590789_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) ;
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.StorageReference::get_Internal()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageReferenceInternal::get_FullPath()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReferenceInternal_get_FullPath_mE93027973F851741548644FA6CE90911FB02FC42 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageReferenceInternal::get_Bucket()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReferenceInternal_get_Bucket_m7C7737DC9A4D22049E4C6338515E229935A68BF5 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) ;
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.StorageReferenceInternal::Child(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* StorageReferenceInternal_Child_mB1AFC34728CA3C083BC6FBC74AF0CE9CCE2DC375 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, String_t* ___path0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference::.ctor(Firebase.Storage.FirebaseStorage,Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReference__ctor_m0D0BBD2A92AFDEF8268F669CC8D1D3E74E384C2E (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* ___storage0, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storageReferenceInternal1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0__ctor_m73976AE4011C82C851C3016E3B3E35507E0A29E4 (U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* __this, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReferenceInternal::PutBytesUsingMonitorControllerAsync(System.IntPtr,System.UInt32,Firebase.Storage.MetadataInternal,Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* StorageReferenceInternal_PutBytesUsingMonitorControllerAsync_m259F2FB46F307ECF793B4C8BBAB354E6C495F9DA (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, intptr_t ___buffer0, uint32_t ___buffer_size1, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata2, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitor_controller3, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.MonitorControllerInternal::RegisterCancellationToken(System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_RegisterCancellationToken_m160A85989E342B389B9D5E6DA512673CBD60BFBB (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken0, const RuntimeMethod* method) ;
// System.Void System.Func`2<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>,System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>::.ctor(System.Object,System.IntPtr)
inline void Func_2__ctor_m2B3C64B9104133931A32A6FE6028B2CF430A503C (Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0*, RuntimeObject*, intptr_t, const RuntimeMethod*))Func_2__ctor_m7F8A01C0B02BC1D4063F4EB1E817F7A48562A398_gshared)(__this, ___object0, ___method1, method);
}
// System.Threading.Tasks.Task`1<TNewResult> System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>::ContinueWith<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>(System.Func`2<System.Threading.Tasks.Task`1<TResult>,TNewResult>)
inline Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431* Task_1_ContinueWith_TisTask_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_m56A749F83FCDE74FD67A25C6FA0FA79CAD318D2E (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* __this, Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0* ___continuationFunction0, const RuntimeMethod* method)
{
	return ((  Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431* (*) (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C*, Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0*, const RuntimeMethod*))Task_1_ContinueWith_TisRuntimeObject_mBAE10B98BE3AB4220C36C1DA465B07919FD7F3DF_gshared)(__this, ___continuationFunction0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskExtensions::Unwrap<Firebase.Storage.MetadataInternal>(System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<TResult>>)
inline Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* TaskExtensions_Unwrap_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_m1B50EEBC66A3835D0C47D05D325EF170E2E8484A (Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431* ___task0, const RuntimeMethod* method)
{
	return ((  Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* (*) (Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431*, const RuntimeMethod*))TaskExtensions_Unwrap_TisRuntimeObject_m4406DC972C2B531B8F0656E786BCBF470504F0F8_gshared)(___task0, method);
}
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1__ctor_mAB11E644ED608DED1C16F1794C939DD84A296582 (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.UploadState::.ctor(Firebase.Storage.StorageReference,System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UploadState__ctor_m7A30FB6F9EEC0EC4DBAED235B69009E2C6182EF9 (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, int64_t ___totalByteCount1, const RuntimeMethod* method) ;
// Firebase.Storage.Internal.TransferState Firebase.Storage.UploadState::get_State()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* UploadState_get_State_m94C2A1A202B7E228FFA9BED5FB6A8BBD9111F258_inline (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState>::.ctor(Firebase.Storage.StorageReference,System.IProgress`1<T>,T,Firebase.Storage.Internal.TransferState)
inline void TransferStateUpdater_1__ctor_m07488FEDB6FDE78FF15974AAF90BFD47D9A278E2 (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___storageReference0, RuntimeObject* ___progressHandler1, UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* ___progressState2, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___progressStateBackingStore3, const RuntimeMethod* method)
{
	((  void (*) (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78*, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*, RuntimeObject*, UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B*, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D*, const RuntimeMethod*))TransferStateUpdater_1__ctor_m590FCC2404B962321A34B66997BA2C9BCD023CEE_gshared)(__this, ___storageReference0, ___progressHandler1, ___progressState2, ___progressStateBackingStore3, method);
}
// System.Runtime.InteropServices.GCHandle System.Runtime.InteropServices.GCHandle::Alloc(System.Object,System.Runtime.InteropServices.GCHandleType)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC GCHandle_Alloc_m3BFD398427352FC756FFE078F01A504B681352EC (RuntimeObject* ___value0, int32_t ___type1, const RuntimeMethod* method) ;
// System.IntPtr System.Runtime.InteropServices.GCHandle::AddrOfPinnedObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t GCHandle_AddrOfPinnedObject_m9C047E154D6F0FE66BE003AB99F0B67A2CA953A6 (GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* __this, const RuntimeMethod* method) ;
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::BuildMetadataInternal(Firebase.Storage.MetadataChange)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_BuildMetadataInternal_m0740A588B22E3CAAE8EBB4511115DF892A784FBE (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___metadataChange0, const RuntimeMethod* method) ;
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState>::get_MonitorController()
inline MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* TransferStateUpdater_1_get_MonitorController_mC31D1368117862E5EE09575C070A1F9DA8220FAB_inline (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* __this, const RuntimeMethod* method)
{
	return ((  MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* (*) (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78*, const RuntimeMethod*))TransferStateUpdater_1_get_MonitorController_mB51550D88937A01A070B74E1D1CE27891487EC53_gshared_inline)(__this, method);
}
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReference::PutBytesUsingMonitorControllerAsync(System.IntPtr,System.UInt32,Firebase.Storage.MetadataInternal,Firebase.Storage.MonitorControllerInternal,System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* StorageReference_PutBytesUsingMonitorControllerAsync_m89077D5BBCA7C181D2F532E50603B76CB4A01CAC (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, intptr_t ___buffer0, uint32_t ___bufferSize1, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata2, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController3, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken4, const RuntimeMethod* method) ;
// System.Void System.Action`1<System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>>::.ctor(System.Object,System.IntPtr)
inline void Action_1__ctor_m5ED47B566E87B46747F8582766DC2BBECFEEDCFE (Action_1_t5A920DA96228A837AC238899F06D44226FFD695E* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t5A920DA96228A837AC238899F06D44226FFD695E*, RuntimeObject*, intptr_t, const RuntimeMethod*))Action_1__ctor_m2E1DFA67718FC1A0B6E5DFEB78831FFE9C059EB4_gshared)(__this, ___object0, ___method1, method);
}
// System.Threading.Tasks.Task System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>::ContinueWith(System.Action`1<System.Threading.Tasks.Task`1<TResult>>)
inline Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* Task_1_ContinueWith_mB4894C62F08429D0327CA51C2C97ACFDB0F31117 (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* __this, Action_1_t5A920DA96228A837AC238899F06D44226FFD695E* ___continuationAction0, const RuntimeMethod* method)
{
	return ((  Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* (*) (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C*, Action_1_t5A920DA96228A837AC238899F06D44226FFD695E*, const RuntimeMethod*))Task_1_ContinueWith_mA0846133B2903064AAD1D23FE61AE736A033F866_gshared)(__this, ___continuationAction0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>::get_Task()
inline Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_inline (TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* __this, const RuntimeMethod* method)
{
	return ((  Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* (*) (TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C*, const RuntimeMethod*))TaskCompletionSource_1_get_Task_mF44990297C25C7DBE1E65241C03D0120CB551552_gshared_inline)(__this, method);
}
// System.Void Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutStreamAsyncU3Ec__AnonStorey7__ctor_mD40447746C711D90686E9E41DCA8479EF64299D9 (U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.Preconditions::CheckArgument(System.Boolean,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Preconditions_CheckArgument_m03D63F0BC7E9E33C06DCC1023ACC39A46BB6DA44 (bool ___expression0, String_t* ___errorMessage1, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>::.ctor()
inline void TaskCompletionSource_1__ctor_m825567B13BC33A1BEAC8F1DBC051611C8D2F020A (TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C*, const RuntimeMethod*))TaskCompletionSource_1__ctor_mBF9A903AD14C4E9CF044B227776C532BA9C40D60_gshared)(__this, method);
}
// System.Void System.Threading.ThreadStart::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThreadStart__ctor_m35CE51F76358F20E4A0C8F2963C3AE14E5FF7E71 (ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void System.Threading.Thread::.ctor(System.Threading.ThreadStart)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Thread__ctor_m1FA23A179DF4F5B659689D6FA40DE903086212E2 (Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* __this, ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2* ___start0, const RuntimeMethod* method) ;
// System.Void System.Threading.Thread::Start()
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void Thread_Start_m2230799AA331CA9ACEF49D5500281D0C1A9F72FA (Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11__ctor_mC0B9AC459FA83BA6C7B41E5EF499C5344A06C917 (U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* __this, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.StorageReferenceInternal::GetFileUsingMonitorControllerAsync(System.String,Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* StorageReferenceInternal_GetFileUsingMonitorControllerAsync_m171F78D644A5ECADAE103408C5888F333B509115 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, String_t* ___path0, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitor_controller1, const RuntimeMethod* method) ;
// System.Void System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task`1<System.Int64>>::.ctor(System.Object,System.IntPtr)
inline void Func_2__ctor_m83CCC3B6AE58FC6645903BCB880F07B48ADD6C6E (Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850*, RuntimeObject*, intptr_t, const RuntimeMethod*))Func_2__ctor_m7F8A01C0B02BC1D4063F4EB1E817F7A48562A398_gshared)(__this, ___object0, ___method1, method);
}
// System.Threading.Tasks.Task`1<TNewResult> System.Threading.Tasks.Task`1<System.Int64>::ContinueWith<System.Threading.Tasks.Task`1<System.Int64>>(System.Func`2<System.Threading.Tasks.Task`1<TResult>,TNewResult>)
inline Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E* Task_1_ContinueWith_TisTask_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_m4BA28D39A34070F5C97D5C1A931180D54D24BEA8 (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* __this, Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850* ___continuationFunction0, const RuntimeMethod* method)
{
	return ((  Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E* (*) (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F*, Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850*, const RuntimeMethod*))Task_1_ContinueWith_TisRuntimeObject_m61DEF42C9A5B8E4AE785955AE8488609E130188E_gshared)(__this, ___continuationFunction0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskExtensions::Unwrap<System.Int64>(System.Threading.Tasks.Task`1<System.Threading.Tasks.Task`1<TResult>>)
inline Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2 (Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E* ___task0, const RuntimeMethod* method)
{
	return ((  Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* (*) (Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E*, const RuntimeMethod*))TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2_gshared)(___task0, method);
}
// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.StorageReference::get_Logger()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* StorageReference_get_Logger_m65B058F84D93470E90DD8454FCD759E5E4D53ABE_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.ModuleLogger::LogMessage(Firebase.LogLevel,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, int32_t ___level0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.DownloadState::.ctor(Firebase.Storage.StorageReference,System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DownloadState__ctor_mC6F6CA27F5D22956D424D6D7C7F96E7EDF6BF16A (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, int64_t ___totalByteCount1, const RuntimeMethod* method) ;
// Firebase.Storage.Internal.TransferState Firebase.Storage.DownloadState::get_State()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* DownloadState_get_State_m133D3FEAC8F841EFF72483432430574070148DE0_inline (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.DownloadState>::.ctor(Firebase.Storage.StorageReference,System.IProgress`1<T>,T,Firebase.Storage.Internal.TransferState)
inline void TransferStateUpdater_1__ctor_mB222D4818606C4866C4EAD69F194F35F631C8B5D (TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___storageReference0, RuntimeObject* ___progressHandler1, DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* ___progressState2, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___progressStateBackingStore3, const RuntimeMethod* method)
{
	((  void (*) (TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C*, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*, RuntimeObject*, DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7*, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D*, const RuntimeMethod*))TransferStateUpdater_1__ctor_m590FCC2404B962321A34B66997BA2C9BCD023CEE_gshared)(__this, ___storageReference0, ___progressHandler1, ___progressState2, ___progressStateBackingStore3, method);
}
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.DownloadState>::get_MonitorController()
inline MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* TransferStateUpdater_1_get_MonitorController_m10E4FC511CC9A0E1D23A0F5A657FE62A2D670376_inline (TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C* __this, const RuntimeMethod* method)
{
	return ((  MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* (*) (TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C*, const RuntimeMethod*))TransferStateUpdater_1_get_MonitorController_mB51550D88937A01A070B74E1D1CE27891487EC53_gshared_inline)(__this, method);
}
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.StorageReference::GetFileUsingMonitorControllerAsync(System.String,Firebase.Storage.MonitorControllerInternal,System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* StorageReference_GetFileUsingMonitorControllerAsync_m8435FE93F53898A6634BE9A5C72DDF5AC07981BF (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, String_t* ___path0, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController1, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken2, const RuntimeMethod* method) ;
// System.Void System.Func`2<System.Threading.Tasks.Task`1<System.Int64>,System.Threading.Tasks.Task>::.ctor(System.Object,System.IntPtr)
inline void Func_2__ctor_m54AFBAB52FA406908B3D851CAAA780AE181E699C (Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346*, RuntimeObject*, intptr_t, const RuntimeMethod*))Func_2__ctor_m7F8A01C0B02BC1D4063F4EB1E817F7A48562A398_gshared)(__this, ___object0, ___method1, method);
}
// System.Threading.Tasks.Task`1<TNewResult> System.Threading.Tasks.Task`1<System.Int64>::ContinueWith<System.Threading.Tasks.Task>(System.Func`2<System.Threading.Tasks.Task`1<TResult>,TNewResult>)
inline Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11* Task_1_ContinueWith_TisTask_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_m77C3DE927D4C33E8B336D6F71C4FB4045F8EFDF0 (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* __this, Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346* ___continuationFunction0, const RuntimeMethod* method)
{
	return ((  Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11* (*) (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F*, Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346*, const RuntimeMethod*))Task_1_ContinueWith_TisRuntimeObject_m61DEF42C9A5B8E4AE785955AE8488609E130188E_gshared)(__this, ___continuationFunction0, method);
}
// System.Threading.Tasks.Task System.Threading.Tasks.TaskExtensions::Unwrap(System.Threading.Tasks.Task`1<System.Threading.Tasks.Task>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* TaskExtensions_Unwrap_mF4379F9C79D738DF55823BACB771823E94E4B68D (Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11* ___task0, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageReference::get_Bucket()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReference_get_Bucket_m17BFF3774E2064931D6673E7FBB05299611BDB22 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageReference::get_Path()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReference_get_Path_m23006656BF5776DAC29630E641369A740F333C27 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) ;
// System.String System.String::Format(System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987 (String_t* ___format0, RuntimeObject* ___arg01, RuntimeObject* ___arg12, const RuntimeMethod* method) ;
// System.Boolean System.String::Equals(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_Equals_mCD5F35DEDCAFE51ACD4E033726FC2EF8DF7E9B4D (String_t* __this, String_t* ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::.ctor(System.Threading.Tasks.Task,System.String,Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionStatus__ctor_m7D45E6CCAF8D0EF3FEA456728EE59F33EE03B849 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___task0, String_t* ___operationDescription1, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___logger2, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task Firebase.Storage.StorageReference/TaskCompletionStatus::ToTask()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* TaskCompletionStatus_ToTask_m7326A42C9A720B90F3653CEDAC85922F034855CA (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) ;
// System.Boolean System.Threading.Tasks.Task::get_IsCompleted()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Task_get_IsCompleted_m942D6D536545EF059089398B19435591561BB831 (Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* __this, const RuntimeMethod* method) ;
// System.Boolean System.Threading.Tasks.Task::get_IsFaulted()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Task_get_IsFaulted_mC0AD3EA4EAF3B47C1F5FE9624541F0A00B9426D9 (Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* __this, const RuntimeMethod* method) ;
// System.Boolean System.Threading.Tasks.Task::get_IsCanceled()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Task_get_IsCanceled_m96A8D3F85158A9CB3AEA50A00A55BE4E0F0E21FA (Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_IsSuccessful(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsSuccessful_m6745734841831C728391AD0884789B32AFD46BE5_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) ;
// System.AggregateException System.Threading.Tasks.Task::get_Exception()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AggregateException_t51B6205846DFB356B94452702201DD239D44422F* Task_get_Exception_m11317CABA220E351C84B3E94B8A98F1565F42B45 (Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* __this, const RuntimeMethod* method) ;
// Firebase.Storage.StorageException Firebase.Storage.StorageException::CreateFromException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* StorageException_CreateFromException_mF4F4775B52295C5AA2BCA4B301FD47B8C114934B (Exception_t* ___exception0, const RuntimeMethod* method) ;
// System.Int32 Firebase.Storage.StorageException::get_ErrorCode()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t StorageException_get_ErrorCode_m367DAF20516775D0457A43901E20C3F07E923844_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_IsCanceled(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsCanceled_m4CD7735AB8B5CB74137EF0C026F854F4FCF22320_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_Exception(System.Exception)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_Exception_mC2F34AFE1565AE4297EB84CC650E22FC05ECB7E4_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, Exception_t* ___value0, const RuntimeMethod* method) ;
// System.Exception Firebase.Storage.StorageReference/TaskCompletionStatus::get_Exception()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Exception_t* TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) ;
// System.Void System.InvalidOperationException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___message0, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::.ctor()
inline void TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646 (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*, const RuntimeMethod*))TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646_gshared)(__this, method);
}
// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::get_IsSuccessful()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsSuccessful_mB45EF6750B3ECD983FFB129274225970484A4041_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetResult(TResult)
inline void TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448 (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, bool ___result0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*, bool, const RuntimeMethod*))TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448_gshared)(__this, ___result0, method);
}
// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::get_IsCanceled()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsCanceled_mF0AEC4C6D2371F500E7EC8C574FD8C5E92E92F5C_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) ;
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetCanceled()
inline void TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9 (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*, const RuntimeMethod*))TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9_gshared)(__this, method);
}
// System.Void System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::SetException(System.Exception)
inline void TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4 (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, Exception_t* ___exception0, const RuntimeMethod* method)
{
	((  void (*) (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*, Exception_t*, const RuntimeMethod*))TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4_gshared)(__this, ___exception0, method);
}
// System.Threading.Tasks.Task`1<TResult> System.Threading.Tasks.TaskCompletionSource`1<System.Boolean>::get_Task()
inline Task_1_t824317F4B958F7512E8F7300511752937A6C6043* TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_inline (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method)
{
	return ((  Task_1_t824317F4B958F7512E8F7300511752937A6C6043* (*) (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*, const RuntimeMethod*))TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_gshared_inline)(__this, method);
}
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2__ctor_mD6C7B1FFCC31DF1151AF38254F1AFBB12D67356A (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* __this, const RuntimeMethod* method) ;
// System.Void System.Runtime.InteropServices.GCHandle::Free()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GCHandle_Free_m1320A260E487EB1EA6D95F9E54BFFCB5A4EF83A3 (GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* __this, const RuntimeMethod* method) ;
// System.Void System.Func`1<Firebase.Storage.StorageMetadata>::.ctor(System.Object,System.IntPtr)
inline void Func_1__ctor_mC710A69EA1863A41CA5ADE419355DD8771CACD38 (Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3*, RuntimeObject*, intptr_t, const RuntimeMethod*))Func_1__ctor_m663374A863E492A515BE9626B6F0E444991834E8_gshared)(__this, ___object0, ___method1, method);
}
// O Firebase.Storage.StorageReference::CompleteTask<Firebase.Storage.MetadataInternal,Firebase.Storage.StorageMetadata>(System.Threading.Tasks.Task`1<I>,System.Threading.Tasks.TaskCompletionSource`1<O>,System.Func`1<O>,System.String,System.Boolean)
inline StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* StorageReference_CompleteTask_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_TisStorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_m228FD03BC6175FA84AC8E72157CD0B5E4D6537DE (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ___task0, TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* ___completionSource1, Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3* ___getResult2, String_t* ___operationDescription3, bool ___setCompletionSourceResult4, const RuntimeMethod* method)
{
	return ((  StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* (*) (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*, Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C*, TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C*, Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3*, String_t*, bool, const RuntimeMethod*))StorageReference_CompleteTask_TisRuntimeObject_TisRuntimeObject_mE56178C9567FA48CB65615C827798CD2E903B7D2_gshared)(__this, ___task0, ___completionSource1, ___getResult2, ___operationDescription3, ___setCompletionSourceResult4, method);
}
// TResult System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>::get_Result()
inline MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* Task_1_get_Result_m0B009C5599E687B8870BB701091BA01657F8D5C6 (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* __this, const RuntimeMethod* method)
{
	return ((  MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* (*) (Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C*, const RuntimeMethod*))Task_1_get_Result_m6897AA7D4A583F9E81EC01C1BF788372D64C5A26_gshared)(__this, method);
}
// System.Void Firebase.Storage.StorageMetadata::.ctor(Firebase.Storage.StorageReference,Firebase.Storage.MetadataInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata__ctor_m7AF336FB4C5310097EBAFA40F5B332C701328112 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata1, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferStateUpdater`1<Firebase.Storage.UploadState>::SetMetadata(Firebase.Storage.StorageMetadata)
inline void TransferStateUpdater_1_SetMetadata_mEA903EBB2640BA952787F1973390EB8B6F4D6CE6 (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* __this, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadata0, const RuntimeMethod* method)
{
	((  void (*) (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78*, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099*, const RuntimeMethod*))TransferStateUpdater_1_SetMetadata_mADE2DFD8D220C648361FA5D7F99A3A91423761F8_gshared)(__this, ___metadata0, method);
}
// System.Void System.IO.MemoryStream::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MemoryStream__ctor_m8F3BAE0B48E65BAA13C52FB020E502B3EA22CA6B (MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* __this, const RuntimeMethod* method) ;
// System.Threading.Tasks.Task`1<Firebase.Storage.StorageMetadata> Firebase.Storage.StorageReference::PutBytesUsingCompletionSourceAsync(System.Byte[],Firebase.Storage.MetadataChange,System.IProgress`1<Firebase.Storage.UploadState>,System.Threading.CancellationToken,System.Uri,System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* StorageReference_PutBytesUsingCompletionSourceAsync_mB241C36D75DA8B0886733C224DA7BF3B1C648638 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___bytes0, MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___customMetadata1, RuntimeObject* ___progressHandler2, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancelToken3, Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___previousSessionUri4, TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* ___completionSource5, const RuntimeMethod* method) ;
// System.Boolean System.String::IsNullOrEmpty(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478 (String_t* ___value0, const RuntimeMethod* method) ;
// System.String Firebase.Storage.StorageException::GetErrorMessageForCode(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageException_GetErrorMessageForCode_mC71355BE307007C13C4D25FECC4130BDAC90E5E8 (int32_t ___errorCode0, const RuntimeMethod* method) ;
// System.Void System.Exception::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F (Exception_t* __this, String_t* ___message0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageException::set_ErrorCode(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageException_set_ErrorCode_m6252AC128D59813BFE4A3D32CB7B8B58C0B8065B_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageException::set_HttpResultCode(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageException_set_HttpResultCode_mE727F5DB24D69C862ADE21D0F3B6323FD90FF427_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception> System.AggregateException::get_InnerExceptions()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* AggregateException_get_InnerExceptions_m3044DE61416F827389F2975C67AC1AD89EA050A5_inline (AggregateException_t51B6205846DFB356B94452702201DD239D44422F* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<T> System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception>::GetEnumerator()
inline RuntimeObject* ReadOnlyCollection_1_GetEnumerator_m7B522F5E33A2823F23DAD24EE1819E5278D111FC (ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* __this, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886*, const RuntimeMethod*))ReadOnlyCollection_1_GetEnumerator_m487A0501D6F875A04F7D8F93F1CB3C813994AA64_gshared)(__this, method);
}
// System.Int32 Firebase.FirebaseException::get_ErrorCode()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FirebaseException_get_ErrorCode_mE665B1ADB8DD846C3C604DD72F25C1B476EB3A66_inline (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_mA088B4CFFD451B08E7B6B8D2C141F2A6E0AEC112 (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* __this, int32_t ___key0, Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D** ___value1, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E*, int32_t, Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D**, const RuntimeMethod*))Dictionary_2_TryGetValue_mD8A6CDD5C954C86D2150FCFF1B76EB62F35A881D_gshared)(__this, ___key0, ___value1, method);
}
// T2 System.Tuple`2<System.Int32,System.Net.HttpStatusCode>::get_Item2()
inline int32_t Tuple_2_get_Item2_m5C4E64240B7FB011D4913516B3D7FA705794D9C2_inline (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*, const RuntimeMethod*))Tuple_2_get_Item2_m6187D5A19F4D9ABB605FA79438E8FF046B3E87B9_gshared_inline)(__this, method);
}
// T1 System.Tuple`2<System.Int32,System.Net.HttpStatusCode>::get_Item1()
inline int32_t Tuple_2_get_Item1_m97018C5C2790AA6E79FC11C65A40B7A1D053F918_inline (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*, const RuntimeMethod*))Tuple_2_get_Item1_m29C7D667D414FBDB4D501405856896906393FF38_gshared_inline)(__this, method);
}
// System.Void Firebase.Storage.StorageException::.ctor(System.Int32,System.Int32,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageException__ctor_m1C50CA3E9AB10B78C3EA30236C8A31A03DD5BD48 (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___errorCode0, int32_t ___httpResultCode1, String_t* ___errorMessage2, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>::.ctor()
inline void Dictionary_2__ctor_mEDC1CD41530131FBA605B3CE0F4F917AD3157B48 (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E*, const RuntimeMethod*))Dictionary_2__ctor_mCC9983804D8DC41E938E080075F9EA7BDD0C7059_gshared)(__this, method);
}
// System.Void System.Tuple`2<System.Int32,System.Net.HttpStatusCode>::.ctor(T1,T2)
inline void Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9 (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* __this, int32_t ___item10, int32_t ___item21, const RuntimeMethod* method)
{
	((  void (*) (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*, int32_t, int32_t, const RuntimeMethod*))Tuple_2__ctor_mA149CFE54D5691C5B6FE87F0CD65C3CA07E53F81_gshared)(__this, ___item10, ___item21, method);
}
// System.Void System.Collections.Generic.Dictionary`2<Firebase.Storage.ErrorInternal,System.Tuple`2<System.Int32,System.Net.HttpStatusCode>>::Add(TKey,TValue)
inline void Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481 (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* __this, int32_t ___key0, Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E*, int32_t, Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*, const RuntimeMethod*))Dictionary_2_Add_mC515884C0546021A29DC0A00DBCABD89B1B65872_gshared)(__this, ___key0, ___value1, method);
}
// System.Void Firebase.Storage.StorageMetadata::set_Internal(Firebase.Storage.MetadataInternal)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageMetadata_set_Internal_mD9179DF0133524D7831D94BC26BB06FD077A6918_inline (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___value0, const RuntimeMethod* method) ;
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::get_Internal()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9_inline (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, const RuntimeMethod* method) ;
// Firebase.Storage.MetadataInternal Firebase.Storage.MetadataInternal::Copy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* MetadataInternal_Copy_mD45DCFF2D5F2B28E08E3E81B7B44DFACF566AFF8 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.MetadataInternal::get_Md5Hash()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* MetadataInternal_get_Md5Hash_m0EAE8B7652C3E353ED4665A70D2184CCE9A42531 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) ;
// Firebase.Storage.StorageMetadata Firebase.Storage.MetadataChange::Build(Firebase.Storage.MetadataChange)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* MetadataChange_Build_m7AAF0DFFF68848912D0C7A3C105722C03EB2B5CD (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___metadataChange0, const RuntimeMethod* method) ;
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::GetMetadataInternal(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_GetMetadataInternal_m6256F3234229FAA8F70C0EBC6AFCEDA83F3A79C1 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadata0, const RuntimeMethod* method) ;
// System.Void System.DateTime::.ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.DateTimeKind)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DateTime__ctor_mD89390EF215242275A4E8F78C2C3E8BC3EF6F3C3 (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, int32_t ___year0, int32_t ___month1, int32_t ___day2, int32_t ___hour3, int32_t ___minute4, int32_t ___second5, int32_t ___kind6, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.StorageMetadata::.ctor(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata__ctor_mD8A77353315CE3E2D1D4E3257899BC6720E99607 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadataToCopy0, const RuntimeMethod* method) ;
// Firebase.Storage.StorageMetadata Firebase.Storage.MetadataChange::Build()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* MetadataChange_Build_m1FFA055B4688E95EEA20EE375D0EA89ED2585C81 (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.TransferState::set_Reference(Firebase.Storage.StorageReference)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TransferState_set_Reference_m8AC2162B64A17F99BE093C632D04695AA312FDA7_inline (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___value0, const RuntimeMethod* method) ;
// System.Void System.ArgumentException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___message0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger>::.ctor()
inline void List_1__ctor_mF9FFC2B904A1557D19170DC33F3A326E18082C76 (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// Firebase.LogLevel Firebase.FirebaseApp::get_LogLevel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FirebaseApp_get_LogLevel_m64B54EED8CF1B5F8EA074612CF09E58026D23603 (const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.WeakReference>::Add(T)
inline void List_1_Add_m25F4DF4DE179873ACDA24F3C314479DDBCCC0BDD_inline (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* __this, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9*, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___item0, method);
}
// System.Void System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger>::Add(T)
inline void List_1_Add_m14B2E734DD76D26DE4F1C83D6EB500BE400DE1B9_inline (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE*, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___item0, method);
}
// System.Collections.Generic.List`1/Enumerator<T> System.Collections.Generic.List`1<System.WeakReference>::GetEnumerator()
inline Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7 List_1_GetEnumerator_m7F0C23273635833A4D046A87EF3F3731C79A22B7 (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7 (*) (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9*, const RuntimeMethod*))List_1_GetEnumerator_mD8294A7FA2BEB1929487127D476F8EC1CDC23BFC_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1/Enumerator<System.WeakReference>::Dispose()
inline void Enumerator_Dispose_m09AD6CD926C4F2DA33BBE74EA133F80BC1F7AC46 (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7* __this, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7*, const RuntimeMethod*))Enumerator_Dispose_mD9DC3E3C3697830A4823047AB29A77DBBB5ED419_gshared)(__this, method);
}
// T System.Collections.Generic.List`1/Enumerator<System.WeakReference>::get_Current()
inline WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* Enumerator_get_Current_m06D75C6DF4330942019CEC566CE1F77C08873BB9_inline (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7* __this, const RuntimeMethod* method)
{
	return ((  WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* (*) (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7*, const RuntimeMethod*))Enumerator_get_Current_m6330F15D18EE4F547C05DF9BF83C5EB710376027_gshared_inline)(__this, method);
}
// System.Boolean System.Collections.Generic.List`1<System.WeakReference>::Remove(T)
inline bool List_1_Remove_mE10942BAF61F258192575C0A6044AADF5D08BB5B (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* __this, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* ___item0, const RuntimeMethod* method)
{
	return ((  bool (*) (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9*, WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E*, const RuntimeMethod*))List_1_Remove_m4DFA48F4CEB9169601E75FC28517C5C06EFA5AD7_gshared)(__this, ___item0, method);
}
// System.Boolean System.Collections.Generic.List`1/Enumerator<System.WeakReference>::MoveNext()
inline bool Enumerator_MoveNext_m6E9D8FDB919C8320D80F7597574FFE9F6D0D88D3 (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7*, const RuntimeMethod*))Enumerator_MoveNext_mE921CC8F29FBBDE7CC3209A0ED0D921D58D00BCB_gshared)(__this, method);
}
// System.Boolean System.Collections.Generic.List`1<Firebase.Storage.Internal.ModuleLogger>::Remove(T)
inline bool List_1_Remove_m7E4BCB7F0652FE05E987A6B3EF0D4F35AA775886 (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___item0, const RuntimeMethod* method)
{
	return ((  bool (*) (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE*, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*, const RuntimeMethod*))List_1_Remove_m4DFA48F4CEB9169601E75FC28517C5C06EFA5AD7_gshared)(__this, ___item0, method);
}
// Firebase.LogLevel Firebase.Storage.Internal.ModuleLogger::get_Level()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ModuleLogger_get_Level_m0AEE610FD8DA98169E801F769BC567589DE54791 (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, const RuntimeMethod* method) ;
// System.String Firebase.Storage.Internal.ModuleLogger::get_Tag()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.WeakReference>::.ctor()
inline void List_1__ctor_m63EDE1AEAA4A4FCAB6203FB0C262E31C79D24F9E (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// System.Void System.EventHandler::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EventHandler__ctor_m95444CE8D5A6F1AFC9793866C3FE884E732DCEB2 (EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void Firebase.FirebaseApp::add_AppDisposed(System.EventHandler)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseApp_add_AppDisposed_m849DD816EFE8D669DBFA139254D5E3C4D8C78F85 (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* __this, EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.Internal.ModuleLogger::set_Level(Firebase.LogLevel)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ModuleLogger_set_Level_m1DC27F4C2EC96609D9050B868F8B71467AB4A916_inline (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorage::set_Logger(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FirebaseStorage_set_Logger_m19C7C11321677C2320D1D066CCBBB6F37B3E00F3_inline (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorageInternal::SetSwigCMemOwn(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FirebaseStorageInternal_SetSwigCMemOwn_mE268A0AD6F3528EC65D486EC1F0B228D84D96629_inline (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, bool ___ownership0, const RuntimeMethod* method) ;
// System.String Firebase.Storage.FirebaseStorageInternal::get_InstanceKey()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FirebaseStorageInternal_get_InstanceKey_m9F8ABBA175A15B51661EF6112C1BF06CAD267F4C (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorage::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_Dispose_mF3522116DDF143F6DFAF767D3CBF3092FADA4A6F (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) ;
// System.Void Firebase.FirebaseApp::remove_AppDisposed(System.EventHandler)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseApp_remove_AppDisposed_mAAF77EA50314A467CBB4481448C72FA9B7173289 (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* __this, EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* ___value0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>::Remove(TKey)
inline bool Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6 (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* __this, String_t* ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044*, String_t*, const RuntimeMethod*))Dictionary_2_Remove_m5C7C45E75D951A75843F3F7AADD56ECD64F6BC86_gshared)(__this, ___key0, method);
}
// System.Void Firebase.Platform.FirebaseLogger::LogMessage(Firebase.Platform.PlatformLogLevel,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseLogger_LogMessage_mA369905E81D1C7988F02D10C909588A688017AA4 (int32_t ___logLevel0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void System.NullReferenceException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullReferenceException__ctor_mD26D62094A5E49C18D817817E17FDFBC1D3BD752 (NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB* __this, const RuntimeMethod* method) ;
// Firebase.FirebaseApp Firebase.FirebaseApp::get_DefaultInstance()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* FirebaseApp_get_DefaultInstance_m2387909BEFA7CA8F51D87B62700EAE8DA6FC13A0 (const RuntimeMethod* method) ;
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::GetInstance(Firebase.FirebaseApp,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_GetInstance_mF22FB095388AD14E96ADCCD31813DFF7851162DE (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___url1, const RuntimeMethod* method) ;
// Firebase.AppOptions Firebase.FirebaseApp::get_Options()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09* FirebaseApp_get_Options_mDD04F28C88747DC1332D1A9363E7B6F6FCC7A12E (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* __this, const RuntimeMethod* method) ;
// System.String Firebase.AppOptions::get_StorageBucket()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* AppOptions_get_StorageBucket_m93625BCEE94287655E69A3ED0D145E64F66278A4_inline (AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09* __this, const RuntimeMethod* method) ;
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::GetInstanceInternal(Firebase.FirebaseApp,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___bucketUrl1, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_mDB3CF5FD5D7F94A7EFC62BB1BE6627BB9AF9805E (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* __this, String_t* ___key0, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1** ___value1, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044*, String_t*, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1**, const RuntimeMethod*))Dictionary_2_TryGetValue_mD15380A4ED7CDEE99EA45881577D26BA9CE1B849_gshared)(__this, ___key0, ___value1, method);
}
// Firebase.Storage.FirebaseStorageInternal Firebase.Storage.FirebaseStorageInternal::GetInstanceInternal(Firebase.FirebaseApp,System.String,Firebase.InitResult&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* FirebaseStorageInternal_GetInstanceInternal_m1A51C89841E064C55E86D56D05FCEB3FBF1206C6 (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___url1, int32_t* ___init_result_out2, const RuntimeMethod* method) ;
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::FindByKey(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_FindByKey_mB71281FFAA2F8E31D108454779F2AE78391212A5 (String_t* ___instanceKey0, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorage::.ctor(Firebase.Storage.FirebaseStorageInternal,Firebase.FirebaseApp)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage__ctor_mD53DDAA91E21368E464FF0BA1E1B171D896C976A (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___storage0, FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_mB06B57C1F6085A6AEA2C437FEE9AD90EEC997C71 (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* __this, String_t* ___key0, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044*, String_t*, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*, const RuntimeMethod*))Dictionary_2_set_Item_m1A840355E8EDAECEA9D0C6F5E51B248FAA449CBD_gshared)(__this, ___key0, ___value1, method);
}
// System.Boolean Firebase.Storage.StorageReferenceInternal::get_IsValid()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageReferenceInternal_get_IsValid_m00ADACF700EC5777285450BBD2AC3AC8349DA171 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) ;
// System.Void Firebase.Storage.FirebaseStorage::ThrowIfNull()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_ThrowIfNull_mD51129BAA96196E2F019C3F8402FC21A928CD4EA (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) ;
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.FirebaseStorageInternal::GetReferenceFromUrl(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* FirebaseStorageInternal_GetReferenceFromUrl_mD87D0E190A05F5109F7CEF39C08B2731E9C3188E (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, String_t* ___url0, const RuntimeMethod* method) ;
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.FirebaseStorage::ValidateStorageReferenceInternal(Firebase.Storage.StorageReferenceInternal,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* FirebaseStorage_ValidateStorageReferenceInternal_m3A99931B9C0121E5E0DE93D7998ED449E15F8E5F (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___reference0, String_t* ___message1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,Firebase.Storage.FirebaseStorage>::.ctor()
inline void Dictionary_2__ctor_mBCEC6CB903889BCAF4BAAC48E21CB2EDB8A4825C (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044*, const RuntimeMethod*))Dictionary_2__ctor_m5B32FBC624618211EB461D59CFBB10E987FD1329_gshared)(__this, method);
}
// System.Void Firebase.Storage.DownloadState::set_State(Firebase.Storage.Internal.TransferState)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void DownloadState_set_State_m880931F308B944DC8865E4B2749C5E6BF83EFDD0_inline (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) ;
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_OnCompletion(void*, Il2CppMethodPointer, int32_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_FreeCompletionData(void*, intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_Future_StorageMetadata_GetResult(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_Future_StorageMetadata(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_Future_Size_SWIG_OnCompletion(void*, Il2CppMethodPointer, int32_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_Future_Size_SWIG_FreeCompletionData(void*, intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C uint32_t DEFAULT_CALL Firebase_Storage_CSharp_Future_Size_GetResult(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_Future_Size(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_ControllerInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C int32_t DEFAULT_CALL Firebase_Storage_CSharp_ControllerInternal_Cancel(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_MetadataInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C char* DEFAULT_CALL Firebase_Storage_CSharp_MetadataInternal_Md5Hash_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_MetadataInternal_CopyCppObject(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_StorageReferenceInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_Child__SWIG_0(void*, char*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C char* DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_Bucket_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C char* DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_FullPath_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C int32_t DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_IsValid_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_GetFileUsingMonitorController(void*, char*, void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_StorageReferenceInternal_PutBytesUsingMonitorController(void*, intptr_t, uint32_t, void*, void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_new_MonitorControllerInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_delete_MonitorControllerInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_MonitorControllerInternal_SetPausedEvent(void*, Il2CppMethodPointer, intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_MonitorControllerInternal_SetProgressEvent(void*, Il2CppMethodPointer, intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_MonitorControllerInternal_Controller_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C int64_t DEFAULT_CALL Firebase_Storage_CSharp_MonitorControllerInternal_BytesTransferred_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C int64_t DEFAULT_CALL Firebase_Storage_CSharp_MonitorControllerInternal_TotalByteCount_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0(void*, char*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_FirebaseStorageInternal_GetInstanceInternal(void*, char*, int32_t*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL Firebase_Storage_CSharp_FirebaseStorageInternal_ReleaseReferenceInternal(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_FirebaseStorageInternal_App_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C char* DEFAULT_CALL Firebase_Storage_CSharp_FirebaseStorageInternal_Url_get(void*);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_Future_StorageMetadata_SWIGUpcast(intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C intptr_t DEFAULT_CALL Firebase_Storage_CSharp_Future_Size_SWIGUpcast(intptr_t);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL SWIGRegisterExceptionCallbacks_StorageInternal(Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL SWIGRegisterExceptionArgumentCallbacks_StorageInternal(Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer);
#endif
#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
IL2CPP_EXTERN_C void DEFAULT_CALL SWIGRegisterStringCallback_StorageInternal(Il2CppMethodPointer);
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageInternalPINVOKE::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE__cctor_m0F2965AD3911C9E5D4454F81FEB1503ADF1403A7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149* L_0 = (SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149*)il2cpp_codegen_object_new(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		SWIGExceptionHelper__ctor_mAD73726452D2B9A7610ED82C4B6868D0C424C849(L_0, NULL);
		((StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_StaticFields*)il2cpp_codegen_static_fields_for(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var))->___swigExceptionHelper_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_StaticFields*)il2cpp_codegen_static_fields_for(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var))->___swigExceptionHelper_0), (void*)L_0);
		SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004* L_1 = (SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004*)il2cpp_codegen_object_new(SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		SWIGStringHelper__ctor_m742C1F69A35C651EA7707D33CFDCF5C602DD81E3(L_1, NULL);
		((StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_StaticFields*)il2cpp_codegen_static_fields_for(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var))->___swigStringHelper_1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&((StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_StaticFields*)il2cpp_codegen_static_fields_for(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var))->___swigStringHelper_1), (void*)L_1);
		return;
	}
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIG_OnCompletion(System.Runtime.InteropServices.HandleRef,Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_SWIG_OnCompletion_m6077FBE8140253E2D2E9E01C896B59BB2566DCF6 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* ___jarg21, int32_t ___jarg32, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, Il2CppMethodPointer, int32_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(int32_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_OnCompletion", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	Il2CppMethodPointer ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___jarg21));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_OnCompletion)(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIG_FreeCompletionData(System.Runtime.InteropServices.HandleRef,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_Future_StorageMetadata_SWIG_FreeCompletionData_m8A24793E1398270DDA8FB50E5A57A3C37683D2B1 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*, intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_FreeCompletionData", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_StorageMetadata_SWIG_FreeCompletionData)(____jarg10_marshaled, ___jarg21);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled, ___jarg21);
	#endif

}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_GetResult(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_GetResult_m7596E328B2B10ABFDEC5CC60C357B422E13B3FEB (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_StorageMetadata_GetResult", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_StorageMetadata_GetResult)(____jarg10_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_Future_StorageMetadata(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_Future_StorageMetadata_m12E864B73012E8A164A939BDB024595966D29AB6 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_Future_StorageMetadata", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_Future_StorageMetadata)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIG_OnCompletion(System.Runtime.InteropServices.HandleRef,Firebase.Storage.Future_Size/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_Size_SWIG_OnCompletion_mCBB644B74ABC7D619E88A8AE6C83EBB3463E9361 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* ___jarg21, int32_t ___jarg32, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, Il2CppMethodPointer, int32_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(int32_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_Size_SWIG_OnCompletion", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	Il2CppMethodPointer ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___jarg21));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_Size_SWIG_OnCompletion)(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIG_FreeCompletionData(System.Runtime.InteropServices.HandleRef,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_Future_Size_SWIG_FreeCompletionData_m0DB6076C4EEE87BD18BFFDDE4ACB9C1169D5D89B (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*, intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_Size_SWIG_FreeCompletionData", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_Size_SWIG_FreeCompletionData)(____jarg10_marshaled, ___jarg21);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled, ___jarg21);
	#endif

}
// System.UInt32 Firebase.Storage.StorageInternalPINVOKE::Future_Size_GetResult(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t StorageInternalPINVOKE_Future_Size_GetResult_m298FD2B46F6088FAF2C4B86F4276319B9D53C54A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef uint32_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_Size_GetResult", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	uint32_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_Size_GetResult)(____jarg10_marshaled);
	#else
	uint32_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_Future_Size(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_Future_Size_mE62677782E01D55AD14443C8C9DDAA6FF916FCA7 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_Future_Size", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_Future_Size)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_ControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_ControllerInternal_mD0A0ED89A8717F7113363D85A01E352A569E7D0A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_ControllerInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_ControllerInternal)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.Boolean Firebase.Storage.StorageInternalPINVOKE::ControllerInternal_Cancel(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageInternalPINVOKE_ControllerInternal_Cancel_mE96160430C465418F0922078B560C605E112D461 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef int32_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_ControllerInternal_Cancel", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	int32_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_ControllerInternal_Cancel)(____jarg10_marshaled);
	#else
	int32_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return static_cast<bool>(returnValue);
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_MetadataInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_MetadataInternal_m7D9DEF32DD8BB127223234C979B7DB5341B21C18 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_MetadataInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_MetadataInternal)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.String Firebase.Storage.StorageInternalPINVOKE::MetadataInternal_Md5Hash_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_MetadataInternal_Md5Hash_get_mDCEB49D6539F792B07B1885EB2B6CBED8F6D28B4 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef char* (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MetadataInternal_Md5Hash_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	char* returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MetadataInternal_Md5Hash_get)(____jarg10_marshaled);
	#else
	char* returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	// Marshaling of return value back from native representation
	String_t* _returnValue_unmarshaled = NULL;
	_returnValue_unmarshaled = il2cpp_codegen_marshal_string_result(returnValue);

	// Marshaling cleanup of return value native representation
	il2cpp_codegen_marshal_free(returnValue);
	returnValue = NULL;

	return _returnValue_unmarshaled;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::MetadataInternal_CopyCppObject(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_MetadataInternal_CopyCppObject_m60F50060493429AACD25FE5B0406D685522832FB (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MetadataInternal_CopyCppObject", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MetadataInternal_CopyCppObject)(____jarg10_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_StorageReferenceInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_StorageReferenceInternal_m7EC3E2D36E8D1DB1CE0D7D738C2DC9193A3E629E (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_StorageReferenceInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_StorageReferenceInternal)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_Child__SWIG_0(System.Runtime.InteropServices.HandleRef,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_Child__SWIG_0_mC216F98A0E01BEEB1EFAB2F4D99F7AE119A6B842 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, char*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(char*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_Child__SWIG_0", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	char* ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_string(___jarg21);

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_Child__SWIG_0)(____jarg10_marshaled, ____jarg21_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled);
	#endif

	// Marshaling cleanup of parameter '___jarg21' native representation
	il2cpp_codegen_marshal_free(____jarg21_marshaled);
	____jarg21_marshaled = NULL;

	return returnValue;
}
// System.String Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_Bucket_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_StorageReferenceInternal_Bucket_get_m5C0FB1EC9D5396A3189CCBC3FCF5147BB1AAD856 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef char* (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_Bucket_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	char* returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_Bucket_get)(____jarg10_marshaled);
	#else
	char* returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	// Marshaling of return value back from native representation
	String_t* _returnValue_unmarshaled = NULL;
	_returnValue_unmarshaled = il2cpp_codegen_marshal_string_result(returnValue);

	// Marshaling cleanup of return value native representation
	il2cpp_codegen_marshal_free(returnValue);
	returnValue = NULL;

	return _returnValue_unmarshaled;
}
// System.String Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_FullPath_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_StorageReferenceInternal_FullPath_get_m511AA82847C6B1CF473577AB8A49000AEC0EF342 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef char* (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_FullPath_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	char* returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_FullPath_get)(____jarg10_marshaled);
	#else
	char* returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	// Marshaling of return value back from native representation
	String_t* _returnValue_unmarshaled = NULL;
	_returnValue_unmarshaled = il2cpp_codegen_marshal_string_result(returnValue);

	// Marshaling cleanup of return value native representation
	il2cpp_codegen_marshal_free(returnValue);
	returnValue = NULL;

	return _returnValue_unmarshaled;
}
// System.Boolean Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_IsValid_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageInternalPINVOKE_StorageReferenceInternal_IsValid_get_m98AC6FCC439EEDCB1AAEC9DCF7D0DBC4F80865AF (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef int32_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_IsValid_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	int32_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_IsValid_get)(____jarg10_marshaled);
	#else
	int32_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return static_cast<bool>(returnValue);
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_GetFileUsingMonitorController(System.Runtime.InteropServices.HandleRef,System.String,System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_GetFileUsingMonitorController_mDB687150E0ED4BC3A159B0804F07572E05DC4BCC (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg32, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, char*, void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(char*) + sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_GetFileUsingMonitorController", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	char* ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_string(___jarg21);

	// Marshaling of parameter '___jarg32' to native representation
	void* ____jarg32_marshaled = NULL;
	____jarg32_marshaled = (void*)___jarg32.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_GetFileUsingMonitorController)(____jarg10_marshaled, ____jarg21_marshaled, ____jarg32_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ____jarg32_marshaled);
	#endif

	// Marshaling cleanup of parameter '___jarg21' native representation
	il2cpp_codegen_marshal_free(____jarg21_marshaled);
	____jarg21_marshaled = NULL;

	return returnValue;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::StorageReferenceInternal_PutBytesUsingMonitorController(System.Runtime.InteropServices.HandleRef,System.IntPtr,System.UInt32,System.Runtime.InteropServices.HandleRef,System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_StorageReferenceInternal_PutBytesUsingMonitorController_mE532144C37BCED7A437E21C07E7F8316A5667DAA (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, intptr_t ___jarg21, uint32_t ___jarg32, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg43, HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg54, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, intptr_t, uint32_t, void*, void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(intptr_t) + sizeof(uint32_t) + sizeof(void*) + sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_StorageReferenceInternal_PutBytesUsingMonitorController", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg43' to native representation
	void* ____jarg43_marshaled = NULL;
	____jarg43_marshaled = (void*)___jarg43.____handle_1;

	// Marshaling of parameter '___jarg54' to native representation
	void* ____jarg54_marshaled = NULL;
	____jarg54_marshaled = (void*)___jarg54.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_StorageReferenceInternal_PutBytesUsingMonitorController)(____jarg10_marshaled, ___jarg21, ___jarg32, ____jarg43_marshaled, ____jarg54_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ___jarg21, ___jarg32, ____jarg43_marshaled, ____jarg54_marshaled);
	#endif

	return returnValue;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::new_MonitorControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_new_MonitorControllerInternal_mE945D9F84F558544E19937786267C599194ADA3C (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_new_MonitorControllerInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_new_MonitorControllerInternal)(____jarg10_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::delete_MonitorControllerInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_delete_MonitorControllerInternal_mFBEF6CC4761F170C39174AA2DB52058265501494 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_delete_MonitorControllerInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_delete_MonitorControllerInternal)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.Void Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_SetPausedEvent(System.Runtime.InteropServices.HandleRef,Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_MonitorControllerInternal_SetPausedEvent_mE5A432337DD0C68A8F78A5F6DF68627A328B660A (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___jarg21, intptr_t ___jarg32, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*, Il2CppMethodPointer, intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MonitorControllerInternal_SetPausedEvent", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	Il2CppMethodPointer ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___jarg21));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MonitorControllerInternal_SetPausedEvent)(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#endif

}
// System.Void Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_SetProgressEvent(System.Runtime.InteropServices.HandleRef,Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_MonitorControllerInternal_SetProgressEvent_m5663750F99E3DFF8213B0457D1BA09A7969EA425 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___jarg21, intptr_t ___jarg32, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*, Il2CppMethodPointer, intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MonitorControllerInternal_SetProgressEvent", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	Il2CppMethodPointer ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___jarg21));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MonitorControllerInternal_SetProgressEvent)(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#endif

}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_Controller_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_MonitorControllerInternal_Controller_get_m6B2264264E80064261F74F5476E19C18973A1317 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MonitorControllerInternal_Controller_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MonitorControllerInternal_Controller_get)(____jarg10_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Int64 Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_BytesTransferred_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t StorageInternalPINVOKE_MonitorControllerInternal_BytesTransferred_get_mE68B46FA8E6F391360DF42AE6DC02E96B875BD58 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef int64_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MonitorControllerInternal_BytesTransferred_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	int64_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MonitorControllerInternal_BytesTransferred_get)(____jarg10_marshaled);
	#else
	int64_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.Int64 Firebase.Storage.StorageInternalPINVOKE::MonitorControllerInternal_TotalByteCount_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t StorageInternalPINVOKE_MonitorControllerInternal_TotalByteCount_get_mBD622D0F778E5EE63330DBFC8DBB094C1C341F23 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef int64_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_MonitorControllerInternal_TotalByteCount_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	int64_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_MonitorControllerInternal_TotalByteCount_get)(____jarg10_marshaled);
	#else
	int64_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0(System.Runtime.InteropServices.HandleRef,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0_mCD3C3E37608FE22FFB3A401982557B2EFF33A9DF (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, char*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(char*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	char* ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_string(___jarg21);

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0)(____jarg10_marshaled, ____jarg21_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled);
	#endif

	// Marshaling cleanup of parameter '___jarg21' native representation
	il2cpp_codegen_marshal_free(____jarg21_marshaled);
	____jarg21_marshaled = NULL;

	return returnValue;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_GetInstanceInternal(System.Runtime.InteropServices.HandleRef,System.String,System.Int32&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_GetInstanceInternal_m6B3FE8FC3DAEC62E87B37F4E572AAB2F70E80EE1 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, String_t* ___jarg21, int32_t* ___jarg32, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*, char*, int32_t*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(char*) + sizeof(int32_t*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_FirebaseStorageInternal_GetInstanceInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Marshaling of parameter '___jarg21' to native representation
	char* ____jarg21_marshaled = NULL;
	____jarg21_marshaled = il2cpp_codegen_marshal_string(___jarg21);

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_FirebaseStorageInternal_GetInstanceInternal)(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled, ____jarg21_marshaled, ___jarg32);
	#endif

	// Marshaling cleanup of parameter '___jarg21' native representation
	il2cpp_codegen_marshal_free(____jarg21_marshaled);
	____jarg21_marshaled = NULL;

	return returnValue;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_ReleaseReferenceInternal(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageInternalPINVOKE_FirebaseStorageInternal_ReleaseReferenceInternal_mAD3911ECA3716197E8B078C30AEFF53D98D3A908 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_FirebaseStorageInternal_ReleaseReferenceInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_FirebaseStorageInternal_ReleaseReferenceInternal)(____jarg10_marshaled);
	#else
	il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_App_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_FirebaseStorageInternal_App_get_mC656458F11190DA28B011BCA2AF7FB76AB80494F (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_FirebaseStorageInternal_App_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_FirebaseStorageInternal_App_get)(____jarg10_marshaled);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	return returnValue;
}
// System.String Firebase.Storage.StorageInternalPINVOKE::FirebaseStorageInternal_Url_get(System.Runtime.InteropServices.HandleRef)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageInternalPINVOKE_FirebaseStorageInternal_Url_get_m940A2C770290475EE696E9AC9F8EA3EDB29E3B14 (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F ___jarg10, const RuntimeMethod* method) 
{
	typedef char* (DEFAULT_CALL *PInvokeFunc) (void*);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_FirebaseStorageInternal_Url_get", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___jarg10' to native representation
	void* ____jarg10_marshaled = NULL;
	____jarg10_marshaled = (void*)___jarg10.____handle_1;

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	char* returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_FirebaseStorageInternal_Url_get)(____jarg10_marshaled);
	#else
	char* returnValue = il2cppPInvokeFunc(____jarg10_marshaled);
	#endif

	// Marshaling of return value back from native representation
	String_t* _returnValue_unmarshaled = NULL;
	_returnValue_unmarshaled = il2cpp_codegen_marshal_string_result(returnValue);

	// Marshaling cleanup of return value native representation
	il2cpp_codegen_marshal_free(returnValue);
	returnValue = NULL;

	return _returnValue_unmarshaled;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_StorageMetadata_SWIGUpcast(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_StorageMetadata_SWIGUpcast_mA90C886E37C0A4F2CDBD37D5D03D608AF66D448F (intptr_t ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_StorageMetadata_SWIGUpcast", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_StorageMetadata_SWIGUpcast)(___jarg10);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(___jarg10);
	#endif

	return returnValue;
}
// System.IntPtr Firebase.Storage.StorageInternalPINVOKE::Future_Size_SWIGUpcast(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t StorageInternalPINVOKE_Future_Size_SWIGUpcast_mFB529C25E033951F48413828250B8101732DC4F4 (intptr_t ___jarg10, const RuntimeMethod* method) 
{
	typedef intptr_t (DEFAULT_CALL *PInvokeFunc) (intptr_t);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(intptr_t);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "Firebase_Storage_CSharp_Future_Size_SWIGUpcast", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	intptr_t returnValue = reinterpret_cast<PInvokeFunc>(Firebase_Storage_CSharp_Future_Size_SWIGUpcast)(___jarg10);
	#else
	intptr_t returnValue = il2cppPInvokeFunc(___jarg10);
	#endif

	return returnValue;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8(char* ___message0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8(____message0_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8(char* ___message0, char* ___paramName1)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Marshaling of parameter '___paramName1' to managed representation
	String_t* ____paramName1_unmarshaled = NULL;
	____paramName1_unmarshaled = il2cpp_codegen_marshal_string_result(___paramName1);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8(____message0_unmarshaled, ____paramName1_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4(char* ___message0, char* ___paramName1)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Marshaling of parameter '___paramName1' to managed representation
	String_t* ____paramName1_unmarshaled = NULL;
	____paramName1_unmarshaled = il2cpp_codegen_marshal_string_result(___paramName1);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4(____message0_unmarshaled, ____paramName1_unmarshaled, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42(char* ___message0, char* ___paramName1)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___message0' to managed representation
	String_t* ____message0_unmarshaled = NULL;
	____message0_unmarshaled = il2cpp_codegen_marshal_string_result(___message0);

	// Marshaling of parameter '___paramName1' to managed representation
	String_t* ____paramName1_unmarshaled = NULL;
	____paramName1_unmarshaled = il2cpp_codegen_marshal_string_result(___paramName1);

	// Managed method invocation
	SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42(____message0_unmarshaled, ____paramName1_unmarshaled, NULL);

}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper__cctor_m57882804AB19295FF09DCE01689C86994FA6EA83 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_0 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_0, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___applicationDelegate_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___applicationDelegate_0), (void*)L_0);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_1 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_1, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___arithmeticDelegate_1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___arithmeticDelegate_1), (void*)L_1);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_2 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_2, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___divideByZeroDelegate_2 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___divideByZeroDelegate_2), (void*)L_2);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_3 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_3, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___indexOutOfRangeDelegate_3 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___indexOutOfRangeDelegate_3), (void*)L_3);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_4 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_4, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidCastDelegate_4 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidCastDelegate_4), (void*)L_4);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_5 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_5);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_5, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidOperationDelegate_5 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidOperationDelegate_5), (void*)L_5);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_6 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_6, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___ioDelegate_6 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___ioDelegate_6), (void*)L_6);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_7 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_7, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___nullReferenceDelegate_7 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___nullReferenceDelegate_7), (void*)L_7);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_8 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_8, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___outOfMemoryDelegate_8 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___outOfMemoryDelegate_8), (void*)L_8);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_9 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_9);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_9, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___overflowDelegate_9 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___overflowDelegate_9), (void*)L_9);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_10 = (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*)il2cpp_codegen_object_new(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7(L_10, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___systemDelegate_10 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___systemDelegate_10), (void*)L_10);
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_11 = (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6*)il2cpp_codegen_object_new(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6_il2cpp_TypeInfo_var);
		NullCheck(L_11);
		ExceptionArgumentDelegate__ctor_m69BA8206F7E1253E502E36629F0AD6E37282EE6A(L_11, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentDelegate_11 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentDelegate_11), (void*)L_11);
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_12 = (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6*)il2cpp_codegen_object_new(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6_il2cpp_TypeInfo_var);
		NullCheck(L_12);
		ExceptionArgumentDelegate__ctor_m69BA8206F7E1253E502E36629F0AD6E37282EE6A(L_12, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentNullDelegate_12 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentNullDelegate_12), (void*)L_12);
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_13 = (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6*)il2cpp_codegen_object_new(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6_il2cpp_TypeInfo_var);
		NullCheck(L_13);
		ExceptionArgumentDelegate__ctor_m69BA8206F7E1253E502E36629F0AD6E37282EE6A(L_13, NULL, (intptr_t)((void*)SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42_RuntimeMethod_var), NULL);
		((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentOutOfRangeDelegate_13 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentOutOfRangeDelegate_13), (void*)L_13);
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_14 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___applicationDelegate_0;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_15 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___arithmeticDelegate_1;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_16 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___divideByZeroDelegate_2;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_17 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___indexOutOfRangeDelegate_3;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_18 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidCastDelegate_4;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_19 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___invalidOperationDelegate_5;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_20 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___ioDelegate_6;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_21 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___nullReferenceDelegate_7;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_22 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___outOfMemoryDelegate_8;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_23 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___overflowDelegate_9;
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* L_24 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___systemDelegate_10;
		SWIGExceptionHelper_SWIGRegisterExceptionCallbacks_StorageInternal_m51BDE70D0F8120FB4A1B1248A83C0B9AA9D0E315(L_14, L_15, L_16, L_17, L_18, L_19, L_20, L_21, L_22, L_23, L_24, NULL);
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_25 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentDelegate_11;
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_26 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentNullDelegate_12;
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* L_27 = ((SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_StaticFields*)il2cpp_codegen_static_fields_for(SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149_il2cpp_TypeInfo_var))->___argumentOutOfRangeDelegate_13;
		SWIGExceptionHelper_SWIGRegisterExceptionCallbacksArgument_StorageInternal_m233EE52CA80C53E40D500B3FA9D7EFE47983E54C(L_25, L_26, L_27, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper__ctor_mAD73726452D2B9A7610ED82C4B6868D0C424C849 (SWIGExceptionHelper_t5BA09F4EB956CA01C11D6B0C4F1BE79602082149* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SWIGRegisterExceptionCallbacks_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SWIGRegisterExceptionCallbacks_StorageInternal_m51BDE70D0F8120FB4A1B1248A83C0B9AA9D0E315 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___applicationDelegate0, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___arithmeticDelegate1, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___divideByZeroDelegate2, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___indexOutOfRangeDelegate3, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidCastDelegate4, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___invalidOperationDelegate5, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___ioDelegate6, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___nullReferenceDelegate7, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___outOfMemoryDelegate8, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___overflowDelegate9, ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* ___systemExceptionDelegate10, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*) + sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "SWIGRegisterExceptionCallbacks_StorageInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___applicationDelegate0' to native representation
	Il2CppMethodPointer ____applicationDelegate0_marshaled = NULL;
	____applicationDelegate0_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___applicationDelegate0));

	// Marshaling of parameter '___arithmeticDelegate1' to native representation
	Il2CppMethodPointer ____arithmeticDelegate1_marshaled = NULL;
	____arithmeticDelegate1_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___arithmeticDelegate1));

	// Marshaling of parameter '___divideByZeroDelegate2' to native representation
	Il2CppMethodPointer ____divideByZeroDelegate2_marshaled = NULL;
	____divideByZeroDelegate2_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___divideByZeroDelegate2));

	// Marshaling of parameter '___indexOutOfRangeDelegate3' to native representation
	Il2CppMethodPointer ____indexOutOfRangeDelegate3_marshaled = NULL;
	____indexOutOfRangeDelegate3_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___indexOutOfRangeDelegate3));

	// Marshaling of parameter '___invalidCastDelegate4' to native representation
	Il2CppMethodPointer ____invalidCastDelegate4_marshaled = NULL;
	____invalidCastDelegate4_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___invalidCastDelegate4));

	// Marshaling of parameter '___invalidOperationDelegate5' to native representation
	Il2CppMethodPointer ____invalidOperationDelegate5_marshaled = NULL;
	____invalidOperationDelegate5_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___invalidOperationDelegate5));

	// Marshaling of parameter '___ioDelegate6' to native representation
	Il2CppMethodPointer ____ioDelegate6_marshaled = NULL;
	____ioDelegate6_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___ioDelegate6));

	// Marshaling of parameter '___nullReferenceDelegate7' to native representation
	Il2CppMethodPointer ____nullReferenceDelegate7_marshaled = NULL;
	____nullReferenceDelegate7_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___nullReferenceDelegate7));

	// Marshaling of parameter '___outOfMemoryDelegate8' to native representation
	Il2CppMethodPointer ____outOfMemoryDelegate8_marshaled = NULL;
	____outOfMemoryDelegate8_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___outOfMemoryDelegate8));

	// Marshaling of parameter '___overflowDelegate9' to native representation
	Il2CppMethodPointer ____overflowDelegate9_marshaled = NULL;
	____overflowDelegate9_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___overflowDelegate9));

	// Marshaling of parameter '___systemExceptionDelegate10' to native representation
	Il2CppMethodPointer ____systemExceptionDelegate10_marshaled = NULL;
	____systemExceptionDelegate10_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___systemExceptionDelegate10));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(SWIGRegisterExceptionCallbacks_StorageInternal)(____applicationDelegate0_marshaled, ____arithmeticDelegate1_marshaled, ____divideByZeroDelegate2_marshaled, ____indexOutOfRangeDelegate3_marshaled, ____invalidCastDelegate4_marshaled, ____invalidOperationDelegate5_marshaled, ____ioDelegate6_marshaled, ____nullReferenceDelegate7_marshaled, ____outOfMemoryDelegate8_marshaled, ____overflowDelegate9_marshaled, ____systemExceptionDelegate10_marshaled);
	#else
	il2cppPInvokeFunc(____applicationDelegate0_marshaled, ____arithmeticDelegate1_marshaled, ____divideByZeroDelegate2_marshaled, ____indexOutOfRangeDelegate3_marshaled, ____invalidCastDelegate4_marshaled, ____invalidOperationDelegate5_marshaled, ____ioDelegate6_marshaled, ____nullReferenceDelegate7_marshaled, ____outOfMemoryDelegate8_marshaled, ____overflowDelegate9_marshaled, ____systemExceptionDelegate10_marshaled);
	#endif

}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SWIGRegisterExceptionCallbacksArgument_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate,Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SWIGRegisterExceptionCallbacksArgument_StorageInternal_m233EE52CA80C53E40D500B3FA9D7EFE47983E54C (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentDelegate0, ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentNullDelegate1, ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* ___argumentOutOfRangeDelegate2, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (Il2CppMethodPointer, Il2CppMethodPointer, Il2CppMethodPointer);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*) + sizeof(void*) + sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "SWIGRegisterExceptionArgumentCallbacks_StorageInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___argumentDelegate0' to native representation
	Il2CppMethodPointer ____argumentDelegate0_marshaled = NULL;
	____argumentDelegate0_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___argumentDelegate0));

	// Marshaling of parameter '___argumentNullDelegate1' to native representation
	Il2CppMethodPointer ____argumentNullDelegate1_marshaled = NULL;
	____argumentNullDelegate1_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___argumentNullDelegate1));

	// Marshaling of parameter '___argumentOutOfRangeDelegate2' to native representation
	Il2CppMethodPointer ____argumentOutOfRangeDelegate2_marshaled = NULL;
	____argumentOutOfRangeDelegate2_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___argumentOutOfRangeDelegate2));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(SWIGRegisterExceptionArgumentCallbacks_StorageInternal)(____argumentDelegate0_marshaled, ____argumentNullDelegate1_marshaled, ____argumentOutOfRangeDelegate2_marshaled);
	#else
	il2cppPInvokeFunc(____argumentDelegate0_marshaled, ____argumentNullDelegate1_marshaled, ____argumentOutOfRangeDelegate2_marshaled);
	#endif

}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingApplicationException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingApplicationException_m042DB1D2B393D1EFACE6207BC2B910A09F04CD97 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* L_2 = (ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*)il2cpp_codegen_object_new(ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		ApplicationException__ctor_m924E77609BAFA0595453363EB8B7BCCBA03B32DD(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArithmeticException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArithmeticException_m5D41A9EAFB9E0E1A9F8C719514F0A56E9B7ED1FF (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA* L_2 = (ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA*)il2cpp_codegen_object_new(ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		ArithmeticException__ctor_m880D58CC9B6CD2F0E867298BA748343216D89A8B(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingDivideByZeroException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingDivideByZeroException_m16856599679ABE44900F0A9DC559735E32FF2F82 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279* L_2 = (DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279*)il2cpp_codegen_object_new(DivideByZeroException_tC43171E50A38F5CD4242D258D0B0C6B74898C279_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		DivideByZeroException__ctor_mE15900048AEEE9B66A4DD9F2ACAC4448D85D4F23(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingIndexOutOfRangeException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingIndexOutOfRangeException_m0641C3EA994E4B62C2B0B542840AABD0BD8450D7 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* L_2 = (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82*)il2cpp_codegen_object_new(IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		IndexOutOfRangeException__ctor_m390691571A232F79022C84ED002FDEF8974255E1(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingInvalidCastException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingInvalidCastException_mC652B01C423A58602ACDA2CA717E3110D81DA901 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E* L_2 = (InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E*)il2cpp_codegen_object_new(InvalidCastException_t47FC62F21A3937E814D20381DDACEF240E95AC2E_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		InvalidCastException__ctor_m40BCFD6C1C79DE81191B829AF71BEB590E300396(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingInvalidOperationException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingInvalidOperationException_m1D2DDCD27656E2796D127761AF6D430D94FFCADF (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_2 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		InvalidOperationException__ctor_m63F5561BE647F655D22C8289E53A5D3A2196B668(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingIOException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingIOException_mE467413975CF2FDDD9AF637B6B8583DD260F978B (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910* L_2 = (IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910*)il2cpp_codegen_object_new(IOException_t5D599190B003D41D45D4839A9B6B9AB53A755910_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		IOException__ctor_mFA9F39D1AF43FBC40BFA68A7BFE07852D1EF8B1B(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingNullReferenceException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingNullReferenceException_m24FD156B15456C76394765992384C4DF2926DF82 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB* L_2 = (NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB*)il2cpp_codegen_object_new(NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		NullReferenceException__ctor_mD00D7FE987C285C8DB23883700F44BC0025F55EF(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingOutOfMemoryException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingOutOfMemoryException_m0E6F400E42E90325FA3B0D5C807F94DD41E31802 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F* L_2 = (OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F*)il2cpp_codegen_object_new(OutOfMemoryException_tE6DC2F937EC4A8699271D5151C4DF83BDE99EE7F_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		OutOfMemoryException__ctor_mC60E0CF8E50CA43F0518570ACC051F6BA8A1D1F2(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingOverflowException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingOverflowException_m22928B659BB862A5C6421E9E120E7953CF3B3A44 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_2 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		OverflowException__ctor_mB00A07CDB7E5230B8D2BB31696E63F3CB1C36EF9(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingSystemException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingSystemException_m08E0AD3DFEA48AC9EEDD7A4E293B311133BF34E8 (String_t* ___message0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		Exception_t* L_1;
		L_1 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295* L_2 = (SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295*)il2cpp_codegen_object_new(SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		SystemException__ctor_m0FC84CACD2A5D66222998AA601A5C41CEC36A611(L_2, L_0, L_1, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_2, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentException_mA250FCAD3EB6430ECA11334E6326889B79804FA8 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___message0;
		String_t* L_1 = ___paramName1;
		Exception_t* L_2;
		L_2 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_3 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		ArgumentException__ctor_m790F28810569425B0503056EF1A9CDDF9AFBB3F0(L_3, L_0, L_1, L_2, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_3, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentNullException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentNullException_m7759298EE23B95B8312C155E19107FE1839072C4 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0B47BC9031A69F662702621810EC706E2C081467);
		s_Il2CppMethodInitialized = true;
	}
	Exception_t* V_0 = NULL;
	{
		Exception_t* L_0;
		L_0 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		V_0 = L_0;
		Exception_t* L_1 = V_0;
		if (!L_1)
		{
			goto IL_001f;
		}
	}
	{
		String_t* L_2 = ___message0;
		Exception_t* L_3 = V_0;
		NullCheck(L_3);
		String_t* L_4;
		L_4 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_3);
		String_t* L_5;
		L_5 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(L_2, _stringLiteral0B47BC9031A69F662702621810EC706E2C081467, L_4, NULL);
		___message0 = L_5;
	}

IL_001f:
	{
		String_t* L_6 = ___paramName1;
		String_t* L_7 = ___message0;
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_8 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		ArgumentNullException__ctor_m6D9C7B47EA708382838B264BA02EBB7576DFA155(L_8, L_6, L_7, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_8, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper::SetPendingArgumentOutOfRangeException(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGExceptionHelper_SetPendingArgumentOutOfRangeException_mB6A64D32EF528045B6BDAD4BEB8E38C24803AD42 (String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0B47BC9031A69F662702621810EC706E2C081467);
		s_Il2CppMethodInitialized = true;
	}
	Exception_t* V_0 = NULL;
	{
		Exception_t* L_0;
		L_0 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		V_0 = L_0;
		Exception_t* L_1 = V_0;
		if (!L_1)
		{
			goto IL_001f;
		}
	}
	{
		String_t* L_2 = ___message0;
		Exception_t* L_3 = V_0;
		NullCheck(L_3);
		String_t* L_4;
		L_4 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_3);
		String_t* L_5;
		L_5 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(L_2, _stringLiteral0B47BC9031A69F662702621810EC706E2C081467, L_4, NULL);
		___message0 = L_5;
	}

IL_001f:
	{
		String_t* L_6 = ___paramName1;
		String_t* L_7 = ___message0;
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_8 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66(L_8, L_6, L_7, NULL);
		SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630(L_8, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_Multicast(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* currentDelegate = reinterpret_cast<ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, String_t*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___message0, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenInst(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	NullCheck(___message0);
	typedef void (*FunctionPointerType) (String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___message0, method);
}
void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenStatic(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___message0, method);
}
void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenStaticInvoker(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	InvokerActionInvoker1< String_t* >::Invoke(__this->___method_ptr_0, method, NULL, ___message0);
}
void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_ClosedStaticInvoker(ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	InvokerActionInvoker2< RuntimeObject*, String_t* >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___message0);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(char*);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Marshaling of parameter '___message0' to native representation
	char* ____message0_marshaled = NULL;
	____message0_marshaled = il2cpp_codegen_marshal_string(___message0);

	// Native function invocation
	il2cppPInvokeFunc(____message0_marshaled);

	// Marshaling cleanup of parameter '___message0' native representation
	il2cpp_codegen_marshal_free(____message0_marshaled);
	____message0_marshaled = NULL;

}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionDelegate__ctor_m86E2FD1C496126EFCE130E23D2CD3191BBA96FB7 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 1;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		bool isOpen = parameterCount == 0;
		if (isOpen)
		{
			__this->___invoke_impl_1 = (intptr_t)&ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_OpenInst;
		}
		else
		{
			if (___object0 == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
			__this->___method_code_6 = (intptr_t)__this->___m_target_2;
		}
	}
	__this->___extra_arg_5 = (intptr_t)&ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27_Multicast;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionDelegate::Invoke(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionDelegate_Invoke_m7248F2A105990113CFEAB586BF0E4F868E753F27 (ExceptionDelegate_t864B45B2FEC8AA06D829B518F169BE4212EF7D19* __this, String_t* ___message0, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___message0, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_Multicast(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* currentDelegate = reinterpret_cast<ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, String_t*, String_t*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___message0, ___paramName1, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenInst(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	NullCheck(___message0);
	typedef void (*FunctionPointerType) (String_t*, String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___message0, ___paramName1, method);
}
void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenStatic(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (String_t*, String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___message0, ___paramName1, method);
}
void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenStaticInvoker(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	InvokerActionInvoker2< String_t*, String_t* >::Invoke(__this->___method_ptr_0, method, NULL, ___message0, ___paramName1);
}
void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_ClosedStaticInvoker(ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	InvokerActionInvoker3< RuntimeObject*, String_t*, String_t* >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___message0, ___paramName1);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6 (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(char*, char*);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Marshaling of parameter '___message0' to native representation
	char* ____message0_marshaled = NULL;
	____message0_marshaled = il2cpp_codegen_marshal_string(___message0);

	// Marshaling of parameter '___paramName1' to native representation
	char* ____paramName1_marshaled = NULL;
	____paramName1_marshaled = il2cpp_codegen_marshal_string(___paramName1);

	// Native function invocation
	il2cppPInvokeFunc(____message0_marshaled, ____paramName1_marshaled);

	// Marshaling cleanup of parameter '___message0' native representation
	il2cpp_codegen_marshal_free(____message0_marshaled);
	____message0_marshaled = NULL;

	// Marshaling cleanup of parameter '___paramName1' native representation
	il2cpp_codegen_marshal_free(____paramName1_marshaled);
	____paramName1_marshaled = NULL;

}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionArgumentDelegate__ctor_m69BA8206F7E1253E502E36629F0AD6E37282EE6A (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 2;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		bool isOpen = parameterCount == 1;
		if (isOpen)
		{
			__this->___invoke_impl_1 = (intptr_t)&ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_OpenInst;
		}
		else
		{
			if (___object0 == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
			__this->___method_code_6 = (intptr_t)__this->___m_target_2;
		}
	}
	__this->___extra_arg_5 = (intptr_t)&ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56_Multicast;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGExceptionHelper/ExceptionArgumentDelegate::Invoke(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExceptionArgumentDelegate_Invoke_m33E23E680B50CD43FEB46921260C0E9C4AA8DE56 (ExceptionArgumentDelegate_tDDBE478926FBDBFB7AF2E13ECD8995E728DD58F6* __this, String_t* ___message0, String_t* ___paramName1, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, String_t*, String_t*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___message0, ___paramName1, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Boolean Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::get_Pending()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SWIGPendingException_get_Pending_m84BD86C625F7C1788C1290779E585E5210A84D86 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		V_0 = (bool)0;
		int32_t L_0 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1;
		if ((((int32_t)L_0) <= ((int32_t)0)))
		{
			goto IL_0019;
		}
	}
	{
		Exception_t* L_1 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0;
		if (!L_1)
		{
			goto IL_0019;
		}
	}
	{
		V_0 = (bool)1;
	}

IL_0019:
	{
		bool L_2 = V_0;
		return L_2;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::Set(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630 (Exception_t* ___e0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		Exception_t* L_0 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0;
		if (!L_0)
		{
			goto IL_002a;
		}
	}
	{
		Exception_t* L_1 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))))->___pendingException_0;
		NullCheck(L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_1);
		String_t* L_3;
		L_3 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralCB9902E2A4DFEBC0D9FA90B929984CE8637D6BAE)), L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralB3F14BF976EFD974E34846B742502C802FABAE9D)), NULL);
		Exception_t* L_4 = ___e0;
		ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* L_5 = (ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var)));
		NullCheck(L_5);
		ApplicationException__ctor_m924E77609BAFA0595453363EB8B7BCCBA03B32DD(L_5, L_3, L_4, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SWIGPendingException_Set_m0D37269D669BF596507C2577D1163DA4D008A630_RuntimeMethod_var)));
	}

IL_002a:
	{
		Exception_t* L_6 = ___e0;
		((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0), (void*)L_6);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_7 = { reinterpret_cast<intptr_t> (StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_8;
		L_8 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_7, NULL);
		V_0 = L_8;
		RuntimeObject* L_9 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_9, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0052:
			{// begin finally (depth: 1)
				RuntimeObject* L_10 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_10, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			int32_t L_11 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1;
			((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1 = ((int32_t)il2cpp_codegen_add(L_11, 1));
			goto IL_0059;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0059:
	{
		return;
	}
}
// System.Exception Firebase.Storage.StorageInternalPINVOKE/SWIGPendingException::Retrieve()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Exception_t* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		V_0 = (Exception_t*)NULL;
		int32_t L_0 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1;
		if ((((int32_t)L_0) <= ((int32_t)0)))
		{
			goto IL_004c;
		}
	}
	{
		Exception_t* L_1 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0;
		if (!L_1)
		{
			goto IL_004c;
		}
	}
	{
		Exception_t* L_2 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0;
		V_0 = L_2;
		((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0 = (Exception_t*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___pendingException_0), (void*)(Exception_t*)NULL);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_3 = { reinterpret_cast<intptr_t> (StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_4;
		L_4 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_3, NULL);
		V_1 = L_4;
		RuntimeObject* L_5 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_5, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0045:
			{// begin finally (depth: 1)
				RuntimeObject* L_6 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_6, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			int32_t L_7 = ((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1;
			((SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_StaticFields*)il2cpp_codegen_static_fields_for(SWIGPendingException_t82C1E0B8C275723AC4C5A3E6C83B9DBACF4256CB_il2cpp_TypeInfo_var))->___numExceptionsPending_1 = ((int32_t)il2cpp_codegen_subtract(L_7, 1));
			goto IL_004c;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_004c:
	{
		Exception_t* L_8 = V_0;
		return L_8;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
extern "C" char* DEFAULT_CALL ReversePInvokeWrapper_SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98(char* ___cString0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Marshaling of parameter '___cString0' to managed representation
	String_t* ____cString0_unmarshaled = NULL;
	____cString0_unmarshaled = il2cpp_codegen_marshal_string_result(___cString0);

	// Managed method invocation
	String_t* returnValue;
	returnValue = SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98(____cString0_unmarshaled, NULL);

	// Marshaling of return value back from managed representation
	char* _returnValue_marshaled = NULL;
	_returnValue_marshaled = il2cpp_codegen_marshal_string(returnValue);

	return _returnValue_marshaled;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringHelper__cctor_m635B787E13B3CD3B4EBB1B561B9E6B5C806B3B2F (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* L_0 = (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261*)il2cpp_codegen_object_new(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		SWIGStringDelegate__ctor_mC5F68D7CA10A84812D4C8AF241FC7628F3EB0AD4(L_0, NULL, (intptr_t)((void*)SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98_RuntimeMethod_var), NULL);
		((SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_StaticFields*)il2cpp_codegen_static_fields_for(SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var))->___stringDelegate_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_StaticFields*)il2cpp_codegen_static_fields_for(SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var))->___stringDelegate_0), (void*)L_0);
		SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* L_1 = ((SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_StaticFields*)il2cpp_codegen_static_fields_for(SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004_il2cpp_TypeInfo_var))->___stringDelegate_0;
		SWIGStringHelper_SWIGRegisterStringCallback_StorageInternal_m93E039C055D42F278FC1780C4A1B11930F9F0EB4(L_1, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringHelper__ctor_m742C1F69A35C651EA7707D33CFDCF5C602DD81E3 (SWIGStringHelper_t47662AC3D77A20894A881C537230C8309E556004* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::SWIGRegisterStringCallback_StorageInternal(Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringHelper_SWIGRegisterStringCallback_StorageInternal_m93E039C055D42F278FC1780C4A1B11930F9F0EB4 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* ___stringDelegate0, const RuntimeMethod* method) 
{
	typedef void (DEFAULT_CALL *PInvokeFunc) (Il2CppMethodPointer);
	#if !FORCE_PINVOKE_INTERNAL && !FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	static PInvokeFunc il2cppPInvokeFunc;
	if (il2cppPInvokeFunc == NULL)
	{
		int parameterSize = sizeof(void*);
		il2cppPInvokeFunc = il2cpp_codegen_resolve_pinvoke<PInvokeFunc>(IL2CPP_NATIVE_STRING("FirebaseCppApp-8_7_0"), "SWIGRegisterStringCallback_StorageInternal", IL2CPP_CALL_DEFAULT, CHARSET_NOT_SPECIFIED, parameterSize, false);
		IL2CPP_ASSERT(il2cppPInvokeFunc != NULL);
	}
	#endif

	// Marshaling of parameter '___stringDelegate0' to native representation
	Il2CppMethodPointer ____stringDelegate0_marshaled = NULL;
	____stringDelegate0_marshaled = il2cpp_codegen_marshal_delegate(reinterpret_cast<MulticastDelegate_t*>(___stringDelegate0));

	// Native function invocation
	#if FORCE_PINVOKE_INTERNAL || FORCE_PINVOKE_FirebaseCppApp_8_7_0_INTERNAL
	reinterpret_cast<PInvokeFunc>(SWIGRegisterStringCallback_StorageInternal)(____stringDelegate0_marshaled);
	#else
	il2cppPInvokeFunc(____stringDelegate0_marshaled);
	#endif

}
// System.String Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper::CreateString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SWIGStringHelper_CreateString_m25C98DCE6725AB3BCB43ADB1A556CFC910862A98 (String_t* ___cString0, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___cString0;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_Multicast(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	String_t* retVal = NULL;
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* currentDelegate = reinterpret_cast<SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261*>(delegatesToInvoke[i]);
		typedef String_t* (*FunctionPointerType) (RuntimeObject*, String_t*, const RuntimeMethod*);
		retVal = ((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___message0, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
	return retVal;
}
String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenInst(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	NullCheck(___message0);
	typedef String_t* (*FunctionPointerType) (String_t*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___method_ptr_0)(___message0, method);
}
String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenStatic(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	typedef String_t* (*FunctionPointerType) (String_t*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___method_ptr_0)(___message0, method);
}
String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenStaticInvoker(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	return InvokerFuncInvoker1< String_t*, String_t* >::Invoke(__this->___method_ptr_0, method, NULL, ___message0);
}
String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_ClosedStaticInvoker(SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	return InvokerFuncInvoker2< String_t*, RuntimeObject*, String_t* >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___message0);
}
IL2CPP_EXTERN_C  String_t* DelegatePInvokeWrapper_SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method)
{
	typedef char* (DEFAULT_CALL *PInvokeFunc)(char*);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Marshaling of parameter '___message0' to native representation
	char* ____message0_marshaled = NULL;
	____message0_marshaled = il2cpp_codegen_marshal_string(___message0);

	// Native function invocation
	char* returnValue = il2cppPInvokeFunc(____message0_marshaled);

	// Marshaling of return value back from native representation
	String_t* _returnValue_unmarshaled = NULL;
	_returnValue_unmarshaled = il2cpp_codegen_marshal_string_result(returnValue);

	// Marshaling cleanup of return value native representation
	il2cpp_codegen_marshal_free(returnValue);
	returnValue = NULL;

	// Marshaling cleanup of parameter '___message0' native representation
	il2cpp_codegen_marshal_free(____message0_marshaled);
	____message0_marshaled = NULL;

	return _returnValue_unmarshaled;
}
// System.Void Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIGStringDelegate__ctor_mC5F68D7CA10A84812D4C8AF241FC7628F3EB0AD4 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 1;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		bool isOpen = parameterCount == 0;
		if (isOpen)
		{
			__this->___invoke_impl_1 = (intptr_t)&SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_OpenInst;
		}
		else
		{
			if (___object0 == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
			__this->___method_code_6 = (intptr_t)__this->___m_target_2;
		}
	}
	__this->___extra_arg_5 = (intptr_t)&SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7_Multicast;
}
// System.String Firebase.Storage.StorageInternalPINVOKE/SWIGStringHelper/SWIGStringDelegate::Invoke(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SWIGStringDelegate_Invoke_m3D7648538AED70BD4A337DCE5D52E729A9F061C7 (SWIGStringDelegate_tA75D6F6E5765D9464CB42CC82F834CACB639C261* __this, String_t* ___message0, const RuntimeMethod* method) 
{
	typedef String_t* (*FunctionPointerType) (RuntimeObject*, String_t*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___message0, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.FirebaseStorageInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal__ctor_mB8F9788F57268947777E0C442C9C2BF3370CFE6E (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___cMemoryOwn1;
		__this->___swigCMemOwn_1 = L_0;
		intptr_t L_1 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), __this, L_1, /*hidden argument*/NULL);
		__this->___swigCPtr_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Runtime.InteropServices.HandleRef Firebase.Storage.FirebaseStorageInternal::getCPtr(Firebase.Storage.FirebaseStorageInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F FirebaseStorageInternal_getCPtr_mD4723C5453AC418FEBE423D632EA65C1CF3AFED8 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___obj0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F G_B3_0;
	memset((&G_B3_0), 0, sizeof(G_B3_0));
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_0 = ___obj0;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		intptr_t L_1 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), NULL, L_1, /*hidden argument*/NULL);
		G_B3_0 = L_2;
		goto IL_001c;
	}

IL_0016:
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_3 = ___obj0;
		NullCheck(L_3);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4 = L_3->___swigCPtr_0;
		G_B3_0 = L_4;
	}

IL_001c:
	{
		return G_B3_0;
	}
}
// System.Void Firebase.Storage.FirebaseStorageInternal::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal_Finalize_m08E3C8A4DCBBEAD55985B914BCF993BEE7BE3237 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.FirebaseStorageInternal::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.FirebaseStorageInternal::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal_Dispose_m8BE167067EB4C1FBF823331DE520C441E5AF0B1F (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002f:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			FirebaseStorageInternal_ReleaseReferenceInternal_m8ED46F85804D22BD6C3688CCACEDB6BDC67275E2(__this, NULL);
			__this->___swigCMemOwn_1 = (bool)0;
			intptr_t L_3 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
			HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4;
			memset((&L_4), 0, sizeof(L_4));
			HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_4), NULL, L_3, /*hidden argument*/NULL);
			__this->___swigCPtr_0 = L_4;
			Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
			goto IL_0036;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0036:
	{
		return;
	}
}
// System.String Firebase.Storage.FirebaseStorageInternal::get_InstanceKey()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FirebaseStorageInternal_get_InstanceKey_m9F8ABBA175A15B51661EF6112C1BF06CAD267F4C (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) 
{
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_0;
		L_0 = FirebaseStorageInternal_get_App_mA92F711407E7D883382645FCF479370018821AF3(__this, NULL);
		NullCheck(L_0);
		String_t* L_1;
		L_1 = FirebaseApp_get_Name_m89C11F96726C8E4FD3CCAE04A5DC3129F7CD975E(L_0, NULL);
		String_t* L_2;
		L_2 = FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744(__this, NULL);
		String_t* L_3;
		L_3 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_1, L_2, NULL);
		return L_3;
	}
}
// System.Void Firebase.Storage.FirebaseStorageInternal::SetSwigCMemOwn(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal_SetSwigCMemOwn_mE268A0AD6F3528EC65D486EC1F0B228D84D96629 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, bool ___ownership0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___ownership0;
		__this->___swigCMemOwn_1 = L_0;
		return;
	}
}
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.FirebaseStorageInternal::GetReferenceFromUrl(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* FirebaseStorageInternal_GetReferenceFromUrl_mD87D0E190A05F5109F7CEF39C08B2731E9C3188E (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, String_t* ___url0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		String_t* L_1 = ___url0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_2;
		L_2 = StorageInternalPINVOKE_FirebaseStorageInternal_GetReferenceFromUrl__SWIG_0_mCD3C3E37608FE22FFB3A401982557B2EFF33A9DF(L_0, L_1, NULL);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_3 = (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4*)il2cpp_codegen_object_new(StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		StorageReferenceInternal__ctor_m7C41AA5A3F5475ECA398D40758FF6DA37718B677(L_3, L_2, (bool)1, NULL);
		V_0 = L_3;
		bool L_4;
		L_4 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_4)
		{
			goto IL_0023;
		}
	}
	{
		Exception_t* L_5;
		L_5 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorageInternal_GetReferenceFromUrl_mD87D0E190A05F5109F7CEF39C08B2731E9C3188E_RuntimeMethod_var)));
	}

IL_0023:
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_6 = V_0;
		return L_6;
	}
}
// Firebase.Storage.FirebaseStorageInternal Firebase.Storage.FirebaseStorageInternal::GetInstanceInternal(Firebase.FirebaseApp,System.String,Firebase.InitResult&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* FirebaseStorageInternal_GetInstanceInternal_m1A51C89841E064C55E86D56D05FCEB3FBF1206C6 (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___url1, int32_t* ___init_result_out2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	intptr_t V_1;
	memset((&V_1), 0, sizeof(V_1));
	FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* V_2 = NULL;
	FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* V_3 = NULL;
	FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* G_B4_0 = NULL;
	{
		V_0 = 0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0046:
			{// begin finally (depth: 1)
				int32_t* L_0 = ___init_result_out2;
				int32_t L_1 = V_0;
				*((int32_t*)L_0) = (int32_t)L_1;
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_2 = ___app0;
				il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_3;
				L_3 = FirebaseApp_getCPtr_m54B5DAC73BA43E79771E0181BEFD846BBE06C84F(L_2, NULL);
				String_t* L_4 = ___url1;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				intptr_t L_5;
				L_5 = StorageInternalPINVOKE_FirebaseStorageInternal_GetInstanceInternal_m6B3FE8FC3DAEC62E87B37F4E572AAB2F70E80EE1(L_3, L_4, (&V_0), NULL);
				V_1 = L_5;
				intptr_t L_6 = V_1;
				intptr_t L_7 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_8;
				L_8 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_6, L_7, NULL);
				if (!L_8)
				{
					goto IL_0027_1;
				}
			}
			{
				G_B4_0 = ((FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145*)(NULL));
				goto IL_002e_1;
			}

IL_0027_1:
			{
				intptr_t L_9 = V_1;
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_10 = (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145*)il2cpp_codegen_object_new(FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145_il2cpp_TypeInfo_var);
				NullCheck(L_10);
				FirebaseStorageInternal__ctor_mB8F9788F57268947777E0C442C9C2BF3370CFE6E(L_10, L_9, (bool)0, NULL);
				G_B4_0 = L_10;
			}

IL_002e_1:
			{
				V_2 = G_B4_0;
				bool L_11;
				L_11 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
				if (!L_11)
				{
					goto IL_003f_1;
				}
			}
			{
				Exception_t* L_12;
				L_12 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
				IL2CPP_RAISE_MANAGED_EXCEPTION(L_12, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorageInternal_GetInstanceInternal_m1A51C89841E064C55E86D56D05FCEB3FBF1206C6_RuntimeMethod_var)));
			}

IL_003f_1:
			{
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_13 = V_2;
				V_3 = L_13;
				goto IL_004a;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_004a:
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_14 = V_3;
		return L_14;
	}
}
// System.Void Firebase.Storage.FirebaseStorageInternal::ReleaseReferenceInternal(Firebase.Storage.FirebaseStorageInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorageInternal_ReleaseReferenceInternal_m8ED46F85804D22BD6C3688CCACEDB6BDC67275E2 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___instance0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_0 = ___instance0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_1;
		L_1 = FirebaseStorageInternal_getCPtr_mD4723C5453AC418FEBE423D632EA65C1CF3AFED8(L_0, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		StorageInternalPINVOKE_FirebaseStorageInternal_ReleaseReferenceInternal_mAD3911ECA3716197E8B078C30AEFF53D98D3A908(L_1, NULL);
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001b;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorageInternal_ReleaseReferenceInternal_m8ED46F85804D22BD6C3688CCACEDB6BDC67275E2_RuntimeMethod_var)));
	}

IL_001b:
	{
		return;
	}
}
// Firebase.FirebaseApp Firebase.Storage.FirebaseStorageInternal::get_App()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* FirebaseStorageInternal_get_App_mA92F711407E7D883382645FCF479370018821AF3 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* V_1 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B3_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_1;
		L_1 = StorageInternalPINVOKE_FirebaseStorageInternal_App_get_mC656458F11190DA28B011BCA2AF7FB76AB80494F(L_0, NULL);
		V_0 = L_1;
		intptr_t L_2 = V_0;
		intptr_t L_3 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		bool L_4;
		L_4 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_2, L_3, NULL);
		if (!L_4)
		{
			goto IL_0022;
		}
	}
	{
		G_B3_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25*)(NULL));
		goto IL_0029;
	}

IL_0022:
	{
		intptr_t L_5 = V_0;
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_6 = (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25*)il2cpp_codegen_object_new(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		FirebaseApp__ctor_mC539AF748C2E16CD3B7820D6039B9A29DBDF908C(L_6, L_5, (bool)0, NULL);
		G_B3_0 = L_6;
	}

IL_0029:
	{
		V_1 = G_B3_0;
		bool L_7;
		L_7 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_7)
		{
			goto IL_003a;
		}
	}
	{
		Exception_t* L_8;
		L_8 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_8, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorageInternal_get_App_mA92F711407E7D883382645FCF479370018821AF3_RuntimeMethod_var)));
	}

IL_003a:
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_9 = V_1;
		return L_9;
	}
}
// System.String Firebase.Storage.FirebaseStorageInternal::get_Url()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744 (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		String_t* L_1;
		L_1 = StorageInternalPINVOKE_FirebaseStorageInternal_Url_get_m940A2C770290475EE696E9AC9F8EA3EDB29E3B14(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744_RuntimeMethod_var)));
	}

IL_001c:
	{
		String_t* L_4 = V_0;
		return L_4;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0(intptr_t ___controllerPtr0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Managed method invocation
	MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0(___controllerPtr0, NULL);

}
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA(intptr_t ___controllerPtr0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Managed method invocation
	MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA(___controllerPtr0, NULL);

}
// System.Void Firebase.Storage.MonitorControllerInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal__ctor_m07BBD7C415977EED84A543412A64085D691857CE (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___cMemoryOwn1;
		__this->___swigCMemOwn_1 = L_0;
		intptr_t L_1 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), __this, L_1, /*hidden argument*/NULL);
		__this->___swigCPtr_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::.ctor(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal__ctor_m4543289BDCEF361572E9E8CF52F33BE44AFFDDC8 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storage_reference0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = ___storage_reference0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_1;
		L_1 = StorageReferenceInternal_getCPtr_m6397B6DAD2D231ACFDD5F8924C030D85D0D5C020(L_0, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_2;
		L_2 = StorageInternalPINVOKE_new_MonitorControllerInternal_mE945D9F84F558544E19937786267C599194ADA3C(L_1, NULL);
		MonitorControllerInternal__ctor_m07BBD7C415977EED84A543412A64085D691857CE(__this, L_2, (bool)1, NULL);
		bool L_3;
		L_3 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		Exception_t* L_4;
		L_4 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal__ctor_m4543289BDCEF361572E9E8CF52F33BE44AFFDDC8_RuntimeMethod_var)));
	}

IL_0022:
	{
		return;
	}
}
// System.Runtime.InteropServices.HandleRef Firebase.Storage.MonitorControllerInternal::getCPtr(Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F MonitorControllerInternal_getCPtr_m517055ADC6E2710F0844373D5EE8E717407923D5 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___obj0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F G_B3_0;
	memset((&G_B3_0), 0, sizeof(G_B3_0));
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = ___obj0;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		intptr_t L_1 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), NULL, L_1, /*hidden argument*/NULL);
		G_B3_0 = L_2;
		goto IL_001c;
	}

IL_0016:
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_3 = ___obj0;
		NullCheck(L_3);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4 = L_3->___swigCPtr_0;
		G_B3_0 = L_4;
	}

IL_001c:
	{
		return G_B3_0;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_Finalize_m126EBBB992001C1725EDF8F680EB2BFD873366CD (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.MonitorControllerInternal::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_Dispose_m94397A0B893C4AEED35B9894E7956F7AB5FAB066 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_m1FAEDE139B133CFA4ACA3FCBE18FFDB47F2E5F0E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008d:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_0);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_0082_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
				Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_7 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
				V_1 = L_7;
				RuntimeObject* L_8 = V_1;
				Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_8, NULL);
			}
			{
				auto __finallyBlock = il2cpp::utils::Finally([&]
				{

FINALLY_004d_1:
					{// begin finally (depth: 2)
						RuntimeObject* L_9 = V_1;
						Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_9, NULL);
						return;
					}// end finally (depth: 2)
				});
				try
				{// begin try (depth: 2)
					il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
					Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_10 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
					HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_11 = (&__this->___swigCPtr_0);
					intptr_t L_12;
					L_12 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_11, NULL);
					NullCheck(L_10);
					bool L_13;
					L_13 = Dictionary_2_Remove_m1FAEDE139B133CFA4ACA3FCBE18FFDB47F2E5F0E(L_10, L_12, Dictionary_2_Remove_m1FAEDE139B133CFA4ACA3FCBE18FFDB47F2E5F0E_RuntimeMethod_var);
					goto IL_0054_1;
				}// end try (depth: 2)
				catch(Il2CppExceptionWrapper& e)
				{
					__finallyBlock.StoreException(e.ex);
				}
			}

IL_0054_1:
			{
				bool L_14 = __this->___swigCMemOwn_1;
				if (!L_14)
				{
					goto IL_0071_1;
				}
			}
			{
				__this->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_15 = __this->___swigCPtr_0;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_MonitorControllerInternal_mFBEF6CC4761F170C39174AA2DB52058265501494(L_15, NULL);
			}

IL_0071_1:
			{
				intptr_t L_16 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_17;
				memset((&L_17), 0, sizeof(L_17));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_17), NULL, L_16, /*hidden argument*/NULL);
				__this->___swigCPtr_0 = L_17;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
			}

IL_0082_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				goto IL_0094;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0094:
	{
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::add_Progress(System.EventHandler`1<System.EventArgs>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_add_Progress_m652BAED64B4ED1C7A2D12729FAAED59323BA0CD7 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* ___value0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* V_0 = NULL;
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* V_1 = NULL;
	{
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_0 = __this->___Progress_3;
		V_0 = L_0;
	}

IL_0007:
	{
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_1 = V_0;
		V_1 = L_1;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF** L_2 = (&__this->___Progress_3);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_3 = V_1;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_4 = ___value0;
		Delegate_t* L_5;
		L_5 = Delegate_Combine_m1F725AEF318BE6F0426863490691A6F4606E7D00(L_3, L_4, NULL);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_6 = V_0;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_7;
		L_7 = InterlockedCompareExchangeImpl<EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*>(L_2, ((EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)Castclass((RuntimeObject*)L_5, EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF_il2cpp_TypeInfo_var)), L_6);
		V_0 = L_7;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_8 = V_0;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_9 = V_1;
		if ((!(((RuntimeObject*)(EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)L_8) == ((RuntimeObject*)(EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)L_9))))
		{
			goto IL_0007;
		}
	}
	{
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::remove_Progress(System.EventHandler`1<System.EventArgs>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_remove_Progress_m73CA3822C2A6E1BB74D0453022B414D56EFA3879 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* ___value0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* V_0 = NULL;
	EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* V_1 = NULL;
	{
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_0 = __this->___Progress_3;
		V_0 = L_0;
	}

IL_0007:
	{
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_1 = V_0;
		V_1 = L_1;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF** L_2 = (&__this->___Progress_3);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_3 = V_1;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_4 = ___value0;
		Delegate_t* L_5;
		L_5 = Delegate_Remove_m8B7DD5661308FA972E23CA1CC3FC9CEB355504E3(L_3, L_4, NULL);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_6 = V_0;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_7;
		L_7 = InterlockedCompareExchangeImpl<EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*>(L_2, ((EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)Castclass((RuntimeObject*)L_5, EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF_il2cpp_TypeInfo_var)), L_6);
		V_0 = L_7;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_8 = V_0;
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_9 = V_1;
		if ((!(((RuntimeObject*)(EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)L_8) == ((RuntimeObject*)(EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF*)L_9))))
		{
			goto IL_0007;
		}
	}
	{
		return;
	}
}
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.MonitorControllerInternal::Create(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* MonitorControllerInternal_Create_m950938F8217171426C5E4BBFB33F7344EC42F231 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storageReference0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_m6FF3596C18E0199021C5D2036BE700F577FAFD3E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CCreateU3Ec__AnonStorey0_U3CU3Em__0_m1B2DE375291CC1326060DBF481023D6752197642_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CCreateU3Ec__AnonStorey0_U3CU3Em__1_m244F4085B785BF631B221AB775FEF01619A0E652_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* V_0 = NULL;
	intptr_t V_1;
	memset((&V_1), 0, sizeof(V_1));
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F V_2;
	memset((&V_2), 0, sizeof(V_2));
	RuntimeObject* V_3 = NULL;
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* G_B5_0 = NULL;
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* G_B4_0 = NULL;
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* G_B7_0 = NULL;
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* G_B6_0 = NULL;
	{
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_0 = (U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC*)il2cpp_codegen_object_new(U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CCreateU3Ec__AnonStorey0__ctor_m0A6D1619EB81D2EEDD8CE0D5E26016141638F66E(L_0, NULL);
		V_0 = L_0;
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_1 = V_0;
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_2 = ___storageReference0;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_3 = (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09*)il2cpp_codegen_object_new(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		MonitorControllerInternal__ctor_m4543289BDCEF361572E9E8CF52F33BE44AFFDDC8(L_3, L_2, NULL);
		NullCheck(L_1);
		L_1->___proxy_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___proxy_0), (void*)L_3);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_4 = V_0;
		NullCheck(L_4);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_5 = L_4->___proxy_0;
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_6 = ___storageReference0;
		NullCheck(L_5);
		L_5->___storageReference_6 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&L_5->___storageReference_6), (void*)L_6);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_7 = V_0;
		NullCheck(L_7);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_8 = L_7->___proxy_0;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_9;
		L_9 = MonitorControllerInternal_getCPtr_m517055ADC6E2710F0844373D5EE8E717407923D5(L_8, NULL);
		V_2 = L_9;
		intptr_t L_10;
		L_10 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline((&V_2), NULL);
		V_1 = L_10;
		Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_11 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
		V_3 = L_11;
		RuntimeObject* L_12 = V_3;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_12, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005a:
			{// begin finally (depth: 1)
				RuntimeObject* L_13 = V_3;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_13, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
			Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_14 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
			intptr_t L_15 = V_1;
			U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_16 = V_0;
			NullCheck(L_16);
			MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_17 = L_16->___proxy_0;
			WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_18 = (WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E*)il2cpp_codegen_object_new(WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E_il2cpp_TypeInfo_var);
			NullCheck(L_18);
			WeakReference__ctor_m8085B7DB432EB4B11F2FFDB543B3F1D05D4A8D99(L_18, L_17, (bool)0, NULL);
			NullCheck(L_14);
			Dictionary_2_set_Item_m6FF3596C18E0199021C5D2036BE700F577FAFD3E(L_14, L_15, L_18, Dictionary_2_set_Item_m6FF3596C18E0199021C5D2036BE700F577FAFD3E_RuntimeMethod_var);
			goto IL_0061;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0061:
	{
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_19 = V_0;
		NullCheck(L_19);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_20 = L_19->___proxy_0;
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_21 = V_0;
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_22 = (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07*)il2cpp_codegen_object_new(Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		NullCheck(L_22);
		Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC(L_22, L_21, (intptr_t)((void*)U3CCreateU3Ec__AnonStorey0_U3CU3Em__0_m1B2DE375291CC1326060DBF481023D6752197642_RuntimeMethod_var), NULL);
		NullCheck(L_20);
		L_20->___forwardToPausedEvent_4 = L_22;
		Il2CppCodeGenWriteBarrier((void**)(&L_20->___forwardToPausedEvent_4), (void*)L_22);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_23 = V_0;
		NullCheck(L_23);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_24 = L_23->___proxy_0;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_25 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache0_8;
		G_B4_0 = L_24;
		if (L_25)
		{
			G_B5_0 = L_24;
			goto IL_0096;
		}
	}
	{
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_26 = (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750*)il2cpp_codegen_object_new(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750_il2cpp_TypeInfo_var);
		NullCheck(L_26);
		MonitorControllerEventDelegate__ctor_mA2669DFF545D16AA737C1E0477C557529DEED4D8(L_26, NULL, (intptr_t)((void*)MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0_RuntimeMethod_var), NULL);
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache0_8 = L_26;
		Il2CppCodeGenWriteBarrier((void**)(&((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache0_8), (void*)L_26);
		G_B5_0 = G_B4_0;
	}

IL_0096:
	{
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_27 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache0_8;
		intptr_t L_28 = V_1;
		NullCheck(G_B5_0);
		MonitorControllerInternal_SetPausedEvent_m95714591DC4A41A47FB103A4360ECBCC829FA676(G_B5_0, L_27, L_28, NULL);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_29 = V_0;
		NullCheck(L_29);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_30 = L_29->___proxy_0;
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_31 = V_0;
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_32 = (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07*)il2cpp_codegen_object_new(Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		NullCheck(L_32);
		Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC(L_32, L_31, (intptr_t)((void*)U3CCreateU3Ec__AnonStorey0_U3CU3Em__1_m244F4085B785BF631B221AB775FEF01619A0E652_RuntimeMethod_var), NULL);
		NullCheck(L_30);
		L_30->___forwardToProgressEvent_5 = L_32;
		Il2CppCodeGenWriteBarrier((void**)(&L_30->___forwardToProgressEvent_5), (void*)L_32);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_33 = V_0;
		NullCheck(L_33);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_34 = L_33->___proxy_0;
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_35 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache1_9;
		G_B6_0 = L_34;
		if (L_35)
		{
			G_B7_0 = L_34;
			goto IL_00d6;
		}
	}
	{
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_36 = (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750*)il2cpp_codegen_object_new(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750_il2cpp_TypeInfo_var);
		NullCheck(L_36);
		MonitorControllerEventDelegate__ctor_mA2669DFF545D16AA737C1E0477C557529DEED4D8(L_36, NULL, (intptr_t)((void*)MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA_RuntimeMethod_var), NULL);
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache1_9 = L_36;
		Il2CppCodeGenWriteBarrier((void**)(&((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache1_9), (void*)L_36);
		G_B7_0 = G_B6_0;
	}

IL_00d6:
	{
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_37 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___U3CU3Ef__mgU24cache1_9;
		intptr_t L_38 = V_1;
		NullCheck(G_B7_0);
		MonitorControllerInternal_SetProgressEvent_m9AA0721906693DEF20A8C987849BEF2F06A5F1AF(G_B7_0, L_37, L_38, NULL);
		U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* L_39 = V_0;
		NullCheck(L_39);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_40 = L_39->___proxy_0;
		return L_40;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::OnPaused(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_OnPaused_mBDD358D7CDA5EEF6F488E70FAE5369908F99C3F0 (intptr_t ___controllerPtr0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3COnPausedU3Ec__AnonStorey1_U3CU3Em__0_m098D5257AA37DB90B6F194568A33E9E6B4917DE4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* V_0 = NULL;
	{
		U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* L_0 = (U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18*)il2cpp_codegen_object_new(U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3COnPausedU3Ec__AnonStorey1__ctor_mF21BA882283F37AD839CFCFD59A1B7829FBF3394(L_0, NULL);
		V_0 = L_0;
		U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* L_1 = V_0;
		intptr_t L_2 = ___controllerPtr0;
		NullCheck(L_1);
		L_1->___controllerPtr_0 = L_2;
		U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* L_3 = V_0;
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_4 = (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07*)il2cpp_codegen_object_new(Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC(L_4, L_3, (intptr_t)((void*)U3COnPausedU3Ec__AnonStorey1_U3CU3Em__0_m098D5257AA37DB90B6F194568A33E9E6B4917DE4_RuntimeMethod_var), NULL);
		ExceptionAggregator_Wrap_m634CB376212591B294956C0EEAECF47DA7D1DA73(L_4, NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::OnProgress(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_OnProgress_mF858396F9F72596FAD0E69C16DA596D1E09CB9AA (intptr_t ___controllerPtr0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3COnProgressU3Ec__AnonStorey2_U3CU3Em__0_mF5EA626D5986185BBFF0AE611B1CE6FABC37E2A4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* V_0 = NULL;
	{
		U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* L_0 = (U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26*)il2cpp_codegen_object_new(U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3COnProgressU3Ec__AnonStorey2__ctor_mFBB7A4A48A0647C9FC41D9FD565B7D5E67050834(L_0, NULL);
		V_0 = L_0;
		U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* L_1 = V_0;
		intptr_t L_2 = ___controllerPtr0;
		NullCheck(L_1);
		L_1->___controllerPtr_0 = L_2;
		U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* L_3 = V_0;
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_4 = (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07*)il2cpp_codegen_object_new(Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC(L_4, L_3, (intptr_t)((void*)U3COnProgressU3Ec__AnonStorey2_U3CU3Em__0_mF5EA626D5986185BBFF0AE611B1CE6FABC37E2A4_RuntimeMethod_var), NULL);
		ExceptionAggregator_Wrap_m634CB376212591B294956C0EEAECF47DA7D1DA73(L_4, NULL);
		return;
	}
}
// Firebase.Storage.MonitorControllerInternal Firebase.Storage.MonitorControllerInternal::ProxyFromCPtr(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* MonitorControllerInternal_ProxyFromCPtr_m4D2A8F65D53480E76AF30E625208FC4D20E31418 (intptr_t ___controllerPtr0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_m47B40D78DEED271B89B898BCADAC067458BAB641_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* V_2 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_0 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
		V_1 = L_0;
		RuntimeObject* L_1 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0034:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
				Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_3 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7;
				intptr_t L_4 = ___controllerPtr0;
				NullCheck(L_3);
				bool L_5;
				L_5 = Dictionary_2_TryGetValue_m47B40D78DEED271B89B898BCADAC067458BAB641(L_3, L_4, (&V_0), Dictionary_2_TryGetValue_m47B40D78DEED271B89B898BCADAC067458BAB641_RuntimeMethod_var);
				if (!L_5)
				{
					goto IL_002f_1;
				}
			}
			{
				WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_6 = V_0;
				il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
				RuntimeObject* L_7;
				L_7 = FirebaseApp_WeakReferenceGetTarget_mAB5F81C0BDA5646B09C74C86C67D11DB88FCFC2D(L_6, NULL);
				V_2 = ((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09*)IsInstClass((RuntimeObject*)L_7, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var));
				goto IL_003d;
			}

IL_002f_1:
			{
				goto IL_003b;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_003b:
	{
		return (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09*)NULL;
	}

IL_003d:
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_8 = V_2;
		return L_8;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::RegisterCancellationToken(System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_RegisterCancellationToken_m160A85989E342B389B9D5E6DA512673CBD60BFBB (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_U3CRegisterCancellationTokenU3Em__0_m48265341E9B71BFE1D0E6B2330EF885D752CF04E_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_0 = (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07*)il2cpp_codegen_object_new(Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Action__ctor_mBDC7B0B4A3F583B64C2896F01BDED360772F67DC(L_0, __this, (intptr_t)((void*)MonitorControllerInternal_U3CRegisterCancellationTokenU3Em__0_m48265341E9B71BFE1D0E6B2330EF885D752CF04E_RuntimeMethod_var), NULL);
		CancellationTokenRegistration_tC925A8BC86C629A2A3DA73765FA964A95FC83389 L_1;
		L_1 = CancellationToken_Register_m0D080EBDFC1F9651EE5BCBEF183925CF23CA638D((&___cancellationToken0), L_0, NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::SetPausedEvent(Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_SetPausedEvent_m95714591DC4A41A47FB103A4360ECBCC829FA676 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___arg00, intptr_t ___event_data1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_1 = ___arg00;
		intptr_t L_2 = ___event_data1;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		StorageInternalPINVOKE_MonitorControllerInternal_SetPausedEvent_mE5A432337DD0C68A8F78A5F6DF68627A328B660A(L_0, L_1, L_2, NULL);
		bool L_3;
		L_3 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_3)
		{
			goto IL_001d;
		}
	}
	{
		Exception_t* L_4;
		L_4 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal_SetPausedEvent_m95714591DC4A41A47FB103A4360ECBCC829FA676_RuntimeMethod_var)));
	}

IL_001d:
	{
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::SetProgressEvent(Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_SetProgressEvent_m9AA0721906693DEF20A8C987849BEF2F06A5F1AF (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* ___arg00, intptr_t ___event_data1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* L_1 = ___arg00;
		intptr_t L_2 = ___event_data1;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		StorageInternalPINVOKE_MonitorControllerInternal_SetProgressEvent_m5663750F99E3DFF8213B0457D1BA09A7969EA425(L_0, L_1, L_2, NULL);
		bool L_3;
		L_3 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_3)
		{
			goto IL_001d;
		}
	}
	{
		Exception_t* L_4;
		L_4 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal_SetProgressEvent_m9AA0721906693DEF20A8C987849BEF2F06A5F1AF_RuntimeMethod_var)));
	}

IL_001d:
	{
		return;
	}
}
// Firebase.Storage.ControllerInternal Firebase.Storage.MonitorControllerInternal::get_Controller()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* MonitorControllerInternal_get_Controller_m0461769E0F35F535F0F05E53CF4540E0ABA8DEA1 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* V_1 = NULL;
	ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* G_B3_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_1;
		L_1 = StorageInternalPINVOKE_MonitorControllerInternal_Controller_get_m6B2264264E80064261F74F5476E19C18973A1317(L_0, NULL);
		V_0 = L_1;
		intptr_t L_2 = V_0;
		intptr_t L_3 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		bool L_4;
		L_4 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_2, L_3, NULL);
		if (!L_4)
		{
			goto IL_0022;
		}
	}
	{
		G_B3_0 = ((ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F*)(NULL));
		goto IL_0029;
	}

IL_0022:
	{
		intptr_t L_5 = V_0;
		ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* L_6 = (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F*)il2cpp_codegen_object_new(ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		ControllerInternal__ctor_mE65334E90F476180D4F4C3C82FFC22B5B936A0FD(L_6, L_5, (bool)0, NULL);
		G_B3_0 = L_6;
	}

IL_0029:
	{
		V_1 = G_B3_0;
		bool L_7;
		L_7 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_7)
		{
			goto IL_003a;
		}
	}
	{
		Exception_t* L_8;
		L_8 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_8, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal_get_Controller_m0461769E0F35F535F0F05E53CF4540E0ABA8DEA1_RuntimeMethod_var)));
	}

IL_003a:
	{
		ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* L_9 = V_1;
		return L_9;
	}
}
// System.Int64 Firebase.Storage.MonitorControllerInternal::get_BytesTransferred()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t MonitorControllerInternal_get_BytesTransferred_mCA96605ACE9FDEE2BD99851607BA6D31260EAC81 (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int64_t V_0 = 0;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		int64_t L_1;
		L_1 = StorageInternalPINVOKE_MonitorControllerInternal_BytesTransferred_get_mE68B46FA8E6F391360DF42AE6DC02E96B875BD58(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal_get_BytesTransferred_mCA96605ACE9FDEE2BD99851607BA6D31260EAC81_RuntimeMethod_var)));
	}

IL_001c:
	{
		int64_t L_4 = V_0;
		return L_4;
	}
}
// System.Int64 Firebase.Storage.MonitorControllerInternal::get_TotalByteCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t MonitorControllerInternal_get_TotalByteCount_mCFAFEAE13ACEB3CFA1485326F8056F262192932C (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int64_t V_0 = 0;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		int64_t L_1;
		L_1 = StorageInternalPINVOKE_MonitorControllerInternal_TotalByteCount_get_mBD622D0F778E5EE63330DBFC8DBB094C1C341F23(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MonitorControllerInternal_get_TotalByteCount_mCFAFEAE13ACEB3CFA1485326F8056F262192932C_RuntimeMethod_var)));
	}

IL_001c:
	{
		int64_t L_4 = V_0;
		return L_4;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal__cctor_m1C5178EEC74AC6355D9A47BFBB058D32F8429DF6 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m8F53D87A1F210CE77B596CE9D32A1EF546FEC0AF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28* L_0 = (Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28*)il2cpp_codegen_object_new(Dictionary_2_t1F434643A08B7C95D2D57B3E2EC3F2A7BF5EAA28_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Dictionary_2__ctor_m8F53D87A1F210CE77B596CE9D32A1EF546FEC0AF(L_0, Dictionary_2__ctor_m8F53D87A1F210CE77B596CE9D32A1EF546FEC0AF_RuntimeMethod_var);
		((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_StaticFields*)il2cpp_codegen_static_fields_for(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var))->___cPtrsToProxies_7), (void*)L_0);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal::<RegisterCancellationToken>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerInternal_U3CRegisterCancellationTokenU3Em__0_m48265341E9B71BFE1D0E6B2330EF885D752CF04E (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* __this, const RuntimeMethod* method) 
{
	{
		ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* L_0;
		L_0 = MonitorControllerInternal_get_Controller_m0461769E0F35F535F0F05E53CF4540E0ABA8DEA1(__this, NULL);
		NullCheck(L_0);
		bool L_1;
		L_1 = ControllerInternal_Cancel_m6FC1F4C8477F4630E0A6856A0BDC3549E370C2FB(L_0, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_Multicast(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* currentDelegate = reinterpret_cast<MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, intptr_t, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___controllerPtr0, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_OpenInst(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (intptr_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___controllerPtr0, method);
}
void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_OpenStatic(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (intptr_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___controllerPtr0, method);
}
void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_OpenStaticInvoker(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	InvokerActionInvoker1< intptr_t >::Invoke(__this->___method_ptr_0, method, NULL, ___controllerPtr0);
}
void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_ClosedStaticInvoker(MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	InvokerActionInvoker2< RuntimeObject*, intptr_t >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___controllerPtr0);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750 (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(intptr_t);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Native function invocation
	il2cppPInvokeFunc(___controllerPtr0);

}
// System.Void Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerEventDelegate__ctor_mA2669DFF545D16AA737C1E0477C557529DEED4D8 (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 1;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		if (___object0 == NULL)
			il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
		__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
		__this->___method_code_6 = (intptr_t)__this->___m_target_2;
	}
	__this->___extra_arg_5 = (intptr_t)&MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A_Multicast;
}
// System.Void Firebase.Storage.MonitorControllerInternal/MonitorControllerEventDelegate::Invoke(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonitorControllerEventDelegate_Invoke_m54FB171F4F0A47F8FA2B998F2463A4B22E67E07A (MonitorControllerEventDelegate_tEAB13027B4DF9EF50D658F3CFA12D7C66ABC4750* __this, intptr_t ___controllerPtr0, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, intptr_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___controllerPtr0, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CCreateU3Ec__AnonStorey0__ctor_m0A6D1619EB81D2EEDD8CE0D5E26016141638F66E (U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CCreateU3Ec__AnonStorey0_U3CU3Em__0_m1B2DE375291CC1326060DBF481023D6752197642 (U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = __this->___proxy_0;
		NullCheck(L_0);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_1 = L_0->___Paused_2;
		if (!L_1)
		{
			goto IL_002b;
		}
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = __this->___proxy_0;
		NullCheck(L_2);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_3 = L_2->___Paused_2;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_4 = __this->___proxy_0;
		il2cpp_codegen_runtime_class_init_inline(EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var);
		EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377* L_5 = ((EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_StaticFields*)il2cpp_codegen_static_fields_for(EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var))->___Empty_0;
		NullCheck(L_3);
		EventHandler_1_Invoke_m60078FEF33DC40DA542580DB35336F91D04360C2_inline(L_3, L_4, L_5, NULL);
	}

IL_002b:
	{
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal/<Create>c__AnonStorey0::<>m__1()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CCreateU3Ec__AnonStorey0_U3CU3Em__1_m244F4085B785BF631B221AB775FEF01619A0E652 (U3CCreateU3Ec__AnonStorey0_t00AB0413C9BAAFDBE9314E2866D474279F4FE9CC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = __this->___proxy_0;
		NullCheck(L_0);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_1 = L_0->___Progress_3;
		if (!L_1)
		{
			goto IL_002b;
		}
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = __this->___proxy_0;
		NullCheck(L_2);
		EventHandler_1_tF2D41B212D800E7E7D00F9BDEA817E57153988BF* L_3 = L_2->___Progress_3;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_4 = __this->___proxy_0;
		il2cpp_codegen_runtime_class_init_inline(EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var);
		EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377* L_5 = ((EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_StaticFields*)il2cpp_codegen_static_fields_for(EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377_il2cpp_TypeInfo_var))->___Empty_0;
		NullCheck(L_3);
		EventHandler_1_Invoke_m60078FEF33DC40DA542580DB35336F91D04360C2_inline(L_3, L_4, L_5, NULL);
	}

IL_002b:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnPausedU3Ec__AnonStorey1__ctor_mF21BA882283F37AD839CFCFD59A1B7829FBF3394 (U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal/<OnPaused>c__AnonStorey1::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnPausedU3Ec__AnonStorey1_U3CU3Em__0_m098D5257AA37DB90B6F194568A33E9E6B4917DE4 (U3COnPausedU3Ec__AnonStorey1_t23D8F032D74E9DF6E2F5ABAF0EDC7EFC28E5AB18* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* V_0 = NULL;
	{
		intptr_t L_0 = __this->___controllerPtr_0;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_1;
		L_1 = MonitorControllerInternal_ProxyFromCPtr_m4D2A8F65D53480E76AF30E625208FC4D20E31418(L_0, NULL);
		V_0 = L_1;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001d;
		}
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_3 = V_0;
		NullCheck(L_3);
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_4 = L_3->___forwardToPausedEvent_4;
		NullCheck(L_4);
		Action_Invoke_m7126A54DACA72B845424072887B5F3A51FC3808E_inline(L_4, NULL);
	}

IL_001d:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnProgressU3Ec__AnonStorey2__ctor_mFBB7A4A48A0647C9FC41D9FD565B7D5E67050834 (U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.MonitorControllerInternal/<OnProgress>c__AnonStorey2::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3COnProgressU3Ec__AnonStorey2_U3CU3Em__0_mF5EA626D5986185BBFF0AE611B1CE6FABC37E2A4 (U3COnProgressU3Ec__AnonStorey2_t64A3F5378B638433427884EC6FCF2849C8411B26* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* V_0 = NULL;
	{
		intptr_t L_0 = __this->___controllerPtr_0;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_1;
		L_1 = MonitorControllerInternal_ProxyFromCPtr_m4D2A8F65D53480E76AF30E625208FC4D20E31418(L_0, NULL);
		V_0 = L_1;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001d;
		}
	}
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_3 = V_0;
		NullCheck(L_3);
		Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* L_4 = L_3->___forwardToProgressEvent_5;
		NullCheck(L_4);
		Action_Invoke_m7126A54DACA72B845424072887B5F3A51FC3808E_inline(L_4, NULL);
	}

IL_001d:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReferenceInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReferenceInternal__ctor_m7C41AA5A3F5475ECA398D40758FF6DA37718B677 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___cMemoryOwn1;
		__this->___swigCMemOwn_1 = L_0;
		intptr_t L_1 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), __this, L_1, /*hidden argument*/NULL);
		__this->___swigCPtr_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Runtime.InteropServices.HandleRef Firebase.Storage.StorageReferenceInternal::getCPtr(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F StorageReferenceInternal_getCPtr_m6397B6DAD2D231ACFDD5F8924C030D85D0D5C020 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___obj0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F G_B3_0;
	memset((&G_B3_0), 0, sizeof(G_B3_0));
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = ___obj0;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		intptr_t L_1 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), NULL, L_1, /*hidden argument*/NULL);
		G_B3_0 = L_2;
		goto IL_001c;
	}

IL_0016:
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_3 = ___obj0;
		NullCheck(L_3);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4 = L_3->___swigCPtr_0;
		G_B3_0 = L_4;
	}

IL_001c:
	{
		return G_B3_0;
	}
}
// System.Void Firebase.Storage.StorageReferenceInternal::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReferenceInternal_Finalize_m841C4C27BBBDB8F3E51D1284F168B6E8AF4208F2 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.StorageReferenceInternal::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.StorageReferenceInternal::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReferenceInternal_Dispose_m8DA06D2B1F391F8A18795B32192DB3C46829A1DA (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005f:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_0);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_0054_1;
				}
			}
			{
				bool L_7 = __this->___swigCMemOwn_1;
				if (!L_7)
				{
					goto IL_0043_1;
				}
			}
			{
				__this->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_8 = __this->___swigCPtr_0;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_StorageReferenceInternal_m7EC3E2D36E8D1DB1CE0D7D738C2DC9193A3E629E(L_8, NULL);
			}

IL_0043_1:
			{
				intptr_t L_9 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_10;
				memset((&L_10), 0, sizeof(L_10));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_10), NULL, L_9, /*hidden argument*/NULL);
				__this->___swigCPtr_0 = L_10;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
			}

IL_0054_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				goto IL_0066;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0066:
	{
		return;
	}
}
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.StorageReferenceInternal::Child(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* StorageReferenceInternal_Child_mB1AFC34728CA3C083BC6FBC74AF0CE9CCE2DC375 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, String_t* ___path0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		String_t* L_1 = ___path0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_2;
		L_2 = StorageInternalPINVOKE_StorageReferenceInternal_Child__SWIG_0_mC216F98A0E01BEEB1EFAB2F4D99F7AE119A6B842(L_0, L_1, NULL);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_3 = (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4*)il2cpp_codegen_object_new(StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		StorageReferenceInternal__ctor_m7C41AA5A3F5475ECA398D40758FF6DA37718B677(L_3, L_2, (bool)1, NULL);
		V_0 = L_3;
		bool L_4;
		L_4 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_4)
		{
			goto IL_0023;
		}
	}
	{
		Exception_t* L_5;
		L_5 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_Child_mB1AFC34728CA3C083BC6FBC74AF0CE9CCE2DC375_RuntimeMethod_var)));
	}

IL_0023:
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_6 = V_0;
		return L_6;
	}
}
// System.String Firebase.Storage.StorageReferenceInternal::get_Bucket()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReferenceInternal_get_Bucket_m7C7737DC9A4D22049E4C6338515E229935A68BF5 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		String_t* L_1;
		L_1 = StorageInternalPINVOKE_StorageReferenceInternal_Bucket_get_m5C0FB1EC9D5396A3189CCBC3FCF5147BB1AAD856(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_get_Bucket_m7C7737DC9A4D22049E4C6338515E229935A68BF5_RuntimeMethod_var)));
	}

IL_001c:
	{
		String_t* L_4 = V_0;
		return L_4;
	}
}
// System.String Firebase.Storage.StorageReferenceInternal::get_FullPath()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReferenceInternal_get_FullPath_mE93027973F851741548644FA6CE90911FB02FC42 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		String_t* L_1;
		L_1 = StorageInternalPINVOKE_StorageReferenceInternal_FullPath_get_m511AA82847C6B1CF473577AB8A49000AEC0EF342(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_get_FullPath_mE93027973F851741548644FA6CE90911FB02FC42_RuntimeMethod_var)));
	}

IL_001c:
	{
		String_t* L_4 = V_0;
		return L_4;
	}
}
// System.Boolean Firebase.Storage.StorageReferenceInternal::get_IsValid()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageReferenceInternal_get_IsValid_m00ADACF700EC5777285450BBD2AC3AC8349DA171 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = StorageInternalPINVOKE_StorageReferenceInternal_IsValid_get_m98AC6FCC439EEDCB1AAEC9DCF7D0DBC4F80865AF(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_get_IsValid_m00ADACF700EC5777285450BBD2AC3AC8349DA171_RuntimeMethod_var)));
	}

IL_001c:
	{
		bool L_4 = V_0;
		return L_4;
	}
}
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.StorageReferenceInternal::GetFileUsingMonitorControllerAsync(System.String,Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* StorageReferenceInternal_GetFileUsingMonitorControllerAsync_m171F78D644A5ECADAE103408C5888F333B509115 (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, String_t* ___path0, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitor_controller1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		String_t* L_1 = ___path0;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = ___monitor_controller1;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_3;
		L_3 = MonitorControllerInternal_getCPtr_m517055ADC6E2710F0844373D5EE8E717407923D5(L_2, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_4;
		L_4 = StorageInternalPINVOKE_StorageReferenceInternal_GetFileUsingMonitorController_mDB687150E0ED4BC3A159B0804F07572E05DC4BCC(L_0, L_1, L_3, NULL);
		V_0 = L_4;
		bool L_5;
		L_5 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_5)
		{
			goto IL_0023;
		}
	}
	{
		Exception_t* L_6;
		L_6 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_GetFileUsingMonitorControllerAsync_m171F78D644A5ECADAE103408C5888F333B509115_RuntimeMethod_var)));
	}

IL_0023:
	{
		intptr_t L_7 = V_0;
		Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_8 = (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76*)il2cpp_codegen_object_new(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		Future_Size__ctor_mC88487D3A18B2F348C6FE10DFA643787B1FABB43(L_8, L_7, (bool)1, NULL);
		il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_9;
		L_9 = Future_Size_GetTask_m1C791835D954253CE27C414E78A6CCF397B09626(L_8, NULL);
		return L_9;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReferenceInternal::PutBytesUsingMonitorControllerAsync(System.IntPtr,System.UInt32,Firebase.Storage.MetadataInternal,Firebase.Storage.MonitorControllerInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* StorageReferenceInternal_PutBytesUsingMonitorControllerAsync_m259F2FB46F307ECF793B4C8BBAB354E6C495F9DA (StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* __this, intptr_t ___buffer0, uint32_t ___buffer_size1, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata2, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitor_controller3, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		intptr_t L_1 = ___buffer0;
		uint32_t L_2 = ___buffer_size1;
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_3 = ___metadata2;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4;
		L_4 = MetadataInternal_getCPtr_m966E3620F96F8494C183653DB49B162ED2D1E34A(L_3, NULL);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_5 = ___monitor_controller3;
		il2cpp_codegen_runtime_class_init_inline(MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09_il2cpp_TypeInfo_var);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_6;
		L_6 = MonitorControllerInternal_getCPtr_m517055ADC6E2710F0844373D5EE8E717407923D5(L_5, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_7;
		L_7 = StorageInternalPINVOKE_StorageReferenceInternal_PutBytesUsingMonitorController_mE532144C37BCED7A437E21C07E7F8316A5667DAA(L_0, L_1, L_2, L_4, L_6, NULL);
		V_0 = L_7;
		bool L_8;
		L_8 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_8)
		{
			goto IL_002b;
		}
	}
	{
		Exception_t* L_9;
		L_9 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StorageReferenceInternal_PutBytesUsingMonitorControllerAsync_m259F2FB46F307ECF793B4C8BBAB354E6C495F9DA_RuntimeMethod_var)));
	}

IL_002b:
	{
		intptr_t L_10 = V_0;
		Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_11 = (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324*)il2cpp_codegen_object_new(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		NullCheck(L_11);
		Future_StorageMetadata__ctor_mFCFB5D011D997F93873D1B1BD53E6457689E18B9(L_11, L_10, (bool)1, NULL);
		il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_12;
		L_12 = Future_StorageMetadata_GetTask_m9497E6880372D403C23E259A815653E2B3C7A1EE(L_11, NULL);
		return L_12;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.MetadataInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MetadataInternal__ctor_mA4CE29186CC0F08E8D933452C5307B74519A8E15 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___cMemoryOwn1;
		__this->___swigCMemOwn_1 = L_0;
		intptr_t L_1 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), __this, L_1, /*hidden argument*/NULL);
		__this->___swigCPtr_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Runtime.InteropServices.HandleRef Firebase.Storage.MetadataInternal::getCPtr(Firebase.Storage.MetadataInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F MetadataInternal_getCPtr_m966E3620F96F8494C183653DB49B162ED2D1E34A (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___obj0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F G_B3_0;
	memset((&G_B3_0), 0, sizeof(G_B3_0));
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0 = ___obj0;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		intptr_t L_1 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), NULL, L_1, /*hidden argument*/NULL);
		G_B3_0 = L_2;
		goto IL_001c;
	}

IL_0016:
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_3 = ___obj0;
		NullCheck(L_3);
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_4 = L_3->___swigCPtr_0;
		G_B3_0 = L_4;
	}

IL_001c:
	{
		return G_B3_0;
	}
}
// System.Void Firebase.Storage.MetadataInternal::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MetadataInternal_Finalize_m9D04F5A8F4ED655C9D0171FF3C52EFE0618B29C4 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.MetadataInternal::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.MetadataInternal::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MetadataInternal_Dispose_m4644316E686BF6909C406DCF075D6A76D73F0D55 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005f:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_0);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_0054_1;
				}
			}
			{
				bool L_7 = __this->___swigCMemOwn_1;
				if (!L_7)
				{
					goto IL_0043_1;
				}
			}
			{
				__this->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_8 = __this->___swigCPtr_0;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_MetadataInternal_m7D9DEF32DD8BB127223234C979B7DB5341B21C18(L_8, NULL);
			}

IL_0043_1:
			{
				intptr_t L_9 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_10;
				memset((&L_10), 0, sizeof(L_10));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_10), NULL, L_9, /*hidden argument*/NULL);
				__this->___swigCPtr_0 = L_10;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
			}

IL_0054_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				goto IL_0066;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0066:
	{
		return;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.MetadataInternal::Copy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* MetadataInternal_Copy_mD45DCFF2D5F2B28E08E3E81B7B44DFACF566AFF8 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) 
{
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* V_0 = NULL;
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0;
		L_0 = MetadataInternal_CopyCppObject_m13B09EC8E1EDB885ABB8ECA9E2D360961BEF2984(__this, NULL);
		V_0 = L_0;
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_1 = V_0;
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_2 = __this->___storage_2;
		NullCheck(L_1);
		L_1->___storage_2 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___storage_2), (void*)L_2);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_3 = V_0;
		return L_3;
	}
}
// System.String Firebase.Storage.MetadataInternal::get_Md5Hash()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* MetadataInternal_get_Md5Hash_m0EAE8B7652C3E353ED4665A70D2184CCE9A42531 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		String_t* L_1;
		L_1 = StorageInternalPINVOKE_MetadataInternal_Md5Hash_get_mDCEB49D6539F792B07B1885EB2B6CBED8F6D28B4(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MetadataInternal_get_Md5Hash_m0EAE8B7652C3E353ED4665A70D2184CCE9A42531_RuntimeMethod_var)));
	}

IL_001c:
	{
		String_t* L_4 = V_0;
		return L_4;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.MetadataInternal::CopyCppObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* MetadataInternal_CopyCppObject_m13B09EC8E1EDB885ABB8ECA9E2D360961BEF2984 (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_1;
		L_1 = StorageInternalPINVOKE_MetadataInternal_CopyCppObject_m60F50060493429AACD25FE5B0406D685522832FB(L_0, NULL);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_2 = (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05*)il2cpp_codegen_object_new(MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		MetadataInternal__ctor_mA4CE29186CC0F08E8D933452C5307B74519A8E15(L_2, L_1, (bool)1, NULL);
		V_0 = L_2;
		bool L_3;
		L_3 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		Exception_t* L_4;
		L_4 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MetadataInternal_CopyCppObject_m13B09EC8E1EDB885ABB8ECA9E2D360961BEF2984_RuntimeMethod_var)));
	}

IL_0022:
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_5 = V_0;
		return L_5;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.ControllerInternal::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ControllerInternal__ctor_mE65334E90F476180D4F4C3C82FFC22B5B936A0FD (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___cMemoryOwn1;
		__this->___swigCMemOwn_1 = L_0;
		intptr_t L_1 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		memset((&L_2), 0, sizeof(L_2));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_2), __this, L_1, /*hidden argument*/NULL);
		__this->___swigCPtr_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Void Firebase.Storage.ControllerInternal::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ControllerInternal_Finalize_m458EB6FDFE767509179F302E7D0F20DE39611944 (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.ControllerInternal::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.ControllerInternal::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ControllerInternal_Dispose_m4424E8ED119B6AFA570C3E1CB311FA8B14967A02 (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005f:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_0);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_0054_1;
				}
			}
			{
				bool L_7 = __this->___swigCMemOwn_1;
				if (!L_7)
				{
					goto IL_0043_1;
				}
			}
			{
				__this->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_8 = __this->___swigCPtr_0;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_ControllerInternal_mD0A0ED89A8717F7113363D85A01E352A569E7D0A(L_8, NULL);
			}

IL_0043_1:
			{
				intptr_t L_9 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_10;
				memset((&L_10), 0, sizeof(L_10));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_10), NULL, L_9, /*hidden argument*/NULL);
				__this->___swigCPtr_0 = L_10;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_0))->____wrapper_0), (void*)NULL);
			}

IL_0054_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				goto IL_0066;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0066:
	{
		return;
	}
}
// System.Boolean Firebase.Storage.ControllerInternal::Cancel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ControllerInternal_Cancel_m6FC1F4C8477F4630E0A6856A0BDC3549E370C2FB (ControllerInternal_tDE6769C8B7B937A1FFF5760E7971A78E7C4C9F5F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		bool L_1;
		L_1 = StorageInternalPINVOKE_ControllerInternal_Cancel_mE96160430C465418F0922078B560C605E112D461(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ControllerInternal_Cancel_m6FC1F4C8477F4630E0A6856A0BDC3549E370C2FB_RuntimeMethod_var)));
	}

IL_001c:
	{
		bool L_4 = V_0;
		return L_4;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED(int32_t ___key0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Managed method invocation
	Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED(___key0, NULL);

}
// System.Void Firebase.Storage.Future_Size::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size__ctor_mC88487D3A18B2F348C6FE10DFA643787B1FABB43 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		intptr_t L_0 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		__this->___callbackData_6 = L_0;
		intptr_t L_1 = ___cPtr0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_2;
		L_2 = StorageInternalPINVOKE_Future_Size_SWIGUpcast_mFB529C25E033951F48413828250B8101732DC4F4(L_1, NULL);
		bool L_3 = ___cMemoryOwn1;
		FutureBase__ctor_m98C8AE4F030730C1CEE7E0B4A1816C623F2B9BE0(__this, L_2, L_3, NULL);
		intptr_t L_4 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_5;
		memset((&L_5), 0, sizeof(L_5));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_5), __this, L_4, /*hidden argument*/NULL);
		__this->___swigCPtr_2 = L_5;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_2))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_Size::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_Finalize_m0CBBF313D5A9795C2697B38A3567D827A9DC71AD (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				FutureBase_Finalize_m9CD99D25C0199A337732E16288ABCE051A4D5CB7(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.FutureBase::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.Future_Size::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_Dispose_m390ADA94B08B2B6D6F3312BE61A35C2A98A7B65D (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0070:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_2);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_005f_1;
				}
			}
			{
				intptr_t L_7 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				Future_Size_SetCompletionData_mED2E9280FDE183D90717CD42B976732A3A93DE98(__this, L_7, NULL);
				bool L_8 = ((FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36*)__this)->___swigCMemOwn_1;
				if (!L_8)
				{
					goto IL_004e_1;
				}
			}
			{
				((FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36*)__this)->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_9 = __this->___swigCPtr_2;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_Future_Size_mE62677782E01D55AD14443C8C9DDAA6FF916FCA7(L_9, NULL);
			}

IL_004e_1:
			{
				intptr_t L_10 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_11;
				memset((&L_11), 0, sizeof(L_11));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_11), NULL, L_10, /*hidden argument*/NULL);
				__this->___swigCPtr_2 = L_11;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_2))->____wrapper_0), (void*)NULL);
			}

IL_005f_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				FutureBase_Dispose_m32193D02DE4608C6C3EDF42F3D0495707DA4D15E(__this, NULL);
				goto IL_0077;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0077:
	{
		return;
	}
}
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.Future_Size::GetTask(Firebase.Storage.Future_Size)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* Future_Size_GetTask_m1C791835D954253CE27C414E78A6CCF397B09626 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* ___fu0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_t493E7AED268152680C2473A3C3C612C9CC79A32E_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_mF2A85FD29E6100C9BF6B99D55F8875748B536ACE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBDC976839D65581464FE3F4DB84C2D27603F0F18);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* V_0 = NULL;
	{
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_0 = (U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A*)il2cpp_codegen_object_new(U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetTaskU3Ec__AnonStorey0__ctor_m9A6C3747B11B143A2CF522A7CA24B9EFFFF490B8(L_0, NULL);
		V_0 = L_0;
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_1 = V_0;
		Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_2 = ___fu0;
		NullCheck(L_1);
		L_1->___fu_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___fu_0), (void*)L_2);
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_3 = V_0;
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_4 = (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80*)il2cpp_codegen_object_new(TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC(L_4, TaskCompletionSource_1__ctor_m14215EA2C673B8E2F5CEE8670B177377C5E0A1BC_RuntimeMethod_var);
		NullCheck(L_3);
		L_3->___tcs_1 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___tcs_1), (void*)L_4);
		bool L_5;
		L_5 = SWIGPendingException_get_Pending_m84BD86C625F7C1788C1290779E585E5210A84D86(NULL);
		if (!L_5)
		{
			goto IL_003e;
		}
	}
	{
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_6 = V_0;
		NullCheck(L_6);
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_7 = L_6->___tcs_1;
		Exception_t* L_8;
		L_8 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		NullCheck(L_7);
		TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB(L_7, L_8, TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var);
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_9 = V_0;
		NullCheck(L_9);
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_10 = L_9->___tcs_1;
		NullCheck(L_10);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_11;
		L_11 = TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_inline(L_10, TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_RuntimeMethod_var);
		return L_11;
	}

IL_003e:
	{
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_12 = V_0;
		NullCheck(L_12);
		Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_13 = L_12->___fu_0;
		NullCheck(L_13);
		int32_t L_14;
		L_14 = FutureBase_status_mC75FD35438B176F95462D3A5D7D9194629211902(L_13, NULL);
		if ((!(((uint32_t)L_14) == ((uint32_t)2))))
		{
			goto IL_0071;
		}
	}
	{
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_15 = V_0;
		NullCheck(L_15);
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_16 = L_15->___tcs_1;
		FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_17 = (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)il2cpp_codegen_object_new(FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		NullCheck(L_17);
		FirebaseException__ctor_m18D67DA955D2B4EA2BC58BCE0E96AC0A177DD70F(L_17, 0, _stringLiteralBDC976839D65581464FE3F4DB84C2D27603F0F18, NULL);
		NullCheck(L_16);
		TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB(L_16, L_17, TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var);
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_18 = V_0;
		NullCheck(L_18);
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_19 = L_18->___tcs_1;
		NullCheck(L_19);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_20;
		L_20 = TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_inline(L_19, TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_RuntimeMethod_var);
		return L_20;
	}

IL_0071:
	{
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_21 = V_0;
		NullCheck(L_21);
		Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_22 = L_21->___fu_0;
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_23 = V_0;
		Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* L_24 = (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E*)il2cpp_codegen_object_new(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E_il2cpp_TypeInfo_var);
		NullCheck(L_24);
		Action__ctor_m13E9BF90E758B3C5BB100DFE94358BEE4DC451E6(L_24, L_23, (intptr_t)((void*)U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_mF2A85FD29E6100C9BF6B99D55F8875748B536ACE_RuntimeMethod_var), NULL);
		NullCheck(L_22);
		Future_Size_SetOnCompletionCallback_mE66310D88D04989FBFC946CBC45FAA9180799C97(L_22, L_24, NULL);
		U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* L_25 = V_0;
		NullCheck(L_25);
		TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_26 = L_25->___tcs_1;
		NullCheck(L_26);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_27;
		L_27 = TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_inline(L_26, TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_RuntimeMethod_var);
		return L_27;
	}
}
// System.Void Firebase.Storage.Future_Size::ThrowIfDisposed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_0 = (&__this->___swigCPtr_2);
		intptr_t L_1;
		L_1 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_0, NULL);
		intptr_t L_2 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		bool L_3;
		L_3 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_1, L_2, NULL);
		if (!L_3)
		{
			goto IL_0025;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_4 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_4);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE952D19344D880EF06EC8AACBF9B79603FCE8F3A)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73_RuntimeMethod_var)));
	}

IL_0025:
	{
		return;
	}
}
// System.Void Firebase.Storage.Future_Size::SetOnCompletionCallback(Firebase.Storage.Future_Size/Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SetOnCompletionCallback_mE66310D88D04989FBFC946CBC45FAA9180799C97 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* ___userCompletionCallback0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mE9C16DC062043B0172BD9E27CDEEB3E1181F58EA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_mF41431B59143BD90512784E67F8BE6518156A5D8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	{
		Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73(__this, NULL);
		SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* L_0 = __this->___SWIG_CompletionCB_7;
		if (L_0)
		{
			goto IL_0023;
		}
	}
	{
		SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* L_1 = (SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D*)il2cpp_codegen_object_new(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		SWIG_CompletionDelegate__ctor_mC87BF6A6E5F44D998B47C942004E63A476B090CC(L_1, NULL, (intptr_t)((void*)Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED_RuntimeMethod_var), NULL);
		__this->___SWIG_CompletionCB_7 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___SWIG_CompletionCB_7), (void*)L_1);
	}

IL_0023:
	{
		il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		RuntimeObject* L_2 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackLock_5;
		V_1 = L_2;
		RuntimeObject* L_3 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_3, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0062:
			{// begin finally (depth: 1)
				RuntimeObject* L_4 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_4, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_5 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3;
				if (L_5)
				{
					goto IL_0043_1;
				}
			}
			{
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_6 = (Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B*)il2cpp_codegen_object_new(Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B_il2cpp_TypeInfo_var);
				NullCheck(L_6);
				Dictionary_2__ctor_mE9C16DC062043B0172BD9E27CDEEB3E1181F58EA(L_6, Dictionary_2__ctor_mE9C16DC062043B0172BD9E27CDEEB3E1181F58EA_RuntimeMethod_var);
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3 = L_6;
				Il2CppCodeGenWriteBarrier((void**)(&((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3), (void*)L_6);
			}

IL_0043_1:
			{
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				int32_t L_7 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackIndex_4;
				int32_t L_8 = ((int32_t)il2cpp_codegen_add(L_7, 1));
				((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackIndex_4 = L_8;
				V_0 = L_8;
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_9 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_10 = V_0;
				Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* L_11 = ___userCompletionCallback0;
				NullCheck(L_9);
				Dictionary_2_set_Item_mF41431B59143BD90512784E67F8BE6518156A5D8(L_9, L_10, L_11, Dictionary_2_set_Item_mF41431B59143BD90512784E67F8BE6518156A5D8_RuntimeMethod_var);
				goto IL_0069;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0069:
	{
		SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* L_12 = __this->___SWIG_CompletionCB_7;
		int32_t L_13 = V_0;
		intptr_t L_14;
		L_14 = Future_Size_SWIG_OnCompletion_m07AD6DB26B83C9FD06A107B86167169F73442ED9(__this, L_12, L_13, NULL);
		Future_Size_SetCompletionData_mED2E9280FDE183D90717CD42B976732A3A93DE98(__this, L_14, NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_Size::SetCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SetCompletionData_mED2E9280FDE183D90717CD42B976732A3A93DE98 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___data0, const RuntimeMethod* method) 
{
	{
		Future_Size_ThrowIfDisposed_m74BE534A3DB93C0CD45347095EADC3AE2601FD73(__this, NULL);
		intptr_t L_0 = __this->___callbackData_6;
		Future_Size_SWIG_FreeCompletionData_mB925AA756A57CC9612DBDFAE65036992BDB73510(__this, L_0, NULL);
		intptr_t L_1 = ___data0;
		__this->___callbackData_6 = L_1;
		return;
	}
}
// System.Void Firebase.Storage.Future_Size::SWIG_CompletionDispatcher(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SWIG_CompletionDispatcher_mBBA1AB4E9E4E99823A2FB5FFFD6C93B01C1AEEED (int32_t ___key0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_m94A1227E10F842F404E722C4C23D79A6034E2802_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_m6D32C77404E0916EDE5414C4735B07E1A312D3D6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		V_0 = (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E*)NULL;
		il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackLock_5;
		V_1 = L_0;
		RuntimeObject* L_1 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003b:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_3 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3;
				if (!L_3)
				{
					goto IL_0036_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_4 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_5 = ___key0;
				NullCheck(L_4);
				bool L_6;
				L_6 = Dictionary_2_TryGetValue_m6D32C77404E0916EDE5414C4735B07E1A312D3D6(L_4, L_5, (&V_0), Dictionary_2_TryGetValue_m6D32C77404E0916EDE5414C4735B07E1A312D3D6_RuntimeMethod_var);
				if (!L_6)
				{
					goto IL_0036_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
				Dictionary_2_t77ED76B055EF5696EB20281175C2CCD5D72BF05B* L_7 = ((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_8 = ___key0;
				NullCheck(L_7);
				bool L_9;
				L_9 = Dictionary_2_Remove_m94A1227E10F842F404E722C4C23D79A6034E2802(L_7, L_8, Dictionary_2_Remove_m94A1227E10F842F404E722C4C23D79A6034E2802_RuntimeMethod_var);
			}

IL_0036_1:
			{
				goto IL_0042;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0042:
	{
		Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* L_10 = V_0;
		if (!L_10)
		{
			goto IL_004e;
		}
	}
	{
		Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* L_11 = V_0;
		NullCheck(L_11);
		Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_inline(L_11, NULL);
	}

IL_004e:
	{
		return;
	}
}
// System.IntPtr Firebase.Storage.Future_Size::SWIG_OnCompletion(Firebase.Storage.Future_Size/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t Future_Size_SWIG_OnCompletion_m07AD6DB26B83C9FD06A107B86167169F73442ED9 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* ___cs_callback0, int32_t ___cs_key1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* L_1 = ___cs_callback0;
		int32_t L_2 = ___cs_key1;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_3;
		L_3 = StorageInternalPINVOKE_Future_Size_SWIG_OnCompletion_mCBB644B74ABC7D619E88A8AE6C83EBB3463E9361(L_0, L_1, L_2, NULL);
		V_0 = L_3;
		bool L_4;
		L_4 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_4)
		{
			goto IL_001e;
		}
	}
	{
		Exception_t* L_5;
		L_5 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_Size_SWIG_OnCompletion_m07AD6DB26B83C9FD06A107B86167169F73442ED9_RuntimeMethod_var)));
	}

IL_001e:
	{
		intptr_t L_6 = V_0;
		return L_6;
	}
}
// System.Void Firebase.Storage.Future_Size::SWIG_FreeCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size_SWIG_FreeCompletionData_mB925AA756A57CC9612DBDFAE65036992BDB73510 (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, intptr_t ___data0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		intptr_t L_1 = ___data0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		StorageInternalPINVOKE_Future_Size_SWIG_FreeCompletionData_m0DB6076C4EEE87BD18BFFDDE4ACB9C1169D5D89B(L_0, L_1, NULL);
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_Size_SWIG_FreeCompletionData_mB925AA756A57CC9612DBDFAE65036992BDB73510_RuntimeMethod_var)));
	}

IL_001c:
	{
		return;
	}
}
// System.UInt32 Firebase.Storage.Future_Size::GetResult()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Future_Size_GetResult_m45289E372F72F851D07AF1CC5809313734CE6B5F (Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		uint32_t L_1;
		L_1 = StorageInternalPINVOKE_Future_Size_GetResult_m298FD2B46F6088FAF2C4B86F4276319B9D53C54A(L_0, NULL);
		V_0 = L_1;
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_Size_GetResult_m45289E372F72F851D07AF1CC5809313734CE6B5F_RuntimeMethod_var)));
	}

IL_001c:
	{
		uint32_t L_4 = V_0;
		return L_4;
	}
}
// System.Void Firebase.Storage.Future_Size::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_Size__cctor_mF8B0DE512B2B92A3F78A5799A02E68574614C74B (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackIndex_4 = 0;
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackLock_5 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_StaticFields*)il2cpp_codegen_static_fields_for(Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76_il2cpp_TypeInfo_var))->___CallbackLock_5), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_Multicast(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* currentDelegate = reinterpret_cast<Action_t493E7AED268152680C2473A3C3C612C9CC79A32E*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_OpenInst(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(method);
}
void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_OpenStatic(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(method);
}
void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_OpenStaticInvoker(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	InvokerActionInvoker0::Invoke(__this->___method_ptr_0, method, NULL);
}
void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_ClosedStaticInvoker(Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	InvokerActionInvoker1< RuntimeObject* >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_Action_t493E7AED268152680C2473A3C3C612C9CC79A32E (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)();
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Native function invocation
	il2cppPInvokeFunc();

}
// System.Void Firebase.Storage.Future_Size/Action::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action__ctor_m13E9BF90E758B3C5BB100DFE94358BEE4DC451E6 (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 0;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		if (___object0 == NULL)
			il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
		__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
		__this->___method_code_6 = (intptr_t)__this->___m_target_2;
	}
	__this->___extra_arg_5 = (intptr_t)&Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_Multicast;
}
// System.Void Firebase.Storage.Future_Size/Action::Invoke()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9 (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_Multicast(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* currentDelegate = reinterpret_cast<SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, int32_t, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___index0, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_OpenInst(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___index0, method);
}
void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_OpenStatic(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___index0, method);
}
void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_OpenStaticInvoker(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	InvokerActionInvoker1< int32_t >::Invoke(__this->___method_ptr_0, method, NULL, ___index0);
}
void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_ClosedStaticInvoker(SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	InvokerActionInvoker2< RuntimeObject*, int32_t >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___index0);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D (SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(int32_t);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Native function invocation
	il2cppPInvokeFunc(___index0);

}
// System.Void Firebase.Storage.Future_Size/SWIG_CompletionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate__ctor_mC87BF6A6E5F44D998B47C942004E63A476B090CC (SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 1;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		if (___object0 == NULL)
			il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
		__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
		__this->___method_code_6 = (intptr_t)__this->___m_target_2;
	}
	__this->___extra_arg_5 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D_Multicast;
}
// System.Void Firebase.Storage.Future_Size/SWIG_CompletionDelegate::Invoke(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate_Invoke_mCD4E84711C0308C8F8AE4507BFE6F7C59E352A7D (SWIG_CompletionDelegate_tA3AF0A10B53B320D2B526BD712B78864821DCC8D* __this, int32_t ___index0, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___index0, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0__ctor_m9A6C3747B11B143A2CF522A7CA24B9EFFFF490B8 (U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_Size/<GetTask>c__AnonStorey0::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_mF2A85FD29E6100C9BF6B99D55F8875748B536ACE (U3CGetTaskU3Ec__AnonStorey0_t16D0D4E96FEBD1032E95D3DF5AAAA85BB9EDF56A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Exception_t* V_1 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	try
	{// begin try (depth: 1)
		{
			Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_0 = __this->___fu_0;
			NullCheck(L_0);
			int32_t L_1;
			L_1 = FutureBase_status_mC75FD35438B176F95462D3A5D7D9194629211902(L_0, NULL);
			if ((!(((uint32_t)L_1) == ((uint32_t)2))))
			{
				goto IL_0021_1;
			}
		}
		{
			TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_2 = __this->___tcs_1;
			NullCheck(L_2);
			TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23(L_2, TaskCompletionSource_1_SetCanceled_mC9952AC19CECA63C56FD6FB1D703D74C607E5C23_RuntimeMethod_var);
			goto IL_006b_1;
		}

IL_0021_1:
		{
			Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_3 = __this->___fu_0;
			NullCheck(L_3);
			int32_t L_4;
			L_4 = FutureBase_error_m47E3B5E0A43B4C19510A77B3658EE5D7D10B6030(L_3, NULL);
			V_0 = L_4;
			int32_t L_5 = V_0;
			if (!L_5)
			{
				goto IL_0054_1;
			}
		}
		{
			TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_6 = __this->___tcs_1;
			int32_t L_7 = V_0;
			Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_8 = __this->___fu_0;
			NullCheck(L_8);
			String_t* L_9;
			L_9 = FutureBase_error_message_m5CC18319253B1ECC3C8AC675B213A08B1755D527(L_8, NULL);
			FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_10 = (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)il2cpp_codegen_object_new(FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
			NullCheck(L_10);
			FirebaseException__ctor_m18D67DA955D2B4EA2BC58BCE0E96AC0A177DD70F(L_10, L_7, L_9, NULL);
			NullCheck(L_6);
			TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB(L_6, L_10, TaskCompletionSource_1_SetException_m773864E882FC02A8E0BE781CF23D2DA097B7C7CB_RuntimeMethod_var);
			goto IL_006b_1;
		}

IL_0054_1:
		{
			TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* L_11 = __this->___tcs_1;
			Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_12 = __this->___fu_0;
			NullCheck(L_12);
			uint32_t L_13;
			L_13 = Future_Size_GetResult_m45289E372F72F851D07AF1CC5809313734CE6B5F(L_12, NULL);
			NullCheck(L_11);
			TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E(L_11, ((int64_t)(uint64_t)L_13), TaskCompletionSource_1_SetResult_m71D31D002DF07AF277D5BA19A0FB39B812A1D66E_RuntimeMethod_var);
		}

IL_006b_1:
		{
			goto IL_0087;
		}
	}// end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0070;
		}
		throw e;
	}

CATCH_0070:
	{// begin catch(System.Exception)
		V_1 = ((Exception_t*)IL2CPP_GET_ACTIVE_EXCEPTION(Exception_t*));
		Exception_t* L_14 = V_1;
		String_t* L_15;
		L_15 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral32E8916355B734142247F16D33AC51F0ABA2C28F)), L_14, NULL);
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LogUtil_t004F911611FD3AE3085F5CA8159A798C3CA16D39_il2cpp_TypeInfo_var)));
		LogUtil_LogMessage_mA96CEACFEBC0F9B08D7F282A4E55685F6E803A49(4, L_15, NULL);
		IL2CPP_POP_ACTIVE_EXCEPTION();
		goto IL_0087;
	}// end catch (depth: 1)

IL_0087:
	{
		Future_Size_t951CEECE924DE78051EB490B717DC4CE26B5DE76* L_16 = __this->___fu_0;
		NullCheck(L_16);
		VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.FutureBase::Dispose() */, L_16);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
extern "C" void DEFAULT_CALL ReversePInvokeWrapper_Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020(int32_t ___key0)
{
	il2cpp::vm::ScopedThreadAttacher _vmThreadHelper;

	// Managed method invocation
	Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020(___key0, NULL);

}
// System.Void Firebase.Storage.Future_StorageMetadata::.ctor(System.IntPtr,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata__ctor_mFCFB5D011D997F93873D1B1BD53E6457689E18B9 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___cPtr0, bool ___cMemoryOwn1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		intptr_t L_0 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		__this->___callbackData_6 = L_0;
		intptr_t L_1 = ___cPtr0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_2;
		L_2 = StorageInternalPINVOKE_Future_StorageMetadata_SWIGUpcast_mA90C886E37C0A4F2CDBD37D5D03D608AF66D448F(L_1, NULL);
		bool L_3 = ___cMemoryOwn1;
		FutureBase__ctor_m98C8AE4F030730C1CEE7E0B4A1816C623F2B9BE0(__this, L_2, L_3, NULL);
		intptr_t L_4 = ___cPtr0;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_5;
		memset((&L_5), 0, sizeof(L_5));
		HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_5), __this, L_4, /*hidden argument*/NULL);
		__this->___swigCPtr_2 = L_5;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_2))->____wrapper_0), (void*)NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_Finalize_mBC426D0E9738AC2AC51951282FDD49FFC3F866B5 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000b:
			{// begin finally (depth: 1)
				FutureBase_Finalize_m9CD99D25C0199A337732E16288ABCE051A4D5CB7(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.FutureBase::Dispose() */, __this);
			goto IL_0012;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0012:
	{
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_Dispose_m0C5E3643AC968209AF3C0FD1F03C0DA9DC109893 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var))->___disposeLock_2;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0070:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_3 = (&__this->___swigCPtr_2);
				intptr_t L_4;
				L_4 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_3, NULL);
				intptr_t L_5 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_6;
				L_6 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_4, L_5, NULL);
				if (!L_6)
				{
					goto IL_005f_1;
				}
			}
			{
				intptr_t L_7 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				Future_StorageMetadata_SetCompletionData_m835A5416FFF4D691424F719F83DAABE2B3B9DB15(__this, L_7, NULL);
				bool L_8 = ((FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36*)__this)->___swigCMemOwn_1;
				if (!L_8)
				{
					goto IL_004e_1;
				}
			}
			{
				((FutureBase_tF38FE6B48C073E6DAD0949D535A166EE13CCAA36*)__this)->___swigCMemOwn_1 = (bool)0;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_9 = __this->___swigCPtr_2;
				il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
				StorageInternalPINVOKE_delete_Future_StorageMetadata_m12E864B73012E8A164A939BDB024595966D29AB6(L_9, NULL);
			}

IL_004e_1:
			{
				intptr_t L_10 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_11;
				memset((&L_11), 0, sizeof(L_11));
				HandleRef__ctor_m0298D55E5F35F77B6A6CCA75C8E828C3F3127DE7((&L_11), NULL, L_10, /*hidden argument*/NULL);
				__this->___swigCPtr_2 = L_11;
				Il2CppCodeGenWriteBarrier((void**)&(((&__this->___swigCPtr_2))->____wrapper_0), (void*)NULL);
			}

IL_005f_1:
			{
				il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
				GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
				FutureBase_Dispose_m32193D02DE4608C6C3EDF42F3D0495707DA4D15E(__this, NULL);
				goto IL_0077;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0077:
	{
		return;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.Future_StorageMetadata::GetTask(Firebase.Storage.Future_StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* Future_StorageMetadata_GetTask_m9497E6880372D403C23E259A815653E2B3C7A1EE (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* ___fu0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1__ctor_mCB290149F1081B083E4AC42600F0B9521A64D691_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_m4972C8E3715C6F306B9F9C85B080BC7FFEC56F95_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBDC976839D65581464FE3F4DB84C2D27603F0F18);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* V_0 = NULL;
	{
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_0 = (U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4*)il2cpp_codegen_object_new(U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetTaskU3Ec__AnonStorey0__ctor_m4B8D768C1E12B37A7A4D4A75A60C9CB64D25201A(L_0, NULL);
		V_0 = L_0;
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_1 = V_0;
		Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_2 = ___fu0;
		NullCheck(L_1);
		L_1->___fu_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___fu_0), (void*)L_2);
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_3 = V_0;
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_4 = (TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD*)il2cpp_codegen_object_new(TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		TaskCompletionSource_1__ctor_mCB290149F1081B083E4AC42600F0B9521A64D691(L_4, TaskCompletionSource_1__ctor_mCB290149F1081B083E4AC42600F0B9521A64D691_RuntimeMethod_var);
		NullCheck(L_3);
		L_3->___tcs_1 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___tcs_1), (void*)L_4);
		bool L_5;
		L_5 = SWIGPendingException_get_Pending_m84BD86C625F7C1788C1290779E585E5210A84D86(NULL);
		if (!L_5)
		{
			goto IL_003e;
		}
	}
	{
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_6 = V_0;
		NullCheck(L_6);
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_7 = L_6->___tcs_1;
		Exception_t* L_8;
		L_8 = SWIGPendingException_Retrieve_m3C24D272DFC476AEBAC00B409FE02DF75722EFB6(NULL);
		NullCheck(L_7);
		TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD(L_7, L_8, TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var);
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_9 = V_0;
		NullCheck(L_9);
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_10 = L_9->___tcs_1;
		NullCheck(L_10);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_11;
		L_11 = TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_inline(L_10, TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_RuntimeMethod_var);
		return L_11;
	}

IL_003e:
	{
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_12 = V_0;
		NullCheck(L_12);
		Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_13 = L_12->___fu_0;
		NullCheck(L_13);
		int32_t L_14;
		L_14 = FutureBase_status_mC75FD35438B176F95462D3A5D7D9194629211902(L_13, NULL);
		if ((!(((uint32_t)L_14) == ((uint32_t)2))))
		{
			goto IL_0071;
		}
	}
	{
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_15 = V_0;
		NullCheck(L_15);
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_16 = L_15->___tcs_1;
		FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_17 = (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)il2cpp_codegen_object_new(FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		NullCheck(L_17);
		FirebaseException__ctor_m18D67DA955D2B4EA2BC58BCE0E96AC0A177DD70F(L_17, 0, _stringLiteralBDC976839D65581464FE3F4DB84C2D27603F0F18, NULL);
		NullCheck(L_16);
		TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD(L_16, L_17, TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var);
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_18 = V_0;
		NullCheck(L_18);
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_19 = L_18->___tcs_1;
		NullCheck(L_19);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_20;
		L_20 = TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_inline(L_19, TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_RuntimeMethod_var);
		return L_20;
	}

IL_0071:
	{
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_21 = V_0;
		NullCheck(L_21);
		Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_22 = L_21->___fu_0;
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_23 = V_0;
		Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* L_24 = (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E*)il2cpp_codegen_object_new(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E_il2cpp_TypeInfo_var);
		NullCheck(L_24);
		Action__ctor_m03553B9C045E31EFBDE3915C303F281FA94FB500(L_24, L_23, (intptr_t)((void*)U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_m4972C8E3715C6F306B9F9C85B080BC7FFEC56F95_RuntimeMethod_var), NULL);
		NullCheck(L_22);
		Future_StorageMetadata_SetOnCompletionCallback_m6D72A831799523DF3B6DEA6519F1BE701EF21526(L_22, L_24, NULL);
		U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* L_25 = V_0;
		NullCheck(L_25);
		TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_26 = L_25->___tcs_1;
		NullCheck(L_26);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_27;
		L_27 = TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_inline(L_26, TaskCompletionSource_1_get_Task_mB3D378407F2E49B47E103E7B7C4FC858E972AE29_RuntimeMethod_var);
		return L_27;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::ThrowIfDisposed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* L_0 = (&__this->___swigCPtr_2);
		intptr_t L_1;
		L_1 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline(L_0, NULL);
		intptr_t L_2 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		bool L_3;
		L_3 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_1, L_2, NULL);
		if (!L_3)
		{
			goto IL_0025;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_4 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_4);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE952D19344D880EF06EC8AACBF9B79603FCE8F3A)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71_RuntimeMethod_var)));
	}

IL_0025:
	{
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::SetOnCompletionCallback(Firebase.Storage.Future_StorageMetadata/Action)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SetOnCompletionCallback_m6D72A831799523DF3B6DEA6519F1BE701EF21526 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* ___userCompletionCallback0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mFED8CB2F8FEC0BEE3E7D85B870FFCB7C8D814D4B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_m79177DAC0ED173A074B3177C204CFD11F2A9D2CF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	{
		Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71(__this, NULL);
		SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* L_0 = __this->___SWIG_CompletionCB_7;
		if (L_0)
		{
			goto IL_0023;
		}
	}
	{
		SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* L_1 = (SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB*)il2cpp_codegen_object_new(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		SWIG_CompletionDelegate__ctor_m969528A1CA76C1142FEB4373A17B53EF105F384B(L_1, NULL, (intptr_t)((void*)Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020_RuntimeMethod_var), NULL);
		__this->___SWIG_CompletionCB_7 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___SWIG_CompletionCB_7), (void*)L_1);
	}

IL_0023:
	{
		il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		RuntimeObject* L_2 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackLock_5;
		V_1 = L_2;
		RuntimeObject* L_3 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_3, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0062:
			{// begin finally (depth: 1)
				RuntimeObject* L_4 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_4, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_5 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3;
				if (L_5)
				{
					goto IL_0043_1;
				}
			}
			{
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_6 = (Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A*)il2cpp_codegen_object_new(Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A_il2cpp_TypeInfo_var);
				NullCheck(L_6);
				Dictionary_2__ctor_mFED8CB2F8FEC0BEE3E7D85B870FFCB7C8D814D4B(L_6, Dictionary_2__ctor_mFED8CB2F8FEC0BEE3E7D85B870FFCB7C8D814D4B_RuntimeMethod_var);
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3 = L_6;
				Il2CppCodeGenWriteBarrier((void**)(&((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3), (void*)L_6);
			}

IL_0043_1:
			{
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				int32_t L_7 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackIndex_4;
				int32_t L_8 = ((int32_t)il2cpp_codegen_add(L_7, 1));
				((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackIndex_4 = L_8;
				V_0 = L_8;
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_9 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_10 = V_0;
				Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* L_11 = ___userCompletionCallback0;
				NullCheck(L_9);
				Dictionary_2_set_Item_m79177DAC0ED173A074B3177C204CFD11F2A9D2CF(L_9, L_10, L_11, Dictionary_2_set_Item_m79177DAC0ED173A074B3177C204CFD11F2A9D2CF_RuntimeMethod_var);
				goto IL_0069;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0069:
	{
		SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* L_12 = __this->___SWIG_CompletionCB_7;
		int32_t L_13 = V_0;
		intptr_t L_14;
		L_14 = Future_StorageMetadata_SWIG_OnCompletion_m2A0AF2267F0344423020E6F2015BA108E406DEDE(__this, L_12, L_13, NULL);
		Future_StorageMetadata_SetCompletionData_m835A5416FFF4D691424F719F83DAABE2B3B9DB15(__this, L_14, NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::SetCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SetCompletionData_m835A5416FFF4D691424F719F83DAABE2B3B9DB15 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___data0, const RuntimeMethod* method) 
{
	{
		Future_StorageMetadata_ThrowIfDisposed_mF29CC0C8025F21287DA7DE41836B615366D27C71(__this, NULL);
		intptr_t L_0 = __this->___callbackData_6;
		Future_StorageMetadata_SWIG_FreeCompletionData_m4839F9FE1ED185D266193C5DF72053BBA2B60510(__this, L_0, NULL);
		intptr_t L_1 = ___data0;
		__this->___callbackData_6 = L_1;
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::SWIG_CompletionDispatcher(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SWIG_CompletionDispatcher_m52F37A7D8EC471325B7C5FACC544D1215D809020 (int32_t ___key0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_mE7B1B505CB4BDE2DA6E1FEE0C935B51483419D1B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_m60F96E58032F246E03C79A9F29E47FEB933E5C6B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		V_0 = (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E*)NULL;
		il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackLock_5;
		V_1 = L_0;
		RuntimeObject* L_1 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003b:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_3 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3;
				if (!L_3)
				{
					goto IL_0036_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_4 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_5 = ___key0;
				NullCheck(L_4);
				bool L_6;
				L_6 = Dictionary_2_TryGetValue_m60F96E58032F246E03C79A9F29E47FEB933E5C6B(L_4, L_5, (&V_0), Dictionary_2_TryGetValue_m60F96E58032F246E03C79A9F29E47FEB933E5C6B_RuntimeMethod_var);
				if (!L_6)
				{
					goto IL_0036_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
				Dictionary_2_tE0D79EDAB2DED72CE0E58A97BFC5EEE19C944F5A* L_7 = ((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___Callbacks_3;
				int32_t L_8 = ___key0;
				NullCheck(L_7);
				bool L_9;
				L_9 = Dictionary_2_Remove_mE7B1B505CB4BDE2DA6E1FEE0C935B51483419D1B(L_7, L_8, Dictionary_2_Remove_mE7B1B505CB4BDE2DA6E1FEE0C935B51483419D1B_RuntimeMethod_var);
			}

IL_0036_1:
			{
				goto IL_0042;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0042:
	{
		Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* L_10 = V_0;
		if (!L_10)
		{
			goto IL_004e;
		}
	}
	{
		Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* L_11 = V_0;
		NullCheck(L_11);
		Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_inline(L_11, NULL);
	}

IL_004e:
	{
		return;
	}
}
// System.IntPtr Firebase.Storage.Future_StorageMetadata::SWIG_OnCompletion(Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t Future_StorageMetadata_SWIG_OnCompletion_m2A0AF2267F0344423020E6F2015BA108E406DEDE (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* ___cs_callback0, int32_t ___cs_key1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	intptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* L_1 = ___cs_callback0;
		int32_t L_2 = ___cs_key1;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_3;
		L_3 = StorageInternalPINVOKE_Future_StorageMetadata_SWIG_OnCompletion_m6077FBE8140253E2D2E9E01C896B59BB2566DCF6(L_0, L_1, L_2, NULL);
		V_0 = L_3;
		bool L_4;
		L_4 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_4)
		{
			goto IL_001e;
		}
	}
	{
		Exception_t* L_5;
		L_5 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_StorageMetadata_SWIG_OnCompletion_m2A0AF2267F0344423020E6F2015BA108E406DEDE_RuntimeMethod_var)));
	}

IL_001e:
	{
		intptr_t L_6 = V_0;
		return L_6;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::SWIG_FreeCompletionData(System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata_SWIG_FreeCompletionData_m4839F9FE1ED185D266193C5DF72053BBA2B60510 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, intptr_t ___data0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		intptr_t L_1 = ___data0;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		StorageInternalPINVOKE_Future_StorageMetadata_SWIG_FreeCompletionData_m8A24793E1398270DDA8FB50E5A57A3C37683D2B1(L_0, L_1, NULL);
		bool L_2;
		L_2 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_2)
		{
			goto IL_001c;
		}
	}
	{
		Exception_t* L_3;
		L_3 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_StorageMetadata_SWIG_FreeCompletionData_m4839F9FE1ED185D266193C5DF72053BBA2B60510_RuntimeMethod_var)));
	}

IL_001c:
	{
		return;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.Future_StorageMetadata::GetResult()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* Future_StorageMetadata_GetResult_mCF0AB3E9A23B5E437E6DAA5546CFBFAED5FDD019 (Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* V_0 = NULL;
	{
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_0 = __this->___swigCPtr_2;
		il2cpp_codegen_runtime_class_init_inline(StorageInternalPINVOKE_t31DA308783BDFC3D0A0C393B50092E3F4856ECC9_il2cpp_TypeInfo_var);
		intptr_t L_1;
		L_1 = StorageInternalPINVOKE_Future_StorageMetadata_GetResult_m7596E328B2B10ABFDEC5CC60C357B422E13B3FEB(L_0, NULL);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_2 = (MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05*)il2cpp_codegen_object_new(MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		MetadataInternal__ctor_mA4CE29186CC0F08E8D933452C5307B74519A8E15(L_2, L_1, (bool)1, NULL);
		V_0 = L_2;
		bool L_3;
		L_3 = SWIGPendingException_get_Pending_mFF0B94BEAD2C48E3CD3BB7EFB5EB23A0B6CF55EE(NULL);
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		Exception_t* L_4;
		L_4 = SWIGPendingException_Retrieve_m5AF2B72B0C255B87F0044137B357F55F50101D51(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Future_StorageMetadata_GetResult_mCF0AB3E9A23B5E437E6DAA5546CFBFAED5FDD019_RuntimeMethod_var)));
	}

IL_0022:
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_5 = V_0;
		return L_5;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Future_StorageMetadata__cctor_mEF48AB7A3C33EE4BE27CF33094A4075DC4C69B8B (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackIndex_4 = 0;
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackLock_5 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_StaticFields*)il2cpp_codegen_static_fields_for(Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324_il2cpp_TypeInfo_var))->___CallbackLock_5), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_Multicast(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* currentDelegate = reinterpret_cast<Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_OpenInst(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(method);
}
void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_OpenStatic(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(method);
}
void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_OpenStaticInvoker(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	InvokerActionInvoker0::Invoke(__this->___method_ptr_0, method, NULL);
}
void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_ClosedStaticInvoker(Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	InvokerActionInvoker1< RuntimeObject* >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)();
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Native function invocation
	il2cppPInvokeFunc();

}
// System.Void Firebase.Storage.Future_StorageMetadata/Action::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action__ctor_m03553B9C045E31EFBDE3915C303F281FA94FB500 (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 0;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		if (___object0 == NULL)
			il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
		__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
		__this->___method_code_6 = (intptr_t)__this->___m_target_2;
	}
	__this->___extra_arg_5 = (intptr_t)&Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_Multicast;
}
// System.Void Firebase.Storage.Future_StorageMetadata/Action::Invoke()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_Multicast(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* currentDelegate = reinterpret_cast<SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, int32_t, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___index0, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
}
void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_OpenInst(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___index0, method);
}
void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_OpenStatic(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (*FunctionPointerType) (int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___method_ptr_0)(___index0, method);
}
void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_OpenStaticInvoker(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	InvokerActionInvoker1< int32_t >::Invoke(__this->___method_ptr_0, method, NULL, ___index0);
}
void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_ClosedStaticInvoker(SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	InvokerActionInvoker2< RuntimeObject*, int32_t >::Invoke(__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___index0);
}
IL2CPP_EXTERN_C  void DelegatePInvokeWrapper_SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB (SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method)
{
	typedef void (DEFAULT_CALL *PInvokeFunc)(int32_t);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Native function invocation
	il2cppPInvokeFunc(___index0);

}
// System.Void Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate__ctor_m969528A1CA76C1142FEB4373A17B53EF105F384B (SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___method1);
	__this->___method_3 = ___method1;
	__this->___m_target_2 = ___object0;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___object0);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___method1);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___method1))
	{
		bool isOpen = parameterCount == 1;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___method1))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		if (___object0 == NULL)
			il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
		__this->___invoke_impl_1 = (intptr_t)__this->___method_ptr_0;
		__this->___method_code_6 = (intptr_t)__this->___m_target_2;
	}
	__this->___extra_arg_5 = (intptr_t)&SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5_Multicast;
}
// System.Void Firebase.Storage.Future_StorageMetadata/SWIG_CompletionDelegate::Invoke(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SWIG_CompletionDelegate_Invoke_mED3E17C5B15FF44335BD9BCB2698558C9012A6B5 (SWIG_CompletionDelegate_t9456630139357E3B704F413270A2CBDA626B53BB* __this, int32_t ___index0, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, int32_t, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___index0, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0__ctor_m4B8D768C1E12B37A7A4D4A75A60C9CB64D25201A (U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.Future_StorageMetadata/<GetTask>c__AnonStorey0::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetTaskU3Ec__AnonStorey0_U3CU3Em__0_m4972C8E3715C6F306B9F9C85B080BC7FFEC56F95 (U3CGetTaskU3Ec__AnonStorey0_t5348919146CA09FF2411342C0B854A799DF3B8A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetCanceled_m1191BA5C2A3ADF4B7A138E1843508048B1CD52A2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetResult_m64BFE625A6061A9471083DC1D425B67E180F34A5_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Exception_t* V_1 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	try
	{// begin try (depth: 1)
		{
			Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_0 = __this->___fu_0;
			NullCheck(L_0);
			int32_t L_1;
			L_1 = FutureBase_status_mC75FD35438B176F95462D3A5D7D9194629211902(L_0, NULL);
			if ((!(((uint32_t)L_1) == ((uint32_t)2))))
			{
				goto IL_0021_1;
			}
		}
		{
			TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_2 = __this->___tcs_1;
			NullCheck(L_2);
			TaskCompletionSource_1_SetCanceled_m1191BA5C2A3ADF4B7A138E1843508048B1CD52A2(L_2, TaskCompletionSource_1_SetCanceled_m1191BA5C2A3ADF4B7A138E1843508048B1CD52A2_RuntimeMethod_var);
			goto IL_006a_1;
		}

IL_0021_1:
		{
			Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_3 = __this->___fu_0;
			NullCheck(L_3);
			int32_t L_4;
			L_4 = FutureBase_error_m47E3B5E0A43B4C19510A77B3658EE5D7D10B6030(L_3, NULL);
			V_0 = L_4;
			int32_t L_5 = V_0;
			if (!L_5)
			{
				goto IL_0054_1;
			}
		}
		{
			TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_6 = __this->___tcs_1;
			int32_t L_7 = V_0;
			Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_8 = __this->___fu_0;
			NullCheck(L_8);
			String_t* L_9;
			L_9 = FutureBase_error_message_m5CC18319253B1ECC3C8AC675B213A08B1755D527(L_8, NULL);
			FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_10 = (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)il2cpp_codegen_object_new(FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
			NullCheck(L_10);
			FirebaseException__ctor_m18D67DA955D2B4EA2BC58BCE0E96AC0A177DD70F(L_10, L_7, L_9, NULL);
			NullCheck(L_6);
			TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD(L_6, L_10, TaskCompletionSource_1_SetException_mD58585CA7993153E0C17C37F7451702B65FA68DD_RuntimeMethod_var);
			goto IL_006a_1;
		}

IL_0054_1:
		{
			TaskCompletionSource_1_t9E2EAC2B55F16AD03629D4D678018D5B3781EBFD* L_11 = __this->___tcs_1;
			Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_12 = __this->___fu_0;
			NullCheck(L_12);
			MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_13;
			L_13 = Future_StorageMetadata_GetResult_mCF0AB3E9A23B5E437E6DAA5546CFBFAED5FDD019(L_12, NULL);
			NullCheck(L_11);
			TaskCompletionSource_1_SetResult_m64BFE625A6061A9471083DC1D425B67E180F34A5(L_11, L_13, TaskCompletionSource_1_SetResult_m64BFE625A6061A9471083DC1D425B67E180F34A5_RuntimeMethod_var);
		}

IL_006a_1:
		{
			goto IL_0086;
		}
	}// end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_006f;
		}
		throw e;
	}

CATCH_006f:
	{// begin catch(System.Exception)
		V_1 = ((Exception_t*)IL2CPP_GET_ACTIVE_EXCEPTION(Exception_t*));
		Exception_t* L_14 = V_1;
		String_t* L_15;
		L_15 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral32E8916355B734142247F16D33AC51F0ABA2C28F)), L_14, NULL);
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LogUtil_t004F911611FD3AE3085F5CA8159A798C3CA16D39_il2cpp_TypeInfo_var)));
		LogUtil_LogMessage_mA96CEACFEBC0F9B08D7F282A4E55685F6E803A49(4, L_15, NULL);
		IL2CPP_POP_ACTIVE_EXCEPTION();
		goto IL_0086;
	}// end catch (depth: 1)

IL_0086:
	{
		Future_StorageMetadata_t79B16ADB5A1037E578FE8BBC3B40256A6BF16324* L_16 = __this->___fu_0;
		NullCheck(L_16);
		VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.FutureBase::Dispose() */, L_16);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.UploadState::.ctor(Firebase.Storage.StorageReference,System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UploadState__ctor_m7A30FB6F9EEC0EC4DBAED235B69009E2C6182EF9 (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, int64_t ___totalByteCount1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___reference0;
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_1 = (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D*)il2cpp_codegen_object_new(TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		TransferState__ctor_m9CAB7CC3C2905E1928ACF4B42CE87F91A8B1489D(L_1, L_0, NULL);
		V_0 = L_1;
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_2 = V_0;
		int64_t L_3 = ___totalByteCount1;
		NullCheck(L_2);
		TransferState_set_TotalByteCount_m4324E98F79A2E7E05B2033A725CA3A4B00453107_inline(L_2, L_3, NULL);
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_4 = V_0;
		UploadState_set_State_m62E4EAFD171BECFA8BCCB7254F314CECC15E9CBD_inline(__this, L_4, NULL);
		return;
	}
}
// Firebase.Storage.Internal.TransferState Firebase.Storage.UploadState::get_State()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* UploadState_get_State_m94C2A1A202B7E228FFA9BED5FB6A8BBD9111F258 (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = __this->___U3CStateU3Ek__BackingField_0;
		return L_0;
	}
}
// System.Void Firebase.Storage.UploadState::set_State(Firebase.Storage.Internal.TransferState)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UploadState_set_State_m62E4EAFD171BECFA8BCCB7254F314CECC15E9CBD (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = ___value0;
		__this->___U3CStateU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CStateU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference::.ctor(Firebase.Storage.FirebaseStorage,Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReference__ctor_m0D0BBD2A92AFDEF8268F669CC8D1D3E74E384C2E (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* ___storage0, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___storageReferenceInternal1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1CB4C6D8E752BD4A976FB4BF3FD6276F3FF8A77A);
		s_Il2CppMethodInitialized = true;
	}
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_0 = ___storage0;
		__this->___firebaseStorage_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___firebaseStorage_0), (void*)L_0);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_1 = ___storageReferenceInternal1;
		StorageReference_set_Internal_m402EC4C5726D40B65F6AC62A605948E4FCBF72A2_inline(__this, L_1, NULL);
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_2 = __this->___firebaseStorage_0;
		NullCheck(L_2);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_3;
		L_3 = FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391_inline(L_2, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_4 = (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)il2cpp_codegen_object_new(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		ModuleLogger__ctor_m64B63C3ABE700A1F9BA947FFEE57605EBB4C5850(L_4, L_3, NULL);
		V_0 = L_4;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_5 = V_0;
		String_t* L_6;
		L_6 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		String_t* L_7;
		L_7 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral1CB4C6D8E752BD4A976FB4BF3FD6276F3FF8A77A, L_6, NULL);
		NullCheck(L_5);
		ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F_inline(L_5, L_7, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_8 = V_0;
		StorageReference_set_Logger_mFA430AB56C163BC0EC0F4F69201D440BBF590789_inline(__this, L_8, NULL);
		return;
	}
}
// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.StorageReference::get_Logger()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* StorageReference_get_Logger_m65B058F84D93470E90DD8454FCD759E5E4D53ABE (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = __this->___U3CLoggerU3Ek__BackingField_1;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageReference::set_Logger(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReference_set_Logger_mFA430AB56C163BC0EC0F4F69201D440BBF590789 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = ___value0;
		__this->___U3CLoggerU3Ek__BackingField_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CLoggerU3Ek__BackingField_1), (void*)L_0);
		return;
	}
}
// System.String Firebase.Storage.StorageReference::get_Path()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReference_get_Path_m23006656BF5776DAC29630E641369A740F333C27 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0;
		L_0 = StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline(__this, NULL);
		NullCheck(L_0);
		String_t* L_1;
		L_1 = StorageReferenceInternal_get_FullPath_mE93027973F851741548644FA6CE90911FB02FC42(L_0, NULL);
		return L_1;
	}
}
// System.String Firebase.Storage.StorageReference::get_Bucket()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReference_get_Bucket_m17BFF3774E2064931D6673E7FBB05299611BDB22 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0;
		L_0 = StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline(__this, NULL);
		NullCheck(L_0);
		String_t* L_1;
		L_1 = StorageReferenceInternal_get_Bucket_m7C7737DC9A4D22049E4C6338515E229935A68BF5(L_0, NULL);
		return L_1;
	}
}
// Firebase.Storage.StorageReference Firebase.Storage.StorageReference::Child(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* StorageReference_Child_m9F88459EAF9C20A744124271AB52DCE825FD0B68 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, String_t* ___pathString0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_0 = __this->___firebaseStorage_0;
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_1;
		L_1 = StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline(__this, NULL);
		String_t* L_2 = ___pathString0;
		NullCheck(L_1);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_3;
		L_3 = StorageReferenceInternal_Child_mB1AFC34728CA3C083BC6FBC74AF0CE9CCE2DC375(L_1, L_2, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_4 = (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*)il2cpp_codegen_object_new(StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		StorageReference__ctor_m0D0BBD2A92AFDEF8268F669CC8D1D3E74E384C2E(L_4, L_0, L_3, NULL);
		return L_4;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReference::PutBytesUsingMonitorControllerAsync(System.IntPtr,System.UInt32,Firebase.Storage.MetadataInternal,Firebase.Storage.MonitorControllerInternal,System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* StorageReference_PutBytesUsingMonitorControllerAsync_m89077D5BBCA7C181D2F532E50603B76CB4A01CAC (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, intptr_t ___buffer0, uint32_t ___bufferSize1, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata2, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController3, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken4, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskExtensions_Unwrap_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_m1B50EEBC66A3835D0C47D05D325EF170E2E8484A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Task_1_ContinueWith_TisTask_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_m56A749F83FCDE74FD67A25C6FA0FA79CAD318D2E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_U3CU3Em__0_m83084DADDF8B6355A870CE8ACACF74CF3EC4D0AE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* V_0 = NULL;
	Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* V_1 = NULL;
	{
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_0 = (U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295*)il2cpp_codegen_object_new(U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0__ctor_m73976AE4011C82C851C3016E3B3E35507E0A29E4(L_0, NULL);
		V_0 = L_0;
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_1 = V_0;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = ___monitorController3;
		NullCheck(L_1);
		L_1->___monitorController_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___monitorController_0), (void*)L_2);
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_3 = V_0;
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_4 = ___metadata2;
		NullCheck(L_3);
		L_3->___metadata_1 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___metadata_1), (void*)L_4);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_5;
		L_5 = StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline(__this, NULL);
		intptr_t L_6 = ___buffer0;
		uint32_t L_7 = ___bufferSize1;
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_8 = V_0;
		NullCheck(L_8);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_9 = L_8->___metadata_1;
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_10 = V_0;
		NullCheck(L_10);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_11 = L_10->___monitorController_0;
		NullCheck(L_5);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_12;
		L_12 = StorageReferenceInternal_PutBytesUsingMonitorControllerAsync_m259F2FB46F307ECF793B4C8BBAB354E6C495F9DA(L_5, L_6, L_7, L_9, L_11, NULL);
		V_1 = L_12;
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_13 = V_0;
		NullCheck(L_13);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_14 = L_13->___monitorController_0;
		CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_15 = ___cancellationToken4;
		NullCheck(L_14);
		MonitorControllerInternal_RegisterCancellationToken_m160A85989E342B389B9D5E6DA512673CBD60BFBB(L_14, L_15, NULL);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_16 = V_1;
		U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* L_17 = V_0;
		Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0* L_18 = (Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0*)il2cpp_codegen_object_new(Func_2_t1CE3CF3502C46EB6CD5B3AE487FE9ABAA36EC7F0_il2cpp_TypeInfo_var);
		NullCheck(L_18);
		Func_2__ctor_m2B3C64B9104133931A32A6FE6028B2CF430A503C(L_18, L_17, (intptr_t)((void*)U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_U3CU3Em__0_m83084DADDF8B6355A870CE8ACACF74CF3EC4D0AE_RuntimeMethod_var), NULL);
		NullCheck(L_16);
		Task_1_t17B50ED123B9C84A263FFB5555DE67AB06633431* L_19;
		L_19 = Task_1_ContinueWith_TisTask_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_m56A749F83FCDE74FD67A25C6FA0FA79CAD318D2E(L_16, L_18, Task_1_ContinueWith_TisTask_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C_m56A749F83FCDE74FD67A25C6FA0FA79CAD318D2E_RuntimeMethod_var);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_20;
		L_20 = TaskExtensions_Unwrap_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_m1B50EEBC66A3835D0C47D05D325EF170E2E8484A(L_19, TaskExtensions_Unwrap_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_m1B50EEBC66A3835D0C47D05D325EF170E2E8484A_RuntimeMethod_var);
		return L_20;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.StorageMetadata> Firebase.Storage.StorageReference::PutBytesUsingCompletionSourceAsync(System.Byte[],Firebase.Storage.MetadataChange,System.IProgress`1<Firebase.Storage.UploadState>,System.Threading.CancellationToken,System.Uri,System.Threading.Tasks.TaskCompletionSource`1<Firebase.Storage.StorageMetadata>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* StorageReference_PutBytesUsingCompletionSourceAsync_mB241C36D75DA8B0886733C224DA7BF3B1C648638 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___bytes0, MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___customMetadata1, RuntimeObject* ___progressHandler2, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancelToken3, Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___previousSessionUri4, TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* ___completionSource5, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Action_1_t5A920DA96228A837AC238899F06D44226FFD695E_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Task_1_ContinueWith_mB4894C62F08429D0327CA51C2C97ACFDB0F31117_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1__ctor_m07488FEDB6FDE78FF15974AAF90BFD47D9A278E2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1_get_MonitorController_mC31D1368117862E5EE09575C070A1F9DA8220FAB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_U3CU3Em__0_mCF31A904095C9FE56E1C81CD11C46846DD97DFB9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* V_0 = NULL;
	UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* V_1 = NULL;
	{
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_0 = (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31*)il2cpp_codegen_object_new(U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1__ctor_mAB11E644ED608DED1C16F1794C939DD84A296582(L_0, NULL);
		V_0 = L_0;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_1 = V_0;
		TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_2 = ___completionSource5;
		NullCheck(L_1);
		L_1->___completionSource_1 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___completionSource_1), (void*)L_2);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_3 = V_0;
		NullCheck(L_3);
		L_3->___U24this_3 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___U24this_3), (void*)__this);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = ___bytes0;
		NullCheck(L_4);
		UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* L_5 = (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B*)il2cpp_codegen_object_new(UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B_il2cpp_TypeInfo_var);
		NullCheck(L_5);
		UploadState__ctor_m7A30FB6F9EEC0EC4DBAED235B69009E2C6182EF9(L_5, __this, ((int64_t)((int32_t)(((RuntimeArray*)L_4)->max_length))), NULL);
		V_1 = L_5;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_6 = V_0;
		RuntimeObject* L_7 = ___progressHandler2;
		UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* L_8 = V_1;
		UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* L_9 = V_1;
		NullCheck(L_9);
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_10;
		L_10 = UploadState_get_State_m94C2A1A202B7E228FFA9BED5FB6A8BBD9111F258_inline(L_9, NULL);
		TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* L_11 = (TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78*)il2cpp_codegen_object_new(TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78_il2cpp_TypeInfo_var);
		NullCheck(L_11);
		TransferStateUpdater_1__ctor_m07488FEDB6FDE78FF15974AAF90BFD47D9A278E2(L_11, __this, L_7, L_8, L_10, TransferStateUpdater_1__ctor_m07488FEDB6FDE78FF15974AAF90BFD47D9A278E2_RuntimeMethod_var);
		NullCheck(L_6);
		L_6->___transferStateUpdater_2 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&L_6->___transferStateUpdater_2), (void*)L_11);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_12 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_13 = ___bytes0;
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC L_14;
		L_14 = GCHandle_Alloc_m3BFD398427352FC756FFE078F01A504B681352EC((RuntimeObject*)L_13, 3, NULL);
		NullCheck(L_12);
		L_12->___bytesHandle_0 = L_14;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_15 = V_0;
		NullCheck(L_15);
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* L_16 = (&L_15->___bytesHandle_0);
		intptr_t L_17;
		L_17 = GCHandle_AddrOfPinnedObject_m9C047E154D6F0FE66BE003AB99F0B67A2CA953A6(L_16, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_18 = ___bytes0;
		NullCheck(L_18);
		MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_19 = ___customMetadata1;
		il2cpp_codegen_runtime_class_init_inline(StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_20;
		L_20 = StorageMetadata_BuildMetadataInternal_m0740A588B22E3CAAE8EBB4511115DF892A784FBE(L_19, NULL);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_21 = V_0;
		NullCheck(L_21);
		TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* L_22 = L_21->___transferStateUpdater_2;
		NullCheck(L_22);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_23;
		L_23 = TransferStateUpdater_1_get_MonitorController_mC31D1368117862E5EE09575C070A1F9DA8220FAB_inline(L_22, TransferStateUpdater_1_get_MonitorController_mC31D1368117862E5EE09575C070A1F9DA8220FAB_RuntimeMethod_var);
		CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_24 = ___cancelToken3;
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_25;
		L_25 = StorageReference_PutBytesUsingMonitorControllerAsync_m89077D5BBCA7C181D2F532E50603B76CB4A01CAC(__this, L_17, ((int32_t)(((RuntimeArray*)L_18)->max_length)), L_20, L_23, L_24, NULL);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_26 = V_0;
		Action_1_t5A920DA96228A837AC238899F06D44226FFD695E* L_27 = (Action_1_t5A920DA96228A837AC238899F06D44226FFD695E*)il2cpp_codegen_object_new(Action_1_t5A920DA96228A837AC238899F06D44226FFD695E_il2cpp_TypeInfo_var);
		NullCheck(L_27);
		Action_1__ctor_m5ED47B566E87B46747F8582766DC2BBECFEEDCFE(L_27, L_26, (intptr_t)((void*)U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_U3CU3Em__0_mCF31A904095C9FE56E1C81CD11C46846DD97DFB9_RuntimeMethod_var), NULL);
		NullCheck(L_25);
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_28;
		L_28 = Task_1_ContinueWith_mB4894C62F08429D0327CA51C2C97ACFDB0F31117(L_25, L_27, Task_1_ContinueWith_mB4894C62F08429D0327CA51C2C97ACFDB0F31117_RuntimeMethod_var);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_29 = V_0;
		NullCheck(L_29);
		TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_30 = L_29->___completionSource_1;
		NullCheck(L_30);
		Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* L_31;
		L_31 = TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_inline(L_30, TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_RuntimeMethod_var);
		return L_31;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.StorageMetadata> Firebase.Storage.StorageReference::PutStreamAsync(System.IO.Stream,Firebase.Storage.MetadataChange,System.IProgress`1<Firebase.Storage.UploadState>,System.Threading.CancellationToken,System.Uri)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* StorageReference_PutStreamAsync_m29EF0855E1C6B1D71604AEE3FE08233202D87002 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___stream0, MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___customMetadata1, RuntimeObject* ___progressHandler2, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancelToken3, Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___previousSessionUri4, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1__ctor_m825567B13BC33A1BEAC8F1DBC051611C8D2F020A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutStreamAsyncU3Ec__AnonStorey7_U3CU3Em__0_m3F4FDB470013F25B1BA92094B86F4493BC939DB6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAD7A34CA9371BFDA20BAD57EFBE01E6A9F9AE9E9);
		s_Il2CppMethodInitialized = true;
	}
	U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* V_0 = NULL;
	{
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_0 = (U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8*)il2cpp_codegen_object_new(U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPutStreamAsyncU3Ec__AnonStorey7__ctor_mD40447746C711D90686E9E41DCA8479EF64299D9(L_0, NULL);
		V_0 = L_0;
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_1 = V_0;
		Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_2 = ___stream0;
		NullCheck(L_1);
		L_1->___stream_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___stream_0), (void*)L_2);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_3 = V_0;
		MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_4 = ___customMetadata1;
		NullCheck(L_3);
		L_3->___customMetadata_1 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&L_3->___customMetadata_1), (void*)L_4);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_5 = V_0;
		RuntimeObject* L_6 = ___progressHandler2;
		NullCheck(L_5);
		L_5->___progressHandler_2 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&L_5->___progressHandler_2), (void*)L_6);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_7 = V_0;
		CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_8 = ___cancelToken3;
		NullCheck(L_7);
		L_7->___cancelToken_3 = L_8;
		Il2CppCodeGenWriteBarrier((void**)&(((&L_7->___cancelToken_3))->____source_0), (void*)NULL);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_9 = V_0;
		Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* L_10 = ___previousSessionUri4;
		NullCheck(L_9);
		L_9->___previousSessionUri_4 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&L_9->___previousSessionUri_4), (void*)L_10);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_11 = V_0;
		NullCheck(L_11);
		L_11->___U24this_6 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_11->___U24this_6), (void*)__this);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_12 = V_0;
		NullCheck(L_12);
		Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_13 = L_12->___stream_0;
		Preconditions_CheckArgument_m03D63F0BC7E9E33C06DCC1023ACC39A46BB6DA44((bool)((((int32_t)((((RuntimeObject*)(Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE*)L_13) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0)) == ((int32_t)0))? 1 : 0), _stringLiteralAD7A34CA9371BFDA20BAD57EFBE01E6A9F9AE9E9, NULL);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_14 = V_0;
		TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_15 = (TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C*)il2cpp_codegen_object_new(TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C_il2cpp_TypeInfo_var);
		NullCheck(L_15);
		TaskCompletionSource_1__ctor_m825567B13BC33A1BEAC8F1DBC051611C8D2F020A(L_15, TaskCompletionSource_1__ctor_m825567B13BC33A1BEAC8F1DBC051611C8D2F020A_RuntimeMethod_var);
		NullCheck(L_14);
		L_14->___result_5 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&L_14->___result_5), (void*)L_15);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_16 = V_0;
		ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2* L_17 = (ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2*)il2cpp_codegen_object_new(ThreadStart_t7662D98F1793EDE90192D7304D1C3C44119328A2_il2cpp_TypeInfo_var);
		NullCheck(L_17);
		ThreadStart__ctor_m35CE51F76358F20E4A0C8F2963C3AE14E5FF7E71(L_17, L_16, (intptr_t)((void*)U3CPutStreamAsyncU3Ec__AnonStorey7_U3CU3Em__0_m3F4FDB470013F25B1BA92094B86F4493BC939DB6_RuntimeMethod_var), NULL);
		Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* L_18 = (Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F*)il2cpp_codegen_object_new(Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_il2cpp_TypeInfo_var);
		NullCheck(L_18);
		Thread__ctor_m1FA23A179DF4F5B659689D6FA40DE903086212E2(L_18, L_17, NULL);
		NullCheck(L_18);
		Thread_Start_m2230799AA331CA9ACEF49D5500281D0C1A9F72FA(L_18, NULL);
		U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* L_19 = V_0;
		NullCheck(L_19);
		TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_20 = L_19->___result_5;
		NullCheck(L_20);
		Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* L_21;
		L_21 = TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_inline(L_20, TaskCompletionSource_1_get_Task_mDA6FC651AB4215B9D317759C50F6D5E8699A8EA7_RuntimeMethod_var);
		return L_21;
	}
}
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.StorageReference::GetFileUsingMonitorControllerAsync(System.String,Firebase.Storage.MonitorControllerInternal,System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* StorageReference_GetFileUsingMonitorControllerAsync_m8435FE93F53898A6634BE9A5C72DDF5AC07981BF (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, String_t* ___path0, MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* ___monitorController1, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancellationToken2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Task_1_ContinueWith_TisTask_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_m4BA28D39A34070F5C97D5C1A931180D54D24BEA8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_U3CU3Em__0_m71A87DA3F3FE42D2AFC89BBCCEB667667B5B6D70_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* V_0 = NULL;
	Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* V_1 = NULL;
	{
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* L_0 = (U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880*)il2cpp_codegen_object_new(U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11__ctor_mC0B9AC459FA83BA6C7B41E5EF499C5344A06C917(L_0, NULL);
		V_0 = L_0;
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* L_1 = V_0;
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_2 = ___monitorController1;
		NullCheck(L_1);
		L_1->___monitorController_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___monitorController_0), (void*)L_2);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_3;
		L_3 = StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline(__this, NULL);
		String_t* L_4 = ___path0;
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* L_5 = V_0;
		NullCheck(L_5);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_6 = L_5->___monitorController_0;
		NullCheck(L_3);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_7;
		L_7 = StorageReferenceInternal_GetFileUsingMonitorControllerAsync_m171F78D644A5ECADAE103408C5888F333B509115(L_3, L_4, L_6, NULL);
		V_1 = L_7;
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* L_8 = V_0;
		NullCheck(L_8);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_9 = L_8->___monitorController_0;
		CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_10 = ___cancellationToken2;
		NullCheck(L_9);
		MonitorControllerInternal_RegisterCancellationToken_m160A85989E342B389B9D5E6DA512673CBD60BFBB(L_9, L_10, NULL);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_11 = V_1;
		U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* L_12 = V_0;
		Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850* L_13 = (Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850*)il2cpp_codegen_object_new(Func_2_t23A6CA61FA10D9DF3D237FA7BF57457ECA3DE850_il2cpp_TypeInfo_var);
		NullCheck(L_13);
		Func_2__ctor_m83CCC3B6AE58FC6645903BCB880F07B48ADD6C6E(L_13, L_12, (intptr_t)((void*)U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_U3CU3Em__0_m71A87DA3F3FE42D2AFC89BBCCEB667667B5B6D70_RuntimeMethod_var), NULL);
		NullCheck(L_11);
		Task_1_tBCE09C39754CDF6538E3A55CE44AC2C1D2C4B06E* L_14;
		L_14 = Task_1_ContinueWith_TisTask_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_m4BA28D39A34070F5C97D5C1A931180D54D24BEA8(L_11, L_13, Task_1_ContinueWith_TisTask_1_t1640FA195724830135E3C6FC16DBCDC579F3876F_m4BA28D39A34070F5C97D5C1A931180D54D24BEA8_RuntimeMethod_var);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_15;
		L_15 = TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2(L_14, TaskExtensions_Unwrap_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_mE29CF01C4A0EAE049798B63FB2010AF8A3327EB2_RuntimeMethod_var);
		return L_15;
	}
}
// System.Threading.Tasks.Task Firebase.Storage.StorageReference::GetFileAsync(System.String,System.IProgress`1<Firebase.Storage.DownloadState>,System.Threading.CancellationToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* StorageReference_GetFileAsync_m2497F6F2F3507FFC1CA44C2C3EFFFDED84149E1F (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, String_t* ___destinationFilePath0, RuntimeObject* ___progressHandler1, CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___cancelToken2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReference_U3CGetFileAsyncU3Em__0_m0252404EAFBF6795BA275CF1A664E35FD08BBD3F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Task_1_ContinueWith_TisTask_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_m77C3DE927D4C33E8B336D6F71C4FB4045F8EFDF0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1__ctor_mB222D4818606C4866C4EAD69F194F35F631C8B5D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1_get_MonitorController_m10E4FC511CC9A0E1D23A0F5A657FE62A2D670376_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral7D58B1B7D9243B2296D203867F6B3C02725C2612);
		s_Il2CppMethodInitialized = true;
	}
	DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* V_0 = NULL;
	TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C* V_1 = NULL;
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0;
		L_0 = StorageReference_get_Logger_m65B058F84D93470E90DD8454FCD759E5E4D53ABE_inline(__this, NULL);
		String_t* L_1 = ___destinationFilePath0;
		String_t* L_2;
		L_2 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral7D58B1B7D9243B2296D203867F6B3C02725C2612, L_1, NULL);
		NullCheck(L_0);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_0, 1, L_2, NULL);
		DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* L_3 = (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7*)il2cpp_codegen_object_new(DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		DownloadState__ctor_mC6F6CA27F5D22956D424D6D7C7F96E7EDF6BF16A(L_3, __this, ((int64_t)(-1)), NULL);
		V_0 = L_3;
		RuntimeObject* L_4 = ___progressHandler1;
		DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* L_5 = V_0;
		DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* L_6 = V_0;
		NullCheck(L_6);
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_7;
		L_7 = DownloadState_get_State_m133D3FEAC8F841EFF72483432430574070148DE0_inline(L_6, NULL);
		TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C* L_8 = (TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C*)il2cpp_codegen_object_new(TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		TransferStateUpdater_1__ctor_mB222D4818606C4866C4EAD69F194F35F631C8B5D(L_8, __this, L_4, L_5, L_7, TransferStateUpdater_1__ctor_mB222D4818606C4866C4EAD69F194F35F631C8B5D_RuntimeMethod_var);
		V_1 = L_8;
		String_t* L_9 = ___destinationFilePath0;
		TransferStateUpdater_1_tC74B2CDC85B8D3CC1BAADF7A89D940B10D90EB3C* L_10 = V_1;
		NullCheck(L_10);
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_11;
		L_11 = TransferStateUpdater_1_get_MonitorController_m10E4FC511CC9A0E1D23A0F5A657FE62A2D670376_inline(L_10, TransferStateUpdater_1_get_MonitorController_m10E4FC511CC9A0E1D23A0F5A657FE62A2D670376_RuntimeMethod_var);
		CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_12 = ___cancelToken2;
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_13;
		L_13 = StorageReference_GetFileUsingMonitorControllerAsync_m8435FE93F53898A6634BE9A5C72DDF5AC07981BF(__this, L_9, L_11, L_12, NULL);
		Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346* L_14 = (Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346*)il2cpp_codegen_object_new(Func_2_t538CF676A9BE88797CDD7B4AD18893DBA2235346_il2cpp_TypeInfo_var);
		NullCheck(L_14);
		Func_2__ctor_m54AFBAB52FA406908B3D851CAAA780AE181E699C(L_14, __this, (intptr_t)((void*)StorageReference_U3CGetFileAsyncU3Em__0_m0252404EAFBF6795BA275CF1A664E35FD08BBD3F_RuntimeMethod_var), NULL);
		NullCheck(L_13);
		Task_1_t65B0CFA55427D8F65292A36D9BE1B7C5D949EE11* L_15;
		L_15 = Task_1_ContinueWith_TisTask_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_m77C3DE927D4C33E8B336D6F71C4FB4045F8EFDF0(L_13, L_14, Task_1_ContinueWith_TisTask_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572_m77C3DE927D4C33E8B336D6F71C4FB4045F8EFDF0_RuntimeMethod_var);
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_16;
		L_16 = TaskExtensions_Unwrap_mF4379F9C79D738DF55823BACB771823E94E4B68D(L_15, NULL);
		return L_16;
	}
}
// System.String Firebase.Storage.StorageReference::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageReference_ToString_m09E63E06152F8351F89268C6DE0A35A5F4C8B0B3 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral465D8053A968C034065EEA4680E5BA0DA4E093BA);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0;
		L_0 = StorageReference_get_Bucket_m17BFF3774E2064931D6673E7FBB05299611BDB22(__this, NULL);
		String_t* L_1;
		L_1 = StorageReference_get_Path_m23006656BF5776DAC29630E641369A740F333C27(__this, NULL);
		String_t* L_2;
		L_2 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral465D8053A968C034065EEA4680E5BA0DA4E093BA, L_0, L_1, NULL);
		return L_2;
	}
}
// System.Boolean Firebase.Storage.StorageReference::Equals(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StorageReference_Equals_m12EC7D8FA3D1E7CBEA6AE21486AF60A7D733D779 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, RuntimeObject* ___other0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___other0;
		if (((StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*)IsInstSealed((RuntimeObject*)L_0, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var)))
		{
			goto IL_000d;
		}
	}
	{
		return (bool)0;
	}

IL_000d:
	{
		RuntimeObject* L_1 = ___other0;
		V_0 = ((StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*)CastclassSealed((RuntimeObject*)L_1, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var));
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_2 = V_0;
		NullCheck(L_2);
		String_t* L_3;
		L_3 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_2);
		String_t* L_4;
		L_4 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		NullCheck(L_3);
		bool L_5;
		L_5 = String_Equals_mCD5F35DEDCAFE51ACD4E033726FC2EF8DF7E9B4D(L_3, L_4, NULL);
		return L_5;
	}
}
// System.Int32 Firebase.Storage.StorageReference::GetHashCode()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t StorageReference_GetHashCode_mD11BCEA0CB329C7FB4165BDBF6F9321992C1D25F (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, __this);
		NullCheck(L_0);
		int32_t L_1;
		L_1 = VirtualFuncInvoker0< int32_t >::Invoke(2 /* System.Int32 System.Object::GetHashCode() */, L_0);
		return L_1;
	}
}
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.StorageReference::get_Internal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = __this->___U3CInternalU3Ek__BackingField_2;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageReference::set_Internal(Firebase.Storage.StorageReferenceInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageReference_set_Internal_m402EC4C5726D40B65F6AC62A605948E4FCBF72A2 (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___value0, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = ___value0;
		__this->___U3CInternalU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CInternalU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
// System.Threading.Tasks.Task Firebase.Storage.StorageReference::<GetFileAsync>m__0(System.Threading.Tasks.Task`1<System.Int64>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* StorageReference_U3CGetFileAsyncU3Em__0_m0252404EAFBF6795BA275CF1A664E35FD08BBD3F (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* ___task0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC9DCFC528670F3B0FE888EC1955F7E06E38D0F57);
		s_Il2CppMethodInitialized = true;
	}
	{
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_0 = ___task0;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_1;
		L_1 = StorageReference_get_Logger_m65B058F84D93470E90DD8454FCD759E5E4D53ABE_inline(__this, NULL);
		TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* L_2 = (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25*)il2cpp_codegen_object_new(TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		TaskCompletionStatus__ctor_m7D45E6CCAF8D0EF3FEA456728EE59F33EE03B849(L_2, L_0, _stringLiteralC9DCFC528670F3B0FE888EC1955F7E06E38D0F57, L_1, NULL);
		NullCheck(L_2);
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_3;
		L_3 = TaskCompletionStatus_ToTask_m7326A42C9A720B90F3653CEDAC85922F034855CA(L_2, NULL);
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::.ctor(System.Threading.Tasks.Task,System.String,Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionStatus__ctor_m7D45E6CCAF8D0EF3FEA456728EE59F33EE03B849 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___task0, String_t* ___operationDescription1, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___logger2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral3EEAB15902D7B9E5B95F0F17AA9E004D9C742836);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral86149811E84E20CCC982587E52B8CF7A38EF9589);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9F801AE6E6E2D908D38CEB0291DD9138A0955C1F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA709CBC3188708C18877C22E6AF1D6538EB08EAD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFE45832FA8619B51BADFA5FA6E889D63BD0649CB);
		s_Il2CppMethodInitialized = true;
	}
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* V_0 = NULL;
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* G_B7_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_0 = ___task0;
		NullCheck(L_0);
		bool L_1;
		L_1 = Task_get_IsCompleted_m942D6D536545EF059089398B19435591561BB831(L_0, NULL);
		if (!L_1)
		{
			goto IL_0041;
		}
	}
	{
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_2 = ___task0;
		NullCheck(L_2);
		bool L_3;
		L_3 = Task_get_IsFaulted_mC0AD3EA4EAF3B47C1F5FE9624541F0A00B9426D9(L_2, NULL);
		if (L_3)
		{
			goto IL_0041;
		}
	}
	{
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_4 = ___task0;
		NullCheck(L_4);
		bool L_5;
		L_5 = Task_get_IsCanceled_m96A8D3F85158A9CB3AEA50A00A55BE4E0F0E21FA(L_4, NULL);
		if (L_5)
		{
			goto IL_0041;
		}
	}
	{
		TaskCompletionStatus_set_IsSuccessful_m6745734841831C728391AD0884789B32AFD46BE5_inline(__this, (bool)1, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_6 = ___logger2;
		String_t* L_7 = ___operationDescription1;
		String_t* L_8;
		L_8 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral9F801AE6E6E2D908D38CEB0291DD9138A0955C1F, L_7, NULL);
		NullCheck(L_6);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_6, 1, L_8, NULL);
		return;
	}

IL_0041:
	{
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_9 = ___task0;
		NullCheck(L_9);
		bool L_10;
		L_10 = Task_get_IsFaulted_mC0AD3EA4EAF3B47C1F5FE9624541F0A00B9426D9(L_9, NULL);
		if (!L_10)
		{
			goto IL_005c;
		}
	}
	{
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_11 = ___task0;
		NullCheck(L_11);
		AggregateException_t51B6205846DFB356B94452702201DD239D44422F* L_12;
		L_12 = Task_get_Exception_m11317CABA220E351C84B3E94B8A98F1565F42B45(L_11, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_13;
		L_13 = StorageException_CreateFromException_mF4F4775B52295C5AA2BCA4B301FD47B8C114934B(L_12, NULL);
		G_B7_0 = L_13;
		goto IL_005d;
	}

IL_005c:
	{
		G_B7_0 = ((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F*)(NULL));
	}

IL_005d:
	{
		V_0 = G_B7_0;
		Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* L_14 = ___task0;
		NullCheck(L_14);
		bool L_15;
		L_15 = Task_get_IsCanceled_m96A8D3F85158A9CB3AEA50A00A55BE4E0F0E21FA(L_14, NULL);
		if (L_15)
		{
			goto IL_007f;
		}
	}
	{
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_16 = V_0;
		if (!L_16)
		{
			goto IL_0099;
		}
	}
	{
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_17 = V_0;
		NullCheck(L_17);
		int32_t L_18;
		L_18 = StorageException_get_ErrorCode_m367DAF20516775D0457A43901E20C3F07E923844_inline(L_17, NULL);
		if ((!(((uint32_t)L_18) == ((uint32_t)((int32_t)-13040)))))
		{
			goto IL_0099;
		}
	}

IL_007f:
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_19 = ___logger2;
		String_t* L_20 = ___operationDescription1;
		String_t* L_21;
		L_21 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral3EEAB15902D7B9E5B95F0F17AA9E004D9C742836, L_20, NULL);
		NullCheck(L_19);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_19, 1, L_21, NULL);
		TaskCompletionStatus_set_IsCanceled_m4CD7735AB8B5CB74137EF0C026F854F4FCF22320_inline(__this, (bool)1, NULL);
		return;
	}

IL_0099:
	{
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_22 = V_0;
		TaskCompletionStatus_set_Exception_mC2F34AFE1565AE4297EB84CC650E22FC05ECB7E4_inline(__this, L_22, NULL);
		Exception_t* L_23;
		L_23 = TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323_inline(__this, NULL);
		if (!L_23)
		{
			goto IL_00c9;
		}
	}
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_24 = ___logger2;
		String_t* L_25 = ___operationDescription1;
		Exception_t* L_26;
		L_26 = TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323_inline(__this, NULL);
		NullCheck(L_26);
		String_t* L_27;
		L_27 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_26);
		String_t* L_28;
		L_28 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral86149811E84E20CCC982587E52B8CF7A38EF9589, L_25, L_27, NULL);
		NullCheck(L_24);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_24, 1, L_28, NULL);
		return;
	}

IL_00c9:
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_29 = ___logger2;
		String_t* L_30 = ___operationDescription1;
		String_t* L_31;
		L_31 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteralA709CBC3188708C18877C22E6AF1D6538EB08EAD, L_30, NULL);
		NullCheck(L_29);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_29, 1, L_31, NULL);
		String_t* L_32 = ___operationDescription1;
		String_t* L_33;
		L_33 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteralFE45832FA8619B51BADFA5FA6E889D63BD0649CB, L_32, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_34 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		NullCheck(L_34);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_34, L_33, NULL);
		TaskCompletionStatus_set_Exception_mC2F34AFE1565AE4297EB84CC650E22FC05ECB7E4_inline(__this, L_34, NULL);
		return;
	}
}
// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::get_IsSuccessful()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsSuccessful_mB45EF6750B3ECD983FFB129274225970484A4041 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___U3CIsSuccessfulU3Ek__BackingField_0;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_IsSuccessful(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsSuccessful_m6745734841831C728391AD0884789B32AFD46BE5 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___value0;
		__this->___U3CIsSuccessfulU3Ek__BackingField_0 = L_0;
		return;
	}
}
// System.Boolean Firebase.Storage.StorageReference/TaskCompletionStatus::get_IsCanceled()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsCanceled_mF0AEC4C6D2371F500E7EC8C574FD8C5E92E92F5C (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___U3CIsCanceledU3Ek__BackingField_1;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_IsCanceled(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsCanceled_m4CD7735AB8B5CB74137EF0C026F854F4FCF22320 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___value0;
		__this->___U3CIsCanceledU3Ek__BackingField_1 = L_0;
		return;
	}
}
// System.Exception Firebase.Storage.StorageReference/TaskCompletionStatus::get_Exception()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		Exception_t* L_0 = __this->___U3CExceptionU3Ek__BackingField_2;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageReference/TaskCompletionStatus::set_Exception(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_Exception_mC2F34AFE1565AE4297EB84CC650E22FC05ECB7E4 (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, Exception_t* ___value0, const RuntimeMethod* method) 
{
	{
		Exception_t* L_0 = ___value0;
		__this->___U3CExceptionU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CExceptionU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
// System.Threading.Tasks.Task Firebase.Storage.StorageReference/TaskCompletionStatus::ToTask()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* TaskCompletionStatus_ToTask_m7326A42C9A720B90F3653CEDAC85922F034855CA (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* V_0 = NULL;
	{
		TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* L_0 = (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14*)il2cpp_codegen_object_new(TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646(L_0, TaskCompletionSource_1__ctor_mBAB8D6EFEAD1AA6482D19D7CE639528BE66AF646_RuntimeMethod_var);
		V_0 = L_0;
		bool L_1;
		L_1 = TaskCompletionStatus_get_IsSuccessful_mB45EF6750B3ECD983FFB129274225970484A4041_inline(__this, NULL);
		if (!L_1)
		{
			goto IL_001d;
		}
	}
	{
		TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* L_2 = V_0;
		NullCheck(L_2);
		TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448(L_2, (bool)1, TaskCompletionSource_1_SetResult_mA4C94A8605B8E4A2646C0C2B08A3D373E1174448_RuntimeMethod_var);
		goto IL_003f;
	}

IL_001d:
	{
		bool L_3;
		L_3 = TaskCompletionStatus_get_IsCanceled_mF0AEC4C6D2371F500E7EC8C574FD8C5E92E92F5C_inline(__this, NULL);
		if (!L_3)
		{
			goto IL_0033;
		}
	}
	{
		TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* L_4 = V_0;
		NullCheck(L_4);
		TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9(L_4, TaskCompletionSource_1_SetCanceled_m2AE0BE5D28A984B7E8945A3F6A7667AAD25237E9_RuntimeMethod_var);
		goto IL_003f;
	}

IL_0033:
	{
		TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* L_5 = V_0;
		Exception_t* L_6;
		L_6 = TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323_inline(__this, NULL);
		NullCheck(L_5);
		TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4(L_5, L_6, TaskCompletionSource_1_SetException_m0DE68CD123975A4FE4C64B8A538E832658FA96F4_RuntimeMethod_var);
	}

IL_003f:
	{
		TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* L_7 = V_0;
		NullCheck(L_7);
		Task_1_t824317F4B958F7512E8F7300511752937A6C6043* L_8;
		L_8 = TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_inline(L_7, TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_RuntimeMethod_var);
		return L_8;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0__ctor_m73976AE4011C82C851C3016E3B3E35507E0A29E4 (U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal> Firebase.Storage.StorageReference/<PutBytesUsingMonitorControllerAsync>c__AnonStorey0::<>m__0(System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_U3CU3Em__0_m83084DADDF8B6355A870CE8ACACF74CF3EC4D0AE (U3CPutBytesUsingMonitorControllerAsyncU3Ec__AnonStorey0_t7DED47777AC4F89EFB0D7AEA481D1C16C4FF6295* __this, Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ___completedTask0, const RuntimeMethod* method) 
{
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = __this->___monitorController_0;
		NullCheck(L_0);
		VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.MonitorControllerInternal::Dispose() */, L_0);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_1 = __this->___metadata_1;
		if (!L_1)
		{
			goto IL_0021;
		}
	}
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_2 = __this->___metadata_1;
		NullCheck(L_2);
		VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.MetadataInternal::Dispose() */, L_2);
	}

IL_0021:
	{
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_3 = ___completedTask0;
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1__ctor_mAB11E644ED608DED1C16F1794C939DD84A296582 (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1::<>m__0(System.Threading.Tasks.Task`1<Firebase.Storage.MetadataInternal>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_U3CU3Em__0_mCF31A904095C9FE56E1C81CD11C46846DD97DFB9 (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* __this, Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* ___task0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReference_CompleteTask_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_TisStorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_m228FD03BC6175FA84AC8E72157CD0B5E4D6537DE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_U3CU3Em__0_m759F669A6985D4DABC2CDFEBFE51DA830CA45FDC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral23D374B805E7C318DEBA3F3DF4C1304D85FADD6C);
		s_Il2CppMethodInitialized = true;
	}
	U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* V_0 = NULL;
	{
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* L_0 = (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B*)il2cpp_codegen_object_new(U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2__ctor_mD6C7B1FFCC31DF1151AF38254F1AFBB12D67356A(L_0, NULL);
		V_0 = L_0;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* L_1 = V_0;
		NullCheck(L_1);
		L_1->___U3CU3Ef__refU241_1 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3Ef__refU241_1), (void*)__this);
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* L_2 = V_0;
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_3 = ___task0;
		NullCheck(L_2);
		L_2->___task_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_2->___task_0), (void*)L_3);
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* L_4 = (&__this->___bytesHandle_0);
		GCHandle_Free_m1320A260E487EB1EA6D95F9E54BFFCB5A4EF83A3(L_4, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_5 = __this->___U24this_3;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* L_6 = V_0;
		NullCheck(L_6);
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_7 = L_6->___task_0;
		TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_8 = __this->___completionSource_1;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* L_9 = V_0;
		Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3* L_10 = (Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3*)il2cpp_codegen_object_new(Func_1_t4D60545069EA383FB007FB91C5378D3A6DE838B3_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		Func_1__ctor_mC710A69EA1863A41CA5ADE419355DD8771CACD38(L_10, L_9, (intptr_t)((void*)U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_U3CU3Em__0_m759F669A6985D4DABC2CDFEBFE51DA830CA45FDC_RuntimeMethod_var), NULL);
		NullCheck(L_5);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_11;
		L_11 = StorageReference_CompleteTask_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_TisStorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_m228FD03BC6175FA84AC8E72157CD0B5E4D6537DE(L_5, L_7, L_8, L_10, _stringLiteral23D374B805E7C318DEBA3F3DF4C1304D85FADD6C, (bool)1, StorageReference_CompleteTask_TisMetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05_TisStorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_m228FD03BC6175FA84AC8E72157CD0B5E4D6537DE_RuntimeMethod_var);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2__ctor_mD6C7B1FFCC31DF1151AF38254F1AFBB12D67356A (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// Firebase.Storage.StorageMetadata Firebase.Storage.StorageReference/<PutBytesUsingCompletionSourceAsync>c__AnonStorey1/<PutBytesUsingCompletionSourceAsync>c__AnonStorey2::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_U3CU3Em__0_m759F669A6985D4DABC2CDFEBFE51DA830CA45FDC (U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey2_t137A9FBCFEDEBE19A91F69FBA4A55BC0066DBC5B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Task_1_get_Result_m0B009C5599E687B8870BB701091BA01657F8D5C6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferStateUpdater_1_SetMetadata_mEA903EBB2640BA952787F1973390EB8B6F4D6CE6_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* V_0 = NULL;
	{
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_0 = __this->___U3CU3Ef__refU241_1;
		NullCheck(L_0);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_1 = L_0->___U24this_3;
		Task_1_t6A9F3C4B01CA44761AF634D613512995E5FEB62C* L_2 = __this->___task_0;
		NullCheck(L_2);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_3;
		L_3 = Task_1_get_Result_m0B009C5599E687B8870BB701091BA01657F8D5C6(L_2, Task_1_get_Result_m0B009C5599E687B8870BB701091BA01657F8D5C6_RuntimeMethod_var);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_4 = (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099*)il2cpp_codegen_object_new(StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		StorageMetadata__ctor_m7AF336FB4C5310097EBAFA40F5B332C701328112(L_4, L_1, L_3, NULL);
		V_0 = L_4;
		U3CPutBytesUsingCompletionSourceAsyncU3Ec__AnonStorey1_tDADA645BD4E554C42AC337F1BC143EE17B062A31* L_5 = __this->___U3CU3Ef__refU241_1;
		NullCheck(L_5);
		TransferStateUpdater_1_tC6E15404A646A515A08E9CCF7C652342B398DB78* L_6 = L_5->___transferStateUpdater_2;
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_7 = V_0;
		NullCheck(L_6);
		TransferStateUpdater_1_SetMetadata_mEA903EBB2640BA952787F1973390EB8B6F4D6CE6(L_6, L_7, TransferStateUpdater_1_SetMetadata_mEA903EBB2640BA952787F1973390EB8B6F4D6CE6_RuntimeMethod_var);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_8 = V_0;
		return L_8;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutStreamAsyncU3Ec__AnonStorey7__ctor_mD40447746C711D90686E9E41DCA8479EF64299D9 (U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageReference/<PutStreamAsync>c__AnonStorey7::<>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPutStreamAsyncU3Ec__AnonStorey7_U3CU3Em__0_m3F4FDB470013F25B1BA92094B86F4493BC939DB6 (U3CPutStreamAsyncU3Ec__AnonStorey7_t1D24D7C42B0EDFA55953985A59C9853736128BD8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_0 = NULL;
	MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* V_1 = NULL;
	int32_t V_2 = 0;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)((int32_t)512));
		V_0 = L_0;
		MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* L_1 = (MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2*)il2cpp_codegen_object_new(MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		MemoryStream__ctor_m8F3BAE0B48E65BAA13C52FB020E502B3EA22CA6B(L_1, NULL);
		V_1 = L_1;
	}

IL_0011:
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0071:
			{// begin finally (depth: 1)
				{
					MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* L_2 = V_1;
					if (!L_2)
					{
						goto IL_007d;
					}
				}
				{
					MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* L_3 = V_1;
					NullCheck(L_3);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_3);
				}

IL_007d:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)

IL_0011_1:
			{
				Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_4 = __this->___stream_0;
				ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = V_0;
				ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = V_0;
				NullCheck(L_6);
				NullCheck(L_4);
				int32_t L_7;
				L_7 = VirtualFuncInvoker3< int32_t, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t, int32_t >::Invoke(33 /* System.Int32 System.IO.Stream::Read(System.Byte[],System.Int32,System.Int32) */, L_4, L_5, 0, ((int32_t)(((RuntimeArray*)L_6)->max_length)));
				V_2 = L_7;
				int32_t L_8 = V_2;
				if ((((int32_t)L_8) > ((int32_t)0)))
				{
					goto IL_002e_1;
				}
			}
			{
				goto IL_003c_1;
			}

IL_002e_1:
			{
				MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* L_9 = V_1;
				ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = V_0;
				int32_t L_11 = V_2;
				NullCheck(L_9);
				VirtualActionInvoker3< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t, int32_t >::Invoke(36 /* System.Void System.IO.Stream::Write(System.Byte[],System.Int32,System.Int32) */, L_9, L_10, 0, L_11);
				goto IL_0011_1;
			}

IL_003c_1:
			{
				StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_12 = __this->___U24this_6;
				MemoryStream_tAAED1B42172E3390584E4194308AB878E786AAC2* L_13 = V_1;
				NullCheck(L_13);
				ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_14;
				L_14 = VirtualFuncInvoker0< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* >::Invoke(42 /* System.Byte[] System.IO.MemoryStream::ToArray() */, L_13);
				MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_15 = __this->___customMetadata_1;
				RuntimeObject* L_16 = __this->___progressHandler_2;
				CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED L_17 = __this->___cancelToken_3;
				Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* L_18 = __this->___previousSessionUri_4;
				TaskCompletionSource_1_t0D7C67B39AA836C0316B7239E03B42E6B701B85C* L_19 = __this->___result_5;
				NullCheck(L_12);
				Task_1_tF88E32FB2529207D8CADA86C56C89C07E68D6B26* L_20;
				L_20 = StorageReference_PutBytesUsingCompletionSourceAsync_mB241C36D75DA8B0886733C224DA7BF3B1C648638(L_12, L_14, L_15, L_16, L_17, L_18, L_19, NULL);
				goto IL_007e;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_007e:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11__ctor_mC0B9AC459FA83BA6C7B41E5EF499C5344A06C917 (U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Threading.Tasks.Task`1<System.Int64> Firebase.Storage.StorageReference/<GetFileUsingMonitorControllerAsync>c__AnonStorey11::<>m__0(System.Threading.Tasks.Task`1<System.Int64>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_U3CU3Em__0_m71A87DA3F3FE42D2AFC89BBCCEB667667B5B6D70 (U3CGetFileUsingMonitorControllerAsyncU3Ec__AnonStorey11_tA6DD9EF51D5F6D2AC6D25D5F8293FE7FF1997880* __this, Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* ___completedTask0, const RuntimeMethod* method) 
{
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = __this->___monitorController_0;
		NullCheck(L_0);
		VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.MonitorControllerInternal::Dispose() */, L_0);
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_1 = ___completedTask0;
		return L_1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageException::.ctor(System.Int32,System.Int32,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageException__ctor_m1C50CA3E9AB10B78C3EA30236C8A31A03DD5BD48 (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___errorCode0, int32_t ___httpResultCode1, String_t* ___errorMessage2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* G_B2_0 = NULL;
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* G_B1_0 = NULL;
	String_t* G_B3_0 = NULL;
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* G_B3_1 = NULL;
	{
		String_t* L_0 = ___errorMessage2;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		G_B1_0 = __this;
		if (!L_1)
		{
			G_B2_0 = __this;
			goto IL_0017;
		}
	}
	{
		int32_t L_2 = ___errorCode0;
		il2cpp_codegen_runtime_class_init_inline(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		String_t* L_3;
		L_3 = StorageException_GetErrorMessageForCode_mC71355BE307007C13C4D25FECC4130BDAC90E5E8(L_2, NULL);
		G_B3_0 = L_3;
		G_B3_1 = G_B1_0;
		goto IL_0018;
	}

IL_0017:
	{
		String_t* L_4 = ___errorMessage2;
		G_B3_0 = L_4;
		G_B3_1 = G_B2_0;
	}

IL_0018:
	{
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(G_B3_1, G_B3_0, NULL);
		int32_t L_5 = ___errorCode0;
		StorageException_set_ErrorCode_m6252AC128D59813BFE4A3D32CB7B8B58C0B8065B_inline(__this, L_5, NULL);
		int32_t L_6 = ___httpResultCode1;
		StorageException_set_HttpResultCode_mE727F5DB24D69C862ADE21D0F3B6323FD90FF427_inline(__this, L_6, NULL);
		return;
	}
}
// Firebase.Storage.StorageException Firebase.Storage.StorageException::CreateFromException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* StorageException_CreateFromException_mF4F4775B52295C5AA2BCA4B301FD47B8C114934B (Exception_t* ___exception0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AggregateException_t51B6205846DFB356B94452702201DD239D44422F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_mA088B4CFFD451B08E7B6B8D2C141F2A6E0AEC112_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_1_tF15715088C2FF1D64704AE886A3A152AFCECCC36_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlyCollection_1_GetEnumerator_m7B522F5E33A2823F23DAD24EE1819E5278D111FC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Tuple_2_get_Item1_m97018C5C2790AA6E79FC11C65A40B7A1D053F918_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Tuple_2_get_Item2_m5C4E64240B7FB011D4913516B3D7FA705794D9C2_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* V_0 = NULL;
	AggregateException_t51B6205846DFB356B94452702201DD239D44422F* V_1 = NULL;
	FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* V_2 = NULL;
	String_t* V_3 = NULL;
	Exception_t* V_4 = NULL;
	RuntimeObject* V_5 = NULL;
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* V_6 = NULL;
	StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* V_7 = NULL;
	int32_t V_8 = 0;
	{
		Exception_t* L_0 = ___exception0;
		V_1 = ((AggregateException_t51B6205846DFB356B94452702201DD239D44422F*)CastclassClass((RuntimeObject*)L_0, AggregateException_t51B6205846DFB356B94452702201DD239D44422F_il2cpp_TypeInfo_var));
		V_2 = (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)NULL;
		V_3 = (String_t*)NULL;
		AggregateException_t51B6205846DFB356B94452702201DD239D44422F* L_1 = V_1;
		NullCheck(L_1);
		ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* L_2;
		L_2 = AggregateException_get_InnerExceptions_m3044DE61416F827389F2975C67AC1AD89EA050A5_inline(L_1, NULL);
		NullCheck(L_2);
		RuntimeObject* L_3;
		L_3 = ReadOnlyCollection_1_GetEnumerator_m7B522F5E33A2823F23DAD24EE1819E5278D111FC(L_2, ReadOnlyCollection_1_GetEnumerator_m7B522F5E33A2823F23DAD24EE1819E5278D111FC_RuntimeMethod_var);
		V_5 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0063:
			{// begin finally (depth: 1)
				{
					RuntimeObject* L_4 = V_5;
					if (!L_4)
					{
						goto IL_0071;
					}
				}
				{
					RuntimeObject* L_5 = V_5;
					NullCheck(L_5);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_5);
				}

IL_0071:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				goto IL_0052_1;
			}

IL_001d_1:
			{
				RuntimeObject* L_6 = V_5;
				NullCheck(L_6);
				Exception_t* L_7;
				L_7 = InterfaceFuncInvoker0< Exception_t* >::Invoke(0 /* T System.Collections.Generic.IEnumerator`1<System.Exception>::get_Current() */, IEnumerator_1_tF15715088C2FF1D64704AE886A3A152AFCECCC36_il2cpp_TypeInfo_var, L_6);
				V_4 = L_7;
				Exception_t* L_8 = V_4;
				V_6 = ((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F*)IsInstSealed((RuntimeObject*)L_8, StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var));
				Exception_t* L_9 = V_4;
				V_2 = ((FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED*)IsInstSealed((RuntimeObject*)L_9, FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED_il2cpp_TypeInfo_var));
				StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_10 = V_6;
				if (!L_10)
				{
					goto IL_0047_1;
				}
			}
			{
				StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_11 = V_6;
				V_7 = L_11;
				goto IL_00c5;
			}

IL_0047_1:
			{
				FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_12 = V_2;
				if (!L_12)
				{
					goto IL_0052_1;
				}
			}
			{
				goto IL_005e_1;
			}

IL_0052_1:
			{
				RuntimeObject* L_13 = V_5;
				NullCheck(L_13);
				bool L_14;
				L_14 = InterfaceFuncInvoker0< bool >::Invoke(0 /* System.Boolean System.Collections.IEnumerator::MoveNext() */, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_13);
				if (L_14)
				{
					goto IL_001d_1;
				}
			}

IL_005e_1:
			{
				goto IL_0072;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0072:
	{
		FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_15 = V_2;
		if (L_15)
		{
			goto IL_008a;
		}
	}
	{
		Exception_t* L_16 = ___exception0;
		NullCheck(L_16);
		String_t* L_17;
		L_17 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_16);
		V_3 = L_17;
		il2cpp_codegen_runtime_class_init_inline(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_18 = ((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___unknownError_19;
		V_0 = L_18;
		goto IL_00ae;
	}

IL_008a:
	{
		FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_19 = V_2;
		NullCheck(L_19);
		String_t* L_20;
		L_20 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_19);
		V_3 = L_20;
		il2cpp_codegen_runtime_class_init_inline(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_21 = ((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___errorToStorageErrorAndHttpStatusCode_18;
		FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* L_22 = V_2;
		NullCheck(L_22);
		int32_t L_23;
		L_23 = FirebaseException_get_ErrorCode_mE665B1ADB8DD846C3C604DD72F25C1B476EB3A66_inline(L_22, NULL);
		NullCheck(L_21);
		bool L_24;
		L_24 = Dictionary_2_TryGetValue_mA088B4CFFD451B08E7B6B8D2C141F2A6E0AEC112(L_21, L_23, (&V_0), Dictionary_2_TryGetValue_mA088B4CFFD451B08E7B6B8D2C141F2A6E0AEC112_RuntimeMethod_var);
		if (L_24)
		{
			goto IL_00ae;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_25 = ((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___unknownError_19;
		V_0 = L_25;
	}

IL_00ae:
	{
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_26 = V_0;
		NullCheck(L_26);
		int32_t L_27;
		L_27 = Tuple_2_get_Item2_m5C4E64240B7FB011D4913516B3D7FA705794D9C2_inline(L_26, Tuple_2_get_Item2_m5C4E64240B7FB011D4913516B3D7FA705794D9C2_RuntimeMethod_var);
		V_8 = L_27;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_28 = V_0;
		NullCheck(L_28);
		int32_t L_29;
		L_29 = Tuple_2_get_Item1_m97018C5C2790AA6E79FC11C65A40B7A1D053F918_inline(L_28, Tuple_2_get_Item1_m97018C5C2790AA6E79FC11C65A40B7A1D053F918_RuntimeMethod_var);
		int32_t L_30 = V_8;
		String_t* L_31 = V_3;
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_32 = (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F*)il2cpp_codegen_object_new(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		NullCheck(L_32);
		StorageException__ctor_m1C50CA3E9AB10B78C3EA30236C8A31A03DD5BD48(L_32, L_29, L_30, L_31, NULL);
		return L_32;
	}

IL_00c5:
	{
		StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* L_33 = V_7;
		return L_33;
	}
}
// System.Int32 Firebase.Storage.StorageException::get_ErrorCode()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t StorageException_get_ErrorCode_m367DAF20516775D0457A43901E20C3F07E923844 (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CErrorCodeU3Ek__BackingField_20;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageException::set_ErrorCode(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageException_set_ErrorCode_m6252AC128D59813BFE4A3D32CB7B8B58C0B8065B (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CErrorCodeU3Ek__BackingField_20 = L_0;
		return;
	}
}
// System.Void Firebase.Storage.StorageException::set_HttpResultCode(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageException_set_HttpResultCode_mE727F5DB24D69C862ADE21D0F3B6323FD90FF427 (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CHttpResultCodeU3Ek__BackingField_21 = L_0;
		return;
	}
}
// System.String Firebase.Storage.StorageException::GetErrorMessageForCode(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageException_GetErrorMessageForCode_mC71355BE307007C13C4D25FECC4130BDAC90E5E8 (int32_t ___errorCode0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral14EACC5384CECC75A8982A1F46DE55705CB54DFD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral21ACA7A9F2007E52DEC2066F7037F9F7456B3B91);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral3D736BA169A8DC89DC353AD0EAA96FE683CA1B2D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral407476E0245E9411EC476740A1368498AC28A67F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral48D4D8ED8E68AFC8225395CC9DDC336D97D83573);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral51269C898D1575314B2DB88966C1E86552B6863A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9BBCAE8C0C6F0957BF6DE7D5A947F5C084B3F4A7);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9FE7C8888EB04B126D755228521F465454FD6B21);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB121E7338C61F36A1C41A66ACE3BC040CD083E7D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE452FBB4FDE6913F8CF541DF8BB1626D735FD33E);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___errorCode0;
		switch (((int32_t)il2cpp_codegen_add(L_0, ((int32_t)13013))))
		{
			case 0:
			{
				goto IL_007b;
			}
			case 1:
			{
				goto IL_0075;
			}
			case 2:
			{
				goto IL_006f;
			}
			case 3:
			{
				goto IL_0069;
			}
		}
	}
	{
		int32_t L_1 = ___errorCode0;
		if ((((int32_t)L_1) == ((int32_t)((int32_t)-13031))))
		{
			goto IL_0093;
		}
	}
	{
		int32_t L_2 = ___errorCode0;
		if ((((int32_t)L_2) == ((int32_t)((int32_t)-13030))))
		{
			goto IL_008d;
		}
	}
	{
		int32_t L_3 = ___errorCode0;
		if ((((int32_t)L_3) == ((int32_t)((int32_t)-13021))))
		{
			goto IL_0087;
		}
	}
	{
		int32_t L_4 = ___errorCode0;
		if ((((int32_t)L_4) == ((int32_t)((int32_t)-13020))))
		{
			goto IL_0081;
		}
	}
	{
		int32_t L_5 = ___errorCode0;
		if ((((int32_t)L_5) == ((int32_t)((int32_t)-13040))))
		{
			goto IL_0099;
		}
	}
	{
		int32_t L_6 = ___errorCode0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)-13000))))
		{
			goto IL_0063;
		}
	}
	{
		goto IL_009f;
	}

IL_0063:
	{
		return _stringLiteral48D4D8ED8E68AFC8225395CC9DDC336D97D83573;
	}

IL_0069:
	{
		return _stringLiteral21ACA7A9F2007E52DEC2066F7037F9F7456B3B91;
	}

IL_006f:
	{
		return _stringLiteral3D736BA169A8DC89DC353AD0EAA96FE683CA1B2D;
	}

IL_0075:
	{
		return _stringLiteralE452FBB4FDE6913F8CF541DF8BB1626D735FD33E;
	}

IL_007b:
	{
		return _stringLiteral51269C898D1575314B2DB88966C1E86552B6863A;
	}

IL_0081:
	{
		return _stringLiteral407476E0245E9411EC476740A1368498AC28A67F;
	}

IL_0087:
	{
		return _stringLiteralB121E7338C61F36A1C41A66ACE3BC040CD083E7D;
	}

IL_008d:
	{
		return _stringLiteral14EACC5384CECC75A8982A1F46DE55705CB54DFD;
	}

IL_0093:
	{
		return _stringLiteral9BBCAE8C0C6F0957BF6DE7D5A947F5C084B3F4A7;
	}

IL_0099:
	{
		return _stringLiteral9FE7C8888EB04B126D755228521F465454FD6B21;
	}

IL_009f:
	{
		return _stringLiteral48D4D8ED8E68AFC8225395CC9DDC336D97D83573;
	}
}
// System.Void Firebase.Storage.StorageException::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageException__cctor_m756F4F75827B2D8680D00DBDE50313AFD1F59484 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mEDC1CD41530131FBA605B3CE0F4F917AD3157B48_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* V_0 = NULL;
	{
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_0 = (Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E*)il2cpp_codegen_object_new(Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Dictionary_2__ctor_mEDC1CD41530131FBA605B3CE0F4F917AD3157B48(L_0, Dictionary_2__ctor_mEDC1CD41530131FBA605B3CE0F4F917AD3157B48_RuntimeMethod_var);
		V_0 = L_0;
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_1 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_2 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_2, ((int32_t)-13010), ((int32_t)404), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_1);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_1, 2, L_2, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_3 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_4 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_4, ((int32_t)-13011), ((int32_t)404), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_3);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_3, 3, L_4, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_5 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_6 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_6, ((int32_t)-13012), ((int32_t)404), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_5);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_5, 4, L_6, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_7 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_8 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_8, ((int32_t)-13012), ((int32_t)503), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_7);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_7, 5, L_8, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_9 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_10 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_10, ((int32_t)-13020), ((int32_t)401), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_9);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_9, 6, L_10, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_11 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_12 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_12);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_12, ((int32_t)-13021), ((int32_t)401), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_11);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_11, 7, L_12, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_13 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_14 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_14);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_14, ((int32_t)-13030), ((int32_t)409), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_13);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_13, 8, L_14, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_15 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_16 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_16, ((int32_t)-13031), ((int32_t)409), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_15);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_15, ((int32_t)9), L_16, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_17 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_18 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_18);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_18, ((int32_t)-13000), 0, Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_17);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_17, ((int32_t)10), L_18, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_19 = V_0;
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_20 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_20);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_20, ((int32_t)-13040), 0, Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		NullCheck(L_19);
		Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481(L_19, ((int32_t)11), L_20, Dictionary_2_Add_mD78D960989B58D4B96C247419E654D36B9F6D481_RuntimeMethod_var);
		Dictionary_2_tA944989CAAB6A06B1D3F6B3179643D8B1EB5753E* L_21 = V_0;
		((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___errorToStorageErrorAndHttpStatusCode_18 = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___errorToStorageErrorAndHttpStatusCode_18), (void*)L_21);
		Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D* L_22 = (Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D*)il2cpp_codegen_object_new(Tuple_2_t7821BF0B94193556F600D7AA2E00675F24A2090D_il2cpp_TypeInfo_var);
		NullCheck(L_22);
		Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9(L_22, ((int32_t)-13000), ((int32_t)300), Tuple_2__ctor_mA8B9BBD48BEFCB1F48F64F4B58AD623C069FBBB9_RuntimeMethod_var);
		((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___unknownError_19 = L_22;
		Il2CppCodeGenWriteBarrier((void**)(&((StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_StaticFields*)il2cpp_codegen_static_fields_for(StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F_il2cpp_TypeInfo_var))->___unknownError_19), (void*)L_22);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.StorageMetadata::.ctor(Firebase.Storage.StorageReference,Firebase.Storage.MetadataInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata__ctor_m7AF336FB4C5310097EBAFA40F5B332C701328112 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___metadata1, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___reference0;
		__this->___storageReference_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___storageReference_1), (void*)L_0);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_1 = ___metadata1;
		StorageMetadata_set_Internal_mD9179DF0133524D7831D94BC26BB06FD077A6918_inline(__this, L_1, NULL);
		return;
	}
}
// System.Void Firebase.Storage.StorageMetadata::.ctor(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata__ctor_mD8A77353315CE3E2D1D4E3257899BC6720E99607 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadataToCopy0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_0 = ___metadataToCopy0;
		NullCheck(L_0);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_1 = L_0->___storageReference_1;
		__this->___storageReference_1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___storageReference_1), (void*)L_1);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_2 = ___metadataToCopy0;
		NullCheck(L_2);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_3;
		L_3 = StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9_inline(L_2, NULL);
		NullCheck(L_3);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_4;
		L_4 = MetadataInternal_Copy_mD45DCFF2D5F2B28E08E3E81B7B44DFACF566AFF8(L_3, NULL);
		StorageMetadata_set_Internal_mD9179DF0133524D7831D94BC26BB06FD077A6918_inline(__this, L_4, NULL);
		return;
	}
}
// System.String Firebase.Storage.StorageMetadata::get_Md5Hash()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StorageMetadata_get_Md5Hash_mA3BB9E0C886BC7CBF6BBA3E47E295DE6FE41EB2B (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, const RuntimeMethod* method) 
{
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0;
		L_0 = StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9_inline(__this, NULL);
		NullCheck(L_0);
		String_t* L_1;
		L_1 = MetadataInternal_get_Md5Hash_m0EAE8B7652C3E353ED4665A70D2184CCE9A42531(L_0, NULL);
		return L_1;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::get_Internal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, const RuntimeMethod* method) 
{
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0 = __this->___U3CInternalU3Ek__BackingField_2;
		return L_0;
	}
}
// System.Void Firebase.Storage.StorageMetadata::set_Internal(Firebase.Storage.MetadataInternal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata_set_Internal_mD9179DF0133524D7831D94BC26BB06FD077A6918 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___value0, const RuntimeMethod* method) 
{
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0 = ___value0;
		__this->___U3CInternalU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CInternalU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::GetMetadataInternal(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_GetMetadataInternal_m6256F3234229FAA8F70C0EBC6AFCEDA83F3A79C1 (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___metadata0, const RuntimeMethod* method) 
{
	MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* G_B3_0 = NULL;
	{
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_0 = ___metadata0;
		if (!L_0)
		{
			goto IL_0011;
		}
	}
	{
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_1 = ___metadata0;
		NullCheck(L_1);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_2;
		L_2 = StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9_inline(L_1, NULL);
		G_B3_0 = L_2;
		goto IL_0012;
	}

IL_0011:
	{
		G_B3_0 = ((MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05*)(NULL));
	}

IL_0012:
	{
		return G_B3_0;
	}
}
// Firebase.Storage.MetadataInternal Firebase.Storage.StorageMetadata::BuildMetadataInternal(Firebase.Storage.MetadataChange)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_BuildMetadataInternal_m0740A588B22E3CAAE8EBB4511115DF892A784FBE (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___metadataChange0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_0 = ___metadataChange0;
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_1;
		L_1 = MetadataChange_Build_m7AAF0DFFF68848912D0C7A3C105722C03EB2B5CD(L_0, NULL);
		il2cpp_codegen_runtime_class_init_inline(StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_2;
		L_2 = StorageMetadata_GetMetadataInternal_m6256F3234229FAA8F70C0EBC6AFCEDA83F3A79C1(L_1, NULL);
		return L_2;
	}
}
// System.Void Firebase.Storage.StorageMetadata::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StorageMetadata__cctor_m1FF3FF285FBA8F146FAF968D3FDDDF06844A3FD1 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_0;
		memset((&L_0), 0, sizeof(L_0));
		DateTime__ctor_mD89390EF215242275A4E8F78C2C3E8BC3EF6F3C3((&L_0), ((int32_t)1970), 1, 1, 0, 0, 0, 1, /*hidden argument*/NULL);
		((StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_StaticFields*)il2cpp_codegen_static_fields_for(StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var))->___UnixEpoch_0 = L_0;
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Firebase.Storage.StorageMetadata Firebase.Storage.MetadataChange::Build()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* MetadataChange_Build_m1FFA055B4688E95EEA20EE375D0EA89ED2585C81 (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_0 = __this->___metadata_0;
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_1 = (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099*)il2cpp_codegen_object_new(StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		StorageMetadata__ctor_mD8A77353315CE3E2D1D4E3257899BC6720E99607(L_1, L_0, NULL);
		return L_1;
	}
}
// Firebase.Storage.StorageMetadata Firebase.Storage.MetadataChange::Build(Firebase.Storage.MetadataChange)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* MetadataChange_Build_m7AAF0DFFF68848912D0C7A3C105722C03EB2B5CD (MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* ___metadataChange0, const RuntimeMethod* method) 
{
	StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* G_B3_0 = NULL;
	{
		MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_0 = ___metadataChange0;
		if (!L_0)
		{
			goto IL_0011;
		}
	}
	{
		MetadataChange_t3D34D5C6AD7552CE090B259247BE2D65868B780A* L_1 = ___metadataChange0;
		NullCheck(L_1);
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_2;
		L_2 = MetadataChange_Build_m1FFA055B4688E95EEA20EE375D0EA89ED2585C81(L_1, NULL);
		G_B3_0 = L_2;
		goto IL_0012;
	}

IL_0011:
	{
		G_B3_0 = ((StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099*)(NULL));
	}

IL_0012:
	{
		return G_B3_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.Internal.TransferState::.ctor(Firebase.Storage.StorageReference)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState__ctor_m9CAB7CC3C2905E1928ACF4B42CE87F91A8B1489D (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___reference0;
		TransferState_set_Reference_m8AC2162B64A17F99BE093C632D04695AA312FDA7_inline(__this, L_0, NULL);
		return;
	}
}
// System.Int64 Firebase.Storage.Internal.TransferState::get_BytesTransferred()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t TransferState_get_BytesTransferred_m4CFAFE5DE48DDF381875271B9A0AE8AA16AD163F (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, const RuntimeMethod* method) 
{
	{
		int64_t L_0 = __this->___U3CBytesTransferredU3Ek__BackingField_0;
		return L_0;
	}
}
// System.Void Firebase.Storage.Internal.TransferState::set_BytesTransferred(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState_set_BytesTransferred_mA45D1FDC951B9E674B2980B6A14C04DBF3CB5FBD (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, int64_t ___value0, const RuntimeMethod* method) 
{
	{
		int64_t L_0 = ___value0;
		__this->___U3CBytesTransferredU3Ek__BackingField_0 = L_0;
		return;
	}
}
// System.Int64 Firebase.Storage.Internal.TransferState::get_TotalByteCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t TransferState_get_TotalByteCount_m6E12DA641B74F5CA38B27DA49CA6E558A50A551F (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, const RuntimeMethod* method) 
{
	{
		int64_t L_0 = __this->___U3CTotalByteCountU3Ek__BackingField_1;
		return L_0;
	}
}
// System.Void Firebase.Storage.Internal.TransferState::set_TotalByteCount(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState_set_TotalByteCount_m4324E98F79A2E7E05B2033A725CA3A4B00453107 (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, int64_t ___value0, const RuntimeMethod* method) 
{
	{
		int64_t L_0 = ___value0;
		__this->___U3CTotalByteCountU3Ek__BackingField_1 = L_0;
		return;
	}
}
// System.Void Firebase.Storage.Internal.TransferState::set_UploadSessionUri(System.Uri)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState_set_UploadSessionUri_mF78FC087C816F9809BE0B1D3E4F2E19BC8CC5D5F (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* ___value0, const RuntimeMethod* method) 
{
	{
		Uri_t1500A52B5F71A04F5D05C0852D0F2A0941842A0E* L_0 = ___value0;
		__this->___U3CUploadSessionUriU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CUploadSessionUriU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
// System.Void Firebase.Storage.Internal.TransferState::set_Metadata(Firebase.Storage.StorageMetadata)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState_set_Metadata_mB2A78DF2DD23CACC76285EB91807E88450525F75 (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* ___value0, const RuntimeMethod* method) 
{
	{
		StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* L_0 = ___value0;
		__this->___U3CMetadataU3Ek__BackingField_3 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CMetadataU3Ek__BackingField_3), (void*)L_0);
		return;
	}
}
// System.Void Firebase.Storage.Internal.TransferState::set_Reference(Firebase.Storage.StorageReference)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TransferState_set_Reference_m8AC2162B64A17F99BE093C632D04695AA312FDA7 (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___value0, const RuntimeMethod* method) 
{
	{
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___value0;
		__this->___U3CReferenceU3Ek__BackingField_4 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CReferenceU3Ek__BackingField_4), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.Internal.Preconditions::CheckArgument(System.Boolean,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Preconditions_CheckArgument_m03D63F0BC7E9E33C06DCC1023ACC39A46BB6DA44 (bool ___expression0, String_t* ___errorMessage1, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___expression0;
		if (L_0)
		{
			goto IL_000d;
		}
	}
	{
		String_t* L_1 = ___errorMessage1;
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_2 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_2, L_1, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Preconditions_CheckArgument_m03D63F0BC7E9E33C06DCC1023ACC39A46BB6DA44_RuntimeMethod_var)));
	}

IL_000d:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.Internal.ModuleLogger::.ctor(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger__ctor_m64B63C3ABE700A1F9BA947FFEE57605EBB4C5850 (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___parentLogger0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m14B2E734DD76D26DE4F1C83D6EB500BE400DE1B9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m25F4DF4DE179873ACDA24F3C314479DDBCCC0BDD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_mF9FFC2B904A1557D19170DC33F3A326E18082C76_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* L_0 = (List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE*)il2cpp_codegen_object_new(List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		List_1__ctor_mF9FFC2B904A1557D19170DC33F3A326E18082C76(L_0, List_1__ctor_mF9FFC2B904A1557D19170DC33F3A326E18082C76_RuntimeMethod_var);
		__this->___children_3 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___children_3), (void*)L_0);
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = FirebaseApp_get_LogLevel_m64B54EED8CF1B5F8EA074612CF09E58026D23603(NULL);
		__this->___logLevel_5 = L_1;
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		RuntimeObject* L_2 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0;
		V_0 = L_2;
		RuntimeObject* L_3 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_3, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0061:
			{// begin finally (depth: 1)
				RuntimeObject* L_4 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_4, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_5 = ___parentLogger0;
				if (L_5)
				{
					goto IL_0044_1;
				}
			}
			{
				il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
				List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* L_6 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___roots_1;
				WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_7 = (WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E*)il2cpp_codegen_object_new(WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E_il2cpp_TypeInfo_var);
				NullCheck(L_7);
				WeakReference__ctor_m8085B7DB432EB4B11F2FFDB543B3F1D05D4A8D99(L_7, __this, (bool)0, NULL);
				NullCheck(L_6);
				List_1_Add_m25F4DF4DE179873ACDA24F3C314479DDBCCC0BDD_inline(L_6, L_7, List_1_Add_m25F4DF4DE179873ACDA24F3C314479DDBCCC0BDD_RuntimeMethod_var);
				goto IL_005c_1;
			}

IL_0044_1:
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_8 = ___parentLogger0;
				__this->___parent_2 = L_8;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___parent_2), (void*)L_8);
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_9 = __this->___parent_2;
				NullCheck(L_9);
				List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* L_10 = L_9->___children_3;
				NullCheck(L_10);
				List_1_Add_m14B2E734DD76D26DE4F1C83D6EB500BE400DE1B9_inline(L_10, __this, List_1_Add_m14B2E734DD76D26DE4F1C83D6EB500BE400DE1B9_RuntimeMethod_var);
			}

IL_005c_1:
			{
				goto IL_0068;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0068:
	{
		return;
	}
}
// System.Void Firebase.Storage.Internal.ModuleLogger::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger_Finalize_mC6B7BF79CCD9A25BA7A164BB1531360A4068036D (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_Dispose_m09AD6CD926C4F2DA33BBE74EA133F80BC1F7AC46_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_MoveNext_m6E9D8FDB919C8320D80F7597574FFE9F6D0D88D3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_get_Current_m06D75C6DF4330942019CEC566CE1F77C08873BB9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_GetEnumerator_m7F0C23273635833A4D046A87EF3F3731C79A22B7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Remove_m7E4BCB7F0652FE05E987A6B3EF0D4F35AA775886_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Remove_mE10942BAF61F258192575C0A6044AADF5D08BB5B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* V_1 = NULL;
	Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7 V_2;
	memset((&V_2), 0, sizeof(V_2));
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* V_3 = NULL;
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_00a1:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
				RuntimeObject* L_0 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0;
				V_0 = L_0;
				RuntimeObject* L_1 = V_0;
				Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
			}
			{
				auto __finallyBlock = il2cpp::utils::Finally([&]
				{

FINALLY_0095_1:
					{// begin finally (depth: 2)
						RuntimeObject* L_2 = V_0;
						Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
						return;
					}// end finally (depth: 2)
				});
				try
				{// begin try (depth: 2)
					{
						ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_3 = __this->___parent_2;
						if (L_3)
						{
							goto IL_0077_2;
						}
					}
					{
						il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
						List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* L_4 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___roots_1;
						NullCheck(L_4);
						Enumerator_tA83B52184A87D2620C50E08DA33C36DB659322C7 L_5;
						L_5 = List_1_GetEnumerator_m7F0C23273635833A4D046A87EF3F3731C79A22B7(L_4, List_1_GetEnumerator_m7F0C23273635833A4D046A87EF3F3731C79A22B7_RuntimeMethod_var);
						V_2 = L_5;
					}
					{
						auto __finallyBlock = il2cpp::utils::Finally([&]
						{

FINALLY_0064_2:
							{// begin finally (depth: 3)
								Enumerator_Dispose_m09AD6CD926C4F2DA33BBE74EA133F80BC1F7AC46((&V_2), Enumerator_Dispose_m09AD6CD926C4F2DA33BBE74EA133F80BC1F7AC46_RuntimeMethod_var);
								return;
							}// end finally (depth: 3)
						});
						try
						{// begin try (depth: 3)
							{
								goto IL_0053_3;
							}

IL_0027_3:
							{
								WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_6;
								L_6 = Enumerator_get_Current_m06D75C6DF4330942019CEC566CE1F77C08873BB9_inline((&V_2), Enumerator_get_Current_m06D75C6DF4330942019CEC566CE1F77C08873BB9_RuntimeMethod_var);
								V_1 = L_6;
								WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_7 = V_1;
								il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
								RuntimeObject* L_8;
								L_8 = FirebaseApp_WeakReferenceGetTarget_mAB5F81C0BDA5646B09C74C86C67D11DB88FCFC2D(L_7, NULL);
								V_3 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)IsInstClass((RuntimeObject*)L_8, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var));
								ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_9 = V_3;
								if ((!(((RuntimeObject*)(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)L_9) == ((RuntimeObject*)(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)__this))))
								{
									goto IL_0053_3;
								}
							}
							{
								il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
								List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* L_10 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___roots_1;
								WeakReference_tD4B0518CE911FFD9FAAB3FCD492644A354312D8E* L_11 = V_1;
								NullCheck(L_10);
								bool L_12;
								L_12 = List_1_Remove_mE10942BAF61F258192575C0A6044AADF5D08BB5B(L_10, L_11, List_1_Remove_mE10942BAF61F258192575C0A6044AADF5D08BB5B_RuntimeMethod_var);
								goto IL_005f_3;
							}

IL_0053_3:
							{
								bool L_13;
								L_13 = Enumerator_MoveNext_m6E9D8FDB919C8320D80F7597574FFE9F6D0D88D3((&V_2), Enumerator_MoveNext_m6E9D8FDB919C8320D80F7597574FFE9F6D0D88D3_RuntimeMethod_var);
								if (L_13)
								{
									goto IL_0027_3;
								}
							}

IL_005f_3:
							{
								goto IL_0072_2;
							}
						}// end try (depth: 3)
						catch(Il2CppExceptionWrapper& e)
						{
							__finallyBlock.StoreException(e.ex);
						}
					}

IL_0072_2:
					{
						goto IL_0090_2;
					}

IL_0077_2:
					{
						ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_14 = __this->___parent_2;
						NullCheck(L_14);
						List_1_tF997183A3F3A4ECD79ABEBF865E954B8D93D73FE* L_15 = L_14->___children_3;
						NullCheck(L_15);
						bool L_16;
						L_16 = List_1_Remove_m7E4BCB7F0652FE05E987A6B3EF0D4F35AA775886(L_15, __this, List_1_Remove_m7E4BCB7F0652FE05E987A6B3EF0D4F35AA775886_RuntimeMethod_var);
						__this->___parent_2 = (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)NULL;
						Il2CppCodeGenWriteBarrier((void**)(&__this->___parent_2), (void*)(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)NULL);
					}

IL_0090_2:
					{
						goto IL_009c_1;
					}
				}// end try (depth: 2)
				catch(Il2CppExceptionWrapper& e)
				{
					__finallyBlock.StoreException(e.ex);
				}
			}

IL_009c_1:
			{
				goto IL_00a8;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_00a8:
	{
		return;
	}
}
// Firebase.LogLevel Firebase.Storage.Internal.ModuleLogger::get_Level()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ModuleLogger_get_Level_m0AEE610FD8DA98169E801F769BC567589DE54791 (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	int32_t V_2 = 0;
	{
		int32_t L_0 = __this->___logLevel_5;
		V_0 = L_0;
		il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		RuntimeObject* L_1 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0;
		V_1 = L_1;
		RuntimeObject* L_2 = V_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_2, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0038:
			{// begin finally (depth: 1)
				RuntimeObject* L_3 = V_1;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_3, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_4 = __this->___parent_2;
				if (!L_4)
				{
					goto IL_0033_1;
				}
			}
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_5 = __this->___parent_2;
				NullCheck(L_5);
				int32_t L_6;
				L_6 = ModuleLogger_get_Level_m0AEE610FD8DA98169E801F769BC567589DE54791(L_5, NULL);
				V_2 = L_6;
				int32_t L_7 = V_2;
				int32_t L_8 = V_0;
				if ((((int32_t)L_7) >= ((int32_t)L_8)))
				{
					goto IL_0033_1;
				}
			}
			{
				int32_t L_9 = V_2;
				V_0 = L_9;
			}

IL_0033_1:
			{
				goto IL_003f;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_003f:
	{
		int32_t L_10 = V_0;
		return L_10;
	}
}
// System.Void Firebase.Storage.Internal.ModuleLogger::set_Level(Firebase.LogLevel)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger_set_Level_m1DC27F4C2EC96609D9050B868F8B71467AB4A916 (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___logLevel_5 = L_0;
		return;
	}
}
// System.String Firebase.Storage.Internal.ModuleLogger::get_Tag()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		String_t* L_0 = __this->___tag_4;
		if (!L_0)
		{
			goto IL_0012;
		}
	}
	{
		String_t* L_1 = __this->___tag_4;
		return L_1;
	}

IL_0012:
	{
		il2cpp_codegen_runtime_class_init_inline(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		RuntimeObject* L_2 = ((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0;
		V_0 = L_2;
		RuntimeObject* L_3 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_3, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003f:
			{// begin finally (depth: 1)
				RuntimeObject* L_4 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_4, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_5 = __this->___parent_2;
				if (!L_5)
				{
					goto IL_003a_1;
				}
			}
			{
				ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_6 = __this->___parent_2;
				NullCheck(L_6);
				String_t* L_7;
				L_7 = ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A(L_6, NULL);
				V_1 = L_7;
				goto IL_0048;
			}

IL_003a_1:
			{
				goto IL_0046;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0046:
	{
		return (String_t*)NULL;
	}

IL_0048:
	{
		String_t* L_8 = V_1;
		return L_8;
	}
}
// System.Void Firebase.Storage.Internal.ModuleLogger::set_Tag(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, String_t* ___value0, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___value0;
		__this->___tag_4 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___tag_4), (void*)L_0);
		return;
	}
}
// System.Void Firebase.Storage.Internal.ModuleLogger::LogMessage(Firebase.LogLevel,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, int32_t ___level0, String_t* ___message1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LogUtil_t004F911611FD3AE3085F5CA8159A798C3CA16D39_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1FB9018D8BFC0FACF068B1067EF9E96C35FED1FE);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2386E77CF610F786B06A91AF2C1B3FD2282D2745);
		s_Il2CppMethodInitialized = true;
	}
	String_t* G_B3_0 = NULL;
	int32_t G_B3_1 = 0;
	String_t* G_B2_0 = NULL;
	int32_t G_B2_1 = 0;
	String_t* G_B4_0 = NULL;
	String_t* G_B4_1 = NULL;
	int32_t G_B4_2 = 0;
	{
		int32_t L_0 = ___level0;
		int32_t L_1;
		L_1 = ModuleLogger_get_Level_m0AEE610FD8DA98169E801F769BC567589DE54791(__this, NULL);
		if ((((int32_t)L_0) < ((int32_t)L_1)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_2 = ___level0;
		String_t* L_3;
		L_3 = ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A(__this, NULL);
		G_B2_0 = _stringLiteral1FB9018D8BFC0FACF068B1067EF9E96C35FED1FE;
		G_B2_1 = L_2;
		if (!L_3)
		{
			G_B3_0 = _stringLiteral1FB9018D8BFC0FACF068B1067EF9E96C35FED1FE;
			G_B3_1 = L_2;
			goto IL_0032;
		}
	}
	{
		String_t* L_4;
		L_4 = ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A(__this, NULL);
		String_t* L_5;
		L_5 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(L_4, _stringLiteral2386E77CF610F786B06A91AF2C1B3FD2282D2745, NULL);
		G_B4_0 = L_5;
		G_B4_1 = G_B2_0;
		G_B4_2 = G_B2_1;
		goto IL_0037;
	}

IL_0032:
	{
		String_t* L_6 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		G_B4_0 = L_6;
		G_B4_1 = G_B3_0;
		G_B4_2 = G_B3_1;
	}

IL_0037:
	{
		String_t* L_7 = ___message1;
		String_t* L_8;
		L_8 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(G_B4_1, G_B4_0, L_7, NULL);
		il2cpp_codegen_runtime_class_init_inline(LogUtil_t004F911611FD3AE3085F5CA8159A798C3CA16D39_il2cpp_TypeInfo_var);
		LogUtil_LogMessage_mA96CEACFEBC0F9B08D7F282A4E55685F6E803A49(G_B4_2, L_8, NULL);
	}

IL_0042:
	{
		return;
	}
}
// System.Void Firebase.Storage.Internal.ModuleLogger::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ModuleLogger__cctor_m8AC0D8D50EA2CCDE411F55CE6281B6DCB8C19FB3 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_m63EDE1AEAA4A4FCAB6203FB0C262E31C79D24F9E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___lockObject_0), (void*)L_0);
		List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9* L_1 = (List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9*)il2cpp_codegen_object_new(List_1_t99645769CE679BC507C0D8F0C572B4E324C834D9_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		List_1__ctor_m63EDE1AEAA4A4FCAB6203FB0C262E31C79D24F9E(L_1, List_1__ctor_m63EDE1AEAA4A4FCAB6203FB0C262E31C79D24F9E_RuntimeMethod_var);
		((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___roots_1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&((ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_StaticFields*)il2cpp_codegen_static_fields_for(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var))->___roots_1), (void*)L_1);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.FirebaseStorage::.ctor(Firebase.Storage.FirebaseStorageInternal,Firebase.FirebaseApp)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage__ctor_mD53DDAA91E21368E464FF0BA1E1B171D896C976A (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* ___storage0, FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2735032CF824904F31866A3DDD0204F0B7FE22CD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB703A2BE7C7C622C41AA27448E688623872F3623);
		s_Il2CppMethodInitialized = true;
	}
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_0 = ___app1;
		__this->___firebaseApp_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___firebaseApp_2), (void*)L_0);
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_1 = __this->___firebaseApp_2;
		EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* L_2 = (EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82*)il2cpp_codegen_object_new(EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		EventHandler__ctor_m95444CE8D5A6F1AFC9793866C3FE884E732DCEB2(L_2, __this, (intptr_t)((void*)FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878_RuntimeMethod_var), NULL);
		NullCheck(L_1);
		FirebaseApp_add_AppDisposed_m849DD816EFE8D669DBFA139254D5E3C4D8C78F85(L_1, L_2, NULL);
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_3 = ___storage0;
		__this->___storageInternal_1 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___storageInternal_1), (void*)L_3);
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_4 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___logger_4;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_5 = (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)il2cpp_codegen_object_new(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		NullCheck(L_5);
		ModuleLogger__ctor_m64B63C3ABE700A1F9BA947FFEE57605EBB4C5850(L_5, L_4, NULL);
		V_0 = L_5;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_6 = V_0;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_7 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___logger_4;
		NullCheck(L_7);
		String_t* L_8;
		L_8 = ModuleLogger_get_Tag_m9F24A98C3F04C66363235C1C339DF611D346378A(L_7, NULL);
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_9 = __this->___storageInternal_1;
		NullCheck(L_9);
		String_t* L_10;
		L_10 = FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744(L_9, NULL);
		String_t* L_11;
		L_11 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral2735032CF824904F31866A3DDD0204F0B7FE22CD, L_8, L_10, NULL);
		NullCheck(L_6);
		ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F_inline(L_6, L_11, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_12 = V_0;
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		int32_t L_13;
		L_13 = FirebaseApp_get_LogLevel_m64B54EED8CF1B5F8EA074612CF09E58026D23603(NULL);
		NullCheck(L_12);
		ModuleLogger_set_Level_m1DC27F4C2EC96609D9050B868F8B71467AB4A916_inline(L_12, L_13, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_14 = V_0;
		FirebaseStorage_set_Logger_m19C7C11321677C2320D1D066CCBBB6F37B3E00F3_inline(__this, L_14, NULL);
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_15 = __this->___storageInternal_1;
		NullCheck(L_15);
		FirebaseStorageInternal_SetSwigCMemOwn_mE268A0AD6F3528EC65D486EC1F0B228D84D96629_inline(L_15, (bool)1, NULL);
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_16 = __this->___storageInternal_1;
		NullCheck(L_16);
		String_t* L_17;
		L_17 = FirebaseStorageInternal_get_InstanceKey_m9F8ABBA175A15B51661EF6112C1BF06CAD267F4C(L_16, NULL);
		__this->___instanceKey_3 = L_17;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___instanceKey_3), (void*)L_17);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_18;
		L_18 = FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391_inline(__this, NULL);
		String_t* L_19 = __this->___instanceKey_3;
		String_t* L_20;
		L_20 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteralB703A2BE7C7C622C41AA27448E688623872F3623, L_19, NULL);
		NullCheck(L_18);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_18, 1, L_20, NULL);
		return;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::Finalize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_Finalize_mE086B6BB55BD1E3AFDCDAC5A5BF3AFB657D42634 (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral7624E265BB383FB22ED234A2DC36A755B34594EC);
		s_Il2CppMethodInitialized = true;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{// begin finally (depth: 1)
				Object_Finalize_mC98C96301CCABFE00F1A7EF8E15DF507CACD42B2(__this, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			FirebaseStorage_Dispose_mF3522116DDF143F6DFAF767D3CBF3092FADA4A6F(__this, NULL);
			ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0;
			L_0 = FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391_inline(__this, NULL);
			String_t* L_1 = __this->___instanceKey_3;
			String_t* L_2;
			L_2 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral7624E265BB383FB22ED234A2DC36A755B34594EC, L_1, NULL);
			NullCheck(L_0);
			ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(L_0, 1, L_2, NULL);
			goto IL_002e;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002e:
	{
		return;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_Dispose_mF3522116DDF143F6DFAF767D3CBF3092FADA4A6F (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		il2cpp_codegen_runtime_class_init_inline(GC_t920F9CF6EBB7C787E5010A4352E1B587F356DC58_il2cpp_TypeInfo_var);
		GC_SuppressFinalize_m71815DBD5A0CD2EA1BE43317B08B7A14949EDC65(__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_0 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_007e:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_3 = __this->___storageInternal_1;
				if (!L_3)
				{
					goto IL_0079_1;
				}
			}
			{
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_4 = __this->___storageInternal_1;
				HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_5;
				L_5 = FirebaseStorageInternal_getCPtr_mD4723C5453AC418FEBE423D632EA65C1CF3AFED8(L_4, NULL);
				V_1 = L_5;
				intptr_t L_6;
				L_6 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline((&V_1), NULL);
				intptr_t L_7 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
				bool L_8;
				L_8 = IntPtr_op_Inequality_m90EFC9C4CAD9A33E309F2DDF98EE4E1DD253637B(L_6, L_7, NULL);
				if (!L_8)
				{
					goto IL_0079_1;
				}
			}
			{
				FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_9 = __this->___firebaseApp_2;
				EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82* L_10 = (EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82*)il2cpp_codegen_object_new(EventHandler_tC6323FD7E6163F965259C33D72612C0E5B9BAB82_il2cpp_TypeInfo_var);
				NullCheck(L_10);
				EventHandler__ctor_m95444CE8D5A6F1AFC9793866C3FE884E732DCEB2(L_10, __this, (intptr_t)((void*)FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878_RuntimeMethod_var), NULL);
				NullCheck(L_9);
				FirebaseApp_remove_AppDisposed_mAAF77EA50314A467CBB4481448C72FA9B7173289(L_9, L_10, NULL);
				il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_11 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
				String_t* L_12 = __this->___instanceKey_3;
				NullCheck(L_11);
				bool L_13;
				L_13 = Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6(L_11, L_12, Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6_RuntimeMethod_var);
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_14 = __this->___storageInternal_1;
				NullCheck(L_14);
				VirtualActionInvoker0::Invoke(5 /* System.Void Firebase.Storage.FirebaseStorageInternal::Dispose() */, L_14);
				__this->___storageInternal_1 = (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145*)NULL;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___storageInternal_1), (void*)(FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145*)NULL);
			}

IL_0079_1:
			{
				goto IL_0085;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0085:
	{
		return;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::OnAppDisposed(System.Object,System.EventArgs)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_OnAppDisposed_mD8FEA28499BCE475237BF7945AA3BCD6C7A2D878 (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, RuntimeObject* ___sender0, EventArgs_t37273F03EAC87217701DD431B190FBD84AD7C377* ___eventArgs1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseLogger_t17574FB770AB2CB02AF3459B2EF9D27FC9C24F42_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE5ACD853F8874D5E90622ED276C4C96160520552);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseLogger_t17574FB770AB2CB02AF3459B2EF9D27FC9C24F42_il2cpp_TypeInfo_var);
		FirebaseLogger_LogMessage_mA369905E81D1C7988F02D10C909588A688017AA4(3, _stringLiteralE5ACD853F8874D5E90622ED276C4C96160520552, NULL);
		FirebaseStorage_Dispose_mF3522116DDF143F6DFAF767D3CBF3092FADA4A6F(__this, NULL);
		return;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::ThrowIfNull()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_ThrowIfNull_mD51129BAA96196E2F019C3F8402FC21A928CD4EA (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IntPtr_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_0 = __this->___storageInternal_1;
		if (!L_0)
		{
			goto IL_002d;
		}
	}
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_1 = __this->___storageInternal_1;
		HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F L_2;
		L_2 = FirebaseStorageInternal_getCPtr_mD4723C5453AC418FEBE423D632EA65C1CF3AFED8(L_1, NULL);
		V_0 = L_2;
		intptr_t L_3;
		L_3 = HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline((&V_0), NULL);
		intptr_t L_4 = ((IntPtr_t_StaticFields*)il2cpp_codegen_static_fields_for(IntPtr_t_il2cpp_TypeInfo_var))->___Zero_1;
		bool L_5;
		L_5 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271(L_3, L_4, NULL);
		if (!L_5)
		{
			goto IL_0033;
		}
	}

IL_002d:
	{
		NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB* L_6 = (NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NullReferenceException_tBDE63A6D24569B964908408389070C6A9F5005BB_il2cpp_TypeInfo_var)));
		NullCheck(L_6);
		NullReferenceException__ctor_mD26D62094A5E49C18D817817E17FDFBC1D3BD752(L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorage_ThrowIfNull_mD51129BAA96196E2F019C3F8402FC21A928CD4EA_RuntimeMethod_var)));
	}

IL_0033:
	{
		return;
	}
}
// Firebase.Storage.Internal.ModuleLogger Firebase.Storage.FirebaseStorage::get_Logger()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391 (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = __this->___U3CLoggerU3Ek__BackingField_5;
		return L_0;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::set_Logger(Firebase.Storage.Internal.ModuleLogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage_set_Logger_m19C7C11321677C2320D1D066CCBBB6F37B3E00F3 (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = ___value0;
		__this->___U3CLoggerU3Ek__BackingField_5 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CLoggerU3Ek__BackingField_5), (void*)L_0);
		return;
	}
}
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::get_DefaultInstance()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_get_DefaultInstance_m952DFCAD322579C0B618C41909810A192DEAE935 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_0;
		L_0 = FirebaseApp_get_DefaultInstance_m2387909BEFA7CA8F51D87B62700EAE8DA6FC13A0(NULL);
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_1;
		L_1 = FirebaseStorage_GetInstance_mF22FB095388AD14E96ADCCD31813DFF7851162DE(L_0, (String_t*)NULL, NULL);
		return L_1;
	}
}
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::GetInstance(Firebase.FirebaseApp,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_GetInstance_mF22FB095388AD14E96ADCCD31813DFF7851162DE (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___url1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralABBB41CC11C60D234659F31874B9FB7B8DD1259D);
		s_Il2CppMethodInitialized = true;
	}
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B2_0 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B1_0 = NULL;
	String_t* G_B5_0 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B5_1 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B4_0 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B3_0 = NULL;
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_0 = ___app0;
		String_t* L_1 = ___url1;
		bool L_2;
		L_2 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_1, NULL);
		G_B1_0 = L_0;
		if (L_2)
		{
			G_B2_0 = L_0;
			goto IL_0012;
		}
	}
	{
		String_t* L_3 = ___url1;
		G_B5_0 = L_3;
		G_B5_1 = G_B1_0;
		goto IL_0042;
	}

IL_0012:
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_4 = ___app0;
		NullCheck(L_4);
		AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09* L_5;
		L_5 = FirebaseApp_get_Options_mDD04F28C88747DC1332D1A9363E7B6F6FCC7A12E(L_4, NULL);
		NullCheck(L_5);
		String_t* L_6;
		L_6 = AppOptions_get_StorageBucket_m93625BCEE94287655E69A3ED0D145E64F66278A4_inline(L_5, NULL);
		bool L_7;
		L_7 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_6, NULL);
		G_B3_0 = G_B2_0;
		if (L_7)
		{
			G_B4_0 = G_B2_0;
			goto IL_0041;
		}
	}
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_8 = ___app0;
		NullCheck(L_8);
		AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09* L_9;
		L_9 = FirebaseApp_get_Options_mDD04F28C88747DC1332D1A9363E7B6F6FCC7A12E(L_8, NULL);
		NullCheck(L_9);
		String_t* L_10;
		L_10 = AppOptions_get_StorageBucket_m93625BCEE94287655E69A3ED0D145E64F66278A4_inline(L_9, NULL);
		String_t* L_11;
		L_11 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteralABBB41CC11C60D234659F31874B9FB7B8DD1259D, L_10, NULL);
		G_B5_0 = L_11;
		G_B5_1 = G_B3_0;
		goto IL_0042;
	}

IL_0041:
	{
		G_B5_0 = ((String_t*)(NULL));
		G_B5_1 = G_B4_0;
	}

IL_0042:
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_12;
		L_12 = FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B(G_B5_1, G_B5_0, NULL);
		return L_12;
	}
}
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::FindByKey(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_FindByKey_mB71281FFAA2F8E31D108454779F2AE78391212A5 (String_t* ___instanceKey0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_mDB3CF5FD5D7F94A7EFC62BB1BE6627BB9AF9805E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* V_1 = NULL;
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* V_2 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_0 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
		V_0 = L_0;
		RuntimeObject* L_1 = V_0;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003e:
			{// begin finally (depth: 1)
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				V_1 = (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*)NULL;
				il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_3 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
				String_t* L_4 = ___instanceKey0;
				NullCheck(L_3);
				bool L_5;
				L_5 = Dictionary_2_TryGetValue_mDB3CF5FD5D7F94A7EFC62BB1BE6627BB9AF9805E(L_3, L_4, (&V_1), Dictionary_2_TryGetValue_mDB3CF5FD5D7F94A7EFC62BB1BE6627BB9AF9805E_RuntimeMethod_var);
				if (!L_5)
				{
					goto IL_0039_1;
				}
			}
			{
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_6 = V_1;
				if (!L_6)
				{
					goto IL_002d_1;
				}
			}
			{
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_7 = V_1;
				V_2 = L_7;
				goto IL_0047;
			}

IL_002d_1:
			{
				il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_8 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
				String_t* L_9 = ___instanceKey0;
				NullCheck(L_8);
				bool L_10;
				L_10 = Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6(L_8, L_9, Dictionary_2_Remove_mEEC7F27A9DD6A1AEC6417F54868EAFEFA86452A6_RuntimeMethod_var);
			}

IL_0039_1:
			{
				goto IL_0045;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0045:
	{
		return (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*)NULL;
	}

IL_0047:
	{
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_11 = V_2;
		return L_11;
	}
}
// Firebase.Storage.FirebaseStorage Firebase.Storage.FirebaseStorage::GetInstanceInternal(Firebase.FirebaseApp,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B (FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* ___app0, String_t* ___bucketUrl1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_mB06B57C1F6085A6AEA2C437FEE9AD90EEC997C71_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBD2C0B3974A906DFD731ADCD696F181498081EC5);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* V_1 = NULL;
	ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* V_2 = NULL;
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* V_3 = NULL;
	RuntimeObject* V_4 = NULL;
	String_t* V_5 = NULL;
	FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* V_6 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B2_0 = NULL;
	FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* G_B1_0 = NULL;
	String_t* G_B8_0 = NULL;
	String_t* G_B8_1 = NULL;
	String_t* G_B7_0 = NULL;
	String_t* G_B7_1 = NULL;
	String_t* G_B12_0 = NULL;
	String_t* G_B12_1 = NULL;
	int32_t G_B12_2 = 0;
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* G_B12_3 = NULL;
	String_t* G_B11_0 = NULL;
	String_t* G_B11_1 = NULL;
	int32_t G_B11_2 = 0;
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* G_B11_3 = NULL;
	{
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_0 = ___app0;
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_1 = L_0;
		G_B1_0 = L_1;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_000d;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25_il2cpp_TypeInfo_var);
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_2;
		L_2 = FirebaseApp_get_DefaultInstance_m2387909BEFA7CA8F51D87B62700EAE8DA6FC13A0(NULL);
		G_B2_0 = L_2;
	}

IL_000d:
	{
		___app0 = G_B2_0;
		V_1 = (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145*)NULL;
	}
	try
	{// begin try (depth: 1)
		FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_3 = ___app0;
		String_t* L_4 = ___bucketUrl1;
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_5;
		L_5 = FirebaseStorageInternal_GetInstanceInternal_m1A51C89841E064C55E86D56D05FCEB3FBF1206C6(L_3, L_4, (&V_0), NULL);
		V_1 = L_5;
		goto IL_002d;
	}// end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0020;
		}
		throw e;
	}

CATCH_0020:
	{// begin catch(System.ApplicationException)
		V_2 = ((ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*)IL2CPP_GET_ACTIVE_EXCEPTION(ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*));
		ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* L_6 = V_2;
		NullCheck(L_6);
		String_t* L_7;
		L_7 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_6);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_8 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_8);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_8, L_7, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_8, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B_RuntimeMethod_var)));
	}// end catch (depth: 1)

IL_002d:
	{
		int32_t L_9 = V_0;
		if (!L_9)
		{
			goto IL_0050;
		}
	}
	{
		String_t* L_10 = ___bucketUrl1;
		String_t* L_11 = L_10;
		G_B7_0 = L_11;
		G_B7_1 = ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral47B60EB9A7DD966F2D170292CD7E78CEE515C121));
		if (L_11)
		{
			G_B8_0 = L_11;
			G_B8_1 = ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral47B60EB9A7DD966F2D170292CD7E78CEE515C121));
			goto IL_0045;
		}
	}
	{
		String_t* L_12 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&String_t_il2cpp_TypeInfo_var))))->___Empty_6;
		G_B8_0 = L_12;
		G_B8_1 = G_B7_1;
	}

IL_0045:
	{
		String_t* L_13;
		L_13 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(G_B8_1, G_B8_0, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_14 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_14);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_14, L_13, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_14, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorage_GetInstanceInternal_mA7D56C3871CB3AE383D84A80F47AA3481FEAF41B_RuntimeMethod_var)));
	}

IL_0050:
	{
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_15 = V_1;
		if (L_15)
		{
			goto IL_007a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_16 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___logger_4;
		String_t* L_17 = ___bucketUrl1;
		String_t* L_18 = L_17;
		G_B11_0 = L_18;
		G_B11_1 = _stringLiteralBD2C0B3974A906DFD731ADCD696F181498081EC5;
		G_B11_2 = 4;
		G_B11_3 = L_16;
		if (L_18)
		{
			G_B12_0 = L_18;
			G_B12_1 = _stringLiteralBD2C0B3974A906DFD731ADCD696F181498081EC5;
			G_B12_2 = 4;
			G_B12_3 = L_16;
			goto IL_006e;
		}
	}
	{
		String_t* L_19 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		G_B12_0 = L_19;
		G_B12_1 = G_B11_1;
		G_B12_2 = G_B11_2;
		G_B12_3 = G_B11_3;
	}

IL_006e:
	{
		String_t* L_20;
		L_20 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(G_B12_1, G_B12_0, NULL);
		NullCheck(G_B12_3);
		ModuleLogger_LogMessage_m568B4169C0A0FA2CA4FF4E6E076870F07131DA3B(G_B12_3, G_B12_2, L_20, NULL);
		return (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*)NULL;
	}

IL_007a:
	{
		V_3 = (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*)NULL;
		il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_21 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
		V_4 = L_21;
		RuntimeObject* L_22 = V_4;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_22, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_00c2:
			{// begin finally (depth: 1)
				RuntimeObject* L_23 = V_4;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_23, NULL);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_24 = V_1;
				NullCheck(L_24);
				String_t* L_25;
				L_25 = FirebaseStorageInternal_get_InstanceKey_m9F8ABBA175A15B51661EF6112C1BF06CAD267F4C(L_24, NULL);
				V_5 = L_25;
				String_t* L_26 = V_5;
				il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_27;
				L_27 = FirebaseStorage_FindByKey_mB71281FFAA2F8E31D108454779F2AE78391212A5(L_26, NULL);
				V_3 = L_27;
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_28 = V_3;
				if (!L_28)
				{
					goto IL_00a8_1;
				}
			}
			{
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_29 = V_3;
				V_6 = L_29;
				goto IL_00cc;
			}

IL_00a8_1:
			{
				FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_30 = V_1;
				FirebaseApp_tD23C437863A3502177988D1382B58820B0571A25* L_31 = ___app0;
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_32 = (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1*)il2cpp_codegen_object_new(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				NullCheck(L_32);
				FirebaseStorage__ctor_mD53DDAA91E21368E464FF0BA1E1B171D896C976A(L_32, L_30, L_31, NULL);
				V_3 = L_32;
				il2cpp_codegen_runtime_class_init_inline(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
				Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_33 = ((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0;
				String_t* L_34 = V_5;
				FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_35 = V_3;
				NullCheck(L_33);
				Dictionary_2_set_Item_mB06B57C1F6085A6AEA2C437FEE9AD90EEC997C71(L_33, L_34, L_35, Dictionary_2_set_Item_mB06B57C1F6085A6AEA2C437FEE9AD90EEC997C71_RuntimeMethod_var);
				goto IL_00ca;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_00ca:
	{
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_36 = V_3;
		return L_36;
	}

IL_00cc:
	{
		FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* L_37 = V_6;
		return L_37;
	}
}
// Firebase.Storage.StorageReferenceInternal Firebase.Storage.FirebaseStorage::ValidateStorageReferenceInternal(Firebase.Storage.StorageReferenceInternal,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* FirebaseStorage_ValidateStorageReferenceInternal_m3A99931B9C0121E5E0DE93D7998ED449E15F8E5F (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___reference0, String_t* ___message1, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = ___reference0;
		if (!L_0)
		{
			goto IL_0011;
		}
	}
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_1 = ___reference0;
		NullCheck(L_1);
		bool L_2;
		L_2 = StorageReferenceInternal_get_IsValid_m00ADACF700EC5777285450BBD2AC3AC8349DA171(L_1, NULL);
		if (L_2)
		{
			goto IL_0018;
		}
	}

IL_0011:
	{
		String_t* L_3 = ___message1;
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_4 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_4);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_4, L_3, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorage_ValidateStorageReferenceInternal_m3A99931B9C0121E5E0DE93D7998ED449E15F8E5F_RuntimeMethod_var)));
	}

IL_0018:
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_5 = ___reference0;
		return L_5;
	}
}
// Firebase.Storage.StorageReference Firebase.Storage.FirebaseStorage::GetReferenceFromUrl(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* FirebaseStorage_GetReferenceFromUrl_m62E1995DDD883BAB36CED64EADE346BA8EA4421A (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, String_t* ___fullUrl0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral59358F49E2B3138E277F9DD45CD625C26DE28B03);
		s_Il2CppMethodInitialized = true;
	}
	StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* V_0 = NULL;
	ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* V_1 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	try
	{// begin try (depth: 1)
		FirebaseStorage_ThrowIfNull_mD51129BAA96196E2F019C3F8402FC21A928CD4EA(__this, NULL);
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_0 = __this->___storageInternal_1;
		String_t* L_1 = ___fullUrl0;
		NullCheck(L_0);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_2;
		L_2 = FirebaseStorageInternal_GetReferenceFromUrl_mD87D0E190A05F5109F7CEF39C08B2731E9C3188E(L_0, L_1, NULL);
		String_t* L_3 = ___fullUrl0;
		FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* L_4 = __this->___storageInternal_1;
		NullCheck(L_4);
		String_t* L_5;
		L_5 = FirebaseStorageInternal_get_Url_mB62A11FAF14E963FF2A843A45705CEE209636744(L_4, NULL);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral59358F49E2B3138E277F9DD45CD625C26DE28B03, L_3, L_5, NULL);
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_7;
		L_7 = FirebaseStorage_ValidateStorageReferenceInternal_m3A99931B9C0121E5E0DE93D7998ED449E15F8E5F(__this, L_2, L_6, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_8 = (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019*)il2cpp_codegen_object_new(StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		StorageReference__ctor_m0D0BBD2A92AFDEF8268F669CC8D1D3E74E384C2E(L_8, __this, L_7, NULL);
		V_0 = L_8;
		goto IL_0047;
	}// end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_003a;
		}
		throw e;
	}

CATCH_003a:
	{// begin catch(System.ApplicationException)
		V_1 = ((ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*)IL2CPP_GET_ACTIVE_EXCEPTION(ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A*));
		ApplicationException_tA744BED4E90266BD255285CD4CF909BAB3EE811A* L_9 = V_1;
		NullCheck(L_9);
		String_t* L_10;
		L_10 = VirtualFuncInvoker0< String_t* >::Invoke(5 /* System.String System.Exception::get_Message() */, L_9);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_11);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_11, L_10, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FirebaseStorage_GetReferenceFromUrl_m62E1995DDD883BAB36CED64EADE346BA8EA4421A_RuntimeMethod_var)));
	}// end catch (depth: 1)

IL_0047:
	{
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_12 = V_0;
		return L_12;
	}
}
// System.Void Firebase.Storage.FirebaseStorage::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FirebaseStorage__cctor_m2BC27FEF980857AB4BB2593E5DAED9F611331395 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mBCEC6CB903889BCAF4BAAC48E21CB2EDB8A4825C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAA9E04A4F0FAA2410217C8B3DD5093BC82D04A7E);
		s_Il2CppMethodInitialized = true;
	}
	ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* V_0 = NULL;
	{
		Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044* L_0 = (Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044*)il2cpp_codegen_object_new(Dictionary_2_t6B2D56F200C03AE40F453FB3EFF2F2200DA34044_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Dictionary_2__ctor_mBCEC6CB903889BCAF4BAAC48E21CB2EDB8A4825C(L_0, Dictionary_2__ctor_mBCEC6CB903889BCAF4BAAC48E21CB2EDB8A4825C_RuntimeMethod_var);
		((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___storageByInstanceKey_0), (void*)L_0);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_1 = (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)il2cpp_codegen_object_new(ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		ModuleLogger__ctor_m64B63C3ABE700A1F9BA947FFEE57605EBB4C5850(L_1, (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97*)NULL, NULL);
		V_0 = L_1;
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_2 = V_0;
		NullCheck(L_2);
		ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F_inline(L_2, _stringLiteralAA9E04A4F0FAA2410217C8B3DD5093BC82D04A7E, NULL);
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_3 = V_0;
		((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___logger_4 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&((FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_StaticFields*)il2cpp_codegen_static_fields_for(FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1_il2cpp_TypeInfo_var))->___logger_4), (void*)L_3);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Firebase.Storage.DownloadState::.ctor(Firebase.Storage.StorageReference,System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DownloadState__ctor_mC6F6CA27F5D22956D424D6D7C7F96E7EDF6BF16A (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___reference0, int64_t ___totalByteCount1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___reference0;
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_1 = (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D*)il2cpp_codegen_object_new(TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		TransferState__ctor_m9CAB7CC3C2905E1928ACF4B42CE87F91A8B1489D(L_1, L_0, NULL);
		V_0 = L_1;
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_2 = V_0;
		int64_t L_3 = ___totalByteCount1;
		NullCheck(L_2);
		TransferState_set_TotalByteCount_m4324E98F79A2E7E05B2033A725CA3A4B00453107_inline(L_2, L_3, NULL);
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_4 = V_0;
		DownloadState_set_State_m880931F308B944DC8865E4B2749C5E6BF83EFDD0_inline(__this, L_4, NULL);
		return;
	}
}
// Firebase.Storage.Internal.TransferState Firebase.Storage.DownloadState::get_State()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* DownloadState_get_State_m133D3FEAC8F841EFF72483432430574070148DE0 (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = __this->___U3CStateU3Ek__BackingField_0;
		return L_0;
	}
}
// System.Void Firebase.Storage.DownloadState::set_State(Firebase.Storage.Internal.TransferState)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DownloadState_set_State_m880931F308B944DC8865E4B2749C5E6BF83EFDD0 (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = ___value0;
		__this->___U3CStateU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CStateU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR intptr_t HandleRef_get_Handle_m2055005E349E895499E1B3B826C89228FFAC4C17_inline (HandleRef_t4B05E32B68797F702257D4E838B85A976313F08F* __this, const RuntimeMethod* method) 
{
	{
		intptr_t L_0 = __this->____handle_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_m7126A54DACA72B845424072887B5F3A51FC3808E_inline (Action_tD00B0A84D7945E50C2DFFC28EFEE6ED44ED2AD07* __this, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_mBD387DA91FCF742B6C69FC8F9E351D6144A43DC9_inline (Action_t493E7AED268152680C2473A3C3C612C9CC79A32E* __this, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_Invoke_m9DA1856D5C0EE9CDEE9353C6A90F0818D1C166FB_inline (Action_tEF45AD9DFD6C8A1CC011D701E970A6972119693E* __this, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TransferState_set_TotalByteCount_m4324E98F79A2E7E05B2033A725CA3A4B00453107_inline (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, int64_t ___value0, const RuntimeMethod* method) 
{
	{
		int64_t L_0 = ___value0;
		__this->___U3CTotalByteCountU3Ek__BackingField_1 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UploadState_set_State_m62E4EAFD171BECFA8BCCB7254F314CECC15E9CBD_inline (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = ___value0;
		__this->___U3CStateU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CStateU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageReference_set_Internal_m402EC4C5726D40B65F6AC62A605948E4FCBF72A2_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* ___value0, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = ___value0;
		__this->___U3CInternalU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CInternalU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* FirebaseStorage_get_Logger_m47F60ACF93F3A0BA8C660B1B566F61BBF30BE391_inline (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = __this->___U3CLoggerU3Ek__BackingField_5;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ModuleLogger_set_Tag_m93B4431C1F0B91205E7CC9B7EDACACA49C97E42F_inline (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, String_t* ___value0, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___value0;
		__this->___tag_4 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___tag_4), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageReference_set_Logger_mFA430AB56C163BC0EC0F4F69201D440BBF590789_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = ___value0;
		__this->___U3CLoggerU3Ek__BackingField_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CLoggerU3Ek__BackingField_1), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* StorageReference_get_Internal_mDD8DFC623E89E8F540685EC02832A1B31DD4B7AF_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		StorageReferenceInternal_t400CD0CF0BE9054DBAF3387B5D281C915B1234A4* L_0 = __this->___U3CInternalU3Ek__BackingField_2;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* UploadState_get_State_m94C2A1A202B7E228FFA9BED5FB6A8BBD9111F258_inline (UploadState_t6B87C49409111DB6BF258284429CF077E49DB28B* __this, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = __this->___U3CStateU3Ek__BackingField_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* StorageReference_get_Logger_m65B058F84D93470E90DD8454FCD759E5E4D53ABE_inline (StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* __this, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = __this->___U3CLoggerU3Ek__BackingField_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* DownloadState_get_State_m133D3FEAC8F841EFF72483432430574070148DE0_inline (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = __this->___U3CStateU3Ek__BackingField_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsSuccessful_m6745734841831C728391AD0884789B32AFD46BE5_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___value0;
		__this->___U3CIsSuccessfulU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t StorageException_get_ErrorCode_m367DAF20516775D0457A43901E20C3F07E923844_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CErrorCodeU3Ek__BackingField_20;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_IsCanceled_m4CD7735AB8B5CB74137EF0C026F854F4FCF22320_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, bool ___value0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___value0;
		__this->___U3CIsCanceledU3Ek__BackingField_1 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TaskCompletionStatus_set_Exception_mC2F34AFE1565AE4297EB84CC650E22FC05ECB7E4_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, Exception_t* ___value0, const RuntimeMethod* method) 
{
	{
		Exception_t* L_0 = ___value0;
		__this->___U3CExceptionU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CExceptionU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Exception_t* TaskCompletionStatus_get_Exception_mDAE26D6ECD96B64AA20E1E1810E4638E514B8323_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		Exception_t* L_0 = __this->___U3CExceptionU3Ek__BackingField_2;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsSuccessful_mB45EF6750B3ECD983FFB129274225970484A4041_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___U3CIsSuccessfulU3Ek__BackingField_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TaskCompletionStatus_get_IsCanceled_mF0AEC4C6D2371F500E7EC8C574FD8C5E92E92F5C_inline (TaskCompletionStatus_tA6609640E3C3D785798D771F7A05F6158B841E25* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___U3CIsCanceledU3Ek__BackingField_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageException_set_ErrorCode_m6252AC128D59813BFE4A3D32CB7B8B58C0B8065B_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CErrorCodeU3Ek__BackingField_20 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageException_set_HttpResultCode_mE727F5DB24D69C862ADE21D0F3B6323FD90FF427_inline (StorageException_t2C4F7564B605D4419E4F5DAC4101AD6D0B24713F* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CHttpResultCodeU3Ek__BackingField_21 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* AggregateException_get_InnerExceptions_m3044DE61416F827389F2975C67AC1AD89EA050A5_inline (AggregateException_t51B6205846DFB356B94452702201DD239D44422F* __this, const RuntimeMethod* method) 
{
	{
		ReadOnlyCollection_1_t0A3EEA206F04C2F9E8303E24D863C2E7FD258886* L_0 = __this->___m_innerExceptions_18;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FirebaseException_get_ErrorCode_mE665B1ADB8DD846C3C604DD72F25C1B476EB3A66_inline (FirebaseException_t9E9B64098EF276E794C8CFFFA87E23904F33F3ED* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CErrorCodeU3Ek__BackingField_18;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void StorageMetadata_set_Internal_mD9179DF0133524D7831D94BC26BB06FD077A6918_inline (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* ___value0, const RuntimeMethod* method) 
{
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0 = ___value0;
		__this->___U3CInternalU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CInternalU3Ek__BackingField_2), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* StorageMetadata_get_Internal_m35F6560111B20AB36C9AC958BE01FF86A54E82D9_inline (StorageMetadata_tD3444C8BB3AAC75A90B4B0A6D3A1611B14763099* __this, const RuntimeMethod* method) 
{
	{
		MetadataInternal_tD7FA31D207CA851452109FF780FE05B26EC63A05* L_0 = __this->___U3CInternalU3Ek__BackingField_2;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TransferState_set_Reference_m8AC2162B64A17F99BE093C632D04695AA312FDA7_inline (TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* __this, StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* ___value0, const RuntimeMethod* method) 
{
	{
		StorageReference_t33F43540227458BFCCC2980F614D70CD663C9019* L_0 = ___value0;
		__this->___U3CReferenceU3Ek__BackingField_4 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CReferenceU3Ek__BackingField_4), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ModuleLogger_set_Level_m1DC27F4C2EC96609D9050B868F8B71467AB4A916_inline (ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___logLevel_5 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FirebaseStorage_set_Logger_m19C7C11321677C2320D1D066CCBBB6F37B3E00F3_inline (FirebaseStorage_t7EA8F2DF39C94049CBEAACE46B64E4034C3E90C1* __this, ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* ___value0, const RuntimeMethod* method) 
{
	{
		ModuleLogger_tC5B741625D75BCB0E54696B8C07E113E68C93D97* L_0 = ___value0;
		__this->___U3CLoggerU3Ek__BackingField_5 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CLoggerU3Ek__BackingField_5), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FirebaseStorageInternal_SetSwigCMemOwn_mE268A0AD6F3528EC65D486EC1F0B228D84D96629_inline (FirebaseStorageInternal_tD6FAEA0321B7D20A820BB25CDC18EFE11F282145* __this, bool ___ownership0, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___ownership0;
		__this->___swigCMemOwn_1 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* AppOptions_get_StorageBucket_m93625BCEE94287655E69A3ED0D145E64F66278A4_inline (AppOptions_tC85C010A614E35ED5C64709D909D4525D9DE6D09* __this, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = __this->___U3CStorageBucketU3Ek__BackingField_4;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void DownloadState_set_State_m880931F308B944DC8865E4B2749C5E6BF83EFDD0_inline (DownloadState_tEEE10B9954757DC1A3FCDB34BDA68A66B6DB89E7* __this, TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* ___value0, const RuntimeMethod* method) 
{
	{
		TransferState_t5CB7C19F194B0CEE4AB51206DB482F26A78E550D* L_0 = ___value0;
		__this->___U3CStateU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CStateU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void EventHandler_1_Invoke_mBD72C04FF5A08A2EA93DFD21037CD1C27A48D07A_gshared_inline (EventHandler_1_tD8C4A5BE1F7C91B1A7E99AE87AFD2F5432C38746* __this, RuntimeObject* ___sender0, RuntimeObject* ___e1, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___sender0, ___e1, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* TaskCompletionSource_1_get_Task_mFD5CF1139BB6CE590C8DDF574B968635857EF8DA_gshared_inline (TaskCompletionSource_1_t4C375A8D06A88E5AF83E3548B6F3986384897B80* __this, const RuntimeMethod* method) 
{
	{
		Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F* L_0 = (Task_1_t1640FA195724830135E3C6FC16DBCDC579F3876F*)__this->____task_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* TaskCompletionSource_1_get_Task_mF44990297C25C7DBE1E65241C03D0120CB551552_gshared_inline (TaskCompletionSource_1_tB4EF81F69CCF7C4F0D956F9B26127C0634A24A37* __this, const RuntimeMethod* method) 
{
	{
		Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2* L_0 = (Task_1_t0C4CD3A5BB93A184420D73218644C56C70FDA7E2*)__this->____task_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* TransferStateUpdater_1_get_MonitorController_mB51550D88937A01A070B74E1D1CE27891487EC53_gshared_inline (TransferStateUpdater_1_t7FEACD8EECE3628143BD57BCB6C5C39B44ECE638* __this, const RuntimeMethod* method) 
{
	{
		MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09* L_0 = (MonitorControllerInternal_tECA89D74521BF71E9D680F4B05C18F35EEA34E09*)__this->___U3CMonitorControllerU3Ek__BackingField_3;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Task_1_t824317F4B958F7512E8F7300511752937A6C6043* TaskCompletionSource_1_get_Task_m068E06095F165AE266E15C328CBDA1543429EC66_gshared_inline (TaskCompletionSource_1_t486CD8AD64929E5C47B9FE9AD7AE2CB00B5BAB14* __this, const RuntimeMethod* method) 
{
	{
		Task_1_t824317F4B958F7512E8F7300511752937A6C6043* L_0 = (Task_1_t824317F4B958F7512E8F7300511752937A6C6043*)__this->____task_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Tuple_2_get_Item2_m6187D5A19F4D9ABB605FA79438E8FF046B3E87B9_gshared_inline (Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = (int32_t)__this->___m_Item2_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Tuple_2_get_Item1_m29C7D667D414FBDB4D501405856896906393FF38_gshared_inline (Tuple_2_t4C008A7250814D299FE7EEB8E2B55BBF7C7FFFA0* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = (int32_t)__this->___m_Item1_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___item0, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = (int32_t)__this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)__this->____items_1;
		V_0 = L_1;
		int32_t L_2 = (int32_t)__this->____size_2;
		V_1 = L_2;
		int32_t L_3 = V_1;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = V_0;
		NullCheck(L_4);
		if ((!(((uint32_t)L_3) < ((uint32_t)((int32_t)(((RuntimeArray*)L_4)->max_length))))))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_5 = V_1;
		__this->____size_2 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = V_0;
		int32_t L_7 = V_1;
		RuntimeObject* L_8 = ___item0;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (RuntimeObject*)L_8);
		return;
	}

IL_0034:
	{
		RuntimeObject* L_9 = ___item0;
		((  void (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(__this, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* Enumerator_get_Current_m6330F15D18EE4F547C05DF9BF83C5EB710376027_gshared_inline (Enumerator_t9473BAB568A27E2339D48C1F91319E0F6D244D7A* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = (RuntimeObject*)__this->____current_3;
		return L_0;
	}
}
