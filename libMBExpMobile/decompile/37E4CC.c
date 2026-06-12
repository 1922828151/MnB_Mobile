/*
 * func-name: sub_37E4CC
 * func-address: 0x37e4cc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_37E4CC(int a1, int *a2)
{
  int v3; // r1
  int v5; // r3
  char *v6; // r3
  int v8; // r1
  int v9; // r2
  _DWORD v10[10]; // [sp+8h] [bp-28h] BYREF

  v3 = *a2;
  *(_QWORD *)a1 = -1;
  v5 = *(_DWORD *)(v3 - 12);
  *(_DWORD *)(a1 + 8) = 0;
  v6 = (char *)a2 + v5;
  if ( (*((_DWORD *)v6 + 5) & 5) == 0 )
  {
    (*(void (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, int, int))(**((_DWORD **)v6 + 30) + 16))(
      v10,
      *((_DWORD *)v6 + 30),
      0,
      0,
      1,
      16);
    v8 = v10[1];
    v9 = v10[2];
    *(_DWORD *)a1 = v10[0];
    *(_DWORD *)(a1 + 4) = v8;
    *(_DWORD *)(a1 + 8) = v9;
  }
  return a1;
}
