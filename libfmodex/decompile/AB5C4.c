/*
 * func-name: sub_AB5C4
 * func-address: 0xab5c4
 * export-type: decompile
 * callers: 0xab758
 * callees: 0xa8de8
 */

int __fastcall sub_AB5C4(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, size_t a7)
{
  int v7; // r2
  int *v9; // r0
  int v10; // r5
  int v11; // r2
  __int64 v12; // r8
  size_t v13; // r1
  size_t *v14; // r3
  int result; // r0

  v7 = a1[12];
  v9 = (int *)a1[6];
  v10 = *(_DWORD *)(v7 + 1368);
  _data_start = v9;
  v11 = *(_DWORD *)(v7 + 1384);
  a1[84] = a7;
  switch ( v10 )
  {
    case 1:
      v12 = 8;
      goto LABEL_3;
    case 2:
      v12 = 16;
      goto LABEL_3;
    case 3:
      v12 = 24;
      goto LABEL_3;
    case 4:
    case 5:
      v12 = 32;
LABEL_3:
      v13 = ((v12 * a7) >> 3) * v11;
LABEL_4:
      v14 = sub_A8DE8(v9[1], v13, "../src/fmod_output_nosound_nrt.cpp", 201, 0);
      if ( v14 )
        result = 0;
      else
        result = 43;
      a1[85] = v14;
      break;
    default:
      switch ( v10 )
      {
        case 0:
          v13 = 0;
          goto LABEL_4;
        case 6:
          v13 = (a7 + 13) / 0xE * 8 * v11;
          goto LABEL_4;
        case 7:
          v13 = ((a7 + 63) >> 6) * 36 * v11;
          goto LABEL_4;
        case 8:
        case 9:
          v13 = (a7 + 27) / 0x1C * 16 * v11;
          goto LABEL_4;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          v13 = a7;
          goto LABEL_4;
        default:
          result = 25;
          break;
      }
      break;
  }
  return result;
}
