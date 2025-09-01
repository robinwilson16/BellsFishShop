#define ICALL_TABLE_corlib 1

static int corlib_icall_indexes [] = {
188,
201,
202,
203,
204,
205,
206,
207,
208,
209,
212,
213,
214,
386,
387,
388,
416,
417,
418,
445,
446,
447,
564,
565,
566,
569,
605,
606,
608,
610,
612,
614,
619,
627,
628,
629,
630,
631,
632,
633,
634,
635,
636,
637,
638,
639,
640,
641,
642,
643,
645,
646,
647,
648,
649,
650,
651,
742,
743,
744,
745,
746,
747,
748,
749,
750,
751,
752,
753,
754,
755,
756,
757,
758,
760,
761,
762,
763,
764,
765,
766,
828,
837,
838,
908,
914,
917,
919,
924,
925,
927,
928,
932,
934,
935,
937,
938,
941,
942,
943,
946,
948,
951,
953,
955,
964,
1031,
1033,
1035,
1045,
1046,
1047,
1049,
1055,
1056,
1057,
1058,
1059,
1067,
1068,
1069,
1073,
1074,
1076,
1080,
1081,
1082,
1374,
1564,
1565,
8298,
8299,
8301,
8302,
8303,
8304,
8305,
8307,
8308,
8309,
8310,
8311,
8328,
8330,
8335,
8337,
8339,
8341,
8390,
8396,
8397,
8399,
8400,
8401,
8402,
8403,
8405,
8407,
9476,
9480,
9482,
9483,
9484,
9485,
9915,
9916,
9917,
9918,
9938,
9939,
9940,
9985,
10051,
10054,
10062,
10063,
10064,
10065,
10066,
10365,
10366,
10370,
10371,
10404,
10439,
10446,
10453,
10464,
10468,
10491,
10572,
10574,
10584,
10586,
10587,
10588,
10595,
10610,
10630,
10631,
10639,
10641,
10648,
10649,
10652,
10654,
10659,
10665,
10666,
10673,
10675,
10687,
10690,
10691,
10692,
10703,
10713,
10719,
10720,
10721,
10723,
10724,
10741,
10743,
10758,
10778,
10779,
10806,
10836,
10837,
11438,
11524,
11525,
11738,
11739,
11747,
11748,
11749,
11754,
11810,
12232,
12233,
12451,
12452,
12457,
12467,
13868,
13889,
13891,
13893,
};
void ves_icall_System_Array_InternalCreate (int,int,int,int,int);
int ves_icall_System_Array_GetCorElementTypeOfElementTypeInternal (int);
int ves_icall_System_Array_IsValueOfElementTypeInternal (int,int);
int ves_icall_System_Array_CanChangePrimitive (int,int,int);
int ves_icall_System_Array_FastCopy (int,int,int,int,int);
int ves_icall_System_Array_GetLengthInternal_raw (int,int,int);
int ves_icall_System_Array_GetLowerBoundInternal_raw (int,int,int);
void ves_icall_System_Array_GetGenericValue_icall (int,int,int);
void ves_icall_System_Array_GetValueImpl_raw (int,int,int,int);
void ves_icall_System_Array_SetGenericValue_icall (int,int,int);
void ves_icall_System_Array_SetValueImpl_raw (int,int,int,int);
void ves_icall_System_Array_InitializeInternal_raw (int,int);
void ves_icall_System_Array_SetValueRelaxedImpl_raw (int,int,int,int);
void ves_icall_System_Runtime_RuntimeImports_ZeroMemory (int,int);
void ves_icall_System_Runtime_RuntimeImports_Memmove (int,int,int);
void ves_icall_System_Buffer_BulkMoveWithWriteBarrier (int,int,int,int);
int ves_icall_System_Delegate_AllocDelegateLike_internal_raw (int,int);
int ves_icall_System_Delegate_CreateDelegate_internal_raw (int,int,int,int,int);
int ves_icall_System_Delegate_GetVirtualMethod_internal_raw (int,int);
void ves_icall_System_Enum_GetEnumValuesAndNames_raw (int,int,int,int);
int ves_icall_System_Enum_InternalGetCorElementType (int);
void ves_icall_System_Enum_InternalGetUnderlyingType_raw (int,int,int);
int ves_icall_System_Environment_get_ProcessorCount ();
int ves_icall_System_Environment_get_TickCount ();
int64_t ves_icall_System_Environment_get_TickCount64 ();
void ves_icall_System_Environment_FailFast_raw (int,int,int,int);
void ves_icall_System_GC_register_ephemeron_array_raw (int,int);
int ves_icall_System_GC_get_ephemeron_tombstone_raw (int);
void ves_icall_System_GC_SuppressFinalize_raw (int,int);
void ves_icall_System_GC_ReRegisterForFinalize_raw (int,int);
void ves_icall_System_GC_GetGCMemoryInfo (int,int,int,int,int,int);
int ves_icall_System_GC_AllocPinnedArray_raw (int,int,int);
int ves_icall_System_Object_MemberwiseClone_raw (int,int);
double ves_icall_System_Math_Acos (double);
double ves_icall_System_Math_Acosh (double);
double ves_icall_System_Math_Asin (double);
double ves_icall_System_Math_Asinh (double);
double ves_icall_System_Math_Atan (double);
double ves_icall_System_Math_Atan2 (double,double);
double ves_icall_System_Math_Atanh (double);
double ves_icall_System_Math_Cbrt (double);
double ves_icall_System_Math_Ceiling (double);
double ves_icall_System_Math_Cos (double);
double ves_icall_System_Math_Cosh (double);
double ves_icall_System_Math_Exp (double);
double ves_icall_System_Math_Floor (double);
double ves_icall_System_Math_Log (double);
double ves_icall_System_Math_Log10 (double);
double ves_icall_System_Math_Pow (double,double);
double ves_icall_System_Math_Sin (double);
double ves_icall_System_Math_Sinh (double);
double ves_icall_System_Math_Sqrt (double);
double ves_icall_System_Math_Tan (double);
double ves_icall_System_Math_Tanh (double);
double ves_icall_System_Math_FusedMultiplyAdd (double,double,double);
double ves_icall_System_Math_Log2 (double);
double ves_icall_System_Math_ModF (double,int);
float ves_icall_System_MathF_Acos (float);
float ves_icall_System_MathF_Acosh (float);
float ves_icall_System_MathF_Asin (float);
float ves_icall_System_MathF_Asinh (float);
float ves_icall_System_MathF_Atan (float);
float ves_icall_System_MathF_Atan2 (float,float);
float ves_icall_System_MathF_Atanh (float);
float ves_icall_System_MathF_Cbrt (float);
float ves_icall_System_MathF_Ceiling (float);
float ves_icall_System_MathF_Cos (float);
float ves_icall_System_MathF_Cosh (float);
float ves_icall_System_MathF_Exp (float);
float ves_icall_System_MathF_Floor (float);
float ves_icall_System_MathF_Log (float);
float ves_icall_System_MathF_Log10 (float);
float ves_icall_System_MathF_Pow (float,float);
float ves_icall_System_MathF_Sin (float);
float ves_icall_System_MathF_Sinh (float);
float ves_icall_System_MathF_Sqrt (float);
float ves_icall_System_MathF_Tan (float);
float ves_icall_System_MathF_Tanh (float);
float ves_icall_System_MathF_FusedMultiplyAdd (float,float,float);
float ves_icall_System_MathF_Log2 (float);
float ves_icall_System_MathF_ModF (float,int);
int ves_icall_RuntimeMethodHandle_GetFunctionPointer_raw (int,int);
void ves_icall_RuntimeMethodHandle_ReboxFromNullable_raw (int,int,int);
void ves_icall_RuntimeMethodHandle_ReboxToNullable_raw (int,int,int,int);
int ves_icall_RuntimeType_GetCorrespondingInflatedMethod_raw (int,int,int);
void ves_icall_RuntimeType_make_array_type_raw (int,int,int,int);
void ves_icall_RuntimeType_make_byref_type_raw (int,int,int);
void ves_icall_RuntimeType_make_pointer_type_raw (int,int,int);
void ves_icall_RuntimeType_MakeGenericType_raw (int,int,int,int);
int ves_icall_RuntimeType_GetMethodsByName_native_raw (int,int,int,int,int);
int ves_icall_RuntimeType_GetPropertiesByName_native_raw (int,int,int,int,int);
int ves_icall_RuntimeType_GetConstructors_native_raw (int,int,int);
void ves_icall_RuntimeType_GetInterfaceMapData_raw (int,int,int,int,int);
int ves_icall_System_RuntimeType_CreateInstanceInternal_raw (int,int);
void ves_icall_RuntimeType_GetDeclaringMethod_raw (int,int,int);
void ves_icall_System_RuntimeType_getFullName_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetGenericArgumentsInternal_raw (int,int,int,int);
int ves_icall_RuntimeType_GetGenericParameterPosition (int);
int ves_icall_RuntimeType_GetEvents_native_raw (int,int,int,int);
int ves_icall_RuntimeType_GetFields_native_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetInterfaces_raw (int,int,int);
int ves_icall_RuntimeType_GetNestedTypes_native_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetDeclaringType_raw (int,int,int);
void ves_icall_RuntimeType_GetName_raw (int,int,int);
void ves_icall_RuntimeType_GetNamespace_raw (int,int,int);
int ves_icall_RuntimeType_FunctionPointerReturnAndParameterTypes_raw (int,int);
int ves_icall_RuntimeTypeHandle_GetAttributes (int);
int ves_icall_RuntimeTypeHandle_GetMetadataToken_raw (int,int);
void ves_icall_RuntimeTypeHandle_GetGenericTypeDefinition_impl_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_GetCorElementType (int);
int ves_icall_RuntimeTypeHandle_HasInstantiation (int);
int ves_icall_RuntimeTypeHandle_IsInstanceOfType_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_HasReferences_raw (int,int);
int ves_icall_RuntimeTypeHandle_GetArrayRank_raw (int,int);
void ves_icall_RuntimeTypeHandle_GetAssembly_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetElementType_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetModule_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetBaseType_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_type_is_assignable_from_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_IsGenericTypeDefinition (int);
int ves_icall_RuntimeTypeHandle_GetGenericParameterInfo_raw (int,int);
int ves_icall_RuntimeTypeHandle_is_subclass_of_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_IsByRefLike_raw (int,int);
void ves_icall_System_RuntimeTypeHandle_internal_from_name_raw (int,int,int,int,int,int);
int ves_icall_System_String_FastAllocateString_raw (int,int);
int ves_icall_System_String_InternalIsInterned_raw (int,int);
int ves_icall_System_String_InternalIntern_raw (int,int);
int ves_icall_System_Type_internal_from_handle_raw (int,int);
int ves_icall_System_ValueType_InternalGetHashCode_raw (int,int,int);
int ves_icall_System_ValueType_Equals_raw (int,int,int,int);
int ves_icall_System_Threading_Interlocked_CompareExchange_Int (int,int,int);
void ves_icall_System_Threading_Interlocked_CompareExchange_Object (int,int,int,int);
int ves_icall_System_Threading_Interlocked_Decrement_Int (int);
int ves_icall_System_Threading_Interlocked_Increment_Int (int);
int64_t ves_icall_System_Threading_Interlocked_Increment_Long (int);
int ves_icall_System_Threading_Interlocked_Exchange_Int (int,int);
void ves_icall_System_Threading_Interlocked_Exchange_Object (int,int,int);
int64_t ves_icall_System_Threading_Interlocked_CompareExchange_Long (int,int64_t,int64_t);
int64_t ves_icall_System_Threading_Interlocked_Exchange_Long (int,int64_t);
int64_t ves_icall_System_Threading_Interlocked_Read_Long (int);
int ves_icall_System_Threading_Interlocked_Add_Int (int,int);
int64_t ves_icall_System_Threading_Interlocked_Add_Long (int,int64_t);
void ves_icall_System_Threading_Monitor_Monitor_Enter_raw (int,int);
void mono_monitor_exit_icall_raw (int,int);
void ves_icall_System_Threading_Monitor_Monitor_pulse_raw (int,int);
void ves_icall_System_Threading_Monitor_Monitor_pulse_all_raw (int,int);
int ves_icall_System_Threading_Monitor_Monitor_wait_raw (int,int,int,int);
void ves_icall_System_Threading_Monitor_Monitor_try_enter_with_atomic_var_raw (int,int,int,int,int);
void ves_icall_System_Threading_Thread_StartInternal_raw (int,int,int);
void ves_icall_System_Threading_Thread_InitInternal_raw (int,int);
int ves_icall_System_Threading_Thread_GetCurrentThread ();
void ves_icall_System_Threading_InternalThread_Thread_free_internal_raw (int,int);
int ves_icall_System_Threading_Thread_GetState_raw (int,int);
void ves_icall_System_Threading_Thread_SetState_raw (int,int,int);
void ves_icall_System_Threading_Thread_ClrState_raw (int,int,int);
void ves_icall_System_Threading_Thread_SetName_icall_raw (int,int,int,int);
int ves_icall_System_Threading_Thread_YieldInternal ();
void ves_icall_System_Threading_Thread_SetPriority_raw (int,int,int);
void ves_icall_System_Runtime_Loader_AssemblyLoadContext_PrepareForAssemblyLoadContextRelease_raw (int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_GetLoadContextForAssembly_raw (int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFile_raw (int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalInitializeNativeALC_raw (int,int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFromStream_raw (int,int,int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalGetLoadedAssemblies_raw (int);
int ves_icall_System_GCHandle_InternalAlloc_raw (int,int,int);
void ves_icall_System_GCHandle_InternalFree_raw (int,int);
int ves_icall_System_GCHandle_InternalGet_raw (int,int);
void ves_icall_System_GCHandle_InternalSet_raw (int,int,int);
int ves_icall_System_Runtime_InteropServices_Marshal_GetLastPInvokeError ();
void ves_icall_System_Runtime_InteropServices_Marshal_SetLastPInvokeError (int);
void ves_icall_System_Runtime_InteropServices_Marshal_StructureToPtr_raw (int,int,int,int);
int ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadByName_raw (int,int,int,int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalGetHashCode_raw (int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetObjectValue_raw (int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetUninitializedObjectInternal_raw (int,int);
void ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray_raw (int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetSpanDataFrom_raw (int,int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SufficientExecutionStack ();
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalBox_raw (int,int,int);
int ves_icall_System_Reflection_Assembly_GetExecutingAssembly_raw (int,int);
int ves_icall_System_Reflection_Assembly_GetEntryAssembly_raw (int);
int ves_icall_System_Reflection_Assembly_InternalLoad_raw (int,int,int,int);
int ves_icall_System_Reflection_Assembly_InternalGetType_raw (int,int,int,int,int,int);
int ves_icall_System_Reflection_AssemblyName_GetNativeName (int);
int ves_icall_MonoCustomAttrs_GetCustomAttributesInternal_raw (int,int,int,int);
int ves_icall_MonoCustomAttrs_GetCustomAttributesDataInternal_raw (int,int);
int ves_icall_MonoCustomAttrs_IsDefinedInternal_raw (int,int,int);
int ves_icall_System_Reflection_FieldInfo_internal_from_handle_type_raw (int,int,int);
int ves_icall_System_Reflection_FieldInfo_get_marshal_info_raw (int,int);
int ves_icall_System_Reflection_LoaderAllocatorScout_Destroy (int);
void ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceNames_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetExportedTypes_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetInfo_raw (int,int,int,int);
int ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInternal_raw (int,int,int,int,int);
void ves_icall_System_Reflection_Assembly_GetManifestModuleInternal_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetModulesInternal_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeCustomAttributeData_ResolveArgumentsInternal_raw (int,int,int,int,int,int,int);
void ves_icall_RuntimeEventInfo_get_event_info_raw (int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_EventInfo_internal_from_handle_type_raw (int,int,int);
int ves_icall_RuntimeFieldInfo_ResolveType_raw (int,int);
int ves_icall_RuntimeFieldInfo_GetParentType_raw (int,int,int);
int ves_icall_RuntimeFieldInfo_GetFieldOffset_raw (int,int);
int ves_icall_RuntimeFieldInfo_GetValueInternal_raw (int,int,int);
void ves_icall_RuntimeFieldInfo_SetValueInternal_raw (int,int,int,int);
int ves_icall_RuntimeFieldInfo_GetRawConstantValue_raw (int,int);
int ves_icall_reflection_get_token_raw (int,int);
void ves_icall_get_method_info_raw (int,int,int);
int ves_icall_get_method_attributes (int);
int ves_icall_System_Reflection_MonoMethodInfo_get_parameter_info_raw (int,int,int);
int ves_icall_System_MonoMethodInfo_get_retval_marshal_raw (int,int);
int ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodFromHandleInternalType_native_raw (int,int,int,int);
int ves_icall_RuntimeMethodInfo_get_name_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_base_method_raw (int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_InternalInvoke_raw (int,int,int,int,int);
void ves_icall_RuntimeMethodInfo_GetPInvoke_raw (int,int,int,int,int);
int ves_icall_RuntimeMethodInfo_MakeGenericMethod_impl_raw (int,int,int);
int ves_icall_RuntimeMethodInfo_GetGenericArguments_raw (int,int);
int ves_icall_RuntimeMethodInfo_GetGenericMethodDefinition_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_IsGenericMethodDefinition_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_IsGenericMethod_raw (int,int);
void ves_icall_InvokeClassConstructor_raw (int,int);
int ves_icall_InternalInvoke_raw (int,int,int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_RuntimeModule_InternalGetTypes_raw (int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveMethodToken_raw (int,int,int,int,int,int);
void ves_icall_RuntimePropertyInfo_get_property_info_raw (int,int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_RuntimePropertyInfo_internal_from_handle_type_raw (int,int,int);
void ves_icall_DynamicMethod_create_dynamic_method_raw (int,int,int,int,int);
void ves_icall_AssemblyBuilder_basic_init_raw (int,int);
void ves_icall_AssemblyBuilder_UpdateNativeCustomAttributes_raw (int,int);
void ves_icall_ModuleBuilder_basic_init_raw (int,int);
void ves_icall_ModuleBuilder_set_wrappers_type_raw (int,int,int);
int ves_icall_ModuleBuilder_getUSIndex_raw (int,int,int);
int ves_icall_ModuleBuilder_getToken_raw (int,int,int,int);
int ves_icall_ModuleBuilder_getMethodToken_raw (int,int,int,int);
void ves_icall_ModuleBuilder_RegisterToken_raw (int,int,int,int);
int ves_icall_TypeBuilder_create_runtime_class_raw (int,int);
int ves_icall_System_IO_Stream_HasOverriddenBeginEndRead_raw (int,int);
int ves_icall_System_IO_Stream_HasOverriddenBeginEndWrite_raw (int,int);
int ves_icall_System_Diagnostics_Debugger_IsAttached_internal ();
void ves_icall_System_Diagnostics_Debugger_Log (int,int,int);
int ves_icall_System_Diagnostics_StackFrame_GetFrameInfo (int,int,int,int,int,int,int,int);
void ves_icall_System_Diagnostics_StackTrace_GetTrace (int,int,int,int);
int ves_icall_Mono_RuntimeClassHandle_GetTypeFromClass (int);
void ves_icall_Mono_RuntimeGPtrArrayHandle_GPtrArrayFree (int);
int ves_icall_Mono_SafeStringMarshal_StringToUtf8 (int);
void ves_icall_Mono_SafeStringMarshal_GFree (int);
static void *corlib_icall_funcs [] = {
// token 188,
ves_icall_System_Array_InternalCreate,
// token 201,
ves_icall_System_Array_GetCorElementTypeOfElementTypeInternal,
// token 202,
ves_icall_System_Array_IsValueOfElementTypeInternal,
// token 203,
ves_icall_System_Array_CanChangePrimitive,
// token 204,
ves_icall_System_Array_FastCopy,
// token 205,
ves_icall_System_Array_GetLengthInternal_raw,
// token 206,
ves_icall_System_Array_GetLowerBoundInternal_raw,
// token 207,
ves_icall_System_Array_GetGenericValue_icall,
// token 208,
ves_icall_System_Array_GetValueImpl_raw,
// token 209,
ves_icall_System_Array_SetGenericValue_icall,
// token 212,
ves_icall_System_Array_SetValueImpl_raw,
// token 213,
ves_icall_System_Array_InitializeInternal_raw,
// token 214,
ves_icall_System_Array_SetValueRelaxedImpl_raw,
// token 386,
ves_icall_System_Runtime_RuntimeImports_ZeroMemory,
// token 387,
ves_icall_System_Runtime_RuntimeImports_Memmove,
// token 388,
ves_icall_System_Buffer_BulkMoveWithWriteBarrier,
// token 416,
ves_icall_System_Delegate_AllocDelegateLike_internal_raw,
// token 417,
ves_icall_System_Delegate_CreateDelegate_internal_raw,
// token 418,
ves_icall_System_Delegate_GetVirtualMethod_internal_raw,
// token 445,
ves_icall_System_Enum_GetEnumValuesAndNames_raw,
// token 446,
ves_icall_System_Enum_InternalGetCorElementType,
// token 447,
ves_icall_System_Enum_InternalGetUnderlyingType_raw,
// token 564,
ves_icall_System_Environment_get_ProcessorCount,
// token 565,
ves_icall_System_Environment_get_TickCount,
// token 566,
ves_icall_System_Environment_get_TickCount64,
// token 569,
ves_icall_System_Environment_FailFast_raw,
// token 605,
ves_icall_System_GC_register_ephemeron_array_raw,
// token 606,
ves_icall_System_GC_get_ephemeron_tombstone_raw,
// token 608,
ves_icall_System_GC_SuppressFinalize_raw,
// token 610,
ves_icall_System_GC_ReRegisterForFinalize_raw,
// token 612,
ves_icall_System_GC_GetGCMemoryInfo,
// token 614,
ves_icall_System_GC_AllocPinnedArray_raw,
// token 619,
ves_icall_System_Object_MemberwiseClone_raw,
// token 627,
ves_icall_System_Math_Acos,
// token 628,
ves_icall_System_Math_Acosh,
// token 629,
ves_icall_System_Math_Asin,
// token 630,
ves_icall_System_Math_Asinh,
// token 631,
ves_icall_System_Math_Atan,
// token 632,
ves_icall_System_Math_Atan2,
// token 633,
ves_icall_System_Math_Atanh,
// token 634,
ves_icall_System_Math_Cbrt,
// token 635,
ves_icall_System_Math_Ceiling,
// token 636,
ves_icall_System_Math_Cos,
// token 637,
ves_icall_System_Math_Cosh,
// token 638,
ves_icall_System_Math_Exp,
// token 639,
ves_icall_System_Math_Floor,
// token 640,
ves_icall_System_Math_Log,
// token 641,
ves_icall_System_Math_Log10,
// token 642,
ves_icall_System_Math_Pow,
// token 643,
ves_icall_System_Math_Sin,
// token 645,
ves_icall_System_Math_Sinh,
// token 646,
ves_icall_System_Math_Sqrt,
// token 647,
ves_icall_System_Math_Tan,
// token 648,
ves_icall_System_Math_Tanh,
// token 649,
ves_icall_System_Math_FusedMultiplyAdd,
// token 650,
ves_icall_System_Math_Log2,
// token 651,
ves_icall_System_Math_ModF,
// token 742,
ves_icall_System_MathF_Acos,
// token 743,
ves_icall_System_MathF_Acosh,
// token 744,
ves_icall_System_MathF_Asin,
// token 745,
ves_icall_System_MathF_Asinh,
// token 746,
ves_icall_System_MathF_Atan,
// token 747,
ves_icall_System_MathF_Atan2,
// token 748,
ves_icall_System_MathF_Atanh,
// token 749,
ves_icall_System_MathF_Cbrt,
// token 750,
ves_icall_System_MathF_Ceiling,
// token 751,
ves_icall_System_MathF_Cos,
// token 752,
ves_icall_System_MathF_Cosh,
// token 753,
ves_icall_System_MathF_Exp,
// token 754,
ves_icall_System_MathF_Floor,
// token 755,
ves_icall_System_MathF_Log,
// token 756,
ves_icall_System_MathF_Log10,
// token 757,
ves_icall_System_MathF_Pow,
// token 758,
ves_icall_System_MathF_Sin,
// token 760,
ves_icall_System_MathF_Sinh,
// token 761,
ves_icall_System_MathF_Sqrt,
// token 762,
ves_icall_System_MathF_Tan,
// token 763,
ves_icall_System_MathF_Tanh,
// token 764,
ves_icall_System_MathF_FusedMultiplyAdd,
// token 765,
ves_icall_System_MathF_Log2,
// token 766,
ves_icall_System_MathF_ModF,
// token 828,
ves_icall_RuntimeMethodHandle_GetFunctionPointer_raw,
// token 837,
ves_icall_RuntimeMethodHandle_ReboxFromNullable_raw,
// token 838,
ves_icall_RuntimeMethodHandle_ReboxToNullable_raw,
// token 908,
ves_icall_RuntimeType_GetCorrespondingInflatedMethod_raw,
// token 914,
ves_icall_RuntimeType_make_array_type_raw,
// token 917,
ves_icall_RuntimeType_make_byref_type_raw,
// token 919,
ves_icall_RuntimeType_make_pointer_type_raw,
// token 924,
ves_icall_RuntimeType_MakeGenericType_raw,
// token 925,
ves_icall_RuntimeType_GetMethodsByName_native_raw,
// token 927,
ves_icall_RuntimeType_GetPropertiesByName_native_raw,
// token 928,
ves_icall_RuntimeType_GetConstructors_native_raw,
// token 932,
ves_icall_RuntimeType_GetInterfaceMapData_raw,
// token 934,
ves_icall_System_RuntimeType_CreateInstanceInternal_raw,
// token 935,
ves_icall_RuntimeType_GetDeclaringMethod_raw,
// token 937,
ves_icall_System_RuntimeType_getFullName_raw,
// token 938,
ves_icall_RuntimeType_GetGenericArgumentsInternal_raw,
// token 941,
ves_icall_RuntimeType_GetGenericParameterPosition,
// token 942,
ves_icall_RuntimeType_GetEvents_native_raw,
// token 943,
ves_icall_RuntimeType_GetFields_native_raw,
// token 946,
ves_icall_RuntimeType_GetInterfaces_raw,
// token 948,
ves_icall_RuntimeType_GetNestedTypes_native_raw,
// token 951,
ves_icall_RuntimeType_GetDeclaringType_raw,
// token 953,
ves_icall_RuntimeType_GetName_raw,
// token 955,
ves_icall_RuntimeType_GetNamespace_raw,
// token 964,
ves_icall_RuntimeType_FunctionPointerReturnAndParameterTypes_raw,
// token 1031,
ves_icall_RuntimeTypeHandle_GetAttributes,
// token 1033,
ves_icall_RuntimeTypeHandle_GetMetadataToken_raw,
// token 1035,
ves_icall_RuntimeTypeHandle_GetGenericTypeDefinition_impl_raw,
// token 1045,
ves_icall_RuntimeTypeHandle_GetCorElementType,
// token 1046,
ves_icall_RuntimeTypeHandle_HasInstantiation,
// token 1047,
ves_icall_RuntimeTypeHandle_IsInstanceOfType_raw,
// token 1049,
ves_icall_RuntimeTypeHandle_HasReferences_raw,
// token 1055,
ves_icall_RuntimeTypeHandle_GetArrayRank_raw,
// token 1056,
ves_icall_RuntimeTypeHandle_GetAssembly_raw,
// token 1057,
ves_icall_RuntimeTypeHandle_GetElementType_raw,
// token 1058,
ves_icall_RuntimeTypeHandle_GetModule_raw,
// token 1059,
ves_icall_RuntimeTypeHandle_GetBaseType_raw,
// token 1067,
ves_icall_RuntimeTypeHandle_type_is_assignable_from_raw,
// token 1068,
ves_icall_RuntimeTypeHandle_IsGenericTypeDefinition,
// token 1069,
ves_icall_RuntimeTypeHandle_GetGenericParameterInfo_raw,
// token 1073,
ves_icall_RuntimeTypeHandle_is_subclass_of_raw,
// token 1074,
ves_icall_RuntimeTypeHandle_IsByRefLike_raw,
// token 1076,
ves_icall_System_RuntimeTypeHandle_internal_from_name_raw,
// token 1080,
ves_icall_System_String_FastAllocateString_raw,
// token 1081,
ves_icall_System_String_InternalIsInterned_raw,
// token 1082,
ves_icall_System_String_InternalIntern_raw,
// token 1374,
ves_icall_System_Type_internal_from_handle_raw,
// token 1564,
ves_icall_System_ValueType_InternalGetHashCode_raw,
// token 1565,
ves_icall_System_ValueType_Equals_raw,
// token 8298,
ves_icall_System_Threading_Interlocked_CompareExchange_Int,
// token 8299,
ves_icall_System_Threading_Interlocked_CompareExchange_Object,
// token 8301,
ves_icall_System_Threading_Interlocked_Decrement_Int,
// token 8302,
ves_icall_System_Threading_Interlocked_Increment_Int,
// token 8303,
ves_icall_System_Threading_Interlocked_Increment_Long,
// token 8304,
ves_icall_System_Threading_Interlocked_Exchange_Int,
// token 8305,
ves_icall_System_Threading_Interlocked_Exchange_Object,
// token 8307,
ves_icall_System_Threading_Interlocked_CompareExchange_Long,
// token 8308,
ves_icall_System_Threading_Interlocked_Exchange_Long,
// token 8309,
ves_icall_System_Threading_Interlocked_Read_Long,
// token 8310,
ves_icall_System_Threading_Interlocked_Add_Int,
// token 8311,
ves_icall_System_Threading_Interlocked_Add_Long,
// token 8328,
ves_icall_System_Threading_Monitor_Monitor_Enter_raw,
// token 8330,
mono_monitor_exit_icall_raw,
// token 8335,
ves_icall_System_Threading_Monitor_Monitor_pulse_raw,
// token 8337,
ves_icall_System_Threading_Monitor_Monitor_pulse_all_raw,
// token 8339,
ves_icall_System_Threading_Monitor_Monitor_wait_raw,
// token 8341,
ves_icall_System_Threading_Monitor_Monitor_try_enter_with_atomic_var_raw,
// token 8390,
ves_icall_System_Threading_Thread_StartInternal_raw,
// token 8396,
ves_icall_System_Threading_Thread_InitInternal_raw,
// token 8397,
ves_icall_System_Threading_Thread_GetCurrentThread,
// token 8399,
ves_icall_System_Threading_InternalThread_Thread_free_internal_raw,
// token 8400,
ves_icall_System_Threading_Thread_GetState_raw,
// token 8401,
ves_icall_System_Threading_Thread_SetState_raw,
// token 8402,
ves_icall_System_Threading_Thread_ClrState_raw,
// token 8403,
ves_icall_System_Threading_Thread_SetName_icall_raw,
// token 8405,
ves_icall_System_Threading_Thread_YieldInternal,
// token 8407,
ves_icall_System_Threading_Thread_SetPriority_raw,
// token 9476,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_PrepareForAssemblyLoadContextRelease_raw,
// token 9480,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_GetLoadContextForAssembly_raw,
// token 9482,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFile_raw,
// token 9483,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalInitializeNativeALC_raw,
// token 9484,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFromStream_raw,
// token 9485,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalGetLoadedAssemblies_raw,
// token 9915,
ves_icall_System_GCHandle_InternalAlloc_raw,
// token 9916,
ves_icall_System_GCHandle_InternalFree_raw,
// token 9917,
ves_icall_System_GCHandle_InternalGet_raw,
// token 9918,
ves_icall_System_GCHandle_InternalSet_raw,
// token 9938,
ves_icall_System_Runtime_InteropServices_Marshal_GetLastPInvokeError,
// token 9939,
ves_icall_System_Runtime_InteropServices_Marshal_SetLastPInvokeError,
// token 9940,
ves_icall_System_Runtime_InteropServices_Marshal_StructureToPtr_raw,
// token 9985,
ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadByName_raw,
// token 10051,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalGetHashCode_raw,
// token 10054,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetObjectValue_raw,
// token 10062,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetUninitializedObjectInternal_raw,
// token 10063,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray_raw,
// token 10064,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetSpanDataFrom_raw,
// token 10065,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SufficientExecutionStack,
// token 10066,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalBox_raw,
// token 10365,
ves_icall_System_Reflection_Assembly_GetExecutingAssembly_raw,
// token 10366,
ves_icall_System_Reflection_Assembly_GetEntryAssembly_raw,
// token 10370,
ves_icall_System_Reflection_Assembly_InternalLoad_raw,
// token 10371,
ves_icall_System_Reflection_Assembly_InternalGetType_raw,
// token 10404,
ves_icall_System_Reflection_AssemblyName_GetNativeName,
// token 10439,
ves_icall_MonoCustomAttrs_GetCustomAttributesInternal_raw,
// token 10446,
ves_icall_MonoCustomAttrs_GetCustomAttributesDataInternal_raw,
// token 10453,
ves_icall_MonoCustomAttrs_IsDefinedInternal_raw,
// token 10464,
ves_icall_System_Reflection_FieldInfo_internal_from_handle_type_raw,
// token 10468,
ves_icall_System_Reflection_FieldInfo_get_marshal_info_raw,
// token 10491,
ves_icall_System_Reflection_LoaderAllocatorScout_Destroy,
// token 10572,
ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceNames_raw,
// token 10574,
ves_icall_System_Reflection_RuntimeAssembly_GetExportedTypes_raw,
// token 10584,
ves_icall_System_Reflection_RuntimeAssembly_GetInfo_raw,
// token 10586,
ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInternal_raw,
// token 10587,
ves_icall_System_Reflection_Assembly_GetManifestModuleInternal_raw,
// token 10588,
ves_icall_System_Reflection_RuntimeAssembly_GetModulesInternal_raw,
// token 10595,
ves_icall_System_Reflection_RuntimeCustomAttributeData_ResolveArgumentsInternal_raw,
// token 10610,
ves_icall_RuntimeEventInfo_get_event_info_raw,
// token 10630,
ves_icall_reflection_get_token_raw,
// token 10631,
ves_icall_System_Reflection_EventInfo_internal_from_handle_type_raw,
// token 10639,
ves_icall_RuntimeFieldInfo_ResolveType_raw,
// token 10641,
ves_icall_RuntimeFieldInfo_GetParentType_raw,
// token 10648,
ves_icall_RuntimeFieldInfo_GetFieldOffset_raw,
// token 10649,
ves_icall_RuntimeFieldInfo_GetValueInternal_raw,
// token 10652,
ves_icall_RuntimeFieldInfo_SetValueInternal_raw,
// token 10654,
ves_icall_RuntimeFieldInfo_GetRawConstantValue_raw,
// token 10659,
ves_icall_reflection_get_token_raw,
// token 10665,
ves_icall_get_method_info_raw,
// token 10666,
ves_icall_get_method_attributes,
// token 10673,
ves_icall_System_Reflection_MonoMethodInfo_get_parameter_info_raw,
// token 10675,
ves_icall_System_MonoMethodInfo_get_retval_marshal_raw,
// token 10687,
ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodFromHandleInternalType_native_raw,
// token 10690,
ves_icall_RuntimeMethodInfo_get_name_raw,
// token 10691,
ves_icall_RuntimeMethodInfo_get_base_method_raw,
// token 10692,
ves_icall_reflection_get_token_raw,
// token 10703,
ves_icall_InternalInvoke_raw,
// token 10713,
ves_icall_RuntimeMethodInfo_GetPInvoke_raw,
// token 10719,
ves_icall_RuntimeMethodInfo_MakeGenericMethod_impl_raw,
// token 10720,
ves_icall_RuntimeMethodInfo_GetGenericArguments_raw,
// token 10721,
ves_icall_RuntimeMethodInfo_GetGenericMethodDefinition_raw,
// token 10723,
ves_icall_RuntimeMethodInfo_get_IsGenericMethodDefinition_raw,
// token 10724,
ves_icall_RuntimeMethodInfo_get_IsGenericMethod_raw,
// token 10741,
ves_icall_InvokeClassConstructor_raw,
// token 10743,
ves_icall_InternalInvoke_raw,
// token 10758,
ves_icall_reflection_get_token_raw,
// token 10778,
ves_icall_System_Reflection_RuntimeModule_InternalGetTypes_raw,
// token 10779,
ves_icall_System_Reflection_RuntimeModule_ResolveMethodToken_raw,
// token 10806,
ves_icall_RuntimePropertyInfo_get_property_info_raw,
// token 10836,
ves_icall_reflection_get_token_raw,
// token 10837,
ves_icall_System_Reflection_RuntimePropertyInfo_internal_from_handle_type_raw,
// token 11438,
ves_icall_DynamicMethod_create_dynamic_method_raw,
// token 11524,
ves_icall_AssemblyBuilder_basic_init_raw,
// token 11525,
ves_icall_AssemblyBuilder_UpdateNativeCustomAttributes_raw,
// token 11738,
ves_icall_ModuleBuilder_basic_init_raw,
// token 11739,
ves_icall_ModuleBuilder_set_wrappers_type_raw,
// token 11747,
ves_icall_ModuleBuilder_getUSIndex_raw,
// token 11748,
ves_icall_ModuleBuilder_getToken_raw,
// token 11749,
ves_icall_ModuleBuilder_getMethodToken_raw,
// token 11754,
ves_icall_ModuleBuilder_RegisterToken_raw,
// token 11810,
ves_icall_TypeBuilder_create_runtime_class_raw,
// token 12232,
ves_icall_System_IO_Stream_HasOverriddenBeginEndRead_raw,
// token 12233,
ves_icall_System_IO_Stream_HasOverriddenBeginEndWrite_raw,
// token 12451,
ves_icall_System_Diagnostics_Debugger_IsAttached_internal,
// token 12452,
ves_icall_System_Diagnostics_Debugger_Log,
// token 12457,
ves_icall_System_Diagnostics_StackFrame_GetFrameInfo,
// token 12467,
ves_icall_System_Diagnostics_StackTrace_GetTrace,
// token 13868,
ves_icall_Mono_RuntimeClassHandle_GetTypeFromClass,
// token 13889,
ves_icall_Mono_RuntimeGPtrArrayHandle_GPtrArrayFree,
// token 13891,
ves_icall_Mono_SafeStringMarshal_StringToUtf8,
// token 13893,
ves_icall_Mono_SafeStringMarshal_GFree,
};
static uint8_t corlib_icall_flags [] = {
0,
0,
0,
0,
0,
4,
4,
0,
4,
0,
4,
4,
4,
0,
0,
0,
4,
4,
4,
4,
0,
4,
0,
0,
0,
4,
4,
4,
4,
4,
0,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
};
