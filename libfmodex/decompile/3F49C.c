/*
 * func-name: sub_3F49C
 * func-address: 0x3f49c
 * export-type: decompile
 * callers: 0xa45e8
 * callees: 0x3e714, 0x3ee9c
 */

int __fastcall sub_3F49C(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r8
  int v10; // r12
  int result; // r0
  int (__fastcall *v12)(int, int, int, int); // r5
  int v13[7]; // [sp+Ch] [bp-1Ch] BYREF

  v9 = sub_3EE9C(a1, v13);
  if ( v9 )
    return v9;
  if ( a2 < 0 || a2 >= v13[0] )
    return 37;
  if ( *(_BYTE *)(a1 + 17) || (result = sub_3E714(a1, *(_DWORD *)(a1 + 1364))) == 0 )
  {
    v10 = *(_DWORD *)(a1 + 1360);
    if ( *(_DWORD *)(v10 + 256) )
    {
      *(_DWORD *)(v10 + 32) = sub_A18C8;
      return (*(int (__fastcall **)(int, int, int, int, int))(v10 + 256))(v10 + 28, a2, a3, a4, a5);
    }
    v12 = *(int (__fastcall **)(int, int, int, int))(v10 + 188);
    if ( v12 )
    {
      *(_DWORD *)(v10 + 32) = sub_A18C8;
      return v12(v10 + 28, a2, a3, a4);
    }
    return v9;
  }
  return result;
}
