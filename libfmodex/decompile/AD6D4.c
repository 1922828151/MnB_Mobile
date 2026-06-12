/*
 * func-name: sub_AD6D4
 * func-address: 0xad6d4
 * export-type: decompile
 * callers: 0xad96c
 * callees: 0xa8de8, 0xaa1c4
 */

int __fastcall sub_AD6D4(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, size_t a7, int a8, int a9)
{
  int v10; // r3
  int *v11; // r2
  int v12; // r12
  size_t v13; // r1
  int v14; // r3
  int v15; // r12
  __int64 v16; // r10
  int v17; // r3
  int v18; // r0
  size_t *v19; // r0
  int result; // r0
  unsigned int v21; // r3
  unsigned int v22; // r3
  unsigned int v23; // r3

  v10 = a1[12];
  v11 = (int *)a1[6];
  v12 = *(_DWORD *)(v10 + 1372);
  v13 = a7;
  a1[155] = *(_DWORD *)(v10 + 1368);
  v14 = *(_DWORD *)(v10 + 1368);
  _data_start = v11;
  a1[152] = v12;
  switch ( v14 )
  {
    case 0:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 15:
      a1[153] = 0;
      break;
    case 1:
      a1[153] = 8;
      break;
    case 2:
      a1[153] = 16;
      break;
    case 3:
      a1[153] = 24;
      break;
    case 4:
    case 5:
      a1[153] = 32;
      break;
    default:
      break;
  }
  v15 = a1[155];
  a1[151] = a5;
  a1[149] = a7;
  switch ( v15 )
  {
    case 1:
      v16 = 8;
      goto LABEL_6;
    case 2:
      v16 = 16;
      goto LABEL_6;
    case 3:
      v16 = 24;
      goto LABEL_6;
    case 4:
    case 5:
      v16 = 32;
LABEL_6:
      v17 = (v16 * a7) >> 3;
      a1[150] = v17;
      v18 = a5 * v17;
      v13 = a5 * v17;
LABEL_7:
      a1[150] = v18;
LABEL_8:
      v19 = sub_A8DE8(v11[1], v13, "../src/fmod_output_wavwriter_nrt.cpp", 196, 0);
      a1[148] = v19;
      if ( v19 )
      {
        if ( a9 )
          sub_AA1C4((int)(a1 + 84), a9, 256);
        else
          sub_AA1C4((int)(a1 + 84), (int)"fmodoutput.wav", 256);
        result = 0;
      }
      else
      {
        result = 43;
      }
      break;
    default:
      switch ( v15 )
      {
        case 0:
          v13 = 0;
          a1[150] = 0;
          v18 = 0;
          goto LABEL_7;
        case 6:
          v23 = 8 * ((a7 + 13) / 0xE);
          a1[150] = v23;
          v18 = a5 * v23;
          v13 = a5 * v23;
          goto LABEL_7;
        case 7:
          v22 = 36 * ((a7 + 63) >> 6);
          a1[150] = v22;
          v18 = a5 * v22;
          v13 = a5 * v22;
          goto LABEL_7;
        case 8:
        case 9:
          v21 = 16 * ((a7 + 27) / 0x1C);
          a1[150] = v21;
          v18 = a5 * v21;
          v13 = a5 * v21;
          goto LABEL_7;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          a1[150] = a7;
          goto LABEL_8;
        default:
          result = 25;
          break;
      }
      break;
  }
  return result;
}
