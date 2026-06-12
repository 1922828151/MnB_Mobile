/*
 * func-name: sub_ACEA8
 * func-address: 0xacea8
 * export-type: decompile
 * callers: 0xad16c
 * callees: 0x124d0, 0xa8de8, 0xaa1c4
 */

char *__fastcall sub_ACEA8(int a1, int a2, int a3, int a4, int a5, int a6, size_t a7, int a8, int a9)
{
  int v10; // r3
  int *v11; // r2
  int v12; // r12
  size_t v13; // r1
  int v14; // r3
  int v15; // r12
  __int64 v16; // r8
  int v17; // r3
  int v18; // r0
  size_t *v19; // r0
  char *result; // r0
  FILE *v21; // r0
  unsigned int v22; // r3
  unsigned int v23; // r3
  unsigned int v24; // r3

  v10 = *(_DWORD *)(a1 + 48);
  v11 = *(int **)(a1 + 24);
  v12 = *(_DWORD *)(v10 + 1372);
  v13 = a7;
  *(_DWORD *)(a1 + 928) = *(_DWORD *)(v10 + 1368);
  v14 = *(_DWORD *)(v10 + 1368);
  _data_start = v11;
  *(_DWORD *)(a1 + 916) = v12;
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
      *(_DWORD *)(a1 + 920) = 0;
      break;
    case 1:
      *(_DWORD *)(a1 + 920) = 8;
      break;
    case 2:
      *(_DWORD *)(a1 + 920) = 16;
      break;
    case 3:
      *(_DWORD *)(a1 + 920) = 24;
      break;
    case 4:
    case 5:
      *(_DWORD *)(a1 + 920) = 32;
      break;
    default:
      break;
  }
  v15 = *(_DWORD *)(a1 + 928);
  *(_DWORD *)(a1 + 912) = a5;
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
      *(_DWORD *)(a1 + 908) = v17;
      v18 = a5 * v17;
      v13 = a5 * v17;
LABEL_7:
      *(_DWORD *)(a1 + 908) = v18;
LABEL_8:
      v19 = sub_A8DE8(v11[1], v13, "../src/fmod_output_wavwriter.cpp", 195, 0);
      *(_DWORD *)(a1 + 904) = v19;
      if ( v19 )
      {
        if ( a9 )
          sub_AA1C4(a1 + 648, a9, 256);
        else
          sub_AA1C4(a1 + 648, (int)"fmodoutput.wav", 256);
        v21 = fopen((const char *)(a1 + 648), "wb");
        *(_DWORD *)(a1 + 932) = v21;
        if ( v21 )
          result = sub_AC988(a1);
        else
          result = (_BYTE *)(&dword_14 + 3);
      }
      else
      {
        result = (_BYTE *)(&word_2A + 1);
      }
      break;
    default:
      switch ( v15 )
      {
        case 0:
          v13 = 0;
          *(_DWORD *)(a1 + 908) = 0;
          v18 = 0;
          goto LABEL_7;
        case 6:
          v24 = 8 * ((a7 + 13) / 0xE);
          *(_DWORD *)(a1 + 908) = v24;
          v18 = a5 * v24;
          v13 = a5 * v24;
          goto LABEL_7;
        case 7:
          v23 = 36 * ((a7 + 63) >> 6);
          *(_DWORD *)(a1 + 908) = v23;
          v18 = a5 * v23;
          v13 = a5 * v23;
          goto LABEL_7;
        case 8:
        case 9:
          v22 = 16 * ((a7 + 27) / 0x1C);
          *(_DWORD *)(a1 + 908) = v22;
          v18 = a5 * v22;
          v13 = a5 * v22;
          goto LABEL_7;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          *(_DWORD *)(a1 + 908) = a7;
          goto LABEL_8;
        default:
          result = (_BYTE *)(&off_18 + 1);
          break;
      }
      break;
  }
  return result;
}
