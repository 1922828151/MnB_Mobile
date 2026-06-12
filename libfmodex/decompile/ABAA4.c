/*
 * func-name: sub_ABAA4
 * func-address: 0xabaa4
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x12470, 0x127f4, 0x3a8f4, 0xa14ec, 0xaace4, 0xaadc4, 0xada50
 */

int __fastcall sub_ABAA4(int a1)
{
  _DWORD *v1; // r4
  int v2; // r0
  int result; // r0
  _DWORD *v4; // r0
  int v5; // r3
  int v6; // r8
  unsigned int v7; // r6
  int (__fastcall *v8)(_DWORD *, unsigned int *); // r3
  _DWORD *v9; // r7
  unsigned int v10; // r1
  int v11; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r1
  int (__fastcall *v15)(_DWORD *, int, unsigned int, int *, int *, int *, int *); // r12
  unsigned __int64 v16; // r2
  unsigned int v17; // r0
  int (__fastcall *v18)(_DWORD *, int, int, int, int); // r12
  int v19; // r0
  unsigned int v20; // [sp+14h] [bp-74h]
  __int64 v21; // [sp+18h] [bp-70h]
  __int64 v22; // [sp+20h] [bp-68h]
  int v23; // [sp+44h] [bp-44h] BYREF
  int v24; // [sp+48h] [bp-40h] BYREF
  int v25; // [sp+4Ch] [bp-3Ch] BYREF
  int v26; // [sp+50h] [bp-38h] BYREF
  int v27; // [sp+54h] [bp-34h] BYREF
  unsigned int v28; // [sp+58h] [bp-30h] BYREF
  unsigned int v29; // [sp+5Ch] [bp-2Ch] BYREF

  v1 = (_DWORD *)(a1 - 336);
  v2 = *(_DWORD *)(a1 - 288);
  v29 = 0;
  result = sub_3A8F4(v2, &v28, &v27);
  if ( result )
    return result;
  v4 = (_DWORD *)v1[12];
  v5 = v4[5602];
  v6 = v4[342];
  v27 += v1[13];
  if ( v5 > 9 )
  {
    if ( v5 != 1000 )
    {
LABEL_4:
      v7 = v4[346];
      goto LABEL_5;
    }
    goto LABEL_25;
  }
  if ( v5 >= 7 )
  {
LABEL_25:
    v7 = 2;
    goto LABEL_5;
  }
  if ( v5 != 2 )
    goto LABEL_4;
  v7 = 2;
LABEL_5:
  v8 = (int (__fastcall *)(_DWORD *, unsigned int *))v1[53];
  if ( v8 )
  {
    v9 = v1 + 7;
    result = v8(v1 + 7, &v29);
    if ( result )
      return result;
    v4 = (_DWORD *)v1[12];
  }
  else
  {
    v9 = v1 + 7;
  }
  sub_AADC4((int)(v4 + 489));
  v10 = v29 / v28 % v27;
  v29 = v10;
  v11 = v1[159];
  while ( v10 != v11 )
  {
    v12 = v28;
    v13 = v11 - v1[13];
    if ( v13 < 0 )
      v13 += v27;
    switch ( v6 )
    {
      case 1:
        v21 = 8;
        goto LABEL_27;
      case 2:
        v21 = 16;
        goto LABEL_27;
      case 3:
        v21 = 24;
        goto LABEL_27;
      case 4:
      case 5:
        v21 = 32;
LABEL_27:
        v20 = v7 * ((v21 * v28) >> 3);
LABEL_28:
        v14 = v28 * v13;
        switch ( v6 )
        {
          case 1:
            v22 = 8;
            break;
          case 2:
            v22 = 16;
            break;
          case 3:
            v22 = 24;
            break;
          case 4:
          case 5:
            v22 = 32;
            break;
          default:
            switch ( v6 )
            {
              case 0:
                v14 = 0;
                goto LABEL_16;
              case 6:
                v12 = 8 * v7;
                v14 = (v14 + 13) / 0xEu * 8 * v7;
                goto LABEL_16;
              case 7:
                v14 = ((unsigned int)(v14 + 63) >> 6) * 36 * v7;
                goto LABEL_16;
              case 8:
              case 9:
                v14 = (v14 + 27) / 0x1Cu * 16 * v7;
                goto LABEL_16;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                goto LABEL_16;
              default:
                goto LABEL_64;
            }
        }
        v12 = v22 * v14;
        v14 = v7 * ((v22 * (unsigned int)v14) >> 3);
LABEL_16:
        v15 = (int (__fastcall *)(_DWORD *, int, unsigned int, int *, int *, int *, int *))v1[54];
        v23 = 0;
        v26 = 0;
        v25 = 0;
        if ( !v15 )
          v12 = 0;
        v24 = 0;
        if ( !v15 )
          goto LABEL_21;
        result = v15(v9, v14, v20, &v26, &v25, &v24, &v23);
        if ( result )
          return result;
        v12 = v24;
LABEL_21:
        if ( !v7 )
          return 37;
        switch ( v6 )
        {
          case 1:
            v16 = 8;
            break;
          case 2:
            v16 = 16;
            break;
          case 3:
            v16 = 24;
            break;
          case 4:
          case 5:
            v16 = 32;
            break;
          default:
            switch ( v6 )
            {
              case 0:
                v17 = 0;
                goto LABEL_46;
              case 6:
                v17 = (unsigned int)(14 * v12) >> 3;
                goto LABEL_46;
              case 7:
                v17 = (v12 << 6) / 0x24u;
                goto LABEL_46;
              case 8:
              case 9:
                v17 = (unsigned int)(28 * v12) >> 4;
                goto LABEL_46;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                goto LABEL_47;
              default:
                goto LABEL_64;
            }
        }
        v17 = 8 * (unsigned __int64)(unsigned int)v12 / v16;
LABEL_46:
        v12 = v17 / v7;
LABEL_47:
        result = sub_A14EC(v1, v26, v12);
        if ( result )
          return result;
        v18 = (int (__fastcall *)(_DWORD *, int, int, int, int))v1[55];
        if ( v18 )
        {
          result = v18(v9, v26, v25, v24, v23);
          if ( result )
            return result;
        }
        v11 = v1[159] + 1;
        v1[159] = v11;
        if ( v11 >= v27 )
        {
          v11 = 0;
          v1[159] = 0;
        }
        v10 = v29;
        break;
      default:
        switch ( v6 )
        {
          case 0:
            v20 = 0;
            goto LABEL_28;
          case 6:
            v20 = v7 * 8 * ((v28 + 13) / 0xE);
            goto LABEL_28;
          case 7:
            v20 = v7 * 36 * ((v28 + 63) >> 6);
            goto LABEL_28;
          case 8:
          case 9:
            v20 = v7 * 16 * ((v28 + 27) / 0x1C);
            goto LABEL_28;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v20 = v28;
            goto LABEL_28;
          default:
LABEL_64:
            result = 25;
            break;
        }
        return result;
    }
  }
  v19 = v1[161];
  if ( v19 )
    sub_ADA50(v19, 0);
  sub_AACE4((float *)(v1[12] + 1956), 95);
  return 0;
}
