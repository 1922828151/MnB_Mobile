/*
 * func-name: sub_8D530
 * func-address: 0x8d530
 * export-type: decompile
 * callers: none
 * callees: 0x3a8f4, 0x989a4, 0xa8de8
 */

int __fastcall sub_8D530(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r0
  int v6; // r2
  int v7; // r6
  int v8; // r3
  int v9; // r3
  int v10; // r6
  int v11; // r3
  int v12; // r0
  unsigned int v13; // r1
  int v14; // r2
  _BYTE *v15; // r3
  int v16; // r3

  result = sub_989A4();
  if ( !result )
  {
    v5 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 384) = a1 + 388;
    *(_DWORD *)(a1 + 316) = *(_DWORD *)(v5 + 1372);
    v6 = a2[30];
    if ( v6 )
    {
      *(_DWORD *)(a1 + 340) = v6;
      v7 = a2[9];
    }
    else
    {
      result = sub_3A8F4(v5, (_DWORD *)(a1 + 340), 0);
      if ( result )
        return result;
      v6 = *(_DWORD *)(a1 + 340);
      v7 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1380);
    }
    v8 = *(_DWORD *)(a1 + 212);
    *(_DWORD *)(a1 + 344) = 2 * v6;
    if ( v8 )
    {
      switch ( v8 )
      {
        case 1:
          v9 = 1;
          goto LABEL_8;
        case 2:
          v9 = 2;
          goto LABEL_8;
        case 3:
          v9 = 3;
          goto LABEL_8;
        case 4:
        case 5:
          goto LABEL_7;
        default:
          switch ( v8 )
          {
            case 6:
              v10 = 8 * v7;
              break;
            case 7:
              v10 = 36 * v7;
              break;
            case 8:
            case 9:
              v10 = 16 * v7;
              break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v10 = 1;
              break;
            default:
              v10 = 0;
              break;
          }
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 212) = 5;
LABEL_7:
      v9 = 4;
LABEL_8:
      v10 = v7 * v9;
    }
    v11 = *(_DWORD *)(a1 + 224);
    if ( v11 == 1 || v11 == 2 || v11 == 8 )
    {
      v13 = (a1 + 1256) & 0xFFFFFFF0;
      *(_DWORD *)(a1 + 332) = v13;
    }
    else
    {
      v12 = sub_A8DE8(
              _data_start[1],
              (*(_DWORD *)(a1 + 344) + 4 * *(_DWORD *)(a1 + 356)) * v10 + 16,
              "../src/fmod_dsp_resampler.cpp",
              275,
              0);
      *(_DWORD *)(a1 + 328) = v12;
      if ( !v12 )
        return 43;
      v13 = (v12 + 15) & 0xFFFFFFF0;
      *(_DWORD *)(a1 + 332) = v13;
    }
    v14 = *(_DWORD *)(a1 + 356);
    v15 = *(_BYTE **)(a1 + 384);
    result = 0;
    *(_DWORD *)(a1 + 348) = 0;
    *(_DWORD *)(a1 + 272) = 0;
    *(_QWORD *)(a1 + 320) = 0;
    *(_QWORD *)(a1 + 296) = 0;
    *(_DWORD *)(a1 + 332) = (v13 + v14 * v10 + 15) & 0xFFFFFFF0;
    *(_DWORD *)(a1 + 352) = -1;
    *(_DWORD *)(a1 + 364) = 2;
    v15[39] = 0;
    v15[36] = 0;
    v15[37] = 0;
    v15[38] = 0;
    v16 = a2[32];
    if ( !v16 )
    {
      result = 0;
      v16 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1948);
    }
    *(_DWORD *)(a1 + 368) = v16;
  }
  return result;
}
