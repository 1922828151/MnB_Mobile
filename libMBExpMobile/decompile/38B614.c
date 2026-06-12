/*
 * func-name: sub_38B614
 * func-address: 0x38b614
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8, 0x38b70c, 0x38c620, 0x38c710, 0x38c854, 0x38c944, 0x38cb2c, 0x38cb78, 0x38cd70, 0x38ce4c, 0x38cf84, 0x38d060, 0x38d234, 0x38d280, 0x38d53c, 0x38d684, 0x38d814, 0x38d95c, 0x38dbcc, 0x38dc14
 * callees: 0x35522c, 0x355280, 0x38b0b0, 0x38b4c8
 */

int __fastcall sub_38B614(int a1, int a2, int a3)
{
  _DWORD *v3; // r4
  int v7; // r3
  int v8; // r2
  __int64 v10; // [sp+8h] [bp-28h] BYREF

  v3 = (_DWORD *)(a1 + 36);
  if ( sub_355280((_DWORD *)(a1 + 36)) )
    return 0;
  sub_35522C((int)v3, a2, a3);
  if ( !sub_355280(v3) )
    return 0;
  sub_38B0B0(a1);
  v7 = *(_DWORD *)(a1 + 60);
  v8 = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 44) = a3;
  *(_BYTE *)(a1 + 69) = 0;
  *(_BYTE *)(a1 + 70) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 4) = v7;
  *(_DWORD *)(a1 + 8) = v7;
  *(_DWORD *)(a1 + 12) = v7;
  *(_DWORD *)(a1 + 52) = v8;
  *(_DWORD *)(a1 + 56) = v8;
  if ( (a3 & 2) == 0 )
    return a1;
  (*(void (__fastcall **)(__int64 *, int, _DWORD, _DWORD, int, int))(*(_DWORD *)a1 + 16))(&v10, a1, 0, 0, 2, a3);
  if ( v10 != -1 )
    return a1;
  sub_38B4C8(a1);
  return 0;
}
