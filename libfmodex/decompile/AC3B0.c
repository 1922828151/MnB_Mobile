/*
 * func-name: sub_AC3B0
 * func-address: 0xac3b0
 * export-type: decompile
 * callers: 0x41218, 0x473a0
 * callees: 0x32144, 0xa8de8
 */

int __fastcall sub_AC3B0(int a1, int a2, _DWORD *a3, int *a4)
{
  int v7; // r5
  unsigned int v8; // r3
  size_t *v9; // r6
  size_t *v10; // r10
  int v11; // r3
  bool v12; // zf
  size_t v13; // r2
  size_t v14; // r9
  int *v15; // r3
  int v16; // r12
  int v17; // r0
  size_t v18; // r1
  int v19; // r3
  size_t *v20; // r0
  size_t v22; // r2
  int v23; // r12
  size_t *v24; // r0
  size_t v25; // r3
  int v26; // r12
  int v27; // r2
  int v28; // r9
  unsigned int v29; // r3
  unsigned int v30; // r3
  unsigned int v31; // r3
  __int64 v32; // [sp+8h] [bp-28h]

  if ( !a4 )
    return 37;
  if ( a3 )
  {
    v8 = a3[64];
    if ( v8 <= 0xF )
    {
      if ( ((1 << v8) & 0xBFC1) != 0 )
      {
        if ( !v8 || v8 == 7 || v8 == 11 || v8 == 15 )
          goto LABEL_10;
      }
      else if ( ((1 << v8) & 0x3E) != 0 )
      {
        goto LABEL_10;
      }
    }
    return 25;
  }
LABEL_10:
  v9 = (size_t *)*a4;
  if ( *a4 )
  {
    v10 = 0;
  }
  else
  {
    v9 = sub_A8DE8(_data_start[1], 0x170u, "../src/fmod_output_software.cpp", 238, *a4);
    sub_32144(v9);
    if ( !v9 )
      return 43;
    v10 = v9;
  }
  if ( !a3 )
  {
    *a4 = (int)v9;
    return 0;
  }
  v9[6] = a3[64];
  v11 = a3[64];
  v12 = v11 == 7;
  if ( v11 != 7 )
    v12 = v11 == 10;
  if ( v12 || v11 == 11 || v11 == 12 || v11 == 15 || v11 == 13 )
  {
    v13 = a3[67];
    v14 = 0;
    v9[88] = 0;
    v9[11] = v13;
  }
  else
  {
    v22 = a3[68];
    v23 = a3[65];
    switch ( v11 )
    {
      case 1:
        v32 = 8;
        break;
      case 2:
        v32 = 16;
        break;
      case 3:
        v32 = 24;
        break;
      case 4:
      case 5:
        v32 = 32;
        break;
      default:
        switch ( v11 )
        {
          case 0:
            v26 = 0;
            v9[11] = 0;
            goto LABEL_49;
          case 6:
            v31 = 8 * ((v22 + 13) / 0xE);
            v9[11] = v31;
            v26 = v23 * v31;
            goto LABEL_49;
          case 7:
            v30 = 36 * ((v22 + 63) >> 6);
            v9[11] = v30;
            v26 = v23 * v30;
            goto LABEL_49;
          case 8:
          case 9:
            v29 = 16 * ((v22 + 27) / 0x1C);
            v9[11] = v29;
            v26 = v23 * v29;
            goto LABEL_49;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v9[11] = v22;
            goto LABEL_50;
          default:
LABEL_67:
            v7 = 25;
            goto LABEL_41;
        }
    }
    v25 = (v32 * v22) >> 3;
    v9[11] = v25;
    v26 = v23 * v25;
LABEL_49:
    v9[11] = v26;
LABEL_50:
    v27 = a3[64];
    switch ( v27 )
    {
      case 1:
        v28 = 4;
        break;
      case 2:
LABEL_51:
        v28 = 8;
        break;
      case 3:
        v28 = 12;
        break;
      case 4:
      case 5:
LABEL_55:
        v28 = 16;
        break;
      default:
        switch ( v27 )
        {
          case 0:
            v28 = 0;
            goto LABEL_52;
          case 6:
            goto LABEL_51;
          case 7:
            v28 = 36;
            goto LABEL_52;
          case 8:
          case 9:
            goto LABEL_55;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v14 = 4;
            goto LABEL_53;
          default:
            goto LABEL_67;
        }
    }
LABEL_52:
    v14 = a3[65] * v28;
    if ( v14 > 8 )
    {
      v24 = sub_A8DE8(_data_start[1], v14, "../src/fmod_output_software.cpp", 286, 0);
      v9[88] = (size_t)v24;
      if ( !v24 )
        goto LABEL_40;
    }
    else
    {
LABEL_53:
      v9[88] = (size_t)(v9 + 89);
    }
  }
  if ( (a2 & 0x10000000) != 0 )
  {
    v9[86] = 0;
    v9[87] = 0;
LABEL_30:
    v7 = 0;
    v9[6] = a3[64];
    v9[10] = a3[68];
    *a4 = (int)v9;
    return v7;
  }
  if ( (a2 & 0x20000000) == 0 )
  {
    v15 = _data_start;
    goto LABEL_24;
  }
  v15 = _data_start;
  if ( (_data_start[5] & 0x400000) == 0 )
  {
LABEL_24:
    if ( (a2 & 0x80) != 0 )
      v16 = 2;
    else
      v16 = 4;
    v17 = v15[1];
    v18 = v9[11] + 16 + 2 * v14;
    v19 = 342;
    goto LABEL_28;
  }
  v16 = 4194306;
  v17 = _data_start[1];
  v18 = v9[11] + 16 + 2 * v14;
  v19 = 331;
  if ( (a2 & 0x80) == 0 )
    v16 = 4194308;
LABEL_28:
  v20 = sub_A8DE8(v17, v18, "../src/fmod_output_software.cpp", v19, v16);
  v9[87] = (size_t)v20;
  if ( v20 )
  {
    v9[86] = ((unsigned int)v20 + v14 + 15) & 0xFFFFFFF0;
    goto LABEL_30;
  }
LABEL_40:
  v7 = 43;
LABEL_41:
  if ( v10 )
    (*(void (__fastcall **)(size_t *, int))(*v10 + 20))(v10, 1);
  return v7;
}
