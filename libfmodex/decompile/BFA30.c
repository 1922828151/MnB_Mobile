/*
 * func-name: sub_BFA30
 * func-address: 0xbfa30
 * export-type: decompile
 * callers: 0xbfd10, 0xbfd84
 * callees: 0x13010, 0xbb05c, 0xbb804
 */

int __fastcall sub_BFA30(int a1, _DWORD *a2, _DWORD **a3, int a4, int a5, int (__fastcall *a6)(int, int, int *, int))
{
  _DWORD **v7; // r7
  int *v8; // r5
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r0
  int v14; // r1
  int *v15; // r8
  int v16; // r4
  int v17; // r5
  int v18; // r9
  int v19; // r0
  int v21; // r3
  int v22; // r6
  int v23; // r9
  int *v24; // r10
  int v25; // r4
  int *v26; // r9
  int v27; // r2
  int v28; // t1
  int v29; // r0
  bool v30; // cc
  _DWORD **v31; // r10
  int v32; // r7
  int v33; // r4
  int v34; // r6
  int v35; // r12
  int v36; // r3
  int v37; // r1
  int v38; // r1
  int v39; // r0
  int v40; // r0
  bool v41; // cc
  int v42; // [sp+0h] [bp-54h] BYREF
  int v43; // [sp+4h] [bp-50h]
  int v44; // [sp+8h] [bp-4Ch]
  int v45; // [sp+Ch] [bp-48h]
  int v46; // [sp+10h] [bp-44h]
  int v47; // [sp+14h] [bp-40h]
  int v48; // [sp+18h] [bp-3Ch]
  int *v49; // [sp+1Ch] [bp-38h]
  int v50; // [sp+20h] [bp-34h]
  int v51; // [sp+24h] [bp-30h]
  int v52; // [sp+28h] [bp-2Ch]
  int *v53; // [sp+2Ch] [bp-28h]

  v52 = a1;
  v7 = a3;
  v47 = a4;
  v8 = *a3;
  v9 = (int)a2[9] >> 1;
  v10 = *a3[4];
  v11 = (*a3)[1];
  v12 = *v8;
  v46 = v10;
  if ( v9 > v11 )
    v13 = v11 - v12;
  else
    v13 = v9 - v12;
  v14 = v8[2];
  v51 = v14;
  if ( v13 > 0 )
  {
    v53 = &v42;
    v43 = v13 / v14;
    if ( a5 > 0 )
    {
      v15 = &v42;
      v16 = 0;
      v50 = (int)v8;
      v17 = v52;
      v18 = 4 * ((v46 - 1 + v43) / v46);
      do
      {
        ++v16;
        v19 = sub_BB05C(v17, a2, v18);
        *v15++ = v19;
        if ( !v19 )
          return -139;
      }
      while ( v16 != a5 );
      v8 = (int *)v50;
    }
    v21 = (int)v7[2];
    if ( v21 > 0 )
    {
      v49 = a2 + 1;
      v42 = 0;
      while ( v43 <= 0 )
      {
LABEL_40:
        if ( v21 <= ++v42 )
          return 0;
      }
      v22 = 0;
      v44 = 0;
      v23 = 1 << v42;
      v48 = 4 * v42;
      while ( v42 || a5 <= 0 )
      {
LABEL_23:
        v30 = v43 <= v44;
        if ( v43 > v44 )
          v30 = v46 <= 0;
        if ( !v30 )
        {
          v31 = v7;
          v32 = v22;
          v45 = 0;
          v50 = v51 * v44;
          while ( a5 <= 0 )
          {
LABEL_33:
            v40 = ++v45;
            v41 = v43 <= v44 + 1;
            if ( v43 > v44 + 1 )
              v41 = v46 <= v40;
            ++v44;
            v50 += v51;
            if ( v41 )
            {
              v22 = v32;
              v7 = v31;
              goto LABEL_38;
            }
          }
          v33 = 0;
          v34 = 4 * v45;
          while ( 1 )
          {
            v35 = 4 * v33;
            v36 = v53[v33++];
            v37 = *(_DWORD *)(*(_DWORD *)(v36 + v32) + v34);
            if ( (v23 & v8[v37 + 5]) != 0 )
            {
              v38 = v31[5][v37];
              v52 = *v8 + v50;
              v39 = *(_DWORD *)(v38 + v48);
              if ( v39 )
              {
                if ( a6(v39, *(_DWORD *)(v47 + v35) + 4 * v52, v49, v51) == -1 )
                  return 0;
              }
            }
            if ( v33 == a5 )
              goto LABEL_33;
          }
        }
LABEL_38:
        v22 += 4;
        if ( v43 <= v44 )
        {
          v21 = (int)v7[2];
          goto LABEL_40;
        }
      }
      v52 = v23;
      v24 = v53;
      v25 = v42;
      v26 = v49;
      while ( 1 )
      {
        v29 = sub_BB804(v7[4], v26);
        ++v25;
        if ( v29 == -1 )
          break;
        v27 = *v24;
        v28 = *v24++;
        *(_DWORD *)(v27 + v22) = v7[7][v29];
        if ( !*(_DWORD *)(v28 + v22) )
          break;
        if ( v25 == a5 )
        {
          v23 = v52;
          goto LABEL_23;
        }
      }
    }
  }
  return 0;
}
