/*
 * func-name: sub_A078C
 * func-address: 0xa078c
 * export-type: decompile
 * callers: 0xa0cec, 0xa0d4c
 * callees: 0x122fc, 0x98a64
 */

int __fastcall sub_A078C(int a1, int *a2, int a3, float *a4, unsigned int a5, int a6, int a7)
{
  int v8; // r0
  unsigned int v11; // r2
  unsigned int v12; // r3
  int v13; // r1
  int v14; // r10
  float *v15; // r11
  int (__fastcall *v16)(int, int *, unsigned __int8 *, unsigned __int8 *, unsigned int, unsigned int); // r12
  int result; // r0
  unsigned int v18; // r3
  unsigned int v19; // r9
  unsigned __int8 *v20; // r2
  unsigned int i; // r3
  unsigned __int8 *v22; // r2
  unsigned int j; // r3
  __int64 v24; // [sp+10h] [bp-40h]
  __int64 v25; // [sp+10h] [bp-40h]
  unsigned int v26; // [sp+10h] [bp-40h]
  unsigned int v27; // [sp+18h] [bp-38h] BYREF
  unsigned int v28; // [sp+1Ch] [bp-34h] BYREF
  unsigned __int8 *v29; // [sp+20h] [bp-30h] BYREF
  unsigned __int8 *v30; // [sp+24h] [bp-2Ch] BYREF

  v8 = a2[12];
  v27 = 0;
  v28 = 0;
  v30 = 0;
  v29 = 0;
  v11 = a2[13];
  switch ( v8 )
  {
    case 1:
      v24 = 8;
      goto LABEL_3;
    case 2:
      v24 = 16;
      goto LABEL_3;
    case 3:
      v24 = 24;
      goto LABEL_3;
    case 4:
    case 5:
      v24 = 32;
LABEL_3:
      v11 = a7 * ((v24 * v11) >> 3);
LABEL_4:
      switch ( v8 )
      {
        case 1:
          v25 = 8;
          break;
        case 2:
          v25 = 16;
          break;
        case 3:
          v25 = 24;
          break;
        case 4:
        case 5:
          v25 = 32;
          break;
        default:
          goto LABEL_33;
      }
      v12 = a7 * ((v25 * a5) >> 3);
LABEL_11:
      switch ( v8 )
      {
        case 1:
          v13 = 1;
          break;
        case 2:
          v13 = 2;
          break;
        case 3:
          v13 = 3;
          break;
        case 4:
        case 5:
          v13 = 4;
          break;
        default:
          goto LABEL_29;
      }
      v26 = a7 * v13;
      break;
    default:
      switch ( v8 )
      {
        case 6:
          v11 = a7 * 8 * ((v11 + 13) / 0xE);
          goto LABEL_4;
        case 7:
          v11 = a7 * 36 * ((v11 + 63) >> 6);
          goto LABEL_4;
        case 8:
        case 9:
          v11 = a7 * 16 * ((v11 + 27) / 0x1C);
          goto LABEL_4;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
LABEL_33:
          switch ( v8 )
          {
            case 6:
              v12 = 8 * a7 * ((a5 + 13) / 0xE);
              goto LABEL_11;
            case 7:
              v12 = 36 * a7 * ((a5 + 63) >> 6);
              goto LABEL_11;
            case 8:
            case 9:
              v12 = 16 * a7 * ((a5 + 27) / 0x1C);
              goto LABEL_11;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v12 = a5;
LABEL_29:
              switch ( v8 )
              {
                case 0:
                  v26 = 0;
                  break;
                case 6:
                  v26 = 8 * a7;
                  break;
                case 7:
                  v26 = 36 * a7;
                  break;
                case 8:
                case 9:
                  v26 = 16 * a7;
                  break;
                case 10:
                case 11:
                case 12:
                case 13:
                case 15:
                  v26 = 1;
                  break;
                default:
                  v26 = 0;
                  break;
              }
              break;
            default:
              v12 = 0;
              goto LABEL_11;
          }
          break;
        default:
          v11 = 0;
          goto LABEL_4;
      }
      break;
  }
  v14 = (*(int (__fastcall **)(int, int *, unsigned int, unsigned int, unsigned __int8 **, unsigned __int8 **, unsigned int *, unsigned int *))(a1 + 320))(
          a1 + 28,
          a2,
          v11,
          v12,
          &v30,
          &v29,
          &v28,
          &v27);
  if ( v14 )
    return v14;
  if ( a2[12] == 1 )
  {
    v20 = v30;
    if ( v30 && v28 )
    {
      for ( i = 0; i < v28; ++i )
        v20[i] ^= 0x80u;
    }
    v22 = v29;
    if ( v29 && v27 )
    {
      for ( j = 0; j < v27; ++j )
        v22[j] ^= 0x80u;
    }
  }
  if ( v30 && v28 )
  {
    sub_98A64(a4, v30, 5, a2[12], a7 * (v28 / v26), 1, 1, 1.0);
    v15 = (float *)((char *)a4 + v28 / v26 * 4 * a7);
  }
  else
  {
    v15 = a4;
  }
  if ( v29 && v27 )
    sub_98A64(v15, v29, 5, a2[12], a7 * (v27 / v26), 1, 1, 1.0);
  v16 = *(int (__fastcall **)(int, int *, unsigned __int8 *, unsigned __int8 *, unsigned int, unsigned int))(a1 + 324);
  if ( !v16 || (result = v16(a1 + 28, a2, v30, v29, v28, v27)) == 0 )
  {
    v18 = a2[14];
    v19 = a5 + a2[13];
    a2[13] = v19;
    if ( v19 >= v18 )
    {
      result = 0;
      a2[13] = v19 - v18;
      return result;
    }
    return v14;
  }
  return result;
}
