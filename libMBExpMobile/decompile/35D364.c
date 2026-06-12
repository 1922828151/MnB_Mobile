/*
 * func-name: sub_35D364
 * func-address: 0x35d364
 * export-type: decompile
 * callers: 0x35d4c0, 0x35d794, 0x35e010, 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20
 * callees: none
 */

int __fastcall sub_35D364(int a1)
{
  _DWORD *v2; // r0
  int v3; // r3
  int result; // r0
  int *v5; // r3
  int v6; // r3

  v2 = *(_DWORD **)a1;
  if ( !v2 )
    return -1;
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 != -1 )
    return v3;
  v5 = (int *)v2[2];
  if ( (unsigned int)v5 >= v2[3] )
    v6 = (*(int (__fastcall **)(_DWORD *))(*v2 + 36))(v2);
  else
    v6 = *v5;
  result = v6;
  if ( v6 == -1 )
    *(_DWORD *)a1 = 0;
  else
    *(_DWORD *)(a1 + 4) = v6;
  return result;
}
