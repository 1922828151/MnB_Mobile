/*
 * func-name: sub_36190
 * func-address: 0x36190
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36190(_DWORD *a1, _DWORD *a2, _DWORD *a3, bool *a4, bool *a5)
{
  int v9; // r3
  int result; // r0
  int v11; // r2
  int v12; // r1
  int v13; // r2
  bool v14; // zf
  int v15; // r2
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r3
  int v20; // r3
  int v21; // r3
  unsigned int v22; // r3
  bool v23; // zf
  int v24; // r3

  if ( !a2 )
    goto LABEL_4;
  *a2 = a1[69];
  if ( a1[69] )
  {
    if ( (a1[15] & 4) == 0 )
    {
LABEL_4:
      v9 = a1[68];
      result = 0;
      goto LABEL_5;
    }
  }
  else
  {
    v19 = a1[15];
    if ( (v19 & 1) != 0 )
      *a2 = 4;
    if ( (v19 & 4) == 0 )
      goto LABEL_4;
  }
  if ( !(*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
  {
    if ( !a1[74] )
    {
      v24 = a1[62];
      if ( a1[76] != *(_DWORD *)(v24 + 2016) || a1[77] != *(_DWORD *)(v24 + 2020) )
        goto LABEL_4;
    }
LABEL_42:
    result = 0;
    *a2 = 6;
    v9 = a1[68];
    goto LABEL_5;
  }
  if ( *a2 )
    goto LABEL_4;
  v20 = a1[16];
  if ( !v20 || (*(_DWORD *)(a1[62] + 24) & 1) != 0 )
    goto LABEL_4;
  v21 = *(_DWORD *)(v20 + 272);
  if ( !v21 )
  {
LABEL_43:
    if ( (a1[15] & 0x40) != 0 && !v21 )
      goto LABEL_4;
    goto LABEL_42;
  }
  result = *(_DWORD *)(v21 + 380);
  v22 = *(_DWORD *)(v21 + 396);
  v23 = result == 22;
  if ( result != 22 )
    v23 = result == 0;
  if ( v23 )
  {
    v21 = (v22 >> 4) & 1;
    goto LABEL_43;
  }
  v9 = a1[68];
  *a2 = 2;
  if ( v9 )
    *(_DWORD *)(v9 + 2224) = result;
LABEL_5:
  if ( a3 )
  {
    v11 = a1[16];
    if ( !v11 )
      goto LABEL_11;
    v12 = *(_DWORD *)(v11 + 272);
    if ( !v12 )
      goto LABEL_11;
    v13 = a1[69];
    v14 = v13 == 4;
    if ( v13 != 4 )
      v14 = v13 == 0;
    if ( v14 )
      *a3 = *(_DWORD *)(v12 + 376);
    else
LABEL_11:
      *a3 = 0;
  }
  if ( a4 )
  {
    v15 = a1[16];
    *a4 = 0;
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 272);
      if ( v16 )
        *a4 = (*(_DWORD *)(v16 + 396) & 0x20) != 0;
    }
  }
  if ( a5 )
  {
    v17 = a1[16];
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 272);
      if ( v18 )
        *a5 = (*(_DWORD *)(v18 + 396) & 0x10) != 0;
    }
  }
  if ( v9 )
    return *(_DWORD *)(v9 + 2224);
  return result;
}
