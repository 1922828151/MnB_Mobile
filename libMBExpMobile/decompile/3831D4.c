/*
 * func-name: sub_3831D4
 * func-address: 0x3831d4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3831D4(_DWORD *a1)
{
  unsigned int v1; // r2
  unsigned int v2; // r3
  unsigned __int8 *v4; // r2
  int result; // r0

  v1 = a1[2];
  v2 = a1[3];
  if ( v1 >= v2 )
  {
    result = (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
    if ( result == -1 )
      return result;
    v4 = (unsigned __int8 *)a1[2];
    v2 = a1[3];
  }
  else
  {
    v4 = (unsigned __int8 *)(v1 + 1);
    a1[2] = v4;
  }
  if ( (unsigned int)v4 >= v2 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  else
    return *v4;
}
