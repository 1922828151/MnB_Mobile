/*
 * func-name: sub_38C154
 * func-address: 0x38c154
 * export-type: decompile
 * callers: none
 * callees: 0x355280, 0x38bc34
 */

int __fastcall sub_38C154(int a1, int a2, __int64 a3, int a4)
{
  int v6; // r1
  int v7; // r2
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r12
  int v13; // r0
  int v14; // r3
  _DWORD v15[9]; // [sp+8h] [bp-30h] BYREF
  __int64 v16; // [sp+30h] [bp-8h]

  *(_QWORD *)a1 = -1;
  *(_DWORD *)(a1 + 8) = 0;
  v16 = a3;
  if ( sub_355280((_DWORD *)(a2 + 36)) )
  {
    if ( *(_BYTE *)(a2 + 80) )
    {
      v9 = *(_DWORD *)(a2 + 76);
      v10 = *(_DWORD *)(a2 + 60);
      v11 = *(_DWORD *)(a2 + 4);
      v12 = *(_DWORD *)(a2 + 8);
      v13 = *(_DWORD *)(a2 + 72);
      *(_BYTE *)(a2 + 80) = 0;
      if ( v12 == v11 )
        v14 = v13;
      else
        v14 = v13 + 1;
      *(_DWORD *)(a2 + 12) = v9;
      *(_DWORD *)(a2 + 72) = v14;
      *(_DWORD *)(a2 + 4) = v10;
      *(_DWORD *)(a2 + 8) = v14;
    }
    sub_38BC34((int)v15, a2, v16, 0, a4);
    v6 = v15[1];
    v7 = v15[2];
    *(_DWORD *)a1 = v15[0];
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)(a1 + 8) = v7;
  }
  return a1;
}
