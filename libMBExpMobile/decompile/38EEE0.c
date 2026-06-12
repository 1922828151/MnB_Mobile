/*
 * func-name: sub_38EEE0
 * func-address: 0x38eee0
 * export-type: decompile
 * callers: none
 * callees: 0x355280, 0x38e9dc
 */

int __fastcall sub_38EEE0(int a1, int a2, __int64 a3, int a4)
{
  int v6; // r1
  int v7; // r2
  int v9; // r1
  int v10; // r3
  int v11; // r2
  int v12; // r0
  int v13; // r3
  _DWORD v14[9]; // [sp+8h] [bp-30h] BYREF
  __int64 v15; // [sp+30h] [bp-8h]

  *(_QWORD *)a1 = -1;
  *(_DWORD *)(a1 + 8) = 0;
  v15 = a3;
  if ( sub_355280((_DWORD *)(a2 + 36)) )
  {
    if ( *(_BYTE *)(a2 + 84) )
    {
      v9 = *(_DWORD *)(a2 + 80);
      v10 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 4);
      v11 = *(_DWORD *)(a2 + 60);
      v12 = *(_DWORD *)(a2 + 76);
      *(_BYTE *)(a2 + 84) = 0;
      v13 = v12 + 4 * (v10 != 0);
      *(_DWORD *)(a2 + 12) = v9;
      *(_DWORD *)(a2 + 76) = v13;
      *(_DWORD *)(a2 + 4) = v11;
      *(_DWORD *)(a2 + 8) = v13;
    }
    sub_38E9DC((int)v14, a2, v15, 0, a4);
    v6 = v14[1];
    v7 = v14[2];
    *(_DWORD *)a1 = v14[0];
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)(a1 + 8) = v7;
  }
  return a1;
}
