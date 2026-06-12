/*
 * func-name: sub_AB200
 * func-address: 0xab200
 * export-type: decompile
 * callers: 0xab3c4
 * callees: 0xa8de8
 */

int __fastcall sub_AB200(_DWORD *a1, int a2, int a3, int a4, int a5, int *a6, int a7, int a8)
{
  size_t v9; // r1
  int v10; // r0
  int *v11; // r3
  int v12; // r2
  __int64 v13; // r8
  int v14; // r1
  int v15; // r2
  size_t *v16; // r3
  int result; // r0
  unsigned int v18; // r2
  unsigned int v19; // r2
  unsigned int v20; // r2

  v9 = a7 * a8;
  v10 = *a6;
  v11 = (int *)a1[6];
  v12 = *a6 - 1;
  _data_start = v11;
  switch ( v12 )
  {
    case 0:
      v13 = 8;
      goto LABEL_3;
    case 1:
      v13 = 16;
      goto LABEL_3;
    case 2:
      v13 = 24;
      goto LABEL_3;
    case 3:
    case 4:
      v13 = 32;
LABEL_3:
      v14 = (v13 * v9) >> 3;
      a1[162] = v14;
      v15 = a5 * v14;
      v9 = a5 * v14;
LABEL_4:
      a1[162] = v15;
      break;
    default:
      switch ( v10 )
      {
        case 0:
          v9 = 0;
          a1[162] = 0;
          v15 = 0;
          goto LABEL_4;
        case 6:
          v20 = 8 * ((v9 + 13) / 0xE);
          a1[162] = v20;
          v15 = a5 * v20;
          v9 = v15;
          goto LABEL_4;
        case 7:
          v19 = 36 * ((v9 + 63) >> 6);
          a1[162] = v19;
          v15 = a5 * v19;
          v9 = v15;
          goto LABEL_4;
        case 8:
        case 9:
          v18 = 16 * ((v9 + 27) / 0x1C);
          a1[162] = v18;
          v15 = a5 * v18;
          v9 = v15;
          goto LABEL_4;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          a1[162] = v9;
          break;
        default:
          v9 = a1[162];
          break;
      }
      break;
  }
  v16 = sub_A8DE8(v11[1], v9, "../src/fmod_output_nosound.cpp", 185, 0);
  if ( v16 )
    result = 0;
  else
    result = 43;
  a1[163] = v16;
  return result;
}
