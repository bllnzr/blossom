#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>
#include <stdint.h>


template <typename T1>
struct VirtualActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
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
template <typename R, typename T1>
struct VirtualFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename R, typename T1, typename T2>
struct VirtualFuncInvoker2
{
	typedef R (*Func)(void*, T1, T2, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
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
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};

// System.Collections.ObjectModel.Collection`1<System.Object>
struct Collection_1_t3899E6252BC3D003B1AB1D6F5D7AD93EB1DCEEC3;
// System.Collections.ObjectModel.Collection`1<TestClass>
struct Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>
struct Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Object>
struct Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907;
// System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>
struct Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D;
// System.Collections.Generic.Dictionary`2<System.Object,System.Int32>
struct Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1;
// System.Collections.Generic.Dictionary`2<System.Object,System.Object>
struct Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA;
// System.Collections.Generic.Dictionary`2<System.String,System.Int32>
struct Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588;
// System.Collections.Generic.Dictionary`2<System.String,System.String>
struct Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83;
// System.Collections.Generic.Dictionary`2<System.String,FullSerializer.fsData>
struct Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141;
// System.Collections.Generic.Dictionary`2<TestEnum,TestClass>
struct Dictionary_2_t8DC3A3FFC795E2BF1F48E55D2FA518D4978A205E;
// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<FullSerializer.fsObjectProcessor>>
struct Dictionary_2_t8C48A39FE1C0F20C6FD5FBDEC7742989AB5B2527;
// System.Collections.Generic.Dictionary`2<System.Type,FullSerializer.fsBaseConverter>
struct Dictionary_2_tDB4254550E9DED548D2A4DF16C1033CEFBE2762F;
// System.Collections.Generic.Dictionary`2<System.Type,FullSerializer.fsDirectConverter>
struct Dictionary_2_t1D825E4C66ECD703FAD84D04A65F086AC9540C9A;
// System.Collections.Generic.EqualityComparer`1<System.Object>
struct EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2;
// System.Func`3<System.Object,System.Object,System.Boolean>
struct Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79;
// System.Collections.Generic.HashSet`1<System.Int32>
struct HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2;
// System.Collections.Generic.HashSet`1<System.String>
struct HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178;
// System.Collections.Generic.IComparer`1<System.Int32>
struct IComparer_1_t4483F9B9F43C7B0F8D4FEEAE12FAFDD3F9CF81FD;
// System.Collections.Generic.IComparer`1<System.String>
struct IComparer_1_tFF82757E61ADB2F43ADCC4569ED37780CD25F77C;
// System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>
struct IDictionary_2_tD7429CE1A1D78F0C391515DA897DD0EB3091757E;
// System.Collections.Generic.IDictionary`2<System.String,System.Int32>
struct IDictionary_2_t5C4290778CA46AC0D34115680868E2442B40FD1E;
// System.Collections.Generic.IDictionary`2<System.String,System.String>
struct IDictionary_2_t51DBA2F8AFDC8E5CC588729B12034B8C4D30B0AF;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>>
struct IEnumerable_1_t1628BC01AFF31E53E58379728A29ABF83116C08C;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>>
struct IEnumerable_1_t286E7E4B4B518AAFA432F4592FDD64B95CA3E9C2;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.String,System.String>>
struct IEnumerable_1_tF008FE1DD9BC938187FFB0E86A3C246D0D9AF253;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>
struct IEnumerable_1_t702400094DFC0F9AF0893F00166C2C1632C01819;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.Object,System.Int32>>
struct IEnumerable_1_t76AB0BC9B3C9C1EAE8CA0B959CFF2D5BF2B7BB5A;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>>
struct IEnumerable_1_t60509816D8966320E2A9660FC756B6C440ADFC50;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.String,System.Int32>>
struct IEnumerable_1_t8834432ACD63B33A3DF05BA557CCCF899ADBB33A;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.String,System.String>>
struct IEnumerable_1_t3C6913E067AB1171D9894C79A396D8A8E90E311B;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.List`1<System.Type>>
struct IEnumerable_1_t20E92BCF07978BCE8ED99F768C7B91BD13D9E923;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.Queue`1<System.Int32>>
struct IEnumerable_1_t51909D54FCA9C2F351CDAEC18750653A9FC7668D;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.Stack`1<System.Int32>>
struct IEnumerable_1_t3F3C7550993B7C6A2DABC9950C4D60FFB8372890;
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.DateTime>>>
struct IEnumerable_1_tF784AD1A885A82B873B9410955E18410306E9495;
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>>
struct IEnumerable_1_t1B9828F3FBFF1B62B87D276397D4870EC5382037;
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>>
struct IEnumerable_1_t5BF5D0679DE063953D3AD9D0EA64C4CD5AD67CC3;
// System.Collections.Generic.IEnumerable`1<System.DateTime>
struct IEnumerable_1_tC7FBB33699AAA01C73361A76A7C261BEFD908D5B;
// System.Collections.Generic.IEnumerable`1<System.DateTimeOffset>
struct IEnumerable_1_tDA1A644BD734DA049D5B8DE375AD48D1E9DA837C;
// System.Collections.Generic.IEnumerable`1<System.Guid>
struct IEnumerable_1_t6AD47CB8BEC813E15985AA93F7394F6ECE74088A;
// System.Collections.Generic.IEnumerable`1<System.Collections.IDictionary>
struct IEnumerable_1_tF9777A5D7ACD9B6F6A846CDB912CEE651FCB838B;
// System.Collections.Generic.IEnumerable`1<IListType>
struct IEnumerable_1_t0B859BE5D198DDCB7AE3C2831B3976690F68857A;
// System.Collections.Generic.IEnumerable`1<System.Int32>
struct IEnumerable_1_tCE758D940790D6D0D56B457E522C195F8C413AF2;
// System.Collections.Generic.IEnumerable`1<MyEncodedData>
struct IEnumerable_1_tBFFE0617103036B4C688B4519ADB8C21FA1016E7;
// System.Collections.Generic.IEnumerable`1<MyEnumerableTypeWithAdd>
struct IEnumerable_1_tCD7F6E1B6B4FB79255386BBDFB49AD5854E333F9;
// System.Collections.Generic.IEnumerable`1<MyEnumerableTypeWithoutAdd>
struct IEnumerable_1_t13E9C2741805B9DB96C9B7201565190102FCAAAC;
// System.Collections.Generic.IEnumerable`1<System.Object>
struct IEnumerable_1_tF95C9E01A913DD50575531C8305932628663D9E9;
// System.Collections.Generic.IEnumerable`1<OptOut>
struct IEnumerable_1_t70129E763382B2688BA3CA02749E948B1343CD9B;
// System.Collections.Generic.IEnumerable`1<PrivateHolder>
struct IEnumerable_1_t3F7208DDE4C23E28701E76BF0E058D296961B778;
// System.Collections.Generic.IEnumerable`1<SimpleEnum>
struct IEnumerable_1_t53D42280373377CECEDC8FE94A618D4045673E6F;
// System.Collections.Generic.IEnumerable`1<SimpleFlagsEnum>
struct IEnumerable_1_t7544A9DADF14D17E2D89430552F8CAF98CDEC8A0;
// System.Collections.Generic.IEnumerable`1<TestCollection>
struct IEnumerable_1_tF76771060C7FFCB6F5690BE9D9BFDB488FD493BC;
// System.Collections.Generic.IEnumerable`1<TestItem>
struct IEnumerable_1_t6FE2A182F1BC626B561E48B4B711495D5C1039E9;
// System.Collections.Generic.IEnumerable`1<System.TimeSpan>
struct IEnumerable_1_t5DF461E4665C43670474803BB90C477B3C0069E7;
// System.Collections.Generic.IEnumerable`1<System.Type>
struct IEnumerable_1_t6686595E4CB7AC210F0EF075F7B1DD4A21D3902B;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>>
struct IEnumerator_1_t64C0FD904E6C1BC4968A3792CACF1BAEFA761CB7;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>>
struct IEnumerator_1_t770645CE46FB8F71EC059B9232E911BEA72526AD;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.String>>
struct IEnumerator_1_t4DBF79DED62E1561D6E644F82FA469EB6FF7DED0;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.List`1<System.Type>>
struct IEnumerator_1_t22AA8AE7D79899DBCCC7A305E1E44090FC0A798E;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Queue`1<System.Int32>>
struct IEnumerator_1_tB306E24FCA3B98131E5E8C8CF19F15143AD0F2A3;
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Stack`1<System.Int32>>
struct IEnumerator_1_t0E35D96B22CC3DE1DE95D54E4E784F9AFC113F0A;
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTime>>>
struct IEnumerator_1_t604F44EEA3F3EA554EB849B76D0CEC78A31C4E0A;
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>>
struct IEnumerator_1_t2054B34E9BC902DB4ACEAE78042BB5048ED04DCA;
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>>
struct IEnumerator_1_t4EAAB76F39000165F93C471D7287D742A678D3B3;
// System.Collections.Generic.IEnumerator`1<System.DateTime>
struct IEnumerator_1_t09E90FF26DDDF949FB9602AD1CEFBB38AA03575C;
// System.Collections.Generic.IEnumerator`1<System.DateTimeOffset>
struct IEnumerator_1_t9C08C2FDD378F97C7364DF67D628F43BF3FFB487;
// System.Collections.Generic.IEnumerator`1<System.Guid>
struct IEnumerator_1_t488F9FA82247BF8D2DC5E133C1C3F9366CDED9B0;
// System.Collections.Generic.IEnumerator`1<System.Collections.IDictionary>
struct IEnumerator_1_tE1BB88666E2EE6F251C5DC7F8F2EE5787ED89453;
// System.Collections.Generic.IEnumerator`1<IListType>
struct IEnumerator_1_tAF990F9A9CD11C79AAB14B654982A2EF87596F78;
// System.Collections.Generic.IEnumerator`1<System.Int32>
struct IEnumerator_1_tD6A90A7446DA8E6CF865EDFBBF18C1200BB6D452;
// System.Collections.Generic.IEnumerator`1<MyEncodedData>
struct IEnumerator_1_t0F0206944B825B20F2C8800B2E8E2ADEFC8EC4E3;
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithAdd>
struct IEnumerator_1_t691CD7DB16EF51B8544CEF6E814F231E128DCF99;
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithoutAdd>
struct IEnumerator_1_t23E00EC3774D524CF4A21F4FA7864C35B7094472;
// System.Collections.Generic.IEnumerator`1<System.Object>
struct IEnumerator_1_t43D2E4BA9246755F293DFA74F001FB1A70A648FD;
// System.Collections.Generic.IEnumerator`1<OptOut>
struct IEnumerator_1_t88B4BAB80BD9EDC73ADA6511CC83D23DB8380CAB;
// System.Collections.Generic.IEnumerator`1<PrivateHolder>
struct IEnumerator_1_t5AB18B6E962BD53FD9BB2B19032E7736BCE52041;
// System.Collections.Generic.IEnumerator`1<SimpleEnum>
struct IEnumerator_1_tA74CA99884A058B56647B84EB94AA1773BD12CAC;
// System.Collections.Generic.IEnumerator`1<SimpleFlagsEnum>
struct IEnumerator_1_tE13888CA1A76FCBEB14FDF4AF1C79B6C66382C85;
// System.Collections.Generic.IEnumerator`1<TestCollection>
struct IEnumerator_1_t2C14AB2B6BFFC325925318390194B7F8B0202E09;
// System.Collections.Generic.IEnumerator`1<TestItem>
struct IEnumerator_1_tBC5DD11D76F9CDEB5DA67621514D2898043E97F9;
// System.Collections.Generic.IEnumerator`1<System.TimeSpan>
struct IEnumerator_1_t9F7F81EBFE10861B9E55BB1D13A17515E51B7F2B;
// System.Collections.Generic.IEnumerator`1<System.Type>
struct IEnumerator_1_t889CCC5EFE6A6E3DAB66C7475F56D94D53F43D0E;
// System.Collections.Generic.IEqualityComparer`1<System.Int32>
struct IEqualityComparer_1_tDBFC8496F14612776AF930DBF84AFE7D06D1F0E9;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tAE94C8F24AD5B94D4EE85CA9FC59E3409D41CAF7;
// System.Collections.Generic.IEqualityComparer`1<TestEnum>
struct IEqualityComparer_1_t79F7F78E94C55684FBF29BC91C9FBB810E690BF0;
// System.Collections.Generic.IList`1<TestClass>
struct IList_1_t7B41AAA42F5B73362AF260AA6D93FCBAF6AFB669;
// System.Collections.Generic.SortedDictionary`2/KeyCollection<System.Double,System.Single>
struct KeyCollection_tFC887687D83293BCA091B3267C307BD32FD37967;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,System.Int32>
struct KeyCollection_t67E8423B5AEB30C254013AD88AB68D2A36F1F436;
// System.Collections.Generic.SortedDictionary`2/KeyCollection<System.Int32,System.Int32>
struct KeyCollection_t1658C49EB81C81755D3CF1FB9200B16DC70AEABD;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,FullSerializer.fsData>
struct KeyCollection_tC0161AB00E31CE19A234DB7C1E9DE28CA871C48F;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,System.Int32>
struct KeyCollection_tCC15D033281A6593E2488FAF5B205812A152AC03;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,System.String>
struct KeyCollection_t2EDD317F5771E575ACB63527B5AFB71291040342;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,FullSerializer.fsData>
struct KeyCollection_t9411921906685B91F4ECD0DE9937BB83F6EA6427;
// System.Collections.Generic.SortedDictionary`2/KeyCollection<SortedDictionaryProvider/Enum,System.Int32>
struct KeyCollection_t758116D2DEDBE86B9934C36B00813032455ECD17;
// System.Collections.Generic.SortedDictionary`2/KeyCollection<SortedDictionaryProvider/FlagsEnum,System.Int32>
struct KeyCollection_t4530638C29A07F1FC930E45C54C3F43325071843;
// System.Collections.Generic.SortedList`2/KeyList<System.Int32,System.String>
struct KeyList_t612977A3A207FA4EF9AB3E894E59FA9D1B447E1F;
// System.Collections.Generic.SortedList`2/KeyList<System.String,System.Single>
struct KeyList_tECA4878FEDCFFE99139A0DC140BDCDD6B13B7210;
// System.Collections.ObjectModel.KeyedCollection`2<System.Int32Enum,System.Object>
struct KeyedCollection_2_tC6875A4CEF46C8B1BBB2EEE2BA0D0B635EE1EAFB;
// System.Collections.ObjectModel.KeyedCollection`2<TestEnum,TestClass>
struct KeyedCollection_2_t4A85267F3EC6B6E840032ED1A500B27442036398;
// System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>
struct List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008;
// System.Collections.Generic.List`1<System.Int32>
struct List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73;
// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D;
// System.Collections.Generic.List`1<System.String>
struct List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD;
// System.Collections.Generic.List`1<System.Type>
struct List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72;
// System.Collections.Generic.List`1<FullSerializer.fsConverter>
struct List_1_tC263D9C83F02A72E7E2385B10A57D1BF990292C4;
// System.Collections.Generic.List`1<FullSerializer.fsObjectProcessor>
struct List_1_tCB03C23DA7942A9515F5FFFEE25117F75E62E40D;
// System.Collections.Generic.Queue`1<System.Int32>
struct Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E;
// System.Collections.Generic.SortedDictionary`2<System.Double,System.Single>
struct SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1;
// System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>
struct SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1;
// System.Collections.Generic.SortedDictionary`2<System.Int32Enum,System.Int32>
struct SortedDictionary_2_tA9A6105F689ACE7C18C27DAA7E76577F6AC43828;
// System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/Enum,System.Int32>
struct SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745;
// System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/FlagsEnum,System.Int32>
struct SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441;
// System.Collections.Generic.SortedList`2<System.Int32,System.Object>
struct SortedList_2_tF16B6F62549BC3DF1B8A838626BCF47B638D9793;
// System.Collections.Generic.SortedList`2<System.Int32,System.String>
struct SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B;
// System.Collections.Generic.SortedList`2<System.Object,System.Single>
struct SortedList_2_t1FBDB625461519FB4CA39E0D022BFEC575EB77B3;
// System.Collections.Generic.SortedList`2<System.String,System.Single>
struct SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4;
// System.Collections.Generic.Stack`1<System.Int32>
struct Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6;
// TestProvider`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>>
struct TestProvider_1_t0617FDCCDCFD27C39202D0BC509029158582E10F;
// TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>>
struct TestProvider_1_tC65D09C445306972E64676518CF7295112991650;
// TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.String>>
struct TestProvider_1_t5C67CB36AA46B79E5E657A254B4075CF02552796;
// TestProvider`1<System.Collections.Generic.List`1<System.Type>>
struct TestProvider_1_tB7DA3E10D6384B08E476F0CF5A67A7C1D5BD4A6B;
// TestProvider`1<System.Collections.Generic.Queue`1<System.Int32>>
struct TestProvider_1_t0CB7550204EC90DA54BC304FE25E2B8D3436242A;
// TestProvider`1<System.Collections.Generic.Stack`1<System.Int32>>
struct TestProvider_1_t91A20F3B217EE2D80E0756221F6C02FA66F55D89;
// TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTime>>>
struct TestProvider_1_t02291CAD66C1C3BB26AF9300B34C52B7F2BF72DE;
// TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>>
struct TestProvider_1_tEE34204C5D5D46C5CAF12F52B09AB29FE13AC6F3;
// TestProvider`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>>
struct TestProvider_1_tEA482B894996018F3B5939EA0FED461541F55573;
// TestProvider`1<System.DateTime>
struct TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090;
// TestProvider`1<System.DateTimeOffset>
struct TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526;
// TestProvider`1<System.Guid>
struct TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E;
// TestProvider`1<System.Collections.IDictionary>
struct TestProvider_1_t04804470FD6521C261016168ED7455770364B527;
// TestProvider`1<IListType>
struct TestProvider_1_tB9425DF9062A5B60D176A1B46E21DACECB57287E;
// TestProvider`1<System.Int32Enum>
struct TestProvider_1_t1E48382F86EFB82C4B73C1741E512A7BD97F7D53;
// TestProvider`1<MyEncodedData>
struct TestProvider_1_tC632194715201E443937614974FFAAE8FA205F12;
// TestProvider`1<MyEnumerableTypeWithAdd>
struct TestProvider_1_t6CDDCBAEC8C3A992F73C8F684CE27A3F08D43B9F;
// TestProvider`1<MyEnumerableTypeWithoutAdd>
struct TestProvider_1_tBB3B8209B5A0638F194D24DBC118B4A384FC05F2;
// TestProvider`1<System.Object>
struct TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24;
// TestProvider`1<OptOut>
struct TestProvider_1_t8E442364D0BD363969B1ADDC0AFE73C7149571B4;
// TestProvider`1<PrivateHolder>
struct TestProvider_1_tA311EBD80F9CFAFAB7750315C9468366FBF962A5;
// TestProvider`1<SimpleEnum>
struct TestProvider_1_tC3DE50741E678595CE329290400700D5162096C8;
// TestProvider`1<SimpleFlagsEnum>
struct TestProvider_1_t40C6276399DC6F3B39C6D27A8A419EA8A71B30EF;
// TestProvider`1<TestCollection>
struct TestProvider_1_t028B31CFC01ACFE5853126EC0629AF9CD9278B68;
// TestProvider`1<System.TimeSpan>
struct TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46;
// TestProvider`1<System.Type>
struct TestProvider_1_t98DC3874529CDF08C1D8BBB95B7BB961072639AD;
// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<System.Double,System.Single>>
struct TreeSet_1_tB446F27231765AF72017BE503ABD22BC8A123968;
// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>
struct TreeSet_1_t0658F81B4D6393BA76B88B5D8E4D1120D5AE4E23;
// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<SortedDictionaryProvider/Enum,System.Int32>>
struct TreeSet_1_tCBAF53C6D3EFFF34678C3DED47E00C906895C708;
// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<SortedDictionaryProvider/FlagsEnum,System.Int32>>
struct TreeSet_1_tF4EE43DC0F4A69D75481193A63DF625B3449170D;
// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween>
struct TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4;
// System.Collections.Generic.SortedDictionary`2/ValueCollection<System.Double,System.Single>
struct ValueCollection_tAA8BD350BCF74F3A798C05848A84587E9D685324;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,System.Int32>
struct ValueCollection_t74AF7C1BAE06C66E984668F663D574ED6A596D28;
// System.Collections.Generic.SortedDictionary`2/ValueCollection<System.Int32,System.Int32>
struct ValueCollection_t4A3CA8ED8CC5E0E14FB7DB815A39F3F94577901C;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,FullSerializer.fsData>
struct ValueCollection_tAC4E3E477DBC4A74C4A9D4DB4C4AEF6CCD2F7286;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,System.Int32>
struct ValueCollection_tCE6BD704B9571C131E2D8C8CED569DDEC4AE042B;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,System.String>
struct ValueCollection_t238D0D2427C6B841A01F522A41540165A2C4AE76;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,FullSerializer.fsData>
struct ValueCollection_tFF1F24D30393BC5134D8EC6BBD450C8FF020386F;
// System.Collections.Generic.SortedDictionary`2/ValueCollection<SortedDictionaryProvider/Enum,System.Int32>
struct ValueCollection_tE8962C44CBE33C5058E4E8087F2A3700AB3F66A1;
// System.Collections.Generic.SortedDictionary`2/ValueCollection<SortedDictionaryProvider/FlagsEnum,System.Int32>
struct ValueCollection_t083DAF064B866B31892B3D8D1436F675909D69B2;
// ValueHolder`1<System.Nullable`1<System.DateTime>>
struct ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0;
// ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>
struct ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35;
// ValueHolder`1<System.Nullable`1<System.TimeSpan>>
struct ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757;
// ValueHolder`1<System.Object>
struct ValueHolder_1_tFD35F95C3F1DF9DCF5DAE3D91F8BDB93C7CED2FD;
// ValueHolder`1<CyclesProvider/ICycle>
struct ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE;
// System.Collections.Generic.SortedList`2/ValueList<System.Int32,System.String>
struct ValueList_t73E9446BEF2D77446591CD0BCE0DDBE17BC9D935;
// System.Collections.Generic.SortedList`2/ValueList<System.String,System.Single>
struct ValueList_t61FB38BE022B685EBE9BABE1725E0186BE1B1610;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,System.Int32>[]
struct EntryU5BU5D_t197C691F43F1694B771BF83C278D12BBFEEB86FA;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,FullSerializer.fsData>[]
struct EntryU5BU5D_t9BE5C8ED2036C2E24DA43CEDDF27D8FF75E93907;
// System.Collections.Generic.Dictionary`2/Entry<System.String,System.Int32>[]
struct EntryU5BU5D_tEA0133B78B9FF7045128C508FA50247E525A94D6;
// System.Collections.Generic.Dictionary`2/Entry<System.String,System.String>[]
struct EntryU5BU5D_t1AF33AD0B7330843448956EC4277517081658AE7;
// System.Collections.Generic.Dictionary`2/Entry<System.String,FullSerializer.fsData>[]
struct EntryU5BU5D_t0C07E7CEEB288520217602E82AFE2BDCCD08EA5A;
// System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>[]
struct KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C;
// System.Collections.Generic.HashSet`1/Slot<System.Int32>[]
struct SlotU5BU5D_tC4D7CD3E804DC835CCF2F990797BC1D9AE4330D7;
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// System.Single[]
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
// System.Type[]
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
// UnityEngine.UIVertex[]
struct UIVertexU5BU5D_tBC532486B45D071A520751A90E819C77BA4E3D2F;
// UnityEngine.Vector2[]
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
// UnityEngine.Vector3[]
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
// System.Int32[,]
struct Int32U5BU2CU5D_t46F2694E7DAD7B2B05C940EC5B9DE04E40D0516F;
// System.Reflection.Binder
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
// System.Globalization.Calendar
struct Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B;
// UnityEngine.Canvas
struct Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26;
// UnityEngine.CanvasRenderer
struct CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860;
// CustomIEnumerableProviderWithAdd
struct CustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6;
// CustomIEnumerableProviderWithoutAdd
struct CustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7;
// CustomListProvider
struct CustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B;
// CyclesProvider
struct CyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27;
// DateTimeOffsetProvider
struct DateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456;
// DateTimeProvider
struct DateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88;
// System.DelegateData
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
// EncodedDataProvider
struct EncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532;
// System.Exception
struct Exception_t;
// FlagsEnumProvider
struct FlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095;
// UnityEngine.UI.FontData
struct FontData_tB8E562846C6CB59C43260F69AE346B9BF3157224;
// GuidProvider
struct GuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F;
// System.Globalization.HebrewCalendar
struct HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// IDictionaryIntIntProvider
struct IDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0;
// IDictionaryStringIntProvider
struct IDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231;
// IDictionaryStringStringProvider
struct IDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B;
// System.Collections.IEnumerator
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
// IListType
struct IListType_t8400081FBE1109AFEF5833EAFDE7A51E743DECB1;
// KeyValuePairProvider
struct KeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04;
// KeyedCollectionProvider
struct KeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609;
// UnityEngine.Material
struct Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3;
// System.Reflection.MemberFilter
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
// UnityEngine.Mesh
struct Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71;
// MyEncodedData
struct MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0;
// MyEnumerableTypeWithAdd
struct MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B;
// MyEnumerableTypeWithoutAdd
struct MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F;
// MyList
struct MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB;
// System.NotImplementedException
struct NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8;
// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
// NullableDateTimeOffsetProvider
struct NullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8;
// NullableDateTimeProvider
struct NullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37;
// NullableTimeSpanProvider
struct NullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109;
// NumberProvider
struct NumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46;
// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C;
// OptOut
struct OptOut_t03CD22EF303AD645638F521E46C000BDA8515351;
// OptOutProvider
struct OptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0;
// PrivateFieldsProvider
struct PrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000;
// PrivateHolder
struct PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B;
// PropertiesProvider
struct PropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E;
// QueueProvider
struct QueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74;
// UnityEngine.UI.RectMask2D
struct RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670;
// UnityEngine.RectTransform
struct RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5;
// RuntimeTestRunner
struct RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// System.Runtime.Serialization.SerializationInfo
struct SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37;
// SimpleEnumProvider
struct SimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D;
// SortedDictionaryProvider
struct SortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B;
// StackProvider
struct StackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5;
// System.String
struct String_t;
// TestClass
struct TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689;
// TestCollection
struct TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3;
// UnityEngine.UI.Text
struct Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62;
// UnityEngine.TextGenerator
struct TextGenerator_t85D00417640A53953556C01F9D4E7DDE1ABD8FEC;
// UnityEngine.Texture2D
struct Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4;
// TimeSpanProvider
struct TimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F;
// System.Type
struct Type_t;
// TypeListProvider
struct TypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964;
// TypeProvider
struct TypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45;
// UnityEngine.Events.UnityAction
struct UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7;
// UnityEngine.UI.VertexHelper
struct VertexHelper_tB905FCB02AE67CBEE5F265FE37A5938FC5D136FE;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// FullSerializer.fsConfig
struct fsConfig_t8B611DF2645469DCECC58905D1CA82A62101B2FF;
// FullSerializer.fsContext
struct fsContext_tE0E8BA9F4DD41CFD0198A31F63D708014F10CAEE;
// FullSerializer.Internal.fsCyclicReferenceManager
struct fsCyclicReferenceManager_t2B4A20C01DB0093FB1B01ABE7DBD3658F1F17151;
// FullSerializer.fsData
struct fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72;
// FullSerializer.fsSerializer
struct fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691;
// CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83;
// CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA;
// CustomListProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA;
// CyclesProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0;
// CyclesProvider/CycleDerivedA
struct CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A;
// CyclesProvider/CycleDerivedB
struct CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6;
// CyclesProvider/Cyclic
struct Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96;
// CyclesProvider/ICycle
struct ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A;
// DateTimeOffsetProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396;
// DateTimeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90;
// EncodedDataProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760;
// FlagsEnumProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B;
// GuidProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F;
// IDictionaryIntIntProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969;
// IDictionaryStringIntProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F;
// IDictionaryStringStringProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE;
// KeyValuePairProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069;
// KeyedCollectionProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D;
// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent
struct CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8;
// NullableDateTimeOffsetProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070;
// NullableDateTimeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF;
// NullableTimeSpanProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264;
// NumberProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C;
// OptOutProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D;
// PrivateFieldsProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA;
// PropertiesProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1;
// QueueProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B;
// SimpleEnumProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218;
// SortedDictionaryProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929;
// StackProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9;
// TimeSpanProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6;
// TypeListProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0;
// TypeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E;
// FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter
struct fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79;

IL2CPP_EXTERN_C RuntimeClass* Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Guid_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ICollection_1_t828FEFDDBF830D003AFB480F0898186B499E26B0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IList_1_tFB8BE2ED9A601C1259EAB8D73D1B3E96EA321FA1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* OptOut_t03CD22EF303AD645638F521E46C000BDA8515351_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SimpleEnum_tCF678506ED183962BDA91800831E8F2A721D001E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SimpleFlagsEnum_t2E2BF108EC431051664579B752750655F835C522_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* String_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral1749CFA2DEB4A1EC35E6350E5F78C0645FAFFEDF;
IL2CPP_EXTERN_C String_t* _stringLiteral1CCECF6D798958412D124AF7165059CCBD445C7A;
IL2CPP_EXTERN_C String_t* _stringLiteral21ED4C7AF50D987589A9029FC0422151BE3A0FC2;
IL2CPP_EXTERN_C String_t* _stringLiteral30AFC1042AD92CF627AF7CFCC3295F30E7A9AB8C;
IL2CPP_EXTERN_C String_t* _stringLiteral338B0F004B0215C76E248CD19D9093E8B98DF996;
IL2CPP_EXTERN_C String_t* _stringLiteral675C366CDD61C81782148013DAD9BD002F689C04;
IL2CPP_EXTERN_C String_t* _stringLiteral708F776EF7C151F7D1907D0080B72C7892F68E0D;
IL2CPP_EXTERN_C String_t* _stringLiteral9C65A83FE8B9AE5522FAFC2FC376FBFFA7C09514;
IL2CPP_EXTERN_C String_t* _stringLiteralCBE844AF922BC0AC1AB4CA94466DC7FD7038D0E2;
IL2CPP_EXTERN_C String_t* _stringLiteralCE2703F93880961DD6018FC5441AF6B7EF902739;
IL2CPP_EXTERN_C String_t* _stringLiteralE91FE173F59B063D620A934CE1A010F2B114C1F3;
IL2CPP_EXTERN_C String_t* _stringLiteralED7D39EDF70E08FE57B2522D102BF72B9E5D5331;
IL2CPP_EXTERN_C const RuntimeMethod* Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Add_mC78C20D5901C87AAC38F37C906FAB6946BDE5F13_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Clear_m9ECF28A97943D2E160D83323AB2262FF2637A228_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_ContainsKey_m2CA722770C8A28C7F447F051B17BA7DC21318737_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_m47BD3629F1867B0F1371D0289412FFB9C6A137DE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m209C94941924043068A7382C3D870E79A54BFC69_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m768E076F1E804CE4959F4E71D3E6A9ADE2F55052_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mA3C3860EDE2CDD08BBD68C389377BC89D029D968_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_get_Item_mB83C9D8759F2A7EA8DB1C96AD5D043C8F0FEAC01_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_set_Item_mA608E073D24D0CD4B1C752F34A724C0ABCDB9F84_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m56D8274A79FDBB02A9619980F10BDF6F133E9EC6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyValuePairProvider_Make_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mA521E039115810814BA8A3B53032D97903FBA09A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyedCollection_2__ctor_mB3303A5DF844768F72A9008B04C0656CA9636036_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_mD9035342BE1CF0A3EEEE157D1796DA385C0C3F69_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyEnumerableTypeWithoutAdd_GetEnumerator_m57F4E1F8593ABC8901F5E46A74C1473A23AD3602_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_Clear_mB530D3F58DBDF209F5A9AAC8CADB10B41BDCACB3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_Contains_m0445687EB5FBFAABD05EBB906BA49CC70AE1503C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_CopyTo_m464B90ADF534B2B34F9287B413D1BC1747C40567_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_IndexOf_mE3EF022BDD1E86488D6A9B556A9A088A25EB8011_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_Insert_m8BD32BE6287EB015DE2296CFB1A62C6EFEBF81E9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_RemoveAt_mBA8DD54C415CA4253B6A355128A9F96EC4335ACC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_Remove_mDABDF7B075CF495D9A74F7D8A408AEE92835BDA4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MyList_get_IsReadOnly_m871218E58F598DE54287B80D2E255EA77432F25E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PropertiesProvider_Compare_m65E7ECA2B02079834806C6B3765C700F7A987D02_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6_m1614912335E1528C7028453797F7F9F81AE066F9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7_m075C327D05D3313AF390C76836D2D4EBE784F55E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisCustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B_mD1DB78D3A08CB81598E9AA3B5CF9D5B474DB4D13_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisCyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27_mD89F880DEA9EE53D76E84FCB43FF3C24399891A2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisDateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456_m5D6D30F35CED8C7A633EF9D714F634A06BDDD4CC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisDateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88_mDE2B03449E150AE085CEFF8CC3D3FEB65295BFC1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisEncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532_m6C4A18E6E4A82B1F68029774A91D725A6A8FA6D7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisFlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095_mBE6EEE86AA431D3B023B17D166B2232C9CC90A97_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisGuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F_m6F6EAB21B92ED0536B3F01D5C476FE6D32112FDF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisIDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0_mD64BE6C6D28D483890BEE05B5547C1B68FE66EBB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisIDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231_m4D0C93FFD167C96AF36D24B81A0FCF0C36483DFE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisIDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B_mB5698E69B7AB0D0F71D004A6B40282D417794CDD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisKeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04_m8CBEDABD483A8C89ED5ED6958C200C5D12AA7737_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisKeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609_mF72130B190B0B907A52D4ECFA8FF9FD676FF0052_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisNullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8_m46C7AE2C16316AA5C8214F58F7D289A3BF6406AD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisNullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37_mFE252399A5ADBFF7CD23D80D0C6B6E62BEE89805_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisNullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109_m4E8B2752772B9CEBC859017495567E02B6ACF22A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisNumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46_mD4F3D977793C8E660E006A140C199EF30900B517_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisOptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0_m711CDF009F724D1F4B20CD5CAF63457D1618283F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisPrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000_m8103BD7C13677962A31C7E7C2EAA63C6F4960581_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisPropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E_m239D9CB2DB051E135E468735CAEC1A7A4518CF61_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisQueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74_m530CBD54B785F6C25A0E4A64290DEA06F2C6D547_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisSimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D_m4FAFDC36472A09605D6BF2D14CE393DC32C7ECCF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisSortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B_m09A0DA91BDB58D0EF953DB21EDB4461AB3CAA295_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisStackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5_m165BAA65E9DCA208C2ABD3A9A50ED99A201E3209_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisTimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F_mCFFC9033C68A606A19E76625CE55FCD7CC35D7C1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisTypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964_m01332D45C001DC3701A3325A96E465A448C1A25F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* RuntimeTestRunner_ExecuteTests_TisTypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45_mA9BA16A73019A57D1792A5FC2E4DE813030C9978_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m603008A5F8263AD249472560EAF5737D844AAE40_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_TisFlagsEnum_t0371FA680E33638147444B498A8C488CF6A23363_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m95D65D4D07D1D32C5167A59CC956B18FF380824E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_TisEnum_tE2BB310A0A84FCE6327DE4CA6CD02B4E2F359852_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m564E1144B0C6E0C68EE500955F20ABDF020490C9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m52D3A03454E39D03C6DA3D7C0F736FEF10C7B48C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisString_t_mEDE23B95A734E1FD2F71244C6B2FB04CA5DA4E04_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_CompareDicts_TisSortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_TisString_t_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4848A6AB71246F80488C08139556044EDAA6FCA0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionaryProvider_Compare_mA74603A4850B53A7E2190B461515C8E1FFE18881_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedList_2__ctor_m6064A08EE6E6E3FD5E26AE5B1E44E5F963F8A591_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* SortedList_2__ctor_mE1B5B7E2A84B1C66BA9B991B4B47D03A95F7A34B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m20D5F3390745D9986914DFD699D0DA84ECBB989F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m2CA217572FEBFF9D5916CABC2320442ADB99FF5E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m2F1E8A3B79FAFD28AED4975AA8421BFFCA2E1A7B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m446957131793613F78A016754F00B780C018EA55_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m46DA58299161375BDBC87BE05F53F916ECEF2EAF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m4B1A62345BE59FF9250EFFD3DE49DADFFFD7BC34_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m4C240DB240EBBBD32BC15CC250FCB0E8F4398A20_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m618FB3B6FB0D93C388226BA0677D31AA179C3A74_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m621E98AB741B42854067F550AE250E57F7F95392_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m80168AE8A528BCBC0EDD10BACED04BA486678DD8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m84C9B2C5708CD37E269C6BEA3235CD86580879BB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m87155BA96ABD214767333AAF45F2CD92487A26AA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m9D1FC46BAA519AA4111EB9D06E8B03AA6FAACF70_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mA115CA8122148DE8889029182A1978C82F27946F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mB001BA73D2E9F29DA483797D68B6D4B421CC28F6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mB0F64A3EC1E24711BC8508BF248A0DE08546ED13_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mB7F1AFAA8E844A5DBF06ED4A69E01210C1390C17_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mBF0A423DF8D2CC4A11ABFA764E49E3D66BC4D616_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mD116E5C822366BC4DE3FFE75538FE287C146AA45_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TestProvider_1__ctor_mFF9E18AD11B1B9A9433B414FC05D3C1F8D72CE15_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m00EB3E4E856541CF553C5FA23CEE78979DE8F598_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m06B6FB8C034F26788BD9ED4717079004893C6CBA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m0913DE32896A1AA5B2A3FAD8DBF0AA0F5E1A975D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m11C2F01902362E506564DB1BAD9BD30BD4BF2CB9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m15D88C9EF0895DD5EA44C43843DC28565B98D1D5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m182B8354119892B5008292DD74D48736EB907ACE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m332A406D35EC1D18BBEAA20EDB84270F7AFC3C2C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m42F0BB254FF72005E090EF0045479450B92B4D32_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m435CF8B2948BEE0D5913A364A2F0C8A27F5D548C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m6225C4293F9A772F844147F695151FB99153E629_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m647F54809C88E5D6553670C8B46D730CC89BBF2D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m690F01093572C4F90A4CBF7085A6080EECC224F9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m6A5B802FD71AEAC55167361BDF08CC8C0F74FB53_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m6C54F0444A65DF00E3EA6B213D59531034DEA213_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m7EE621522546D2035C53248B057B2FAF72A1D5D4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m85B93F0761BCF1ABDD86F24110F013CE2C897BDE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m9B613B81E8E30C6FE2055E318F2B3E9888E54F36_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m9D43BEDAA3B857977A1A0EA73E7495E15AD8F329_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_m9D7C2A47FA3744DA76A1B20DEB0CA3039ED35D57_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mA3E4199580C58FB8B62FE2911AF6C762F68493CA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mA66C43B80B4D2C6CA7A2BD2E2EAC18B2EFDB9D92_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mA6F5429256979643E5AE1252570475FB56F787E5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mAFEC05B73F80B001F012793D26470433AE6B1EA0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mB8F2AD82FC79427055B21E5432247774D6D0B551_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mC5EB9FAB68A83878C5103AD49D7B72BFBD879BD0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mCCE868581A0DD18E14D75F87CF48C5BE0437C558_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mF63F91CC7706C7BD64B89929C9F02C01B9C10DF3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_Reset_mFD021BD0E923DC82E4D96EFC2D808BABC175AD0B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_U3CU3Em__0_mFF426C00BD6D8F1555E2A22B106191A9F5403105_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_U3CU3Em__1_mDE5C8744BEA3328D8C800BD6647228D35801E383_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_U3CU3Em__2_m3CA044E81BD891E56D52BC77C6DDA27F8DE8CB0B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetValuesU3Ec__Iterator0_U3CU3Em__3_m6CA3EC190E31BFE7EB2D23424EBBA779338259CB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* TestProvider_1_t13CBAFB92150D94EE62B66E8740A1B577436A3BC_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* TestProvider_1_t677C364EE95E4B178B8BC0B8BD75BC51542B4BBF_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_0_0_0_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System.Collections.ObjectModel.Collection`1<TestClass>
struct Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428  : public RuntimeObject
{
	// System.Collections.Generic.IList`1<T> System.Collections.ObjectModel.Collection`1::items
	RuntimeObject* ___items_0;
};

// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>
struct Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t197C691F43F1694B771BF83C278D12BBFEEB86FA* ____entries_1;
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
	KeyCollection_t67E8423B5AEB30C254013AD88AB68D2A36F1F436* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_t74AF7C1BAE06C66E984668F663D574ED6A596D28* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>
struct Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t9BE5C8ED2036C2E24DA43CEDDF27D8FF75E93907* ____entries_1;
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
	KeyCollection_tC0161AB00E31CE19A234DB7C1E9DE28CA871C48F* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tAC4E3E477DBC4A74C4A9D4DB4C4AEF6CCD2F7286* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.String,System.Int32>
struct Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_tEA0133B78B9FF7045128C508FA50247E525A94D6* ____entries_1;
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
	KeyCollection_tCC15D033281A6593E2488FAF5B205812A152AC03* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tCE6BD704B9571C131E2D8C8CED569DDEC4AE042B* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.String,System.String>
struct Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t1AF33AD0B7330843448956EC4277517081658AE7* ____entries_1;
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
	KeyCollection_t2EDD317F5771E575ACB63527B5AFB71291040342* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_t238D0D2427C6B841A01F522A41540165A2C4AE76* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.Dictionary`2<System.String,FullSerializer.fsData>
struct Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_t0C07E7CEEB288520217602E82AFE2BDCCD08EA5A* ____entries_1;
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
	KeyCollection_t9411921906685B91F4ECD0DE9937BB83F6EA6427* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tFF1F24D30393BC5134D8EC6BBD450C8FF020386F* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Generic.EqualityComparer`1<System.Object>
struct EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2  : public RuntimeObject
{
};

struct EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2_StaticFields
{
	// System.Collections.Generic.EqualityComparer`1<T> modreq(System.Runtime.CompilerServices.IsVolatile) System.Collections.Generic.EqualityComparer`1::defaultComparer
	EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* ___defaultComparer_0;
};

// System.Collections.Generic.HashSet`1<System.Int32>
struct HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.HashSet`1::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_7;
	// System.Collections.Generic.HashSet`1/Slot<T>[] System.Collections.Generic.HashSet`1::_slots
	SlotU5BU5D_tC4D7CD3E804DC835CCF2F990797BC1D9AE4330D7* ____slots_8;
	// System.Int32 System.Collections.Generic.HashSet`1::_count
	int32_t ____count_9;
	// System.Int32 System.Collections.Generic.HashSet`1::_lastIndex
	int32_t ____lastIndex_10;
	// System.Int32 System.Collections.Generic.HashSet`1::_freeList
	int32_t ____freeList_11;
	// System.Collections.Generic.IEqualityComparer`1<T> System.Collections.Generic.HashSet`1::_comparer
	RuntimeObject* ____comparer_12;
	// System.Int32 System.Collections.Generic.HashSet`1::_version
	int32_t ____version_13;
	// System.Runtime.Serialization.SerializationInfo System.Collections.Generic.HashSet`1::_siInfo
	SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37* ____siInfo_14;
};

// System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>
struct List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.Int32>
struct List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___s_emptyArray_5;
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

// System.Collections.Generic.List`1<System.Type>
struct List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

struct List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ___s_emptyArray_5;
};

// System.Collections.Generic.Queue`1<System.Int32>
struct Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E  : public RuntimeObject
{
	// T[] System.Collections.Generic.Queue`1::_array
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____array_0;
	// System.Int32 System.Collections.Generic.Queue`1::_head
	int32_t ____head_1;
	// System.Int32 System.Collections.Generic.Queue`1::_tail
	int32_t ____tail_2;
	// System.Int32 System.Collections.Generic.Queue`1::_size
	int32_t ____size_3;
	// System.Int32 System.Collections.Generic.Queue`1::_version
	int32_t ____version_4;
	// System.Object System.Collections.Generic.Queue`1::_syncRoot
	RuntimeObject* ____syncRoot_5;
};

// System.Collections.Generic.SortedDictionary`2<System.Double,System.Single>
struct SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1  : public RuntimeObject
{
	// System.Collections.Generic.SortedDictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_keys
	KeyCollection_tFC887687D83293BCA091B3267C307BD32FD37967* ____keys_0;
	// System.Collections.Generic.SortedDictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_values
	ValueCollection_tAA8BD350BCF74F3A798C05848A84587E9D685324* ____values_1;
	// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> System.Collections.Generic.SortedDictionary`2::_set
	TreeSet_1_tB446F27231765AF72017BE503ABD22BC8A123968* ____set_2;
};

// System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>
struct SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1  : public RuntimeObject
{
	// System.Collections.Generic.SortedDictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_keys
	KeyCollection_t1658C49EB81C81755D3CF1FB9200B16DC70AEABD* ____keys_0;
	// System.Collections.Generic.SortedDictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_values
	ValueCollection_t4A3CA8ED8CC5E0E14FB7DB815A39F3F94577901C* ____values_1;
	// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> System.Collections.Generic.SortedDictionary`2::_set
	TreeSet_1_t0658F81B4D6393BA76B88B5D8E4D1120D5AE4E23* ____set_2;
};

// System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/Enum,System.Int32>
struct SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745  : public RuntimeObject
{
	// System.Collections.Generic.SortedDictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_keys
	KeyCollection_t758116D2DEDBE86B9934C36B00813032455ECD17* ____keys_0;
	// System.Collections.Generic.SortedDictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_values
	ValueCollection_tE8962C44CBE33C5058E4E8087F2A3700AB3F66A1* ____values_1;
	// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> System.Collections.Generic.SortedDictionary`2::_set
	TreeSet_1_tCBAF53C6D3EFFF34678C3DED47E00C906895C708* ____set_2;
};

// System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/FlagsEnum,System.Int32>
struct SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441  : public RuntimeObject
{
	// System.Collections.Generic.SortedDictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_keys
	KeyCollection_t4530638C29A07F1FC930E45C54C3F43325071843* ____keys_0;
	// System.Collections.Generic.SortedDictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.SortedDictionary`2::_values
	ValueCollection_t083DAF064B866B31892B3D8D1436F675909D69B2* ____values_1;
	// System.Collections.Generic.TreeSet`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> System.Collections.Generic.SortedDictionary`2::_set
	TreeSet_1_tF4EE43DC0F4A69D75481193A63DF625B3449170D* ____set_2;
};

// System.Collections.Generic.SortedList`2<System.Int32,System.String>
struct SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B  : public RuntimeObject
{
	// TKey[] System.Collections.Generic.SortedList`2::keys
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___keys_0;
	// TValue[] System.Collections.Generic.SortedList`2::values
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___values_1;
	// System.Int32 System.Collections.Generic.SortedList`2::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.SortedList`2::version
	int32_t ___version_3;
	// System.Collections.Generic.IComparer`1<TKey> System.Collections.Generic.SortedList`2::comparer
	RuntimeObject* ___comparer_4;
	// System.Collections.Generic.SortedList`2/KeyList<TKey,TValue> System.Collections.Generic.SortedList`2::keyList
	KeyList_t612977A3A207FA4EF9AB3E894E59FA9D1B447E1F* ___keyList_5;
	// System.Collections.Generic.SortedList`2/ValueList<TKey,TValue> System.Collections.Generic.SortedList`2::valueList
	ValueList_t73E9446BEF2D77446591CD0BCE0DDBE17BC9D935* ___valueList_6;
	// System.Object System.Collections.Generic.SortedList`2::_syncRoot
	RuntimeObject* ____syncRoot_7;
};

// System.Collections.Generic.SortedList`2<System.String,System.Single>
struct SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4  : public RuntimeObject
{
	// TKey[] System.Collections.Generic.SortedList`2::keys
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___keys_0;
	// TValue[] System.Collections.Generic.SortedList`2::values
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___values_1;
	// System.Int32 System.Collections.Generic.SortedList`2::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.SortedList`2::version
	int32_t ___version_3;
	// System.Collections.Generic.IComparer`1<TKey> System.Collections.Generic.SortedList`2::comparer
	RuntimeObject* ___comparer_4;
	// System.Collections.Generic.SortedList`2/KeyList<TKey,TValue> System.Collections.Generic.SortedList`2::keyList
	KeyList_tECA4878FEDCFFE99139A0DC140BDCDD6B13B7210* ___keyList_5;
	// System.Collections.Generic.SortedList`2/ValueList<TKey,TValue> System.Collections.Generic.SortedList`2::valueList
	ValueList_t61FB38BE022B685EBE9BABE1725E0186BE1B1610* ___valueList_6;
	// System.Object System.Collections.Generic.SortedList`2::_syncRoot
	RuntimeObject* ____syncRoot_7;
};

// System.Collections.Generic.Stack`1<System.Int32>
struct Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6  : public RuntimeObject
{
	// T[] System.Collections.Generic.Stack`1::_array
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____array_0;
	// System.Int32 System.Collections.Generic.Stack`1::_size
	int32_t ____size_1;
	// System.Int32 System.Collections.Generic.Stack`1::_version
	int32_t ____version_2;
	// System.Object System.Collections.Generic.Stack`1::_syncRoot
	RuntimeObject* ____syncRoot_3;
};

// TestProvider`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>>
struct TestProvider_1_t0617FDCCDCFD27C39202D0BC509029158582E10F  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>>
struct TestProvider_1_tC65D09C445306972E64676518CF7295112991650  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.String>>
struct TestProvider_1_t5C67CB36AA46B79E5E657A254B4075CF02552796  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.Generic.List`1<System.Type>>
struct TestProvider_1_tB7DA3E10D6384B08E476F0CF5A67A7C1D5BD4A6B  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.Generic.Queue`1<System.Int32>>
struct TestProvider_1_t0CB7550204EC90DA54BC304FE25E2B8D3436242A  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.Generic.Stack`1<System.Int32>>
struct TestProvider_1_t91A20F3B217EE2D80E0756221F6C02FA66F55D89  : public RuntimeObject
{
};

// TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTime>>>
struct TestProvider_1_t02291CAD66C1C3BB26AF9300B34C52B7F2BF72DE  : public RuntimeObject
{
};

// TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>>
struct TestProvider_1_tEE34204C5D5D46C5CAF12F52B09AB29FE13AC6F3  : public RuntimeObject
{
};

// TestProvider`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>>
struct TestProvider_1_tEA482B894996018F3B5939EA0FED461541F55573  : public RuntimeObject
{
};

// TestProvider`1<System.DateTime>
struct TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090  : public RuntimeObject
{
};

// TestProvider`1<System.DateTimeOffset>
struct TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526  : public RuntimeObject
{
};

// TestProvider`1<System.Guid>
struct TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E  : public RuntimeObject
{
};

// TestProvider`1<System.Collections.IDictionary>
struct TestProvider_1_t04804470FD6521C261016168ED7455770364B527  : public RuntimeObject
{
};

// TestProvider`1<IListType>
struct TestProvider_1_tB9425DF9062A5B60D176A1B46E21DACECB57287E  : public RuntimeObject
{
};

// TestProvider`1<MyEncodedData>
struct TestProvider_1_tC632194715201E443937614974FFAAE8FA205F12  : public RuntimeObject
{
};

// TestProvider`1<MyEnumerableTypeWithAdd>
struct TestProvider_1_t6CDDCBAEC8C3A992F73C8F684CE27A3F08D43B9F  : public RuntimeObject
{
};

// TestProvider`1<MyEnumerableTypeWithoutAdd>
struct TestProvider_1_tBB3B8209B5A0638F194D24DBC118B4A384FC05F2  : public RuntimeObject
{
};

// TestProvider`1<System.Object>
struct TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24  : public RuntimeObject
{
};

// TestProvider`1<OptOut>
struct TestProvider_1_t8E442364D0BD363969B1ADDC0AFE73C7149571B4  : public RuntimeObject
{
};

// TestProvider`1<PrivateHolder>
struct TestProvider_1_tA311EBD80F9CFAFAB7750315C9468366FBF962A5  : public RuntimeObject
{
};

// TestProvider`1<SimpleEnum>
struct TestProvider_1_tC3DE50741E678595CE329290400700D5162096C8  : public RuntimeObject
{
};

// TestProvider`1<SimpleFlagsEnum>
struct TestProvider_1_t40C6276399DC6F3B39C6D27A8A419EA8A71B30EF  : public RuntimeObject
{
};

// TestProvider`1<TestCollection>
struct TestProvider_1_t028B31CFC01ACFE5853126EC0629AF9CD9278B68  : public RuntimeObject
{
};

// TestProvider`1<System.TimeSpan>
struct TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46  : public RuntimeObject
{
};

// TestProvider`1<System.Type>
struct TestProvider_1_t98DC3874529CDF08C1D8BBB95B7BB961072639AD  : public RuntimeObject
{
};

// ValueHolder`1<CyclesProvider/ICycle>
struct ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE  : public RuntimeObject
{
	// T ValueHolder`1::Value
	RuntimeObject* ___Value_0;
};
struct Il2CppArrayBounds;

// System.Globalization.Calendar
struct Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B  : public RuntimeObject
{
	// System.Int32 System.Globalization.Calendar::m_currentEraValue
	int32_t ___m_currentEraValue_38;
	// System.Boolean System.Globalization.Calendar::m_isReadOnly
	bool ___m_isReadOnly_39;
	// System.Int32 System.Globalization.Calendar::twoDigitYearMax
	int32_t ___twoDigitYearMax_41;
};

// CyclesProvider
struct CyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27  : public RuntimeObject
{
};

// System.Reflection.MemberInfo
struct MemberInfo_t  : public RuntimeObject
{
};

// MyEncodedData
struct MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0  : public RuntimeObject
{
	// System.String MyEncodedData::value
	String_t* ___value_0;
};

// MyEnumerableTypeWithAdd
struct MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B  : public RuntimeObject
{
	// System.Collections.Generic.List`1<System.Int32> MyEnumerableTypeWithAdd::items
	List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* ___items_0;
};

// MyEnumerableTypeWithoutAdd
struct MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F  : public RuntimeObject
{
	// System.Int32 MyEnumerableTypeWithoutAdd::A
	int32_t ___A_0;
};

// MyList
struct MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB  : public RuntimeObject
{
	// System.Collections.Generic.List`1<System.Int32> MyList::_backing
	List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* ____backing_0;
};

// OptOut
struct OptOut_t03CD22EF303AD645638F521E46C000BDA8515351  : public RuntimeObject
{
	// System.Int32 OptOut::publicField
	int32_t ___publicField_0;
	// System.Int32 OptOut::<publicAutoProperty>k__BackingField
	int32_t ___U3CpublicAutoPropertyU3Ek__BackingField_1;
	// System.Int32 OptOut::privateField
	int32_t ___privateField_2;
	// System.Int32 OptOut::<privateAutoProperty>k__BackingField
	int32_t ___U3CprivateAutoPropertyU3Ek__BackingField_3;
	// System.Int32 OptOut::ignoredField
	int32_t ___ignoredField_4;
	// System.Int32 OptOut::<ignoredAutoProperty>k__BackingField
	int32_t ___U3CignoredAutoPropertyU3Ek__BackingField_5;
};

// PrivateHolder
struct PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B  : public RuntimeObject
{
	// System.Int32 PrivateHolder::SerializedField
	int32_t ___SerializedField_0;
	// System.Int32 PrivateHolder::<SerializedProperty>k__BackingField
	int32_t ___U3CSerializedPropertyU3Ek__BackingField_1;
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

// TestClass
struct TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689  : public RuntimeObject
{
	// TestEnum TestClass::<TestEnum>k__BackingField
	int32_t ___U3CTestEnumU3Ek__BackingField_0;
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

// FullSerializer.fsData
struct fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72  : public RuntimeObject
{
	// System.Object FullSerializer.fsData::_value
	RuntimeObject* ____value_0;
};

struct fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_StaticFields
{
	// FullSerializer.fsData FullSerializer.fsData::True
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___True_1;
	// FullSerializer.fsData FullSerializer.fsData::False
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___False_2;
	// FullSerializer.fsData FullSerializer.fsData::Null
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___Null_3;
};

// FullSerializer.fsSerializer
struct fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691  : public RuntimeObject
{
	// System.Collections.Generic.Dictionary`2<System.Type,FullSerializer.fsBaseConverter> FullSerializer.fsSerializer::_cachedConverterTypeInstances
	Dictionary_2_tDB4254550E9DED548D2A4DF16C1033CEFBE2762F* ____cachedConverterTypeInstances_6;
	// System.Collections.Generic.Dictionary`2<System.Type,FullSerializer.fsBaseConverter> FullSerializer.fsSerializer::_cachedConverters
	Dictionary_2_tDB4254550E9DED548D2A4DF16C1033CEFBE2762F* ____cachedConverters_7;
	// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<FullSerializer.fsObjectProcessor>> FullSerializer.fsSerializer::_cachedProcessors
	Dictionary_2_t8C48A39FE1C0F20C6FD5FBDEC7742989AB5B2527* ____cachedProcessors_8;
	// System.Collections.Generic.List`1<FullSerializer.fsConverter> FullSerializer.fsSerializer::_availableConverters
	List_1_tC263D9C83F02A72E7E2385B10A57D1BF990292C4* ____availableConverters_9;
	// System.Collections.Generic.Dictionary`2<System.Type,FullSerializer.fsDirectConverter> FullSerializer.fsSerializer::_availableDirectConverters
	Dictionary_2_t1D825E4C66ECD703FAD84D04A65F086AC9540C9A* ____availableDirectConverters_10;
	// System.Collections.Generic.List`1<FullSerializer.fsObjectProcessor> FullSerializer.fsSerializer::_processors
	List_1_tCB03C23DA7942A9515F5FFFEE25117F75E62E40D* ____processors_11;
	// FullSerializer.Internal.fsCyclicReferenceManager FullSerializer.fsSerializer::_references
	fsCyclicReferenceManager_t2B4A20C01DB0093FB1B01ABE7DBD3658F1F17151* ____references_12;
	// FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter FullSerializer.fsSerializer::_lazyReferenceWriter
	fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79* ____lazyReferenceWriter_13;
	// FullSerializer.fsContext FullSerializer.fsSerializer::Context
	fsContext_tE0E8BA9F4DD41CFD0198A31F63D708014F10CAEE* ___Context_14;
	// FullSerializer.fsConfig FullSerializer.fsSerializer::Config
	fsConfig_t8B611DF2645469DCECC58905D1CA82A62101B2FF* ___Config_15;
};

struct fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_StaticFields
{
	// System.Collections.Generic.HashSet`1<System.String> FullSerializer.fsSerializer::_reservedKeywords
	HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* ____reservedKeywords_0;
	// System.String FullSerializer.fsSerializer::Key_ObjectReference
	String_t* ___Key_ObjectReference_1;
	// System.String FullSerializer.fsSerializer::Key_ObjectDefinition
	String_t* ___Key_ObjectDefinition_2;
	// System.String FullSerializer.fsSerializer::Key_InstanceType
	String_t* ___Key_InstanceType_3;
	// System.String FullSerializer.fsSerializer::Key_Version
	String_t* ___Key_Version_4;
	// System.String FullSerializer.fsSerializer::Key_Content
	String_t* ___Key_Content_5;
};

// CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83  : public RuntimeObject
{
	// MyEnumerableTypeWithAdd CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::$current
	MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* ___U24current_0;
	// System.Boolean CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA  : public RuntimeObject
{
	// MyEnumerableTypeWithoutAdd CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::$current
	MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* ___U24current_0;
	// System.Boolean CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// CustomListProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA  : public RuntimeObject
{
	// IListType CustomListProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean CustomListProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 CustomListProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// CyclesProvider/CycleDerivedA
struct CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A  : public RuntimeObject
{
	// System.Int32 CyclesProvider/CycleDerivedA::<A>k__BackingField
	int32_t ___U3CAU3Ek__BackingField_0;
	// CyclesProvider/ICycle CyclesProvider/CycleDerivedA::<Cycle>k__BackingField
	RuntimeObject* ___U3CCycleU3Ek__BackingField_1;
	// System.Int32 CyclesProvider/CycleDerivedA::<B>k__BackingField
	int32_t ___U3CBU3Ek__BackingField_2;
};

// CyclesProvider/CycleDerivedB
struct CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6  : public RuntimeObject
{
	// System.Int32 CyclesProvider/CycleDerivedB::<A>k__BackingField
	int32_t ___U3CAU3Ek__BackingField_0;
	// CyclesProvider/ICycle CyclesProvider/CycleDerivedB::<Cycle>k__BackingField
	RuntimeObject* ___U3CCycleU3Ek__BackingField_1;
	// System.Int32 CyclesProvider/CycleDerivedB::<B>k__BackingField
	int32_t ___U3CBU3Ek__BackingField_2;
};

// CyclesProvider/Cyclic
struct Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96  : public RuntimeObject
{
};

// EncodedDataProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760  : public RuntimeObject
{
	// MyEncodedData EncodedDataProvider/<GetValues>c__Iterator0::$current
	MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* ___U24current_0;
	// System.Boolean EncodedDataProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 EncodedDataProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// FlagsEnumProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B  : public RuntimeObject
{
	// SimpleFlagsEnum FlagsEnumProvider/<GetValues>c__Iterator0::$current
	int32_t ___U24current_0;
	// System.Boolean FlagsEnumProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 FlagsEnumProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// IDictionaryIntIntProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969  : public RuntimeObject
{
	// System.Collections.Generic.IDictionary`2<System.Int32,System.Int32> IDictionaryIntIntProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean IDictionaryIntIntProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 IDictionaryIntIntProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// IDictionaryStringIntProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F  : public RuntimeObject
{
	// System.Collections.Generic.IDictionary`2<System.String,System.Int32> IDictionaryStringIntProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean IDictionaryStringIntProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 IDictionaryStringIntProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// IDictionaryStringStringProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE  : public RuntimeObject
{
	// System.Collections.Generic.IDictionary`2<System.String,System.String> IDictionaryStringStringProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean IDictionaryStringStringProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 IDictionaryStringStringProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// KeyValuePairProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069  : public RuntimeObject
{
	// System.Object KeyValuePairProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean KeyValuePairProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 KeyValuePairProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// KeyedCollectionProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D  : public RuntimeObject
{
	// TestCollection KeyedCollectionProvider/<GetValues>c__Iterator0::$current
	TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* ___U24current_0;
	// System.Boolean KeyedCollectionProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 KeyedCollectionProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// NullableDateTimeOffsetProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070  : public RuntimeObject
{
	// ValueHolder`1<System.Nullable`1<System.DateTimeOffset>> NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::$current
	ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* ___U24current_0;
	// System.Boolean NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// NullableDateTimeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF  : public RuntimeObject
{
	// ValueHolder`1<System.Nullable`1<System.DateTime>> NullableDateTimeProvider/<GetValues>c__Iterator0::$current
	ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* ___U24current_0;
	// System.Boolean NullableDateTimeProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 NullableDateTimeProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// NullableTimeSpanProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264  : public RuntimeObject
{
	// ValueHolder`1<System.Nullable`1<System.TimeSpan>> NullableTimeSpanProvider/<GetValues>c__Iterator0::$current
	ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* ___U24current_0;
	// System.Boolean NullableTimeSpanProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 NullableTimeSpanProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// NumberProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C  : public RuntimeObject
{
	// System.Object NumberProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean NumberProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 NumberProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// OptOutProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D  : public RuntimeObject
{
	// OptOut OptOutProvider/<GetValues>c__Iterator0::$current
	OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* ___U24current_0;
	// System.Boolean OptOutProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 OptOutProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// PrivateFieldsProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA  : public RuntimeObject
{
	// PrivateHolder PrivateFieldsProvider/<GetValues>c__Iterator0::<holder>__1
	PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* ___U3CholderU3E__1_0;
	// PrivateHolder PrivateFieldsProvider/<GetValues>c__Iterator0::$current
	PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* ___U24current_1;
	// System.Boolean PrivateFieldsProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_2;
	// System.Int32 PrivateFieldsProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_3;
};

// PropertiesProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1  : public RuntimeObject
{
	// System.Int32 PropertiesProvider/<GetValues>c__Iterator0::<i>__1
	int32_t ___U3CiU3E__1_0;
	// System.Object PropertiesProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_1;
	// System.Boolean PropertiesProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_2;
	// System.Int32 PropertiesProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_3;
};

// QueueProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B  : public RuntimeObject
{
	// System.Collections.Generic.Queue`1<System.Int32> QueueProvider/<GetValues>c__Iterator0::<q>__1
	Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* ___U3CqU3E__1_0;
	// System.Collections.Generic.Queue`1<System.Int32> QueueProvider/<GetValues>c__Iterator0::$current
	Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* ___U24current_1;
	// System.Boolean QueueProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_2;
	// System.Int32 QueueProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_3;
};

// SimpleEnumProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218  : public RuntimeObject
{
	// SimpleEnum SimpleEnumProvider/<GetValues>c__Iterator0::$current
	int32_t ___U24current_0;
	// System.Boolean SimpleEnumProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 SimpleEnumProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// SortedDictionaryProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929  : public RuntimeObject
{
	// System.Collections.IDictionary SortedDictionaryProvider/<GetValues>c__Iterator0::$current
	RuntimeObject* ___U24current_0;
	// System.Boolean SortedDictionaryProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 SortedDictionaryProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// StackProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9  : public RuntimeObject
{
	// System.Collections.Generic.Stack`1<System.Int32> StackProvider/<GetValues>c__Iterator0::<s>__1
	Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* ___U3CsU3E__1_0;
	// System.Collections.Generic.Stack`1<System.Int32> StackProvider/<GetValues>c__Iterator0::$current
	Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* ___U24current_1;
	// System.Boolean StackProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_2;
	// System.Int32 StackProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_3;
};

// TypeListProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0  : public RuntimeObject
{
	// System.Collections.Generic.List`1<System.Type> TypeListProvider/<GetValues>c__Iterator0::$current
	List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* ___U24current_0;
	// System.Boolean TypeListProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 TypeListProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// TypeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E  : public RuntimeObject
{
	// System.Type TypeProvider/<GetValues>c__Iterator0::$current
	Type_t* ___U24current_0;
	// System.Boolean TypeProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 TypeProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter
struct fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79  : public RuntimeObject
{
	// System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData> FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::_pendingDefinitions
	Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* ____pendingDefinitions_0;
	// System.Collections.Generic.HashSet`1<System.Int32> FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::_references
	HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* ____references_1;
};

// System.Collections.Generic.List`1/Enumerator<System.Int32>
struct Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC 
{
	// System.Collections.Generic.List`1<T> System.Collections.Generic.List`1/Enumerator::_list
	List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* ____list_0;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_index
	int32_t ____index_1;
	// System.Int32 System.Collections.Generic.List`1/Enumerator::_version
	int32_t ____version_2;
	// T System.Collections.Generic.List`1/Enumerator::_current
	int32_t ____current_3;
};

// System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>
struct KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	int32_t ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	int32_t ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.Object,System.Int32>
struct KeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	RuntimeObject* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	int32_t ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>
struct KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	RuntimeObject* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	RuntimeObject* ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.String,System.Int32>
struct KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	String_t* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	int32_t ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.String,System.String>
struct KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	String_t* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	String_t* ___value_1;
};

// System.Collections.ObjectModel.KeyedCollection`2<TestEnum,TestClass>
struct KeyedCollection_2_t4A85267F3EC6B6E840032ED1A500B27442036398  : public Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428
{
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.ObjectModel.KeyedCollection`2::comparer
	RuntimeObject* ___comparer_1;
	// System.Collections.Generic.Dictionary`2<TKey,TItem> System.Collections.ObjectModel.KeyedCollection`2::dict
	Dictionary_2_t8DC3A3FFC795E2BF1F48E55D2FA518D4978A205E* ___dict_2;
	// System.Int32 System.Collections.ObjectModel.KeyedCollection`2::keyCount
	int32_t ___keyCount_3;
	// System.Int32 System.Collections.ObjectModel.KeyedCollection`2::threshold
	int32_t ___threshold_4;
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

// UnityEngine.Color
struct Color_tD001788D726C3A7F1379BEED0260B9591F440C1F 
{
	// System.Single UnityEngine.Color::r
	float ___r_0;
	// System.Single UnityEngine.Color::g
	float ___g_1;
	// System.Single UnityEngine.Color::b
	float ___b_2;
	// System.Single UnityEngine.Color::a
	float ___a_3;
};

// CustomIEnumerableProviderWithAdd
struct CustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6  : public TestProvider_1_t6CDDCBAEC8C3A992F73C8F684CE27A3F08D43B9F
{
};

// CustomIEnumerableProviderWithoutAdd
struct CustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7  : public TestProvider_1_tBB3B8209B5A0638F194D24DBC118B4A384FC05F2
{
};

// CustomListProvider
struct CustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B  : public TestProvider_1_tB9425DF9062A5B60D176A1B46E21DACECB57287E
{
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

// DateTimeOffsetProvider
struct DateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456  : public TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526
{
};

// DateTimeProvider
struct DateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88  : public TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090
{
};

// System.Decimal
struct Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F 
{
	union
	{
		#pragma pack(push, tp, 1)
		struct
		{
			// System.Int32 System.Decimal::flags
			int32_t ___flags_8;
		};
		#pragma pack(pop, tp)
		struct
		{
			int32_t ___flags_8_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___hi_9_OffsetPadding[4];
			// System.Int32 System.Decimal::hi
			int32_t ___hi_9;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___hi_9_OffsetPadding_forAlignmentOnly[4];
			int32_t ___hi_9_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___lo_10_OffsetPadding[8];
			// System.Int32 System.Decimal::lo
			int32_t ___lo_10;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___lo_10_OffsetPadding_forAlignmentOnly[8];
			int32_t ___lo_10_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___mid_11_OffsetPadding[12];
			// System.Int32 System.Decimal::mid
			int32_t ___mid_11;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___mid_11_OffsetPadding_forAlignmentOnly[12];
			int32_t ___mid_11_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___ulomidLE_12_OffsetPadding[8];
			// System.UInt64 System.Decimal::ulomidLE
			uint64_t ___ulomidLE_12;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___ulomidLE_12_OffsetPadding_forAlignmentOnly[8];
			uint64_t ___ulomidLE_12_forAlignmentOnly;
		};
	};
};

struct Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F_StaticFields
{
	// System.Decimal System.Decimal::Zero
	Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F ___Zero_3;
	// System.Decimal System.Decimal::One
	Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F ___One_4;
	// System.Decimal System.Decimal::MinusOne
	Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F ___MinusOne_5;
	// System.Decimal System.Decimal::MaxValue
	Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F ___MaxValue_6;
	// System.Decimal System.Decimal::MinValue
	Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F ___MinValue_7;
};

// System.Double
struct Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F 
{
	// System.Double System.Double::m_value
	double ___m_value_0;
};

// EncodedDataProvider
struct EncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532  : public TestProvider_1_tC632194715201E443937614974FFAAE8FA205F12
{
};

// FlagsEnumProvider
struct FlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095  : public TestProvider_1_t40C6276399DC6F3B39C6D27A8A419EA8A71B30EF
{
};

// System.Guid
struct Guid_t 
{
	// System.Int32 System.Guid::_a
	int32_t ____a_1;
	// System.Int16 System.Guid::_b
	int16_t ____b_2;
	// System.Int16 System.Guid::_c
	int16_t ____c_3;
	// System.Byte System.Guid::_d
	uint8_t ____d_4;
	// System.Byte System.Guid::_e
	uint8_t ____e_5;
	// System.Byte System.Guid::_f
	uint8_t ____f_6;
	// System.Byte System.Guid::_g
	uint8_t ____g_7;
	// System.Byte System.Guid::_h
	uint8_t ____h_8;
	// System.Byte System.Guid::_i
	uint8_t ____i_9;
	// System.Byte System.Guid::_j
	uint8_t ____j_10;
	// System.Byte System.Guid::_k
	uint8_t ____k_11;
};

struct Guid_t_StaticFields
{
	// System.Guid System.Guid::Empty
	Guid_t ___Empty_0;
};

// GuidProvider
struct GuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F  : public TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E
{
};

// IDictionaryIntIntProvider
struct IDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0  : public TestProvider_1_t0617FDCCDCFD27C39202D0BC509029158582E10F
{
};

// IDictionaryStringIntProvider
struct IDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231  : public TestProvider_1_tC65D09C445306972E64676518CF7295112991650
{
};

// IDictionaryStringStringProvider
struct IDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B  : public TestProvider_1_t5C67CB36AA46B79E5E657A254B4075CF02552796
{
};

// System.Int16
struct Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175 
{
	// System.Int16 System.Int16::m_value
	int16_t ___m_value_0;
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

// KeyValuePairProvider
struct KeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04  : public TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24
{
};

// KeyedCollectionProvider
struct KeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609  : public TestProvider_1_t028B31CFC01ACFE5853126EC0629AF9CD9278B68
{
};

// NullableDateTimeOffsetProvider
struct NullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8  : public TestProvider_1_tEE34204C5D5D46C5CAF12F52B09AB29FE13AC6F3
{
};

// NullableDateTimeProvider
struct NullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37  : public TestProvider_1_t02291CAD66C1C3BB26AF9300B34C52B7F2BF72DE
{
};

// NullableTimeSpanProvider
struct NullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109  : public TestProvider_1_tEA482B894996018F3B5939EA0FED461541F55573
{
};

// NumberProvider
struct NumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46  : public TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24
{
};

// OptOutProvider
struct OptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0  : public TestProvider_1_t8E442364D0BD363969B1ADDC0AFE73C7149571B4
{
};

// PrivateFieldsProvider
struct PrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000  : public TestProvider_1_tA311EBD80F9CFAFAB7750315C9468366FBF962A5
{
};

// PropertiesProvider
struct PropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E  : public TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24
{
};

// QueueProvider
struct QueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74  : public TestProvider_1_t0CB7550204EC90DA54BC304FE25E2B8D3436242A
{
};

// System.SByte
struct SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5 
{
	// System.SByte System.SByte::m_value
	int8_t ___m_value_0;
};

// SimpleEnumProvider
struct SimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D  : public TestProvider_1_tC3DE50741E678595CE329290400700D5162096C8
{
};

// System.Single
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	// System.Single System.Single::m_value
	float ___m_value_0;
};

// SortedDictionaryProvider
struct SortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B  : public TestProvider_1_t04804470FD6521C261016168ED7455770364B527
{
};

// StackProvider
struct StackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5  : public TestProvider_1_t91A20F3B217EE2D80E0756221F6C02FA66F55D89
{
};

// TestItem
struct TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC 
{
	// System.Object TestItem::Item
	RuntimeObject* ___Item_0;
	// System.Type TestItem::ItemStorageType
	Type_t* ___ItemStorageType_1;
	// System.Func`3<System.Object,System.Object,System.Boolean> TestItem::Comparer
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___Comparer_2;
};
// Native definition for P/Invoke marshalling of TestItem
struct TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_pinvoke
{
	Il2CppIUnknown* ___Item_0;
	Type_t* ___ItemStorageType_1;
	Il2CppMethodPointer ___Comparer_2;
};
// Native definition for COM marshalling of TestItem
struct TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_com
{
	Il2CppIUnknown* ___Item_0;
	Type_t* ___ItemStorageType_1;
	Il2CppMethodPointer ___Comparer_2;
};

// TestObject
struct TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9 
{
	// System.Func`3<System.Object,System.Object,System.Boolean> TestObject::EqualityComparer
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___EqualityComparer_0;
	// System.Type TestObject::StorageType
	Type_t* ___StorageType_1;
	// System.Object TestObject::Original
	RuntimeObject* ___Original_2;
	// System.String TestObject::Serialized
	String_t* ___Serialized_3;
	// System.Object TestObject::Deserialized
	RuntimeObject* ___Deserialized_4;
};
// Native definition for P/Invoke marshalling of TestObject
struct TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_pinvoke
{
	Il2CppMethodPointer ___EqualityComparer_0;
	Type_t* ___StorageType_1;
	Il2CppIUnknown* ___Original_2;
	char* ___Serialized_3;
	Il2CppIUnknown* ___Deserialized_4;
};
// Native definition for COM marshalling of TestObject
struct TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_com
{
	Il2CppMethodPointer ___EqualityComparer_0;
	Type_t* ___StorageType_1;
	Il2CppIUnknown* ___Original_2;
	Il2CppChar* ___Serialized_3;
	Il2CppIUnknown* ___Deserialized_4;
};

// System.TimeSpan
struct TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A 
{
	// System.Int64 System.TimeSpan::_ticks
	int64_t ____ticks_22;
};

struct TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_StaticFields
{
	// System.TimeSpan System.TimeSpan::Zero
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___Zero_19;
	// System.TimeSpan System.TimeSpan::MaxValue
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___MaxValue_20;
	// System.TimeSpan System.TimeSpan::MinValue
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___MinValue_21;
};

// TimeSpanProvider
struct TimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F  : public TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46
{
};

// TypeListProvider
struct TypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964  : public TestProvider_1_tB7DA3E10D6384B08E476F0CF5A67A7C1D5BD4A6B
{
};

// TypeProvider
struct TypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45  : public TestProvider_1_t98DC3874529CDF08C1D8BBB95B7BB961072639AD
{
};

// System.UInt16
struct UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455 
{
	// System.UInt16 System.UInt16::m_value
	uint16_t ___m_value_0;
};

// System.UInt32
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;
};

// System.UInt64
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF 
{
	// System.UInt64 System.UInt64::m_value
	uint64_t ___m_value_0;
};

// UnityEngine.Vector4
struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 
{
	// System.Single UnityEngine.Vector4::x
	float ___x_1;
	// System.Single UnityEngine.Vector4::y
	float ___y_2;
	// System.Single UnityEngine.Vector4::z
	float ___z_3;
	// System.Single UnityEngine.Vector4::w
	float ___w_4;
};

struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3_StaticFields
{
	// UnityEngine.Vector4 UnityEngine.Vector4::zeroVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___zeroVector_5;
	// UnityEngine.Vector4 UnityEngine.Vector4::oneVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___oneVector_6;
	// UnityEngine.Vector4 UnityEngine.Vector4::positiveInfinityVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___positiveInfinityVector_7;
	// UnityEngine.Vector4 UnityEngine.Vector4::negativeInfinityVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___negativeInfinityVector_8;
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

// FullSerializer.fsResult
struct fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 
{
	// System.Boolean FullSerializer.fsResult::_success
	bool ____success_1;
	// System.Collections.Generic.List`1<System.String> FullSerializer.fsResult::_messages
	List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* ____messages_2;
};

struct fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7_StaticFields
{
	// System.String[] FullSerializer.fsResult::EmptyStringArray
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___EmptyStringArray_0;
	// FullSerializer.fsResult FullSerializer.fsResult::Success
	fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 ___Success_3;
};
// Native definition for P/Invoke marshalling of FullSerializer.fsResult
struct fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7_marshaled_pinvoke
{
	int32_t ____success_1;
	List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* ____messages_2;
};
// Native definition for COM marshalling of FullSerializer.fsResult
struct fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7_marshaled_com
{
	int32_t ____success_1;
	List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* ____messages_2;
};

// PropertiesProvider/PrivateGetPrivateSet
struct PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489 
{
	union
	{
		struct
		{
			// System.Int32 PropertiesProvider/PrivateGetPrivateSet::<Value>k__BackingField
			int32_t ___U3CValueU3Ek__BackingField_0;
		};
		uint8_t PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489__padding[1];
	};
};

// PropertiesProvider/PrivateGetPublicSet
struct PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF 
{
	union
	{
		struct
		{
			// System.Int32 PropertiesProvider/PrivateGetPublicSet::<Value>k__BackingField
			int32_t ___U3CValueU3Ek__BackingField_0;
		};
		uint8_t PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF__padding[1];
	};
};

// PropertiesProvider/PublicGetPrivateSet
struct PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4 
{
	union
	{
		struct
		{
			// System.Int32 PropertiesProvider/PublicGetPrivateSet::<Value>k__BackingField
			int32_t ___U3CValueU3Ek__BackingField_0;
		};
		uint8_t PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4__padding[1];
	};
};

// PropertiesProvider/PublicGetPublicSet
struct PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113 
{
	union
	{
		struct
		{
			// System.Int32 PropertiesProvider/PublicGetPublicSet::<Value>k__BackingField
			int32_t ___U3CValueU3Ek__BackingField_0;
		};
		uint8_t PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113__padding[1];
	};
};

// System.Collections.Generic.KeyValuePair`2<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>,System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>>
struct KeyValuePair_2_tB7C1A622FBDF26A0F3FD0B448D29A2B0EFCD9146 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>,System.Collections.Generic.KeyValuePair`2<System.String,System.String>>
struct KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A ___value_1;
};

// System.Nullable`1<System.DateTime>
struct Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC 
{
	// System.Boolean System.Nullable`1::hasValue
	bool ___hasValue_0;
	// T System.Nullable`1::value
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___value_1;
};

// System.Nullable`1<System.TimeSpan>
struct Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 
{
	// System.Boolean System.Nullable`1::hasValue
	bool ___hasValue_0;
	// T System.Nullable`1::value
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___value_1;
};

// System.DateTimeOffset
struct DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 
{
	// System.DateTime System.DateTimeOffset::_dateTime
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ____dateTime_3;
	// System.Int16 System.DateTimeOffset::_offsetMinutes
	int16_t ____offsetMinutes_4;
};

struct DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_StaticFields
{
	// System.DateTimeOffset System.DateTimeOffset::MinValue
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___MinValue_0;
	// System.DateTimeOffset System.DateTimeOffset::MaxValue
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___MaxValue_1;
	// System.DateTimeOffset System.DateTimeOffset::UnixEpoch
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___UnixEpoch_2;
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

// System.Globalization.HebrewCalendar
struct HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05  : public Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B
{
};

struct HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05_StaticFields
{
	// System.Int32 System.Globalization.HebrewCalendar::HebrewEra
	int32_t ___HebrewEra_42;
	// System.Int32[] System.Globalization.HebrewCalendar::HebrewTable
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___HebrewTable_43;
	// System.Int32[,] System.Globalization.HebrewCalendar::LunarMonthLen
	Int32U5BU2CU5D_t46F2694E7DAD7B2B05C940EC5B9DE04E40D0516F* ___LunarMonthLen_44;
	// System.DateTime System.Globalization.HebrewCalendar::calendarMinValue
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___calendarMinValue_45;
	// System.DateTime System.Globalization.HebrewCalendar::calendarMaxValue
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___calendarMaxValue_46;
};

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C  : public RuntimeObject
{
	// System.IntPtr UnityEngine.Object::m_CachedPtr
	intptr_t ___m_CachedPtr_0;
};

struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_StaticFields
{
	// System.Int32 UnityEngine.Object::OffsetOfInstanceIDInCPlusPlusObject
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject_1;
};
// Native definition for P/Invoke marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr_0;
};
// Native definition for COM marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_com
{
	intptr_t ___m_CachedPtr_0;
};

// System.RuntimeTypeHandle
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	// System.IntPtr System.RuntimeTypeHandle::value
	intptr_t ___value_0;
};

// TestCollection
struct TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3  : public KeyedCollection_2_t4A85267F3EC6B6E840032ED1A500B27442036398
{
};

// CyclesProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0  : public RuntimeObject
{
	// CyclesProvider/CycleDerivedA CyclesProvider/<GetValues>c__Iterator0::<simpleCycle>__1
	CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* ___U3CsimpleCycleU3E__1_0;
	// CyclesProvider/ICycle CyclesProvider/<GetValues>c__Iterator0::<simpleInheritCycle>__1
	RuntimeObject* ___U3CsimpleInheritCycleU3E__1_1;
	// CyclesProvider/ICycle CyclesProvider/<GetValues>c__Iterator0::<complexInheritCycle>__1
	RuntimeObject* ___U3CcomplexInheritCycleU3E__1_2;
	// CyclesProvider/Cyclic CyclesProvider/<GetValues>c__Iterator0::<a0>__2
	Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* ___U3Ca0U3E__2_3;
	// CyclesProvider/Cyclic CyclesProvider/<GetValues>c__Iterator0::<a1>__2
	Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* ___U3Ca1U3E__2_4;
	// CyclesProvider/Cyclic CyclesProvider/<GetValues>c__Iterator0::<a2>__2
	Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* ___U3Ca2U3E__2_5;
	// TestItem CyclesProvider/<GetValues>c__Iterator0::$current
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC ___U24current_6;
	// System.Boolean CyclesProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_7;
	// System.Int32 CyclesProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_8;
};

struct U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields
{
	// System.Func`3<System.Object,System.Object,System.Boolean> CyclesProvider/<GetValues>c__Iterator0::<>f__am$cache0
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___U3CU3Ef__amU24cache0_9;
	// System.Func`3<System.Object,System.Object,System.Boolean> CyclesProvider/<GetValues>c__Iterator0::<>f__am$cache1
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___U3CU3Ef__amU24cache1_10;
	// System.Func`3<System.Object,System.Object,System.Boolean> CyclesProvider/<GetValues>c__Iterator0::<>f__am$cache2
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___U3CU3Ef__amU24cache2_11;
	// System.Func`3<System.Object,System.Object,System.Boolean> CyclesProvider/<GetValues>c__Iterator0::<>f__am$cache3
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ___U3CU3Ef__amU24cache3_12;
};

// DateTimeProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90  : public RuntimeObject
{
	// System.DateTime DateTimeProvider/<GetValues>c__Iterator0::$current
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___U24current_0;
	// System.Boolean DateTimeProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 DateTimeProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// GuidProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F  : public RuntimeObject
{
	// System.Guid GuidProvider/<GetValues>c__Iterator0::$current
	Guid_t ___U24current_0;
	// System.Boolean GuidProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 GuidProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// TimeSpanProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6  : public RuntimeObject
{
	// System.TimeSpan TimeSpanProvider/<GetValues>c__Iterator0::$current
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___U24current_0;
	// System.Boolean TimeSpanProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 TimeSpanProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// System.Nullable`1<System.DateTimeOffset>
struct Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B 
{
	// System.Boolean System.Nullable`1::hasValue
	bool ___hasValue_0;
	// T System.Nullable`1::value
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___value_1;
};

// ValueHolder`1<System.Nullable`1<System.DateTime>>
struct ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0  : public RuntimeObject
{
	// T ValueHolder`1::Value
	Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC ___Value_0;
};

// ValueHolder`1<System.Nullable`1<System.TimeSpan>>
struct ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757  : public RuntimeObject
{
	// T ValueHolder`1::Value
	Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 ___Value_0;
};

// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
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

// DateTimeOffsetProvider/<GetValues>c__Iterator0
struct U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396  : public RuntimeObject
{
	// System.DateTimeOffset DateTimeOffsetProvider/<GetValues>c__Iterator0::$current
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___U24current_0;
	// System.Boolean DateTimeOffsetProvider/<GetValues>c__Iterator0::$disposing
	bool ___U24disposing_1;
	// System.Int32 DateTimeOffsetProvider/<GetValues>c__Iterator0::$PC
	int32_t ___U24PC_2;
};

// System.Func`3<System.Object,System.Object,System.Boolean>
struct Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79  : public MulticastDelegate_t
{
};

// ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>
struct ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35  : public RuntimeObject
{
	// T ValueHolder`1::Value
	Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B ___Value_0;
};

// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// System.NotImplementedException
struct NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// RuntimeTestRunner
struct RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// UnityEngine.UI.Text RuntimeTestRunner::MessageOutput
	Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* ___MessageOutput_4;
	// System.Boolean RuntimeTestRunner::PrintSerializedData
	bool ___PrintSerializedData_5;
};

// UnityEngine.EventSystems.UIBehaviour
struct UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// UnityEngine.UI.Graphic
struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// UnityEngine.Material UnityEngine.UI.Graphic::m_Material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_Material_6;
	// UnityEngine.Color UnityEngine.UI.Graphic::m_Color
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_Color_7;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipLayoutUpdate
	bool ___m_SkipLayoutUpdate_8;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipMaterialUpdate
	bool ___m_SkipMaterialUpdate_9;
	// System.Boolean UnityEngine.UI.Graphic::m_RaycastTarget
	bool ___m_RaycastTarget_10;
	// UnityEngine.Vector4 UnityEngine.UI.Graphic::m_RaycastPadding
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_RaycastPadding_11;
	// UnityEngine.RectTransform UnityEngine.UI.Graphic::m_RectTransform
	RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5* ___m_RectTransform_12;
	// UnityEngine.CanvasRenderer UnityEngine.UI.Graphic::m_CanvasRenderer
	CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860* ___m_CanvasRenderer_13;
	// UnityEngine.Canvas UnityEngine.UI.Graphic::m_Canvas
	Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26* ___m_Canvas_14;
	// System.Boolean UnityEngine.UI.Graphic::m_VertsDirty
	bool ___m_VertsDirty_15;
	// System.Boolean UnityEngine.UI.Graphic::m_MaterialDirty
	bool ___m_MaterialDirty_16;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyLayoutCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyLayoutCallback_17;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyVertsCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyVertsCallback_18;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyMaterialCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyMaterialCallback_19;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::m_CachedMesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___m_CachedMesh_22;
	// UnityEngine.Vector2[] UnityEngine.UI.Graphic::m_CachedUvs
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___m_CachedUvs_23;
	// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> UnityEngine.UI.Graphic::m_ColorTweenRunner
	TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4* ___m_ColorTweenRunner_24;
	// System.Boolean UnityEngine.UI.Graphic::<useLegacyMeshGeneration>k__BackingField
	bool ___U3CuseLegacyMeshGenerationU3Ek__BackingField_25;
};

struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931_StaticFields
{
	// UnityEngine.Material UnityEngine.UI.Graphic::s_DefaultUI
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___s_DefaultUI_4;
	// UnityEngine.Texture2D UnityEngine.UI.Graphic::s_WhiteTexture
	Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4* ___s_WhiteTexture_5;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::s_Mesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___s_Mesh_20;
	// UnityEngine.UI.VertexHelper UnityEngine.UI.Graphic::s_VertexHelper
	VertexHelper_tB905FCB02AE67CBEE5F265FE37A5938FC5D136FE* ___s_VertexHelper_21;
};

// UnityEngine.UI.MaskableGraphic
struct MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E  : public Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931
{
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculateStencil
	bool ___m_ShouldRecalculateStencil_26;
	// UnityEngine.Material UnityEngine.UI.MaskableGraphic::m_MaskMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_MaskMaterial_27;
	// UnityEngine.UI.RectMask2D UnityEngine.UI.MaskableGraphic::m_ParentMask
	RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670* ___m_ParentMask_28;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_Maskable
	bool ___m_Maskable_29;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IsMaskingGraphic
	bool ___m_IsMaskingGraphic_30;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IncludeForMasking
	bool ___m_IncludeForMasking_31;
	// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent UnityEngine.UI.MaskableGraphic::m_OnCullStateChanged
	CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8* ___m_OnCullStateChanged_32;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculate
	bool ___m_ShouldRecalculate_33;
	// System.Int32 UnityEngine.UI.MaskableGraphic::m_StencilValue
	int32_t ___m_StencilValue_34;
	// UnityEngine.Vector3[] UnityEngine.UI.MaskableGraphic::m_Corners
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___m_Corners_35;
};

// UnityEngine.UI.Text
struct Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62  : public MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E
{
	// UnityEngine.UI.FontData UnityEngine.UI.Text::m_FontData
	FontData_tB8E562846C6CB59C43260F69AE346B9BF3157224* ___m_FontData_36;
	// System.String UnityEngine.UI.Text::m_Text
	String_t* ___m_Text_37;
	// UnityEngine.TextGenerator UnityEngine.UI.Text::m_TextCache
	TextGenerator_t85D00417640A53953556C01F9D4E7DDE1ABD8FEC* ___m_TextCache_38;
	// UnityEngine.TextGenerator UnityEngine.UI.Text::m_TextCacheForLayout
	TextGenerator_t85D00417640A53953556C01F9D4E7DDE1ABD8FEC* ___m_TextCacheForLayout_39;
	// System.Boolean UnityEngine.UI.Text::m_DisableFontTextureRebuiltCallback
	bool ___m_DisableFontTextureRebuiltCallback_41;
	// UnityEngine.UIVertex[] UnityEngine.UI.Text::m_TempVerts
	UIVertexU5BU5D_tBC532486B45D071A520751A90E819C77BA4E3D2F* ___m_TempVerts_42;
};

struct Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62_StaticFields
{
	// UnityEngine.Material UnityEngine.UI.Text::s_DefaultText
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___s_DefaultText_40;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C  : public RuntimeArray
{
	ALIGN_FIELD (8) int32_t m_Items[1];

	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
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
// System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>[]
struct KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C  : public RuntimeArray
{
	ALIGN_FIELD (8) KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 m_Items[1];

	inline KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 value)
	{
		m_Items[index] = value;
	}
};


// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m92E9AB321FBD7147CA109C822D99C8B0610C27B7_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Contains(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::set_Item(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m1A840355E8EDAECEA9D0C6F5E51B248FAA449CBD_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::set_Item(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m2888D71A14F2B8510102F24FEE90552E91B124C1_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::ContainsKey(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_ContainsKey_mED5C451F158CDDD2B3F4B0720CD248DA9DB27B25_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, const RuntimeMethod* method) ;
// TValue System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::get_Item(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Dictionary_2_get_Item_mC3FEA647E750C27367C990777D8890E0E712E514_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::Remove(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_Remove_m12BAB2F82E34CAA21A7245AB61E48F106340C1A4_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, int32_t ___key0, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Add(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Clear_mE1EFF7C68491EE07D21EE9924475A559BF0A4773_gshared (Dictionary_2_tA75D1125AC9BE8F005BA9B868B373398E643C907* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_gshared (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Int32>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_gshared_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.List`1/Enumerator<T> System.Collections.Generic.List`1<System.Int32>::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_gshared (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared (TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.List`1<System.Int32>::get_Count()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_gshared_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.List`1<System.Int32>::get_Item(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_gshared (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___index0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Int32>::set_Item(System.Int32,T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587_gshared (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___index0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Void System.Func`3<System.Object,System.Object,System.Boolean>::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365_gshared (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Object>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueHolder_1__ctor_m1BC819EABE48D23787EFC13729FFEDF9E73A4E5C_gshared (ValueHolder_1_tFD35F95C3F1DF9DCF5DAE3D91F8BDB93C7CED2FD* __this, RuntimeObject* ___value0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___item0, const RuntimeMethod* method) ;
// T System.Collections.Generic.List`1<System.Object>::get_Item(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, int32_t ___index0, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.DateTime>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571_gshared (TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.DateTimeOffset>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25_gshared (TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.TimeSpan>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710_gshared (TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46* __this, const RuntimeMethod* method) ;
// System.Boolean System.Nullable`1<System.DateTime>::get_HasValue()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_gshared_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method) ;
// T System.Nullable`1<System.DateTime>::GetValueOrDefault()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_gshared_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.DateTime>>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_gshared (ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* __this, Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC ___value0, const RuntimeMethod* method) ;
// System.Void System.Nullable`1<System.DateTime>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF_gshared (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___value0, const RuntimeMethod* method) ;
// System.Boolean System.Nullable`1<System.DateTimeOffset>::get_HasValue()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_gshared_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method) ;
// T System.Nullable`1<System.DateTimeOffset>::GetValueOrDefault()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_gshared_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_gshared (ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* __this, Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B ___value0, const RuntimeMethod* method) ;
// System.Void System.Nullable`1<System.DateTimeOffset>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF_gshared (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___value0, const RuntimeMethod* method) ;
// System.Boolean System.Nullable`1<System.TimeSpan>::get_HasValue()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_gshared_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method) ;
// T System.Nullable`1<System.TimeSpan>::GetValueOrDefault()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_gshared_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.TimeSpan>>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_gshared (ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* __this, Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 ___value0, const RuntimeMethod* method) ;
// System.Void System.Nullable`1<System.TimeSpan>::.ctor(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC_gshared (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___value0, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Int32Enum>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_m8084A8E78B908E192A372E0054CBFDE2DC8B35DA_gshared (TestProvider_1_t1E48382F86EFB82C4B73C1741E512A7BD97F7D53* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Guid>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874_gshared (TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_gshared (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method) ;
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_gshared (RuntimeObject* ___source0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_gshared (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_gshared (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.Object,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Except_TisKeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8_m8C43E4038252E6A3ECE414536A87AD2913F5EB2B_gshared (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method) ;
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.Object,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Enumerable_Count_TisKeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8_m8F0DAB1E02ED0DD8827AA4C2DFC127258F4C17CA_gshared (RuntimeObject* ___source0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m517E7F9D104FEAE6646EABDDC9C852510E86077C_gshared (Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Int32>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Add_m63897227AFA7035F1772315ABBBE7FD0A250E10C_gshared (Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1* __this, RuntimeObject* ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Except_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_m6B1A67DD7BD54C73D734FA87D0F3AFFA32BF9A06_gshared (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method) ;
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Enumerable_Count_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_mBB573574300333BD47817899B4148E16A322891F_gshared (RuntimeObject* ___source0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m5B32FBC624618211EB461D59CFBB10E987FD1329_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Add_m93FFFABE8FCE7FA9793F0915E2A8842C7CD0C0C1_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Object,System.Double,System.Single>(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m8A56B5D81E792AD126A410F59BA8CA3241F90D36_gshared (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) ;
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Object,System.Int32,System.Object>(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisRuntimeObject_m187B820386E3E7A1C54FC6653A0BAAEEC8C6DD16_gshared (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) ;
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Object,System.Int32,System.Int32>(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5483909C6740CAD2E7C571B63125E3102474B1E6_gshared (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) ;
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Object,System.Object,System.Single>(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisRuntimeObject_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mDDC93B5532858E744EA10035012E443BAF497981_gshared (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) ;
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Object,System.Int32Enum,System.Int32>(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32Enum_tCBAC8BA2BFF3A845FA599F303093BBBA374B6F0C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mD0880C42105DD2F666F2818478683720D9C4F274_gshared (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Double,System.Single>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262_gshared (SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedList`2<System.Int32,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedList_2__ctor_mCC2E04456B868A356FE905758E349A8E35FCF330_gshared (SortedList_2_tF16B6F62549BC3DF1B8A838626BCF47B638D9793* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedList`2<System.Int32,System.Object>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedList_2_Add_m621C68567D45FD55427E74A95670EF940C70F133_gshared (SortedList_2_tF16B6F62549BC3DF1B8A838626BCF47B638D9793* __this, int32_t ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925_gshared (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_gshared (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedList`2<System.Object,System.Single>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedList_2__ctor_mE025744DAE6B28223FDFEFD9104E191D891F5073_gshared (SortedList_2_t1FBDB625461519FB4CA39E0D022BFEC575EB77B3* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedList`2<System.Object,System.Single>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedList_2_Add_mE63CB1E9D81CB74D2BB212B9D17BB1A25F88EB0B_gshared (SortedList_2_t1FBDB625461519FB4CA39E0D022BFEC575EB77B3* __this, RuntimeObject* ___key0, float ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32Enum,System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionary_2__ctor_m1B5C9B1ACCF336DBD387BBA4FC523CB139FD47CC_gshared (SortedDictionary_2_tA9A6105F689ACE7C18C27DAA7E76577F6AC43828* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32Enum,System.Int32>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionary_2_Add_mB99BB84A3EA524498EB9E91D3BB5DE9F6D74C95C_gshared (SortedDictionary_2_tA9A6105F689ACE7C18C27DAA7E76577F6AC43828* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.EqualityComparer`1<T> System.Collections.Generic.EqualityComparer`1<System.Object>::get_Default()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_gshared_inline (const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Int32,System.Int32>(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_gshared (int32_t ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Object,System.Int32>(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR KeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8 KeyValuePairProvider_Make_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mDAE2B347BE33334F0CD6E85C9C627D4A23733409_gshared (RuntimeObject* ___key0, int32_t ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Object,System.Object>(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 KeyValuePairProvider_Make_TisRuntimeObject_TisRuntimeObject_m5B62ED8F1CE11070FE75021D065A098DE01AA0DE_gshared (RuntimeObject* ___key0, RuntimeObject* ___value1, const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>,System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>>(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR KeyValuePair_2_tB7C1A622FBDF26A0F3FD0B448D29A2B0EFCD9146 KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_mA5F07ADB277670E2389CEF9DB712602AD226B495_gshared (KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___key0, KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 ___value1, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4_gshared (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_gshared_inline (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* __this, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___item0, const RuntimeMethod* method) ;
// System.Void System.Collections.ObjectModel.KeyedCollection`2<System.Int32Enum,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeyedCollection_2__ctor_m2FC9DD81A277D15459953C5AE8DE7064A59FD43B_gshared (KeyedCollection_2_tC6875A4CEF46C8B1BBB2EEE2BA0D0B635EE1EAFB* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.ObjectModel.Collection`1<System.Object>::get_Count()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Collection_1_get_Count_mB555825F783F3AD3827FCBB129C0CBC41041D723_gshared (Collection_1_t3899E6252BC3D003B1AB1D6F5D7AD93EB1DCEEC3* __this, const RuntimeMethod* method) ;
// T System.Collections.ObjectModel.Collection`1<System.Object>::get_Item(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Collection_1_get_Item_m1D936D2EDF0905F5E3BE99A97444ED8CADB7E4E6_gshared (Collection_1_t3899E6252BC3D003B1AB1D6F5D7AD93EB1DCEEC3* __this, int32_t ___index0, const RuntimeMethod* method) ;
// System.Void System.Collections.ObjectModel.Collection`1<System.Object>::Add(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Collection_1_Add_m4B1AD8CC1C40112C06A7C38FA96C4E125FF5D7D7_gshared (Collection_1_t3899E6252BC3D003B1AB1D6F5D7AD93EB1DCEEC3* __this, RuntimeObject* ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Int32>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_gshared (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method) ;
// System.Int32 System.Linq.Enumerable::Count<System.Int32>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_gshared (RuntimeObject* ___source0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_gshared (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Int32>::Enqueue(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_gshared (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Stack`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_gshared (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Push(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_gshared (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Object>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Except_TisRuntimeObject_m8B8D61ADB6F12C233EEFF2A66C12135B67ECFE6B_gshared (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method) ;
// System.Int32 System.Linq.Enumerable::Count<System.Object>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Enumerable_Count_TisRuntimeObject_mA9FCB8ECCFE8FABC5AA2F8D46F82ACD52279930B_gshared (RuntimeObject* ___source0, const RuntimeMethod* method) ;
// System.Void RuntimeTestRunner::ExecuteTests<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method) ;

// System.Void System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::.ctor()
inline void Dictionary_2__ctor_m209C94941924043068A7382C3D870E79A54BFC69 (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, const RuntimeMethod*))Dictionary_2__ctor_m92E9AB321FBD7147CA109C822D99C8B0610C27B7_gshared)(__this, method);
}
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::.ctor()
inline void HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, const RuntimeMethod*))HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_gshared)(__this, method);
}
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Contains(T)
inline bool HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1 (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___item0, const RuntimeMethod* method)
{
	return ((  bool (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, int32_t, const RuntimeMethod*))HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1_gshared)(__this, ___item0, method);
}
// System.Void FullSerializer.fsSerializer::EnsureDictionary(FullSerializer.fsData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsSerializer_EnsureDictionary_mEA6AF6A6F451EE7F84D2E0A263DF672149B0E31E (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___data0, const RuntimeMethod* method) ;
// System.Collections.Generic.Dictionary`2<System.String,FullSerializer.fsData> FullSerializer.fsData::get_AsDictionary()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* fsData_get_AsDictionary_m66591D02ACD05083691E66C903EF0134F69BF1AF (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* __this, const RuntimeMethod* method) ;
// System.String System.Int32::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Int32_ToString_m030E01C24E294D6762FB0B6F37CB541581F55CA5 (int32_t* __this, const RuntimeMethod* method) ;
// System.Void FullSerializer.fsData::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsData__ctor_mEB4C1A1854E694CCEFF5B3DDAD6227573D2E98D4 (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* __this, String_t* ___str0, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,FullSerializer.fsData>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312 (Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* __this, String_t* ___key0, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141*, String_t*, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72*, const RuntimeMethod*))Dictionary_2_set_Item_m1A840355E8EDAECEA9D0C6F5E51B248FAA449CBD_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::set_Item(TKey,TValue)
inline void Dictionary_2_set_Item_mA608E073D24D0CD4B1C752F34A724C0ABCDB9F84 (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, int32_t ___key0, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, int32_t, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72*, const RuntimeMethod*))Dictionary_2_set_Item_m2888D71A14F2B8510102F24FEE90552E91B124C1_gshared)(__this, ___key0, ___value1, method);
}
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::ContainsKey(TKey)
inline bool Dictionary_2_ContainsKey_m2CA722770C8A28C7F447F051B17BA7DC21318737 (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, int32_t ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, int32_t, const RuntimeMethod*))Dictionary_2_ContainsKey_mED5C451F158CDDD2B3F4B0720CD248DA9DB27B25_gshared)(__this, ___key0, method);
}
// TValue System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::get_Item(TKey)
inline fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* Dictionary_2_get_Item_mB83C9D8759F2A7EA8DB1C96AD5D043C8F0FEAC01 (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, int32_t ___key0, const RuntimeMethod* method)
{
	return ((  fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, int32_t, const RuntimeMethod*))Dictionary_2_get_Item_mC3FEA647E750C27367C990777D8890E0E712E514_gshared)(__this, ___key0, method);
}
// System.Boolean System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::Remove(TKey)
inline bool Dictionary_2_Remove_m47BD3629F1867B0F1371D0289412FFB9C6A137DE (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, int32_t ___key0, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, int32_t, const RuntimeMethod*))Dictionary_2_Remove_m12BAB2F82E34CAA21A7245AB61E48F106340C1A4_gshared)(__this, ___key0, method);
}
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Add(T)
inline bool HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___item0, const RuntimeMethod* method)
{
	return ((  bool (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, int32_t, const RuntimeMethod*))HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_gshared)(__this, ___item0, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,FullSerializer.fsData>::Clear()
inline void Dictionary_2_Clear_m9ECF28A97943D2E160D83323AB2262FF2637A228 (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*, const RuntimeMethod*))Dictionary_2_Clear_mE1EFF7C68491EE07D21EE9924475A559BF0A4773_gshared)(__this, method);
}
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::Clear()
inline void HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92 (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, const RuntimeMethod*))HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92_gshared)(__this, method);
}
// System.Void System.NotImplementedException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Int32>::.ctor()
inline void List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8 (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, const RuntimeMethod*))List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.Int32>::Add(T)
inline void List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, int32_t, const RuntimeMethod*))List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_gshared_inline)(__this, ___item0, method);
}
// System.Collections.Generic.List`1/Enumerator<T> System.Collections.Generic.List`1<System.Int32>::GetEnumerator()
inline Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, const RuntimeMethod*))List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_gshared)(__this, method);
}
// System.Void TestProvider`1<MyEnumerableTypeWithoutAdd>::.ctor()
inline void TestProvider_1__ctor_m2F1E8A3B79FAFD28AED4975AA8421BFFCA2E1A7B (TestProvider_1_tBB3B8209B5A0638F194D24DBC118B4A384FC05F2* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tBB3B8209B5A0638F194D24DBC118B4A384FC05F2*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Void CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m8906D6F3793B7ACFCC69BDA1295402E43B082FD1 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) ;
// System.Void MyEnumerableTypeWithoutAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithoutAdd__ctor_m49E49D43B0A4BCA741CE9B346B63128C66681C92 (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* __this, const RuntimeMethod* method) ;
// System.Void System.NotSupportedException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithoutAdd> CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEnumerableTypeWithoutAdd>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithoutAddU3E_GetEnumerator_m1525B96A5239481C018D965D5BE0A94B3D3F4C22 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) ;
// System.Int32 System.Threading.Interlocked::CompareExchange(System.Int32&,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717 (int32_t* ___location10, int32_t ___value1, int32_t ___comparand2, const RuntimeMethod* method) ;
// System.Void TestProvider`1<MyEnumerableTypeWithAdd>::.ctor()
inline void TestProvider_1__ctor_m80168AE8A528BCBC0EDD10BACED04BA486678DD8 (TestProvider_1_t6CDDCBAEC8C3A992F73C8F684CE27A3F08D43B9F* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t6CDDCBAEC8C3A992F73C8F684CE27A3F08D43B9F*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Int32 System.Collections.Generic.List`1<System.Int32>::get_Count()
inline int32_t List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, const RuntimeMethod*))List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_gshared_inline)(__this, method);
}
// T System.Collections.Generic.List`1<System.Int32>::get_Item(System.Int32)
inline int32_t List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___index0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, int32_t, const RuntimeMethod*))List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_gshared)(__this, ___index0, method);
}
// System.Void CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m9D514B72AD3749B3035B77F51E9BDA0FBBE7C4C6 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) ;
// System.Void MyEnumerableTypeWithAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithAdd__ctor_m85B338572FFACF44756716C017E55FF8459A0E20 (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* __this, const RuntimeMethod* method) ;
// System.Void MyEnumerableTypeWithAdd::Add(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithAdd> CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEnumerableTypeWithAdd>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithAddU3E_GetEnumerator_mE381169BDE6B94FC6C03DF395C4348F3E1F4652A (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.Int32> MyList::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* MyList_GetEnumerator_mD4CF6FA11D992DCE310584A86D421C81DBA4685C (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Int32>::set_Item(System.Int32,T)
inline void List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587 (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___index0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, int32_t, int32_t, const RuntimeMethod*))List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587_gshared)(__this, ___index0, ___value1, method);
}
// System.Void TestProvider`1<IListType>::.ctor()
inline void TestProvider_1__ctor_m20D5F3390745D9986914DFD699D0DA84ECBB989F (TestProvider_1_tB9425DF9062A5B60D176A1B46E21DACECB57287E* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tB9425DF9062A5B60D176A1B46E21DACECB57287E*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Void CustomListProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2AE15EDE556EA4C6F138473D345528CEACEDCCC0 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) ;
// System.Void MyList::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList__ctor_mB49F402CE02C643F7505086D80502693C1A810B0 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) ;
// System.Void MyList::Add(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___item0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<IListType> CustomListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<IListType>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CIListTypeU3E_GetEnumerator_mD2B2BAF8675AFA487C4B2CBCEA5D668927C5CD54 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) ;
// System.Void CyclesProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2C77316D21605B8065D99A2F7605D8A9EE52038B (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedA::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedA__ctor_m99BF67357CDFCD37B683342A514C755D92022EC2 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedA::set_A(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedA::set_B(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedA::set_Cycle(CyclesProvider/ICycle)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_Cycle_m2A4AEEE2F403A8BAE99C55E15ADB38AEFB92131B_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, RuntimeObject* ___value0, const RuntimeMethod* method) ;
// System.Type System.Object::GetType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Void System.Func`3<System.Object,System.Object,System.Boolean>::.ctor(System.Object,System.IntPtr)
inline void Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365 (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* __this, RuntimeObject* ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	((  void (*) (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79*, RuntimeObject*, intptr_t, const RuntimeMethod*))Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365_gshared)(__this, ___object0, ___method1, method);
}
// System.Void ValueHolder`1<CyclesProvider/ICycle>::.ctor(T)
inline void ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045 (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* __this, RuntimeObject* ___value0, const RuntimeMethod* method)
{
	((  void (*) (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE*, RuntimeObject*, const RuntimeMethod*))ValueHolder_1__ctor_m1BC819EABE48D23787EFC13729FFEDF9E73A4E5C_gshared)(__this, ___value0, method);
}
// System.Type System.Type::GetTypeFromHandle(System.RuntimeTypeHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___handle0, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedB::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedB__ctor_mCAD5C2763357EAF84BEC408FA5F7C5DC38F53CF6 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedB::set_A(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedB_set_A_m9DF7385279D07CBF06A5C2BD0C63832133996D57_inline (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void CyclesProvider/CycleDerivedB::set_B(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedB_set_B_m4C6F02F43CA93B9168F95C7ADBDE40270930A807_inline (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void CyclesProvider/Cyclic::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Cyclic__ctor_m60C0BF11F18A2C7A0CF88FBDB598D4AF7E11BABF (Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::.ctor()
inline void List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690 (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.Object>::Add(T)
inline void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, RuntimeObject*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<TestItem> CyclesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<TestItem>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestItemU3E_GetEnumerator_m72088AD16A39CC3D0CFF98ECF205EF2842629B3E (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) ;
// System.Int32 CyclesProvider/CycleDerivedA::get_A()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedA_get_A_mB879590625DF87DAF29A7D9746218628B6CCB7A9 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) ;
// System.Int32 CyclesProvider/CycleDerivedA::get_B()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedA_get_B_m0CAE8DF2F16DE407C0D373DB16B44237D489D613 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) ;
// CyclesProvider/ICycle CyclesProvider/CycleDerivedA::get_Cycle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CycleDerivedA_get_Cycle_m8C9E626D2976947E0044E62044F9D4B3E2675BAA (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.List`1<System.Object>::get_Item(System.Int32)
inline RuntimeObject* List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38 (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, int32_t ___index0, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, int32_t, const RuntimeMethod*))List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_gshared)(__this, ___index0, method);
}
// System.Void TestProvider`1<System.DateTime>::.ctor()
inline void TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571 (TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t821F9EE05ADEF23F310008FE5264FCA5FE26B090*, const RuntimeMethod*))TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571_gshared)(__this, method);
}
// System.Boolean System.DateTime::op_Equality(System.DateTime,System.DateTime)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DateTime_op_Equality_m568A6320E27F3F7708C77BF8751925C8775DD921 (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___d10, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___d21, const RuntimeMethod* method) ;
// System.Void DateTimeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFB3019C4627BAADEBD511689060592DBA8F2457C (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) ;
// System.Void System.DateTime::.ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.DateTimeKind)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DateTime__ctor_mD89390EF215242275A4E8F78C2C3E8BC3EF6F3C3 (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, int32_t ___year0, int32_t ___month1, int32_t ___day2, int32_t ___hour3, int32_t ___minute4, int32_t ___second5, int32_t ___kind6, const RuntimeMethod* method) ;
// System.DateTime System.DateTime::get_Now()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_get_Now_m636CB9651A9099D20BA1CF813A0C69637317325C (const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromTicks(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromTicks_m9C683B1D142312F22E8CC6C803E32EF6D42F9003 (int64_t ___value0, const RuntimeMethod* method) ;
// System.DateTime System.DateTime::Subtract(System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_Subtract_m0FB94627DF00A641CED19654047F5A6185CB5D27 (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___value0, const RuntimeMethod* method) ;
// System.DateTime System.DateTime::get_UtcNow()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_get_UtcNow_m06B6E9995FE16846A0F71EC9DB23E90BE2C5F9FA (const RuntimeMethod* method) ;
// System.DateTime System.DateTime::AddDays(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_AddDays_m9DC06105845A82FEAF697D5E30308ABD49E5721B (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, double ___value0, const RuntimeMethod* method) ;
// System.DateTime System.DateTime::AddHours(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_AddHours_m99C41C078F2F480BF9965F8A4BAB8C8B75C39C02 (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, double ___value0, const RuntimeMethod* method) ;
// System.DateTime System.DateTime::AddTicks(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D DateTime_AddTicks_m76D145EA6924296227BB2DD9A5A18C8A2B72EF1D (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D* __this, int64_t ___value0, const RuntimeMethod* method) ;
// System.DateTime System.Convert::ToDateTime(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D Convert_ToDateTime_mE15C6E51579A9876015F9E295D5025B80BE73726 (String_t* ___value0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.DateTime> DateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.DateTime>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeU3E_GetEnumerator_mAF09726114D3EBBE5F43EA8E607A165087A914EA (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.DateTimeOffset>::.ctor()
inline void TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25 (TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t3EEBD079FE20D32669D3169904AEEB2832CF3526*, const RuntimeMethod*))TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25_gshared)(__this, method);
}
// System.Boolean System.DateTimeOffset::op_Equality(System.DateTimeOffset,System.DateTimeOffset)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DateTimeOffset_op_Equality_m1823BFC1B9CBFFB9867D1B2C00CA2DAF0B8D03BA (DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___left0, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___right1, const RuntimeMethod* method) ;
// System.Void DateTimeOffsetProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mCCBC044EFCF778D8EFA5CF0DD8F6B68498CAA76F (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) ;
// System.Void System.Globalization.HebrewCalendar::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HebrewCalendar__ctor_m35D9C57F73EF064BF5D52CE5FC8D97A62A12F2F7 (HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05* __this, const RuntimeMethod* method) ;
// System.Void System.DateTimeOffset::.ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Globalization.Calendar,System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DateTimeOffset__ctor_mAA69F3D69DCE8EADC2D798D49FC3DEE1FEA476E0 (DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4* __this, int32_t ___year0, int32_t ___month1, int32_t ___day2, int32_t ___hour3, int32_t ___minute4, int32_t ___second5, int32_t ___millisecond6, Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar7, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___offset8, const RuntimeMethod* method) ;
// System.DateTimeOffset System.DateTimeOffset::get_Now()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 DateTimeOffset_get_Now_mFBC17A86139F6EE7C5EBF397BBE5914DCD7B3428 (const RuntimeMethod* method) ;
// System.DateTimeOffset System.DateTimeOffset::Subtract(System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 DateTimeOffset_Subtract_mF441FB55E5F2676910345DBE23EE380F3DABB851 (DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___value0, const RuntimeMethod* method) ;
// System.DateTimeOffset System.DateTimeOffset::get_UtcNow()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 DateTimeOffset_get_UtcNow_mD315065704E3FE153970E6BD06362AEDD3D9765F (const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.DateTimeOffset> DateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.DateTimeOffset>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeOffsetU3E_GetEnumerator_m59528939F6B136E3BF4A030CA1FE23900A28B16E (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.TimeSpan>::.ctor()
inline void TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710 (TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t7B5531A0F1CBDCCEB3434D5D11B0362BE3849F46*, const RuntimeMethod*))TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710_gshared)(__this, method);
}
// System.Boolean System.TimeSpan::op_Equality(System.TimeSpan,System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TimeSpan_op_Equality_m951689F806957B14F237DAFCEE4CB322799A723E (TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___t10, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___t21, const RuntimeMethod* method) ;
// System.Void TimeSpanProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFE453519D682588641220AA4B68EC9C5F6020FF0 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromDays(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromDays_mCFEAEBBA8CF0C9EEE18ABC0999D5BF52701EA539 (double ___value0, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::Add(System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19 (TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___ts0, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromHours(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromHours_mBF56E93F18A822E3EA1C593E8151F154709AC6BA (double ___value0, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromMinutes(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromMinutes_m5748E4C33327BC758C73B6DAE1BDD6BF44711CB5 (double ___value0, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromSeconds(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromSeconds_m4401B50C0CA831134068595C6AF2F1CA92AAF80F (double ___value0, const RuntimeMethod* method) ;
// System.TimeSpan System.TimeSpan::FromMilliseconds(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A TimeSpan_FromMilliseconds_mFDCBE9EDA3F6743302C3DD81259AF5D2F00EF775 (double ___value0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.TimeSpan> TimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.TimeSpan>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TimeSpanU3E_GetEnumerator_m87EC37441AC33278566D28B7E2FF028EDE6606CD (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTime>>>::.ctor()
inline void TestProvider_1__ctor_m46DA58299161375BDBC87BE05F53F916ECEF2EAF (TestProvider_1_t02291CAD66C1C3BB26AF9300B34C52B7F2BF72DE* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t02291CAD66C1C3BB26AF9300B34C52B7F2BF72DE*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Boolean System.Nullable`1<System.DateTime>::get_HasValue()
inline bool Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC*, const RuntimeMethod*))Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_gshared_inline)(__this, method);
}
// T System.Nullable`1<System.DateTime>::GetValueOrDefault()
inline DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method)
{
	return ((  DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D (*) (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC*, const RuntimeMethod*))Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_gshared_inline)(__this, method);
}
// System.Void NullableDateTimeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mDF2C040F0A2CDCAC08145D63C64D8B5A6E9274D3 (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.DateTime>>::.ctor(T)
inline void ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83 (ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* __this, Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC ___value0, const RuntimeMethod* method)
{
	((  void (*) (ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0*, Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC, const RuntimeMethod*))ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_gshared)(__this, ___value0, method);
}
// System.Void System.Nullable`1<System.DateTime>::.ctor(T)
inline void Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___value0, const RuntimeMethod* method)
{
	((  void (*) (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC*, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D, const RuntimeMethod*))Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF_gshared)(__this, ___value0, method);
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTime>>> NullableDateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.DateTime?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeU3FU3EU3E_GetEnumerator_m0200B1FC25B27860FAEFF62C2966734220342F2B (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>>::.ctor()
inline void TestProvider_1__ctor_mFF9E18AD11B1B9A9433B414FC05D3C1F8D72CE15 (TestProvider_1_tEE34204C5D5D46C5CAF12F52B09AB29FE13AC6F3* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tEE34204C5D5D46C5CAF12F52B09AB29FE13AC6F3*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Boolean System.Nullable`1<System.DateTimeOffset>::get_HasValue()
inline bool Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B*, const RuntimeMethod*))Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_gshared_inline)(__this, method);
}
// T System.Nullable`1<System.DateTimeOffset>::GetValueOrDefault()
inline DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method)
{
	return ((  DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 (*) (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B*, const RuntimeMethod*))Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_gshared_inline)(__this, method);
}
// System.Void NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFD7828CF5C26A386330E455E946A3571200C71D7 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>::.ctor(T)
inline void ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C (ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* __this, Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B ___value0, const RuntimeMethod* method)
{
	((  void (*) (ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35*, Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B, const RuntimeMethod*))ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_gshared)(__this, ___value0, method);
}
// System.Void System.Nullable`1<System.DateTimeOffset>::.ctor(T)
inline void Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___value0, const RuntimeMethod* method)
{
	((  void (*) (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B*, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4, const RuntimeMethod*))Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF_gshared)(__this, ___value0, method);
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>> NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.DateTimeOffset?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeOffsetU3FU3EU3E_GetEnumerator_m6C511AEE2DDB8FFA982543BE364511432A7B6123 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>>::.ctor()
inline void TestProvider_1__ctor_mA115CA8122148DE8889029182A1978C82F27946F (TestProvider_1_tEA482B894996018F3B5939EA0FED461541F55573* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tEA482B894996018F3B5939EA0FED461541F55573*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Boolean System.Nullable`1<System.TimeSpan>::get_HasValue()
inline bool Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272*, const RuntimeMethod*))Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_gshared_inline)(__this, method);
}
// T System.Nullable`1<System.TimeSpan>::GetValueOrDefault()
inline TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method)
{
	return ((  TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A (*) (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272*, const RuntimeMethod*))Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_gshared_inline)(__this, method);
}
// System.Void NullableTimeSpanProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mA7447987001314CA190824EE1F1B8636038528E6 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) ;
// System.Void ValueHolder`1<System.Nullable`1<System.TimeSpan>>::.ctor(T)
inline void ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA (ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* __this, Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 ___value0, const RuntimeMethod* method)
{
	((  void (*) (ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757*, Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272, const RuntimeMethod*))ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_gshared)(__this, ___value0, method);
}
// System.Void System.Nullable`1<System.TimeSpan>::.ctor(T)
inline void Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___value0, const RuntimeMethod* method)
{
	((  void (*) (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272*, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A, const RuntimeMethod*))Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC_gshared)(__this, ___value0, method);
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>> NullableTimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.TimeSpan?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_TimeSpanU3FU3EU3E_GetEnumerator_m328488D9630CC87200117A5A6BAD217E86BB3F56 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) ;
// System.Void MyEncodedData::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEncodedData__ctor_m4DBD52F379DBB60D4022F63904F924B48342A336 (MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<MyEncodedData>::.ctor()
inline void TestProvider_1__ctor_mB7F1AFAA8E844A5DBF06ED4A69E01210C1390C17 (TestProvider_1_tC632194715201E443937614974FFAAE8FA205F12* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tC632194715201E443937614974FFAAE8FA205F12*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Boolean System.String::op_Equality(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1 (String_t* ___a0, String_t* ___b1, const RuntimeMethod* method) ;
// System.Void EncodedDataProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m5B09F16E184389DBC1AAFA65C0ED8E469DAF7AD5 (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) ;
// MyEncodedData MyEncodedData::Make(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* MyEncodedData_Make_m3C3518663C89B233A3E45E9A6015FADAE0C8D7F1 (String_t* ___value0, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<MyEncodedData> EncodedDataProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEncodedData>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEncodedDataU3E_GetEnumerator_m8DAB51C2EA1EE5D93E8C7D23A587A297856E80AF (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<SimpleEnum>::.ctor()
inline void TestProvider_1__ctor_m618FB3B6FB0D93C388226BA0677D31AA179C3A74 (TestProvider_1_tC3DE50741E678595CE329290400700D5162096C8* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tC3DE50741E678595CE329290400700D5162096C8*, const RuntimeMethod*))TestProvider_1__ctor_m8084A8E78B908E192A372E0054CBFDE2DC8B35DA_gshared)(__this, method);
}
// System.Void SimpleEnumProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m853AF096FE8F7A4B73C3AF8F78FC7F147EC48EF7 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<SimpleEnum> SimpleEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<SimpleEnum>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleEnumU3E_GetEnumerator_mE54A27EB8B3729FFC211ECD1D0BC5323C9D2A798 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<SimpleFlagsEnum>::.ctor()
inline void TestProvider_1__ctor_m84C9B2C5708CD37E269C6BEA3235CD86580879BB (TestProvider_1_t40C6276399DC6F3B39C6D27A8A419EA8A71B30EF* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t40C6276399DC6F3B39C6D27A8A419EA8A71B30EF*, const RuntimeMethod*))TestProvider_1__ctor_m8084A8E78B908E192A372E0054CBFDE2DC8B35DA_gshared)(__this, method);
}
// System.Void FlagsEnumProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m99800F754CB6828ACB989412D665D81AE8ED5BB7 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<SimpleFlagsEnum> FlagsEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<SimpleFlagsEnum>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleFlagsEnumU3E_GetEnumerator_m8B9400B784407ECA6BD1A51F9318416A036C1978 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Guid>::.ctor()
inline void TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874 (TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tD0BC3ED9AA3235CD6058468EB35AF59C706D989E*, const RuntimeMethod*))TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874_gshared)(__this, method);
}
// System.Boolean System.Guid::op_Equality(System.Guid,System.Guid)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Guid_op_Equality_mAD728A1A4FB970715E84B7D346E094FE5EF2A240 (Guid_t ___a0, Guid_t ___b1, const RuntimeMethod* method) ;
// System.Void GuidProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m0E7E395F8BC58FCF8D6F6A98B49F130FAF4E1FB9 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) ;
// System.Guid System.Guid::NewGuid()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Guid_t Guid_NewGuid_m1F4894E8DC089811D6252148AD5858E58D43A7BD (const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.Guid> GuidProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Guid>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_GuidU3E_GetEnumerator_mA77D2012EA29B4DB82E549DDBC25F41BE5F50B18 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>>::.ctor()
inline void TestProvider_1__ctor_m2CA217572FEBFF9D5916CABC2320442ADB99FF5E (TestProvider_1_t0617FDCCDCFD27C39202D0BC509029158582E10F* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t0617FDCCDCFD27C39202D0BC509029158582E10F*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
inline RuntimeObject* Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14 (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_gshared)(___first0, ___second1, method);
}
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>)
inline int32_t Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419 (RuntimeObject* ___source0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_gshared)(___source0, method);
}
// System.Void IDictionaryIntIntProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m79C5906857BFAC9C40F949DC085EA5283CC9E1F9 (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>::.ctor()
inline void Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180*, const RuntimeMethod*))Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>::Add(TKey,TValue)
inline void Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180*, int32_t, int32_t, const RuntimeMethod*))Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_gshared)(__this, ___key0, ___value1, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>> IDictionaryIntIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<int,int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CintU2CintU3EU3E_GetEnumerator_mA87B9687D2A63E40232BD401D510FE163EA9689F (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>>::.ctor()
inline void TestProvider_1__ctor_m4C240DB240EBBBD32BC15CC250FCB0E8F4398A20 (TestProvider_1_tC65D09C445306972E64676518CF7295112991650* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tC65D09C445306972E64676518CF7295112991650*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.String,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
inline RuntimeObject* Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906 (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Enumerable_Except_TisKeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8_m8C43E4038252E6A3ECE414536A87AD2913F5EB2B_gshared)(___first0, ___second1, method);
}
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.String,System.Int32>>(System.Collections.Generic.IEnumerable`1<TSource>)
inline int32_t Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1 (RuntimeObject* ___source0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_Count_TisKeyValuePair_2_tF11CA6D20F09EC4DAB7CB3C2C394F6F2C394E6B8_m8F0DAB1E02ED0DD8827AA4C2DFC127258F4C17CA_gshared)(___source0, method);
}
// System.Void IDictionaryStringIntProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m226C930069B8997985FD438E0068DF13CDEA88BB (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,System.Int32>::.ctor()
inline void Dictionary_2__ctor_mA3C3860EDE2CDD08BBD68C389377BC89D029D968 (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*, const RuntimeMethod*))Dictionary_2__ctor_m517E7F9D104FEAE6646EABDDC9C852510E86077C_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.String,System.Int32>::Add(TKey,TValue)
inline void Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883 (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* __this, String_t* ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*, String_t*, int32_t, const RuntimeMethod*))Dictionary_2_Add_m63897227AFA7035F1772315ABBBE7FD0A250E10C_gshared)(__this, ___key0, ___value1, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>> IDictionaryStringIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<string,int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CintU3EU3E_GetEnumerator_m2B2FF2799A1F0CEBE0B39FE619A802DB8D308132 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.IDictionary`2<System.String,System.String>>::.ctor()
inline void TestProvider_1__ctor_m621E98AB741B42854067F550AE250E57F7F95392 (TestProvider_1_t5C67CB36AA46B79E5E657A254B4075CF02552796* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t5C67CB36AA46B79E5E657A254B4075CF02552796*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Collections.Generic.KeyValuePair`2<System.String,System.String>>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
inline RuntimeObject* Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Enumerable_Except_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_m6B1A67DD7BD54C73D734FA87D0F3AFFA32BF9A06_gshared)(___first0, ___second1, method);
}
// System.Int32 System.Linq.Enumerable::Count<System.Collections.Generic.KeyValuePair`2<System.String,System.String>>(System.Collections.Generic.IEnumerable`1<TSource>)
inline int32_t Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB (RuntimeObject* ___source0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_Count_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_mBB573574300333BD47817899B4148E16A322891F_gshared)(___source0, method);
}
// System.Void IDictionaryStringStringProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mE5010D4605C637BAA1B9592C6586B2357875E83E (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,System.String>::.ctor()
inline void Dictionary_2__ctor_m768E076F1E804CE4959F4E71D3E6A9ADE2F55052 (Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83*, const RuntimeMethod*))Dictionary_2__ctor_m5B32FBC624618211EB461D59CFBB10E987FD1329_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.String,System.String>::Add(TKey,TValue)
inline void Dictionary_2_Add_mC78C20D5901C87AAC38F37C906FAB6946BDE5F13 (Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* __this, String_t* ___key0, String_t* ___value1, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83*, String_t*, String_t*, const RuntimeMethod*))Dictionary_2_Add_m93FFFABE8FCE7FA9793F0915E2A8842C7CD0C0C1_gshared)(__this, ___key0, ___value1, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.String>> IDictionaryStringStringProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<string,string>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CstringU3EU3E_GetEnumerator_mB7124D0FEB1AEFDF18E84B8AE4C0BD60F03B08E0 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.IDictionary>::.ctor()
inline void TestProvider_1__ctor_mBF0A423DF8D2CC4A11ABFA764E49E3D66BC4D616 (TestProvider_1_t04804470FD6521C261016168ED7455770364B527* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t04804470FD6521C261016168ED7455770364B527*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedDictionary`2<System.Double,System.Single>,System.Double,System.Single>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m52D3A03454E39D03C6DA3D7C0F736FEF10C7B48C (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m8A56B5D81E792AD126A410F59BA8CA3241F90D36_gshared)(___a0, ___b1, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedList`2<System.Int32,System.String>,System.Int32,System.String>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisString_t_mEDE23B95A734E1FD2F71244C6B2FB04CA5DA4E04 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisRuntimeObject_m187B820386E3E7A1C54FC6653A0BAAEEC8C6DD16_gshared)(___a0, ___b1, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>,System.Int32,System.Int32>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m603008A5F8263AD249472560EAF5737D844AAE40 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5483909C6740CAD2E7C571B63125E3102474B1E6_gshared)(___a0, ___b1, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedList`2<System.String,System.Single>,System.String,System.Single>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_TisString_t_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4848A6AB71246F80488C08139556044EDAA6FCA0 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisRuntimeObject_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mDDC93B5532858E744EA10035012E443BAF497981_gshared)(___a0, ___b1, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/Enum,System.Int32>,SortedDictionaryProvider/Enum,System.Int32>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_TisEnum_tE2BB310A0A84FCE6327DE4CA6CD02B4E2F359852_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m564E1144B0C6E0C68EE500955F20ABDF020490C9 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32Enum_tCBAC8BA2BFF3A845FA599F303093BBBA374B6F0C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mD0880C42105DD2F666F2818478683720D9C4F274_gshared)(___a0, ___b1, method);
}
// System.Boolean SortedDictionaryProvider::CompareDicts<System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/FlagsEnum,System.Int32>,SortedDictionaryProvider/FlagsEnum,System.Int32>(System.Object,System.Object)
inline bool SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_TisFlagsEnum_t0371FA680E33638147444B498A8C488CF6A23363_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m95D65D4D07D1D32C5167A59CC956B18FF380824E (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method)
{
	return ((  bool (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))SortedDictionaryProvider_CompareDicts_TisRuntimeObject_TisInt32Enum_tCBAC8BA2BFF3A845FA599F303093BBBA374B6F0C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mD0880C42105DD2F666F2818478683720D9C4F274_gshared)(___a0, ___b1, method);
}
// System.Void System.Exception::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F (Exception_t* __this, String_t* ___message0, const RuntimeMethod* method) ;
// System.Void SortedDictionaryProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m55DDDC2B5CC68424E82B0B646EEF8CF62B84BC0E (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.SortedDictionary`2<System.Double,System.Single>::.ctor()
inline void SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262 (SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1*, const RuntimeMethod*))SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedList`2<System.Int32,System.String>::.ctor()
inline void SortedList_2__ctor_m6064A08EE6E6E3FD5E26AE5B1E44E5F963F8A591 (SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B*, const RuntimeMethod*))SortedList_2__ctor_mCC2E04456B868A356FE905758E349A8E35FCF330_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedList`2<System.Int32,System.String>::Add(TKey,TValue)
inline void SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54 (SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* __this, int32_t ___key0, String_t* ___value1, const RuntimeMethod* method)
{
	((  void (*) (SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B*, int32_t, String_t*, const RuntimeMethod*))SortedList_2_Add_m621C68567D45FD55427E74A95670EF940C70F133_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>::.ctor()
inline void SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925 (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1*, const RuntimeMethod*))SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<System.Int32,System.Int32>::Add(TKey,TValue)
inline void SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181 (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1*, int32_t, int32_t, const RuntimeMethod*))SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Collections.Generic.SortedList`2<System.String,System.Single>::.ctor()
inline void SortedList_2__ctor_mE1B5B7E2A84B1C66BA9B991B4B47D03A95F7A34B (SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4*, const RuntimeMethod*))SortedList_2__ctor_mE025744DAE6B28223FDFEFD9104E191D891F5073_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedList`2<System.String,System.Single>::Add(TKey,TValue)
inline void SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6 (SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* __this, String_t* ___key0, float ___value1, const RuntimeMethod* method)
{
	((  void (*) (SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4*, String_t*, float, const RuntimeMethod*))SortedList_2_Add_mE63CB1E9D81CB74D2BB212B9D17BB1A25F88EB0B_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/Enum,System.Int32>::.ctor()
inline void SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*, const RuntimeMethod*))SortedDictionary_2__ctor_m1B5C9B1ACCF336DBD387BBA4FC523CB139FD47CC_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/Enum,System.Int32>::Add(TKey,TValue)
inline void SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9 (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*, int32_t, int32_t, const RuntimeMethod*))SortedDictionary_2_Add_mB99BB84A3EA524498EB9E91D3BB5DE9F6D74C95C_gshared)(__this, ___key0, ___value1, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/FlagsEnum,System.Int32>::.ctor()
inline void SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726 (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* __this, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*, const RuntimeMethod*))SortedDictionary_2__ctor_m1B5C9B1ACCF336DBD387BBA4FC523CB139FD47CC_gshared)(__this, method);
}
// System.Void System.Collections.Generic.SortedDictionary`2<SortedDictionaryProvider/FlagsEnum,System.Int32>::Add(TKey,TValue)
inline void SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544 (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* __this, int32_t ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	((  void (*) (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*, int32_t, int32_t, const RuntimeMethod*))SortedDictionary_2_Add_mB99BB84A3EA524498EB9E91D3BB5DE9F6D74C95C_gshared)(__this, ___key0, ___value1, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.IDictionary> SortedDictionaryProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.IDictionary>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_IDictionaryU3E_GetEnumerator_mD5D12400E3926033E6E5D58914AA7F62441A7834 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Object>::.ctor()
inline void TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153 (TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tC8476EC77E6A40D78C74E11098D3FD27B1F61A24*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.EqualityComparer`1<T> System.Collections.Generic.EqualityComparer`1<System.Object>::get_Default()
inline EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_inline (const RuntimeMethod* method)
{
	return ((  EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* (*) (const RuntimeMethod*))EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_gshared_inline)(method);
}
// System.Void KeyValuePairProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m1AD039EB297C71A8612605329E8E5FA5243779C4 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Int32,System.Int32>(TKey,TValue)
inline KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962 (int32_t ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	return ((  KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 (*) (int32_t, int32_t, const RuntimeMethod*))KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_gshared)(___key0, ___value1, method);
}
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.String,System.Int32>(TKey,TValue)
inline KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078 KeyValuePairProvider_Make_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mA521E039115810814BA8A3B53032D97903FBA09A (String_t* ___key0, int32_t ___value1, const RuntimeMethod* method)
{
	return ((  KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078 (*) (String_t*, int32_t, const RuntimeMethod*))KeyValuePairProvider_Make_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mDAE2B347BE33334F0CD6E85C9C627D4A23733409_gshared)(___key0, ___value1, method);
}
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.String,System.String>(TKey,TValue)
inline KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024 (String_t* ___key0, String_t* ___value1, const RuntimeMethod* method)
{
	return ((  KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A (*) (String_t*, String_t*, const RuntimeMethod*))KeyValuePairProvider_Make_TisRuntimeObject_TisRuntimeObject_m5B62ED8F1CE11070FE75021D065A098DE01AA0DE_gshared)(___key0, ___value1, method);
}
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> KeyValuePairProvider::Make<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>,System.Collections.Generic.KeyValuePair`2<System.String,System.String>>(TKey,TValue)
inline KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431 KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m56D8274A79FDBB02A9619980F10BDF6F133E9EC6 (KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___key0, KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A ___value1, const RuntimeMethod* method)
{
	return ((  KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431 (*) (KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189, KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A, const RuntimeMethod*))KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230_mA5F07ADB277670E2389CEF9DB712602AD226B495_gshared)(___key0, ___value1, method);
}
// System.Void System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>::.ctor()
inline void List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4 (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*, const RuntimeMethod*))List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>>::Add(T)
inline void List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_inline (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* __this, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189, const RuntimeMethod*))List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_gshared_inline)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<System.Object> KeyValuePairProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6F7376CCDE643AD0B0CB2331D2154C59FFD99287 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.ObjectModel.KeyedCollection`2<TestEnum,TestClass>::.ctor()
inline void KeyedCollection_2__ctor_mB3303A5DF844768F72A9008B04C0656CA9636036 (KeyedCollection_2_t4A85267F3EC6B6E840032ED1A500B27442036398* __this, const RuntimeMethod* method)
{
	((  void (*) (KeyedCollection_2_t4A85267F3EC6B6E840032ED1A500B27442036398*, const RuntimeMethod*))KeyedCollection_2__ctor_m2FC9DD81A277D15459953C5AE8DE7064A59FD43B_gshared)(__this, method);
}
// TestEnum TestClass::get_TestEnum()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TestClass_get_TestEnum_mA6945CBDB022659A50E906E6D40E4C994C2A4B46 (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<TestCollection>::.ctor()
inline void TestProvider_1__ctor_mD116E5C822366BC4DE3FFE75538FE287C146AA45 (TestProvider_1_t028B31CFC01ACFE5853126EC0629AF9CD9278B68* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t028B31CFC01ACFE5853126EC0629AF9CD9278B68*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Int32 System.Collections.ObjectModel.Collection`1<TestClass>::get_Count()
inline int32_t Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428*, const RuntimeMethod*))Collection_1_get_Count_mB555825F783F3AD3827FCBB129C0CBC41041D723_gshared)(__this, method);
}
// T System.Collections.ObjectModel.Collection`1<TestClass>::get_Item(System.Int32)
inline TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5 (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428* __this, int32_t ___index0, const RuntimeMethod* method)
{
	return ((  TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* (*) (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428*, int32_t, const RuntimeMethod*))Collection_1_get_Item_m1D936D2EDF0905F5E3BE99A97444ED8CADB7E4E6_gshared)(__this, ___index0, method);
}
// System.Void KeyedCollectionProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m9239E7E10EFA7D138EBF9D6DFB4073D5F4E81125 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) ;
// System.Void TestCollection::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43 (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* __this, const RuntimeMethod* method) ;
// System.Void TestClass::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, const RuntimeMethod* method) ;
// System.Void TestClass::set_TestEnum(TestEnum)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void System.Collections.ObjectModel.Collection`1<TestClass>::Add(T)
inline void Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629 (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428* __this, TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* ___item0, const RuntimeMethod* method)
{
	((  void (*) (Collection_1_t5C4702B26C9FF4040CBDB831D30C58C4422B0428*, TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*, const RuntimeMethod*))Collection_1_Add_m4B1AD8CC1C40112C06A7C38FA96C4E125FF5D7D7_gshared)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<TestCollection> KeyedCollectionProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<TestCollection>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestCollectionU3E_GetEnumerator_mA5F6E7A2398ED77A3FD836621F61BC11D7072CC3 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) ;
// System.Void NumberProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2D87308FA9062B64221CF47395A2FA26413DA2C8 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) ;
// System.Void System.Decimal::.ctor(System.Int32,System.Int32,System.Int32,System.Boolean,System.Byte)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Decimal__ctor_mC089D0AF6A28E017DE6F2F0966D8EBEBFE2DAAF7 (Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F* __this, int32_t ___lo0, int32_t ___mid1, int32_t ___hi2, bool ___isNegative3, uint8_t ___scale4, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.Object> NumberProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6140578C180D3B2CB4C3A7DF8338DC4E0F6BB221 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) ;
// System.Void OptOut::set_publicAutoProperty(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_publicAutoProperty_m71650A2695F0201B80772849C1586E52F225D9BF_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void OptOut::set_publicManualProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut_set_publicManualProperty_m74683BE9506C6EED56BD4EEC3BFF6CB121F10721 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void OptOut::set_privateAutoProperty(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_privateAutoProperty_mE16D4FDA2DC3CA08C28E70E8328265D65D67964F_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void OptOut::set_ignoredAutoProperty(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_ignoredAutoProperty_m58486BF3F4A56D66F51B85A2EC71F57C2BA2E7CC_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Int32 OptOut::get_privateAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_privateAutoProperty_m4A8CD45081676FC912C2C6549F43CA4E16582B27 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::get_ignoredAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_ignoredAutoProperty_m6C0A1AAAEDA9A7580E7EC96D7213992580C9044A (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<OptOut>::.ctor()
inline void TestProvider_1__ctor_mB001BA73D2E9F29DA483797D68B6D4B421CC28F6 (TestProvider_1_t8E442364D0BD363969B1ADDC0AFE73C7149571B4* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t8E442364D0BD363969B1ADDC0AFE73C7149571B4*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Int32 OptOut::get_publicAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_publicAutoProperty_mE5A956E1F04196CBAB1878DBE62EFFD3B8951F8A (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::get_publicManualProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_publicManualProperty_mA88FD51AA28B697EE43F0E9211E5DBFAAC696085 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::GetPrivateField()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetPrivateField_m1B788C2C0F9FC1A7345F9F9FAD140042C9AA79B1 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::GetPrivateAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetPrivateAutoProperty_m34D1C59107F1B6436551069FB37DA9DEE14CDDBA (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::GetIgnoredField()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetIgnoredField_m5543BED5E47A6646CE821645CBED37FF341D5AA2 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Int32 OptOut::GetIgnoredAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetIgnoredAutoProperty_mED09443DB0EECF2952E44ECA3FE202723DB90B2D (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) ;
// System.Void OptOutProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mD65DE37290A2795B85AAB18704BE8DC6C53F7B02 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) ;
// System.Void OptOut::.ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut__ctor_m131E232A0217807F481C9ED80FEA6E0A1247CC89 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___publicField0, int32_t ___publicAutoProperty1, int32_t ___publicManualProperty2, int32_t ___privateField3, int32_t ___privateAutoProperty4, int32_t ___ignoredField5, int32_t ___ignoredAutoProperty6, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<OptOut> OptOutProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<OptOut>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3COptOutU3E_GetEnumerator_mB0B993C3C70A70D70A52FDBBFCE547655BC72E88 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) ;
// System.Void PrivateHolder::set_SerializedProperty(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateHolder_set_SerializedProperty_mD605F5BD08A5B5C0B444A4C72F6B9C7A03C96F39_inline (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Int32 PrivateHolder::get_SerializedProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateHolder_get_SerializedProperty_m234D4050066A6821255D3097F31AB082D19B7C89 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) ;
// System.Int32 System.Int32::GetHashCode()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295 (int32_t* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<PrivateHolder>::.ctor()
inline void TestProvider_1__ctor_mB0F64A3EC1E24711BC8508BF248A0DE08546ED13 (TestProvider_1_tA311EBD80F9CFAFAB7750315C9468366FBF962A5* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tA311EBD80F9CFAFAB7750315C9468366FBF962A5*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Void PrivateFieldsProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mD3FDBCC0C131BBBBCBC7C8B5EA1FD92342C3052C (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) ;
// System.Void PrivateHolder::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateHolder__ctor_m7554B0D2D6838ABC5D36A54B63FEF5FED6039CA5 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) ;
// System.Void PrivateHolder::Setup()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateHolder_Setup_m170E3B813FCE1E08DB48DD245B557B1BBE046BCC (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<PrivateHolder> PrivateFieldsProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<PrivateHolder>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CPrivateHolderU3E_GetEnumerator_m6B8A6E07EFBCF70C270F1D6C46144712C8F318D2 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) ;
// System.Int32 PropertiesProvider/PublicGetPublicSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49 (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, const RuntimeMethod* method) ;
// System.Boolean PropertiesProvider/PrivateGetPublicSet::Compare(PropertiesProvider/PrivateGetPublicSet,PropertiesProvider/PrivateGetPublicSet)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateGetPublicSet_Compare_mE0F6353DA73A287C102F3C19A8E0EEAE06E858CB (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF ___a0, PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF ___b1, const RuntimeMethod* method) ;
// System.Int32 PropertiesProvider/PublicGetPrivateSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, const RuntimeMethod* method) ;
// System.Boolean PropertiesProvider/PrivateGetPrivateSet::Verify()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mDBFEF93936B5ED5394CE3D992DDB7B1600BEB1E2 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PublicGetPublicSet::set_Value(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF_inline (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PublicGetPublicSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPublicSet__ctor_m6BD5E367DEC47AC6BAF599601C8F7FA7219A100F (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PrivateGetPublicSet::set_Value(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B_inline (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PrivateGetPublicSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPublicSet__ctor_m505D18031FE6A17055D29B6E7A72B3DE3A0433A7 (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Int32 PropertiesProvider/PrivateGetPublicSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005 (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PublicGetPrivateSet::set_Value(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7_inline (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PublicGetPrivateSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPrivateSet__ctor_m0607EB7D1B6D9E5C4A9DD431D6E668BEB4085943 (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PrivateGetPrivateSet::set_Value(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E_inline (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Void PropertiesProvider/PrivateGetPrivateSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPrivateSet__ctor_m60027D0029D9F372B9259EE0C35F4A9C6B51949A (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, int32_t ___value0, const RuntimeMethod* method) ;
// System.Int32 PropertiesProvider/PrivateGetPrivateSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateGetPrivateSet_get_Value_mC18C3CFF52A6E6A2C21AFAD6C03AE0A52C72076A (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.Object> PropertiesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_mB0D5B8CC516CEFB1BFCCF34615445B3F8C21B100 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.Queue`1<System.Int32>>::.ctor()
inline void TestProvider_1__ctor_m9D1FC46BAA519AA4111EB9D06E8B03AA6FAACF70 (TestProvider_1_t0CB7550204EC90DA54BC304FE25E2B8D3436242A* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t0CB7550204EC90DA54BC304FE25E2B8D3436242A*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Int32>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
inline RuntimeObject* Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_gshared)(___first0, ___second1, method);
}
// System.Int32 System.Linq.Enumerable::Count<System.Int32>(System.Collections.Generic.IEnumerable`1<TSource>)
inline int32_t Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55 (RuntimeObject* ___source0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_gshared)(___source0, method);
}
// System.Void QueueProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m4B19EF9231CD54FDAA45335C509ACEBC9D98F45E (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Int32>::.ctor()
inline void Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* __this, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E*, const RuntimeMethod*))Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Queue`1<System.Int32>::Enqueue(T)
inline void Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* __this, int32_t ___item0, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E*, int32_t, const RuntimeMethod*))Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_gshared)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Queue`1<System.Int32>> QueueProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.Queue<int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_QueueU3CintU3EU3E_GetEnumerator_m5B915EAC3E13A421344D87EA3390BDDEDCE98FF0 (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.Stack`1<System.Int32>>::.ctor()
inline void TestProvider_1__ctor_m4B1A62345BE59FF9250EFFD3DE49DADFFFD7BC34 (TestProvider_1_t91A20F3B217EE2D80E0756221F6C02FA66F55D89* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t91A20F3B217EE2D80E0756221F6C02FA66F55D89*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Void StackProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mCD14930403C22CF4419A1D413A1612BBA1CD79DF (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Stack`1<System.Int32>::.ctor()
inline void Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1 (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* __this, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6*, const RuntimeMethod*))Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Push(T)
inline void Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* __this, int32_t ___item0, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6*, int32_t, const RuntimeMethod*))Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_gshared)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Stack`1<System.Int32>> StackProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.Stack<int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_StackU3CintU3EU3E_GetEnumerator_m2C171734C558CAC75FC9B1AD897F2E672C7F9869 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Type>::.ctor()
inline void TestProvider_1__ctor_m446957131793613F78A016754F00B780C018EA55 (TestProvider_1_t98DC3874529CDF08C1D8BBB95B7BB961072639AD* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_t98DC3874529CDF08C1D8BBB95B7BB961072639AD*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Void TypeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m4E9A698D72B1F6BB8A2A8890372D356D073897AA (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.IEnumerator`1<System.Type> TypeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Type>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TypeU3E_GetEnumerator_m0E9769BD0D1BE8E3CF255AEF5EB77F37B43A887A (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) ;
// System.Void TestProvider`1<System.Collections.Generic.List`1<System.Type>>::.ctor()
inline void TestProvider_1__ctor_m87155BA96ABD214767333AAF45F2CD92487A26AA (TestProvider_1_tB7DA3E10D6384B08E476F0CF5A67A7C1D5BD4A6B* __this, const RuntimeMethod* method)
{
	((  void (*) (TestProvider_1_tB7DA3E10D6384B08E476F0CF5A67A7C1D5BD4A6B*, const RuntimeMethod*))TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_gshared)(__this, method);
}
// System.Collections.Generic.IEnumerable`1<TSource> System.Linq.Enumerable::Except<System.Type>(System.Collections.Generic.IEnumerable`1<TSource>,System.Collections.Generic.IEnumerable`1<TSource>)
inline RuntimeObject* Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55 (RuntimeObject* ___first0, RuntimeObject* ___second1, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Enumerable_Except_TisRuntimeObject_m8B8D61ADB6F12C233EEFF2A66C12135B67ECFE6B_gshared)(___first0, ___second1, method);
}
// System.Int32 System.Linq.Enumerable::Count<System.Type>(System.Collections.Generic.IEnumerable`1<TSource>)
inline int32_t Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208 (RuntimeObject* ___source0, const RuntimeMethod* method)
{
	return ((  int32_t (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_Count_TisRuntimeObject_mA9FCB8ECCFE8FABC5AA2F8D46F82ACD52279930B_gshared)(___source0, method);
}
// System.Void TypeListProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m17200EC3AC916B12A870EE301733FA574C5CF958 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Type>::.ctor()
inline void List_1__ctor_mD9035342BE1CF0A3EEEE157D1796DA385C0C3F69 (List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.Type>::Add(T)
inline void List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_inline (List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* __this, Type_t* ___item0, const RuntimeMethod* method)
{
	((  void (*) (List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72*, Type_t*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___item0, method);
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.List`1<System.Type>> TypeListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.List<System.Type>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_ListU3CSystem_TypeU3EU3E_GetEnumerator_mD15DEA024C0747226B536CF43D3D4CE120A1CBA3 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.MonoBehaviour::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
// System.Void FullSerializer.fsSerializer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsSerializer__ctor_m0B0B20B7D0C0EC44B007F911AC56439C9FB2FE9B (fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691* __this, const RuntimeMethod* method) ;
// FullSerializer.fsResult FullSerializer.fsSerializer::TrySerialize(System.Type,System.Object,FullSerializer.fsData&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 fsSerializer_TrySerialize_m6C2EDB84A8F16D76D67B063FD8D0B7A8B2F5886F (fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691* __this, Type_t* ___storageType0, RuntimeObject* ___instance1, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72** ___data2, const RuntimeMethod* method) ;
// FullSerializer.fsResult FullSerializer.fsResult::AssertSuccessWithoutWarnings()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 fsResult_AssertSuccessWithoutWarnings_m0352C8E8A643D1C4A184D1B0BBE198AA58BD1AC8 (fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7* __this, const RuntimeMethod* method) ;
// System.String FullSerializer.fsJsonPrinter::CompressedJson(FullSerializer.fsData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* fsJsonPrinter_CompressedJson_m862AFE249BB0A597A643B2AB5AB90507EA876C2C (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___data0, const RuntimeMethod* method) ;
// FullSerializer.fsData FullSerializer.fsJsonParser::Parse(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* fsJsonParser_Parse_mB55833489D7A3E0E98A1718AB25BF7EC5CE176EE (String_t* ___input0, const RuntimeMethod* method) ;
// FullSerializer.fsResult FullSerializer.fsSerializer::TryDeserialize(FullSerializer.fsData,System.Type,System.Object&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 fsSerializer_TryDeserialize_m45EC0276876BE0403D172FD4D2FABDF7973A512E (fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691* __this, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___data0, Type_t* ___storageType1, RuntimeObject** ___result2, const RuntimeMethod* method) ;
// System.Boolean UnityEngine.Application::get_isPlaying()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Application_get_isPlaying_m25B0ABDFEF54F5370CD3F263A813540843D00F34 (const RuntimeMethod* method) ;
// System.Boolean UnityEngine.Object::op_Inequality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___x0, Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___y1, const RuntimeMethod* method) ;
// System.String System.Environment::get_NewLine()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Environment_get_NewLine_m8BF68A4EFDAFFB66500984CE779629811BA98FFF (const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m647EBF831F54B6DF7D5AFA5FD012CF4EE7571B6A (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___values0, const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::LogError(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogError_mB00B2B4468EF3CAF041B038D840820FB84C924B2 (RuntimeObject* ___message0, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B (String_t* ___str00, String_t* ___str11, String_t* ___str22, const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::Log(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB (RuntimeObject* ___message0, const RuntimeMethod* method) ;
// System.Void RuntimeTestRunner::ExecuteTests<CustomIEnumerableProviderWithAdd>()
inline void RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6_m1614912335E1528C7028453797F7F9F81AE066F9 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<CustomIEnumerableProviderWithoutAdd>()
inline void RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7_m075C327D05D3313AF390C76836D2D4EBE784F55E (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<CustomListProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisCustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B_mD1DB78D3A08CB81598E9AA3B5CF9D5B474DB4D13 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<CyclesProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisCyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27_mD89F880DEA9EE53D76E84FCB43FF3C24399891A2 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<DateTimeOffsetProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisDateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456_m5D6D30F35CED8C7A633EF9D714F634A06BDDD4CC (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<DateTimeProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisDateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88_mDE2B03449E150AE085CEFF8CC3D3FEB65295BFC1 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<EncodedDataProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisEncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532_m6C4A18E6E4A82B1F68029774A91D725A6A8FA6D7 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<FlagsEnumProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisFlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095_mBE6EEE86AA431D3B023B17D166B2232C9CC90A97 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<GuidProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisGuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F_m6F6EAB21B92ED0536B3F01D5C476FE6D32112FDF (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<IDictionaryIntIntProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisIDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0_mD64BE6C6D28D483890BEE05B5547C1B68FE66EBB (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<IDictionaryStringIntProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisIDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231_m4D0C93FFD167C96AF36D24B81A0FCF0C36483DFE (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<IDictionaryStringStringProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisIDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B_mB5698E69B7AB0D0F71D004A6B40282D417794CDD (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<KeyedCollectionProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisKeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609_mF72130B190B0B907A52D4ECFA8FF9FD676FF0052 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<KeyValuePairProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisKeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04_m8CBEDABD483A8C89ED5ED6958C200C5D12AA7737 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<NullableDateTimeOffsetProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisNullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8_m46C7AE2C16316AA5C8214F58F7D289A3BF6406AD (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<NullableDateTimeProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisNullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37_mFE252399A5ADBFF7CD23D80D0C6B6E62BEE89805 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<NullableTimeSpanProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisNullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109_m4E8B2752772B9CEBC859017495567E02B6ACF22A (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<NumberProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisNumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46_mD4F3D977793C8E660E006A140C199EF30900B517 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<OptOutProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisOptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0_m711CDF009F724D1F4B20CD5CAF63457D1618283F (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<PrivateFieldsProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisPrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000_m8103BD7C13677962A31C7E7C2EAA63C6F4960581 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<PropertiesProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisPropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E_m239D9CB2DB051E135E468735CAEC1A7A4518CF61 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<QueueProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisQueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74_m530CBD54B785F6C25A0E4A64290DEA06F2C6D547 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<SimpleEnumProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisSimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D_m4FAFDC36472A09605D6BF2D14CE393DC32C7ECCF (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<SortedDictionaryProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisSortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B_m09A0DA91BDB58D0EF953DB21EDB4461AB3CAA295 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<StackProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisStackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5_m165BAA65E9DCA208C2ABD3A9A50ED99A201E3209 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<TimeSpanProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisTimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F_mCFFC9033C68A606A19E76625CE55FCD7CC35D7C1 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<TypeListProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisTypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964_m01332D45C001DC3701A3325A96E465A448C1A25F (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteTests<TypeProvider>()
inline void RuntimeTestRunner_ExecuteTests_TisTypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45_mA9BA16A73019A57D1792A5FC2E4DE813030C9978 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method)
{
	((  void (*) (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4*, const RuntimeMethod*))RuntimeTestRunner_ExecuteTests_TisRuntimeObject_mB0D915D82BD83672AF8174921F2431612DE3C458_gshared)(__this, method);
}
// System.Void RuntimeTestRunner::ExecuteAllTests()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_ExecuteAllTests_mFE3ED96D2985AE591BD217C99CBEA7A2E658CE07 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsLazyCycleDefinitionWriter__ctor_mC36E86A4D61E1D64EA6239012F5E0C92871BD289 (fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m209C94941924043068A7382C3D870E79A54BFC69_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_0 = (Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D*)il2cpp_codegen_object_new(Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Dictionary_2__ctor_m209C94941924043068A7382C3D870E79A54BFC69(L_0, Dictionary_2__ctor_m209C94941924043068A7382C3D870E79A54BFC69_RuntimeMethod_var);
		__this->____pendingDefinitions_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____pendingDefinitions_0), (void*)L_0);
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_1 = (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*)il2cpp_codegen_object_new(HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF(L_1, HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var);
		__this->____references_1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____references_1), (void*)L_1);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::WriteDefinition(System.Int32,FullSerializer.fsData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsLazyCycleDefinitionWriter_WriteDefinition_mB400F485DCFC7A24B33157026A8ED1CD9FAA09D5 (fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79* __this, int32_t ___id0, fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* ___data1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_mA608E073D24D0CD4B1C752F34A724C0ABCDB9F84_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_0 = __this->____references_1;
		int32_t L_1 = ___id0;
		NullCheck(L_0);
		bool L_2;
		L_2 = HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1(L_0, L_1, HashSet_1_Contains_m98A9F88FF94538B5EECB0F87E1E3B3572E02ACA1_RuntimeMethod_var);
		if (!L_2)
		{
			goto IL_0041;
		}
	}
	{
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_3 = ___data1;
		il2cpp_codegen_runtime_class_init_inline(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		fsSerializer_EnsureDictionary_mEA6AF6A6F451EE7F84D2E0A263DF672149B0E31E(L_3, NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_4 = ___data1;
		NullCheck(L_4);
		Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* L_5;
		L_5 = fsData_get_AsDictionary_m66591D02ACD05083691E66C903EF0134F69BF1AF(L_4, NULL);
		String_t* L_6 = ((fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_StaticFields*)il2cpp_codegen_static_fields_for(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var))->___Key_ObjectDefinition_2;
		String_t* L_7;
		L_7 = Int32_ToString_m030E01C24E294D6762FB0B6F37CB541581F55CA5((&___id0), NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_8 = (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72*)il2cpp_codegen_object_new(fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		fsData__ctor_mEB4C1A1854E694CCEFF5B3DDAD6227573D2E98D4(L_8, L_7, NULL);
		NullCheck(L_5);
		Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312(L_5, L_6, L_8, Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var);
		goto IL_0050;
	}

IL_0041:
	{
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_9 = __this->____pendingDefinitions_0;
		int32_t L_10 = ___id0;
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_11 = ___data1;
		NullCheck(L_9);
		Dictionary_2_set_Item_mA608E073D24D0CD4B1C752F34A724C0ABCDB9F84(L_9, L_10, L_11, Dictionary_2_set_Item_mA608E073D24D0CD4B1C752F34A724C0ABCDB9F84_RuntimeMethod_var);
	}

IL_0050:
	{
		return;
	}
}
// System.Void FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::WriteReference(System.Int32,System.Collections.Generic.Dictionary`2<System.String,FullSerializer.fsData>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsLazyCycleDefinitionWriter_WriteReference_m040E0CF8F567E263DB70AF4E3BDE746BE9C8A121 (fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79* __this, int32_t ___id0, Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* ___dict1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_ContainsKey_m2CA722770C8A28C7F447F051B17BA7DC21318737_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_m47BD3629F1867B0F1371D0289412FFB9C6A137DE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_get_Item_mB83C9D8759F2A7EA8DB1C96AD5D043C8F0FEAC01_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* V_0 = NULL;
	{
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_0 = __this->____pendingDefinitions_0;
		int32_t L_1 = ___id0;
		NullCheck(L_0);
		bool L_2;
		L_2 = Dictionary_2_ContainsKey_m2CA722770C8A28C7F447F051B17BA7DC21318737(L_0, L_1, Dictionary_2_ContainsKey_m2CA722770C8A28C7F447F051B17BA7DC21318737_RuntimeMethod_var);
		if (!L_2)
		{
			goto IL_005b;
		}
	}
	{
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_3 = __this->____pendingDefinitions_0;
		int32_t L_4 = ___id0;
		NullCheck(L_3);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_5;
		L_5 = Dictionary_2_get_Item_mB83C9D8759F2A7EA8DB1C96AD5D043C8F0FEAC01(L_3, L_4, Dictionary_2_get_Item_mB83C9D8759F2A7EA8DB1C96AD5D043C8F0FEAC01_RuntimeMethod_var);
		V_0 = L_5;
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_6 = V_0;
		il2cpp_codegen_runtime_class_init_inline(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		fsSerializer_EnsureDictionary_mEA6AF6A6F451EE7F84D2E0A263DF672149B0E31E(L_6, NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_7 = V_0;
		NullCheck(L_7);
		Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* L_8;
		L_8 = fsData_get_AsDictionary_m66591D02ACD05083691E66C903EF0134F69BF1AF(L_7, NULL);
		String_t* L_9 = ((fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_StaticFields*)il2cpp_codegen_static_fields_for(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var))->___Key_ObjectDefinition_2;
		String_t* L_10;
		L_10 = Int32_ToString_m030E01C24E294D6762FB0B6F37CB541581F55CA5((&___id0), NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_11 = (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72*)il2cpp_codegen_object_new(fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var);
		NullCheck(L_11);
		fsData__ctor_mEB4C1A1854E694CCEFF5B3DDAD6227573D2E98D4(L_11, L_10, NULL);
		NullCheck(L_8);
		Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312(L_8, L_9, L_11, Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var);
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_12 = __this->____pendingDefinitions_0;
		int32_t L_13 = ___id0;
		NullCheck(L_12);
		bool L_14;
		L_14 = Dictionary_2_Remove_m47BD3629F1867B0F1371D0289412FFB9C6A137DE(L_12, L_13, Dictionary_2_Remove_m47BD3629F1867B0F1371D0289412FFB9C6A137DE_RuntimeMethod_var);
		goto IL_006a;
	}

IL_005b:
	{
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_15 = __this->____references_1;
		int32_t L_16 = ___id0;
		NullCheck(L_15);
		bool L_17;
		L_17 = HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB(L_15, L_16, HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var);
	}

IL_006a:
	{
		Dictionary_2_t558BFE7F252135A9A66CCF00013DA3FF0D660141* L_18 = ___dict1;
		il2cpp_codegen_runtime_class_init_inline(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		String_t* L_19 = ((fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_StaticFields*)il2cpp_codegen_static_fields_for(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var))->___Key_ObjectReference_1;
		String_t* L_20;
		L_20 = Int32_ToString_m030E01C24E294D6762FB0B6F37CB541581F55CA5((&___id0), NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_21 = (fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72*)il2cpp_codegen_object_new(fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72_il2cpp_TypeInfo_var);
		NullCheck(L_21);
		fsData__ctor_mEB4C1A1854E694CCEFF5B3DDAD6227573D2E98D4(L_21, L_20, NULL);
		NullCheck(L_18);
		Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312(L_18, L_19, L_21, Dictionary_2_set_Item_m7933347B44BF44A1E2BC5543CB77331CA3BD5312_RuntimeMethod_var);
		return;
	}
}
// System.Void FullSerializer.fsSerializer/fsLazyCycleDefinitionWriter::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsLazyCycleDefinitionWriter_Clear_mD5B3501A29EEBE7A357A3198A674E6FC015A3845 (fsLazyCycleDefinitionWriter_t00A448B5C60E9239791053509D790256B7A15F79* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Clear_m9ECF28A97943D2E160D83323AB2262FF2637A228_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Dictionary_2_tB513312AA702363D2F0ABBB267BB85741AAB5F0D* L_0 = __this->____pendingDefinitions_0;
		NullCheck(L_0);
		Dictionary_2_Clear_m9ECF28A97943D2E160D83323AB2262FF2637A228(L_0, Dictionary_2_Clear_m9ECF28A97943D2E160D83323AB2262FF2637A228_RuntimeMethod_var);
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_1 = __this->____references_1;
		NullCheck(L_1);
		HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92(L_1, HashSet_1_Clear_m88C3BA6617F6667126635140414D44D76C42AE92_RuntimeMethod_var);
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
// System.Void MyEnumerableTypeWithoutAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithoutAdd__ctor_m49E49D43B0A4BCA741CE9B346B63128C66681C92 (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Collections.IEnumerator MyEnumerableTypeWithoutAdd::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* MyEnumerableTypeWithoutAdd_GetEnumerator_m57F4E1F8593ABC8901F5E46A74C1473A23AD3602 (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* __this, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyEnumerableTypeWithoutAdd_GetEnumerator_m57F4E1F8593ABC8901F5E46A74C1473A23AD3602_RuntimeMethod_var)));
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
// System.Void MyEnumerableTypeWithAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithAdd__ctor_m85B338572FFACF44756716C017E55FF8459A0E20 (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*)il2cpp_codegen_object_new(List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8(L_0, List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_RuntimeMethod_var);
		__this->___items_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___items_0), (void*)L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void MyEnumerableTypeWithAdd::Add(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->___items_0;
		int32_t L_1 = ___item0;
		NullCheck(L_0);
		List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_inline(L_0, L_1, List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_RuntimeMethod_var);
		return;
	}
}
// System.Collections.IEnumerator MyEnumerableTypeWithAdd::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* MyEnumerableTypeWithAdd_GetEnumerator_mEA3E68C3275020CFF77ECFA0F013C92F936EB2F3 (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->___items_0;
		NullCheck(L_0);
		Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC L_1;
		L_1 = List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD(L_0, List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_RuntimeMethod_var);
		Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC L_2 = L_1;
		RuntimeObject* L_3 = Box(Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC_il2cpp_TypeInfo_var, &L_2);
		V_0 = (RuntimeObject*)L_3;
		goto IL_0017;
	}

IL_0017:
	{
		RuntimeObject* L_4 = V_0;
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
// System.Void CustomIEnumerableProviderWithoutAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CustomIEnumerableProviderWithoutAdd__ctor_m76EB36B3B1F6745B70F280FBB685A6A76B196D0D (CustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m2F1E8A3B79FAFD28AED4975AA8421BFFCA2E1A7B_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m2F1E8A3B79FAFD28AED4975AA8421BFFCA2E1A7B(__this, TestProvider_1__ctor_m2F1E8A3B79FAFD28AED4975AA8421BFFCA2E1A7B_RuntimeMethod_var);
		return;
	}
}
// System.Boolean CustomIEnumerableProviderWithoutAdd::Compare(MyEnumerableTypeWithoutAdd,MyEnumerableTypeWithoutAdd)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool CustomIEnumerableProviderWithoutAdd_Compare_m502B8A2065080FD1FE4603025BCC0DC7C542FA21 (CustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7* __this, MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* ___before0, MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_0 = ___before0;
		NullCheck(L_0);
		int32_t L_1 = L_0->___A_0;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_2 = ___after1;
		NullCheck(L_2);
		int32_t L_3 = L_2->___A_0;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)L_3))? 1 : 0);
		goto IL_0015;
	}

IL_0015:
	{
		bool L_4 = V_0;
		return L_4;
	}
}
// System.Collections.Generic.IEnumerable`1<MyEnumerableTypeWithoutAdd> CustomIEnumerableProviderWithoutAdd::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CustomIEnumerableProviderWithoutAdd_GetValues_m3C06A51F170FA0DEBBFF3DC6C5294B18CA776507 (CustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* L_0 = (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m8906D6F3793B7ACFCC69BDA1295402E43B082FD1(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m8906D6F3793B7ACFCC69BDA1295402E43B082FD1 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mB5B98BE48062C01809831FD16297C19708BE5CF1 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0052;
			}
			case 2:
			{
				goto IL_007a;
			}
			case 3:
			{
				goto IL_00a2;
			}
		}
	}
	{
		goto IL_00a9;
	}

IL_0029:
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_2 = (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F*)il2cpp_codegen_object_new(MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		MyEnumerableTypeWithoutAdd__ctor_m49E49D43B0A4BCA741CE9B346B63128C66681C92(L_2, NULL);
		V_1 = L_2;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_3 = V_1;
		NullCheck(L_3);
		L_3->___A_0 = (-1);
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_4 = V_1;
		__this->___U24current_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_4);
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_004d;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_004d:
	{
		goto IL_00ab;
	}

IL_0052:
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_6 = (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F*)il2cpp_codegen_object_new(MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		MyEnumerableTypeWithoutAdd__ctor_m49E49D43B0A4BCA741CE9B346B63128C66681C92(L_6, NULL);
		V_1 = L_6;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_7 = V_1;
		NullCheck(L_7);
		L_7->___A_0 = 0;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_8 = V_1;
		__this->___U24current_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_8);
		bool L_9 = __this->___U24disposing_1;
		if (L_9)
		{
			goto IL_0075;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0075:
	{
		goto IL_00ab;
	}

IL_007a:
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_10 = (MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F*)il2cpp_codegen_object_new(MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		MyEnumerableTypeWithoutAdd__ctor_m49E49D43B0A4BCA741CE9B346B63128C66681C92(L_10, NULL);
		V_1 = L_10;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_11 = V_1;
		NullCheck(L_11);
		L_11->___A_0 = 1;
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_12 = V_1;
		__this->___U24current_0 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_12);
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_009d;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_009d:
	{
		goto IL_00ab;
	}

IL_00a2:
	{
		__this->___U24PC_2 = (-1);
	}

IL_00a9:
	{
		return (bool)0;
	}

IL_00ab:
	{
		return (bool)1;
	}
}
// MyEnumerableTypeWithoutAdd CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<MyEnumerableTypeWithoutAdd>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CMyEnumerableTypeWithoutAddU3E_get_Current_mF1026874C8945A790218D5EF43523CB81C34A534 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* V_0 = NULL;
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_1 = V_0;
		return L_1;
	}
}
// System.Object CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mEE352C4C206C54708CDF8435BBE6ADF6B5E649D6 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		MyEnumerableTypeWithoutAdd_t622336A1F58C3E24022C766940DE166A92CBC27F* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m0D3FCE95F20D4E9DB61D8926FA4E67C0725EB400 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mCCE868581A0DD18E14D75F87CF48C5BE0437C558 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mCCE868581A0DD18E14D75F87CF48C5BE0437C558_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m5C8F78AE2B7F078AB36CDF72B60EA807FE44B7AC (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithoutAddU3E_GetEnumerator_m1525B96A5239481C018D965D5BE0A94B3D3F4C22(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithoutAdd> CustomIEnumerableProviderWithoutAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEnumerableTypeWithoutAdd>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithoutAddU3E_GetEnumerator_m1525B96A5239481C018D965D5BE0A94B3D3F4C22 (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA* L_2 = (U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8440854767641F1AE717EB43563CC989FB34F6CA_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m8906D6F3793B7ACFCC69BDA1295402E43B082FD1(L_2, NULL);
		return L_2;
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
// System.Void CustomIEnumerableProviderWithAdd::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CustomIEnumerableProviderWithAdd__ctor_mEC7FF0ADADED77A072BB7DD1244ABA3EB42A5945 (CustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m80168AE8A528BCBC0EDD10BACED04BA486678DD8_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m80168AE8A528BCBC0EDD10BACED04BA486678DD8(__this, TestProvider_1__ctor_m80168AE8A528BCBC0EDD10BACED04BA486678DD8_RuntimeMethod_var);
		return;
	}
}
// System.Boolean CustomIEnumerableProviderWithAdd::Compare(MyEnumerableTypeWithAdd,MyEnumerableTypeWithAdd)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool CustomIEnumerableProviderWithAdd_Compare_m16C5A82CAFDCBC7B265F82383DF6079AFE97D248 (CustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6* __this, MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* ___before0, MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_0 = ___before0;
		NullCheck(L_0);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_1 = L_0->___items_0;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_inline(L_1, List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_3 = ___after1;
		NullCheck(L_3);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_4 = L_3->___items_0;
		NullCheck(L_4);
		int32_t L_5;
		L_5 = List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_inline(L_4, List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		if ((((int32_t)L_2) == ((int32_t)L_5)))
		{
			goto IL_0023;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_006c;
	}

IL_0023:
	{
		V_1 = 0;
		goto IL_0054;
	}

IL_002a:
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_6 = ___before0;
		NullCheck(L_6);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_7 = L_6->___items_0;
		int32_t L_8 = V_1;
		NullCheck(L_7);
		int32_t L_9;
		L_9 = List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D(L_7, L_8, List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_10 = ___after1;
		NullCheck(L_10);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_11 = L_10->___items_0;
		int32_t L_12 = V_1;
		NullCheck(L_11);
		int32_t L_13;
		L_13 = List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D(L_11, L_12, List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var);
		if ((((int32_t)L_9) == ((int32_t)L_13)))
		{
			goto IL_004f;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_006c;
	}

IL_004f:
	{
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0054:
	{
		int32_t L_15 = V_1;
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_16 = ___before0;
		NullCheck(L_16);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_17 = L_16->___items_0;
		NullCheck(L_17);
		int32_t L_18;
		L_18 = List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_inline(L_17, List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		if ((((int32_t)L_15) < ((int32_t)L_18)))
		{
			goto IL_002a;
		}
	}
	{
		V_0 = (bool)1;
		goto IL_006c;
	}

IL_006c:
	{
		bool L_19 = V_0;
		return L_19;
	}
}
// System.Collections.Generic.IEnumerable`1<MyEnumerableTypeWithAdd> CustomIEnumerableProviderWithAdd::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CustomIEnumerableProviderWithAdd_GetValues_m9A5F47969739B242F945E5DC8744245E94455074 (CustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* L_0 = (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m9D514B72AD3749B3035B77F51E9BDA0FBBE7C4C6(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m9D514B72AD3749B3035B77F51E9BDA0FBBE7C4C6 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mF5072D4D55A1B23C600A387BA452A246AE4AFAD7 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0049;
			}
			case 2:
			{
				goto IL_0071;
			}
			case 3:
			{
				goto IL_00a7;
			}
		}
	}
	{
		goto IL_00ae;
	}

IL_0029:
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_2 = (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B*)il2cpp_codegen_object_new(MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		MyEnumerableTypeWithAdd__ctor_m85B338572FFACF44756716C017E55FF8459A0E20(L_2, NULL);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0044;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0044:
	{
		goto IL_00b0;
	}

IL_0049:
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_4 = (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B*)il2cpp_codegen_object_new(MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		MyEnumerableTypeWithAdd__ctor_m85B338572FFACF44756716C017E55FF8459A0E20(L_4, NULL);
		V_1 = L_4;
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_5 = V_1;
		NullCheck(L_5);
		MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA(L_5, 1, NULL);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_6 = V_1;
		__this->___U24current_0 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_6);
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_006c;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_006c:
	{
		goto IL_00b0;
	}

IL_0071:
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_8 = (MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B*)il2cpp_codegen_object_new(MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		MyEnumerableTypeWithAdd__ctor_m85B338572FFACF44756716C017E55FF8459A0E20(L_8, NULL);
		V_1 = L_8;
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_9 = V_1;
		NullCheck(L_9);
		MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA(L_9, 1, NULL);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_10 = V_1;
		NullCheck(L_10);
		MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA(L_10, 2, NULL);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_11 = V_1;
		NullCheck(L_11);
		MyEnumerableTypeWithAdd_Add_mFEF2AA3876635920ADFE25246C4D67A5D96EF2AA(L_11, 3, NULL);
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_12 = V_1;
		__this->___U24current_0 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_12);
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_00a2;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00a2:
	{
		goto IL_00b0;
	}

IL_00a7:
	{
		__this->___U24PC_2 = (-1);
	}

IL_00ae:
	{
		return (bool)0;
	}

IL_00b0:
	{
		return (bool)1;
	}
}
// MyEnumerableTypeWithAdd CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<MyEnumerableTypeWithAdd>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CMyEnumerableTypeWithAddU3E_get_Current_mFE4BF834F4854F35AEFF42ED262588763E7C22B6 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* V_0 = NULL;
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_1 = V_0;
		return L_1;
	}
}
// System.Object CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m0DB58D4E94BE6A23EABABF15F4DE428D6C1FFD42 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		MyEnumerableTypeWithAdd_t72800A9A5E06F6F4AA427586CADD52E380499F2B* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m8C3AEA252B267C6FD7D7FA88F4398B8D22891709 (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m182B8354119892B5008292DD74D48736EB907ACE (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m182B8354119892B5008292DD74D48736EB907ACE_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m8F196D1C4ACFFF548D2D25DCCB933DCD597B1EFB (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithAddU3E_GetEnumerator_mE381169BDE6B94FC6C03DF395C4348F3E1F4652A(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<MyEnumerableTypeWithAdd> CustomIEnumerableProviderWithAdd/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEnumerableTypeWithAdd>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEnumerableTypeWithAddU3E_GetEnumerator_mE381169BDE6B94FC6C03DF395C4348F3E1F4652A (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83* L_2 = (U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tFF6FC04DD81F2CABABD91E36DEA53FF398B08A83_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m9D514B72AD3749B3035B77F51E9BDA0FBBE7C4C6(L_2, NULL);
		return L_2;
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
// System.Void MyList::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList__ctor_mB49F402CE02C643F7505086D80502693C1A810B0 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*)il2cpp_codegen_object_new(List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8(L_0, List_1__ctor_m17F501B5A5C289ECE1B4F3D6EBF05DFA421433F8_RuntimeMethod_var);
		__this->____backing_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____backing_0), (void*)L_0);
		return;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Int32> MyList::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* MyList_GetEnumerator_mD4CF6FA11D992DCE310584A86D421C81DBA4685C (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->____backing_0;
		NullCheck(L_0);
		Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC L_1;
		L_1 = List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD(L_0, List_1_GetEnumerator_mCADB185AB483C855873FCD0B1D5AAC909ED7F7BD_RuntimeMethod_var);
		Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC L_2 = L_1;
		RuntimeObject* L_3 = Box(Enumerator_t9DBCD072C72E44AB8959D9884EF7F528028F20EC_il2cpp_TypeInfo_var, &L_2);
		V_0 = (RuntimeObject*)L_3;
		goto IL_0017;
	}

IL_0017:
	{
		RuntimeObject* L_4 = V_0;
		return L_4;
	}
}
// System.Collections.IEnumerator MyList::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* MyList_System_Collections_IEnumerable_GetEnumerator_m7FE9DFC69BBC648BD6DC33D486DBDDAA1CF69B66 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = MyList_GetEnumerator_mD4CF6FA11D992DCE310584A86D421C81DBA4685C(__this, NULL);
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void MyList::Add(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->____backing_0;
		int32_t L_1 = ___item0;
		NullCheck(L_0);
		List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_inline(L_0, L_1, List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_RuntimeMethod_var);
		return;
	}
}
// System.Void MyList::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_Clear_mB530D3F58DBDF209F5A9AAC8CADB10B41BDCACB3 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_Clear_mB530D3F58DBDF209F5A9AAC8CADB10B41BDCACB3_RuntimeMethod_var)));
	}
}
// System.Boolean MyList::Contains(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool MyList_Contains_m0445687EB5FBFAABD05EBB906BA49CC70AE1503C (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_Contains_m0445687EB5FBFAABD05EBB906BA49CC70AE1503C_RuntimeMethod_var)));
	}
}
// System.Void MyList::CopyTo(System.Int32[],System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_CopyTo_m464B90ADF534B2B34F9287B413D1BC1747C40567 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___array0, int32_t ___arrayIndex1, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_CopyTo_m464B90ADF534B2B34F9287B413D1BC1747C40567_RuntimeMethod_var)));
	}
}
// System.Boolean MyList::Remove(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool MyList_Remove_mDABDF7B075CF495D9A74F7D8A408AEE92835BDA4 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_Remove_mDABDF7B075CF495D9A74F7D8A408AEE92835BDA4_RuntimeMethod_var)));
	}
}
// System.Int32 MyList::get_Count()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t MyList_get_Count_m7404C95C29391A04EECA7332DF41E4A84DB46E9F (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->____backing_0;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_inline(L_0, List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_RuntimeMethod_var);
		V_0 = L_1;
		goto IL_0012;
	}

IL_0012:
	{
		int32_t L_2 = V_0;
		return L_2;
	}
}
// System.Boolean MyList::get_IsReadOnly()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool MyList_get_IsReadOnly_m871218E58F598DE54287B80D2E255EA77432F25E (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_get_IsReadOnly_m871218E58F598DE54287B80D2E255EA77432F25E_RuntimeMethod_var)));
	}
}
// System.Int32 MyList::IndexOf(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t MyList_IndexOf_mE3EF022BDD1E86488D6A9B556A9A088A25EB8011 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_IndexOf_mE3EF022BDD1E86488D6A9B556A9A088A25EB8011_RuntimeMethod_var)));
	}
}
// System.Void MyList::Insert(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_Insert_m8BD32BE6287EB015DE2296CFB1A62C6EFEBF81E9 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___index0, int32_t ___item1, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_Insert_m8BD32BE6287EB015DE2296CFB1A62C6EFEBF81E9_RuntimeMethod_var)));
	}
}
// System.Void MyList::RemoveAt(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_RemoveAt_mBA8DD54C415CA4253B6A355128A9F96EC4335ACC (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___index0, const RuntimeMethod* method) 
{
	{
		NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8* L_0 = (NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotImplementedException_t6366FE4DCF15094C51F4833B91A2AE68D4DA90E8_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotImplementedException__ctor_mDAB47BC6BD0E342E8F2171E5CABE3E67EA049F1C(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MyList_RemoveAt_mBA8DD54C415CA4253B6A355128A9F96EC4335ACC_RuntimeMethod_var)));
	}
}
// System.Int32 MyList::get_Item(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t MyList_get_Item_mBDC6F34DA317935065481B956CBBFF783662807E (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___index0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->____backing_0;
		int32_t L_1 = ___index0;
		NullCheck(L_0);
		int32_t L_2;
		L_2 = List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D(L_0, L_1, List_1_get_Item_mD99081BEFA1AB3526715F489192B0F7F596C183D_RuntimeMethod_var);
		V_0 = L_2;
		goto IL_0013;
	}

IL_0013:
	{
		int32_t L_3 = V_0;
		return L_3;
	}
}
// System.Void MyList::set_Item(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyList_set_Item_m146E20DA7D8153D08E550856FFF4E44A6A8B7B84 (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* __this, int32_t ___index0, int32_t ___value1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* L_0 = __this->____backing_0;
		int32_t L_1 = ___index0;
		int32_t L_2 = ___value1;
		NullCheck(L_0);
		List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587(L_0, L_1, L_2, List_1_set_Item_m95629806F31CF369D937590912E0B6A53FF7C587_RuntimeMethod_var);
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
// System.Void CustomListProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CustomListProvider__ctor_mFC441B9EE744FE7D5F324A61AF4A2C8F2AB4FAAD (CustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m20D5F3390745D9986914DFD699D0DA84ECBB989F_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m20D5F3390745D9986914DFD699D0DA84ECBB989F(__this, TestProvider_1__ctor_m20D5F3390745D9986914DFD699D0DA84ECBB989F_RuntimeMethod_var);
		return;
	}
}
// System.Boolean CustomListProvider::Compare(IListType,IListType)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool CustomListProvider_Compare_m3E62E9528651CDE23D32168DD6CC35B78266ACA5 (CustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICollection_1_t828FEFDDBF830D003AFB480F0898186B499E26B0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IList_1_tFB8BE2ED9A601C1259EAB8D73D1B3E96EA321FA1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		RuntimeObject* L_0 = ___before0;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 System.Collections.Generic.ICollection`1<System.Int32>::get_Count() */, ICollection_1_t828FEFDDBF830D003AFB480F0898186B499E26B0_il2cpp_TypeInfo_var, L_0);
		RuntimeObject* L_2 = ___after1;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 System.Collections.Generic.ICollection`1<System.Int32>::get_Count() */, ICollection_1_t828FEFDDBF830D003AFB480F0898186B499E26B0_il2cpp_TypeInfo_var, L_2);
		if ((((int32_t)L_1) == ((int32_t)L_3)))
		{
			goto IL_0019;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_0053;
	}

IL_0019:
	{
		V_1 = 0;
		goto IL_0040;
	}

IL_0020:
	{
		RuntimeObject* L_4 = ___before0;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker1< int32_t, int32_t >::Invoke(0 /* T System.Collections.Generic.IList`1<System.Int32>::get_Item(System.Int32) */, IList_1_tFB8BE2ED9A601C1259EAB8D73D1B3E96EA321FA1_il2cpp_TypeInfo_var, L_4, L_5);
		RuntimeObject* L_7 = ___after1;
		int32_t L_8 = V_1;
		NullCheck(L_7);
		int32_t L_9;
		L_9 = InterfaceFuncInvoker1< int32_t, int32_t >::Invoke(0 /* T System.Collections.Generic.IList`1<System.Int32>::get_Item(System.Int32) */, IList_1_tFB8BE2ED9A601C1259EAB8D73D1B3E96EA321FA1_il2cpp_TypeInfo_var, L_7, L_8);
		if ((((int32_t)L_6) == ((int32_t)L_9)))
		{
			goto IL_003b;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_0053;
	}

IL_003b:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0040:
	{
		int32_t L_11 = V_1;
		RuntimeObject* L_12 = ___before0;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 System.Collections.Generic.ICollection`1<System.Int32>::get_Count() */, ICollection_1_t828FEFDDBF830D003AFB480F0898186B499E26B0_il2cpp_TypeInfo_var, L_12);
		if ((((int32_t)L_11) < ((int32_t)L_13)))
		{
			goto IL_0020;
		}
	}
	{
		V_0 = (bool)1;
		goto IL_0053;
	}

IL_0053:
	{
		bool L_14 = V_0;
		return L_14;
	}
}
// System.Collections.Generic.IEnumerable`1<IListType> CustomListProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CustomListProvider_GetValues_mCC238B35044C277DB5828CDFB1DA564609F93605 (CustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* L_0 = (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m2AE15EDE556EA4C6F138473D345528CEACEDCCC0(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void CustomListProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2AE15EDE556EA4C6F138473D345528CEACEDCCC0 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean CustomListProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m427CAFDCE2FC92171D23229022ED6D4A8A3AD221 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_0045;
			}
			case 2:
			{
				goto IL_0097;
			}
		}
	}
	{
		goto IL_009e;
	}

IL_0025:
	{
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_2 = (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB*)il2cpp_codegen_object_new(MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		MyList__ctor_mB49F402CE02C643F7505086D80502693C1A810B0(L_2, NULL);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0040;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0040:
	{
		goto IL_00a0;
	}

IL_0045:
	{
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_4 = (MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB*)il2cpp_codegen_object_new(MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		MyList__ctor_mB49F402CE02C643F7505086D80502693C1A810B0(L_4, NULL);
		V_1 = L_4;
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_5 = V_1;
		NullCheck(L_5);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_5, 1, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_6 = V_1;
		NullCheck(L_6);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_6, 2, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_7 = V_1;
		NullCheck(L_7);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_7, 3, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_8 = V_1;
		NullCheck(L_8);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_8, 4, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_9 = V_1;
		NullCheck(L_9);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_9, 5, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_10 = V_1;
		NullCheck(L_10);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_10, 6, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_11 = V_1;
		NullCheck(L_11);
		MyList_Add_mC1B4270F7DD24AC0203B3FDC5B78BE808D93BA77(L_11, 7, NULL);
		MyList_t08DE7CAD8BD28555CD52F610C35266586A9BD3BB* L_12 = V_1;
		__this->___U24current_0 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_12);
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_0092;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0092:
	{
		goto IL_00a0;
	}

IL_0097:
	{
		__this->___U24PC_2 = (-1);
	}

IL_009e:
	{
		return (bool)0;
	}

IL_00a0:
	{
		return (bool)1;
	}
}
// IListType CustomListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<IListType>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CIListTypeU3E_get_Current_m61D6394D7798E373B6AE0CE5DD31FE1D3A10D22E (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object CustomListProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m25ACA9DA72379159FE4E3E4348E9531FA5134034 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void CustomListProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m9E462E6A26AB06CD486B2BB16A23913E5C697FF9 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void CustomListProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m11C2F01902362E506564DB1BAD9BD30BD4BF2CB9 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m11C2F01902362E506564DB1BAD9BD30BD4BF2CB9_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator CustomListProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mF0934EDE119EACE6DD22F806B613156CE666BF82 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CIListTypeU3E_GetEnumerator_mD2B2BAF8675AFA487C4B2CBCEA5D668927C5CD54(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<IListType> CustomListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<IListType>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CIListTypeU3E_GetEnumerator_mD2B2BAF8675AFA487C4B2CBCEA5D668927C5CD54 (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA* L_2 = (U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t94456DE32B510780708E04094D72E61ED7B783BA_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m2AE15EDE556EA4C6F138473D345528CEACEDCCC0(L_2, NULL);
		return L_2;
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
// System.Void CyclesProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CyclesProvider__ctor_m1D792D707259EA3F7935E4A7E698C567970845E5 (CyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Collections.Generic.IEnumerable`1<TestItem> CyclesProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CyclesProvider_GetValues_mE193123EA8245C9D723E749447E595D3914A5617 (CyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* L_0 = (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m2C77316D21605B8065D99A2F7605D8A9EE52038B(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_8 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void CyclesProvider/CycleDerivedA::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedA__ctor_m99BF67357CDFCD37B683342A514C755D92022EC2 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Int32 CyclesProvider/CycleDerivedA::get_A()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedA_get_A_mB879590625DF87DAF29A7D9746218628B6CCB7A9 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CAU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedA::set_A(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CAU3Ek__BackingField_0 = L_0;
		return;
	}
}
// CyclesProvider/ICycle CyclesProvider/CycleDerivedA::get_Cycle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CycleDerivedA_get_Cycle_m8C9E626D2976947E0044E62044F9D4B3E2675BAA (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U3CCycleU3Ek__BackingField_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedA::set_Cycle(CyclesProvider/ICycle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedA_set_Cycle_m2A4AEEE2F403A8BAE99C55E15ADB38AEFB92131B (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, RuntimeObject* ___value0, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___value0;
		__this->___U3CCycleU3Ek__BackingField_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CCycleU3Ek__BackingField_1), (void*)L_0);
		return;
	}
}
// System.Int32 CyclesProvider/CycleDerivedA::get_B()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedA_get_B_m0CAE8DF2F16DE407C0D373DB16B44237D489D613 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CBU3Ek__BackingField_2;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedA::set_B(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80 (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CBU3Ek__BackingField_2 = L_0;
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
// System.Void CyclesProvider/CycleDerivedB::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedB__ctor_mCAD5C2763357EAF84BEC408FA5F7C5DC38F53CF6 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Int32 CyclesProvider/CycleDerivedB::get_A()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedB_get_A_mE710911BC16A7511E9CBC9EF868843B8CB5F121D (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CAU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedB::set_A(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedB_set_A_m9DF7385279D07CBF06A5C2BD0C63832133996D57 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CAU3Ek__BackingField_0 = L_0;
		return;
	}
}
// CyclesProvider/ICycle CyclesProvider/CycleDerivedB::get_Cycle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* CycleDerivedB_get_Cycle_mCC7C87E724AF3E79C875E47531EF727902B13B62 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U3CCycleU3Ek__BackingField_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedB::set_Cycle(CyclesProvider/ICycle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedB_set_Cycle_mA75B96DD87A000B35ED971323146F8A9C25B96BE (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, RuntimeObject* ___value0, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___value0;
		__this->___U3CCycleU3Ek__BackingField_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CCycleU3Ek__BackingField_1), (void*)L_0);
		return;
	}
}
// System.Int32 CyclesProvider/CycleDerivedB::get_B()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CycleDerivedB_get_B_mBBF8C288FEB5E746729F4A5EDE721AF92819F452 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CBU3Ek__BackingField_2;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void CyclesProvider/CycleDerivedB::set_B(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CycleDerivedB_set_B_m4C6F02F43CA93B9168F95C7ADBDE40270930A807 (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CBU3Ek__BackingField_2 = L_0;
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
// System.Void CyclesProvider/Cyclic::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Cyclic__ctor_m60C0BF11F18A2C7A0CF88FBDB598D4AF7E11BABF (Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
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
// System.Void CyclesProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2C77316D21605B8065D99A2F7605D8A9EE52038B (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean CyclesProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mC459F06463AD11429706B6AC33387E46DBBCCB6A (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_U3CU3Em__0_mFF426C00BD6D8F1555E2A22B106191A9F5403105_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_U3CU3Em__1_mDE5C8744BEA3328D8C800BD6647228D35801E383_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_U3CU3Em__2_m3CA044E81BD891E56D52BC77C6DDA27F8DE8CB0B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_U3CU3Em__3_m6CA3EC190E31BFE7EB2D23424EBBA779338259CB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* V_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC V_2;
	memset((&V_2), 0, sizeof(V_2));
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC V_3;
	memset((&V_3), 0, sizeof(V_3));
	CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* V_4 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC V_5;
	memset((&V_5), 0, sizeof(V_5));
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC V_6;
	memset((&V_6), 0, sizeof(V_6));
	List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* V_7 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B4_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B4_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B3_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B3_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B9_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B9_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B8_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B8_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B14_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B14_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B13_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B13_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B19_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B19_1 = NULL;
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC* G_B18_0 = NULL;
	U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* G_B18_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_8;
		V_0 = L_0;
		__this->___U24PC_8 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_002d;
			}
			case 1:
			{
				goto IL_00c0;
			}
			case 2:
			{
				goto IL_0156;
			}
			case 3:
			{
				goto IL_0216;
			}
			case 4:
			{
				goto IL_0316;
			}
		}
	}
	{
		goto IL_031e;
	}

IL_002d:
	{
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_2 = (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A*)il2cpp_codegen_object_new(CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		CycleDerivedA__ctor_m99BF67357CDFCD37B683342A514C755D92022EC2(L_2, NULL);
		V_1 = L_2;
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_3 = V_1;
		NullCheck(L_3);
		CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153_inline(L_3, 1, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_4 = V_1;
		NullCheck(L_4);
		CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80_inline(L_4, 2, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_5 = V_1;
		__this->___U3CsimpleCycleU3E__1_0 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CsimpleCycleU3E__1_0), (void*)L_5);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_6 = __this->___U3CsimpleCycleU3E__1_0;
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_7 = __this->___U3CsimpleCycleU3E__1_0;
		NullCheck(L_6);
		CycleDerivedA_set_Cycle_m2A4AEEE2F403A8BAE99C55E15ADB38AEFB92131B_inline(L_6, L_7, NULL);
		il2cpp_codegen_initobj((&V_2), sizeof(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC));
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_8 = __this->___U3CsimpleCycleU3E__1_0;
		(&V_2)->___Item_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_2)->___Item_0), (void*)L_8);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_9 = __this->___U3CsimpleCycleU3E__1_0;
		NullCheck(L_9);
		Type_t* L_10;
		L_10 = Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3(L_9, NULL);
		(&V_2)->___ItemStorageType_1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_2)->___ItemStorageType_1), (void*)L_10);
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_11 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache0_9;
		G_B3_0 = (&V_2);
		G_B3_1 = __this;
		if (L_11)
		{
			G_B4_0 = (&V_2);
			G_B4_1 = __this;
			goto IL_009c;
		}
	}
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_12 = (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79*)il2cpp_codegen_object_new(Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var);
		NullCheck(L_12);
		Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365(L_12, NULL, (intptr_t)((void*)U3CGetValuesU3Ec__Iterator0_U3CU3Em__0_mFF426C00BD6D8F1555E2A22B106191A9F5403105_RuntimeMethod_var), NULL);
		((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache0_9 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache0_9), (void*)L_12);
		G_B4_0 = G_B3_0;
		G_B4_1 = G_B3_1;
	}

IL_009c:
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_13 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache0_9;
		G_B4_0->___Comparer_2 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&G_B4_0->___Comparer_2), (void*)L_13);
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_14 = V_2;
		NullCheck(G_B4_1);
		G_B4_1->___U24current_6 = L_14;
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B4_1->___U24current_6))->___Item_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B4_1->___U24current_6))->___ItemStorageType_1), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B4_1->___U24current_6))->___Comparer_2), (void*)NULL);
		#endif
		bool L_15 = __this->___U24disposing_7;
		if (L_15)
		{
			goto IL_00bb;
		}
	}
	{
		__this->___U24PC_8 = 1;
	}

IL_00bb:
	{
		goto IL_0320;
	}

IL_00c0:
	{
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_16 = (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A*)il2cpp_codegen_object_new(CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		CycleDerivedA__ctor_m99BF67357CDFCD37B683342A514C755D92022EC2(L_16, NULL);
		V_1 = L_16;
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_17 = V_1;
		NullCheck(L_17);
		CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153_inline(L_17, 1, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_18 = V_1;
		NullCheck(L_18);
		CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80_inline(L_18, 2, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_19 = V_1;
		__this->___U3CsimpleInheritCycleU3E__1_1 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CsimpleInheritCycleU3E__1_1), (void*)L_19);
		RuntimeObject* L_20 = __this->___U3CsimpleInheritCycleU3E__1_1;
		RuntimeObject* L_21 = __this->___U3CsimpleInheritCycleU3E__1_1;
		NullCheck(L_20);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(2 /* System.Void CyclesProvider/ICycle::set_Cycle(CyclesProvider/ICycle) */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_20, L_21);
		il2cpp_codegen_initobj((&V_3), sizeof(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC));
		RuntimeObject* L_22 = __this->___U3CsimpleInheritCycleU3E__1_1;
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_23 = (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE*)il2cpp_codegen_object_new(ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var);
		NullCheck(L_23);
		ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045(L_23, L_22, ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045_RuntimeMethod_var);
		(&V_3)->___Item_0 = L_23;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_3)->___Item_0), (void*)L_23);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_24 = { reinterpret_cast<intptr_t> (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_25;
		L_25 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_24, NULL);
		(&V_3)->___ItemStorageType_1 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_3)->___ItemStorageType_1), (void*)L_25);
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_26 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache1_10;
		G_B8_0 = (&V_3);
		G_B8_1 = __this;
		if (L_26)
		{
			G_B9_0 = (&V_3);
			G_B9_1 = __this;
			goto IL_0132;
		}
	}
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_27 = (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79*)il2cpp_codegen_object_new(Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var);
		NullCheck(L_27);
		Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365(L_27, NULL, (intptr_t)((void*)U3CGetValuesU3Ec__Iterator0_U3CU3Em__1_mDE5C8744BEA3328D8C800BD6647228D35801E383_RuntimeMethod_var), NULL);
		((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache1_10 = L_27;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache1_10), (void*)L_27);
		G_B9_0 = G_B8_0;
		G_B9_1 = G_B8_1;
	}

IL_0132:
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_28 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache1_10;
		G_B9_0->___Comparer_2 = L_28;
		Il2CppCodeGenWriteBarrier((void**)(&G_B9_0->___Comparer_2), (void*)L_28);
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_29 = V_3;
		NullCheck(G_B9_1);
		G_B9_1->___U24current_6 = L_29;
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B9_1->___U24current_6))->___Item_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B9_1->___U24current_6))->___ItemStorageType_1), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B9_1->___U24current_6))->___Comparer_2), (void*)NULL);
		#endif
		bool L_30 = __this->___U24disposing_7;
		if (L_30)
		{
			goto IL_0151;
		}
	}
	{
		__this->___U24PC_8 = 2;
	}

IL_0151:
	{
		goto IL_0320;
	}

IL_0156:
	{
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_31 = (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A*)il2cpp_codegen_object_new(CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var);
		NullCheck(L_31);
		CycleDerivedA__ctor_m99BF67357CDFCD37B683342A514C755D92022EC2(L_31, NULL);
		V_1 = L_31;
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_32 = V_1;
		NullCheck(L_32);
		CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153_inline(L_32, 1, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_33 = V_1;
		NullCheck(L_33);
		CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80_inline(L_33, 2, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_34 = V_1;
		__this->___U3CcomplexInheritCycleU3E__1_2 = L_34;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CcomplexInheritCycleU3E__1_2), (void*)L_34);
		RuntimeObject* L_35 = __this->___U3CcomplexInheritCycleU3E__1_2;
		CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* L_36 = (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6*)il2cpp_codegen_object_new(CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_il2cpp_TypeInfo_var);
		NullCheck(L_36);
		CycleDerivedB__ctor_mCAD5C2763357EAF84BEC408FA5F7C5DC38F53CF6(L_36, NULL);
		V_4 = L_36;
		CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* L_37 = V_4;
		NullCheck(L_37);
		CycleDerivedB_set_A_m9DF7385279D07CBF06A5C2BD0C63832133996D57_inline(L_37, 3, NULL);
		CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* L_38 = V_4;
		NullCheck(L_38);
		CycleDerivedB_set_B_m4C6F02F43CA93B9168F95C7ADBDE40270930A807_inline(L_38, 4, NULL);
		CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* L_39 = V_4;
		NullCheck(L_35);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(2 /* System.Void CyclesProvider/ICycle::set_Cycle(CyclesProvider/ICycle) */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_35, L_39);
		RuntimeObject* L_40 = __this->___U3CcomplexInheritCycleU3E__1_2;
		NullCheck(L_40);
		RuntimeObject* L_41;
		L_41 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_40);
		RuntimeObject* L_42 = __this->___U3CcomplexInheritCycleU3E__1_2;
		NullCheck(L_41);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(2 /* System.Void CyclesProvider/ICycle::set_Cycle(CyclesProvider/ICycle) */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_41, L_42);
		il2cpp_codegen_initobj((&V_5), sizeof(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC));
		RuntimeObject* L_43 = __this->___U3CcomplexInheritCycleU3E__1_2;
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_44 = (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE*)il2cpp_codegen_object_new(ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var);
		NullCheck(L_44);
		ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045(L_44, L_43, ValueHolder_1__ctor_m63CEA7EE20BF3B3C20B68B51AC4EC9B2DCC8E045_RuntimeMethod_var);
		(&V_5)->___Item_0 = L_44;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_5)->___Item_0), (void*)L_44);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_45 = { reinterpret_cast<intptr_t> (ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_46;
		L_46 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_45, NULL);
		(&V_5)->___ItemStorageType_1 = L_46;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_5)->___ItemStorageType_1), (void*)L_46);
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_47 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache2_11;
		G_B13_0 = (&V_5);
		G_B13_1 = __this;
		if (L_47)
		{
			G_B14_0 = (&V_5);
			G_B14_1 = __this;
			goto IL_01f1;
		}
	}
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_48 = (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79*)il2cpp_codegen_object_new(Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var);
		NullCheck(L_48);
		Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365(L_48, NULL, (intptr_t)((void*)U3CGetValuesU3Ec__Iterator0_U3CU3Em__2_m3CA044E81BD891E56D52BC77C6DDA27F8DE8CB0B_RuntimeMethod_var), NULL);
		((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache2_11 = L_48;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache2_11), (void*)L_48);
		G_B14_0 = G_B13_0;
		G_B14_1 = G_B13_1;
	}

IL_01f1:
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_49 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache2_11;
		G_B14_0->___Comparer_2 = L_49;
		Il2CppCodeGenWriteBarrier((void**)(&G_B14_0->___Comparer_2), (void*)L_49);
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_50 = V_5;
		NullCheck(G_B14_1);
		G_B14_1->___U24current_6 = L_50;
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B14_1->___U24current_6))->___Item_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B14_1->___U24current_6))->___ItemStorageType_1), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B14_1->___U24current_6))->___Comparer_2), (void*)NULL);
		#endif
		bool L_51 = __this->___U24disposing_7;
		if (L_51)
		{
			goto IL_0211;
		}
	}
	{
		__this->___U24PC_8 = 3;
	}

IL_0211:
	{
		goto IL_0320;
	}

IL_0216:
	{
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_52 = (Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96*)il2cpp_codegen_object_new(Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96_il2cpp_TypeInfo_var);
		NullCheck(L_52);
		Cyclic__ctor_m60C0BF11F18A2C7A0CF88FBDB598D4AF7E11BABF(L_52, NULL);
		__this->___U3Ca0U3E__2_3 = L_52;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3Ca0U3E__2_3), (void*)L_52);
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_53 = (Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96*)il2cpp_codegen_object_new(Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96_il2cpp_TypeInfo_var);
		NullCheck(L_53);
		Cyclic__ctor_m60C0BF11F18A2C7A0CF88FBDB598D4AF7E11BABF(L_53, NULL);
		__this->___U3Ca1U3E__2_4 = L_53;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3Ca1U3E__2_4), (void*)L_53);
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_54 = (Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96*)il2cpp_codegen_object_new(Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96_il2cpp_TypeInfo_var);
		NullCheck(L_54);
		Cyclic__ctor_m60C0BF11F18A2C7A0CF88FBDB598D4AF7E11BABF(L_54, NULL);
		__this->___U3Ca2U3E__2_5 = L_54;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3Ca2U3E__2_5), (void*)L_54);
		il2cpp_codegen_initobj((&V_6), sizeof(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC));
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_55 = (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*)il2cpp_codegen_object_new(List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_il2cpp_TypeInfo_var);
		NullCheck(L_55);
		List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690(L_55, List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_RuntimeMethod_var);
		V_7 = L_55;
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_56 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_57 = __this->___U3Ca0U3E__2_3;
		NullCheck(L_56);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_56, L_57, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_58 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_59 = __this->___U3Ca1U3E__2_4;
		NullCheck(L_58);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_58, L_59, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_60 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_61 = __this->___U3Ca2U3E__2_5;
		NullCheck(L_60);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_60, L_61, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_62 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_63 = __this->___U3Ca1U3E__2_4;
		NullCheck(L_62);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_62, L_63, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_64 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_65 = __this->___U3Ca2U3E__2_5;
		NullCheck(L_64);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_64, L_65, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_66 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_67 = __this->___U3Ca0U3E__2_3;
		NullCheck(L_66);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_66, L_67, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_68 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_69 = __this->___U3Ca0U3E__2_3;
		NullCheck(L_68);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_68, L_69, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_70 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_71 = __this->___U3Ca0U3E__2_3;
		NullCheck(L_70);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_70, L_71, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_72 = V_7;
		Cyclic_t0CCDC6F1ED91ECC580629331851336FD60385F96* L_73 = __this->___U3Ca0U3E__2_3;
		NullCheck(L_72);
		List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_inline(L_72, L_73, List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_RuntimeMethod_var);
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_74 = V_7;
		(&V_6)->___Item_0 = L_74;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_6)->___Item_0), (void*)L_74);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_75 = { reinterpret_cast<intptr_t> (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_76;
		L_76 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_75, NULL);
		(&V_6)->___ItemStorageType_1 = L_76;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_6)->___ItemStorageType_1), (void*)L_76);
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_77 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache3_12;
		G_B18_0 = (&V_6);
		G_B18_1 = __this;
		if (L_77)
		{
			G_B19_0 = (&V_6);
			G_B19_1 = __this;
			goto IL_02f1;
		}
	}
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_78 = (Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79*)il2cpp_codegen_object_new(Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79_il2cpp_TypeInfo_var);
		NullCheck(L_78);
		Func_3__ctor_m00571BE1A999D918DAD5FA2E9BD5F28DDEF2F365(L_78, NULL, (intptr_t)((void*)U3CGetValuesU3Ec__Iterator0_U3CU3Em__3_m6CA3EC190E31BFE7EB2D23424EBBA779338259CB_RuntimeMethod_var), NULL);
		((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache3_12 = L_78;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache3_12), (void*)L_78);
		G_B19_0 = G_B18_0;
		G_B19_1 = G_B18_1;
	}

IL_02f1:
	{
		Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* L_79 = ((U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_StaticFields*)il2cpp_codegen_static_fields_for(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var))->___U3CU3Ef__amU24cache3_12;
		G_B19_0->___Comparer_2 = L_79;
		Il2CppCodeGenWriteBarrier((void**)(&G_B19_0->___Comparer_2), (void*)L_79);
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_80 = V_6;
		NullCheck(G_B19_1);
		G_B19_1->___U24current_6 = L_80;
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B19_1->___U24current_6))->___Item_0), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B19_1->___U24current_6))->___ItemStorageType_1), (void*)NULL);
		#endif
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&G_B19_1->___U24current_6))->___Comparer_2), (void*)NULL);
		#endif
		bool L_81 = __this->___U24disposing_7;
		if (L_81)
		{
			goto IL_0311;
		}
	}
	{
		__this->___U24PC_8 = 4;
	}

IL_0311:
	{
		goto IL_0320;
	}

IL_0316:
	{
		__this->___U24PC_8 = (-1);
	}

IL_031e:
	{
		return (bool)0;
	}

IL_0320:
	{
		return (bool)1;
	}
}
// TestItem CyclesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<TestItem>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CTestItemU3E_get_Current_mFCA3DF7A8469CAA440B4B2C4E9E09996B288683B (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_0 = __this->___U24current_6;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_1 = V_0;
		return L_1;
	}
}
// System.Object CyclesProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mFADCA98E089A4A4470331026DCA02D6C49689BA4 (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_0 = __this->___U24current_6;
		TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC L_1 = L_0;
		RuntimeObject* L_2 = Box(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void CyclesProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m402AB92F8B733E185C2D2F912171BC2CD7A10ABA (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_7 = (bool)1;
		__this->___U24PC_8 = (-1);
		return;
	}
}
// System.Void CyclesProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m435CF8B2948BEE0D5913A364A2F0C8A27F5D548C (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m435CF8B2948BEE0D5913A364A2F0C8A27F5D548C_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator CyclesProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mFD965BDD7769408E293FE99D01C3101CDE393FF8 (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestItemU3E_GetEnumerator_m72088AD16A39CC3D0CFF98ECF205EF2842629B3E(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<TestItem> CyclesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<TestItem>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestItemU3E_GetEnumerator_m72088AD16A39CC3D0CFF98ECF205EF2842629B3E (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_8);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0* L_2 = (U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t3F607CA1ECDD0EB5F411407DD9E1EF3EF66E50D0_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m2C77316D21605B8065D99A2F7605D8A9EE52038B(L_2, NULL);
		return L_2;
	}
}
// System.Boolean CyclesProvider/<GetValues>c__Iterator0::<>m__0(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_U3CU3Em__0_mFF426C00BD6D8F1555E2A22B106191A9F5403105 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* V_0 = NULL;
	bool V_1 = false;
	int32_t G_B4_0 = 0;
	{
		RuntimeObject* L_0 = ___b1;
		V_0 = ((CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A*)CastclassClass((RuntimeObject*)L_0, CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_il2cpp_TypeInfo_var));
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_1 = V_0;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = CycleDerivedA_get_A_mB879590625DF87DAF29A7D9746218628B6CCB7A9(L_1, NULL);
		if ((!(((uint32_t)L_2) == ((uint32_t)1))))
		{
			goto IL_002e;
		}
	}
	{
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_3 = V_0;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = CycleDerivedA_get_B_m0CAE8DF2F16DE407C0D373DB16B44237D489D613(L_3, NULL);
		if ((!(((uint32_t)L_4) == ((uint32_t)2))))
		{
			goto IL_002e;
		}
	}
	{
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_5 = V_0;
		NullCheck(L_5);
		RuntimeObject* L_6;
		L_6 = CycleDerivedA_get_Cycle_m8C9E626D2976947E0044E62044F9D4B3E2675BAA(L_5, NULL);
		CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* L_7 = V_0;
		bool L_8;
		L_8 = il2cpp_codegen_object_reference_equals(L_6, L_7);
		G_B4_0 = ((int32_t)(L_8));
		goto IL_002f;
	}

IL_002e:
	{
		G_B4_0 = 0;
	}

IL_002f:
	{
		V_1 = (bool)G_B4_0;
		goto IL_0035;
	}

IL_0035:
	{
		bool L_9 = V_1;
		return L_9;
	}
}
// System.Boolean CyclesProvider/<GetValues>c__Iterator0::<>m__1(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_U3CU3Em__1_mDE5C8744BEA3328D8C800BD6647228D35801E383 (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* V_0 = NULL;
	bool V_1 = false;
	int32_t G_B5_0 = 0;
	{
		RuntimeObject* L_0 = ___b1;
		V_0 = ((ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE*)CastclassClass((RuntimeObject*)L_0, ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var));
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_1 = V_0;
		NullCheck(L_1);
		RuntimeObject* L_2 = L_1->___Value_0;
		NullCheck(L_2);
		Type_t* L_3;
		L_3 = Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3(L_2, NULL);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_4 = { reinterpret_cast<intptr_t> (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_5;
		L_5 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_4, NULL);
		if ((!(((RuntimeObject*)(Type_t*)L_3) == ((RuntimeObject*)(Type_t*)L_5))))
		{
			goto IL_005c;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_6 = V_0;
		NullCheck(L_6);
		RuntimeObject* L_7 = L_6->___Value_0;
		NullCheck(L_7);
		int32_t L_8;
		L_8 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 CyclesProvider/ICycle::get_A() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_7);
		if ((!(((uint32_t)L_8) == ((uint32_t)1))))
		{
			goto IL_005c;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_9 = V_0;
		NullCheck(L_9);
		RuntimeObject* L_10 = L_9->___Value_0;
		NullCheck(L_10);
		int32_t L_11;
		L_11 = InterfaceFuncInvoker0< int32_t >::Invoke(3 /* System.Int32 CyclesProvider/ICycle::get_B() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_10);
		if ((!(((uint32_t)L_11) == ((uint32_t)2))))
		{
			goto IL_005c;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_12 = V_0;
		NullCheck(L_12);
		RuntimeObject* L_13 = L_12->___Value_0;
		NullCheck(L_13);
		RuntimeObject* L_14;
		L_14 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_13);
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_15 = V_0;
		NullCheck(L_15);
		RuntimeObject* L_16 = L_15->___Value_0;
		bool L_17;
		L_17 = il2cpp_codegen_object_reference_equals(L_14, L_16);
		G_B5_0 = ((int32_t)(L_17));
		goto IL_005d;
	}

IL_005c:
	{
		G_B5_0 = 0;
	}

IL_005d:
	{
		V_1 = (bool)G_B5_0;
		goto IL_0063;
	}

IL_0063:
	{
		bool L_18 = V_1;
		return L_18;
	}
}
// System.Boolean CyclesProvider/<GetValues>c__Iterator0::<>m__2(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_U3CU3Em__2_m3CA044E81BD891E56D52BC77C6DDA27F8DE8CB0B (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* V_0 = NULL;
	bool V_1 = false;
	int32_t G_B8_0 = 0;
	{
		RuntimeObject* L_0 = ___b1;
		V_0 = ((ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE*)CastclassClass((RuntimeObject*)L_0, ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE_il2cpp_TypeInfo_var));
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_1 = V_0;
		NullCheck(L_1);
		RuntimeObject* L_2 = L_1->___Value_0;
		NullCheck(L_2);
		Type_t* L_3;
		L_3 = Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3(L_2, NULL);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_4 = { reinterpret_cast<intptr_t> (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_5;
		L_5 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_4, NULL);
		if ((!(((RuntimeObject*)(Type_t*)L_3) == ((RuntimeObject*)(Type_t*)L_5))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_6 = V_0;
		NullCheck(L_6);
		RuntimeObject* L_7 = L_6->___Value_0;
		NullCheck(L_7);
		RuntimeObject* L_8;
		L_8 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_7);
		NullCheck(L_8);
		Type_t* L_9;
		L_9 = Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3(L_8, NULL);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_10 = { reinterpret_cast<intptr_t> (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_11;
		L_11 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_10, NULL);
		if ((!(((RuntimeObject*)(Type_t*)L_9) == ((RuntimeObject*)(Type_t*)L_11))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_12 = V_0;
		NullCheck(L_12);
		RuntimeObject* L_13 = L_12->___Value_0;
		NullCheck(L_13);
		int32_t L_14;
		L_14 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 CyclesProvider/ICycle::get_A() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_13);
		if ((!(((uint32_t)L_14) == ((uint32_t)1))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_15 = V_0;
		NullCheck(L_15);
		RuntimeObject* L_16 = L_15->___Value_0;
		NullCheck(L_16);
		int32_t L_17;
		L_17 = InterfaceFuncInvoker0< int32_t >::Invoke(3 /* System.Int32 CyclesProvider/ICycle::get_B() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_16);
		if ((!(((uint32_t)L_17) == ((uint32_t)2))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_18 = V_0;
		NullCheck(L_18);
		RuntimeObject* L_19 = L_18->___Value_0;
		NullCheck(L_19);
		RuntimeObject* L_20;
		L_20 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_19);
		NullCheck(L_20);
		int32_t L_21;
		L_21 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 CyclesProvider/ICycle::get_A() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_20);
		if ((!(((uint32_t)L_21) == ((uint32_t)3))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_22 = V_0;
		NullCheck(L_22);
		RuntimeObject* L_23 = L_22->___Value_0;
		NullCheck(L_23);
		RuntimeObject* L_24;
		L_24 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_23);
		NullCheck(L_24);
		int32_t L_25;
		L_25 = InterfaceFuncInvoker0< int32_t >::Invoke(3 /* System.Int32 CyclesProvider/ICycle::get_B() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_24);
		if ((!(((uint32_t)L_25) == ((uint32_t)4))))
		{
			goto IL_00ac;
		}
	}
	{
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_26 = V_0;
		NullCheck(L_26);
		RuntimeObject* L_27 = L_26->___Value_0;
		NullCheck(L_27);
		RuntimeObject* L_28;
		L_28 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_27);
		NullCheck(L_28);
		RuntimeObject* L_29;
		L_29 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1 /* CyclesProvider/ICycle CyclesProvider/ICycle::get_Cycle() */, ICycle_t3D13DD366109C5DFD19E852A7531D1BA421C260A_il2cpp_TypeInfo_var, L_28);
		ValueHolder_1_tB9B8661F40203E546FCE54F1BE95A2348BCF99AE* L_30 = V_0;
		NullCheck(L_30);
		RuntimeObject* L_31 = L_30->___Value_0;
		bool L_32;
		L_32 = il2cpp_codegen_object_reference_equals(L_29, L_31);
		G_B8_0 = ((int32_t)(L_32));
		goto IL_00ad;
	}

IL_00ac:
	{
		G_B8_0 = 0;
	}

IL_00ad:
	{
		V_1 = (bool)G_B8_0;
		goto IL_00b3;
	}

IL_00b3:
	{
		bool L_33 = V_1;
		return L_33;
	}
}
// System.Boolean CyclesProvider/<GetValues>c__Iterator0::<>m__3(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_U3CU3Em__3_m6CA3EC190E31BFE7EB2D23424EBBA779338259CB (RuntimeObject* ___a0, RuntimeObject* ___b1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	RuntimeObject* V_3 = NULL;
	bool V_4 = false;
	int32_t G_B7_0 = 0;
	{
		RuntimeObject* L_0 = ___b1;
		V_0 = ((List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*)CastclassClass((RuntimeObject*)L_0, List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_il2cpp_TypeInfo_var));
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_1 = V_0;
		NullCheck(L_1);
		RuntimeObject* L_2;
		L_2 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_1, 0, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		V_1 = L_2;
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_3 = V_0;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_3, 1, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		V_2 = L_4;
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_5 = V_0;
		NullCheck(L_5);
		RuntimeObject* L_6;
		L_6 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_5, 2, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		V_3 = L_6;
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_7 = V_0;
		NullCheck(L_7);
		RuntimeObject* L_8;
		L_8 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_7, 3, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_9 = V_2;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_8) == ((RuntimeObject*)(RuntimeObject*)L_9))))
		{
			goto IL_006d;
		}
	}
	{
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_10 = V_0;
		NullCheck(L_10);
		RuntimeObject* L_11;
		L_11 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_10, 4, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_12 = V_3;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_11) == ((RuntimeObject*)(RuntimeObject*)L_12))))
		{
			goto IL_006d;
		}
	}
	{
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_13 = V_0;
		NullCheck(L_13);
		RuntimeObject* L_14;
		L_14 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_13, 5, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_15 = V_1;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_14) == ((RuntimeObject*)(RuntimeObject*)L_15))))
		{
			goto IL_006d;
		}
	}
	{
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_16 = V_0;
		NullCheck(L_16);
		RuntimeObject* L_17;
		L_17 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_16, 6, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_18 = V_1;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_17) == ((RuntimeObject*)(RuntimeObject*)L_18))))
		{
			goto IL_006d;
		}
	}
	{
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_19 = V_0;
		NullCheck(L_19);
		RuntimeObject* L_20;
		L_20 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_19, 7, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_21 = V_1;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_20) == ((RuntimeObject*)(RuntimeObject*)L_21))))
		{
			goto IL_006d;
		}
	}
	{
		List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* L_22 = V_0;
		NullCheck(L_22);
		RuntimeObject* L_23;
		L_23 = List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38(L_22, 8, List_1_get_Item_m33561245D64798C2AB07584C0EC4F240E4839A38_RuntimeMethod_var);
		RuntimeObject* L_24 = V_1;
		G_B7_0 = ((((RuntimeObject*)(RuntimeObject*)L_23) == ((RuntimeObject*)(RuntimeObject*)L_24))? 1 : 0);
		goto IL_006e;
	}

IL_006d:
	{
		G_B7_0 = 0;
	}

IL_006e:
	{
		V_4 = (bool)G_B7_0;
		goto IL_0075;
	}

IL_0075:
	{
		bool L_25 = V_4;
		return L_25;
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
// System.Void DateTimeProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DateTimeProvider__ctor_m4D5992407952C2601E0FC34FB9DCFA1B82A9A246 (DateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571(__this, TestProvider_1__ctor_m0799D7401A227E149942101AAAD968E13529B571_RuntimeMethod_var);
		return;
	}
}
// System.Boolean DateTimeProvider::Compare(System.DateTime,System.DateTime)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DateTimeProvider_Compare_mCE489E395505F1F78C7F256D1960C1C23088B4DD (DateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88* __this, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___original0, DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D ___deserialized1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_0 = ___original0;
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_1 = ___deserialized1;
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = DateTime_op_Equality_m568A6320E27F3F7708C77BF8751925C8775DD921(L_0, L_1, NULL);
		V_0 = L_2;
		goto IL_000e;
	}

IL_000e:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
// System.Collections.Generic.IEnumerable`1<System.DateTime> DateTimeProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DateTimeProvider_GetValues_m8D3B9147A57FF9E0AE86CDD2B17F1452147FF608 (DateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* L_0 = (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mFB3019C4627BAADEBD511689060592DBA8F2457C(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void DateTimeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFB3019C4627BAADEBD511689060592DBA8F2457C (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean DateTimeProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m1706832857E52A934ACB50F6A742E868C070EE6E (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1749CFA2DEB4A1EC35E6350E5F78C0645FAFFEDF);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_1;
	memset((&V_1), 0, sizeof(V_1));
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_2;
	memset((&V_2), 0, sizeof(V_2));
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_3;
	memset((&V_3), 0, sizeof(V_3));
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_4;
	memset((&V_4), 0, sizeof(V_4));
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_5;
	memset((&V_5), 0, sizeof(V_5));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_003d;
			}
			case 1:
			{
				goto IL_0069;
			}
			case 2:
			{
				goto IL_0088;
			}
			case 3:
			{
				goto IL_00b6;
			}
			case 4:
			{
				goto IL_00d5;
			}
			case 5:
			{
				goto IL_00f8;
			}
			case 6:
			{
				goto IL_0117;
			}
			case 7:
			{
				goto IL_0164;
			}
			case 8:
			{
				goto IL_0188;
			}
		}
	}
	{
		goto IL_018f;
	}

IL_003d:
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_2;
		memset((&L_2), 0, sizeof(L_2));
		DateTime__ctor_mD89390EF215242275A4E8F78C2C3E8BC3EF6F3C3((&L_2), ((int32_t)2009), 2, ((int32_t)15), 0, 0, 0, 1, /*hidden argument*/NULL);
		__this->___U24current_0 = L_2;
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0064;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0064:
	{
		goto IL_0191;
	}

IL_0069:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_4;
		L_4 = DateTime_get_Now_m636CB9651A9099D20BA1CF813A0C69637317325C(NULL);
		__this->___U24current_0 = L_4;
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_0083;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0083:
	{
		goto IL_0191;
	}

IL_0088:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_6 = ((DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_StaticFields*)il2cpp_codegen_static_fields_for(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var))->___MaxValue_33;
		V_1 = L_6;
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_7;
		L_7 = TimeSpan_FromTicks_m9C683B1D142312F22E8CC6C803E32EF6D42F9003(((int64_t)1), NULL);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_8;
		L_8 = DateTime_Subtract_m0FB94627DF00A641CED19654047F5A6185CB5D27((&V_1), L_7, NULL);
		__this->___U24current_0 = L_8;
		bool L_9 = __this->___U24disposing_1;
		if (L_9)
		{
			goto IL_00b1;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00b1:
	{
		goto IL_0191;
	}

IL_00b6:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_10 = ((DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_StaticFields*)il2cpp_codegen_static_fields_for(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var))->___MinValue_32;
		__this->___U24current_0 = L_10;
		bool L_11 = __this->___U24disposing_1;
		if (L_11)
		{
			goto IL_00d0;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_00d0:
	{
		goto IL_0191;
	}

IL_00d5:
	{
		il2cpp_codegen_initobj((&V_2), sizeof(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D));
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_12 = V_2;
		__this->___U24current_0 = L_12;
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_00f3;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_00f3:
	{
		goto IL_0191;
	}

IL_00f8:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_14;
		L_14 = DateTime_get_UtcNow_m06B6E9995FE16846A0F71EC9DB23E90BE2C5F9FA(NULL);
		__this->___U24current_0 = L_14;
		bool L_15 = __this->___U24disposing_1;
		if (L_15)
		{
			goto IL_0112;
		}
	}
	{
		__this->___U24PC_2 = 6;
	}

IL_0112:
	{
		goto IL_0191;
	}

IL_0117:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_16;
		L_16 = DateTime_get_Now_m636CB9651A9099D20BA1CF813A0C69637317325C(NULL);
		V_3 = L_16;
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_17;
		L_17 = DateTime_AddDays_m9DC06105845A82FEAF697D5E30308ABD49E5721B((&V_3), (5.0), NULL);
		V_4 = L_17;
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_18;
		L_18 = DateTime_AddHours_m99C41C078F2F480BF9965F8A4BAB8C8B75C39C02((&V_4), (3.0), NULL);
		V_5 = L_18;
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_19;
		L_19 = DateTime_AddTicks_m76D145EA6924296227BB2DD9A5A18C8A2B72EF1D((&V_5), ((int64_t)1), NULL);
		__this->___U24current_0 = L_19;
		bool L_20 = __this->___U24disposing_1;
		if (L_20)
		{
			goto IL_015f;
		}
	}
	{
		__this->___U24PC_2 = 7;
	}

IL_015f:
	{
		goto IL_0191;
	}

IL_0164:
	{
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_21;
		L_21 = Convert_ToDateTime_mE15C6E51579A9876015F9E295D5025B80BE73726(_stringLiteral1749CFA2DEB4A1EC35E6350E5F78C0645FAFFEDF, NULL);
		__this->___U24current_0 = L_21;
		bool L_22 = __this->___U24disposing_1;
		if (L_22)
		{
			goto IL_0183;
		}
	}
	{
		__this->___U24PC_2 = 8;
	}

IL_0183:
	{
		goto IL_0191;
	}

IL_0188:
	{
		__this->___U24PC_2 = (-1);
	}

IL_018f:
	{
		return (bool)0;
	}

IL_0191:
	{
		return (bool)1;
	}
}
// System.DateTime DateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.DateTime>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_DateTimeU3E_get_Current_m3F521E4C374C9FD97BEF27E912E2A51499FE4613 (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_1 = V_0;
		return L_1;
	}
}
// System.Object DateTimeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mCBF950A05132FD575B133B078671D8C3A0040744 (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_0 = __this->___U24current_0;
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_1 = L_0;
		RuntimeObject* L_2 = Box(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void DateTimeProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m9AD04B48F24F2C3CEF9D2383E65D96673D9D2830 (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void DateTimeProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m647F54809C88E5D6553670C8B46D730CC89BBF2D (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m647F54809C88E5D6553670C8B46D730CC89BBF2D_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator DateTimeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mDA69F0D286D922261FC4084565E1BC2F55F13040 (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeU3E_GetEnumerator_mAF09726114D3EBBE5F43EA8E607A165087A914EA(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.DateTime> DateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.DateTime>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeU3E_GetEnumerator_mAF09726114D3EBBE5F43EA8E607A165087A914EA (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90* L_2 = (U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tA442ECE66C1A8709F80C8353430F8E7394B62F90_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mFB3019C4627BAADEBD511689060592DBA8F2457C(L_2, NULL);
		return L_2;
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
// System.Void DateTimeOffsetProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DateTimeOffsetProvider__ctor_m6613BA297C8FB7EF292D51E0149F45EEE031E6DB (DateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25(__this, TestProvider_1__ctor_mAD07AB78820FCE721E532F8B4E9C39F0228EAF25_RuntimeMethod_var);
		return;
	}
}
// System.Boolean DateTimeOffsetProvider::Compare(System.DateTimeOffset,System.DateTimeOffset)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DateTimeOffsetProvider_Compare_m2AA52238DB81CEB04AF6C8C66D301589DAE38FA9 (DateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456* __this, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___original0, DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 ___deserialized1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_0 = ___original0;
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_1 = ___deserialized1;
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = DateTimeOffset_op_Equality_m1823BFC1B9CBFFB9867D1B2C00CA2DAF0B8D03BA(L_0, L_1, NULL);
		V_0 = L_2;
		goto IL_000e;
	}

IL_000e:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
// System.Collections.Generic.IEnumerable`1<System.DateTimeOffset> DateTimeOffsetProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DateTimeOffsetProvider_GetValues_m5E36BE2B25B38EF4EC6C835E228AB0A8ACA90DDF (DateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* L_0 = (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mCCBC044EFCF778D8EFA5CF0DD8F6B68498CAA76F(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void DateTimeOffsetProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mCCBC044EFCF778D8EFA5CF0DD8F6B68498CAA76F (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean DateTimeOffsetProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m18DFD02C2A41A2B6D75C9109EA76C3BF3F46680C (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 V_2;
	memset((&V_2), 0, sizeof(V_2));
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0035;
			}
			case 1:
			{
				goto IL_006f;
			}
			case 2:
			{
				goto IL_008e;
			}
			case 3:
			{
				goto IL_00bc;
			}
			case 4:
			{
				goto IL_00db;
			}
			case 5:
			{
				goto IL_00fe;
			}
			case 6:
			{
				goto IL_011d;
			}
		}
	}
	{
		goto IL_0124;
	}

IL_0035:
	{
		HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05* L_2 = (HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05*)il2cpp_codegen_object_new(HebrewCalendar_t3C3292052D6D81DCEC056D077FCC64362A7C8D05_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		HebrewCalendar__ctor_m35D9C57F73EF064BF5D52CE5FC8D97A62A12F2F7(L_2, NULL);
		il2cpp_codegen_initobj((&V_1), sizeof(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A));
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_3 = V_1;
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_4;
		memset((&L_4), 0, sizeof(L_4));
		DateTimeOffset__ctor_mAA69F3D69DCE8EADC2D798D49FC3DEE1FEA476E0((&L_4), ((int32_t)5500), 2, ((int32_t)15), 0, 0, 0, 5, L_2, L_3, /*hidden argument*/NULL);
		__this->___U24current_0 = L_4;
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_006a;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_006a:
	{
		goto IL_0126;
	}

IL_006f:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_6;
		L_6 = DateTimeOffset_get_Now_mFBC17A86139F6EE7C5EBF397BBE5914DCD7B3428(NULL);
		__this->___U24current_0 = L_6;
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_0089;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0089:
	{
		goto IL_0126;
	}

IL_008e:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_8 = ((DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_StaticFields*)il2cpp_codegen_static_fields_for(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var))->___MaxValue_1;
		V_2 = L_8;
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_9;
		L_9 = TimeSpan_FromTicks_m9C683B1D142312F22E8CC6C803E32EF6D42F9003(((int64_t)1), NULL);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_10;
		L_10 = DateTimeOffset_Subtract_mF441FB55E5F2676910345DBE23EE380F3DABB851((&V_2), L_9, NULL);
		__this->___U24current_0 = L_10;
		bool L_11 = __this->___U24disposing_1;
		if (L_11)
		{
			goto IL_00b7;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00b7:
	{
		goto IL_0126;
	}

IL_00bc:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_12 = ((DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_StaticFields*)il2cpp_codegen_static_fields_for(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var))->___MinValue_0;
		__this->___U24current_0 = L_12;
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_00d6;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_00d6:
	{
		goto IL_0126;
	}

IL_00db:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4));
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_14 = V_3;
		__this->___U24current_0 = L_14;
		bool L_15 = __this->___U24disposing_1;
		if (L_15)
		{
			goto IL_00f9;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_00f9:
	{
		goto IL_0126;
	}

IL_00fe:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_16;
		L_16 = DateTimeOffset_get_UtcNow_mD315065704E3FE153970E6BD06362AEDD3D9765F(NULL);
		__this->___U24current_0 = L_16;
		bool L_17 = __this->___U24disposing_1;
		if (L_17)
		{
			goto IL_0118;
		}
	}
	{
		__this->___U24PC_2 = 6;
	}

IL_0118:
	{
		goto IL_0126;
	}

IL_011d:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0124:
	{
		return (bool)0;
	}

IL_0126:
	{
		return (bool)1;
	}
}
// System.DateTimeOffset DateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.DateTimeOffset>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_DateTimeOffsetU3E_get_Current_mFB0A07A0B1AC568A17D69ECAA9CC468DBF6EF5DD (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_1 = V_0;
		return L_1;
	}
}
// System.Object DateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mD651D6556819D12EDEA278CFE57280A2C3BCB96F (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_0 = __this->___U24current_0;
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_1 = L_0;
		RuntimeObject* L_2 = Box(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void DateTimeOffsetProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m1E13E5DE7919DDDBD8BA458D1F88AFD82E5BA600 (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void DateTimeOffsetProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m00EB3E4E856541CF553C5FA23CEE78979DE8F598 (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m00EB3E4E856541CF553C5FA23CEE78979DE8F598_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator DateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m9105052EDB31BB9E29397009EA1C299B2265181E (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeOffsetU3E_GetEnumerator_m59528939F6B136E3BF4A030CA1FE23900A28B16E(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.DateTimeOffset> DateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.DateTimeOffset>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_DateTimeOffsetU3E_GetEnumerator_m59528939F6B136E3BF4A030CA1FE23900A28B16E (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396* L_2 = (U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tD7CEF4D1054A5502BB40375623E149A489C06396_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mCCBC044EFCF778D8EFA5CF0DD8F6B68498CAA76F(L_2, NULL);
		return L_2;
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
// System.Void TimeSpanProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TimeSpanProvider__ctor_mA3590790CED228581B179667AA9F976FC07B07DA (TimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710(__this, TestProvider_1__ctor_m9E2F92DCA14BAE4798E3A066F83A2438F4B57710_RuntimeMethod_var);
		return;
	}
}
// System.Boolean TimeSpanProvider::Compare(System.TimeSpan,System.TimeSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TimeSpanProvider_Compare_m4C01B2A13B9CBC8CC7B00095F784FE88F091A1A5 (TimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F* __this, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___original0, TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A ___deserialized1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_0 = ___original0;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_1 = ___deserialized1;
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = TimeSpan_op_Equality_m951689F806957B14F237DAFCEE4CB322799A723E(L_0, L_1, NULL);
		V_0 = L_2;
		goto IL_000e;
	}

IL_000e:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
// System.Collections.Generic.IEnumerable`1<System.TimeSpan> TimeSpanProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TimeSpanProvider_GetValues_m333E1F8C9F02BFDFFEC115CAFDBDCA9718DCC0CA (TimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* L_0 = (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mFE453519D682588641220AA4B68EC9C5F6020FF0(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void TimeSpanProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFE453519D682588641220AA4B68EC9C5F6020FF0 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean TimeSpanProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m9833DE45AF71E2264D32D97507CDB7AA2565D0D2 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_2;
	memset((&V_2), 0, sizeof(V_2));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_3;
	memset((&V_3), 0, sizeof(V_3));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_4;
	memset((&V_4), 0, sizeof(V_4));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_5;
	memset((&V_5), 0, sizeof(V_5));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_6;
	memset((&V_6), 0, sizeof(V_6));
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_7;
	memset((&V_7), 0, sizeof(V_7));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_002d;
			}
			case 1:
			{
				goto IL_004d;
			}
			case 2:
			{
				goto IL_006c;
			}
			case 3:
			{
				goto IL_008f;
			}
			case 4:
			{
				goto IL_0135;
			}
		}
	}
	{
		goto IL_013c;
	}

IL_002d:
	{
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_2 = ((TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_StaticFields*)il2cpp_codegen_static_fields_for(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var))->___MaxValue_20;
		__this->___U24current_0 = L_2;
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0048;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0048:
	{
		goto IL_013e;
	}

IL_004d:
	{
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_4 = ((TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_StaticFields*)il2cpp_codegen_static_fields_for(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var))->___MinValue_21;
		__this->___U24current_0 = L_4;
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_0067;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0067:
	{
		goto IL_013e;
	}

IL_006c:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A));
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_6 = V_1;
		__this->___U24current_0 = L_6;
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_008a;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_008a:
	{
		goto IL_013e;
	}

IL_008f:
	{
		il2cpp_codegen_initobj((&V_2), sizeof(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A));
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_8;
		L_8 = TimeSpan_FromDays_mCFEAEBBA8CF0C9EEE18ABC0999D5BF52701EA539((3.0), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_9;
		L_9 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_2), L_8, NULL);
		V_3 = L_9;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_10;
		L_10 = TimeSpan_FromHours_mBF56E93F18A822E3EA1C593E8151F154709AC6BA((2.0), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_11;
		L_11 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_3), L_10, NULL);
		V_4 = L_11;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_12;
		L_12 = TimeSpan_FromMinutes_m5748E4C33327BC758C73B6DAE1BDD6BF44711CB5((33.0), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_13;
		L_13 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_4), L_12, NULL);
		V_5 = L_13;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_14;
		L_14 = TimeSpan_FromSeconds_m4401B50C0CA831134068595C6AF2F1CA92AAF80F((35.0), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_15;
		L_15 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_5), L_14, NULL);
		V_6 = L_15;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_16;
		L_16 = TimeSpan_FromMilliseconds_mFDCBE9EDA3F6743302C3DD81259AF5D2F00EF775((35.0), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_17;
		L_17 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_6), L_16, NULL);
		V_7 = L_17;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_18;
		L_18 = TimeSpan_FromTicks_m9C683B1D142312F22E8CC6C803E32EF6D42F9003(((int64_t)((int32_t)250)), NULL);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_19;
		L_19 = TimeSpan_Add_m2225A425832F851825CDA4A74903841DDB62AA19((&V_7), L_18, NULL);
		__this->___U24current_0 = L_19;
		bool L_20 = __this->___U24disposing_1;
		if (L_20)
		{
			goto IL_0130;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_0130:
	{
		goto IL_013e;
	}

IL_0135:
	{
		__this->___U24PC_2 = (-1);
	}

IL_013c:
	{
		return (bool)0;
	}

IL_013e:
	{
		return (bool)1;
	}
}
// System.TimeSpan TimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.TimeSpan>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_TimeSpanU3E_get_Current_mA441783EF8611E59DB77F370216769044DE8E5A4 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_1 = V_0;
		return L_1;
	}
}
// System.Object TimeSpanProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m27D99AB523830BD0F1E90F65AA07533355DF61B6 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_0 = __this->___U24current_0;
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_1 = L_0;
		RuntimeObject* L_2 = Box(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void TimeSpanProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mB171713BBD9A99700A0755A8B05703CC3A77EAA5 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void TimeSpanProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mA66C43B80B4D2C6CA7A2BD2E2EAC18B2EFDB9D92 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mA66C43B80B4D2C6CA7A2BD2E2EAC18B2EFDB9D92_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator TimeSpanProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m9EE10A1D11F7970E95E859D7D2F89233C06F48F8 (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TimeSpanU3E_GetEnumerator_m87EC37441AC33278566D28B7E2FF028EDE6606CD(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.TimeSpan> TimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.TimeSpan>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TimeSpanU3E_GetEnumerator_m87EC37441AC33278566D28B7E2FF028EDE6606CD (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6* L_2 = (U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8A39AAD71406D7D194FA862F5CE179B7E4521CC6_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mFE453519D682588641220AA4B68EC9C5F6020FF0(L_2, NULL);
		return L_2;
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
// System.Void NullableDateTimeProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullableDateTimeProvider__ctor_mE79C4BE865CCB9B48316359FDE8B132A851EAEF2 (NullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m46DA58299161375BDBC87BE05F53F916ECEF2EAF_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m46DA58299161375BDBC87BE05F53F916ECEF2EAF(__this, TestProvider_1__ctor_m46DA58299161375BDBC87BE05F53F916ECEF2EAF_RuntimeMethod_var);
		return;
	}
}
// System.Boolean NullableDateTimeProvider::Compare(ValueHolder`1<System.Nullable`1<System.DateTime>>,ValueHolder`1<System.Nullable`1<System.DateTime>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NullableDateTimeProvider_Compare_mD347045166325EB4C471C0AF49BDB80F4862D41C (NullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37* __this, ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* ___before0, ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC V_0;
	memset((&V_0), 0, sizeof(V_0));
	Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC V_1;
	memset((&V_1), 0, sizeof(V_1));
	bool V_2 = false;
	int32_t G_B5_0 = 0;
	{
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_0 = ___before0;
		NullCheck(L_0);
		Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC L_1 = L_0->___Value_0;
		V_0 = L_1;
		bool L_2;
		L_2 = Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_inline((&V_0), Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_RuntimeMethod_var);
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_3 = ___after1;
		NullCheck(L_3);
		Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC L_4 = L_3->___Value_0;
		V_1 = L_4;
		bool L_5;
		L_5 = Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_inline((&V_1), Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_RuntimeMethod_var);
		if ((!(((uint32_t)L_2) == ((uint32_t)L_5))))
		{
			goto IL_0049;
		}
	}
	{
		bool L_6;
		L_6 = Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_inline((&V_0), Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_RuntimeMethod_var);
		if (L_6)
		{
			goto IL_0034;
		}
	}
	{
		G_B5_0 = 1;
		goto IL_004a;
	}

IL_0034:
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_7;
		L_7 = Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_inline((&V_0), Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_RuntimeMethod_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_8;
		L_8 = Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_inline((&V_1), Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_RuntimeMethod_var);
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		bool L_9;
		L_9 = DateTime_op_Equality_m568A6320E27F3F7708C77BF8751925C8775DD921(L_7, L_8, NULL);
		G_B5_0 = ((int32_t)(L_9));
		goto IL_004a;
	}

IL_0049:
	{
		G_B5_0 = 0;
	}

IL_004a:
	{
		V_2 = (bool)G_B5_0;
		goto IL_0050;
	}

IL_0050:
	{
		bool L_10 = V_2;
		return L_10;
	}
}
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.DateTime>>> NullableDateTimeProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* NullableDateTimeProvider_GetValues_mC726A91E39902E2C3BB662A18445DE9BBC0F7F72 (NullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* L_0 = (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mDF2C040F0A2CDCAC08145D63C64D8B5A6E9274D3(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void NullableDateTimeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mDF2C040F0A2CDCAC08145D63C64D8B5A6E9274D3 (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean NullableDateTimeProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m910F7C6E1EEE33866109FEB3653C8A73191656EC (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_004e;
			}
			case 2:
			{
				goto IL_0077;
			}
		}
	}
	{
		goto IL_007e;
	}

IL_0025:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC));
		Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC L_2 = V_1;
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_3 = (ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0*)il2cpp_codegen_object_new(ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83(L_3, L_2, ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_RuntimeMethod_var);
		__this->___U24current_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_3);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0049;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0049:
	{
		goto IL_0080;
	}

IL_004e:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D_il2cpp_TypeInfo_var);
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_5;
		L_5 = DateTime_get_UtcNow_m06B6E9995FE16846A0F71EC9DB23E90BE2C5F9FA(NULL);
		Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC L_6;
		memset((&L_6), 0, sizeof(L_6));
		Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF((&L_6), L_5, /*hidden argument*/Nullable_1__ctor_mB17304720EA19F5469A4883827F53A75FEB492CF_RuntimeMethod_var);
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_7 = (ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0*)il2cpp_codegen_object_new(ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83(L_7, L_6, ValueHolder_1__ctor_m94DB914EDCB366A749C814D4729812AA2D5BAA83_RuntimeMethod_var);
		__this->___U24current_0 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_7);
		bool L_8 = __this->___U24disposing_1;
		if (L_8)
		{
			goto IL_0072;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0072:
	{
		goto IL_0080;
	}

IL_0077:
	{
		__this->___U24PC_2 = (-1);
	}

IL_007e:
	{
		return (bool)0;
	}

IL_0080:
	{
		return (bool)1;
	}
}
// ValueHolder`1<System.Nullable`1<System.DateTime>> NullableDateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<ValueHolder<System.DateTime?>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CValueHolderU3CSystem_DateTimeU3FU3EU3E_get_Current_m685F6BC9AFE3A1E6EEE9ED7C5282E06571738BC3 (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* V_0 = NULL;
	{
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_1 = V_0;
		return L_1;
	}
}
// System.Object NullableDateTimeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m64BF2817117A4D2A8D7B518E49F056E8D4203BE6 (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		ValueHolder_1_tE113BB54E6367485BC2CF05812D8E9F2DF63A5F0* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void NullableDateTimeProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m5BD7012C2F20ADFF4AC5F9C9D716B778E30E19EE (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void NullableDateTimeProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m06B6FB8C034F26788BD9ED4717079004893C6CBA (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m06B6FB8C034F26788BD9ED4717079004893C6CBA_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator NullableDateTimeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mA9CA982DA3C317D891A61E3AE22668DC8551DF88 (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeU3FU3EU3E_GetEnumerator_m0200B1FC25B27860FAEFF62C2966734220342F2B(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTime>>> NullableDateTimeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.DateTime?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeU3FU3EU3E_GetEnumerator_m0200B1FC25B27860FAEFF62C2966734220342F2B (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF* L_2 = (U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t6CA6F88E7B50E2D8C389DDF7791BEE09EF296CDF_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mDF2C040F0A2CDCAC08145D63C64D8B5A6E9274D3(L_2, NULL);
		return L_2;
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
// System.Void NullableDateTimeOffsetProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullableDateTimeOffsetProvider__ctor_m4101AF4114270DDFFB7E52C8E792BE921902333C (NullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mFF9E18AD11B1B9A9433B414FC05D3C1F8D72CE15_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mFF9E18AD11B1B9A9433B414FC05D3C1F8D72CE15(__this, TestProvider_1__ctor_mFF9E18AD11B1B9A9433B414FC05D3C1F8D72CE15_RuntimeMethod_var);
		return;
	}
}
// System.Boolean NullableDateTimeOffsetProvider::Compare(ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>,ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NullableDateTimeOffsetProvider_Compare_mE32F137F024CABD9D5F17FFC1D6AB60533068087 (NullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8* __this, ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* ___before0, ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B V_0;
	memset((&V_0), 0, sizeof(V_0));
	Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B V_1;
	memset((&V_1), 0, sizeof(V_1));
	bool V_2 = false;
	int32_t G_B5_0 = 0;
	{
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_0 = ___before0;
		NullCheck(L_0);
		Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B L_1 = L_0->___Value_0;
		V_0 = L_1;
		bool L_2;
		L_2 = Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_inline((&V_0), Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_RuntimeMethod_var);
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_3 = ___after1;
		NullCheck(L_3);
		Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B L_4 = L_3->___Value_0;
		V_1 = L_4;
		bool L_5;
		L_5 = Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_inline((&V_1), Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_RuntimeMethod_var);
		if ((!(((uint32_t)L_2) == ((uint32_t)L_5))))
		{
			goto IL_0049;
		}
	}
	{
		bool L_6;
		L_6 = Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_inline((&V_0), Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_RuntimeMethod_var);
		if (L_6)
		{
			goto IL_0034;
		}
	}
	{
		G_B5_0 = 1;
		goto IL_004a;
	}

IL_0034:
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_7;
		L_7 = Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_inline((&V_0), Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_RuntimeMethod_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_8;
		L_8 = Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_inline((&V_1), Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_RuntimeMethod_var);
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		bool L_9;
		L_9 = DateTimeOffset_op_Equality_m1823BFC1B9CBFFB9867D1B2C00CA2DAF0B8D03BA(L_7, L_8, NULL);
		G_B5_0 = ((int32_t)(L_9));
		goto IL_004a;
	}

IL_0049:
	{
		G_B5_0 = 0;
	}

IL_004a:
	{
		V_2 = (bool)G_B5_0;
		goto IL_0050;
	}

IL_0050:
	{
		bool L_10 = V_2;
		return L_10;
	}
}
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>> NullableDateTimeOffsetProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* NullableDateTimeOffsetProvider_GetValues_mA8371413DE8881B2BC9F4D614011FDD01BBBC1A1 (NullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* L_0 = (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mFD7828CF5C26A386330E455E946A3571200C71D7(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mFD7828CF5C26A386330E455E946A3571200C71D7 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mECCA091AF2AF1B639F211FDC435832E2A4D9B78D (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_004e;
			}
			case 2:
			{
				goto IL_0077;
			}
		}
	}
	{
		goto IL_007e;
	}

IL_0025:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B));
		Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B L_2 = V_1;
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_3 = (ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35*)il2cpp_codegen_object_new(ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C(L_3, L_2, ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_RuntimeMethod_var);
		__this->___U24current_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_3);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0049;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0049:
	{
		goto IL_0080;
	}

IL_004e:
	{
		il2cpp_codegen_runtime_class_init_inline(DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4_il2cpp_TypeInfo_var);
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_5;
		L_5 = DateTimeOffset_get_UtcNow_mD315065704E3FE153970E6BD06362AEDD3D9765F(NULL);
		Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B L_6;
		memset((&L_6), 0, sizeof(L_6));
		Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF((&L_6), L_5, /*hidden argument*/Nullable_1__ctor_mDA82F73205B49CB1E147CB683AA4A7F401AC35AF_RuntimeMethod_var);
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_7 = (ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35*)il2cpp_codegen_object_new(ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C(L_7, L_6, ValueHolder_1__ctor_m2BF307AF0BE52D263E69B863DD8B86FAEA27E69C_RuntimeMethod_var);
		__this->___U24current_0 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_7);
		bool L_8 = __this->___U24disposing_1;
		if (L_8)
		{
			goto IL_0072;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0072:
	{
		goto IL_0080;
	}

IL_0077:
	{
		__this->___U24PC_2 = (-1);
	}

IL_007e:
	{
		return (bool)0;
	}

IL_0080:
	{
		return (bool)1;
	}
}
// ValueHolder`1<System.Nullable`1<System.DateTimeOffset>> NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<ValueHolder<System.DateTimeOffset?>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CValueHolderU3CSystem_DateTimeOffsetU3FU3EU3E_get_Current_mFF5B834C586457EB4FE81C4AB533AFB9C232D9BA (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* V_0 = NULL;
	{
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_1 = V_0;
		return L_1;
	}
}
// System.Object NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m6AA42B63B0AA735C21E4788692F148100946DF06 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		ValueHolder_1_tB21EE17774CFCC3F671BEC42CBEBE4DB0F400B35* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m937A2453C1CD96C4ADC3B93CEEECD234DC1CA62F (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m0913DE32896A1AA5B2A3FAD8DBF0AA0F5E1A975D (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m0913DE32896A1AA5B2A3FAD8DBF0AA0F5E1A975D_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m338874D6E16D70BAD804408F80DAA8623F398801 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeOffsetU3FU3EU3E_GetEnumerator_m6C511AEE2DDB8FFA982543BE364511432A7B6123(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.DateTimeOffset>>> NullableDateTimeOffsetProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.DateTimeOffset?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_DateTimeOffsetU3FU3EU3E_GetEnumerator_m6C511AEE2DDB8FFA982543BE364511432A7B6123 (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070* L_2 = (U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tE8716C5A43F39D41296EA698AEF87C0FF16D4070_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mFD7828CF5C26A386330E455E946A3571200C71D7(L_2, NULL);
		return L_2;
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
// System.Void NullableTimeSpanProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullableTimeSpanProvider__ctor_mCE110D04BBC5C4818B938962DCDF6B600C88B909 (NullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mA115CA8122148DE8889029182A1978C82F27946F_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mA115CA8122148DE8889029182A1978C82F27946F(__this, TestProvider_1__ctor_mA115CA8122148DE8889029182A1978C82F27946F_RuntimeMethod_var);
		return;
	}
}
// System.Boolean NullableTimeSpanProvider::Compare(ValueHolder`1<System.Nullable`1<System.TimeSpan>>,ValueHolder`1<System.Nullable`1<System.TimeSpan>>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NullableTimeSpanProvider_Compare_m43A5C3A092C05BCE6F7FD9EA4968D50B434AEB31 (NullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109* __this, ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* ___before0, ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 V_0;
	memset((&V_0), 0, sizeof(V_0));
	Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 V_1;
	memset((&V_1), 0, sizeof(V_1));
	bool V_2 = false;
	int32_t G_B5_0 = 0;
	{
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_0 = ___before0;
		NullCheck(L_0);
		Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 L_1 = L_0->___Value_0;
		V_0 = L_1;
		bool L_2;
		L_2 = Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_inline((&V_0), Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_RuntimeMethod_var);
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_3 = ___after1;
		NullCheck(L_3);
		Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 L_4 = L_3->___Value_0;
		V_1 = L_4;
		bool L_5;
		L_5 = Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_inline((&V_1), Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_RuntimeMethod_var);
		if ((!(((uint32_t)L_2) == ((uint32_t)L_5))))
		{
			goto IL_0049;
		}
	}
	{
		bool L_6;
		L_6 = Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_inline((&V_0), Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_RuntimeMethod_var);
		if (L_6)
		{
			goto IL_0034;
		}
	}
	{
		G_B5_0 = 1;
		goto IL_004a;
	}

IL_0034:
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_7;
		L_7 = Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_inline((&V_0), Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_RuntimeMethod_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_8;
		L_8 = Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_inline((&V_1), Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_RuntimeMethod_var);
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		bool L_9;
		L_9 = TimeSpan_op_Equality_m951689F806957B14F237DAFCEE4CB322799A723E(L_7, L_8, NULL);
		G_B5_0 = ((int32_t)(L_9));
		goto IL_004a;
	}

IL_0049:
	{
		G_B5_0 = 0;
	}

IL_004a:
	{
		V_2 = (bool)G_B5_0;
		goto IL_0050;
	}

IL_0050:
	{
		bool L_10 = V_2;
		return L_10;
	}
}
// System.Collections.Generic.IEnumerable`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>> NullableTimeSpanProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* NullableTimeSpanProvider_GetValues_m3E6AF2D0958E728137918F3C4A8D3830E22D6306 (NullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* L_0 = (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mA7447987001314CA190824EE1F1B8636038528E6(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void NullableTimeSpanProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mA7447987001314CA190824EE1F1B8636038528E6 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean NullableTimeSpanProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mBB21CB6BE01F42666A423B573921313883BF1155 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_004e;
			}
			case 2:
			{
				goto IL_0080;
			}
		}
	}
	{
		goto IL_0087;
	}

IL_0025:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272));
		Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 L_2 = V_1;
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_3 = (ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757*)il2cpp_codegen_object_new(ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA(L_3, L_2, ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_RuntimeMethod_var);
		__this->___U24current_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_3);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0049;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0049:
	{
		goto IL_0089;
	}

IL_004e:
	{
		il2cpp_codegen_runtime_class_init_inline(TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A_il2cpp_TypeInfo_var);
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_5;
		L_5 = TimeSpan_FromSeconds_m4401B50C0CA831134068595C6AF2F1CA92AAF80F((35.0), NULL);
		Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272 L_6;
		memset((&L_6), 0, sizeof(L_6));
		Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC((&L_6), L_5, /*hidden argument*/Nullable_1__ctor_m57671EDBF4C8A3BEF5EF30DC71BE6C17C6A657AC_RuntimeMethod_var);
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_7 = (ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757*)il2cpp_codegen_object_new(ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA(L_7, L_6, ValueHolder_1__ctor_m41A78AB3C840B1DA430B5B983FE7692C616ABAAA_RuntimeMethod_var);
		__this->___U24current_0 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_7);
		bool L_8 = __this->___U24disposing_1;
		if (L_8)
		{
			goto IL_007b;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_007b:
	{
		goto IL_0089;
	}

IL_0080:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0087:
	{
		return (bool)0;
	}

IL_0089:
	{
		return (bool)1;
	}
}
// ValueHolder`1<System.Nullable`1<System.TimeSpan>> NullableTimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<ValueHolder<System.TimeSpan?>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CValueHolderU3CSystem_TimeSpanU3FU3EU3E_get_Current_mE8E130602E4740A8619DACF453EB568A19D67D1C (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* V_0 = NULL;
	{
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_1 = V_0;
		return L_1;
	}
}
// System.Object NullableTimeSpanProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m99FBE1FD3DD1EAC04046C66722E0692BB0517637 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		ValueHolder_1_tAF85E21A395F43DFD05CC2311452887A79BCA757* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void NullableTimeSpanProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mC6AA4C8214B69A1033E4731B6A7AC0F0A925419B (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void NullableTimeSpanProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m6C54F0444A65DF00E3EA6B213D59531034DEA213 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m6C54F0444A65DF00E3EA6B213D59531034DEA213_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator NullableTimeSpanProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m55554CE1978C5BFE68D29DD10EB57DDB9D7AD746 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_TimeSpanU3FU3EU3E_GetEnumerator_m328488D9630CC87200117A5A6BAD217E86BB3F56(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<ValueHolder`1<System.Nullable`1<System.TimeSpan>>> NullableTimeSpanProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<ValueHolder<System.TimeSpan?>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CValueHolderU3CSystem_TimeSpanU3FU3EU3E_GetEnumerator_m328488D9630CC87200117A5A6BAD217E86BB3F56 (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264* L_2 = (U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t25482502446E713825B40B2628AC568D8584E264_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mA7447987001314CA190824EE1F1B8636038528E6(L_2, NULL);
		return L_2;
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
// System.Void MyEncodedData::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MyEncodedData__ctor_m4DBD52F379DBB60D4022F63904F924B48342A336 (MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// MyEncodedData MyEncodedData::Make(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* MyEncodedData_Make_m3C3518663C89B233A3E45E9A6015FADAE0C8D7F1 (String_t* ___value0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* V_0 = NULL;
	MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* V_1 = NULL;
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_0 = (MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0*)il2cpp_codegen_object_new(MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		MyEncodedData__ctor_m4DBD52F379DBB60D4022F63904F924B48342A336(L_0, NULL);
		V_0 = L_0;
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_1 = V_0;
		String_t* L_2 = ___value0;
		NullCheck(L_1);
		L_1->___value_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___value_0), (void*)L_2);
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_3 = V_0;
		V_1 = L_3;
		goto IL_0015;
	}

IL_0015:
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_4 = V_1;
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
// System.Void EncodedDataProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EncodedDataProvider__ctor_m067BB3444EB7931339BA2A246B1496CA89BB87F9 (EncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mB7F1AFAA8E844A5DBF06ED4A69E01210C1390C17_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mB7F1AFAA8E844A5DBF06ED4A69E01210C1390C17(__this, TestProvider_1__ctor_mB7F1AFAA8E844A5DBF06ED4A69E01210C1390C17_RuntimeMethod_var);
		return;
	}
}
// System.Boolean EncodedDataProvider::Compare(MyEncodedData,MyEncodedData)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool EncodedDataProvider_Compare_m8AA2A014D960E6645C46CAB392C343DB7ED72ACA (EncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532* __this, MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* ___before0, MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_0 = ___before0;
		NullCheck(L_0);
		String_t* L_1 = L_0->___value_0;
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_2 = ___after1;
		NullCheck(L_2);
		String_t* L_3 = L_2->___value_0;
		bool L_4;
		L_4 = String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1(L_1, L_3, NULL);
		V_0 = L_4;
		goto IL_0018;
	}

IL_0018:
	{
		bool L_5 = V_0;
		return L_5;
	}
}
// System.Collections.Generic.IEnumerable`1<MyEncodedData> EncodedDataProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* EncodedDataProvider_GetValues_m813AFA612B38E0518B384C4988B33A7453E3EE41 (EncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* L_0 = (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m5B09F16E184389DBC1AAFA65C0ED8E469DAF7AD5(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void EncodedDataProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m5B09F16E184389DBC1AAFA65C0ED8E469DAF7AD5 (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean EncodedDataProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m243A0AC921946921325726D471E5DD3AABCDCA41 (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1CCECF6D798958412D124AF7165059CCBD445C7A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral708F776EF7C151F7D1907D0080B72C7892F68E0D);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_004a;
			}
			case 2:
			{
				goto IL_006e;
			}
		}
	}
	{
		goto IL_0075;
	}

IL_0025:
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_2;
		L_2 = MyEncodedData_Make_m3C3518663C89B233A3E45E9A6015FADAE0C8D7F1(_stringLiteral1CCECF6D798958412D124AF7165059CCBD445C7A, NULL);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0045;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0045:
	{
		goto IL_0077;
	}

IL_004a:
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_4;
		L_4 = MyEncodedData_Make_m3C3518663C89B233A3E45E9A6015FADAE0C8D7F1(_stringLiteral708F776EF7C151F7D1907D0080B72C7892F68E0D, NULL);
		__this->___U24current_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_4);
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_0069;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0069:
	{
		goto IL_0077;
	}

IL_006e:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0075:
	{
		return (bool)0;
	}

IL_0077:
	{
		return (bool)1;
	}
}
// MyEncodedData EncodedDataProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<MyEncodedData>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CMyEncodedDataU3E_get_Current_m727F1E9A38EFA4E32F2AD14E7804ABE7673B1308 (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* V_0 = NULL;
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_1 = V_0;
		return L_1;
	}
}
// System.Object EncodedDataProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m71F806635328528ACED6F065B1E9461537DA23D5 (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		MyEncodedData_tB4EA2C79810F7F4EA698EC894EFD31027806A5C0* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void EncodedDataProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m507856A47228F4335A1B079019617A0CF122466E (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void EncodedDataProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m85B93F0761BCF1ABDD86F24110F013CE2C897BDE (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m85B93F0761BCF1ABDD86F24110F013CE2C897BDE_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator EncodedDataProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mC9E167833E45737EEF75816B7847CCBC2275360D (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEncodedDataU3E_GetEnumerator_m8DAB51C2EA1EE5D93E8C7D23A587A297856E80AF(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<MyEncodedData> EncodedDataProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<MyEncodedData>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CMyEncodedDataU3E_GetEnumerator_m8DAB51C2EA1EE5D93E8C7D23A587A297856E80AF (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760* L_2 = (U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tAF1B4F688A156618B014D1FC687F7EF23D065760_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m5B09F16E184389DBC1AAFA65C0ED8E469DAF7AD5(L_2, NULL);
		return L_2;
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
// System.Void SimpleEnumProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SimpleEnumProvider__ctor_m8B76E1C9E4C6216D7693AE42B4529861081B5566 (SimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m618FB3B6FB0D93C388226BA0677D31AA179C3A74_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m618FB3B6FB0D93C388226BA0677D31AA179C3A74(__this, TestProvider_1__ctor_m618FB3B6FB0D93C388226BA0677D31AA179C3A74_RuntimeMethod_var);
		return;
	}
}
// System.Boolean SimpleEnumProvider::Compare(SimpleEnum,SimpleEnum)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SimpleEnumProvider_Compare_m116E2358D346F1E8B8D70299404F1ACA34135893 (SimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D* __this, int32_t ___before0, int32_t ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		int32_t L_0 = ___before0;
		int32_t L_1 = ___after1;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)L_1))? 1 : 0);
		goto IL_000b;
	}

IL_000b:
	{
		bool L_2 = V_0;
		return L_2;
	}
}
// System.Collections.Generic.IEnumerable`1<SimpleEnum> SimpleEnumProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* SimpleEnumProvider_GetValues_mD8EA7F96948729E95DB3B909E46C931EED824E0B (SimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* L_0 = (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m853AF096FE8F7A4B73C3AF8F78FC7F147EC48EF7(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void SimpleEnumProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m853AF096FE8F7A4B73C3AF8F78FC7F147EC48EF7 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean SimpleEnumProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m8F44E3FC693646AFC758CB429DDE62A9F356310B (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0045;
			}
			case 2:
			{
				goto IL_0060;
			}
			case 3:
			{
				goto IL_007b;
			}
		}
	}
	{
		goto IL_0082;
	}

IL_0029:
	{
		__this->___U24current_0 = 0;
		bool L_2 = __this->___U24disposing_1;
		if (L_2)
		{
			goto IL_0040;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0040:
	{
		goto IL_0084;
	}

IL_0045:
	{
		__this->___U24current_0 = 2;
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_005b;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_005b:
	{
		goto IL_0084;
	}

IL_0060:
	{
		__this->___U24current_0 = 3;
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0076;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_0076:
	{
		goto IL_0084;
	}

IL_007b:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0082:
	{
		return (bool)0;
	}

IL_0084:
	{
		return (bool)1;
	}
}
// SimpleEnum SimpleEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<SimpleEnum>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSimpleEnumU3E_get_Current_mC52FCBB04F6F9996C854477FAF645409EE15E09E (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Object SimpleEnumProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mE7C17EC78282268ED4F19DA41B2737A4CF1CF9E2 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SimpleEnum_tCF678506ED183962BDA91800831E8F2A721D001E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		int32_t L_0 = __this->___U24current_0;
		int32_t L_1 = L_0;
		RuntimeObject* L_2 = Box(SimpleEnum_tCF678506ED183962BDA91800831E8F2A721D001E_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void SimpleEnumProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mD467F6F3D9CC582CCF2FE756989A20ED85018092 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void SimpleEnumProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m42F0BB254FF72005E090EF0045479450B92B4D32 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m42F0BB254FF72005E090EF0045479450B92B4D32_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator SimpleEnumProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mD7CC8F9F86DF63E6E93CF03BFCDF980361A8BA94 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleEnumU3E_GetEnumerator_mE54A27EB8B3729FFC211ECD1D0BC5323C9D2A798(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<SimpleEnum> SimpleEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<SimpleEnum>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleEnumU3E_GetEnumerator_mE54A27EB8B3729FFC211ECD1D0BC5323C9D2A798 (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218* L_2 = (U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t09F2F0EBC1F1D1387B6E5D18571B0DE6E775E218_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m853AF096FE8F7A4B73C3AF8F78FC7F147EC48EF7(L_2, NULL);
		return L_2;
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
// System.Void FlagsEnumProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FlagsEnumProvider__ctor_m294CBBACDB0821701060540C5A454FEB18D25C55 (FlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m84C9B2C5708CD37E269C6BEA3235CD86580879BB_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m84C9B2C5708CD37E269C6BEA3235CD86580879BB(__this, TestProvider_1__ctor_m84C9B2C5708CD37E269C6BEA3235CD86580879BB_RuntimeMethod_var);
		return;
	}
}
// System.Boolean FlagsEnumProvider::Compare(SimpleFlagsEnum,SimpleFlagsEnum)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool FlagsEnumProvider_Compare_m371DD1CDC46D13EC8311CB9343827E6E3D343B52 (FlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095* __this, int32_t ___before0, int32_t ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		int32_t L_0 = ___before0;
		int32_t L_1 = ___after1;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)L_1))? 1 : 0);
		goto IL_000b;
	}

IL_000b:
	{
		bool L_2 = V_0;
		return L_2;
	}
}
// System.Collections.Generic.IEnumerable`1<SimpleFlagsEnum> FlagsEnumProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* FlagsEnumProvider_GetValues_mF91086F3704CA8CC4718956FA8FD75CC9D312C2C (FlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* L_0 = (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m99800F754CB6828ACB989412D665D81AE8ED5BB7(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void FlagsEnumProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m99800F754CB6828ACB989412D665D81AE8ED5BB7 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean FlagsEnumProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mECFBA03E9FC81D39A1199231491CD52B99762513 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0045;
			}
			case 2:
			{
				goto IL_0060;
			}
			case 3:
			{
				goto IL_007c;
			}
		}
	}
	{
		goto IL_0083;
	}

IL_0029:
	{
		__this->___U24current_0 = 1;
		bool L_2 = __this->___U24disposing_1;
		if (L_2)
		{
			goto IL_0040;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0040:
	{
		goto IL_0085;
	}

IL_0045:
	{
		__this->___U24current_0 = 3;
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_005b;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_005b:
	{
		goto IL_0085;
	}

IL_0060:
	{
		__this->___U24current_0 = ((int32_t)30);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0077;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_0077:
	{
		goto IL_0085;
	}

IL_007c:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0083:
	{
		return (bool)0;
	}

IL_0085:
	{
		return (bool)1;
	}
}
// SimpleFlagsEnum FlagsEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<SimpleFlagsEnum>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSimpleFlagsEnumU3E_get_Current_m79418B8DD5C9600F5A5F47DCA10F8A2614962419 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Object FlagsEnumProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m7044C896FCF843E757C16044B1EEBD4F196F487D (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SimpleFlagsEnum_t2E2BF108EC431051664579B752750655F835C522_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		int32_t L_0 = __this->___U24current_0;
		int32_t L_1 = L_0;
		RuntimeObject* L_2 = Box(SimpleFlagsEnum_t2E2BF108EC431051664579B752750655F835C522_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void FlagsEnumProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m1855E131375BF204EC88883E7F28CC844FA5A8F3 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void FlagsEnumProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mF63F91CC7706C7BD64B89929C9F02C01B9C10DF3 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mF63F91CC7706C7BD64B89929C9F02C01B9C10DF3_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator FlagsEnumProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m452AF6A32CC467903462EC7F9AE9CBBDDDA0DCF6 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleFlagsEnumU3E_GetEnumerator_m8B9400B784407ECA6BD1A51F9318416A036C1978(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<SimpleFlagsEnum> FlagsEnumProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<SimpleFlagsEnum>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSimpleFlagsEnumU3E_GetEnumerator_m8B9400B784407ECA6BD1A51F9318416A036C1978 (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B* L_2 = (U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t5F437EF06A00A4FD1871C2CBC3B2C54598348B3B_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m99800F754CB6828ACB989412D665D81AE8ED5BB7(L_2, NULL);
		return L_2;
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
// System.Void GuidProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GuidProvider__ctor_m845F219F2678CE26C5AD2040F3D69ABC4F019D7C (GuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874(__this, TestProvider_1__ctor_m96B039D3226AC9BBEABA9075D8D3D1D60C4DC874_RuntimeMethod_var);
		return;
	}
}
// System.Boolean GuidProvider::Compare(System.Guid,System.Guid)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool GuidProvider_Compare_m6C12D73F02AEAAC74D8D88087F9CEC83BB92F225 (GuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F* __this, Guid_t ___before0, Guid_t ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		Guid_t L_0 = ___before0;
		Guid_t L_1 = ___after1;
		bool L_2;
		L_2 = Guid_op_Equality_mAD728A1A4FB970715E84B7D346E094FE5EF2A240(L_0, L_1, NULL);
		V_0 = L_2;
		goto IL_000e;
	}

IL_000e:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Guid> GuidProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GuidProvider_GetValues_m8DAE384DCC404FB347CB3193D09EED2BEE48409C (GuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* L_0 = (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m0E7E395F8BC58FCF8D6F6A98B49F130FAF4E1FB9(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void GuidProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m0E7E395F8BC58FCF8D6F6A98B49F130FAF4E1FB9 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean GuidProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m7E93CF9E0B287E649F8D047A742311B4EEA840AC (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	Guid_t V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_0049;
			}
			case 2:
			{
				goto IL_0068;
			}
		}
	}
	{
		goto IL_006f;
	}

IL_0025:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Guid_t));
		Guid_t L_2 = V_1;
		__this->___U24current_0 = L_2;
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0044;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0044:
	{
		goto IL_0071;
	}

IL_0049:
	{
		Guid_t L_4;
		L_4 = Guid_NewGuid_m1F4894E8DC089811D6252148AD5858E58D43A7BD(NULL);
		__this->___U24current_0 = L_4;
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_0063;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0063:
	{
		goto IL_0071;
	}

IL_0068:
	{
		__this->___U24PC_2 = (-1);
	}

IL_006f:
	{
		return (bool)0;
	}

IL_0071:
	{
		return (bool)1;
	}
}
// System.Guid GuidProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Guid>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Guid_t U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_GuidU3E_get_Current_m5CE84FA1FBA3D41BCE57CD70F5A188C1147BBE05 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	Guid_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		Guid_t L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		Guid_t L_1 = V_0;
		return L_1;
	}
}
// System.Object GuidProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m7E39946FC84E7239BE372941DF652D53FCBB9785 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Guid_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		Guid_t L_0 = __this->___U24current_0;
		Guid_t L_1 = L_0;
		RuntimeObject* L_2 = Box(Guid_t_il2cpp_TypeInfo_var, &L_1);
		V_0 = L_2;
		goto IL_0011;
	}

IL_0011:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
// System.Void GuidProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mB64C77A53A55A06551079C51021EC0C805529705 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void GuidProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mA3E4199580C58FB8B62FE2911AF6C762F68493CA (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mA3E4199580C58FB8B62FE2911AF6C762F68493CA_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator GuidProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mB66EBF185606D7D7EC62182E49573F3B464ACCAB (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_GuidU3E_GetEnumerator_mA77D2012EA29B4DB82E549DDBC25F41BE5F50B18(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Guid> GuidProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Guid>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_GuidU3E_GetEnumerator_mA77D2012EA29B4DB82E549DDBC25F41BE5F50B18 (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F* L_2 = (U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t27184700188C4D1B47E83F2F31D15F0D3BA8F08F_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m0E7E395F8BC58FCF8D6F6A98B49F130FAF4E1FB9(L_2, NULL);
		return L_2;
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
// System.Void IDictionaryIntIntProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IDictionaryIntIntProvider__ctor_m9FF5AC432F5642A81F9DC63227741CC722D8E860 (IDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m2CA217572FEBFF9D5916CABC2320442ADB99FF5E_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m2CA217572FEBFF9D5916CABC2320442ADB99FF5E(__this, TestProvider_1__ctor_m2CA217572FEBFF9D5916CABC2320442ADB99FF5E_RuntimeMethod_var);
		return;
	}
}
// System.Boolean IDictionaryIntIntProvider::Compare(System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IDictionaryIntIntProvider_Compare_m9197423D96D8BC3E56E2317EEB599FC58EC81E01 (IDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = ___before0;
		RuntimeObject* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14(L_0, L_1, Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419(L_2, Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		RuntimeObject* L_4 = ___after1;
		RuntimeObject* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14(L_4, L_5, Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419(L_6, Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>> IDictionaryIntIntProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* IDictionaryIntIntProvider_GetValues_mD6A13D16E0D0699AA518F5FF811DBF7DFF336297 (IDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* L_0 = (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m79C5906857BFAC9C40F949DC085EA5283CC9E1F9(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void IDictionaryIntIntProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m79C5906857BFAC9C40F949DC085EA5283CC9E1F9 (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean IDictionaryIntIntProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mEA056E5157398A294B9C5E7008F9FBAD2ADB126C (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0025;
			}
			case 1:
			{
				goto IL_0045;
			}
			case 2:
			{
				goto IL_007f;
			}
		}
	}
	{
		goto IL_0086;
	}

IL_0025:
	{
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_2 = (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180*)il2cpp_codegen_object_new(Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F(L_2, Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_RuntimeMethod_var);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0040;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0040:
	{
		goto IL_0088;
	}

IL_0045:
	{
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_4 = (Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180*)il2cpp_codegen_object_new(Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F(L_4, Dictionary_2__ctor_m712893C2C48C47CCAFAD85A865C702E8D3D2B71F_RuntimeMethod_var);
		V_1 = L_4;
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_5 = V_1;
		NullCheck(L_5);
		Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C(L_5, 1, 1, Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_RuntimeMethod_var);
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_6 = V_1;
		NullCheck(L_6);
		Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C(L_6, 2, 0, Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_RuntimeMethod_var);
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_7 = V_1;
		NullCheck(L_7);
		Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C(L_7, 3, ((int32_t)32), Dictionary_2_Add_m72902A2BCD2D0374D5A7C1E45739C6E95C42A59C_RuntimeMethod_var);
		Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* L_8 = V_1;
		__this->___U24current_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_8);
		bool L_9 = __this->___U24disposing_1;
		if (L_9)
		{
			goto IL_007a;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_007a:
	{
		goto IL_0088;
	}

IL_007f:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0086:
	{
		return (bool)0;
	}

IL_0088:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.IDictionary`2<System.Int32,System.Int32> IDictionaryIntIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.IDictionary<int,int>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_IDictionaryU3CintU2CintU3EU3E_get_Current_mFFDA4840474A5805E359E69AE1D943A1108C3CAF (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object IDictionaryIntIntProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mDFFC155B58239E453BDA3E518AE479C7F353BDFF (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void IDictionaryIntIntProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m2628182C1EE5B384CBDAECF3A11E8F4C1979D184 (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void IDictionaryIntIntProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m6A5B802FD71AEAC55167361BDF08CC8C0F74FB53 (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m6A5B802FD71AEAC55167361BDF08CC8C0F74FB53_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator IDictionaryIntIntProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mFD4ED2562121BA282FDA55F91476BE71FF91D384 (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CintU2CintU3EU3E_GetEnumerator_mA87B9687D2A63E40232BD401D510FE163EA9689F(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.Int32,System.Int32>> IDictionaryIntIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<int,int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CintU2CintU3EU3E_GetEnumerator_mA87B9687D2A63E40232BD401D510FE163EA9689F (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969* L_2 = (U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tDA0C420FFCCDDE055A7761C001CFFB875A937969_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m79C5906857BFAC9C40F949DC085EA5283CC9E1F9(L_2, NULL);
		return L_2;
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
// System.Void IDictionaryStringIntProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IDictionaryStringIntProvider__ctor_m4807F1FF780588756F8C23DA0306E26AF3413C50 (IDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m4C240DB240EBBBD32BC15CC250FCB0E8F4398A20_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m4C240DB240EBBBD32BC15CC250FCB0E8F4398A20(__this, TestProvider_1__ctor_m4C240DB240EBBBD32BC15CC250FCB0E8F4398A20_RuntimeMethod_var);
		return;
	}
}
// System.Boolean IDictionaryStringIntProvider::Compare(System.Collections.Generic.IDictionary`2<System.String,System.Int32>,System.Collections.Generic.IDictionary`2<System.String,System.Int32>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IDictionaryStringIntProvider_Compare_mC6FE3E1C0422C5F6F0F3DE7485F8BC9EA71343F5 (IDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = ___before0;
		RuntimeObject* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906(L_0, L_1, Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1(L_2, Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		RuntimeObject* L_4 = ___after1;
		RuntimeObject* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906(L_4, L_5, Enumerable_Except_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m540FCCA1F30DC4CD62BE524CDA8E0C1E6C26D906_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1(L_6, Enumerable_Count_TisKeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_m238C004DFA7B1D8C4F2EF51D84142566E28907A1_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>> IDictionaryStringIntProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* IDictionaryStringIntProvider_GetValues_mE3B8D070B96AC9998066CE9880CA4A75CB816DB3 (IDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* L_0 = (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m226C930069B8997985FD438E0068DF13CDEA88BB(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void IDictionaryStringIntProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m226C930069B8997985FD438E0068DF13CDEA88BB (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean IDictionaryStringIntProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m3E90DFFCB818FA8722EB56A77FEC2B2F6D026A20 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mA3C3860EDE2CDD08BBD68C389377BC89D029D968_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral338B0F004B0215C76E248CD19D9093E8B98DF996);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0021;
			}
			case 1:
			{
				goto IL_005b;
			}
		}
	}
	{
		goto IL_0062;
	}

IL_0021:
	{
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_2 = (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*)il2cpp_codegen_object_new(Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Dictionary_2__ctor_mA3C3860EDE2CDD08BBD68C389377BC89D029D968(L_2, Dictionary_2__ctor_mA3C3860EDE2CDD08BBD68C389377BC89D029D968_RuntimeMethod_var);
		V_1 = L_2;
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_3 = V_1;
		NullCheck(L_3);
		Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883(L_3, _stringLiteral338B0F004B0215C76E248CD19D9093E8B98DF996, 3, Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883_RuntimeMethod_var);
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_4 = V_1;
		String_t* L_5 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		NullCheck(L_4);
		Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883(L_4, L_5, 2, Dictionary_2_Add_m2FE98C9C3763E31D7CB55207ED3A46B33BF64883_RuntimeMethod_var);
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_6 = V_1;
		__this->___U24current_0 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_6);
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_0056;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0056:
	{
		goto IL_0064;
	}

IL_005b:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0062:
	{
		return (bool)0;
	}

IL_0064:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.IDictionary`2<System.String,System.Int32> IDictionaryStringIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.IDictionary<string,int>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_IDictionaryU3CstringU2CintU3EU3E_get_Current_m6EB1634F597088FCBF029007710CFD99B5D62516 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object IDictionaryStringIntProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mFB76E7E8D10BBA6717845541AE72F26A825A5BF2 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void IDictionaryStringIntProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m10D4D481739239C00289F6ED91DB77A2A7CACB7B (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void IDictionaryStringIntProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m15D88C9EF0895DD5EA44C43843DC28565B98D1D5 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m15D88C9EF0895DD5EA44C43843DC28565B98D1D5_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator IDictionaryStringIntProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m6FE83E4B6DDC53F1F0B7A0D286449DF8D789C04A (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CintU3EU3E_GetEnumerator_m2B2FF2799A1F0CEBE0B39FE619A802DB8D308132(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.Int32>> IDictionaryStringIntProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<string,int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CintU3EU3E_GetEnumerator_m2B2FF2799A1F0CEBE0B39FE619A802DB8D308132 (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F* L_2 = (U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF1FF49688C3A86A178FFA58E3872C5E45BE08E6F_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m226C930069B8997985FD438E0068DF13CDEA88BB(L_2, NULL);
		return L_2;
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
// System.Void IDictionaryStringStringProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IDictionaryStringStringProvider__ctor_m6A59FD3C8B440078508F2701175923EFA01411AA (IDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m621E98AB741B42854067F550AE250E57F7F95392_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m621E98AB741B42854067F550AE250E57F7F95392(__this, TestProvider_1__ctor_m621E98AB741B42854067F550AE250E57F7F95392_RuntimeMethod_var);
		return;
	}
}
// System.Boolean IDictionaryStringStringProvider::Compare(System.Collections.Generic.IDictionary`2<System.String,System.String>,System.Collections.Generic.IDictionary`2<System.String,System.String>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IDictionaryStringStringProvider_Compare_mD25317004C57689F4CD16341030AF8C0889DF656 (IDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = ___before0;
		RuntimeObject* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD(L_0, L_1, Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB(L_2, Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		RuntimeObject* L_4 = ___after1;
		RuntimeObject* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD(L_4, L_5, Enumerable_Except_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m098FC6CEE66467373A11C8CCF51514B4831192FD_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB(L_6, Enumerable_Count_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m3B24496B0D1EC19AA2B770FA28083DC3C4D562AB_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.IDictionary`2<System.String,System.String>> IDictionaryStringStringProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* IDictionaryStringStringProvider_GetValues_m8D20E40BDDB7E07B1B3EF0A2878B21DF4968BB2F (IDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* L_0 = (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mE5010D4605C637BAA1B9592C6586B2357875E83E(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void IDictionaryStringStringProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mE5010D4605C637BAA1B9592C6586B2357875E83E (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean IDictionaryStringStringProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mB777EEDEB2BAF29DAEBD9E3E39832C7DE2D3AE69 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Add_mC78C20D5901C87AAC38F37C906FAB6946BDE5F13_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m768E076F1E804CE4959F4E71D3E6A9ADE2F55052_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0021;
			}
			case 1:
			{
				goto IL_004f;
			}
		}
	}
	{
		goto IL_0056;
	}

IL_0021:
	{
		Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* L_2 = (Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83*)il2cpp_codegen_object_new(Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Dictionary_2__ctor_m768E076F1E804CE4959F4E71D3E6A9ADE2F55052(L_2, Dictionary_2__ctor_m768E076F1E804CE4959F4E71D3E6A9ADE2F55052_RuntimeMethod_var);
		V_1 = L_2;
		Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* L_3 = V_1;
		String_t* L_4 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		NullCheck(L_3);
		Dictionary_2_Add_mC78C20D5901C87AAC38F37C906FAB6946BDE5F13(L_3, L_4, (String_t*)NULL, Dictionary_2_Add_mC78C20D5901C87AAC38F37C906FAB6946BDE5F13_RuntimeMethod_var);
		Dictionary_2_t46B2DB028096FA2B828359E52F37F3105A83AD83* L_5 = V_1;
		__this->___U24current_0 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_5);
		bool L_6 = __this->___U24disposing_1;
		if (L_6)
		{
			goto IL_004a;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_004a:
	{
		goto IL_0058;
	}

IL_004f:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0056:
	{
		return (bool)0;
	}

IL_0058:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.IDictionary`2<System.String,System.String> IDictionaryStringStringProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.IDictionary<string,string>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_IDictionaryU3CstringU2CstringU3EU3E_get_Current_m26E0D573A8763503AE7942F6D18560F74E710C19 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object IDictionaryStringStringProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mA708A8B5C975BEC0D0356B49703C30D148737BA0 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void IDictionaryStringStringProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m50127E6FFE601640549D95DA66EDD4D327D0188B (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void IDictionaryStringStringProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m9B613B81E8E30C6FE2055E318F2B3E9888E54F36 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m9B613B81E8E30C6FE2055E318F2B3E9888E54F36_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator IDictionaryStringStringProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mD9506BDBC454370681CFF7C01BE5CCE07C39FCCF (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CstringU3EU3E_GetEnumerator_mB7124D0FEB1AEFDF18E84B8AE4C0BD60F03B08E0(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.IDictionary`2<System.String,System.String>> IDictionaryStringStringProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.IDictionary<string,string>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_IDictionaryU3CstringU2CstringU3EU3E_GetEnumerator_mB7124D0FEB1AEFDF18E84B8AE4C0BD60F03B08E0 (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE* L_2 = (U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t5595392A513B4A0E824DE051174D68643D4FD4FE_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mE5010D4605C637BAA1B9592C6586B2357875E83E(L_2, NULL);
		return L_2;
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
// System.Void SortedDictionaryProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SortedDictionaryProvider__ctor_m9AC3E16B02492E4510AFA041BB892C564A7099D0 (SortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mBF0A423DF8D2CC4A11ABFA764E49E3D66BC4D616_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mBF0A423DF8D2CC4A11ABFA764E49E3D66BC4D616(__this, TestProvider_1__ctor_mBF0A423DF8D2CC4A11ABFA764E49E3D66BC4D616_RuntimeMethod_var);
		return;
	}
}
// System.Boolean SortedDictionaryProvider::Compare(System.Collections.IDictionary,System.Collections.IDictionary)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SortedDictionaryProvider_Compare_mA74603A4850B53A7E2190B461515C8E1FFE18881 (SortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m603008A5F8263AD249472560EAF5737D844AAE40_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_TisFlagsEnum_t0371FA680E33638147444B498A8C488CF6A23363_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m95D65D4D07D1D32C5167A59CC956B18FF380824E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_TisEnum_tE2BB310A0A84FCE6327DE4CA6CD02B4E2F359852_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m564E1144B0C6E0C68EE500955F20ABDF020490C9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m52D3A03454E39D03C6DA3D7C0F736FEF10C7B48C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisString_t_mEDE23B95A734E1FD2F71244C6B2FB04CA5DA4E04_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionaryProvider_CompareDicts_TisSortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_TisString_t_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4848A6AB71246F80488C08139556044EDAA6FCA0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		RuntimeObject* L_0 = ___before0;
		if (!((SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1*)IsInstClass((RuntimeObject*)L_0, SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_il2cpp_TypeInfo_var)))
		{
			goto IL_0019;
		}
	}
	{
		RuntimeObject* L_1 = ___before0;
		RuntimeObject* L_2 = ___after1;
		bool L_3;
		L_3 = SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m52D3A03454E39D03C6DA3D7C0F736FEF10C7B48C(L_1, L_2, SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m52D3A03454E39D03C6DA3D7C0F736FEF10C7B48C_RuntimeMethod_var);
		V_0 = L_3;
		goto IL_009c;
	}

IL_0019:
	{
		RuntimeObject* L_4 = ___before0;
		if (!((SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B*)IsInstClass((RuntimeObject*)L_4, SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_il2cpp_TypeInfo_var)))
		{
			goto IL_0031;
		}
	}
	{
		RuntimeObject* L_5 = ___before0;
		RuntimeObject* L_6 = ___after1;
		bool L_7;
		L_7 = SortedDictionaryProvider_CompareDicts_TisSortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisString_t_mEDE23B95A734E1FD2F71244C6B2FB04CA5DA4E04(L_5, L_6, SortedDictionaryProvider_CompareDicts_TisSortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisString_t_mEDE23B95A734E1FD2F71244C6B2FB04CA5DA4E04_RuntimeMethod_var);
		V_0 = L_7;
		goto IL_009c;
	}

IL_0031:
	{
		RuntimeObject* L_8 = ___before0;
		if (!((SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1*)IsInstClass((RuntimeObject*)L_8, SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_il2cpp_TypeInfo_var)))
		{
			goto IL_0049;
		}
	}
	{
		RuntimeObject* L_9 = ___before0;
		RuntimeObject* L_10 = ___after1;
		bool L_11;
		L_11 = SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m603008A5F8263AD249472560EAF5737D844AAE40(L_9, L_10, SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m603008A5F8263AD249472560EAF5737D844AAE40_RuntimeMethod_var);
		V_0 = L_11;
		goto IL_009c;
	}

IL_0049:
	{
		RuntimeObject* L_12 = ___before0;
		if (!((SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4*)IsInstClass((RuntimeObject*)L_12, SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_il2cpp_TypeInfo_var)))
		{
			goto IL_0061;
		}
	}
	{
		RuntimeObject* L_13 = ___before0;
		RuntimeObject* L_14 = ___after1;
		bool L_15;
		L_15 = SortedDictionaryProvider_CompareDicts_TisSortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_TisString_t_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4848A6AB71246F80488C08139556044EDAA6FCA0(L_13, L_14, SortedDictionaryProvider_CompareDicts_TisSortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_TisString_t_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4848A6AB71246F80488C08139556044EDAA6FCA0_RuntimeMethod_var);
		V_0 = L_15;
		goto IL_009c;
	}

IL_0061:
	{
		RuntimeObject* L_16 = ___before0;
		if (!((SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*)IsInstClass((RuntimeObject*)L_16, SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var)))
		{
			goto IL_0079;
		}
	}
	{
		RuntimeObject* L_17 = ___before0;
		RuntimeObject* L_18 = ___after1;
		bool L_19;
		L_19 = SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_TisEnum_tE2BB310A0A84FCE6327DE4CA6CD02B4E2F359852_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m564E1144B0C6E0C68EE500955F20ABDF020490C9(L_17, L_18, SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_TisEnum_tE2BB310A0A84FCE6327DE4CA6CD02B4E2F359852_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m564E1144B0C6E0C68EE500955F20ABDF020490C9_RuntimeMethod_var);
		V_0 = L_19;
		goto IL_009c;
	}

IL_0079:
	{
		RuntimeObject* L_20 = ___before0;
		if (!((SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*)IsInstClass((RuntimeObject*)L_20, SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var)))
		{
			goto IL_0091;
		}
	}
	{
		RuntimeObject* L_21 = ___before0;
		RuntimeObject* L_22 = ___after1;
		bool L_23;
		L_23 = SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_TisFlagsEnum_t0371FA680E33638147444B498A8C488CF6A23363_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m95D65D4D07D1D32C5167A59CC956B18FF380824E(L_21, L_22, SortedDictionaryProvider_CompareDicts_TisSortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_TisFlagsEnum_t0371FA680E33638147444B498A8C488CF6A23363_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m95D65D4D07D1D32C5167A59CC956B18FF380824E_RuntimeMethod_var);
		V_0 = L_23;
		goto IL_009c;
	}

IL_0091:
	{
		Exception_t* L_24 = (Exception_t*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)));
		NullCheck(L_24);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_24, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral30AFC1042AD92CF627AF7CFCC3295F30E7A9AB8C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_24, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SortedDictionaryProvider_Compare_mA74603A4850B53A7E2190B461515C8E1FFE18881_RuntimeMethod_var)));
	}

IL_009c:
	{
		bool L_25 = V_0;
		return L_25;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.IDictionary> SortedDictionaryProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* SortedDictionaryProvider_GetValues_m68022A6C1E1B3E2F0662623CA627A540622658A7 (SortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* L_0 = (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m55DDDC2B5CC68424E82B0B646EEF8CF62B84BC0E(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void SortedDictionaryProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m55DDDC2B5CC68424E82B0B646EEF8CF62B84BC0E (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean SortedDictionaryProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m3A6729E96834F788E3C51F3283F7BFF7D3F13960 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2__ctor_m6064A08EE6E6E3FD5E26AE5B1E44E5F963F8A591_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2__ctor_mE1B5B7E2A84B1C66BA9B991B4B47D03A95F7A34B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral338B0F004B0215C76E248CD19D9093E8B98DF996);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralED7D39EDF70E08FE57B2522D102BF72B9E5D5331);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* V_1 = NULL;
	SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* V_2 = NULL;
	SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* V_3 = NULL;
	SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* V_4 = NULL;
	SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* V_5 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0045;
			}
			case 1:
			{
				goto IL_0065;
			}
			case 2:
			{
				goto IL_009a;
			}
			case 3:
			{
				goto IL_00d3;
			}
			case 4:
			{
				goto IL_0124;
			}
			case 5:
			{
				goto IL_0143;
			}
			case 6:
			{
				goto IL_016f;
			}
			case 7:
			{
				goto IL_01ad;
			}
			case 8:
			{
				goto IL_01cc;
			}
			case 9:
			{
				goto IL_01f9;
			}
			case 10:
			{
				goto IL_0239;
			}
		}
	}
	{
		goto IL_0245;
	}

IL_0045:
	{
		SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1* L_2 = (SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1*)il2cpp_codegen_object_new(SortedDictionary_2_tF7BDC668456B7092D9749471E61EC70F6DDDF7B1_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262(L_2, SortedDictionary_2__ctor_m3CD1499F0892E51FBA411133E54A0493F8A71262_RuntimeMethod_var);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0060;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0060:
	{
		goto IL_0247;
	}

IL_0065:
	{
		SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* L_4 = (SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B*)il2cpp_codegen_object_new(SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		SortedList_2__ctor_m6064A08EE6E6E3FD5E26AE5B1E44E5F963F8A591(L_4, SortedList_2__ctor_m6064A08EE6E6E3FD5E26AE5B1E44E5F963F8A591_RuntimeMethod_var);
		V_1 = L_4;
		SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* L_5 = V_1;
		String_t* L_6 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		NullCheck(L_5);
		SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54(L_5, 0, L_6, SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54_RuntimeMethod_var);
		SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* L_7 = V_1;
		NullCheck(L_7);
		SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54(L_7, 1, (String_t*)NULL, SortedList_2_Add_m897EDC2364DDD4FEE282A7F1FE5A701AA5A41D54_RuntimeMethod_var);
		SortedList_2_t04C82F5C32B9BF01784646A86D3645CE27ADBF7B* L_8 = V_1;
		__this->___U24current_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_8);
		bool L_9 = __this->___U24disposing_1;
		if (L_9)
		{
			goto IL_0095;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0095:
	{
		goto IL_0247;
	}

IL_009a:
	{
		SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* L_10 = (SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1*)il2cpp_codegen_object_new(SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925(L_10, SortedDictionary_2__ctor_m3BDF0C31357145749076CC10EB3D04D20C2BD925_RuntimeMethod_var);
		V_2 = L_10;
		SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* L_11 = V_2;
		NullCheck(L_11);
		SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181(L_11, 0, 0, SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_RuntimeMethod_var);
		SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* L_12 = V_2;
		NullCheck(L_12);
		SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181(L_12, 1, 1, SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_RuntimeMethod_var);
		SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* L_13 = V_2;
		NullCheck(L_13);
		SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181(L_13, (-1), (-1), SortedDictionary_2_Add_m2EF6FFB0DF8406D63D99301546C9206124147181_RuntimeMethod_var);
		SortedDictionary_2_t1963AA2F68EAD96B236F4D254DF46C2F18568EE1* L_14 = V_2;
		__this->___U24current_0 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_14);
		bool L_15 = __this->___U24disposing_1;
		if (L_15)
		{
			goto IL_00ce;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00ce:
	{
		goto IL_0247;
	}

IL_00d3:
	{
		SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* L_16 = (SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4*)il2cpp_codegen_object_new(SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		SortedList_2__ctor_mE1B5B7E2A84B1C66BA9B991B4B47D03A95F7A34B(L_16, SortedList_2__ctor_mE1B5B7E2A84B1C66BA9B991B4B47D03A95F7A34B_RuntimeMethod_var);
		V_3 = L_16;
		SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* L_17 = V_3;
		NullCheck(L_17);
		SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6(L_17, _stringLiteral338B0F004B0215C76E248CD19D9093E8B98DF996, (1.0f), SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6_RuntimeMethod_var);
		SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* L_18 = V_3;
		NullCheck(L_18);
		SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6(L_18, _stringLiteralED7D39EDF70E08FE57B2522D102BF72B9E5D5331, (2.0f), SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6_RuntimeMethod_var);
		SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* L_19 = V_3;
		String_t* L_20 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		NullCheck(L_19);
		SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6(L_19, L_20, (3.0f), SortedList_2_Add_m4FCB276F4C64C81629D9A50B21CE277AA336ADC6_RuntimeMethod_var);
		SortedList_2_t1DE98AABBD21898435E7BBEA877161DFAAED44C4* L_21 = V_3;
		__this->___U24current_0 = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_21);
		bool L_22 = __this->___U24disposing_1;
		if (L_22)
		{
			goto IL_011f;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_011f:
	{
		goto IL_0247;
	}

IL_0124:
	{
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_23 = (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*)il2cpp_codegen_object_new(SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var);
		NullCheck(L_23);
		SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E(L_23, SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E_RuntimeMethod_var);
		__this->___U24current_0 = L_23;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_23);
		bool L_24 = __this->___U24disposing_1;
		if (L_24)
		{
			goto IL_013e;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_013e:
	{
		goto IL_0247;
	}

IL_0143:
	{
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_25 = (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*)il2cpp_codegen_object_new(SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var);
		NullCheck(L_25);
		SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E(L_25, SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E_RuntimeMethod_var);
		V_4 = L_25;
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_26 = V_4;
		NullCheck(L_26);
		SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9(L_26, 0, 3, SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var);
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_27 = V_4;
		__this->___U24current_0 = L_27;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_27);
		bool L_28 = __this->___U24disposing_1;
		if (L_28)
		{
			goto IL_016a;
		}
	}
	{
		__this->___U24PC_2 = 6;
	}

IL_016a:
	{
		goto IL_0247;
	}

IL_016f:
	{
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_29 = (SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745*)il2cpp_codegen_object_new(SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745_il2cpp_TypeInfo_var);
		NullCheck(L_29);
		SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E(L_29, SortedDictionary_2__ctor_m1F6E9BD67DF3B2D7345C7AF5013C24E62290623E_RuntimeMethod_var);
		V_4 = L_29;
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_30 = V_4;
		NullCheck(L_30);
		SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9(L_30, 0, 1, SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var);
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_31 = V_4;
		NullCheck(L_31);
		SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9(L_31, 1, 2, SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var);
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_32 = V_4;
		NullCheck(L_32);
		SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9(L_32, 2, 3, SortedDictionary_2_Add_m2655C722F99C13CBDFFBA7236C000C3D81EB5CC9_RuntimeMethod_var);
		SortedDictionary_2_t2AA909C0E7960CC7A5647000947A05E65FF10745* L_33 = V_4;
		__this->___U24current_0 = L_33;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_33);
		bool L_34 = __this->___U24disposing_1;
		if (L_34)
		{
			goto IL_01a8;
		}
	}
	{
		__this->___U24PC_2 = 7;
	}

IL_01a8:
	{
		goto IL_0247;
	}

IL_01ad:
	{
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_35 = (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*)il2cpp_codegen_object_new(SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var);
		NullCheck(L_35);
		SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726(L_35, SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726_RuntimeMethod_var);
		__this->___U24current_0 = L_35;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_35);
		bool L_36 = __this->___U24disposing_1;
		if (L_36)
		{
			goto IL_01c7;
		}
	}
	{
		__this->___U24PC_2 = 8;
	}

IL_01c7:
	{
		goto IL_0247;
	}

IL_01cc:
	{
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_37 = (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*)il2cpp_codegen_object_new(SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var);
		NullCheck(L_37);
		SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726(L_37, SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726_RuntimeMethod_var);
		V_5 = L_37;
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_38 = V_5;
		NullCheck(L_38);
		SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544(L_38, 1, 3, SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var);
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_39 = V_5;
		__this->___U24current_0 = L_39;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_39);
		bool L_40 = __this->___U24disposing_1;
		if (L_40)
		{
			goto IL_01f4;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)9);
	}

IL_01f4:
	{
		goto IL_0247;
	}

IL_01f9:
	{
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_41 = (SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441*)il2cpp_codegen_object_new(SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441_il2cpp_TypeInfo_var);
		NullCheck(L_41);
		SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726(L_41, SortedDictionary_2__ctor_mCC8209C42858AC5A97E8C3A7DA3014F92CE6E726_RuntimeMethod_var);
		V_5 = L_41;
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_42 = V_5;
		NullCheck(L_42);
		SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544(L_42, 3, 1, SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var);
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_43 = V_5;
		NullCheck(L_43);
		SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544(L_43, 4, 2, SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var);
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_44 = V_5;
		NullCheck(L_44);
		SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544(L_44, ((int32_t)56), 3, SortedDictionary_2_Add_m48A148BFD0988B7DC5A3AFE930884070F46DE544_RuntimeMethod_var);
		SortedDictionary_2_t199DAA63AA558BB2F0F00BDF7F0E86517260E441* L_45 = V_5;
		__this->___U24current_0 = L_45;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_45);
		bool L_46 = __this->___U24disposing_1;
		if (L_46)
		{
			goto IL_0234;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)10);
	}

IL_0234:
	{
		goto IL_0247;
	}

IL_0239:
	{
		goto IL_0245;
	}
	// Dead block : IL_023e: ldarg.0

IL_0245:
	{
		return (bool)0;
	}

IL_0247:
	{
		return (bool)1;
	}
}
// System.Collections.IDictionary SortedDictionaryProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.IDictionary>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_IDictionaryU3E_get_Current_mCC990CEEB7D8F02FF60D3039555EA0C89D50F209 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object SortedDictionaryProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m6CAB96CB9BB24E0580D983AB558E530BFF864964 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void SortedDictionaryProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mB6579B255F2E6314F57B2D689E201BBE4266823C (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void SortedDictionaryProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m690F01093572C4F90A4CBF7085A6080EECC224F9 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m690F01093572C4F90A4CBF7085A6080EECC224F9_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator SortedDictionaryProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m91DFE5C1F73D4C60A68A1D286D4D0A1B4317AA8D (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_IDictionaryU3E_GetEnumerator_mD5D12400E3926033E6E5D58914AA7F62441A7834(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.IDictionary> SortedDictionaryProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.IDictionary>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_IDictionaryU3E_GetEnumerator_mD5D12400E3926033E6E5D58914AA7F62441A7834 (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929* L_2 = (U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t241E29E93307EF6559AA9DEE8DB385C55C9E8929_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m55DDDC2B5CC68424E82B0B646EEF8CF62B84BC0E(L_2, NULL);
		return L_2;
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
// System.Void KeyValuePairProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeyValuePairProvider__ctor_mE4BA35C06ECF6B39DE73981562AE378DE819F4AB (KeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153(__this, TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		return;
	}
}
// System.Boolean KeyValuePairProvider::Compare(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyValuePairProvider_Compare_m9542197BADAEBA06E0C76D5B88EE0BEE38B00249 (KeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* V_0 = NULL;
	List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* V_1 = NULL;
	bool V_2 = false;
	int32_t G_B4_0 = 0;
	{
		RuntimeObject* L_0 = ___before0;
		if (!((List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*)IsInstClass((RuntimeObject*)L_0, List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var)))
		{
			goto IL_0044;
		}
	}
	{
		RuntimeObject* L_1 = ___before0;
		V_0 = ((List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*)CastclassClass((RuntimeObject*)L_1, List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var));
		RuntimeObject* L_2 = ___after1;
		V_1 = ((List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*)CastclassClass((RuntimeObject*)L_2, List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var));
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_3 = V_0;
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_4 = V_1;
		RuntimeObject* L_5;
		L_5 = Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14(L_3, L_4, Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		int32_t L_6;
		L_6 = Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419(L_5, Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		if (L_6)
		{
			goto IL_003d;
		}
	}
	{
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_7 = V_1;
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_8 = V_0;
		RuntimeObject* L_9;
		L_9 = Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14(L_7, L_8, Enumerable_Except_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_mC19EF2E5CE58EFBE2F5BD74CDE4046DE71F44A14_RuntimeMethod_var);
		int32_t L_10;
		L_10 = Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419(L_9, Enumerable_Count_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_m4037C1413171FD8673D42AB36F2007DCD90A2419_RuntimeMethod_var);
		G_B4_0 = ((((int32_t)L_10) == ((int32_t)0))? 1 : 0);
		goto IL_003e;
	}

IL_003d:
	{
		G_B4_0 = 0;
	}

IL_003e:
	{
		V_2 = (bool)G_B4_0;
		goto IL_0056;
	}

IL_0044:
	{
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_11;
		L_11 = EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_inline(EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_RuntimeMethod_var);
		RuntimeObject* L_12 = ___before0;
		RuntimeObject* L_13 = ___after1;
		NullCheck(L_11);
		bool L_14;
		L_14 = VirtualFuncInvoker2< bool, RuntimeObject*, RuntimeObject* >::Invoke(8 /* System.Boolean System.Collections.Generic.EqualityComparer`1<System.Object>::Equals(T,T) */, L_11, L_12, L_13);
		V_2 = L_14;
		goto IL_0056;
	}

IL_0056:
	{
		bool L_15 = V_2;
		return L_15;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Object> KeyValuePairProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* KeyValuePairProvider_GetValues_m662E0F18965D610EF8E367E68589367D80A4F1D9 (KeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* L_0 = (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m1AD039EB297C71A8612605329E8E5FA5243779C4(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void KeyValuePairProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m1AD039EB297C71A8612605329E8E5FA5243779C4 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean KeyValuePairProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m82A32C7E0F083504E6586259F9A0B23783CF6889 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m56D8274A79FDBB02A9619980F10BDF6F133E9EC6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePairProvider_Make_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mA521E039115810814BA8A3B53032D97903FBA09A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral21ED4C7AF50D987589A9029FC0422151BE3A0FC2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE91FE173F59B063D620A934CE1A010F2B114C1F3);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralED7D39EDF70E08FE57B2522D102BF72B9E5D5331);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0035;
			}
			case 1:
			{
				goto IL_005c;
			}
			case 2:
			{
				goto IL_0086;
			}
			case 3:
			{
				goto IL_00b4;
			}
			case 4:
			{
				goto IL_00ee;
			}
			case 5:
			{
				goto IL_0136;
			}
			case 6:
			{
				goto IL_0160;
			}
		}
	}
	{
		goto IL_0167;
	}

IL_0035:
	{
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_2;
		L_2 = KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962(1, 2, KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_3 = L_2;
		RuntimeObject* L_4 = Box(KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_il2cpp_TypeInfo_var, &L_3);
		__this->___U24current_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_4);
		bool L_5 = __this->___U24disposing_1;
		if (L_5)
		{
			goto IL_0057;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0057:
	{
		goto IL_0169;
	}

IL_005c:
	{
		KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078 L_6;
		L_6 = KeyValuePairProvider_Make_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mA521E039115810814BA8A3B53032D97903FBA09A(_stringLiteralED7D39EDF70E08FE57B2522D102BF72B9E5D5331, 2, KeyValuePairProvider_Make_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mA521E039115810814BA8A3B53032D97903FBA09A_RuntimeMethod_var);
		KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078 L_7 = L_6;
		RuntimeObject* L_8 = Box(KeyValuePair_2_t203D89707A14A98B3FB295DFFAC0F4D3CF2B1078_il2cpp_TypeInfo_var, &L_7);
		__this->___U24current_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_8);
		bool L_9 = __this->___U24disposing_1;
		if (L_9)
		{
			goto IL_0081;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0081:
	{
		goto IL_0169;
	}

IL_0086:
	{
		KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A L_10;
		L_10 = KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024(_stringLiteralE91FE173F59B063D620A934CE1A010F2B114C1F3, _stringLiteral21ED4C7AF50D987589A9029FC0422151BE3A0FC2, KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024_RuntimeMethod_var);
		KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A L_11 = L_10;
		RuntimeObject* L_12 = Box(KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_il2cpp_TypeInfo_var, &L_11);
		__this->___U24current_0 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_12);
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_00af;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00af:
	{
		goto IL_0169;
	}

IL_00b4:
	{
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_14;
		L_14 = KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962(1, 2, KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A L_15;
		L_15 = KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024(_stringLiteralE91FE173F59B063D620A934CE1A010F2B114C1F3, _stringLiteral21ED4C7AF50D987589A9029FC0422151BE3A0FC2, KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024_RuntimeMethod_var);
		KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431 L_16;
		L_16 = KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m56D8274A79FDBB02A9619980F10BDF6F133E9EC6(L_14, L_15, KeyValuePairProvider_Make_TisKeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189_TisKeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_m56D8274A79FDBB02A9619980F10BDF6F133E9EC6_RuntimeMethod_var);
		KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431 L_17 = L_16;
		RuntimeObject* L_18 = Box(KeyValuePair_2_t768CC43B560223DD4DB4CA8682C9C8D2FF695431_il2cpp_TypeInfo_var, &L_17);
		__this->___U24current_0 = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_18);
		bool L_19 = __this->___U24disposing_1;
		if (L_19)
		{
			goto IL_00e9;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_00e9:
	{
		goto IL_0169;
	}

IL_00ee:
	{
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_20 = (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*)il2cpp_codegen_object_new(List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008_il2cpp_TypeInfo_var);
		NullCheck(L_20);
		List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4(L_20, List_1__ctor_mC16E81892AAE64A2879ABE050A88DE88DA25D3E4_RuntimeMethod_var);
		V_1 = L_20;
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_21 = V_1;
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_22;
		L_22 = KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962(1, 2, KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		NullCheck(L_21);
		List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_inline(L_21, L_22, List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_RuntimeMethod_var);
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_23 = V_1;
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_24;
		L_24 = KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962(2, 3, KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		NullCheck(L_23);
		List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_inline(L_23, L_24, List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_RuntimeMethod_var);
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_25 = V_1;
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_26;
		L_26 = KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962(4, 5, KeyValuePairProvider_Make_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m01BFBF578FDDC02D7BFBE8F45DEC3C0062147962_RuntimeMethod_var);
		NullCheck(L_25);
		List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_inline(L_25, L_26, List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_RuntimeMethod_var);
		List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* L_27 = V_1;
		__this->___U24current_0 = L_27;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_27);
		bool L_28 = __this->___U24disposing_1;
		if (L_28)
		{
			goto IL_0131;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_0131:
	{
		goto IL_0169;
	}

IL_0136:
	{
		String_t* L_29 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A L_30;
		L_30 = KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024((String_t*)NULL, L_29, KeyValuePairProvider_Make_TisString_t_TisString_t_m0A0DB9EF7451C2B86EDBEF20FFA4855155D8E024_RuntimeMethod_var);
		KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A L_31 = L_30;
		RuntimeObject* L_32 = Box(KeyValuePair_2_t47AB280304B50F542FD7E14F25DB2C374AEDD80A_il2cpp_TypeInfo_var, &L_31);
		__this->___U24current_0 = L_32;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_32);
		bool L_33 = __this->___U24disposing_1;
		if (L_33)
		{
			goto IL_015b;
		}
	}
	{
		__this->___U24PC_2 = 6;
	}

IL_015b:
	{
		goto IL_0169;
	}

IL_0160:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0167:
	{
		return (bool)0;
	}

IL_0169:
	{
		return (bool)1;
	}
}
// System.Object KeyValuePairProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CobjectU3E_get_Current_m05B94D9060E250A97B607A5024CE11BECB72417A (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object KeyValuePairProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mF764B74F1C1E71B4399E0917CE0472B70F63FBE0 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void KeyValuePairProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m0F9EB0DCD928E07B5DA9853C967C045709CD37FC (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void KeyValuePairProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mAFEC05B73F80B001F012793D26470433AE6B1EA0 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mAFEC05B73F80B001F012793D26470433AE6B1EA0_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator KeyValuePairProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mBE60FBD6DAD658653BA9949E61D443E9506AE808 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6F7376CCDE643AD0B0CB2331D2154C59FFD99287(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Object> KeyValuePairProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6F7376CCDE643AD0B0CB2331D2154C59FFD99287 (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069* L_2 = (U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF52DCBF15B1E4FEF37A87F70B5F7B5FF9A0DE069_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m1AD039EB297C71A8612605329E8E5FA5243779C4(L_2, NULL);
		return L_2;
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
// System.Void TestCollection::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43 (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyedCollection_2__ctor_mB3303A5DF844768F72A9008B04C0656CA9636036_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		KeyedCollection_2__ctor_mB3303A5DF844768F72A9008B04C0656CA9636036(__this, KeyedCollection_2__ctor_mB3303A5DF844768F72A9008B04C0656CA9636036_RuntimeMethod_var);
		return;
	}
}
// TestEnum TestCollection::GetKeyForItem(TestClass)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TestCollection_GetKeyForItem_m3430C1C02F378909E505166A4D1501167F9DB853 (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* __this, TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* ___item0, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B3_0 = 0;
	{
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_0 = ___item0;
		if (L_0)
		{
			goto IL_000d;
		}
	}
	{
		G_B3_0 = 0;
		goto IL_0013;
	}

IL_000d:
	{
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_1 = ___item0;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = TestClass_get_TestEnum_mA6945CBDB022659A50E906E6D40E4C994C2A4B46(L_1, NULL);
		G_B3_0 = ((int32_t)(L_2));
	}

IL_0013:
	{
		V_0 = G_B3_0;
		goto IL_0019;
	}

IL_0019:
	{
		int32_t L_3 = V_0;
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
// System.Void TestClass::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// TestEnum TestClass::get_TestEnum()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TestClass_get_TestEnum_mA6945CBDB022659A50E906E6D40E4C994C2A4B46 (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CTestEnumU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void TestClass::set_TestEnum(TestEnum)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2 (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CTestEnumU3Ek__BackingField_0 = L_0;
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
// System.Void KeyedCollectionProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeyedCollectionProvider__ctor_m7525E8ED9F0B96D4912BA6D3F5397C4A8940A50D (KeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mD116E5C822366BC4DE3FFE75538FE287C146AA45_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mD116E5C822366BC4DE3FFE75538FE287C146AA45(__this, TestProvider_1__ctor_mD116E5C822366BC4DE3FFE75538FE287C146AA45_RuntimeMethod_var);
		return;
	}
}
// System.Boolean KeyedCollectionProvider::Compare(TestCollection,TestCollection)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyedCollectionProvider_Compare_m0E3F4284DE2C00523CA9A1F6EB54D967BA0996CB (KeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609* __this, TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* ___before0, TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_0 = ___before0;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F(L_0, Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_2 = ___after1;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F(L_2, Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F_RuntimeMethod_var);
		if ((((int32_t)L_1) == ((int32_t)L_3)))
		{
			goto IL_0019;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_005d;
	}

IL_0019:
	{
		V_1 = 0;
		goto IL_004a;
	}

IL_0020:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_4 = ___before0;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_6;
		L_6 = Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5(L_4, L_5, Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5_RuntimeMethod_var);
		NullCheck(L_6);
		int32_t L_7;
		L_7 = TestClass_get_TestEnum_mA6945CBDB022659A50E906E6D40E4C994C2A4B46(L_6, NULL);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_8 = ___after1;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_10;
		L_10 = Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5(L_8, L_9, Collection_1_get_Item_m506D5656D7B5EDEB00F07324652A93A9726B53B5_RuntimeMethod_var);
		NullCheck(L_10);
		int32_t L_11;
		L_11 = TestClass_get_TestEnum_mA6945CBDB022659A50E906E6D40E4C994C2A4B46(L_10, NULL);
		if ((((int32_t)L_7) == ((int32_t)L_11)))
		{
			goto IL_0045;
		}
	}
	{
		V_0 = (bool)0;
		goto IL_005d;
	}

IL_0045:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_004a:
	{
		int32_t L_13 = V_1;
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_14 = ___before0;
		NullCheck(L_14);
		int32_t L_15;
		L_15 = Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F(L_14, Collection_1_get_Count_m144BE17B019EEF35915BB515402296E051BF834F_RuntimeMethod_var);
		if ((((int32_t)L_13) < ((int32_t)L_15)))
		{
			goto IL_0020;
		}
	}
	{
		V_0 = (bool)1;
		goto IL_005d;
	}

IL_005d:
	{
		bool L_16 = V_0;
		return L_16;
	}
}
// System.Collections.Generic.IEnumerable`1<TestCollection> KeyedCollectionProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* KeyedCollectionProvider_GetValues_m827BD0A195866FEC72AC33F58F493C287CBD5D3A (KeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* L_0 = (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m9239E7E10EFA7D138EBF9D6DFB4073D5F4E81125(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void KeyedCollectionProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m9239E7E10EFA7D138EBF9D6DFB4073D5F4E81125 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean KeyedCollectionProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mEA12A3C43502017F9529B5F9958F018F558FF190 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* V_1 = NULL;
	TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* V_2 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0031;
			}
			case 1:
			{
				goto IL_0051;
			}
			case 2:
			{
				goto IL_0086;
			}
			case 3:
			{
				goto IL_00cf;
			}
			case 4:
			{
				goto IL_012c;
			}
			case 5:
			{
				goto IL_019d;
			}
		}
	}
	{
		goto IL_01a4;
	}

IL_0031:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_2 = (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3*)il2cpp_codegen_object_new(TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43(L_2, NULL);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_004c;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_004c:
	{
		goto IL_01a6;
	}

IL_0051:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_4 = (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3*)il2cpp_codegen_object_new(TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43(L_4, NULL);
		V_1 = L_4;
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_5 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_6 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_6);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_6, NULL);
		V_2 = L_6;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_7 = V_2;
		NullCheck(L_7);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_7, 0, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_8 = V_2;
		NullCheck(L_5);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_5, L_8, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_9 = V_1;
		__this->___U24current_0 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_9);
		bool L_10 = __this->___U24disposing_1;
		if (L_10)
		{
			goto IL_0081;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_0081:
	{
		goto IL_01a6;
	}

IL_0086:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_11 = (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3*)il2cpp_codegen_object_new(TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		NullCheck(L_11);
		TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43(L_11, NULL);
		V_1 = L_11;
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_12 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_13 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_13);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_13, NULL);
		V_2 = L_13;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_14 = V_2;
		NullCheck(L_14);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_14, 0, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_15 = V_2;
		NullCheck(L_12);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_12, L_15, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_16 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_17 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_17);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_17, NULL);
		V_2 = L_17;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_18 = V_2;
		NullCheck(L_18);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_18, 1, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_19 = V_2;
		NullCheck(L_16);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_16, L_19, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_20 = V_1;
		__this->___U24current_0 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_20);
		bool L_21 = __this->___U24disposing_1;
		if (L_21)
		{
			goto IL_00ca;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00ca:
	{
		goto IL_01a6;
	}

IL_00cf:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_22 = (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3*)il2cpp_codegen_object_new(TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		NullCheck(L_22);
		TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43(L_22, NULL);
		V_1 = L_22;
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_23 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_24 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_24);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_24, NULL);
		V_2 = L_24;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_25 = V_2;
		NullCheck(L_25);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_25, 0, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_26 = V_2;
		NullCheck(L_23);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_23, L_26, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_27 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_28 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_28);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_28, NULL);
		V_2 = L_28;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_29 = V_2;
		NullCheck(L_29);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_29, 1, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_30 = V_2;
		NullCheck(L_27);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_27, L_30, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_31 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_32 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_32);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_32, NULL);
		V_2 = L_32;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_33 = V_2;
		NullCheck(L_33);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_33, 2, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_34 = V_2;
		NullCheck(L_31);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_31, L_34, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_35 = V_1;
		__this->___U24current_0 = L_35;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_35);
		bool L_36 = __this->___U24disposing_1;
		if (L_36)
		{
			goto IL_0127;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_0127:
	{
		goto IL_01a6;
	}

IL_012c:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_37 = (TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3*)il2cpp_codegen_object_new(TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3_il2cpp_TypeInfo_var);
		NullCheck(L_37);
		TestCollection__ctor_m9F939A7AE7917A327C2E28519BC9D1C5182C2B43(L_37, NULL);
		V_1 = L_37;
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_38 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_39 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_39);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_39, NULL);
		V_2 = L_39;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_40 = V_2;
		NullCheck(L_40);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_40, 0, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_41 = V_2;
		NullCheck(L_38);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_38, L_41, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_42 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_43 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_43);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_43, NULL);
		V_2 = L_43;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_44 = V_2;
		NullCheck(L_44);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_44, 1, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_45 = V_2;
		NullCheck(L_42);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_42, L_45, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_46 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_47 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_47);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_47, NULL);
		V_2 = L_47;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_48 = V_2;
		NullCheck(L_48);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_48, 2, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_49 = V_2;
		NullCheck(L_46);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_46, L_49, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_50 = V_1;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_51 = (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689*)il2cpp_codegen_object_new(TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689_il2cpp_TypeInfo_var);
		NullCheck(L_51);
		TestClass__ctor_m42590DC83C39A11803846800280734C64C92805C(L_51, NULL);
		V_2 = L_51;
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_52 = V_2;
		NullCheck(L_52);
		TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline(L_52, 3, NULL);
		TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* L_53 = V_2;
		NullCheck(L_50);
		Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629(L_50, L_53, Collection_1_Add_m860E3728E71269DF86ADAD7659ADC07C37604629_RuntimeMethod_var);
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_54 = V_1;
		__this->___U24current_0 = L_54;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_54);
		bool L_55 = __this->___U24disposing_1;
		if (L_55)
		{
			goto IL_0198;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_0198:
	{
		goto IL_01a6;
	}

IL_019d:
	{
		__this->___U24PC_2 = (-1);
	}

IL_01a4:
	{
		return (bool)0;
	}

IL_01a6:
	{
		return (bool)1;
	}
}
// TestCollection KeyedCollectionProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<TestCollection>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CTestCollectionU3E_get_Current_m19B4A323B9AC0E614040289F01EDEB60122E1F43 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* V_0 = NULL;
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_1 = V_0;
		return L_1;
	}
}
// System.Object KeyedCollectionProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mDF7257C194B050ABA53DDB773AB3DAA65152E807 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		TestCollection_t05836CEEC92B3B8A4B308D65BDA14D19708423D3* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void KeyedCollectionProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mB80B6B59959BCD2EB0BF647E0000DA42EB1E362B (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void KeyedCollectionProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m7EE621522546D2035C53248B057B2FAF72A1D5D4 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m7EE621522546D2035C53248B057B2FAF72A1D5D4_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator KeyedCollectionProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mAE0C1F831C3E1F8016C37F4C79479A76A5055498 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestCollectionU3E_GetEnumerator_mA5F6E7A2398ED77A3FD836621F61BC11D7072CC3(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<TestCollection> KeyedCollectionProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<TestCollection>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CTestCollectionU3E_GetEnumerator_mA5F6E7A2398ED77A3FD836621F61BC11D7072CC3 (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D* L_2 = (U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t1A23FC1ED0E45AA9B28BA85FB6CFF5C5F9F00C8D_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m9239E7E10EFA7D138EBF9D6DFB4073D5F4E81125(L_2, NULL);
		return L_2;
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
// System.Void NumberProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NumberProvider__ctor_mB6C27A60A6F609B16180FF8D641133F3A255824E (NumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153(__this, TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		return;
	}
}
// System.Boolean NumberProvider::Compare(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NumberProvider_Compare_m5557EF406C849CFED4E66F34BCBC9778B3EF43AB (NumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_0;
		L_0 = EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_inline(EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_RuntimeMethod_var);
		RuntimeObject* L_1 = ___before0;
		RuntimeObject* L_2 = ___after1;
		NullCheck(L_0);
		bool L_3;
		L_3 = VirtualFuncInvoker2< bool, RuntimeObject*, RuntimeObject* >::Invoke(8 /* System.Boolean System.Collections.Generic.EqualityComparer`1<System.Object>::Equals(T,T) */, L_0, L_1, L_2);
		V_0 = L_3;
		goto IL_0013;
	}

IL_0013:
	{
		bool L_4 = V_0;
		return L_4;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Object> NumberProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* NumberProvider_GetValues_m2B8F3579D5869AE789554F8BEB9C5AFDAD643798 (NumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* L_0 = (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m2D87308FA9062B64221CF47395A2FA26413DA2C8(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void NumberProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m2D87308FA9062B64221CF47395A2FA26413DA2C8 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean NumberProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m8B11C9F4BCF874C2FAC77A13375CD1BC28AA12D3 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_008d;
			}
			case 1:
			{
				goto IL_00b2;
			}
			case 2:
			{
				goto IL_00d6;
			}
			case 3:
			{
				goto IL_00fa;
			}
			case 4:
			{
				goto IL_0122;
			}
			case 5:
			{
				goto IL_014b;
			}
			case 6:
			{
				goto IL_016b;
			}
			case 7:
			{
				goto IL_018b;
			}
			case 8:
			{
				goto IL_01af;
			}
			case 9:
			{
				goto IL_01d0;
			}
			case 10:
			{
				goto IL_01f2;
			}
			case 11:
			{
				goto IL_0214;
			}
			case 12:
			{
				goto IL_0235;
			}
			case 13:
			{
				goto IL_0256;
			}
			case 14:
			{
				goto IL_027b;
			}
			case 15:
			{
				goto IL_029c;
			}
			case 16:
			{
				goto IL_02c1;
			}
			case 17:
			{
				goto IL_02e6;
			}
			case 18:
			{
				goto IL_0307;
			}
			case 19:
			{
				goto IL_0328;
			}
			case 20:
			{
				goto IL_0349;
			}
			case 21:
			{
				goto IL_036a;
			}
			case 22:
			{
				goto IL_038f;
			}
			case 23:
			{
				goto IL_03b4;
			}
			case 24:
			{
				goto IL_03d6;
			}
			case 25:
			{
				goto IL_03f8;
			}
			case 26:
			{
				goto IL_041a;
			}
			case 27:
			{
				goto IL_0443;
			}
			case 28:
			{
				goto IL_046c;
			}
		}
	}
	{
		goto IL_0473;
	}

IL_008d:
	{
		float L_2 = (-2.5f);
		RuntimeObject* L_3 = Box(Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var, &L_2);
		__this->___U24current_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_3);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_00ad;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_00ad:
	{
		goto IL_0475;
	}

IL_00b2:
	{
		float L_5 = ((std::numeric_limits<float>::max)());
		RuntimeObject* L_6 = Box(Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var, &L_5);
		__this->___U24current_0 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_6);
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_00d1;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_00d1:
	{
		goto IL_0475;
	}

IL_00d6:
	{
		float L_8 = (-(std::numeric_limits<float>::max)());
		RuntimeObject* L_9 = Box(Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var, &L_8);
		__this->___U24current_0 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_9);
		bool L_10 = __this->___U24disposing_1;
		if (L_10)
		{
			goto IL_00f5;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_00f5:
	{
		goto IL_0475;
	}

IL_00fa:
	{
		double L_11 = (-2.5);
		RuntimeObject* L_12 = Box(Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var, &L_11);
		__this->___U24current_0 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_12);
		bool L_13 = __this->___U24disposing_1;
		if (L_13)
		{
			goto IL_011d;
		}
	}
	{
		__this->___U24PC_2 = 4;
	}

IL_011d:
	{
		goto IL_0475;
	}

IL_0122:
	{
		Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F L_14;
		memset((&L_14), 0, sizeof(L_14));
		Decimal__ctor_mC089D0AF6A28E017DE6F2F0966D8EBEBFE2DAAF7((&L_14), 2, 0, 0, (bool)0, (uint8_t)1, /*hidden argument*/NULL);
		Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F L_15 = L_14;
		RuntimeObject* L_16 = Box(Decimal_tDA6C877282B2D789CF97C0949661CC11D643969F_il2cpp_TypeInfo_var, &L_15);
		__this->___U24current_0 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_16);
		bool L_17 = __this->___U24disposing_1;
		if (L_17)
		{
			goto IL_0146;
		}
	}
	{
		__this->___U24PC_2 = 5;
	}

IL_0146:
	{
		goto IL_0475;
	}

IL_014b:
	{
		uint8_t L_18 = ((uint8_t)2);
		RuntimeObject* L_19 = Box(Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var, &L_18);
		__this->___U24current_0 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_19);
		bool L_20 = __this->___U24disposing_1;
		if (L_20)
		{
			goto IL_0166;
		}
	}
	{
		__this->___U24PC_2 = 6;
	}

IL_0166:
	{
		goto IL_0475;
	}

IL_016b:
	{
		uint8_t L_21 = ((uint8_t)0);
		RuntimeObject* L_22 = Box(Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var, &L_21);
		__this->___U24current_0 = L_22;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_22);
		bool L_23 = __this->___U24disposing_1;
		if (L_23)
		{
			goto IL_0186;
		}
	}
	{
		__this->___U24PC_2 = 7;
	}

IL_0186:
	{
		goto IL_0475;
	}

IL_018b:
	{
		uint8_t L_24 = ((uint8_t)((int32_t)255));
		RuntimeObject* L_25 = Box(Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var, &L_24);
		__this->___U24current_0 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_25);
		bool L_26 = __this->___U24disposing_1;
		if (L_26)
		{
			goto IL_01aa;
		}
	}
	{
		__this->___U24PC_2 = 8;
	}

IL_01aa:
	{
		goto IL_0475;
	}

IL_01af:
	{
		int8_t L_27 = ((int8_t)2);
		RuntimeObject* L_28 = Box(SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var, &L_27);
		__this->___U24current_0 = L_28;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_28);
		bool L_29 = __this->___U24disposing_1;
		if (L_29)
		{
			goto IL_01cb;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)9);
	}

IL_01cb:
	{
		goto IL_0475;
	}

IL_01d0:
	{
		int8_t L_30 = ((int8_t)((int32_t)-128));
		RuntimeObject* L_31 = Box(SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var, &L_30);
		__this->___U24current_0 = L_31;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_31);
		bool L_32 = __this->___U24disposing_1;
		if (L_32)
		{
			goto IL_01ed;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)10);
	}

IL_01ed:
	{
		goto IL_0475;
	}

IL_01f2:
	{
		int8_t L_33 = ((int8_t)((int32_t)127));
		RuntimeObject* L_34 = Box(SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var, &L_33);
		__this->___U24current_0 = L_34;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_34);
		bool L_35 = __this->___U24disposing_1;
		if (L_35)
		{
			goto IL_020f;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)11);
	}

IL_020f:
	{
		goto IL_0475;
	}

IL_0214:
	{
		uint16_t L_36 = ((uint16_t)2);
		RuntimeObject* L_37 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_36);
		__this->___U24current_0 = L_37;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_37);
		bool L_38 = __this->___U24disposing_1;
		if (L_38)
		{
			goto IL_0230;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)12);
	}

IL_0230:
	{
		goto IL_0475;
	}

IL_0235:
	{
		uint16_t L_39 = ((uint16_t)0);
		RuntimeObject* L_40 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_39);
		__this->___U24current_0 = L_40;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_40);
		bool L_41 = __this->___U24disposing_1;
		if (L_41)
		{
			goto IL_0251;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)13);
	}

IL_0251:
	{
		goto IL_0475;
	}

IL_0256:
	{
		uint16_t L_42 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_43 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_42);
		__this->___U24current_0 = L_43;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_43);
		bool L_44 = __this->___U24disposing_1;
		if (L_44)
		{
			goto IL_0276;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)14);
	}

IL_0276:
	{
		goto IL_0475;
	}

IL_027b:
	{
		int16_t L_45 = ((int16_t)4);
		RuntimeObject* L_46 = Box(Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var, &L_45);
		__this->___U24current_0 = L_46;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_46);
		bool L_47 = __this->___U24disposing_1;
		if (L_47)
		{
			goto IL_0297;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)15);
	}

IL_0297:
	{
		goto IL_0475;
	}

IL_029c:
	{
		int16_t L_48 = ((int16_t)((int32_t)-32768));
		RuntimeObject* L_49 = Box(Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var, &L_48);
		__this->___U24current_0 = L_49;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_49);
		bool L_50 = __this->___U24disposing_1;
		if (L_50)
		{
			goto IL_02bc;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)16);
	}

IL_02bc:
	{
		goto IL_0475;
	}

IL_02c1:
	{
		int16_t L_51 = ((int16_t)((int32_t)32767));
		RuntimeObject* L_52 = Box(Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var, &L_51);
		__this->___U24current_0 = L_52;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_52);
		bool L_53 = __this->___U24disposing_1;
		if (L_53)
		{
			goto IL_02e1;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)17);
	}

IL_02e1:
	{
		goto IL_0475;
	}

IL_02e6:
	{
		uint32_t L_54 = ((uint32_t)5);
		RuntimeObject* L_55 = Box(UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var, &L_54);
		__this->___U24current_0 = L_55;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_55);
		bool L_56 = __this->___U24disposing_1;
		if (L_56)
		{
			goto IL_0302;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)18);
	}

IL_0302:
	{
		goto IL_0475;
	}

IL_0307:
	{
		uint32_t L_57 = ((uint32_t)0);
		RuntimeObject* L_58 = Box(UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var, &L_57);
		__this->___U24current_0 = L_58;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_58);
		bool L_59 = __this->___U24disposing_1;
		if (L_59)
		{
			goto IL_0323;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)19);
	}

IL_0323:
	{
		goto IL_0475;
	}

IL_0328:
	{
		uint32_t L_60 = ((uint32_t)(-1));
		RuntimeObject* L_61 = Box(UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var, &L_60);
		__this->___U24current_0 = L_61;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_61);
		bool L_62 = __this->___U24disposing_1;
		if (L_62)
		{
			goto IL_0344;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)20);
	}

IL_0344:
	{
		goto IL_0475;
	}

IL_0349:
	{
		int32_t L_63 = 6;
		RuntimeObject* L_64 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_63);
		__this->___U24current_0 = L_64;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_64);
		bool L_65 = __this->___U24disposing_1;
		if (L_65)
		{
			goto IL_0365;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)21);
	}

IL_0365:
	{
		goto IL_0475;
	}

IL_036a:
	{
		int32_t L_66 = ((int32_t)-2147483648LL);
		RuntimeObject* L_67 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_66);
		__this->___U24current_0 = L_67;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_67);
		bool L_68 = __this->___U24disposing_1;
		if (L_68)
		{
			goto IL_038a;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)22);
	}

IL_038a:
	{
		goto IL_0475;
	}

IL_038f:
	{
		int32_t L_69 = ((int32_t)2147483647LL);
		RuntimeObject* L_70 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_69);
		__this->___U24current_0 = L_70;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_70);
		bool L_71 = __this->___U24disposing_1;
		if (L_71)
		{
			goto IL_03af;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)23);
	}

IL_03af:
	{
		goto IL_0475;
	}

IL_03b4:
	{
		uint64_t L_72 = ((uint64_t)((int64_t)7));
		RuntimeObject* L_73 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_72);
		__this->___U24current_0 = L_73;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_73);
		bool L_74 = __this->___U24disposing_1;
		if (L_74)
		{
			goto IL_03d1;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)24);
	}

IL_03d1:
	{
		goto IL_0475;
	}

IL_03d6:
	{
		uint64_t L_75 = ((uint64_t)((int64_t)0));
		RuntimeObject* L_76 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_75);
		__this->___U24current_0 = L_76;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_76);
		bool L_77 = __this->___U24disposing_1;
		if (L_77)
		{
			goto IL_03f3;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)25);
	}

IL_03f3:
	{
		goto IL_0475;
	}

IL_03f8:
	{
		int64_t L_78 = ((int64_t)8);
		RuntimeObject* L_79 = Box(Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var, &L_78);
		__this->___U24current_0 = L_79;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_79);
		bool L_80 = __this->___U24disposing_1;
		if (L_80)
		{
			goto IL_0415;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)26);
	}

IL_0415:
	{
		goto IL_0475;
	}

IL_041a:
	{
		int64_t L_81 = ((int64_t)(std::numeric_limits<int64_t>::min)());
		RuntimeObject* L_82 = Box(Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var, &L_81);
		__this->___U24current_0 = L_82;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_82);
		bool L_83 = __this->___U24disposing_1;
		if (L_83)
		{
			goto IL_043e;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)27);
	}

IL_043e:
	{
		goto IL_0475;
	}

IL_0443:
	{
		int64_t L_84 = ((int64_t)(std::numeric_limits<int64_t>::max)());
		RuntimeObject* L_85 = Box(Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var, &L_84);
		__this->___U24current_0 = L_85;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_85);
		bool L_86 = __this->___U24disposing_1;
		if (L_86)
		{
			goto IL_0467;
		}
	}
	{
		__this->___U24PC_2 = ((int32_t)28);
	}

IL_0467:
	{
		goto IL_0475;
	}

IL_046c:
	{
		__this->___U24PC_2 = (-1);
	}

IL_0473:
	{
		return (bool)0;
	}

IL_0475:
	{
		return (bool)1;
	}
}
// System.Object NumberProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CobjectU3E_get_Current_mA8D7C48DBD1F91B17DAB3BD53B1D0C9F7F42EA21 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object NumberProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mB3CC38B604C1579E28B2DEB9DB3DE3F098137BAE (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void NumberProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m3823DD86160240B73A8BD84913A6D271711B631C (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void NumberProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mC5EB9FAB68A83878C5103AD49D7B72BFBD879BD0 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mC5EB9FAB68A83878C5103AD49D7B72BFBD879BD0_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator NumberProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m20C4F5C4E8E6D9404AC7C5B35FB061A5F33A1BB6 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6140578C180D3B2CB4C3A7DF8338DC4E0F6BB221(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Object> NumberProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_m6140578C180D3B2CB4C3A7DF8338DC4E0F6BB221 (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C* L_2 = (U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t62A70F86DCE0DAB9F72BD767C5F3BFE4EAE3D64C_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m2D87308FA9062B64221CF47395A2FA26413DA2C8(L_2, NULL);
		return L_2;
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
// System.Void OptOut::.ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut__ctor_m131E232A0217807F481C9ED80FEA6E0A1247CC89 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___publicField0, int32_t ___publicAutoProperty1, int32_t ___publicManualProperty2, int32_t ___privateField3, int32_t ___privateAutoProperty4, int32_t ___ignoredField5, int32_t ___ignoredAutoProperty6, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___publicField0;
		__this->___publicField_0 = L_0;
		int32_t L_1 = ___publicAutoProperty1;
		OptOut_set_publicAutoProperty_m71650A2695F0201B80772849C1586E52F225D9BF_inline(__this, L_1, NULL);
		int32_t L_2 = ___publicManualProperty2;
		OptOut_set_publicManualProperty_m74683BE9506C6EED56BD4EEC3BFF6CB121F10721(__this, L_2, NULL);
		int32_t L_3 = ___privateField3;
		__this->___privateField_2 = L_3;
		int32_t L_4 = ___privateAutoProperty4;
		OptOut_set_privateAutoProperty_mE16D4FDA2DC3CA08C28E70E8328265D65D67964F_inline(__this, L_4, NULL);
		int32_t L_5 = ___ignoredField5;
		__this->___ignoredField_4 = L_5;
		int32_t L_6 = ___ignoredAutoProperty6;
		OptOut_set_ignoredAutoProperty_m58486BF3F4A56D66F51B85A2EC71F57C2BA2E7CC_inline(__this, L_6, NULL);
		return;
	}
}
// System.Int32 OptOut::get_publicAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_publicAutoProperty_mE5A956E1F04196CBAB1878DBE62EFFD3B8951F8A (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CpublicAutoPropertyU3Ek__BackingField_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void OptOut::set_publicAutoProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut_set_publicAutoProperty_m71650A2695F0201B80772849C1586E52F225D9BF (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CpublicAutoPropertyU3Ek__BackingField_1 = L_0;
		return;
	}
}
// System.Int32 OptOut::get_publicManualProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_publicManualProperty_mA88FD51AA28B697EE43F0E9211E5DBFAAC696085 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___publicField_0;
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void OptOut::set_publicManualProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut_set_publicManualProperty_m74683BE9506C6EED56BD4EEC3BFF6CB121F10721 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___publicField_0 = L_0;
		return;
	}
}
// System.Int32 OptOut::get_privateAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_privateAutoProperty_m4A8CD45081676FC912C2C6549F43CA4E16582B27 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CprivateAutoPropertyU3Ek__BackingField_3;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void OptOut::set_privateAutoProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut_set_privateAutoProperty_mE16D4FDA2DC3CA08C28E70E8328265D65D67964F (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CprivateAutoPropertyU3Ek__BackingField_3 = L_0;
		return;
	}
}
// System.Int32 OptOut::GetPrivateField()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetPrivateField_m1B788C2C0F9FC1A7345F9F9FAD140042C9AA79B1 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___privateField_2;
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Int32 OptOut::GetPrivateAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetPrivateAutoProperty_m34D1C59107F1B6436551069FB37DA9DEE14CDDBA (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0;
		L_0 = OptOut_get_privateAutoProperty_m4A8CD45081676FC912C2C6549F43CA4E16582B27(__this, NULL);
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Int32 OptOut::get_ignoredAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_get_ignoredAutoProperty_m6C0A1AAAEDA9A7580E7EC96D7213992580C9044A (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CignoredAutoPropertyU3Ek__BackingField_5;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void OptOut::set_ignoredAutoProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOut_set_ignoredAutoProperty_m58486BF3F4A56D66F51B85A2EC71F57C2BA2E7CC (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CignoredAutoPropertyU3Ek__BackingField_5 = L_0;
		return;
	}
}
// System.Int32 OptOut::GetIgnoredField()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetIgnoredField_m5543BED5E47A6646CE821645CBED37FF341D5AA2 (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___ignoredField_4;
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Int32 OptOut::GetIgnoredAutoProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptOut_GetIgnoredAutoProperty_mED09443DB0EECF2952E44ECA3FE202723DB90B2D (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0;
		L_0 = OptOut_get_ignoredAutoProperty_m6C0A1AAAEDA9A7580E7EC96D7213992580C9044A(__this, NULL);
		V_0 = L_0;
		goto IL_000d;
	}

IL_000d:
	{
		int32_t L_1 = V_0;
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
// System.Void OptOutProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptOutProvider__ctor_m1285F428B3F12A8D8673B65AF3FB2F7A090DC7A4 (OptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mB001BA73D2E9F29DA483797D68B6D4B421CC28F6_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mB001BA73D2E9F29DA483797D68B6D4B421CC28F6(__this, TestProvider_1__ctor_mB001BA73D2E9F29DA483797D68B6D4B421CC28F6_RuntimeMethod_var);
		return;
	}
}
// System.Boolean OptOutProvider::Compare(OptOut,OptOut)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool OptOutProvider_Compare_mA96A43BC74BD586885A58471091049B78B496876 (OptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0* __this, OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* ___before0, OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	int32_t G_B8_0 = 0;
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_0 = ___before0;
		NullCheck(L_0);
		int32_t L_1 = L_0->___publicField_0;
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_2 = ___after1;
		NullCheck(L_2);
		int32_t L_3 = L_2->___publicField_0;
		if ((!(((uint32_t)L_1) == ((uint32_t)L_3))))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_4 = ___before0;
		NullCheck(L_4);
		int32_t L_5;
		L_5 = OptOut_get_publicAutoProperty_mE5A956E1F04196CBAB1878DBE62EFFD3B8951F8A(L_4, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_6 = ___after1;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = OptOut_get_publicAutoProperty_mE5A956E1F04196CBAB1878DBE62EFFD3B8951F8A(L_6, NULL);
		if ((!(((uint32_t)L_5) == ((uint32_t)L_7))))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_8 = ___before0;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = OptOut_get_publicManualProperty_mA88FD51AA28B697EE43F0E9211E5DBFAAC696085(L_8, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_10 = ___after1;
		NullCheck(L_10);
		int32_t L_11;
		L_11 = OptOut_get_publicManualProperty_mA88FD51AA28B697EE43F0E9211E5DBFAAC696085(L_10, NULL);
		if ((!(((uint32_t)L_9) == ((uint32_t)L_11))))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_12 = ___before0;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = OptOut_GetPrivateField_m1B788C2C0F9FC1A7345F9F9FAD140042C9AA79B1(L_12, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_14 = ___after1;
		NullCheck(L_14);
		int32_t L_15;
		L_15 = OptOut_GetPrivateField_m1B788C2C0F9FC1A7345F9F9FAD140042C9AA79B1(L_14, NULL);
		if ((!(((uint32_t)L_13) == ((uint32_t)L_15))))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_16 = ___before0;
		NullCheck(L_16);
		int32_t L_17;
		L_17 = OptOut_GetPrivateAutoProperty_m34D1C59107F1B6436551069FB37DA9DEE14CDDBA(L_16, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_18 = ___after1;
		NullCheck(L_18);
		int32_t L_19;
		L_19 = OptOut_GetPrivateAutoProperty_m34D1C59107F1B6436551069FB37DA9DEE14CDDBA(L_18, NULL);
		if ((!(((uint32_t)L_17) == ((uint32_t)L_19))))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_20 = ___before0;
		NullCheck(L_20);
		int32_t L_21;
		L_21 = OptOut_GetIgnoredField_m5543BED5E47A6646CE821645CBED37FF341D5AA2(L_20, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_22 = ___after1;
		NullCheck(L_22);
		int32_t L_23;
		L_23 = OptOut_GetIgnoredField_m5543BED5E47A6646CE821645CBED37FF341D5AA2(L_22, NULL);
		if ((((int32_t)L_21) == ((int32_t)L_23)))
		{
			goto IL_007a;
		}
	}
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_24 = ___before0;
		NullCheck(L_24);
		int32_t L_25;
		L_25 = OptOut_GetIgnoredAutoProperty_mED09443DB0EECF2952E44ECA3FE202723DB90B2D(L_24, NULL);
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_26 = ___after1;
		NullCheck(L_26);
		int32_t L_27;
		L_27 = OptOut_GetIgnoredAutoProperty_mED09443DB0EECF2952E44ECA3FE202723DB90B2D(L_26, NULL);
		G_B8_0 = ((((int32_t)((((int32_t)L_25) == ((int32_t)L_27))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_007b;
	}

IL_007a:
	{
		G_B8_0 = 0;
	}

IL_007b:
	{
		V_0 = (bool)G_B8_0;
		goto IL_0081;
	}

IL_0081:
	{
		bool L_28 = V_0;
		return L_28;
	}
}
// System.Collections.Generic.IEnumerable`1<OptOut> OptOutProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* OptOutProvider_GetValues_mA8BED5A2C0B44C351B50627DB2815BB2C23AE73B (OptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* L_0 = (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mD65DE37290A2795B85AAB18704BE8DC6C53F7B02(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void OptOutProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mD65DE37290A2795B85AAB18704BE8DC6C53F7B02 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean OptOutProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mFE84EA667B1D4E5BE5CD272EE30E99CC26E877CD (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OptOut_t03CD22EF303AD645638F521E46C000BDA8515351_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0021;
			}
			case 1:
			{
				goto IL_0048;
			}
		}
	}
	{
		goto IL_004f;
	}

IL_0021:
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_2 = (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351*)il2cpp_codegen_object_new(OptOut_t03CD22EF303AD645638F521E46C000BDA8515351_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		OptOut__ctor_m131E232A0217807F481C9ED80FEA6E0A1247CC89(L_2, 1, 1, 1, 1, 1, 1, 1, NULL);
		__this->___U24current_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_2);
		bool L_3 = __this->___U24disposing_1;
		if (L_3)
		{
			goto IL_0043;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0043:
	{
		goto IL_0051;
	}

IL_0048:
	{
		__this->___U24PC_2 = (-1);
	}

IL_004f:
	{
		return (bool)0;
	}

IL_0051:
	{
		return (bool)1;
	}
}
// OptOut OptOutProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<OptOut>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3COptOutU3E_get_Current_m1CAC01EE7B2130616BF1C77175AB4F35B8FD1B91 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* V_0 = NULL;
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_1 = V_0;
		return L_1;
	}
}
// System.Object OptOutProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m1A6B94388F605247BB86CA8A6970173B398942A6 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void OptOutProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mE9A19D79C841FAB1A76D3E4F9BFFFC6FFE23680A (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void OptOutProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mFD021BD0E923DC82E4D96EFC2D808BABC175AD0B (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mFD021BD0E923DC82E4D96EFC2D808BABC175AD0B_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator OptOutProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_mDD5225D3B681A8B7D72295845F030CAC7541E8B3 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3COptOutU3E_GetEnumerator_mB0B993C3C70A70D70A52FDBBFCE547655BC72E88(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<OptOut> OptOutProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<OptOut>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3COptOutU3E_GetEnumerator_mB0B993C3C70A70D70A52FDBBFCE547655BC72E88 (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D* L_2 = (U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tC382CD71F51D45C975740D2A121EE79EDEA6FF3D_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mD65DE37290A2795B85AAB18704BE8DC6C53F7B02(L_2, NULL);
		return L_2;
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
// System.Void PrivateHolder::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateHolder__ctor_m7554B0D2D6838ABC5D36A54B63FEF5FED6039CA5 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Void PrivateHolder::Setup()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateHolder_Setup_m170E3B813FCE1E08DB48DD245B557B1BBE046BCC (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) 
{
	{
		__this->___SerializedField_0 = 1;
		PrivateHolder_set_SerializedProperty_mD605F5BD08A5B5C0B444A4C72F6B9C7A03C96F39_inline(__this, 2, NULL);
		return;
	}
}
// System.Int32 PrivateHolder::get_SerializedProperty()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateHolder_get_SerializedProperty_m234D4050066A6821255D3097F31AB082D19B7C89 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CSerializedPropertyU3Ek__BackingField_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// System.Void PrivateHolder::set_SerializedProperty(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateHolder_set_SerializedProperty_mD605F5BD08A5B5C0B444A4C72F6B9C7A03C96F39 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CSerializedPropertyU3Ek__BackingField_1 = L_0;
		return;
	}
}
// System.Boolean PrivateHolder::Equals(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateHolder_Equals_m1B7F77821ED57444FBF69696FBE49894A107ACCD (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, RuntimeObject* ___obj0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* V_0 = NULL;
	bool V_1 = false;
	int32_t G_B5_0 = 0;
	{
		RuntimeObject* L_0 = ___obj0;
		V_0 = ((PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B*)IsInstClass((RuntimeObject*)L_0, PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B_il2cpp_TypeInfo_var));
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_1 = V_0;
		if (L_1)
		{
			goto IL_0015;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_003d;
	}

IL_0015:
	{
		int32_t L_2 = __this->___SerializedField_0;
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_3 = V_0;
		NullCheck(L_3);
		int32_t L_4 = L_3->___SerializedField_0;
		if ((!(((uint32_t)L_2) == ((uint32_t)L_4))))
		{
			goto IL_0036;
		}
	}
	{
		int32_t L_5;
		L_5 = PrivateHolder_get_SerializedProperty_m234D4050066A6821255D3097F31AB082D19B7C89(__this, NULL);
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_6 = V_0;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = PrivateHolder_get_SerializedProperty_m234D4050066A6821255D3097F31AB082D19B7C89(L_6, NULL);
		G_B5_0 = ((((int32_t)L_5) == ((int32_t)L_7))? 1 : 0);
		goto IL_0037;
	}

IL_0036:
	{
		G_B5_0 = 0;
	}

IL_0037:
	{
		V_1 = (bool)G_B5_0;
		goto IL_003d;
	}

IL_003d:
	{
		bool L_8 = V_1;
		return L_8;
	}
}
// System.Int32 PrivateHolder::GetHashCode()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateHolder_GetHashCode_m19A2F40FED2A74CC04EBE1EFD67522509BC23150 (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t* L_0 = (&__this->___SerializedField_0);
		int32_t L_1;
		L_1 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295(L_0, NULL);
		int32_t L_2;
		L_2 = PrivateHolder_get_SerializedProperty_m234D4050066A6821255D3097F31AB082D19B7C89(__this, NULL);
		V_0 = L_2;
		int32_t L_3;
		L_3 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&V_0), NULL);
		V_1 = ((int32_t)il2cpp_codegen_add(L_1, ((int32_t)il2cpp_codegen_multiply(((int32_t)17), L_3))));
		goto IL_0030;
	}

IL_0030:
	{
		int32_t L_4 = V_1;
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
// System.Void PrivateFieldsProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateFieldsProvider__ctor_m8B159545A2A457DF872AB87304BF3321128FD173 (PrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_mB0F64A3EC1E24711BC8508BF248A0DE08546ED13_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_mB0F64A3EC1E24711BC8508BF248A0DE08546ED13(__this, TestProvider_1__ctor_mB0F64A3EC1E24711BC8508BF248A0DE08546ED13_RuntimeMethod_var);
		return;
	}
}
// System.Boolean PrivateFieldsProvider::Compare(PrivateHolder,PrivateHolder)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateFieldsProvider_Compare_mD60C688B77C1B6D2AF7F4484A1DF0D9D81F870F2 (PrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000* __this, PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* ___before0, PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_0 = ___before0;
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_1 = ___after1;
		NullCheck(L_0);
		bool L_2;
		L_2 = VirtualFuncInvoker1< bool, RuntimeObject* >::Invoke(0 /* System.Boolean System.Object::Equals(System.Object) */, L_0, L_1);
		V_0 = L_2;
		goto IL_000e;
	}

IL_000e:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
// System.Collections.Generic.IEnumerable`1<PrivateHolder> PrivateFieldsProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* PrivateFieldsProvider_GetValues_m262895557D3305A305140D85D437153EE405EEEC (PrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* L_0 = (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mD3FDBCC0C131BBBBCBC7C8B5EA1FD92342C3052C(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_3 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void PrivateFieldsProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mD3FDBCC0C131BBBBCBC7C8B5EA1FD92342C3052C (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean PrivateFieldsProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mF79548E965AE825A2FEBAE3896F7FE7F96C67C27 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_3;
		V_0 = L_0;
		__this->___U24PC_3 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0021;
			}
			case 1:
			{
				goto IL_0058;
			}
		}
	}
	{
		goto IL_005f;
	}

IL_0021:
	{
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_2 = (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B*)il2cpp_codegen_object_new(PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		PrivateHolder__ctor_m7554B0D2D6838ABC5D36A54B63FEF5FED6039CA5(L_2, NULL);
		__this->___U3CholderU3E__1_0 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CholderU3E__1_0), (void*)L_2);
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_3 = __this->___U3CholderU3E__1_0;
		NullCheck(L_3);
		PrivateHolder_Setup_m170E3B813FCE1E08DB48DD245B557B1BBE046BCC(L_3, NULL);
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_4 = __this->___U3CholderU3E__1_0;
		__this->___U24current_1 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_4);
		bool L_5 = __this->___U24disposing_2;
		if (L_5)
		{
			goto IL_0053;
		}
	}
	{
		__this->___U24PC_3 = 1;
	}

IL_0053:
	{
		goto IL_0061;
	}

IL_0058:
	{
		__this->___U24PC_3 = (-1);
	}

IL_005f:
	{
		return (bool)0;
	}

IL_0061:
	{
		return (bool)1;
	}
}
// PrivateHolder PrivateFieldsProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<PrivateHolder>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CPrivateHolderU3E_get_Current_mDAD48026369C179A20564EC58F369C21D7B1ECA5 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* V_0 = NULL;
	{
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_1 = V_0;
		return L_1;
	}
}
// System.Object PrivateFieldsProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m0C0104E8E5BE36CCA87D0E9FD87F19476A461E7B (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void PrivateFieldsProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mA08B0D2C18837EB06E72CB6FCF87A217846DBD19 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_2 = (bool)1;
		__this->___U24PC_3 = (-1);
		return;
	}
}
// System.Void PrivateFieldsProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m6225C4293F9A772F844147F695151FB99153E629 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m6225C4293F9A772F844147F695151FB99153E629_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator PrivateFieldsProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m049C5A0713FA724DA9487B7BF6477A01E800BF04 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CPrivateHolderU3E_GetEnumerator_m6B8A6E07EFBCF70C270F1D6C46144712C8F318D2(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<PrivateHolder> PrivateFieldsProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<PrivateHolder>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CPrivateHolderU3E_GetEnumerator_m6B8A6E07EFBCF70C270F1D6C46144712C8F318D2 (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_3);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA* L_2 = (U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tF38482CB6028D15549FBE3629B6F6078552F92CA_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mD3FDBCC0C131BBBBCBC7C8B5EA1FD92342C3052C(L_2, NULL);
		return L_2;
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
// System.Void PropertiesProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertiesProvider__ctor_mA88B403715333C86A75561E6D58A32491F1EE221 (PropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153(__this, TestProvider_1__ctor_m997F5C9BB92CA7635025CC52F4E5ED1291ADC153_RuntimeMethod_var);
		return;
	}
}
// System.Boolean PropertiesProvider::Compare(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PropertiesProvider_Compare_m65E7ECA2B02079834806C6B3765C700F7A987D02 (PropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E* __this, RuntimeObject* ___before0, RuntimeObject* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113 V_0;
	memset((&V_0), 0, sizeof(V_0));
	PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113 V_1;
	memset((&V_1), 0, sizeof(V_1));
	bool V_2 = false;
	PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF V_3;
	memset((&V_3), 0, sizeof(V_3));
	PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF V_4;
	memset((&V_4), 0, sizeof(V_4));
	PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4 V_5;
	memset((&V_5), 0, sizeof(V_5));
	PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4 V_6;
	memset((&V_6), 0, sizeof(V_6));
	PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489 V_7;
	memset((&V_7), 0, sizeof(V_7));
	{
		RuntimeObject* L_0 = ___before0;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_0, PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var)))
		{
			goto IL_0031;
		}
	}
	{
		RuntimeObject* L_1 = ___before0;
		V_0 = ((*(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)((PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)UnBox(L_1, PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var))));
		RuntimeObject* L_2 = ___after1;
		V_1 = ((*(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)((PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*)UnBox(L_2, PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var))));
		int32_t L_3;
		L_3 = PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49((&V_0), NULL);
		int32_t L_4;
		L_4 = PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49((&V_1), NULL);
		V_2 = (bool)((((int32_t)L_3) == ((int32_t)L_4))? 1 : 0);
		goto IL_00b8;
	}

IL_0031:
	{
		RuntimeObject* L_5 = ___before0;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_5, PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var)))
		{
			goto IL_005a;
		}
	}
	{
		RuntimeObject* L_6 = ___before0;
		V_3 = ((*(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)((PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)UnBox(L_6, PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var))));
		RuntimeObject* L_7 = ___after1;
		V_4 = ((*(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)((PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*)UnBox(L_7, PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var))));
		PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF L_8 = V_3;
		PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF L_9 = V_4;
		bool L_10;
		L_10 = PrivateGetPublicSet_Compare_mE0F6353DA73A287C102F3C19A8E0EEAE06E858CB(L_8, L_9, NULL);
		V_2 = L_10;
		goto IL_00b8;
	}

IL_005a:
	{
		RuntimeObject* L_11 = ___before0;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_11, PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var)))
		{
			goto IL_008c;
		}
	}
	{
		RuntimeObject* L_12 = ___before0;
		V_5 = ((*(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)((PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)UnBox(L_12, PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var))));
		RuntimeObject* L_13 = ___after1;
		V_6 = ((*(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)((PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*)UnBox(L_13, PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var))));
		int32_t L_14;
		L_14 = PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E((&V_5), NULL);
		int32_t L_15;
		L_15 = PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E((&V_6), NULL);
		V_2 = (bool)((((int32_t)L_14) == ((int32_t)L_15))? 1 : 0);
		goto IL_00b8;
	}

IL_008c:
	{
		RuntimeObject* L_16 = ___after1;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_16, PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var)))
		{
			goto IL_00ad;
		}
	}
	{
		RuntimeObject* L_17 = ___after1;
		V_7 = ((*(PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*)((PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*)(PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*)UnBox(L_17, PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var))));
		bool L_18;
		L_18 = PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E((&V_7), NULL);
		V_2 = L_18;
		goto IL_00b8;
	}

IL_00ad:
	{
		Exception_t* L_19 = (Exception_t*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)));
		NullCheck(L_19);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_19, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral675C366CDD61C81782148013DAD9BD002F689C04)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_19, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PropertiesProvider_Compare_m65E7ECA2B02079834806C6B3765C700F7A987D02_RuntimeMethod_var)));
	}

IL_00b8:
	{
		bool L_20 = V_2;
		return L_20;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Object> PropertiesProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* PropertiesProvider_GetValues_m928B553320EF99D952A1D338A77C55C697357628 (PropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* L_0 = (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mDBFEF93936B5ED5394CE3D992DDB7B1600BEB1E2(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_3 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void PropertiesProvider/PublicGetPublicSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPublicSet__ctor_m6BD5E367DEC47AC6BAF599601C8F7FA7219A100F (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_initobj(__this, sizeof(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113));
		int32_t L_0 = ___value0;
		PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF_inline(__this, L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C  void PublicGetPublicSet__ctor_m6BD5E367DEC47AC6BAF599601C8F7FA7219A100F_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*>(__this + _offset);
	PublicGetPublicSet__ctor_m6BD5E367DEC47AC6BAF599601C8F7FA7219A100F(_thisAdjusted, ___value0, method);
}
// System.Int32 PropertiesProvider/PublicGetPublicSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49 (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CValueU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
IL2CPP_EXTERN_C  int32_t PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*>(__this + _offset);
	int32_t _returnValue;
	_returnValue = PublicGetPublicSet_get_Value_mE77DFC8A6ECC9BD49CC5DA7B0C2D9DF2F6E6AA49(_thisAdjusted, method);
	return _returnValue;
}
// System.Void PropertiesProvider/PublicGetPublicSet::set_Value(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_EXTERN_C  void PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113*>(__this + _offset);
	PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF_inline(_thisAdjusted, ___value0, method);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void PropertiesProvider/PrivateGetPublicSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPublicSet__ctor_m505D18031FE6A17055D29B6E7A72B3DE3A0433A7 (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_initobj(__this, sizeof(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF));
		int32_t L_0 = ___value0;
		PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B_inline(__this, L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C  void PrivateGetPublicSet__ctor_m505D18031FE6A17055D29B6E7A72B3DE3A0433A7_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*>(__this + _offset);
	PrivateGetPublicSet__ctor_m505D18031FE6A17055D29B6E7A72B3DE3A0433A7(_thisAdjusted, ___value0, method);
}
// System.Int32 PropertiesProvider/PrivateGetPublicSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005 (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CValueU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
IL2CPP_EXTERN_C  int32_t PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*>(__this + _offset);
	int32_t _returnValue;
	_returnValue = PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005(_thisAdjusted, method);
	return _returnValue;
}
// System.Void PropertiesProvider/PrivateGetPublicSet::set_Value(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_EXTERN_C  void PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF*>(__this + _offset);
	PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B_inline(_thisAdjusted, ___value0, method);
}
// System.Boolean PropertiesProvider/PrivateGetPublicSet::Compare(PropertiesProvider/PrivateGetPublicSet,PropertiesProvider/PrivateGetPublicSet)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateGetPublicSet_Compare_mE0F6353DA73A287C102F3C19A8E0EEAE06E858CB (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF ___a0, PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF ___b1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		int32_t L_0;
		L_0 = PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005((&___a0), NULL);
		int32_t L_1;
		L_1 = PrivateGetPublicSet_get_Value_mDAD649A7C9CBD31846A855C154B35544B592E005((&___b1), NULL);
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)L_1))? 1 : 0);
		goto IL_0017;
	}

IL_0017:
	{
		bool L_2 = V_0;
		return L_2;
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
// System.Void PropertiesProvider/PublicGetPrivateSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPrivateSet__ctor_m0607EB7D1B6D9E5C4A9DD431D6E668BEB4085943 (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_initobj(__this, sizeof(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4));
		int32_t L_0 = ___value0;
		PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7_inline(__this, L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C  void PublicGetPrivateSet__ctor_m0607EB7D1B6D9E5C4A9DD431D6E668BEB4085943_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*>(__this + _offset);
	PublicGetPrivateSet__ctor_m0607EB7D1B6D9E5C4A9DD431D6E668BEB4085943(_thisAdjusted, ___value0, method);
}
// System.Int32 PropertiesProvider/PublicGetPrivateSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CValueU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
IL2CPP_EXTERN_C  int32_t PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*>(__this + _offset);
	int32_t _returnValue;
	_returnValue = PublicGetPrivateSet_get_Value_mAD8EAE0AB5D842AD04392BB324CB76AF184FC21E(_thisAdjusted, method);
	return _returnValue;
}
// System.Void PropertiesProvider/PublicGetPrivateSet::set_Value(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7 (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_EXTERN_C  void PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4*>(__this + _offset);
	PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7_inline(_thisAdjusted, ___value0, method);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void PropertiesProvider/PrivateGetPrivateSet::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPrivateSet__ctor_m60027D0029D9F372B9259EE0C35F4A9C6B51949A (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_initobj(__this, sizeof(PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489));
		int32_t L_0 = ___value0;
		PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E_inline(__this, L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C  void PrivateGetPrivateSet__ctor_m60027D0029D9F372B9259EE0C35F4A9C6B51949A_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*>(__this + _offset);
	PrivateGetPrivateSet__ctor_m60027D0029D9F372B9259EE0C35F4A9C6B51949A(_thisAdjusted, ___value0, method);
}
// System.Int32 PropertiesProvider/PrivateGetPrivateSet::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PrivateGetPrivateSet_get_Value_mC18C3CFF52A6E6A2C21AFAD6C03AE0A52C72076A (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CValueU3Ek__BackingField_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
IL2CPP_EXTERN_C  int32_t PrivateGetPrivateSet_get_Value_mC18C3CFF52A6E6A2C21AFAD6C03AE0A52C72076A_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*>(__this + _offset);
	int32_t _returnValue;
	_returnValue = PrivateGetPrivateSet_get_Value_mC18C3CFF52A6E6A2C21AFAD6C03AE0A52C72076A(_thisAdjusted, method);
	return _returnValue;
}
// System.Void PropertiesProvider/PrivateGetPrivateSet::set_Value(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_EXTERN_C  void PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E_AdjustorThunk (RuntimeObject* __this, int32_t ___value0, const RuntimeMethod* method)
{
	PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*>(__this + _offset);
	PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E_inline(_thisAdjusted, ___value0, method);
}
// System.Boolean PropertiesProvider/PrivateGetPrivateSet::Verify()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		int32_t L_0;
		L_0 = PrivateGetPrivateSet_get_Value_mC18C3CFF52A6E6A2C21AFAD6C03AE0A52C72076A(__this, NULL);
		if (!L_0)
		{
			goto IL_0018;
		}
	}
	{
		Exception_t* L_1 = (Exception_t*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral9C65A83FE8B9AE5522FAFC2FC376FBFFA7C09514)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E_RuntimeMethod_var)));
	}

IL_0018:
	{
		V_0 = (bool)1;
		goto IL_001f;
	}

IL_001f:
	{
		bool L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C  bool PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489*>(__this + _offset);
	bool _returnValue;
	_returnValue = PrivateGetPrivateSet_Verify_m9FD315444C6A677401D7806D6E007E3EE524622E(_thisAdjusted, method);
	return _returnValue;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void PropertiesProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mDBFEF93936B5ED5394CE3D992DDB7B1600BEB1E2 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean PropertiesProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m1718CC390F884D30CF30B323563E82B4F96CD2AF (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_3;
		V_0 = L_0;
		__this->___U24PC_3 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_002d;
			}
			case 1:
			{
				goto IL_0065;
			}
			case 2:
			{
				goto IL_008f;
			}
			case 3:
			{
				goto IL_00b9;
			}
			case 4:
			{
				goto IL_00e3;
			}
		}
	}
	{
		goto IL_0105;
	}

IL_002d:
	{
		__this->___U3CiU3E__1_0 = (-1);
		goto IL_00f2;
	}

IL_003a:
	{
		int32_t L_2 = __this->___U3CiU3E__1_0;
		PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113 L_3;
		memset((&L_3), 0, sizeof(L_3));
		PublicGetPublicSet__ctor_m6BD5E367DEC47AC6BAF599601C8F7FA7219A100F((&L_3), L_2, /*hidden argument*/NULL);
		PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113 L_4 = L_3;
		RuntimeObject* L_5 = Box(PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113_il2cpp_TypeInfo_var, &L_4);
		__this->___U24current_1 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_5);
		bool L_6 = __this->___U24disposing_2;
		if (L_6)
		{
			goto IL_0060;
		}
	}
	{
		__this->___U24PC_3 = 1;
	}

IL_0060:
	{
		goto IL_0107;
	}

IL_0065:
	{
		int32_t L_7 = __this->___U3CiU3E__1_0;
		PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF L_8;
		memset((&L_8), 0, sizeof(L_8));
		PrivateGetPublicSet__ctor_m505D18031FE6A17055D29B6E7A72B3DE3A0433A7((&L_8), L_7, /*hidden argument*/NULL);
		PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF L_9 = L_8;
		RuntimeObject* L_10 = Box(PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF_il2cpp_TypeInfo_var, &L_9);
		__this->___U24current_1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_10);
		bool L_11 = __this->___U24disposing_2;
		if (L_11)
		{
			goto IL_008a;
		}
	}
	{
		__this->___U24PC_3 = 2;
	}

IL_008a:
	{
		goto IL_0107;
	}

IL_008f:
	{
		int32_t L_12 = __this->___U3CiU3E__1_0;
		PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4 L_13;
		memset((&L_13), 0, sizeof(L_13));
		PublicGetPrivateSet__ctor_m0607EB7D1B6D9E5C4A9DD431D6E668BEB4085943((&L_13), L_12, /*hidden argument*/NULL);
		PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4 L_14 = L_13;
		RuntimeObject* L_15 = Box(PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4_il2cpp_TypeInfo_var, &L_14);
		__this->___U24current_1 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_15);
		bool L_16 = __this->___U24disposing_2;
		if (L_16)
		{
			goto IL_00b4;
		}
	}
	{
		__this->___U24PC_3 = 3;
	}

IL_00b4:
	{
		goto IL_0107;
	}

IL_00b9:
	{
		int32_t L_17 = __this->___U3CiU3E__1_0;
		PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489 L_18;
		memset((&L_18), 0, sizeof(L_18));
		PrivateGetPrivateSet__ctor_m60027D0029D9F372B9259EE0C35F4A9C6B51949A((&L_18), L_17, /*hidden argument*/NULL);
		PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489 L_19 = L_18;
		RuntimeObject* L_20 = Box(PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489_il2cpp_TypeInfo_var, &L_19);
		__this->___U24current_1 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_20);
		bool L_21 = __this->___U24disposing_2;
		if (L_21)
		{
			goto IL_00de;
		}
	}
	{
		__this->___U24PC_3 = 4;
	}

IL_00de:
	{
		goto IL_0107;
	}

IL_00e3:
	{
		int32_t L_22 = __this->___U3CiU3E__1_0;
		__this->___U3CiU3E__1_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
	}

IL_00f2:
	{
		int32_t L_23 = __this->___U3CiU3E__1_0;
		if ((((int32_t)L_23) <= ((int32_t)1)))
		{
			goto IL_003a;
		}
	}
	{
		__this->___U24PC_3 = (-1);
	}

IL_0105:
	{
		return (bool)0;
	}

IL_0107:
	{
		return (bool)1;
	}
}
// System.Object PropertiesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CobjectU3E_get_Current_m75BAFDE4DEC750AF5F6793E0C4FA8E81FA4E1DDC (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Object PropertiesProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m2AB1FAE913205DCFAD75B4E5DEA3C509F848B49C (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void PropertiesProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m41ABD35BEDEE650CAA79594DE7FFDFC7D30B3251 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_2 = (bool)1;
		__this->___U24PC_3 = (-1);
		return;
	}
}
// System.Void PropertiesProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mA6F5429256979643E5AE1252570475FB56F787E5 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mA6F5429256979643E5AE1252570475FB56F787E5_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator PropertiesProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m4B539F24BFAFE6AAA832616C9905B9EA669D925A (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_mB0D5B8CC516CEFB1BFCCF34615445B3F8C21B100(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Object> PropertiesProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<object>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CobjectU3E_GetEnumerator_mB0D5B8CC516CEFB1BFCCF34615445B3F8C21B100 (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_3);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1* L_2 = (U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t77AAB4910B720E8B76DE763EE4EDCDDEC26455A1_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mDBFEF93936B5ED5394CE3D992DDB7B1600BEB1E2(L_2, NULL);
		return L_2;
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
// System.Void QueueProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void QueueProvider__ctor_m277E06F3E04755FD8923DEC860D0EEE83ECD7D18 (QueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m9D1FC46BAA519AA4111EB9D06E8B03AA6FAACF70_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m9D1FC46BAA519AA4111EB9D06E8B03AA6FAACF70(__this, TestProvider_1__ctor_m9D1FC46BAA519AA4111EB9D06E8B03AA6FAACF70_RuntimeMethod_var);
		return;
	}
}
// System.Boolean QueueProvider::Compare(System.Collections.Generic.Queue`1<System.Int32>,System.Collections.Generic.Queue`1<System.Int32>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool QueueProvider_Compare_mA5CB2F98583105F1F3BFB4D86653CD25ECB56B45 (QueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74* __this, Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* ___before0, Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_0 = ___before0;
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E(L_0, L_1, Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55(L_2, Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_4 = ___after1;
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E(L_4, L_5, Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55(L_6, Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.Queue`1<System.Int32>> QueueProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* QueueProvider_GetValues_m1B8B4E97FF8322DD4E9E960C857CAFFCB727C848 (QueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* L_0 = (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m4B19EF9231CD54FDAA45335C509ACEBC9D98F45E(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_3 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void QueueProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m4B19EF9231CD54FDAA45335C509ACEBC9D98F45E (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean QueueProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m3187972625A069ACC6218876EB67016F098442D7 (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_3;
		V_0 = L_0;
		__this->___U24PC_3 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0049;
			}
			case 2:
			{
				goto IL_0080;
			}
			case 3:
			{
				goto IL_00cf;
			}
		}
	}
	{
		goto IL_00d6;
	}

IL_0029:
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_2 = (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E*)il2cpp_codegen_object_new(Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D(L_2, Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_RuntimeMethod_var);
		__this->___U24current_1 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_2);
		bool L_3 = __this->___U24disposing_2;
		if (L_3)
		{
			goto IL_0044;
		}
	}
	{
		__this->___U24PC_3 = 1;
	}

IL_0044:
	{
		goto IL_00d8;
	}

IL_0049:
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_4 = (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E*)il2cpp_codegen_object_new(Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D(L_4, Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_RuntimeMethod_var);
		__this->___U3CqU3E__1_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CqU3E__1_0), (void*)L_4);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_5 = __this->___U3CqU3E__1_0;
		NullCheck(L_5);
		Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A(L_5, 1, Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_6 = __this->___U3CqU3E__1_0;
		__this->___U24current_1 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_6);
		bool L_7 = __this->___U24disposing_2;
		if (L_7)
		{
			goto IL_007b;
		}
	}
	{
		__this->___U24PC_3 = 2;
	}

IL_007b:
	{
		goto IL_00d8;
	}

IL_0080:
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_8 = (Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E*)il2cpp_codegen_object_new(Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D(L_8, Queue_1__ctor_mCFD83A65B216389290AEF3479047C9FBD933BF5D_RuntimeMethod_var);
		__this->___U3CqU3E__1_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CqU3E__1_0), (void*)L_8);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_9 = __this->___U3CqU3E__1_0;
		NullCheck(L_9);
		Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A(L_9, 1, Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_10 = __this->___U3CqU3E__1_0;
		NullCheck(L_10);
		Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A(L_10, 5, Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_11 = __this->___U3CqU3E__1_0;
		NullCheck(L_11);
		Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A(L_11, 3, Queue_1_Enqueue_mD0BFD1A401EF2D3489D09B60C30E3468601BBA0A_RuntimeMethod_var);
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_12 = __this->___U3CqU3E__1_0;
		__this->___U24current_1 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_12);
		bool L_13 = __this->___U24disposing_2;
		if (L_13)
		{
			goto IL_00ca;
		}
	}
	{
		__this->___U24PC_3 = 3;
	}

IL_00ca:
	{
		goto IL_00d8;
	}

IL_00cf:
	{
		__this->___U24PC_3 = (-1);
	}

IL_00d6:
	{
		return (bool)0;
	}

IL_00d8:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.Queue`1<System.Int32> QueueProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.Queue<int>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_QueueU3CintU3EU3E_get_Current_m853086EF4FA1D5216E5588CFE3B4C411A8CE90FC (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* V_0 = NULL;
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_1 = V_0;
		return L_1;
	}
}
// System.Object QueueProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m38527858BAF82716505999D0AAFCFE5F00100DBF (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Queue_1_tCA24E420CB13C6411AEFC3ECE9E62219F7937A1E* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void QueueProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m07269AD1FBE2C799F5EDC472C3DBFE790D0ACA6C (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_2 = (bool)1;
		__this->___U24PC_3 = (-1);
		return;
	}
}
// System.Void QueueProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_mB8F2AD82FC79427055B21E5432247774D6D0B551 (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_mB8F2AD82FC79427055B21E5432247774D6D0B551_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator QueueProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m4B875FE8895ECD4FDA07F10428D4E84DD4601849 (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_QueueU3CintU3EU3E_GetEnumerator_m5B915EAC3E13A421344D87EA3390BDDEDCE98FF0(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Queue`1<System.Int32>> QueueProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.Queue<int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_QueueU3CintU3EU3E_GetEnumerator_m5B915EAC3E13A421344D87EA3390BDDEDCE98FF0 (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_3);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B* L_2 = (U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t8C8485468B99AAF19A894BCC2BDED9B7BC19653B_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m4B19EF9231CD54FDAA45335C509ACEBC9D98F45E(L_2, NULL);
		return L_2;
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
// System.Void StackProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackProvider__ctor_m9D2AC656FC03853E0BFDC16B4C555755349AF5EB (StackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m4B1A62345BE59FF9250EFFD3DE49DADFFFD7BC34_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m4B1A62345BE59FF9250EFFD3DE49DADFFFD7BC34(__this, TestProvider_1__ctor_m4B1A62345BE59FF9250EFFD3DE49DADFFFD7BC34_RuntimeMethod_var);
		return;
	}
}
// System.Boolean StackProvider::Compare(System.Collections.Generic.Stack`1<System.Int32>,System.Collections.Generic.Stack`1<System.Int32>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StackProvider_Compare_m8FC27B3484DD7EEF0E55666264889827DBC7E89B (StackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5* __this, Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* ___before0, Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_0 = ___before0;
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E(L_0, L_1, Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55(L_2, Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_4 = ___after1;
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E(L_4, L_5, Enumerable_Except_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mE43EE815077963B6C9FE32A5714792165D19550E_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55(L_6, Enumerable_Count_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m7F54617BB5D6A5814ABF6681AEB1061511686A55_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.Stack`1<System.Int32>> StackProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StackProvider_GetValues_mFBCE0669B85880C648AC9539F3BE90B62D3C44A5 (StackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* L_0 = (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_mCD14930403C22CF4419A1D413A1612BBA1CD79DF(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_3 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void StackProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_mCD14930403C22CF4419A1D413A1612BBA1CD79DF (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean StackProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m89ECB312D37BA805F74513A3BBF2AEE314087944 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_3;
		V_0 = L_0;
		__this->___U24PC_3 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_0049;
			}
			case 2:
			{
				goto IL_0080;
			}
			case 3:
			{
				goto IL_00cf;
			}
		}
	}
	{
		goto IL_00d6;
	}

IL_0029:
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_2 = (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6*)il2cpp_codegen_object_new(Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1(L_2, Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_RuntimeMethod_var);
		__this->___U24current_1 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_2);
		bool L_3 = __this->___U24disposing_2;
		if (L_3)
		{
			goto IL_0044;
		}
	}
	{
		__this->___U24PC_3 = 1;
	}

IL_0044:
	{
		goto IL_00d8;
	}

IL_0049:
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_4 = (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6*)il2cpp_codegen_object_new(Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1(L_4, Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_RuntimeMethod_var);
		__this->___U3CsU3E__1_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CsU3E__1_0), (void*)L_4);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_5 = __this->___U3CsU3E__1_0;
		NullCheck(L_5);
		Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA(L_5, 1, Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_6 = __this->___U3CsU3E__1_0;
		__this->___U24current_1 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_6);
		bool L_7 = __this->___U24disposing_2;
		if (L_7)
		{
			goto IL_007b;
		}
	}
	{
		__this->___U24PC_3 = 2;
	}

IL_007b:
	{
		goto IL_00d8;
	}

IL_0080:
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_8 = (Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6*)il2cpp_codegen_object_new(Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6_il2cpp_TypeInfo_var);
		NullCheck(L_8);
		Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1(L_8, Stack_1__ctor_mF63AE96E8925749CDACE05B89002A389DDD748D1_RuntimeMethod_var);
		__this->___U3CsU3E__1_0 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CsU3E__1_0), (void*)L_8);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_9 = __this->___U3CsU3E__1_0;
		NullCheck(L_9);
		Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA(L_9, 1, Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_10 = __this->___U3CsU3E__1_0;
		NullCheck(L_10);
		Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA(L_10, 5, Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_11 = __this->___U3CsU3E__1_0;
		NullCheck(L_11);
		Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA(L_11, 3, Stack_1_Push_mF7CC12CF73D9D4B66FFA2E2D264270212CAB3EDA_RuntimeMethod_var);
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_12 = __this->___U3CsU3E__1_0;
		__this->___U24current_1 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_1), (void*)L_12);
		bool L_13 = __this->___U24disposing_2;
		if (L_13)
		{
			goto IL_00ca;
		}
	}
	{
		__this->___U24PC_3 = 3;
	}

IL_00ca:
	{
		goto IL_00d8;
	}

IL_00cf:
	{
		__this->___U24PC_3 = (-1);
	}

IL_00d6:
	{
		return (bool)0;
	}

IL_00d8:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.Stack`1<System.Int32> StackProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.Stack<int>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_StackU3CintU3EU3E_get_Current_m35DDBDE6A749EF7462889C4FFDE2753FBDD25714 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* V_0 = NULL;
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_1 = V_0;
		return L_1;
	}
}
// System.Object StackProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mDA6C56C03251052F4E102984A7A24C22E237983F (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Stack_1_t3197E0F5EA36E611B259A88751D31FC2396FE4B6* L_0 = __this->___U24current_1;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void StackProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mA14454E3C5142FE496A5021908F00D58107B8515 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_2 = (bool)1;
		__this->___U24PC_3 = (-1);
		return;
	}
}
// System.Void StackProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m9D43BEDAA3B857977A1A0EA73E7495E15AD8F329 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m9D43BEDAA3B857977A1A0EA73E7495E15AD8F329_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator StackProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m183E286EE7BB807E556E2BF258DE5F3E7863E98E (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_StackU3CintU3EU3E_GetEnumerator_m2C171734C558CAC75FC9B1AD897F2E672C7F9869(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.Stack`1<System.Int32>> StackProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.Stack<int>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_StackU3CintU3EU3E_GetEnumerator_m2C171734C558CAC75FC9B1AD897F2E672C7F9869 (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_3);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9* L_2 = (U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tAC190E4A978D89C63EF4589EA0D78BC6065EE2C9_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_mCD14930403C22CF4419A1D413A1612BBA1CD79DF(L_2, NULL);
		return L_2;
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
// System.Void TypeProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TypeProvider__ctor_m7029DDE193FD60D400EEEDCDB7A2F19D8812AEF1 (TypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m446957131793613F78A016754F00B780C018EA55_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m446957131793613F78A016754F00B780C018EA55(__this, TestProvider_1__ctor_m446957131793613F78A016754F00B780C018EA55_RuntimeMethod_var);
		return;
	}
}
// System.Boolean TypeProvider::Compare(System.Type,System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TypeProvider_Compare_m7E51CBD24A63BD519EE41E3BD6F7B9673023694F (TypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45* __this, Type_t* ___before0, Type_t* ___after1, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		Type_t* L_0 = ___before0;
		Type_t* L_1 = ___after1;
		V_0 = (bool)((((RuntimeObject*)(Type_t*)L_0) == ((RuntimeObject*)(Type_t*)L_1))? 1 : 0);
		goto IL_000b;
	}

IL_000b:
	{
		bool L_2 = V_0;
		return L_2;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Type> TypeProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TypeProvider_GetValues_mF0EC1C1ADE6D34F62D00C2E0D9A437CD14C47114 (TypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* L_0 = (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m4E9A698D72B1F6BB8A2A8890372D356D073897AA(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void TypeProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m4E9A698D72B1F6BB8A2A8890372D356D073897AA (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean TypeProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_mD12E4952995EBFF0D267769FCAFC3321EDB8F0FD (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1_t13CBAFB92150D94EE62B66E8740A1B577436A3BC_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1_t677C364EE95E4B178B8BC0B8BD75BC51542B4BBF_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0029;
			}
			case 1:
			{
				goto IL_004e;
			}
			case 2:
			{
				goto IL_0072;
			}
			case 3:
			{
				goto IL_0096;
			}
		}
	}
	{
		goto IL_009d;
	}

IL_0029:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_2 = { reinterpret_cast<intptr_t> (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_3;
		L_3 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_2, NULL);
		__this->___U24current_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_3);
		bool L_4 = __this->___U24disposing_1;
		if (L_4)
		{
			goto IL_0049;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_0049:
	{
		goto IL_009f;
	}

IL_004e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_5 = { reinterpret_cast<intptr_t> (TestProvider_1_t677C364EE95E4B178B8BC0B8BD75BC51542B4BBF_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_6;
		L_6 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_5, NULL);
		__this->___U24current_0 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_6);
		bool L_7 = __this->___U24disposing_1;
		if (L_7)
		{
			goto IL_006d;
		}
	}
	{
		__this->___U24PC_2 = 2;
	}

IL_006d:
	{
		goto IL_009f;
	}

IL_0072:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_8 = { reinterpret_cast<intptr_t> (TestProvider_1_t13CBAFB92150D94EE62B66E8740A1B577436A3BC_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_9;
		L_9 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_8, NULL);
		__this->___U24current_0 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_9);
		bool L_10 = __this->___U24disposing_1;
		if (L_10)
		{
			goto IL_0091;
		}
	}
	{
		__this->___U24PC_2 = 3;
	}

IL_0091:
	{
		goto IL_009f;
	}

IL_0096:
	{
		__this->___U24PC_2 = (-1);
	}

IL_009d:
	{
		return (bool)0;
	}

IL_009f:
	{
		return (bool)1;
	}
}
// System.Type TypeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Type>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_TypeU3E_get_Current_mE536198A4FF9C965100B9DE013BD0ED64FF3174D (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	Type_t* V_0 = NULL;
	{
		Type_t* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		Type_t* L_1 = V_0;
		return L_1;
	}
}
// System.Object TypeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_mEC16E9ABC0AB32CB3BE36658A0F682B27717CBDF (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Type_t* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void TypeProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_m56A8A38AB28A439B03D8CE5754155276E57E79A8 (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void TypeProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m332A406D35EC1D18BBEAA20EDB84270F7AFC3C2C (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m332A406D35EC1D18BBEAA20EDB84270F7AFC3C2C_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator TypeProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m08BAE566CB194B2EBA91AFEE1DAEA2471B3CB77D (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TypeU3E_GetEnumerator_m0E9769BD0D1BE8E3CF255AEF5EB77F37B43A887A(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Type> TypeProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Type>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_TypeU3E_GetEnumerator_m0E9769BD0D1BE8E3CF255AEF5EB77F37B43A887A (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E* L_2 = (U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_t10E3653AE3FE54EFCF7834797038B1D9B8A7931E_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m4E9A698D72B1F6BB8A2A8890372D356D073897AA(L_2, NULL);
		return L_2;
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
// System.Void TypeListProvider::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TypeListProvider__ctor_m7B68CF3CE4543D5C5ED6C149299FE745432247A8 (TypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TestProvider_1__ctor_m87155BA96ABD214767333AAF45F2CD92487A26AA_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		TestProvider_1__ctor_m87155BA96ABD214767333AAF45F2CD92487A26AA(__this, TestProvider_1__ctor_m87155BA96ABD214767333AAF45F2CD92487A26AA_RuntimeMethod_var);
		return;
	}
}
// System.Boolean TypeListProvider::Compare(System.Collections.Generic.List`1<System.Type>,System.Collections.Generic.List`1<System.Type>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TypeListProvider_Compare_m6F4FAF946929DEBD385C9F6B69D4016F6727F658 (TypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964* __this, List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* ___before0, List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* ___after1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_0 = ___before0;
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_1 = ___after1;
		RuntimeObject* L_2;
		L_2 = Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55(L_0, L_1, Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55_RuntimeMethod_var);
		int32_t L_3;
		L_3 = Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208(L_2, Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208_RuntimeMethod_var);
		if (L_3)
		{
			goto IL_0023;
		}
	}
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_4 = ___after1;
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_5 = ___before0;
		RuntimeObject* L_6;
		L_6 = Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55(L_4, L_5, Enumerable_Except_TisType_t_mF2822E20B153E01C5D570DA483946653CC2B7F55_RuntimeMethod_var);
		int32_t L_7;
		L_7 = Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208(L_6, Enumerable_Count_TisType_t_m7219FF041FDFC54CFE92704FF11289A541180208_RuntimeMethod_var);
		G_B3_0 = ((((int32_t)L_7) == ((int32_t)0))? 1 : 0);
		goto IL_0024;
	}

IL_0023:
	{
		G_B3_0 = 0;
	}

IL_0024:
	{
		V_0 = (bool)G_B3_0;
		goto IL_002a;
	}

IL_002a:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.List`1<System.Type>> TypeListProvider::GetValues()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TypeListProvider_GetValues_mC576CC13E616994AD40A2C4E93879AB145A03EDB (TypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* L_0 = (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CGetValuesU3Ec__Iterator0__ctor_m17200EC3AC916B12A870EE301733FA574C5CF958(L_0, NULL);
		V_0 = L_0;
		U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* L_1 = V_0;
		U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* L_2 = L_1;
		NullCheck(L_2);
		L_2->___U24PC_2 = ((int32_t)-2);
		V_1 = L_2;
		goto IL_0015;
	}

IL_0015:
	{
		RuntimeObject* L_3 = V_1;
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
// System.Void TypeListProvider/<GetValues>c__Iterator0::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0__ctor_m17200EC3AC916B12A870EE301733FA574C5CF958 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.Boolean TypeListProvider/<GetValues>c__Iterator0::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetValuesU3Ec__Iterator0_MoveNext_m9A4CAD5CC08D9329154EA948A3D90BEE6B04CE70 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_mD9035342BE1CF0A3EEEE157D1796DA385C0C3F69_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* V_1 = NULL;
	{
		int32_t L_0 = __this->___U24PC_2;
		V_0 = L_0;
		__this->___U24PC_2 = (-1);
		uint32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_0021;
			}
			case 1:
			{
				goto IL_0083;
			}
		}
	}
	{
		goto IL_008a;
	}

IL_0021:
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_2 = (List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72*)il2cpp_codegen_object_new(List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		List_1__ctor_mD9035342BE1CF0A3EEEE157D1796DA385C0C3F69(L_2, List_1__ctor_mD9035342BE1CF0A3EEEE157D1796DA385C0C3F69_RuntimeMethod_var);
		V_1 = L_2;
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_3 = V_1;
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_4 = { reinterpret_cast<intptr_t> (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_5;
		L_5 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_4, NULL);
		NullCheck(L_3);
		List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_inline(L_3, L_5, List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var);
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_6 = V_1;
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_7 = { reinterpret_cast<intptr_t> (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var) };
		Type_t* L_8;
		L_8 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_7, NULL);
		NullCheck(L_6);
		List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_inline(L_6, L_8, List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var);
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_9 = V_1;
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_10 = { reinterpret_cast<intptr_t> (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_0_0_0_var) };
		Type_t* L_11;
		L_11 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_10, NULL);
		NullCheck(L_9);
		List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_inline(L_9, L_11, List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var);
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_12 = V_1;
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_13 = { reinterpret_cast<intptr_t> (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_0_0_0_var) };
		Type_t* L_14;
		L_14 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_13, NULL);
		NullCheck(L_12);
		List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_inline(L_12, L_14, List_1_Add_mC8CFB4EB6D53C1BF2C8B48F97B5A741EB576B91E_RuntimeMethod_var);
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_15 = V_1;
		__this->___U24current_0 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U24current_0), (void*)L_15);
		bool L_16 = __this->___U24disposing_1;
		if (L_16)
		{
			goto IL_007e;
		}
	}
	{
		__this->___U24PC_2 = 1;
	}

IL_007e:
	{
		goto IL_008c;
	}

IL_0083:
	{
		__this->___U24PC_2 = (-1);
	}

IL_008a:
	{
		return (bool)0;
	}

IL_008c:
	{
		return (bool)1;
	}
}
// System.Collections.Generic.List`1<System.Type> TypeListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerator<System.Collections.Generic.List<System.Type>>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumeratorU3CSystem_Collections_Generic_ListU3CSystem_TypeU3EU3E_get_Current_m4804F900A068529B6069B579D1AFAB952DA6675D (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* V_0 = NULL;
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_1 = V_0;
		return L_1;
	}
}
// System.Object TypeListProvider/<GetValues>c__Iterator0::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerator_get_Current_m3C51A410AD8A849E64C24BFAFAD04660FAA23736 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		List_1_t4B77DB8D00EC6CC4705EB5F2FCC506472734EA72* L_0 = __this->___U24current_0;
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Void TypeListProvider/<GetValues>c__Iterator0::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Dispose_mB667547DC3A203EEBEAFAB526AF67EC5EC303BAF (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	{
		__this->___U24disposing_1 = (bool)1;
		__this->___U24PC_2 = (-1);
		return;
	}
}
// System.Void TypeListProvider/<GetValues>c__Iterator0::Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetValuesU3Ec__Iterator0_Reset_m9D7C2A47FA3744DA76A1B20DEB0CA3039ED35D57 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_Reset_m9D7C2A47FA3744DA76A1B20DEB0CA3039ED35D57_RuntimeMethod_var)));
	}
}
// System.Collections.IEnumerator TypeListProvider/<GetValues>c__Iterator0::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_IEnumerable_GetEnumerator_m7CE75C32C63EE8686E00B0EA327DF04FD066BE1B (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0;
		L_0 = U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_ListU3CSystem_TypeU3EU3E_GetEnumerator_mD15DEA024C0747226B536CF43D3D4CE120A1CBA3(__this, NULL);
		V_0 = L_0;
		goto IL_000c;
	}

IL_000c:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
// System.Collections.Generic.IEnumerator`1<System.Collections.Generic.List`1<System.Type>> TypeListProvider/<GetValues>c__Iterator0::System.Collections.Generic.IEnumerable<System.Collections.Generic.List<System.Type>>.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetValuesU3Ec__Iterator0_System_Collections_Generic_IEnumerableU3CSystem_Collections_Generic_ListU3CSystem_TypeU3EU3E_GetEnumerator_mD15DEA024C0747226B536CF43D3D4CE120A1CBA3 (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = (&__this->___U24PC_2);
		int32_t L_1;
		L_1 = Interlocked_CompareExchange_mB06E8737D3DA41F9FFBC38A6D0583D515EFB5717(L_0, 0, ((int32_t)-2), NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0014;
		}
	}
	{
		return __this;
	}

IL_0014:
	{
		U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0* L_2 = (U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0*)il2cpp_codegen_object_new(U3CGetValuesU3Ec__Iterator0_tED727FF65C09DDE73F7F1F9B72520CA97CB519B0_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		U3CGetValuesU3Ec__Iterator0__ctor_m17200EC3AC916B12A870EE301733FA574C5CF958(L_2, NULL);
		return L_2;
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
// Conversion methods for marshalling of: TestObject
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_pinvoke(const TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9& unmarshaled, TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_pinvoke& marshaled)
{
	Exception_t* ___StorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'StorageType' of type 'TestObject': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___StorageType_1Exception, NULL);
}
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_pinvoke_back(const TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_pinvoke& marshaled, TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9& unmarshaled)
{
	Exception_t* ___StorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'StorageType' of type 'TestObject': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___StorageType_1Exception, NULL);
}
// Conversion method for clean up from marshalling of: TestObject
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_pinvoke_cleanup(TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: TestObject
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_com(const TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9& unmarshaled, TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_com& marshaled)
{
	Exception_t* ___StorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'StorageType' of type 'TestObject': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___StorageType_1Exception, NULL);
}
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_com_back(const TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_com& marshaled, TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9& unmarshaled)
{
	Exception_t* ___StorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'StorageType' of type 'TestObject': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___StorageType_1Exception, NULL);
}
// Conversion method for clean up from marshalling of: TestObject
IL2CPP_EXTERN_C void TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshal_com_cleanup(TestObject_t9AC8A2DF1E6B6D451D3F999FEF7D5D43553C0AE9_marshaled_com& marshaled)
{
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Conversion methods for marshalling of: TestItem
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_pinvoke(const TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC& unmarshaled, TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_pinvoke& marshaled)
{
	Exception_t* ___ItemStorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'ItemStorageType' of type 'TestItem': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___ItemStorageType_1Exception, NULL);
}
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_pinvoke_back(const TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_pinvoke& marshaled, TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC& unmarshaled)
{
	Exception_t* ___ItemStorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'ItemStorageType' of type 'TestItem': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___ItemStorageType_1Exception, NULL);
}
// Conversion method for clean up from marshalling of: TestItem
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_pinvoke_cleanup(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: TestItem
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_com(const TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC& unmarshaled, TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_com& marshaled)
{
	Exception_t* ___ItemStorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'ItemStorageType' of type 'TestItem': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___ItemStorageType_1Exception, NULL);
}
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_com_back(const TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_com& marshaled, TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC& unmarshaled)
{
	Exception_t* ___ItemStorageType_1Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'ItemStorageType' of type 'TestItem': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___ItemStorageType_1Exception, NULL);
}
// Conversion method for clean up from marshalling of: TestItem
IL2CPP_EXTERN_C void TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshal_com_cleanup(TestItem_tA33BB93C48D1A07324DAC4E677347947C447B1BC_marshaled_com& marshaled)
{
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void RuntimeTestRunner::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner__ctor_mA6B27ACE1C0E53A574DD7ACD9BA6AC0334AEABB1 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
// System.String RuntimeTestRunner::Serialize(System.Type,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* RuntimeTestRunner_Serialize_m67D10E050B0194CA4214DEE66A2811F2BAC8BF5C (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, Type_t* ___type0, RuntimeObject* ___value1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* V_0 = NULL;
	fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	String_t* V_2 = NULL;
	{
		fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691* L_0 = (fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691*)il2cpp_codegen_object_new(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		fsSerializer__ctor_m0B0B20B7D0C0EC44B007F911AC56439C9FB2FE9B(L_0, NULL);
		Type_t* L_1 = ___type0;
		RuntimeObject* L_2 = ___value1;
		NullCheck(L_0);
		fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 L_3;
		L_3 = fsSerializer_TrySerialize_m6C2EDB84A8F16D76D67B063FD8D0B7A8B2F5886F(L_0, L_1, L_2, (&V_0), NULL);
		V_1 = L_3;
		fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 L_4;
		L_4 = fsResult_AssertSuccessWithoutWarnings_m0352C8E8A643D1C4A184D1B0BBE198AA58BD1AC8((&V_1), NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_5 = V_0;
		String_t* L_6;
		L_6 = fsJsonPrinter_CompressedJson_m862AFE249BB0A597A643B2AB5AB90507EA876C2C(L_5, NULL);
		V_2 = L_6;
		goto IL_0024;
	}

IL_0024:
	{
		String_t* L_7 = V_2;
		return L_7;
	}
}
// System.Object RuntimeTestRunner::Deserialize(System.Type,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* RuntimeTestRunner_Deserialize_mA69A415BA8AF1763E9730E3B4D463284DBEAFA9D (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, Type_t* ___type0, String_t* ___serializedState1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 V_2;
	memset((&V_2), 0, sizeof(V_2));
	RuntimeObject* V_3 = NULL;
	{
		String_t* L_0 = ___serializedState1;
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_1;
		L_1 = fsJsonParser_Parse_mB55833489D7A3E0E98A1718AB25BF7EC5CE176EE(L_0, NULL);
		V_0 = L_1;
		V_1 = NULL;
		fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691* L_2 = (fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691*)il2cpp_codegen_object_new(fsSerializer_t778B7ABD5AD17DA9310A3E94059B6E81D4391691_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		fsSerializer__ctor_m0B0B20B7D0C0EC44B007F911AC56439C9FB2FE9B(L_2, NULL);
		fsData_t9256FCC7699922C3EF069AE78EC4D0248B277B72* L_3 = V_0;
		Type_t* L_4 = ___type0;
		NullCheck(L_2);
		fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 L_5;
		L_5 = fsSerializer_TryDeserialize_m45EC0276876BE0403D172FD4D2FABDF7973A512E(L_2, L_3, L_4, (&V_1), NULL);
		V_2 = L_5;
		fsResult_tDD6881ADC711EA94BC091D624FC87D0509A1ACC7 L_6;
		L_6 = fsResult_AssertSuccessWithoutWarnings_m0352C8E8A643D1C4A184D1B0BBE198AA58BD1AC8((&V_2), NULL);
		RuntimeObject* L_7 = V_1;
		V_3 = L_7;
		goto IL_0028;
	}

IL_0028:
	{
		RuntimeObject* L_8 = V_3;
		return L_8;
	}
}
// System.Void RuntimeTestRunner::LogError(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_LogError_m43C5CFEEF03C3908F1B01A35394D2EDFB11D6E4F (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, RuntimeObject* ___msg0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCBE844AF922BC0AC1AB4CA94466DC7FD7038D0E2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCE2703F93880961DD6018FC5441AF6B7EF902739);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	{
		bool L_0;
		L_0 = Application_get_isPlaying_m25B0ABDFEF54F5370CD3F263A813540843D00F34(NULL);
		if (!L_0)
		{
			goto IL_0062;
		}
	}
	{
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_1 = __this->___MessageOutput_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_2)
		{
			goto IL_0061;
		}
	}
	{
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_3 = __this->___MessageOutput_4;
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_4 = L_3;
		NullCheck(L_4);
		String_t* L_5;
		L_5 = VirtualFuncInvoker0< String_t* >::Invoke(74 /* System.String UnityEngine.UI.Text::get_text() */, L_4);
		V_0 = L_5;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_6 = (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)SZArrayNew(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var, (uint32_t)5);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_7 = L_6;
		String_t* L_8 = V_0;
		NullCheck(L_7);
		ArrayElementTypeCheck (L_7, L_8);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(0), (String_t*)L_8);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_9 = L_7;
		NullCheck(L_9);
		ArrayElementTypeCheck (L_9, _stringLiteralCE2703F93880961DD6018FC5441AF6B7EF902739);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(1), (String_t*)_stringLiteralCE2703F93880961DD6018FC5441AF6B7EF902739);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_10 = L_9;
		RuntimeObject* L_11 = ___msg0;
		NullCheck(L_11);
		String_t* L_12;
		L_12 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_11);
		NullCheck(L_10);
		ArrayElementTypeCheck (L_10, L_12);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(2), (String_t*)L_12);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_13 = L_10;
		NullCheck(L_13);
		ArrayElementTypeCheck (L_13, _stringLiteralCBE844AF922BC0AC1AB4CA94466DC7FD7038D0E2);
		(L_13)->SetAt(static_cast<il2cpp_array_size_t>(3), (String_t*)_stringLiteralCBE844AF922BC0AC1AB4CA94466DC7FD7038D0E2);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_14 = L_13;
		String_t* L_15;
		L_15 = Environment_get_NewLine_m8BF68A4EFDAFFB66500984CE779629811BA98FFF(NULL);
		NullCheck(L_14);
		ArrayElementTypeCheck (L_14, L_15);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(4), (String_t*)L_15);
		String_t* L_16;
		L_16 = String_Concat_m647EBF831F54B6DF7D5AFA5FD012CF4EE7571B6A(L_14, NULL);
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_4, L_16);
	}

IL_0061:
	{
	}

IL_0062:
	{
		RuntimeObject* L_17 = ___msg0;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogError_mB00B2B4468EF3CAF041B038D840820FB84C924B2(L_17, NULL);
		return;
	}
}
// System.Void RuntimeTestRunner::Log(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_Log_m9C3FAB7A27CC4C49EF73AB39414639CE03569E2C (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, RuntimeObject* ___msg0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		bool L_0;
		L_0 = Application_get_isPlaying_m25B0ABDFEF54F5370CD3F263A813540843D00F34(NULL);
		if (!L_0)
		{
			goto IL_0041;
		}
	}
	{
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_1 = __this->___MessageOutput_4;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_2)
		{
			goto IL_0040;
		}
	}
	{
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_3 = __this->___MessageOutput_4;
		Text_tD60B2346DAA6666BF0D822FF607F0B220C2B9E62* L_4 = L_3;
		NullCheck(L_4);
		String_t* L_5;
		L_5 = VirtualFuncInvoker0< String_t* >::Invoke(74 /* System.String UnityEngine.UI.Text::get_text() */, L_4);
		RuntimeObject* L_6 = ___msg0;
		NullCheck(L_6);
		String_t* L_7;
		L_7 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_6);
		String_t* L_8;
		L_8 = Environment_get_NewLine_m8BF68A4EFDAFFB66500984CE779629811BA98FFF(NULL);
		String_t* L_9;
		L_9 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(L_5, L_7, L_8, NULL);
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(75 /* System.Void UnityEngine.UI.Text::set_text(System.String) */, L_4, L_9);
	}

IL_0040:
	{
	}

IL_0041:
	{
		RuntimeObject* L_10 = ___msg0;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB(L_10, NULL);
		return;
	}
}
// System.Void RuntimeTestRunner::ExecuteAllTests()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_ExecuteAllTests_mFE3ED96D2985AE591BD217C99CBEA7A2E658CE07 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6_m1614912335E1528C7028453797F7F9F81AE066F9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7_m075C327D05D3313AF390C76836D2D4EBE784F55E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisCustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B_mD1DB78D3A08CB81598E9AA3B5CF9D5B474DB4D13_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisCyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27_mD89F880DEA9EE53D76E84FCB43FF3C24399891A2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisDateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456_m5D6D30F35CED8C7A633EF9D714F634A06BDDD4CC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisDateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88_mDE2B03449E150AE085CEFF8CC3D3FEB65295BFC1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisEncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532_m6C4A18E6E4A82B1F68029774A91D725A6A8FA6D7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisFlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095_mBE6EEE86AA431D3B023B17D166B2232C9CC90A97_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisGuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F_m6F6EAB21B92ED0536B3F01D5C476FE6D32112FDF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisIDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0_mD64BE6C6D28D483890BEE05B5547C1B68FE66EBB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisIDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231_m4D0C93FFD167C96AF36D24B81A0FCF0C36483DFE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisIDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B_mB5698E69B7AB0D0F71D004A6B40282D417794CDD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisKeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04_m8CBEDABD483A8C89ED5ED6958C200C5D12AA7737_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisKeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609_mF72130B190B0B907A52D4ECFA8FF9FD676FF0052_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisNullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8_m46C7AE2C16316AA5C8214F58F7D289A3BF6406AD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisNullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37_mFE252399A5ADBFF7CD23D80D0C6B6E62BEE89805_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisNullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109_m4E8B2752772B9CEBC859017495567E02B6ACF22A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisNumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46_mD4F3D977793C8E660E006A140C199EF30900B517_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisOptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0_m711CDF009F724D1F4B20CD5CAF63457D1618283F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisPrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000_m8103BD7C13677962A31C7E7C2EAA63C6F4960581_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisPropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E_m239D9CB2DB051E135E468735CAEC1A7A4518CF61_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisQueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74_m530CBD54B785F6C25A0E4A64290DEA06F2C6D547_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisSimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D_m4FAFDC36472A09605D6BF2D14CE393DC32C7ECCF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisSortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B_m09A0DA91BDB58D0EF953DB21EDB4461AB3CAA295_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisStackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5_m165BAA65E9DCA208C2ABD3A9A50ED99A201E3209_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisTimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F_mCFFC9033C68A606A19E76625CE55FCD7CC35D7C1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisTypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964_m01332D45C001DC3701A3325A96E465A448C1A25F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeTestRunner_ExecuteTests_TisTypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45_mA9BA16A73019A57D1792A5FC2E4DE813030C9978_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6_m1614912335E1528C7028453797F7F9F81AE066F9(__this, RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithAdd_t3C8F595A703A229B6B3B4D9F2C858AB8347B66B6_m1614912335E1528C7028453797F7F9F81AE066F9_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7_m075C327D05D3313AF390C76836D2D4EBE784F55E(__this, RuntimeTestRunner_ExecuteTests_TisCustomIEnumerableProviderWithoutAdd_t27BDF840A8E7EF0A05CD7EA1CFD593A7157532E7_m075C327D05D3313AF390C76836D2D4EBE784F55E_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisCustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B_mD1DB78D3A08CB81598E9AA3B5CF9D5B474DB4D13(__this, RuntimeTestRunner_ExecuteTests_TisCustomListProvider_t1D866D81749DB2903F76462A613D53D2C0BB461B_mD1DB78D3A08CB81598E9AA3B5CF9D5B474DB4D13_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisCyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27_mD89F880DEA9EE53D76E84FCB43FF3C24399891A2(__this, RuntimeTestRunner_ExecuteTests_TisCyclesProvider_t7B2FE0D67F5DF61A2FC8B380F66BB0671D736A27_mD89F880DEA9EE53D76E84FCB43FF3C24399891A2_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisDateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456_m5D6D30F35CED8C7A633EF9D714F634A06BDDD4CC(__this, RuntimeTestRunner_ExecuteTests_TisDateTimeOffsetProvider_t55B965C86FBE94D1AC0D2AD65530F94622B0C456_m5D6D30F35CED8C7A633EF9D714F634A06BDDD4CC_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisDateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88_mDE2B03449E150AE085CEFF8CC3D3FEB65295BFC1(__this, RuntimeTestRunner_ExecuteTests_TisDateTimeProvider_tABA62B966095387A1A6683B856DE115712557E88_mDE2B03449E150AE085CEFF8CC3D3FEB65295BFC1_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisEncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532_m6C4A18E6E4A82B1F68029774A91D725A6A8FA6D7(__this, RuntimeTestRunner_ExecuteTests_TisEncodedDataProvider_t61A96A7FCD5FA95C4AA047DE9DFC3C2D037BD532_m6C4A18E6E4A82B1F68029774A91D725A6A8FA6D7_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisFlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095_mBE6EEE86AA431D3B023B17D166B2232C9CC90A97(__this, RuntimeTestRunner_ExecuteTests_TisFlagsEnumProvider_tEF9C3C0920242FCD71D39EC5FDD87E5E9C914095_mBE6EEE86AA431D3B023B17D166B2232C9CC90A97_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisGuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F_m6F6EAB21B92ED0536B3F01D5C476FE6D32112FDF(__this, RuntimeTestRunner_ExecuteTests_TisGuidProvider_t518065562BA299D7A1C4C35BA5C6FE5A8BEF7D5F_m6F6EAB21B92ED0536B3F01D5C476FE6D32112FDF_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisIDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0_mD64BE6C6D28D483890BEE05B5547C1B68FE66EBB(__this, RuntimeTestRunner_ExecuteTests_TisIDictionaryIntIntProvider_tF27CEFF2AC92F27BD1CE2B320009A72EAAAA73A0_mD64BE6C6D28D483890BEE05B5547C1B68FE66EBB_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisIDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231_m4D0C93FFD167C96AF36D24B81A0FCF0C36483DFE(__this, RuntimeTestRunner_ExecuteTests_TisIDictionaryStringIntProvider_t40229A268445835BA08BA51288E46011B2FBC231_m4D0C93FFD167C96AF36D24B81A0FCF0C36483DFE_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisIDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B_mB5698E69B7AB0D0F71D004A6B40282D417794CDD(__this, RuntimeTestRunner_ExecuteTests_TisIDictionaryStringStringProvider_t6B0BAD5BF3095A87E6E21D10C053C2626986CF7B_mB5698E69B7AB0D0F71D004A6B40282D417794CDD_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisKeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609_mF72130B190B0B907A52D4ECFA8FF9FD676FF0052(__this, RuntimeTestRunner_ExecuteTests_TisKeyedCollectionProvider_t61E84B36BC0A01F6630B83D0949F12B9E3F21609_mF72130B190B0B907A52D4ECFA8FF9FD676FF0052_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisKeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04_m8CBEDABD483A8C89ED5ED6958C200C5D12AA7737(__this, RuntimeTestRunner_ExecuteTests_TisKeyValuePairProvider_tB5303637934626A3781CB53640FA4E7D5FA9DA04_m8CBEDABD483A8C89ED5ED6958C200C5D12AA7737_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisNullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8_m46C7AE2C16316AA5C8214F58F7D289A3BF6406AD(__this, RuntimeTestRunner_ExecuteTests_TisNullableDateTimeOffsetProvider_t4BF53ABAECB61DA03390A8E8B8E6D5A35D1C28C8_m46C7AE2C16316AA5C8214F58F7D289A3BF6406AD_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisNullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37_mFE252399A5ADBFF7CD23D80D0C6B6E62BEE89805(__this, RuntimeTestRunner_ExecuteTests_TisNullableDateTimeProvider_t9DCEBE8451B499ACA9F76816B4535AC354055A37_mFE252399A5ADBFF7CD23D80D0C6B6E62BEE89805_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisNullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109_m4E8B2752772B9CEBC859017495567E02B6ACF22A(__this, RuntimeTestRunner_ExecuteTests_TisNullableTimeSpanProvider_tDE6F97C2AB84E0FE53A3DA1928BA54824FDF1109_m4E8B2752772B9CEBC859017495567E02B6ACF22A_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisNumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46_mD4F3D977793C8E660E006A140C199EF30900B517(__this, RuntimeTestRunner_ExecuteTests_TisNumberProvider_tF2AAAA222BD50F996C64C645E5FFB3C0AE756B46_mD4F3D977793C8E660E006A140C199EF30900B517_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisOptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0_m711CDF009F724D1F4B20CD5CAF63457D1618283F(__this, RuntimeTestRunner_ExecuteTests_TisOptOutProvider_tC582557012E8353E94FBE71C862BF1951873F8B0_m711CDF009F724D1F4B20CD5CAF63457D1618283F_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisPrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000_m8103BD7C13677962A31C7E7C2EAA63C6F4960581(__this, RuntimeTestRunner_ExecuteTests_TisPrivateFieldsProvider_tBEEFEA729CFD572D69582DBA91EDF8756DC59000_m8103BD7C13677962A31C7E7C2EAA63C6F4960581_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisPropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E_m239D9CB2DB051E135E468735CAEC1A7A4518CF61(__this, RuntimeTestRunner_ExecuteTests_TisPropertiesProvider_tEA1F87A431588A52ED3515E7A0694FF65EE7381E_m239D9CB2DB051E135E468735CAEC1A7A4518CF61_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisQueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74_m530CBD54B785F6C25A0E4A64290DEA06F2C6D547(__this, RuntimeTestRunner_ExecuteTests_TisQueueProvider_t8454177B26E35297A9528BC8C995DB4498FF6E74_m530CBD54B785F6C25A0E4A64290DEA06F2C6D547_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisSimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D_m4FAFDC36472A09605D6BF2D14CE393DC32C7ECCF(__this, RuntimeTestRunner_ExecuteTests_TisSimpleEnumProvider_tF06C921041B52DB036C9C723371EA20452A24B2D_m4FAFDC36472A09605D6BF2D14CE393DC32C7ECCF_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisSortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B_m09A0DA91BDB58D0EF953DB21EDB4461AB3CAA295(__this, RuntimeTestRunner_ExecuteTests_TisSortedDictionaryProvider_t8B6C21CDB3596FBE3903C086D6E7FD89D93C896B_m09A0DA91BDB58D0EF953DB21EDB4461AB3CAA295_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisStackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5_m165BAA65E9DCA208C2ABD3A9A50ED99A201E3209(__this, RuntimeTestRunner_ExecuteTests_TisStackProvider_tFF6EECD2A59709F6BDD8156A92B4766951898ED5_m165BAA65E9DCA208C2ABD3A9A50ED99A201E3209_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisTimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F_mCFFC9033C68A606A19E76625CE55FCD7CC35D7C1(__this, RuntimeTestRunner_ExecuteTests_TisTimeSpanProvider_t7976B85D368E64C48D9BD4CE940CB70C94C3E21F_mCFFC9033C68A606A19E76625CE55FCD7CC35D7C1_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisTypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964_m01332D45C001DC3701A3325A96E465A448C1A25F(__this, RuntimeTestRunner_ExecuteTests_TisTypeListProvider_tA9D32B59B91A75D81D5CF850B78BA6099D0DC964_m01332D45C001DC3701A3325A96E465A448C1A25F_RuntimeMethod_var);
		RuntimeTestRunner_ExecuteTests_TisTypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45_mA9BA16A73019A57D1792A5FC2E4DE813030C9978(__this, RuntimeTestRunner_ExecuteTests_TisTypeProvider_t6A5CFD491DA73F9DDB980F4AE25299D128E4DE45_mA9BA16A73019A57D1792A5FC2E4DE813030C9978_RuntimeMethod_var);
		return;
	}
}
// System.Void RuntimeTestRunner::OnEnable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeTestRunner_OnEnable_m37AD848F4D3A45399A39A7C72ECAB927E1330440 (RuntimeTestRunner_t28EB52951543900C0448045D1B2968DA61285EF4* __this, const RuntimeMethod* method) 
{
	{
		RuntimeTestRunner_ExecuteAllTests_mFE3ED96D2985AE591BD217C99CBEA7A2E658CE07(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_A_mBC5CD382C8AFB452D21A096161CE96AD33FA9153_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CAU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_B_m07A2EAAA8851F574A20703311F15BC255C9BCD80_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CBU3Ek__BackingField_2 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedA_set_Cycle_m2A4AEEE2F403A8BAE99C55E15ADB38AEFB92131B_inline (CycleDerivedA_t72589C14707C2780A20481E6724D790FAA98538A* __this, RuntimeObject* ___value0, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___value0;
		__this->___U3CCycleU3Ek__BackingField_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CCycleU3Ek__BackingField_1), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedB_set_A_m9DF7385279D07CBF06A5C2BD0C63832133996D57_inline (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CAU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void CycleDerivedB_set_B_m4C6F02F43CA93B9168F95C7ADBDE40270930A807_inline (CycleDerivedB_tFCF0479AFEC94A04648E225B22D7607A1B7040B6* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CBU3Ek__BackingField_2 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void TestClass_set_TestEnum_m6746256A4781378A2C592F2B5A7ED2F49749F4C2_inline (TestClass_t561ED73D5D31B99031EAA118E6E7D2AF0F5E6689* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CTestEnumU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_publicAutoProperty_m71650A2695F0201B80772849C1586E52F225D9BF_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CpublicAutoPropertyU3Ek__BackingField_1 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_privateAutoProperty_mE16D4FDA2DC3CA08C28E70E8328265D65D67964F_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CprivateAutoPropertyU3Ek__BackingField_3 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptOut_set_ignoredAutoProperty_m58486BF3F4A56D66F51B85A2EC71F57C2BA2E7CC_inline (OptOut_t03CD22EF303AD645638F521E46C000BDA8515351* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CignoredAutoPropertyU3Ek__BackingField_5 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateHolder_set_SerializedProperty_mD605F5BD08A5B5C0B444A4C72F6B9C7A03C96F39_inline (PrivateHolder_tC62A609C54A72C520C466A05F51407C951BAE82B* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CSerializedPropertyU3Ek__BackingField_1 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PublicGetPublicSet_set_Value_m558230695D229BD7663D5D1D975F1E29B4584EAF_inline (PublicGetPublicSet_t05718C8C76124A006FB46377621A023F00719113* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateGetPublicSet_set_Value_mE27B8705C59E38738093064718908566D5C6A28B_inline (PrivateGetPublicSet_t097FFB5DD89731746A1C8A2F15187EE8AA7941AF* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PublicGetPrivateSet_set_Value_m1EAA33DD7790F581611F7AB17F64BA9E5DFF52E7_inline (PublicGetPrivateSet_t5DB6DC1F2E8C7600AB2EC3998A463C4A777ADBC4* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void PrivateGetPrivateSet_set_Value_m285DEC09389679139782D423089F925260F9C77E_inline (PrivateGetPrivateSet_t9A209A65D163D238A36BFD44515FE92A84C14489* __this, int32_t ___value0, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___value0;
		__this->___U3CValueU3Ek__BackingField_0 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_m0248A96C5334E9A93E6994B7780478BCD994EA3D_gshared_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, int32_t ___item0, const RuntimeMethod* method) 
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = (int32_t)__this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_1 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)__this->____items_1;
		V_0 = L_1;
		int32_t L_2 = (int32_t)__this->____size_2;
		V_1 = L_2;
		int32_t L_3 = V_1;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = V_0;
		NullCheck(L_4);
		if ((!(((uint32_t)L_3) < ((uint32_t)((int32_t)(((RuntimeArray*)L_4)->max_length))))))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_5 = V_1;
		__this->____size_2 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_6 = V_0;
		int32_t L_7 = V_1;
		int32_t L_8 = ___item0;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (int32_t)L_8);
		return;
	}

IL_0034:
	{
		int32_t L_9 = ___item0;
		((  void (*) (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(__this, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t List_1_get_Count_mF590592E32D421DE2C6E2F0D5C2F62FB14CCEFDF_gshared_inline (List_1_t05915E9237850A58106982B7FE4BC5DA4E872E73* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = (int32_t)__this->____size_2;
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
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_m092C73DCE052BFB5C60A39EF9F4E3401AA95221C_gshared_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = (bool)__this->___hasValue_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D Nullable_1_GetValueOrDefault_mBE26FDBA8873F7AE883FF290864E1D2665EAC52F_gshared_inline (Nullable_1_tEADC262F7F8B8BC4CC0A003DBDD3CA7C1B63F9AC* __this, const RuntimeMethod* method) 
{
	{
		DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D L_0 = (DateTime_t66193957C73913903DDAD89FEDC46139BCA5802D)__this->___value_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_m79C15523E7CAA22E353C665B870D2E9470CB4D19_gshared_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = (bool)__this->___hasValue_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 Nullable_1_GetValueOrDefault_m52BEF2665C4DDD4239BB3302C2788A7DFEC133E5_gshared_inline (Nullable_1_t5127ABE6809BA32727C69CB2E076B28D676EB15B* __this, const RuntimeMethod* method) 
{
	{
		DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4 L_0 = (DateTimeOffset_t4EE701FE2F386D6F932FAC9B11E4B74A5B30F0A4)__this->___value_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Nullable_1_get_HasValue_mD63976C410D14373D6D1D3E713C09B1E152F2166_gshared_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = (bool)__this->___hasValue_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A Nullable_1_GetValueOrDefault_mC88988A0A4433E1F41D4A287D879E1DEEA780F61_gshared_inline (Nullable_1_tE151CE1F6892804B41C4004C95CB57020ABB3272* __this, const RuntimeMethod* method) 
{
	{
		TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A L_0 = (TimeSpan_t8195C5B013A2C532FEBDF0B64B6911982E750F5A)__this->___value_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* EqualityComparer_1_get_Default_mA2AD755281D23F496A2579884B39E30C13C208B3_gshared_inline (const RuntimeMethod* method) 
{
	EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* V_0 = NULL;
	{
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_0 = ((EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 0)))->___defaultComparer_0;
		il2cpp_codegen_memory_barrier();
		V_0 = L_0;
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_1 = V_0;
		if (L_1)
		{
			goto IL_0019;
		}
	}
	{
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_2;
		L_2 = ((  EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* (*) (const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(InitializedTypeInfo(method->klass)->rgctx_data, 1)))(il2cpp_rgctx_method(InitializedTypeInfo(method->klass)->rgctx_data, 1));
		V_0 = L_2;
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_3 = V_0;
		il2cpp_codegen_memory_barrier();
		((EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 0)))->___defaultComparer_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&((EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 0)))->___defaultComparer_0), (void*)L_3);
	}

IL_0019:
	{
		EqualityComparer_1_t92563A67F1C1ECDC3FE387C46498E2E56B59F3C2* L_4 = V_0;
		return L_4;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_m7734C6659AB39E6031834DBBE6B655380BF46437_gshared_inline (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008* __this, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 ___item0, const RuntimeMethod* method) 
{
	KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = (int32_t)__this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* L_1 = (KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C*)__this->____items_1;
		V_0 = L_1;
		int32_t L_2 = (int32_t)__this->____size_2;
		V_1 = L_2;
		int32_t L_3 = V_1;
		KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* L_4 = V_0;
		NullCheck(L_4);
		if ((!(((uint32_t)L_3) < ((uint32_t)((int32_t)(((RuntimeArray*)L_4)->max_length))))))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_5 = V_1;
		__this->____size_2 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		KeyValuePair_2U5BU5D_t45BAFB41C049BDC49B00275E5A255BB6DEB1396C* L_6 = V_0;
		int32_t L_7 = V_1;
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_8 = ___item0;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189)L_8);
		return;
	}

IL_0034:
	{
		KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189 L_9 = ___item0;
		((  void (*) (List_1_tCAA9222CA4212C11DAB99CBC0DCD9915CEEF7008*, KeyValuePair_2_tA6BE5EEAC56CB97CB7383FCC3CC6C84FAF129189, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(__this, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return;
	}
}
