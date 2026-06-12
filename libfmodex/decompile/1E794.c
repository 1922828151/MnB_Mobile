/*
 * func-name: sub_1E794
 * func-address: 0x1e794
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x18164, 0x347ac
 */

int __fastcall sub_1E794(_DWORD *a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v5; // r5
  _DWORD *v6; // r0
  _DWORD *v7; // r7
  bool v8; // zf
  int v9; // r2
  bool v10; // cc
  bool v11; // zf
  unsigned int v12; // r6
  int v13; // r4
  unsigned int v14; // r3
  int v15; // r3
  int v16; // r4
  int v17; // r5
  unsigned int v18; // r0
  int v19; // r5
  int v20; // r3
  int result; // r0
  unsigned int v22; // [sp+114h] [bp-44h]
  int v23; // [sp+12Ch] [bp-2Ch] BYREF

  v5 = a3;
  if ( !a2 )
    return 37;
  v6 = (_DWORD *)a1[7];
  v7 = v6;
  if ( !v6 )
    return 37;
  switch ( a3 )
  {
    case 0x10000u:
      v5 = 1;
      goto LABEL_16;
    case 0x20000u:
      v5 = 2;
      goto LABEL_16;
    case 0x40000u:
      v5 = 4;
      goto LABEL_16;
  }
  v8 = a3 == 0x80000;
  if ( a3 != 0x80000 )
    v8 = a3 == 0x100000;
  v9 = v8;
  if ( v8 )
  {
LABEL_16:
    if ( v6[39] )
    {
      v9 = 1;
      goto LABEL_18;
    }
    return 37;
  }
LABEL_18:
  if ( v5 == 16 )
  {
    v20 = a1[33];
    if ( v20 )
      return (*(int (__fastcall **)(_DWORD, _DWORD *, int))(*(_DWORD *)v20 + 104))(a1[33], a2, 16);
    return 0;
  }
  v10 = v5 > 4;
  if ( v5 != 4 )
    v10 = v5 - 1 > 1;
  if ( v10 )
  {
    v11 = v5 == 0x80000;
    if ( v5 != 0x80000 )
      v11 = v5 == 0x100000;
    if ( !v11 )
      return sub_347AC();
  }
  v12 = a1[12];
  if ( v9 && (int)v6[40] > 0 )
  {
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v6[33] + 4 * *(_DWORD *)(v6[39] + 8 * v13));
      if ( v14 )
      {
        if ( v6[34] )
        {
          result = (*(int (__fastcall **)(int, _DWORD))(v7[16] + 116))(v7[16] + 28, *(_DWORD *)(v7[39] + 8 * v13));
          if ( result )
            return result;
          v14 = v22;
        }
        else
        {
          v14 = *(_DWORD *)(v14 + 40);
        }
        if ( v14 > v12 )
          goto LABEL_39;
        v6 = (_DWORD *)a1[7];
      }
      v12 -= v14;
      if ( v6[40] <= ++v13 )
        goto LABEL_39;
    }
  }
  v13 = 0;
LABEL_39:
  switch ( v5 )
  {
    case 0x80000u:
      *a2 = v13;
      return 0;
    case 0x100000u:
      result = 0;
      *a2 = *(_DWORD *)(*(_DWORD *)(a1[7] + 156) + 8 * v13);
      return result;
    case 2u:
LABEL_55:
      *a2 = v12;
      return 0;
  }
  if ( v5 != 4 )
  {
    if ( v5 == 1 )
    {
      result = 0;
      *a2 = (unsigned int)(float)((float)((float)v12 / *(float *)(a1[7] + 76)) * 1000.0);
      return result;
    }
    return 0;
  }
  v15 = a1[7];
  v16 = *(_DWORD *)(v15 + 24);
  v17 = *(_DWORD *)(v15 + 68);
  v23 = 0;
  sub_18164(v16, &v23);
  if ( !v23 )
  {
    switch ( v16 )
    {
      case 0:
        v18 = 0;
        *a2 = 0;
        goto LABEL_46;
      case 6:
        v18 = 8 * ((v12 + 13) / 0xE);
        *a2 = v18;
        goto LABEL_46;
      case 7:
        v18 = 36 * ((v12 + 63) >> 6);
        *a2 = v18;
        goto LABEL_46;
      case 8:
      case 9:
        v18 = 16 * ((v12 + 27) / 0x1C);
        *a2 = v18;
        goto LABEL_46;
      case 10:
      case 11:
      case 12:
      case 13:
      case 15:
        goto LABEL_55;
      default:
        return 0;
    }
  }
  v18 = (__int64)(v23 * (unsigned __int64)v12) >> 3;
  *a2 = v18;
LABEL_46:
  v19 = v17 * v18;
  result = 0;
  *a2 = v19;
  return result;
}
