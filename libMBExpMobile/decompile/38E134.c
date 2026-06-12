/*
 * func-name: sub_38E134
 * func-address: 0x38e134
 * export-type: decompile
 * callers: 0x38e270, 0x38e9dc, 0x38ef9c
 * callees: 0x355378, 0x3890fc
 */

bool __fastcall sub_38E134(int a1)
{
  _BOOL4 v2; // r4
  int v3; // r0
  int v4; // r8
  unsigned int v5; // r0
  unsigned int v6; // r4
  _BOOL4 v7; // r3
  int v9; // [sp+Ch] [bp-A4h] BYREF
  char v10[128]; // [sp+10h] [bp-A0h] BYREF
  char v11; // [sp+90h] [bp-20h] BYREF

  v2 = *(_DWORD *)(a1 + 16) >= *(_DWORD *)(a1 + 20)
    || (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) != -1;
  if ( !*(_BYTE *)(a1 + 70) )
    return v2;
  v3 = *(_DWORD *)(a1 + 88);
  if ( !v3 )
    sub_3890FC();
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 24))(v3) || !v2 )
    return v2;
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(int (__fastcall **)(_DWORD, int, char *, char *, int *))(**(_DWORD **)(a1 + 88) + 12))(
           *(_DWORD *)(a1 + 88),
           a1 + 52,
           v10,
           &v11,
           &v9);
    v6 = v5;
    if ( v5 == 2 )
      break;
    if ( v5 <= 1 )
    {
      v4 = v9 - (_DWORD)v10;
      if ( v9 - (int)v10 <= 0 )
        return (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) != -1;
      if ( v4 != sub_355378(a1 + 36, v10, v9 - (_DWORD)v10) )
        break;
    }
    v7 = v4 > 0;
    if ( v6 != 1 )
      v7 = 0;
    if ( !v7 )
      return (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) != -1;
  }
  return 0;
}
