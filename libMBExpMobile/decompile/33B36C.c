/*
 * func-name: sub_33B36C
 * func-address: 0x33b36c
 * export-type: decompile
 * callers: 0x33c204, 0x33c308, 0x33ca98, 0x33cac0, 0x33cae8, 0x33cb10
 * callees: 0x33b2e0
 */

int __fastcall sub_33B36C(int a1)
{
  int v3; // r3
  int v4; // r2
  int v5; // r0
  int v6; // r0
  int v7; // r2
  int v8; // [sp+4h] [bp-Ch] BYREF

  if ( *(_DWORD *)(a1 + 112) )
  {
    if ( sub_33B2E0(a1, &v8) )
      return -1;
    if ( v8 < 0 )
    {
      if ( *(_DWORD *)(a1 + 120) || *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        return (*(int (__fastcall **)(int, int, _DWORD))(a1 + 112))(a1, -1, *(_DWORD *)(a1 + 116));
      }
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 88);
      v4 = *(_DWORD *)(a1 + 120);
      v5 = *(_DWORD *)(v3 + 12);
      if ( v5 < v4 || v5 > v4 || (v6 = *(_DWORD *)(v3 + 16), v7 = *(_DWORD *)(a1 + 124), v6 < v7) || v6 > v7 )
      {
        *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 12);
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v3 + 16);
        return (*(int (__fastcall **)(int))(a1 + 112))(a1);
      }
    }
  }
  return 0;
}
