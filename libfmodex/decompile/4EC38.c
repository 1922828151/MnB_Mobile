/*
 * func-name: sub_4EC38
 * func-address: 0x4ec38
 * export-type: decompile
 * callers: 0x4f0a0, 0x4f0ac, 0x4f29c, 0x4f338, 0x50024
 * callees: 0x12938, 0x4eae8, 0xaa1c4
 */

int __fastcall sub_4EC38(int a1, int a2, int *a3)
{
  int v6; // r3
  int v7; // r2
  int v8; // r0
  int v9; // r1
  int v10; // r3
  int v11; // r2
  int v12; // r0
  int v13; // r1
  int v14; // r2
  bool v15; // cc
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r2
  int v20; // r0
  int v21; // r2
  int v22; // r3
  int result; // r0
  int v24; // r3
  int v25; // r1
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r3
  int v30; // r3
  int *v31; // r3
  bool v32; // zf
  int v33; // r3
  int v34; // r3
  int *v35; // r3

  memset(a3, 0, 0x128u);
  if ( (*(_DWORD *)(a1 + 316) & 2) != 0 )
  {
    v25 = *(_DWORD *)(a1 + 352);
    a3[72] = 64;
    sub_AA1C4(a3, v25 + 2, 256);
    v27 = *(_DWORD *)(a1 + 352);
    a3[65] = *(unsigned __int16 *)(v27 + 62);
    a3[66] = *(_DWORD *)(v27 + 52);
    v28 = *(_DWORD *)(v27 + 48);
    if ( (v28 & 8) != 0 )
    {
      a3[64] = 1;
      goto LABEL_50;
    }
    if ( (v28 & 0x10) == 0 )
    {
      if ( (v28 & 0x200000) != 0 )
      {
        a3[64] = 5;
        goto LABEL_50;
      }
      if ( (v28 & 0x400000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 280) )
        {
          a3[64] = 7;
          goto LABEL_50;
        }
      }
      else
      {
        if ( (v28 & 0x800000) != 0 )
          return 25;
        if ( (v28 & 0x200) == 0 )
        {
LABEL_50:
          if ( !a3[69] )
          {
            v30 = a3[64];
            if ( v30 == 11 )
            {
              a3[69] = 2304 * a3[65];
            }
            else
            {
              sub_4EAE8(1u, a3 + 69, a3[65], v30);
              v27 = *(_DWORD *)(a1 + 352);
            }
          }
          if ( a2 )
          {
            v35 = *(int **)(*(_DWORD *)(a1 + 348) + 4 * a2);
            a3[67] = v35[1];
            a3[68] = *v35;
          }
          else
          {
            v31 = **(int ***)(a1 + 348);
            v32 = v31 == 0;
            if ( v31 )
              v26 = v31[1];
            else
              v31 = *(int **)(v27 + 32);
            if ( v32 )
              a3[68] = (int)v31;
            else
              a3[67] = v26;
            if ( v32 )
              v33 = *(_DWORD *)(v27 + 36);
            else
              v33 = *v31;
            if ( v32 )
              a3[67] = v33;
            else
              a3[68] = v33;
          }
          v22 = *(_DWORD *)(v27 + 48) & 0x10C00;
          if ( v22 != 1024 )
            goto LABEL_28;
          goto LABEL_67;
        }
        v29 = *(_DWORD *)(a1 + 376);
        if ( (v29 & 0x200) != 0 )
        {
          v26 = a3[72];
          if ( ((v29 | v26) & 0x40) != 0 && (v29 & 0x80) == 0 )
          {
            v26 |= 0x200u;
            a3[72] = v26;
            a3[64] = 11;
            goto LABEL_50;
          }
        }
      }
    }
    a3[64] = 2;
    goto LABEL_50;
  }
  v6 = *(_DWORD *)(a1 + 344);
  v7 = *(_DWORD *)(*(_DWORD *)(v6 + 4 * a2) + 48);
  if ( (v7 & 2) != 0 )
  {
    v8 = 66;
  }
  else if ( (v7 & 4) != 0 )
  {
    v8 = 68;
  }
  else
  {
    v8 = 64;
  }
  v9 = *(_DWORD *)(v6 + 4 * a2);
  a3[72] = v8;
  sub_AA1C4(a3, v9 + 2, 256);
  memset((char *)a3 + 30, 0, 0xE2u);
  v10 = *(_DWORD *)(a1 + 344);
  v11 = *(_DWORD *)(v10 + 4 * a2);
  a3[65] = *(unsigned __int16 *)(v11 + 62);
  a3[66] = *(_DWORD *)(v11 + 52);
  v12 = *(_DWORD *)(v11 + 32);
  a3[68] = v12;
  v13 = *(_DWORD *)(v11 + 40);
  a3[70] = v13;
  v14 = *(_DWORD *)(v11 + 44);
  v15 = v13 < v14;
  a3[71] = v14;
  if ( v13 >= v14 )
  {
    a3[70] = 0;
    --v12;
  }
  v16 = *(_DWORD *)(v10 + 4 * a2);
  if ( !v15 )
    a3[71] = v12;
  a3[67] = *(_DWORD *)(v16 + 36);
  v17 = *(_DWORD *)(v16 + 48);
  if ( (v17 & 8) != 0 )
  {
    a3[64] = 1;
    goto LABEL_21;
  }
  if ( (v17 & 0x10) != 0 )
    goto LABEL_70;
  if ( (v17 & 0x200000) != 0 )
  {
    a3[64] = 5;
    goto LABEL_21;
  }
  if ( (v17 & 0x400000) == 0 )
  {
    if ( (v17 & 0x800000) == 0 )
    {
      if ( (v17 & 0x200) == 0 )
        goto LABEL_21;
      if ( (*(_DWORD *)(a1 + 376) & 0x280) == 0x200 )
      {
        v18 = a3[72];
        a3[64] = 11;
        a3[72] = v18 | 0x200;
        goto LABEL_21;
      }
      goto LABEL_70;
    }
    return 25;
  }
  if ( *(_BYTE *)(a1 + 284) )
  {
    a3[64] = 7;
LABEL_21:
    if ( a3[69] )
      goto LABEL_27;
    goto LABEL_22;
  }
LABEL_70:
  a3[64] = 2;
  if ( a3[69] )
    goto LABEL_27;
LABEL_22:
  v19 = a3[64];
  if ( v19 == 11 )
  {
    v34 = *(_DWORD *)(v10 + 4 * a2);
    a3[69] = 2304 * a3[65];
    v22 = *(_DWORD *)(v34 + 48) & 0x10C00;
    if ( v22 != 1024 )
      goto LABEL_28;
LABEL_67:
    result = 0;
    a3[73] = 0x10000000;
    return result;
  }
  v20 = a3[65];
  switch ( v19 )
  {
    case 1:
      v21 = 1;
      goto LABEL_25;
    case 2:
      v21 = 2;
      goto LABEL_25;
    case 3:
      v21 = 3;
      goto LABEL_25;
    case 4:
    case 5:
      v21 = 4;
LABEL_25:
      a3[69] = v21;
LABEL_26:
      a3[69] *= v20;
      break;
    default:
      switch ( v19 )
      {
        case 0:
          v21 = 0;
          goto LABEL_25;
        case 6:
          a3[69] = 8;
          goto LABEL_26;
        case 7:
          a3[69] = 36;
          goto LABEL_26;
        case 8:
        case 9:
          a3[69] = 16;
          goto LABEL_26;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          a3[69] = 1;
          break;
        default:
          goto LABEL_27;
      }
      break;
  }
LABEL_27:
  v22 = *(_DWORD *)(*(_DWORD *)(v10 + 4 * a2) + 48) & 0x10C00;
  if ( v22 == 1024 )
    goto LABEL_67;
LABEL_28:
  if ( v22 == 2048 )
  {
    result = 0;
    a3[73] = 0x20000000;
    return result;
  }
  if ( v22 == 0x10000 )
  {
    result = 0;
    a3[73] = 0x40000000;
    return result;
  }
  result = a3[73];
  if ( result )
    return 0;
  v24 = a3[65];
  if ( v24 == 4 )
  {
    a3[73] = 51;
    return result;
  }
  if ( v24 != 6 )
    return 0;
  a3[73] = 63;
  return result;
}
