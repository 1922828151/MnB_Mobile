/*
 * func-name: sub_48988
 * func-address: 0x48988
 * export-type: decompile
 * callers: 0x48ffc, 0x4900c, 0x490e8, 0x49ba4, 0x4aed4
 * callees: 0x12938, 0xaa1c4
 */

int __fastcall sub_48988(int a1, int a2, void *a3, int a4)
{
  __int64 *v7; // r7
  unsigned int v8; // r11
  int v9; // r9
  int v10; // r10
  int v11; // r3
  int v12; // r2
  bool v13; // zf
  int v14; // r2
  int v15; // r3
  int v16; // r2
  unsigned int v17; // r0
  int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r0
  int v22; // r1
  int v23; // r0
  int v24; // r2
  int v25; // r0
  int v26; // r3
  int result; // r0
  int v28; // r3
  int v29; // r3
  bool v30; // zf
  int v31; // r3
  int v32; // r3
  int v33; // r3
  int v34; // r2
  int v35; // r1
  int v36; // r3
  int v37; // r3
  __int64 v39; // [sp+8h] [bp-48h]
  int v40; // [sp+18h] [bp-38h]
  int v41; // [sp+1Ch] [bp-34h]

  v7 = *(__int64 **)(*(_DWORD *)(a1 + 356) + 4 * a2);
  v41 = 4 * a2;
  v40 = *(_DWORD *)(a1 + 204);
  v39 = *v7;
  v8 = *(_DWORD *)v7;
  v9 = ((unsigned __int64)*v7 >> 1) & 0xF;
  memset(a3, 0, 0x128u);
  *((_DWORD *)a3 + 72) = 64;
  v10 = (v8 >> 5) & 3;
  if ( (*(_DWORD *)(a1 + 260) & 0x8000000) == 0 )
  {
    v11 = *(_DWORD *)(a1 + 376);
    if ( v11 )
    {
      if ( (unsigned int)(*(__int64 *)(a1 + 308) >> 8) )
      {
        v12 = *(_DWORD *)(a1 + 392);
        v13 = v12 == 0;
        if ( v12 )
          v14 = *(_DWORD *)(v12 + 4 * a2);
        else
          v14 = v41;
        if ( !v13 )
          v14 *= 4;
        sub_AA1C4(a3, v11 + *(_DWORD *)(v11 + v14), 256);
      }
    }
  }
  if ( v10 == 2 )
  {
    *((_DWORD *)a3 + 65) = 6;
  }
  else if ( v10 == 3 )
  {
    *((_DWORD *)a3 + 65) = 8;
  }
  else
  {
    if ( v10 == 1 )
      v15 = 2;
    else
      v15 = 1;
    *((_DWORD *)a3 + 65) = v15;
  }
  switch ( v9 )
  {
    case 0:
      *((_DWORD *)a3 + 66) = 4000;
      goto LABEL_20;
    case 1:
      *((_DWORD *)a3 + 66) = 8000;
      goto LABEL_20;
    case 2:
      *((_DWORD *)a3 + 66) = 11000;
      goto LABEL_20;
    case 3:
      *((_DWORD *)a3 + 66) = 12000;
      goto LABEL_20;
    case 4:
      *((_DWORD *)a3 + 66) = 16000;
      goto LABEL_20;
    case 5:
      *((_DWORD *)a3 + 66) = 22050;
      goto LABEL_20;
    case 6:
      *((_DWORD *)a3 + 66) = 24000;
      goto LABEL_20;
    case 7:
      *((_DWORD *)a3 + 66) = 32000;
      goto LABEL_20;
    case 8:
      *((_DWORD *)a3 + 66) = 44100;
      goto LABEL_20;
    case 9:
      *((_DWORD *)a3 + 66) = 48000;
      goto LABEL_20;
    case 10:
      *((_DWORD *)a3 + 66) = 96000;
LABEL_20:
      v16 = v39 & 1;
      if ( (v39 & 1) != 0 )
      {
        v16 = 8;
        do
        {
          v17 = *(_DWORD *)((char *)v7 + v16);
          v18 = v16 + 4;
          v19 = (v17 >> 1) & 0xFFFFFF;
          v20 = v17 & 1;
          switch ( v17 >> 25 )
          {
            case 0u:
              *((_DWORD *)a3 + 68) = *(_DWORD *)((char *)v7 + v18);
              break;
            case 1u:
              *((_DWORD *)a3 + 65) = *((unsigned __int8 *)v7 + v18);
              break;
            case 2u:
              *((_DWORD *)a3 + 66) = *(_DWORD *)((char *)v7 + v18);
              break;
            case 3u:
              v21 = *(_DWORD *)((char *)v7 + v18);
              *((_DWORD *)a3 + 70) = v21;
              *((_DWORD *)a3 + 71) = *(_DWORD *)((char *)v7 + v18 + 4);
              if ( (*(_DWORD *)(a1 + 388) & 0x200) != 0 && (unsigned int)(*(__int64 *)(a1 + 316) >> 8) == 11 )
                *((_DWORD *)a3 + 70) = 576 * (v21 / 576);
              break;
            case 8u:
              v25 = *((unsigned __int8 *)v7 + v18);
              if ( v25 == 1 )
              {
                *((_DWORD *)a3 + 73) = 0x20000000;
              }
              else if ( *((_BYTE *)v7 + v18) )
              {
                if ( v25 == 2 )
                  *((_DWORD *)a3 + 73) = 0x40000000;
                else
                  *((_DWORD *)a3 + 73) = 0;
              }
              else
              {
                *((_DWORD *)a3 + 73) = 0x10000000;
              }
              break;
            default:
              break;
          }
          v16 = v19 + v18;
        }
        while ( v20 );
      }
      *((_DWORD *)a3 + 68) = HIDWORD(v39) >> 2;
      if ( !a4 )
      {
        v22 = *(_DWORD *)(*(_DWORD *)(a1 + 356) + 4 * a2);
        v23 = v40 + 32 * (v39 >> 7);
        if ( v22 == *(_DWORD *)(a1 + 360) )
        {
          *((_DWORD *)a3 + 67) = (*(__int64 *)(a1 + 312) >> 8) + *(_DWORD *)(a1 + 204) - v23;
        }
        else
        {
          if ( !v16 )
            v16 = 8;
          *((_DWORD *)a3 + 67) = *(_DWORD *)(a1 + 204) + 32 * (*(__int64 *)(v22 + v16) >> 7) - v23;
        }
      }
      v24 = *(__int64 *)(a1 + 316) >> 8;
      switch ( v24 )
      {
        case 7:
          if ( !*(_BYTE *)(a1 + 284) )
            goto LABEL_44;
          *((_DWORD *)a3 + 64) = 7;
          break;
        case 8:
          return 25;
        case 10:
          v33 = *(_DWORD *)(a1 + 388);
          if ( (v33 & 0x80) != 0 )
            goto LABEL_44;
          v34 = *((_DWORD *)a3 + 72);
          if ( ((v33 | v34) & 0x40) != 0 && (v33 & 0x200) == 0 )
            goto LABEL_44;
          *((_DWORD *)a3 + 72) = v34 | 0x200;
          *((_DWORD *)a3 + 64) = 10;
          break;
        case 11:
          if ( (*(_DWORD *)(a1 + 388) & 0x280) != 0x200 )
            goto LABEL_44;
          v32 = *((_DWORD *)a3 + 72);
          *((_DWORD *)a3 + 64) = 11;
          *((_DWORD *)a3 + 72) = v32 | 0x200;
          break;
        case 12:
          v29 = *(_DWORD *)(a1 + 388) & 0x280;
          v30 = v29 == 512;
          if ( v29 == 512 )
            v24 = 12;
          else
            v29 = 5;
          if ( v30 )
          {
            v31 = *((_DWORD *)a3 + 72);
            *((_DWORD *)a3 + 64) = v24;
            v29 = v31 | 0x200;
          }
          else
          {
            *((_DWORD *)a3 + 64) = v29;
          }
          if ( v30 )
            *((_DWORD *)a3 + 72) = v29;
          break;
        case 13:
        case 14:
          goto LABEL_44;
        case 15:
          if ( (*(_DWORD *)(a1 + 388) & 0x280) == 0x200 )
          {
            v37 = *((_DWORD *)a3 + 72);
            *((_DWORD *)a3 + 64) = 15;
            *((_DWORD *)a3 + 72) = v37 | 0x200;
          }
          else
          {
LABEL_44:
            *((_DWORD *)a3 + 64) = 2;
          }
          break;
        default:
          *((_DWORD *)a3 + 64) = v24;
          break;
      }
      if ( !*((_DWORD *)a3 + 69) )
      {
        v26 = *((_DWORD *)a3 + 64);
        if ( v26 == 11 )
        {
          *((_DWORD *)a3 + 69) = 2304 * *((_DWORD *)a3 + 65);
        }
        else
        {
          v35 = *((_DWORD *)a3 + 65);
          switch ( v26 )
          {
            case 1:
              v36 = 1;
              goto LABEL_90;
            case 2:
              v36 = 2;
              goto LABEL_90;
            case 3:
              v36 = 3;
              goto LABEL_90;
            case 4:
            case 5:
              v36 = 4;
LABEL_90:
              *((_DWORD *)a3 + 69) = v36;
LABEL_91:
              *((_DWORD *)a3 + 69) *= v35;
              break;
            default:
              switch ( v26 )
              {
                case 0:
                  v36 = 0;
                  goto LABEL_90;
                case 6:
                  *((_DWORD *)a3 + 69) = 8;
                  goto LABEL_91;
                case 7:
                  *((_DWORD *)a3 + 69) = 36;
                  goto LABEL_91;
                case 8:
                case 9:
                  *((_DWORD *)a3 + 69) = 16;
                  goto LABEL_91;
                case 10:
                case 11:
                case 12:
                case 13:
                case 15:
                  *((_DWORD *)a3 + 69) = 1;
                  break;
                default:
                  goto LABEL_48;
              }
              break;
          }
        }
      }
LABEL_48:
      result = *((_DWORD *)a3 + 73);
      if ( *((_DWORD *)a3 + 70) >= *((_DWORD *)a3 + 71) )
      {
        *((_DWORD *)a3 + 70) = 0;
        *((_DWORD *)a3 + 71) = *((_DWORD *)a3 + 68) - 1;
      }
      if ( result )
        return 0;
      v28 = *((_DWORD *)a3 + 65);
      if ( v28 == 4 )
      {
        *((_DWORD *)a3 + 73) = 51;
      }
      else if ( v28 == 6 )
      {
        *((_DWORD *)a3 + 73) = 63;
      }
      else
      {
        return 0;
      }
      return result;
    default:
      return 33;
  }
}
