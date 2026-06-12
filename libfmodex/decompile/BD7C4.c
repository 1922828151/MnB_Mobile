/*
 * func-name: sub_BD7C4
 * func-address: 0xbd7c4
 * export-type: decompile
 * callers: 0xc1890
 * callees: 0x12aa0, 0x6b170, 0xb97dc, 0xb98e8, 0xb9900, 0xbb9e0, 0xbd3dc, 0xbd51c, 0xbd5c4, 0xbe38c
 */

int __fastcall sub_BD7C4(int a1, int *a2, int *a3, int *a4)
{
  int v8; // r5
  int v10; // r0
  int v11; // r11
  int v12; // r9
  int *v13; // r4
  int v14; // r0
  int v15; // r0
  _DWORD *v16; // r8
  int v17; // r0
  _DWORD *v18; // r11
  int *v19; // r2
  int v20; // r0
  int v21; // r4
  int v22; // r1
  int v23; // r4
  int v24; // r5
  int v25; // r0
  int v26; // r0
  int v27; // r4
  int v28; // r5
  int v29; // r6
  int v30; // r6
  int v31; // r0
  int v32; // r3
  int v33; // r3
  int v34; // r11
  int v35; // r9
  int v36; // r0
  int v37; // r9
  _DWORD *v38; // r11
  unsigned int v39; // r3
  int v40; // r0
  int v41; // r0
  _DWORD *v42; // r9
  int v43; // r11
  unsigned int v44; // r12
  int v45; // r0
  int v46; // r0
  _DWORD *v47; // r9
  int v48; // r11
  int v49; // r4
  int v50; // r0
  int v51; // r0
  int v52; // r9
  _DWORD *v53; // r4
  int *v54; // r11
  int v55; // r0
  int v56; // r0
  int v57; // r11
  int v58; // r0
  int v59; // r0
  _DWORD *v60; // r2
  int v61; // r1
  int v62; // r3
  int v63; // [sp+4h] [bp-54h]
  int v64; // [sp+4h] [bp-54h]
  int v65[4]; // [sp+14h] [bp-44h] BYREF
  int v66; // [sp+24h] [bp-34h]
  int v67; // [sp+28h] [bp-30h] BYREF
  __int16 v68; // [sp+2Ch] [bp-2Ch]

  if ( !a4 )
    return -133;
  sub_B9900(v65, *a4, a4[1]);
  v10 = sub_B97DC(v65, 8u);
  v68 = 0;
  v67 = 0;
  v11 = v10;
  sub_BD3DC((int)v65, (int)&v67, 6);
  v12 = memcmp(&v67, "vorbis", 6u);
  if ( v12 )
    return -132;
  if ( v11 == 3 )
  {
    if ( !a2[2] )
      return -133;
    v20 = sub_B97DC(v65, 0x20u);
    v21 = v20;
    if ( v20 < 0 || v20 >= v66 - 7 )
      goto LABEL_33;
    v22 = sub_6B170(a1, v20 + 1, 1);
    a3[3] = v22;
    if ( v22 )
    {
      sub_BD3DC((int)v65, v22, v21);
      v23 = sub_B97DC(v65, 0x20u);
      if ( v23 < 0 || (v24 = v66, v23 > (v24 - sub_B98E8(v65)) >> 2) )
      {
LABEL_33:
        v8 = -133;
LABEL_34:
        sub_BD51C(a1, a3);
        return v8;
      }
      a3[2] = v23;
      v25 = sub_6B170(a1, v23 + 1, 4);
      *a3 = v25;
      if ( v25 )
      {
        v26 = sub_6B170(a1, a3[2] + 1, 4);
        a3[1] = v26;
        if ( v26 )
        {
          v27 = 0;
          while ( v27 < a3[2] )
          {
            v28 = sub_B97DC(v65, 0x20u);
            if ( v28 < 0 )
              goto LABEL_33;
            v29 = v66;
            if ( v28 > v29 - sub_B98E8(v65) )
              goto LABEL_33;
            v30 = *a3;
            *(_DWORD *)(a3[1] + 4 * v27) = v28;
            v31 = sub_6B170(a1, v28 + 1, 1);
            v32 = *a3;
            *(_DWORD *)(v30 + 4 * v27) = v31;
            v33 = *(_DWORD *)(v32 + 4 * v27++);
            if ( !v33 )
              goto LABEL_52;
            sub_BD3DC((int)v65, v33, v28);
          }
          if ( sub_B97DC(v65, 1u) == 1 )
            return 0;
          goto LABEL_33;
        }
      }
    }
LABEL_52:
    v8 = -139;
    goto LABEL_34;
  }
  if ( v11 != 5 )
  {
    if ( v11 == 1 && a4[2] && !a2[2] )
    {
      v13 = (int *)a2[7];
      if ( v13 )
      {
        v14 = sub_B97DC(v65, 0x20u);
        *a2 = v14;
        if ( v14 )
          return -134;
        a2[1] = sub_B97DC(v65, 8u);
        a2[2] = sub_B97DC(v65, 0x20u);
        a2[3] = sub_B97DC(v65, 0x20u);
        a2[4] = sub_B97DC(v65, 0x20u);
        a2[5] = sub_B97DC(v65, 0x20u);
        *v13 = 1 << sub_B97DC(v65, 4u);
        v15 = 1 << sub_B97DC(v65, 4u);
        v13[1] = v15;
        if ( a2[2] <= 0 || a2[1] <= 0 || *v13 <= 63 || v15 < *v13 || v15 > 0x2000 || sub_B97DC(v65, 1u) != 1 )
        {
          sub_BD5C4(a1, a2);
          return -133;
        }
        return 0;
      }
      return -129;
    }
    return -133;
  }
  if ( !a2[2] || !a3[3] )
    return -133;
  v16 = (_DWORD *)a2[7];
  if ( !v16 )
    return -129;
  v17 = sub_B97DC(v65, 8u) + 1;
  v16[6] = v17;
  if ( v17 > 0 )
  {
    v18 = v16 + 454;
    do
    {
      ++v12;
      v19 = (int *)sub_6B170(a1, 1, 40);
      v18[1] = v19;
      ++v18;
      if ( !v19 )
      {
LABEL_28:
        v8 = -139;
        goto LABEL_29;
      }
      v8 = sub_BB9E0(a1, v65, v19);
      if ( v8 )
        goto LABEL_29;
    }
    while ( v12 < v16[6] );
    v34 = sub_B97DC(v65, 6u) + 1;
    if ( v34 > 0 )
    {
      v35 = 0;
      while ( 1 )
      {
        ++v35;
        if ( sub_B97DC(v65, 0x10u) )
          break;
        if ( v34 <= v35 )
        {
          v36 = sub_B97DC(v65, 6u) + 1;
          v16[4] = v36;
          if ( v36 > 0 )
          {
            v37 = 0;
            v38 = v16 + 198;
            do
            {
              ++v37;
              v39 = sub_B97DC(v65, 0x10u);
              v38[1] = v39;
              ++v38;
              if ( !v39 )
              {
                v8 = -134;
                goto LABEL_29;
              }
              if ( v39 <= 1 )
              {
                v40 = (*(int (__fastcall **)(int, int *, int *))(dword_F336C[v39] + 4))(a1, a2, v65);
                v38[64] = v40;
                if ( v40 )
                  continue;
              }
              goto LABEL_82;
            }
            while ( v37 < v16[4] );
            v41 = sub_B97DC(v65, 6u) + 1;
            v16[5] = v41;
            if ( v41 > 0 )
            {
              v42 = v16 + 326;
              v43 = 0;
              while ( 1 )
              {
                ++v43;
                v44 = sub_B97DC(v65, 0x10u);
                v42[1] = v44;
                ++v42;
                if ( v44 > 2 )
                  break;
                v45 = (*((int (__fastcall **)(int, int *, int *))*(&off_F3374 + v44) + 1))(a1, a2, v65);
                v42[64] = v45;
                if ( !v45 )
                  break;
                if ( v43 >= v16[5] )
                {
                  v46 = sub_B97DC(v65, 6u) + 1;
                  v16[3] = v46;
                  if ( v46 > 0 )
                  {
                    v47 = v16 + 70;
                    v48 = 0;
                    while ( 1 )
                    {
                      ++v48;
                      v49 = sub_B97DC(v65, 0x10u);
                      v47[1] = v49;
                      ++v47;
                      if ( v49 )
                        break;
                      v50 = sub_BE38C(a1, a2, v65);
                      v47[64] = v50;
                      if ( !v50 )
                        break;
                      if ( v48 >= v16[3] )
                      {
                        v8 = 0;
                        v51 = sub_B97DC(v65, 6u) + 1;
                        v16[2] = v51;
                        if ( v51 <= 0 )
                          goto LABEL_82;
                        v52 = v49;
                        v53 = v16;
                        while ( 1 )
                        {
                          ++v52;
                          v54 = (int *)sub_6B170(a1, 1, 16);
                          v53[7] = v54;
                          if ( !v54 )
                            goto LABEL_28;
                          v55 = sub_B97DC(v65, 1u);
                          v63 = v53[7];
                          *v54 = v55;
                          v56 = sub_B97DC(v65, 0x10u);
                          v57 = v53[7];
                          *(_DWORD *)(v63 + 4) = v56;
                          v58 = sub_B97DC(v65, 0x10u);
                          v64 = v53[7];
                          *(_DWORD *)(v57 + 8) = v58;
                          v59 = sub_B97DC(v65, 8u);
                          v60 = (_DWORD *)v53[7];
                          ++v53;
                          v61 = v60[1];
                          *(_DWORD *)(v64 + 12) = v59;
                          if ( v61 > 0 )
                            goto LABEL_82;
                          if ( (int)v60[2] > 0 )
                            goto LABEL_82;
                          v62 = v60[3];
                          if ( v62 >= v16[3] || v62 < 0 )
                            goto LABEL_82;
                          if ( v52 >= v16[2] )
                          {
                            if ( sub_B97DC(v65, 1u) == 1 )
                              return v8;
                            goto LABEL_82;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_82;
                }
              }
            }
          }
          break;
        }
      }
    }
  }
LABEL_82:
  v8 = -133;
LABEL_29:
  sub_BD5C4(a1, a2);
  return v8;
}
