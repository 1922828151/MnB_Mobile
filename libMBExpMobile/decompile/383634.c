/*
 * func-name: sub_383634
 * func-address: 0x383634
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383634(_DWORD *a1)
{
  int *v1; // r3
  int result; // r0
  unsigned int v4; // r3

  v1 = (int *)a1[2];
  if ( (unsigned int)v1 >= a1[3] )
  {
    result = (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
  }
  else
  {
    result = *v1;
    a1[2] = v1 + 1;
  }
  if ( result != -1 )
  {
    v4 = a1[2];
    if ( v4 >= a1[3] )
      return (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
    else
      return *(_DWORD *)v4;
  }
  return result;
}
