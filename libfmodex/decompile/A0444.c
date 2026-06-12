/*
 * func-name: sub_A0444
 * func-address: 0xa0444
 * export-type: decompile
 * callers: 0x3eaa8, 0x3eb40, 0x3ebd8
 * callees: 0x3edf8, 0xaa414
 */

int __fastcall sub_A0444(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v6; // r0
  _DWORD *v7; // r5
  _DWORD *i; // r7
  _DWORD *v9; // t1
  _DWORD *v10; // r8
  _BYTE v11[16]; // [sp+8h] [bp-28h] BYREF

  if ( !a3 )
    return 37;
  v6 = *(_DWORD *)(a1 + 48);
  *a3 = 0;
  memset(v11, 0, sizeof(v11));
  result = sub_3EDF8(v6, a2, 0, 0, (int)v11);
  if ( !result )
  {
    v9 = *(_DWORD **)(a1 + 80);
    v7 = (_DWORD *)(a1 + 80);
    for ( i = v9; i != v7; i = v10 )
    {
      v10 = (_DWORD *)*i;
      result = sub_AA414(v11, i + 5, 16);
      if ( !result )
      {
        *a3 = i;
        return result;
      }
    }
    return 0;
  }
  return result;
}
