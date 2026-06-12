/*
 * func-name: sub_38BF4
 * func-address: 0x38bf4
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x127f4, 0x9efac, 0xa52b0
 */

int __fastcall sub_38BF4(_DWORD *a1, int a2, unsigned int a3, _DWORD *a4)
{
  int v7; // r3
  int v8; // r5
  unsigned int v9; // r1
  int v11; // r3
  int v12; // r7
  unsigned int v13; // r8
  int v14; // r2
  int v15; // r1
  unsigned int v16; // r10
  unsigned int v17; // r3
  int v18; // r10
  int v19; // r0
  bool v20; // zf
  void (__fastcall *v21)(_DWORD, int); // r3
  unsigned int v22; // r0
  int v23; // r0
  unsigned int v24; // r7
  int v25; // r3
  unsigned int v26; // r8
  unsigned int v27; // r2
  unsigned int v28; // r3
  unsigned int v29; // r3
  int v30; // r0
  bool v31; // zf
  unsigned __int64 v32; // r2
  unsigned __int64 v33; // r0
  unsigned int v34; // r0
  int v35; // r9
  int v36; // [sp+8h] [bp-170h]
  unsigned int v37; // [sp+Ch] [bp-16Ch]
  unsigned int v38; // [sp+10h] [bp-168h]
  char v40[256]; // [sp+24h] [bp-154h] BYREF
  int v41; // [sp+124h] [bp-54h]
  int v42; // [sp+128h] [bp-50h]
  unsigned int v43; // [sp+138h] [bp-40h]
  _DWORD v44[11]; // [sp+14Ch] [bp-2Ch] BYREF

  v7 = a1[16];
  if ( !v7 )
    return 66;
  if ( !a2 )
    return 37;
  v9 = a1[6];
  if ( v9 > 0xF || ((1 << v9) & 0xBFFF) == 0 )
    return 25;
  if ( !*(_DWORD *)(v7 + 272) )
    return 80;
  v8 = (*(int (__fastcall **)(int, _DWORD, char *))(v7 + 116))(v7 + 28, *(_DWORD *)(v7 + 216), v40);
  if ( v8 )
  {
LABEL_49:
    a1[15] &= ~1u;
    return v8;
  }
  v11 = a1[7];
  v12 = v11 & 0x200;
  if ( (v11 & 0x200) != 0 )
  {
    v37 = 1;
    v13 = a3;
    goto LABEL_21;
  }
  v14 = a1[17];
  v15 = v42;
  if ( v14 == v42 || v14 != 1 )
    v15 = 1;
  v37 = v15;
  if ( (v11 & 0x80) != 0 )
  {
    v16 = *(_DWORD *)(a1[16] + 224);
    if ( v16 )
      goto LABEL_19;
LABEL_60:
    v13 = 0x4000;
    goto LABEL_21;
  }
  v16 = v43;
  if ( !v43 )
    goto LABEL_60;
LABEL_19:
  v13 = v16 * (0x4000 / v16);
  if ( !v13 )
    v13 = v16;
LABEL_21:
  switch ( v41 )
  {
    case 1:
      v17 = 8;
      goto LABEL_23;
    case 2:
      v17 = 16;
      goto LABEL_23;
    case 3:
      v17 = 24;
      goto LABEL_23;
    case 4:
    case 5:
      v17 = 32;
LABEL_23:
      a3 = a1[17] * (v17 >> 3) * (a3 / (a1[17] * (v17 >> 3)));
      break;
    default:
      break;
  }
  if ( a3 )
  {
    v36 = 0;
    v35 = 0;
    v18 = 0;
    v38 = v13 / v37;
    while ( 1 )
    {
      v29 = v38;
      v44[0] = 0;
      if ( a3 < v38 )
        v29 = a3;
      if ( v12 )
      {
        v19 = sub_A52B0(*(_DWORD *)(a1[16] + 272), a2 + v18, 1, v29, v44);
        v20 = v19 == 22;
        if ( v19 != 22 )
          v20 = v19 == 0;
        v8 = v19;
        if ( !v20 )
          goto LABEL_49;
      }
      else
      {
        v30 = sub_9EFAC(a1[16], a2 + v18, v29, v44);
        v31 = v30 == 22;
        if ( v30 != 22 )
          v31 = v30 == 0;
        v8 = v30;
        if ( !v31 )
          goto LABEL_49;
      }
      v21 = (void (__fastcall *)(_DWORD, int))a1[78];
      if ( v21 )
      {
        if ( !v44[0] )
        {
          v22 = 0;
          goto LABEL_35;
        }
        v21(a1[80], a2 + v18);
      }
      v22 = v44[0];
LABEL_35:
      v23 = v22 / v37;
      v24 = a1[17];
      v25 = a1[6];
      if ( v8 == 22 )
        a3 = 0;
      else
        a3 -= v23;
      v26 = v23;
      v35 += v23;
      if ( v24 )
      {
        switch ( v25 )
        {
          case 1:
            v32 = 8;
            goto LABEL_53;
          case 2:
            v32 = 16;
            goto LABEL_53;
          case 3:
            v32 = 24;
            goto LABEL_53;
          case 4:
          case 5:
            v32 = 32;
LABEL_53:
            LODWORD(v33) = 8 * v23;
            HIDWORD(v33) = v26 >> 29;
            v34 = v33 / v32;
LABEL_54:
            v36 = v34 / v24;
            break;
          default:
            switch ( v25 )
            {
              case 0:
                v34 = 0;
                goto LABEL_54;
              case 6:
                v34 = (unsigned int)(14 * v23) >> 3;
                goto LABEL_54;
              case 7:
                v34 = (v23 << 6) / 0x24u;
                goto LABEL_54;
              case 8:
              case 9:
                v34 = (unsigned int)(28 * v23) >> 4;
                goto LABEL_54;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                v36 = v23;
                break;
              default:
                goto LABEL_39;
            }
            break;
        }
      }
LABEL_39:
      v27 = a1[10];
      v28 = v36 + a1[9];
      a1[9] = v28;
      if ( v28 > v27 )
        a1[9] = v27;
      if ( !a3 )
        goto LABEL_64;
      v18 += v26;
      v12 = a1[7] & 0x200;
    }
  }
  v35 = 0;
LABEL_64:
  if ( a4 )
    *a4 = v35;
  a1[15] &= ~1u;
  return v8;
}
