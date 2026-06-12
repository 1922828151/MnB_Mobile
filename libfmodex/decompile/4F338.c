/*
 * func-name: sub_4F338
 * func-address: 0x4f338
 * export-type: decompile
 * callers: 0x4f668
 * callees: 0x11c9c, 0x4eae8, 0x4ec38, 0x61350, 0x9efac, 0xa483c
 */

int __fastcall sub_4F338(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  int v8; // r3
  int v9; // r5
  int v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3
  __int64 v16; // r8
  int v17; // r0
  int v18; // r0
  unsigned int v19; // r2
  _DWORD *v20; // r3
  int v21; // r12
  void *v22; // r0
  int v23[74]; // [sp+4h] [bp-154h] BYREF
  int v24; // [sp+12Ch] [bp-2Ch] BYREF
  unsigned int v25; // [sp+130h] [bp-28h] BYREF
  unsigned int v26; // [sp+134h] [bp-24h] BYREF

  if ( a2 < 0 )
    return 38;
  v8 = a1[7];
  if ( v8 )
  {
    if ( a2 >= v8 )
      return 38;
  }
  v9 = *(_DWORD *)(a1[68] + 396) & 1;
  if ( v9 )
  {
    v10 = a1[90];
    v26 = 0;
    if ( v10 != a2 )
      a1[90] = a2;
    sub_4EC38((int)a1, a2, v23);
    if ( (a1[79] & 2) != 0 )
    {
      v12 = a1[88];
    }
    else
    {
      v11 = a1[90];
      v12 = a1[86];
    }
    if ( (a1[79] & 2) == 0 )
      v12 = *(_DWORD *)(v12 + 4 * v11);
    v13 = *(_DWORD *)(v12 + 48);
    if ( a4 == 8 )
    {
LABEL_24:
      v17 = a1[68];
      v26 = a3 + *(_DWORD *)(a1[89] + 4 * a1[90]);
      return sub_A483C(v17, v26, 0);
    }
    else
    {
      if ( (v13 & 0x200) != 0 )
      {
        v14 = v23[64];
        if ( v23[64] == 2 )
        {
          v20 = (_DWORD *)a1[72];
          v21 = *(_DWORD *)(a1[89] + 4 * a1[90]);
          v22 = (void *)v20[16];
          v20[68] = a1[68];
          v20[51] = v21;
          v20[74] = 2304 * v23[65];
          memcpy(v22, v23, 0x128u);
          return sub_61350(a1[72], a2, a3, a4);
        }
      }
      else
      {
        v14 = v23[64];
      }
      if ( (v13 & 0x400000) == 0 || v14 != 2 )
      {
        switch ( v14 )
        {
          case 1:
            v16 = 8;
            goto LABEL_22;
          case 2:
            v16 = 16;
            goto LABEL_22;
          case 3:
            v16 = 24;
            goto LABEL_22;
          case 4:
          case 5:
            v16 = 32;
LABEL_22:
            a3 = v23[65] * ((v16 * a3) >> 3);
LABEL_23:
            v26 = a3;
            goto LABEL_24;
          default:
            switch ( v14 )
            {
              case 0:
                a3 = 0;
                goto LABEL_23;
              case 6:
                a3 = v23[65] * 8 * ((a3 + 13) / 0xE);
                goto LABEL_23;
              case 7:
                a3 = v23[65] * 36 * ((a3 + 63) >> 6);
                goto LABEL_23;
              case 8:
              case 9:
                a3 = v23[65] * 16 * ((a3 + 27) / 0x1C);
                goto LABEL_23;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                goto LABEL_23;
              default:
                v9 = 25;
                break;
            }
            return v9;
        }
      }
      v25 = 0;
      sub_4EAE8(a3 & 0xFFFFFFC0, &v26, v23[65], 7);
      v18 = a1[68];
      v26 += *(_DWORD *)(a1[89] + 4 * a1[90]);
      v9 = sub_A483C(v18, v26, 0);
      if ( !v9 )
      {
        sub_4EAE8(a3 - (a3 & 0xFFFFFFC0), &v25, v23[65], v23[64]);
        v19 = v25;
        if ( v25 )
        {
          while ( 1 )
          {
            if ( v19 > 0x3E7 )
              v19 = 1000;
            v24 = 0;
            v9 = sub_9EFAC(a1, &unk_105810, v19, &v24);
            if ( v9 )
              break;
            v19 = v25 - v24;
            if ( v25 == v24 )
              break;
            v25 -= v24;
          }
        }
      }
    }
  }
  return v9;
}
