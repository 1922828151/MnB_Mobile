/*
 * func-name: _ZN7_JNIEnv13CallIntMethodEP8_jobjectP10_jmethodIDz
 * func-address: 0x2547ec
 * export-type: decompile
 * callers: 0x25471c
 * callees: none
 */

int __fastcall _JNIEnv::CallIntMethod(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 200))(a1);
}
