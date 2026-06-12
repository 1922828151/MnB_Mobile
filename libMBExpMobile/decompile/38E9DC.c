/*
 * func-name: sub_38E9DC
 * func-address: 0x38e9dc
 * export-type: decompile
 * callers: 0x38ea9c, 0x38ec9c, 0x38eee0
 * callees: 0x355428, 0x38e134
 */

int __fastcall sub_38E9DC(int a1, int a2, __int64 a3, int whence, int a5)
{
  int result; // r0
  __int64 v9; // r2
  int v10; // r0
  int v11; // r1

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = -1;
  if ( !sub_38E134(a2) )
    return a1;
  v9 = sub_355428(a2 + 36, a3, whence);
  if ( v9 == -1 )
    return a1;
  v10 = *(_DWORD *)(a2 + 92);
  v11 = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a2 + 104) = v10;
  *(_DWORD *)(a2 + 100) = v10;
  result = a1;
  *(_BYTE *)(a2 + 69) = 0;
  *(_BYTE *)(a2 + 70) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 52) = a5;
  *(_QWORD *)a1 = v9;
  *(_DWORD *)(a1 + 8) = a5;
  *(_DWORD *)(a2 + 4) = v11;
  *(_DWORD *)(a2 + 8) = v11;
  *(_DWORD *)(a2 + 12) = v11;
  return result;
}
