/*
 * func-name: sub_A83E8
 * func-address: 0xa83e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A83E8(_DWORD *a1)
{
  int (__fastcall *v1)(_DWORD); // r12
  int result; // r0

  v1 = (int (__fastcall *)(_DWORD))a1[115];
  if ( v1 || (v1 = *(int (__fastcall **)(_DWORD))(a1[100] + 22320)) != 0 )
    result = v1(a1[119]);
  else
    result = 0;
  a1[107] = result;
  return result;
}
