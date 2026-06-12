/*
 * func-name: sub_38E3BC
 * func-address: 0x38e3bc
 * export-type: decompile
 * callers: 0x38e4b4, 0x38f3b4, 0x38f4a4, 0x38f5e8, 0x38f6d8, 0x38f8c0, 0x38f90c, 0x38fb04, 0x38fbe0, 0x38fd18, 0x38fdf4, 0x38ffc8, 0x390014, 0x3902d0, 0x390418, 0x3905a8, 0x3906f0, 0x390960, 0x3909a8
 * callees: 0x35522c, 0x355280, 0x38de3c, 0x38e270
 */

int __fastcall sub_38E3BC(int a1, int a2, int a3)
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
  sub_38DE3C(a1);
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
  sub_38E270(a1);
  return 0;
}
