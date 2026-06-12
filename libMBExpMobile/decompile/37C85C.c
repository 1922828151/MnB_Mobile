/*
 * func-name: sub_37C85C
 * func-address: 0x37c85c
 * export-type: decompile
 * callers: none
 * callees: 0x37b364
 */

int __fastcall sub_37C85C(int a1, int *a2)
{
  char *v4; // r3
  int v6; // r1
  int v7; // r2
  _BYTE v8[4]; // [sp+Ch] [bp-2Ch] BYREF
  _DWORD v9[10]; // [sp+10h] [bp-28h] BYREF

  *(_QWORD *)a1 = -1;
  *(_DWORD *)(a1 + 8) = 0;
  sub_37B364(v8, a2, 1);
  if ( !v8[0] )
    return a1;
  v4 = (char *)a2 + *(_DWORD *)(*a2 - 12);
  if ( (*((_DWORD *)v4 + 5) & 5) != 0 )
    return a1;
  (*(void (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, int, int))(**((_DWORD **)v4 + 31) + 16))(
    v9,
    *((_DWORD *)v4 + 31),
    0,
    0,
    1,
    8);
  v6 = v9[1];
  v7 = v9[2];
  *(_DWORD *)a1 = v9[0];
  *(_DWORD *)(a1 + 4) = v6;
  *(_DWORD *)(a1 + 8) = v7;
  return a1;
}
