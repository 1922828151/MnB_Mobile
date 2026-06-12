/*
 * func-name: sub_329C0
 * func-address: 0x329c0
 * export-type: decompile
 * callers: 0x32dd0, 0x32dd4
 * callees: 0x11c9c, 0x3217c
 */

int __fastcall sub_329C0(int a1)
{
  int v1; // r3
  int v3; // r2
  int v4; // r7
  int v6; // r5
  size_t v7; // r5
  unsigned int v8; // r0
  unsigned int v9; // r6
  int v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r0
  __int64 v14; // r6
  int v15; // r3
  int v16; // r1
  int v17; // r1
  _DWORD *v18; // r2
  int v19; // r3
  int *v20; // r1
  int v21; // t1
  int v22; // r2
  _BYTE *v23; // r3
  _BYTE *v24; // r2
  int v25; // r1
  char v26; // r0
  int v27; // r1
  _WORD *v28; // r2
  int v29; // r0
  int v30; // r3
  __int16 *v31; // r1
  __int16 v32; // t1
  int v33; // r2
  int v34; // r0
  int v35; // r3
  char *v36; // r2
  char v37; // t1
  int v38; // r3
  int v39; // [sp+4h] [bp-24h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( (unsigned int)(v1 - 1) > 4 || !*(_DWORD *)(a1 + 352) )
    return 0;
  v3 = *(_DWORD *)(a1 + 68);
  switch ( v1 )
  {
    case 1:
      v6 = 4;
      goto LABEL_8;
    case 2:
      v6 = 8;
      goto LABEL_8;
    case 3:
      v6 = 12;
      goto LABEL_8;
    case 4:
    case 5:
      v6 = 16;
LABEL_8:
      v7 = v3 * v6;
LABEL_9:
      v8 = *(_DWORD *)(a1 + 48);
      switch ( v1 )
      {
        case 1:
          v14 = 8;
          break;
        case 2:
          v14 = 16;
          break;
        case 3:
          v14 = 24;
          break;
        case 4:
        case 5:
          v14 = 32;
          break;
        default:
          switch ( v1 )
          {
            case 0:
              v9 = 0;
              goto LABEL_13;
            case 6:
              v9 = (v8 + 13) / 0xE * 8 * v3;
              goto LABEL_13;
            case 7:
              v9 = ((v8 + 63) >> 6) * 36 * v3;
              goto LABEL_13;
            case 8:
            case 9:
              v9 = (v8 + 27) / 0x1C * 16 * v3;
              goto LABEL_13;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v9 = *(_DWORD *)(a1 + 48);
              goto LABEL_13;
            default:
              goto LABEL_27;
          }
      }
      v9 = v3 * ((v14 * v8) >> 3);
LABEL_13:
      v4 = sub_3217C(v8 + *(_DWORD *)(a1 + 52), &v39, v3, v1);
      if ( !v4 )
      {
        v10 = *(_DWORD *)(a1 + 28);
        if ( (v10 & 4) != 0 )
        {
          memcpy(*(void **)(a1 + 352), (const void *)(*(_DWORD *)(a1 + 344) + v39), v7);
          v15 = v39;
          v16 = *(_DWORD *)(a1 + 24) - 1;
          *(_DWORD *)(a1 + 364) = v39;
          switch ( v16 )
          {
            case 0:
              v33 = *(_DWORD *)(a1 + 68);
              if ( v33 > 0 )
              {
                v34 = *(_DWORD *)(a1 + 344) + v15;
                v35 = 0;
                v36 = (char *)(v34 - v33);
                do
                {
                  v37 = *v36--;
                  *(_BYTE *)(v34 + v35++) = v37;
                }
                while ( v35 < 4 * *(_DWORD *)(a1 + 68) );
              }
              break;
            case 1:
              v27 = *(_DWORD *)(a1 + 68);
              if ( v27 > 0 )
              {
                v28 = (_WORD *)(*(_DWORD *)(a1 + 344) + v15);
                v29 = 4 * v27;
                v30 = 0;
                v31 = &v28[-v27];
                do
                {
                  ++v30;
                  v32 = *v31--;
                  *v28++ = v32;
                }
                while ( v29 > v30 );
              }
              break;
            case 2:
              v22 = *(_DWORD *)(a1 + 68);
              if ( v22 > 0 )
              {
                v23 = (_BYTE *)(*(_DWORD *)(a1 + 344) + v15);
                v24 = &v23[-3 * v22];
                v25 = 0;
                do
                {
                  ++v25;
                  *v23 = *v24;
                  v23[1] = v24[1];
                  v26 = v24[2];
                  v24 -= 3;
                  v23[2] = v26;
                  v23 += 3;
                }
                while ( v25 < 4 * *(_DWORD *)(a1 + 68) );
              }
              break;
            case 3:
            case 4:
              v17 = *(_DWORD *)(a1 + 68);
              if ( v17 > 0 )
              {
                v18 = (_DWORD *)(*(_DWORD *)(a1 + 344) + v15);
                v19 = 0;
                v20 = &v18[-v17];
                do
                {
                  v21 = *v20--;
                  ++v19;
                  *v18++ = v21;
                }
                while ( v19 < 4 * *(_DWORD *)(a1 + 68) );
              }
              break;
            default:
              return v4;
          }
        }
        else if ( (v10 & 2) != 0 )
        {
          v11 = *(_DWORD *)(a1 + 364);
          if ( v11 )
            memcpy((void *)(*(_DWORD *)(a1 + 344) + v11), *(const void **)(a1 + 352), v7);
          memcpy(*(void **)(a1 + 352), (const void *)(*(_DWORD *)(a1 + 344) + v39), v7);
          v12 = v39;
          v13 = *(_DWORD *)(a1 + 344);
          *(_DWORD *)(a1 + 364) = v39;
          memcpy((void *)(v13 + v12), (const void *)(v13 + v9), v7);
        }
        else if ( (v10 & 1) != 0 )
        {
          v38 = *(_DWORD *)(a1 + 364);
          if ( v38 )
          {
            memcpy((void *)(*(_DWORD *)(a1 + 344) + v38), *(const void **)(a1 + 352), v7);
            *(_DWORD *)(a1 + 364) = 0;
          }
        }
      }
      break;
    default:
      switch ( v1 )
      {
        case 0:
          v7 = 0;
          goto LABEL_9;
        case 6:
          v7 = 8 * v3;
          goto LABEL_9;
        case 7:
          v7 = 36 * v3;
          goto LABEL_9;
        case 8:
        case 9:
          v7 = 16 * v3;
          goto LABEL_9;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          v7 = 4;
          goto LABEL_9;
        default:
LABEL_27:
          v4 = 25;
          break;
      }
      break;
  }
  return v4;
}
