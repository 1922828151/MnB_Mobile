/*
 * func-name: sub_3B60C
 * func-address: 0x3b60c
 * export-type: decompile
 * callers: 0x1713c, 0x2bc10, 0x40b4c, 0x54520, 0x5d46c, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0, 0x7f648, 0x92668, 0x95ca8, 0x95d10, 0x95d78, 0x95e54, 0x95f64, 0x96050, 0x96138, 0x96384, 0x96478, 0x965b4, 0x975fc, 0xa14ec
 * callees: 0x95ca8, 0x95d10, 0x96050, 0x96138, 0x96220, 0x969b4, 0x96d0c, 0x96f48, 0x97324, 0x973c4, 0x97558, 0xadb74, 0xadb98
 */

int __fastcall sub_3B60C(int a1, int a2, int a3)
{
  int v5; // r11
  int *v6; // r9
  int *v7; // r5
  int v8; // r0
  int v9; // r3
  int v10; // r11
  int *v11; // r4
  int v12; // r3
  int v13; // r0
  int v14; // r2
  _DWORD *v15; // r3
  int v16; // r2
  int v17; // r2
  int v19; // r0
  void (__fastcall *v20)(int); // r3
  int v21; // r0
  int *v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r4
  int v29; // r0
  int v30; // r4
  int v32; // [sp+18h] [bp-30h] BYREF
  _DWORD v33[11]; // [sp+1Ch] [bp-2Ch] BYREF

  sub_ADB98(*(_DWORD *)(a1 + 4632));
  v5 = *(unsigned __int8 *)(a1 + 21084);
  if ( *(_BYTE *)(a1 + 21084) )
  {
    v5 = 0;
    sub_ADB74(*(_DWORD *)(a1 + 4632));
    return v5;
  }
  v6 = (int *)(a1 + 21020);
  if ( a1 + 21020 == *(_DWORD *)(a1 + 21020) && v6 == *(int **)(a1 + 21024) )
    goto LABEL_27;
  *(_BYTE *)(a1 + 21084) = 1;
  if ( !a3 )
    goto LABEL_15;
  v7 = *(int **)(a1 + 21020);
  if ( v7 == v6 )
    goto LABEL_50;
  while ( 1 )
  {
    v8 = v7[3];
    if ( v8 == a3 )
      break;
    if ( v7[4] == a3 )
      break;
    v9 = v7[6];
    if ( v9 == 10 )
      break;
    if ( (unsigned int)(v9 - 4) <= 1 )
    {
      sub_95CA8(v8, v33, 0);
      if ( v33[0] > 0 )
      {
        v30 = 0;
        while ( 1 )
        {
          sub_96050(v7[3], v30++, &v32, 0, 0);
          if ( v32 == a3 )
            break;
          if ( v33[0] <= v30 )
            goto LABEL_58;
        }
        v9 = v7[6];
        v10 = 1;
LABEL_12:
        if ( v9 != 5 )
          goto LABEL_13;
        goto LABEL_44;
      }
LABEL_58:
      v9 = v7[6];
    }
    if ( v9 != 3 )
    {
      v10 = 0;
      goto LABEL_12;
    }
    v10 = 0;
LABEL_44:
    sub_95D10(v7[3], v33, 0);
    if ( v33[0] > 0 )
    {
      v28 = 0;
      do
      {
        sub_96138(v7[3], v28++, &v32, 0, 0);
        if ( v32 == a3 )
          goto LABEL_48;
      }
      while ( v33[0] > v28 );
    }
LABEL_13:
    v7 = (int *)*v7;
    if ( v7 == v6 )
      goto LABEL_49;
LABEL_14:
    if ( v10 )
      goto LABEL_15;
  }
LABEL_48:
  v7 = (int *)*v7;
  v10 = 1;
  if ( v7 != v6 )
    goto LABEL_14;
LABEL_49:
  if ( !v10 )
  {
LABEL_50:
    v5 = 0;
    v29 = *(_DWORD *)(a1 + 4632);
    *(_BYTE *)(a1 + 21084) = 0;
    sub_ADB74(v29);
    return v5;
  }
LABEL_15:
  if ( a2 )
    sub_ADB98(*(_DWORD *)(a1 + 1932));
  v11 = *(int **)(a1 + 21020);
  if ( v11 == v6 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 0;
    do
    {
      v12 = v11[6];
      switch ( v12 )
      {
        case 0:
          v13 = v11[3];
          v14 = 0;
          goto LABEL_22;
        case 1:
          v13 = v11[3];
          v14 = 1;
LABEL_22:
          v5 = sub_96F48(v13, v11[4], v14, v11[5], 0, 0);
          break;
        case 2:
          v27 = sub_969B4(v11[3], v11[4], v11[5], 0);
          v26 = v11[4];
          v5 = v27;
          if ( !v26 )
            goto LABEL_37;
          goto LABEL_38;
        case 3:
          v5 = sub_96D0C(v11[3], 1, 0, 0);
          break;
        case 4:
          v24 = 0;
          v25 = v11[3];
          goto LABEL_36;
        case 5:
          v24 = 1;
          v25 = v11[3];
LABEL_36:
          v5 = sub_96D0C(v25, v24, 1, 0);
LABEL_37:
          v26 = v11[3];
LABEL_38:
          *(_DWORD *)(v26 + 276) &= ~0x100u;
          break;
        case 6:
        case 7:
          v21 = sub_973C4(v11[3], v11[4], v11[7], v12 == 7, v11[5], 0);
          v22 = (int *)v11[4];
          v23 = *v22;
          v22[69] |= 0x20u;
          v5 = v21;
          (*(void (__fastcall **)(int *))(v23 + 48))(v22);
          *(_DWORD *)(v11[4] + 276) |= 2u;
          break;
        case 8:
          v19 = v11[3];
          v20 = *(void (__fastcall **)(int))(v19 + 244);
          if ( v20 )
            v20(v19 + 28);
          break;
        case 9:
          v5 = sub_97324(v11[3], v11[4], v11[7], 0);
          break;
        case 10:
          v5 = sub_97558(v11[3], v12 == 10, 0);
          break;
        case 11:
          v5 = sub_96220(v11[3], v11[7], 1, 0);
          break;
        default:
          break;
      }
      v15 = (_DWORD *)v11[1];
      v16 = *v11;
      v11[2] = 0;
      *v15 = v16;
      v17 = *v11;
      *v11 = a1 + 21052;
      *(_DWORD *)(v17 + 4) = v15;
      v11[1] = (int)v11;
      v11[1] = *(_DWORD *)(a1 + 21056);
      *(_DWORD *)(a1 + 21056) = v11;
      *(_DWORD *)v11[1] = v11;
      if ( v5 == 43 )
        break;
      v11 = *(int **)(a1 + 21020);
    }
    while ( v11 != v6 );
  }
  *(_BYTE *)(a1 + 21084) = 0;
  if ( a2 )
    sub_ADB74(*(_DWORD *)(a1 + 1932));
LABEL_27:
  sub_ADB74(*(_DWORD *)(a1 + 4632));
  return v5;
}
