/*
 * func-name: sub_AADE8
 * func-address: 0xaade8
 * export-type: decompile
 * callers: 0x41838
 * callees: 0x27424, 0xa06b0, 0xa9238
 */

int __fastcall sub_AADE8(int a1, _DWORD *a2)
{
  int v4; // r0
  int v5; // r3
  int result; // r0
  int v7; // [sp+4h] [bp-14h] BYREF

  sub_A9238(a2, 0, 16, 344);
  if ( *(_DWORD *)(a1 + 340) )
  {
    v4 = *(_DWORD *)(a1 + 40);
    v7 = 0;
    if ( v4 )
    {
      result = sub_27424(v4, &v7);
      if ( result )
        return result;
      v5 = 384 * v7;
    }
    else
    {
      v5 = 0;
    }
    sub_A9238(a2, 0, 32, v5);
  }
  return sub_A06B0(a1, (int)a2);
}
