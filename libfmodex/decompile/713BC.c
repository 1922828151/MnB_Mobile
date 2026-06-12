/*
 * func-name: sub_713BC
 * func-address: 0x713bc
 * export-type: decompile
 * callers: 0x716a4
 * callees: 0x122fc, 0x127f4, 0xa483c
 */

int __fastcall sub_713BC(_DWORD *a1, int a2, _DWORD *a3)
{
  int *v5; // r12
  int v6; // r0
  int v7; // r5
  int v8; // r3
  int result; // r0
  int v10; // r0
  int v11; // r3
  _DWORD *v12; // r7
  bool v13; // zf
  int v14; // r10
  unsigned int v15; // r8
  unsigned int v16; // r0
  int v17; // r3
  int *v18; // r2
  int v19; // r3
  unsigned __int64 v20; // r2
  unsigned int v21; // r0

  a1[67] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[17] = 18;
  v5 = (int *)a1[6];
  v6 = a1[68];
  _data_start = v5;
  v7 = sub_A483C(v6, 0, 0);
  if ( v7 )
    return v7;
  v8 = a3[5];
  a1[8] = a1 + 70;
  if ( (unsigned int)(v8 - 1) > 4 )
    return 25;
  v10 = (*(int (__fastcall **)(_DWORD, _DWORD *))(*(_DWORD *)a1[68] + 12))(a1[68], a1 + 137);
  v7 = v10;
  if ( v10 )
    return v7;
  a1[51] = 0;
  v11 = a3[1];
  v12 = (_DWORD *)a1[8];
  v13 = v11 == 0;
  if ( v11 )
    v11 = a1[55];
  v12[64] = a3[5];
  if ( !v13 )
    v11 |= 0x10u;
  v14 = a3[5];
  if ( !v13 )
    a1[55] = v11;
  v12[65] = a3[3];
  v12[66] = a3[4];
  v15 = a3[3];
  v16 = a3[1];
  if ( v15 )
  {
    v17 = v14 - 1;
    switch ( v14 )
    {
      case 1:
        v20 = 8;
        goto LABEL_32;
      case 2:
        v20 = 16;
        goto LABEL_32;
      case 3:
        v20 = 24;
        goto LABEL_32;
      case 4:
      case 5:
        v20 = 32;
LABEL_32:
        v21 = 8 * (unsigned __int64)v16 / v20;
        v12[68] = v21;
LABEL_33:
        v17 = v14 - 1;
        v12[68] = v21 / v15;
        v15 = a3[3];
        break;
      default:
        switch ( v14 )
        {
          case 0:
            v21 = 0;
            v12[68] = 0;
            goto LABEL_33;
          case 6:
            v21 = (14 * v16) >> 3;
            v12[68] = v21;
            goto LABEL_33;
          case 7:
            v21 = (v16 << 6) / 0x24;
            v12[68] = v21;
            goto LABEL_33;
          case 8:
          case 9:
            v21 = (28 * v16) >> 4;
            v12[68] = v21;
            goto LABEL_33;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v12[68] = v16;
            v17 = v14 - 1;
            v15 = a3[3];
            break;
          default:
            goto LABEL_16;
        }
        break;
    }
  }
  else
  {
    v17 = v14 - 1;
  }
LABEL_16:
  v18 = v12 + 69;
  switch ( v17 )
  {
    case 0:
      v19 = 1;
      goto LABEL_18;
    case 1:
      v19 = 2;
      goto LABEL_18;
    case 2:
      v19 = 3;
      goto LABEL_18;
    case 3:
    case 4:
      v19 = 4;
LABEL_18:
      *v18 = v19;
LABEL_19:
      *v18 = v12[69] * v15;
      break;
    default:
      switch ( v14 )
      {
        case 0:
          v19 = 0;
          goto LABEL_18;
        case 6:
          *v18 = 8;
          goto LABEL_19;
        case 7:
          *v18 = 36;
          goto LABEL_19;
        case 8:
        case 9:
          *v18 = 16;
          goto LABEL_19;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          *v18 = 1;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
LABEL_20:
  result = 0;
  a1[7] = 0;
  return result;
}
