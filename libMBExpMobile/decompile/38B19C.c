/*
 * func-name: sub_38B19C
 * func-address: 0x38b19c
 * export-type: decompile
 * callers: 0x38bcf4
 * callees: 0x355378, 0x3890fc, 0x3896c8
 */

bool __fastcall sub_38B19C(int a1, char *a2, size_t a3)
{
  int v6; // r0
  int v7; // r0
  unsigned int v8; // r0
  int v9; // r0
  int v11; // r3
  char v12[4]; // [sp+10h] [bp-34h] BYREF
  unsigned int v13; // [sp+14h] [bp-30h]
  int v14; // [sp+18h] [bp-2Ch] BYREF
  _DWORD v15[10]; // [sp+1Ch] [bp-28h] BYREF

  v6 = *(_DWORD *)(a1 + 84);
  if ( !v6 )
    sub_3890FC();
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 24))(v6) )
    goto LABEL_5;
  v7 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 84) + 32))(*(_DWORD *)(a1 + 84));
  v8 = (*(int (__fastcall **)(_DWORD, int, char *, char *, _DWORD *, char *, char *, int *))(**(_DWORD **)(a1 + 84) + 8))(
         *(_DWORD *)(a1 + 84),
         a1 + 52,
         a2,
         &a2[a3],
         v15,
         v12,
         &v12[v7 * a3],
         &v14);
  if ( v8 > 1 )
  {
    if ( v8 == 3 )
    {
LABEL_5:
      v9 = sub_355378(a1 + 36, a2, a3);
      return v9 == a3;
    }
LABEL_13:
    sub_3896C8("basic_filebuf::_M_convert_to_external conversion error");
  }
  v13 = v8;
  a3 = v14 - (_DWORD)v12;
  v9 = sub_355378(a1 + 36, v12, v14 - (_DWORD)v12);
  if ( a3 == v9 )
    v11 = v13 & 1;
  else
    v11 = 0;
  if ( v11 )
  {
    if ( (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD *, char *, char *, int *))(**(_DWORD **)(a1 + 84) + 8))(
           *(_DWORD *)(a1 + 84),
           a1 + 52,
           v15[0],
           *(_DWORD *)(a1 + 20),
           v15,
           v12,
           &v12[a3],
           &v14) != 2 )
    {
      a3 = v14 - (_DWORD)v12;
      v9 = sub_355378(a1 + 36, v12, v14 - (_DWORD)v12);
      return v9 == a3;
    }
    goto LABEL_13;
  }
  return v9 == a3;
}
