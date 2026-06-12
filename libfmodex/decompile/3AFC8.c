/*
 * func-name: sub_3AFC8
 * func-address: 0x3afc8
 * export-type: decompile
 * callers: 0xa3b38
 * callees: none
 */

int __fastcall sub_3AFC8(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r12
  void (__fastcall *v5)(int); // r4

  v4 = *(_DWORD *)(a1 + 1360);
  if ( v4 && (v5 = *(void (__fastcall **)(int))(v4 + 288)) != 0 )
  {
    *(_DWORD *)(v4 + 32) = sub_A18C8;
    v5(v4 + 28);
    return 0;
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0;
    if ( a4 )
      *a4 = 0;
    return 0;
  }
}
