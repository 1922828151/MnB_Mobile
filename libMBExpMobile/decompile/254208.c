/*
 * func-name: _ZN7_JNIEnv14CallVoidMethodEP8_jobjectP10_jmethodIDz
 * func-address: 0x254208
 * export-type: decompile
 * callers: 0x25406c, 0x25423c, 0x2545f8, 0x254820
 * callees: none
 */

int __fastcall _JNIEnv::CallVoidMethod(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 248))(a1);
}
