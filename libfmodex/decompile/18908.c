/*
 * func-name: sub_18908
 * func-address: 0x18908
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x18164
 */

int __fastcall sub_18908(int a1, _DWORD *a2, int a3)
{
  int v4; // r7
  unsigned int v5; // r2
  bool v6; // zf
  int v7; // r1
  bool v8; // cc
  bool v9; // zf
  int result; // r0
  unsigned int v11; // r5
  int v12; // r12
  _DWORD *v13; // r6
  int v14; // r0
  int v15; // r3
  unsigned int v16; // r1
  int v17; // r3
  int v18; // r1
  int v19; // r6
  int v20; // r7
  unsigned int v21; // r0
  int v22; // r7
  int v23; // [sp+4h] [bp-1Ch] BYREF

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a1 + 28);
  if ( !v4 )
    return 37;
  v5 = a3 & 0xEFFFFFFF;
  switch ( v5 )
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
  v6 = v5 == 0x80000;
  if ( v5 != 0x80000 )
    v6 = v5 == 0x100000;
  v7 = v6;
  if ( v6 )
  {
LABEL_16:
    if ( *(_DWORD *)(v4 + 156) )
    {
      v7 = 1;
      goto LABEL_18;
    }
    return 37;
  }
LABEL_18:
  v8 = v5 > 4;
  if ( v5 != 4 )
    v8 = v5 - 1 > 1;
  if ( v8 )
  {
    v9 = v5 == 0x80000;
    if ( v5 != 0x80000 )
      v9 = v5 == 0x100000;
    if ( !v9 )
      return 25;
  }
  v11 = *(_DWORD *)(a1 + 48);
  if ( v7
    && (v12 = *(_DWORD *)(v4 + 160), v12 > 0)
    && (v13 = *(_DWORD **)(v4 + 156), v14 = *(_DWORD *)(v4 + 132), (v15 = *(_DWORD *)(v14 + 4 * *v13)) != 0)
    && (v16 = *(_DWORD *)(v15 + 40), v11 >= v16) )
  {
    v17 = 0;
    do
    {
      ++v17;
      v11 -= v16;
      if ( v17 == v12 )
        break;
      v18 = *(_DWORD *)(v14 + 4 * v13[2 * v17]);
      if ( !v18 )
        break;
      v16 = *(_DWORD *)(v18 + 40);
    }
    while ( v16 <= v11 );
    if ( v5 == 0x80000 )
      goto LABEL_42;
  }
  else
  {
    v17 = 0;
    if ( v5 == 0x80000 )
      goto LABEL_42;
  }
  switch ( v5 )
  {
    case 0x100000u:
LABEL_42:
      *a2 = v17;
      return 0;
    case 2u:
LABEL_45:
      *a2 = v11;
      return 0;
    case 4u:
      v19 = *(_DWORD *)(v4 + 24);
      v20 = *(_DWORD *)(v4 + 68);
      v23 = 0;
      sub_18164(v19, &v23);
      if ( !v23 )
      {
        switch ( v19 )
        {
          case 0:
            v21 = 0;
            *a2 = 0;
            goto LABEL_48;
          case 6:
            v21 = 8 * ((v11 + 13) / 0xE);
            *a2 = v21;
            goto LABEL_48;
          case 7:
            v21 = 36 * ((v11 + 63) >> 6);
            *a2 = v21;
            goto LABEL_48;
          case 8:
          case 9:
            v21 = 16 * ((v11 + 27) / 0x1C);
            *a2 = v21;
            goto LABEL_48;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            goto LABEL_45;
          default:
            return 0;
        }
      }
      v21 = (__int64)(v23 * (unsigned __int64)v11) >> 3;
      *a2 = v21;
LABEL_48:
      v22 = v20 * v21;
      result = 0;
      *a2 = v22;
      break;
    case 1u:
      result = 0;
      *a2 = (unsigned int)(float)((float)((float)v11 / *(float *)(v4 + 76)) * 1000.0);
      break;
    default:
      return 0;
  }
  return result;
}
