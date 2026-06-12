/*
 * func-name: sub_1A6A4
 * func-address: 0x1a6a4
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x127f4, 0x18164
 */

int __fastcall sub_1A6A4(int *a1, unsigned int a2, unsigned int a3)
{
  int result; // r0
  bool v6; // cc
  int v7; // r3
  int v8; // r2
  int v9; // r3
  unsigned int v10; // r6
  float v11; // s15
  int v12; // r7
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // r3
  int v18; // r2
  unsigned __int64 v19; // r0
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r3
  int v24; // [sp+4h] [bp-1Ch] BYREF

  if ( a1[3] > 0 )
    return 0;
  v6 = a3 > 4;
  if ( a3 != 4 )
    v6 = a3 - 1 > 1;
  if ( v6 )
  {
    if ( a3 != 16 )
      return 25;
    goto LABEL_9;
  }
  if ( a3 == 16 )
  {
LABEL_9:
    result = a1[194];
    if ( result )
    {
      *(_DWORD *)(result + 320) = a2;
      return 0;
    }
    else
    {
      v7 = a1[98];
      if ( v7 )
      {
        *(_DWORD *)(v7 + 288) = a2;
      }
      else
      {
        v8 = a1[190];
        if ( !v8 )
          return 0;
        result = a1[98];
        *(_DWORD *)(v8 + 296) = a2;
      }
    }
    return result;
  }
  v9 = a1[194];
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 144);
    v11 = *(float *)(v9 + 252);
    v12 = *(_DWORD *)(v9 + 212);
  }
  else
  {
    v21 = a1[7];
    if ( v21 )
    {
      v11 = *(float *)(v21 + 76);
      v10 = *(_DWORD *)(v21 + 68);
      v12 = *(_DWORD *)(v21 + 24);
    }
    else
    {
      v23 = a1[190];
      if ( !v23 )
        return 36;
      v10 = *(_DWORD *)(v23 + 144);
      v12 = 5;
      v11 = *(float *)(v23 + 252);
    }
  }
  switch ( a3 )
  {
    case 2u:
LABEL_34:
      v13 = a2;
      break;
    case 4u:
      v24 = 0;
      if ( v10 )
      {
        sub_18164(v12, &v24);
        if ( !v24 )
        {
          switch ( v12 )
          {
            case 0:
              LODWORD(v19) = 0;
              goto LABEL_40;
            case 6:
              LODWORD(v19) = (14 * a2) >> 3;
              goto LABEL_40;
            case 7:
              LODWORD(v19) = (a2 << 6) / 0x24;
              goto LABEL_40;
            case 8:
            case 9:
              LODWORD(v19) = (28 * a2) >> 4;
              goto LABEL_40;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              goto LABEL_34;
            default:
              goto LABEL_22;
          }
        }
        v19 = 8 * (unsigned __int64)a2 / v24;
LABEL_40:
        v13 = (unsigned int)v19 / v10;
        break;
      }
      goto LABEL_22;
    case 1u:
      v13 = (unsigned int)(float)((float)((float)a2 * 0.001) * v11);
      break;
    default:
LABEL_22:
      v13 = 0;
      break;
  }
  v14 = a1[7];
  if ( v14 )
  {
    v15 = a1[9];
    if ( (v15 & 1) != 0 )
    {
      v16 = *(_DWORD *)(v14 + 40);
    }
    else
    {
      v16 = a1[16];
      v15 = a1[15];
    }
    if ( (a1[9] & 1) == 0 )
      v16 += v15;
    if ( v16 - 1 < v13 )
      return 38;
  }
  v17 = a1[194];
  if ( v17 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 24))(a1[194]);
  v18 = a1[8];
  if ( v18 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v18 + 24))(a1[8]);
  v20 = a1[98];
  if ( v20 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 24))(v20);
  v22 = a1[190];
  if ( !v22 )
  {
    v20 = a1[23];
    return (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 24))(v20);
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)v22 + 24))(a1[190]);
}
