/*
 * func-name: sub_4AED4
 * func-address: 0x4aed4
 * export-type: decompile
 * callers: 0x4b30c
 * callees: 0x11c9c, 0x48394, 0x48838, 0x48988, 0x517dc, 0x51d2c, 0x61350, 0x9efac, 0xa483c
 */

int __fastcall sub_4AED4(int a1, int a2, int a3, int a4)
{
  int v8; // r3
  int v9; // r6
  int v10; // r3
  bool v11; // zf
  int v12; // r3
  int v13; // r9
  int v14; // r6
  int v15; // r3
  int v16; // r2
  int v17; // r1
  _DWORD *v18; // r2
  int v19; // r3
  int v21; // r0
  unsigned int v22; // r2
  __int64 v23; // r8
  unsigned int v24; // r7
  int v25; // r0
  _DWORD *v26; // r3
  int v27; // r0
  int v28; // r12
  void *v29; // r0
  int v30[74]; // [sp+8h] [bp-168h] BYREF
  __int64 v31; // [sp+130h] [bp-40h]
  int *v32; // [sp+13Ch] [bp-34h] BYREF
  int v33; // [sp+140h] [bp-30h] BYREF
  int v34; // [sp+144h] [bp-2Ch] BYREF
  unsigned int v35; // [sp+148h] [bp-28h] BYREF
  int v36; // [sp+14Ch] [bp-24h] BYREF

  if ( a2 < 0 )
    return 38;
  v8 = *(_DWORD *)(a1 + 28);
  if ( v8 )
  {
    if ( a2 >= v8 )
      return 38;
  }
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) & 1;
  if ( v9 )
  {
    v10 = *(_DWORD *)(a1 + 364);
    v36 = 0;
    v11 = v10 == a2;
    v12 = *(_DWORD *)(a1 + 356);
    if ( !v11 )
      *(_DWORD *)(a1 + 364) = a2;
    v13 = *(_DWORD *)(a1 + 204);
    v31 = *(_QWORD *)*(_DWORD *)(v12 + 4 * a2);
    v14 = v13 + 32 * (v31 >> 7);
    sub_48988(a1, a2, v30, 0);
    if ( a4 == 8 )
    {
LABEL_35:
      v25 = *(_DWORD *)(a1 + 272);
      v36 = a3 + v14;
      return sub_A483C(v25, a3 + v14, 0);
    }
    v15 = *(__int64 *)(a1 + 316) >> 8;
    switch ( v15 )
    {
      case 11:
        v16 = v30[64];
        if ( v30[64] != 2 )
          goto LABEL_21;
        v26 = *(_DWORD **)(a1 + 288);
        v27 = *(_DWORD *)(a1 + 272);
        v26[51] = v14;
        v28 = v30[65];
        v26[68] = v27;
        v29 = (void *)v26[16];
        v26[74] = 2304 * v28;
        memcpy(v29, v30, 0x128u);
        return sub_61350(*(_DWORD *)(a1 + 288), a2, a3, a4);
      case 7:
        v16 = v30[64];
        if ( v30[64] != 2 )
          goto LABEL_21;
        v35 = 0;
        sub_48838(a3 & 0xFFFFFFC0, &v36, v30[65], 7);
        v21 = *(_DWORD *)(a1 + 272);
        v36 += v14;
        v9 = sub_A483C(v21, v36, 0);
        if ( !v9 )
        {
          sub_48838(a3 - (a3 & 0xFFFFFFC0), &v35, v30[65], v30[64]);
          v22 = v35;
          if ( v35 )
          {
            while ( 1 )
            {
              if ( v22 > 0x3E7 )
                v22 = 1000;
              v34 = 0;
              v9 = sub_9EFAC(a1, &unk_105298, v22, &v34);
              if ( v9 )
                break;
              v22 = v35 - v34;
              if ( v35 == v34 )
                break;
              v35 -= v34;
            }
          }
        }
        break;
      case 15:
        memcpy(*(void **)(*(_DWORD *)(a1 + 396) + 64), v30, 0x128u);
        *(_DWORD *)(*(_DWORD *)(a1 + 396) + 204) = v14;
        if ( (unsigned int)(*(__int64 *)(a1 + 320) >> 8) )
        {
          v32 = 0;
          v9 = sub_48394(a1, *(_DWORD *)(a1 + 364), &v32, 0);
          if ( !v9 )
          {
            v18 = v32 + 2;
            v19 = *v32;
            goto LABEL_17;
          }
        }
        else
        {
          v17 = *(_DWORD *)(a1 + 364);
          v33 = 0;
          v9 = sub_48394(a1, v17, &v33, 0);
          if ( !v9 )
          {
            v18 = (_DWORD *)(v33 + 16);
            v19 = *(_DWORD *)(v33 + 4);
LABEL_17:
            sub_51D2C(*(_DWORD *)(a1 + 396), v30[65], v30[66], v19, v18);
            return sub_517DC(*(_DWORD *)(a1 + 396), a2, a3, a4);
          }
        }
        break;
      default:
        v16 = v30[64];
LABEL_21:
        switch ( v16 )
        {
          case 1:
            v23 = 8;
            goto LABEL_33;
          case 2:
            v23 = 16;
            goto LABEL_33;
          case 3:
            v23 = 24;
            goto LABEL_33;
          case 4:
          case 5:
            v23 = 32;
LABEL_33:
            v24 = (v23 * (unsigned int)a3) >> 3;
LABEL_34:
            a3 = v30[65] * v24;
            goto LABEL_35;
          default:
            switch ( v16 )
            {
              case 0:
                v24 = 0;
                goto LABEL_34;
              case 6:
                v24 = 8 * ((a3 + 13) / 0xEu);
                goto LABEL_34;
              case 7:
                v24 = 36 * ((unsigned int)(a3 + 63) >> 6);
                goto LABEL_34;
              case 8:
              case 9:
                v24 = 16 * ((a3 + 27) / 0x1Cu);
                goto LABEL_34;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                goto LABEL_35;
              default:
                v9 = 25;
                break;
            }
            return v9;
        }
    }
  }
  return v9;
}
