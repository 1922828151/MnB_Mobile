/*
 * func-name: sub_3F3E4
 * func-address: 0x3f3e4
 * export-type: decompile
 * callers: 0xa45a0
 * callees: 0x3e714, 0x3ee9c
 */

int __fastcall sub_3F3E4(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r8
  int v10; // r12
  int result; // r0
  int v12[7]; // [sp+Ch] [bp-1Ch] BYREF

  v9 = sub_3EE9C(a1, v12);
  if ( v9 )
    return v9;
  if ( a2 < 0 || a2 >= v12[0] )
    return 37;
  if ( *(_BYTE *)(a1 + 17) || (result = sub_3E714(a1, *(_DWORD *)(a1 + 1364))) == 0 )
  {
    v10 = *(_DWORD *)(a1 + 1360);
    if ( *(_DWORD *)(v10 + 260) )
    {
      *(_DWORD *)(v10 + 32) = sub_A18C8;
      return (*(int (__fastcall **)(int, int, int, int, int))(v10 + 260))(v10 + 28, a2, a3, a4, a5);
    }
    return v9;
  }
  return result;
}
