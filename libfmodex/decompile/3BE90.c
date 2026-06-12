/*
 * func-name: sub_3BE90
 * func-address: 0x3be90
 * export-type: decompile
 * callers: 0x3cbf4
 * callees: 0x12938, 0x26edc, 0x27248
 */

int __fastcall sub_3BE90(int a1, int a2, int a3, _DWORD **a4)
{
  int result; // r0
  _DWORD *v8; // r4
  _DWORD *v9; // r2
  int v10; // r1
  int v11; // r1
  int v12; // r3
  int v13; // r3
  int v14; // r3
  _DWORD v15[24]; // [sp+10h] [bp-60h] BYREF

  if ( !a4 )
    return 37;
  memset(v15, 0, 0x40u);
  if ( a2 != -2 )
  {
LABEL_4:
    *a4 = 0;
    if ( a2 != -1 )
    {
      v8 = (_DWORD *)(*(_DWORD *)(a1 + 364) + 488 * a2);
      sub_27248(v8);
LABEL_6:
      v9 = (_DWORD *)v8[2];
      v10 = v8[1];
      v8[3] = 0;
      *v9 = v10;
      v11 = v8[1];
      v8[1] = a1 + 372;
      *(_DWORD *)(v11 + 4) = v9;
      v8[2] = v8 + 1;
      v8[2] = *(_DWORD *)(a1 + 376);
      *(_DWORD *)(a1 + 376) = v8 + 1;
      *(_DWORD *)v8[2] = v8 + 1;
      goto LABEL_7;
    }
LABEL_17:
    v8 = *(_DWORD **)(a1 + 860);
    if ( (_DWORD *)(a1 + 860) == v8 && a1 + 860 == *(_DWORD *)(a1 + 864) )
    {
      if ( a1 + 1344 == *(_DWORD *)(a1 + 1344) )
      {
        v14 = *(_DWORD *)(a1 + 1348);
        if ( a1 + 1344 == v14 )
          return 10;
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 1348);
      }
      v8 = *(_DWORD **)(v14 + 8);
      sub_26EDC(v8, 21);
    }
    else if ( v8 )
    {
      --v8;
    }
    goto LABEL_6;
  }
  v8 = *a4;
  if ( !*a4 )
  {
    *a4 = 0;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v8[18] + 40) & 0x80) != 0 )
  {
    a2 = v8[13];
    if ( a2 != -2 )
      goto LABEL_4;
  }
  else
  {
    sub_26EDC(*a4, 16);
  }
LABEL_7:
  v12 = *(_DWORD *)(a1 + 1396);
  if ( !v12 )
    return 49;
  if ( !(*(int (__fastcall **)(_DWORD, int, _DWORD *, int, int, _DWORD, _DWORD))(*(_DWORD *)v12 + 4))(
          *(_DWORD *)(a1 + 1396),
          64,
          v15,
          1,
          1,
          0,
          0)
    || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD *, int, int, _DWORD, _DWORD))(**(_DWORD **)(a1 + 1392) + 4))(
                   *(_DWORD *)(a1 + 1392),
                   64,
                   v15,
                   1,
                   1,
                   0,
                   0)) == 0 )
  {
    v8[17] = 1;
    v13 = v15[0];
    result = 0;
    *a4 = v8;
    v8[18] = v13;
  }
  return result;
}
