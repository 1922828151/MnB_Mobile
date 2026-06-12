/*
 * func-name: sub_9400C
 * func-address: 0x9400c
 * export-type: decompile
 * callers: 0x944e4
 * callees: 0x11c9c, 0x93328, 0x933b4, 0x934fc, 0x937a8, 0x93b58, 0x93d48
 */

int __fastcall sub_9400C(double a1, char *dest, int a3, int a4, int a5)
{
  int v5; // r7
  int v6; // r11
  char *v7; // r8
  int v8; // r5
  float v10; // s15
  bool v11; // fzf
  float v12; // s14
  int v13; // r3
  int v14; // r2
  int v15; // r4
  bool v16; // zf
  float v17; // s15
  bool v18; // fzf
  float v19; // s14
  int v20; // r3
  bool v21; // zf
  float v22; // s15
  bool v23; // fzf
  float v24; // s14
  bool v25; // zf
  float v26; // s15
  bool v27; // fzf
  float v28; // s14
  bool v29; // zf
  float v30; // s15
  bool v31; // fzf
  int v32; // r6
  float v33; // s14
  bool v34; // zf
  float v35; // s15
  bool v36; // fzf
  float v37; // s14
  float v38; // s15
  int v39; // r6
  int v40; // r4
  int i; // r7
  int v42; // r3
  int v43; // r1
  float v44; // r0
  float v45; // s15
  float v46; // s15
  int v47; // r2
  int v48; // r3
  float v49; // s15
  int v50; // r3
  int v51; // r6
  int v52; // r4
  int v53; // r7
  float v54; // s15
  int v55; // r3
  int v56; // r1
  float v57; // s15
  int v58; // r3
  int v59; // r1
  float v61; // s15
  float v62; // s14
  int v63; // [sp+Ch] [bp-44h]
  char *v65; // [sp+18h] [bp-38h]
  char *v66; // [sp+1Ch] [bp-34h]

  v7 = (char *)HIDWORD(a1);
  v8 = LODWORD(a1);
  if ( !HIDWORD(a1) )
    return 0;
  v10 = *(float *)(LODWORD(a1) + 300);
  v11 = *(float *)(LODWORD(a1) + 296) == v10;
  v12 = *(float *)(LODWORD(a1) + 304);
  v13 = *(_DWORD *)(*(_DWORD *)(LODWORD(a1) + 20) + 1372);
  v14 = *(_DWORD *)(LODWORD(a1) + 772);
  if ( *(_DWORD *)(LODWORD(a1) + 776) == a4 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    *(_DWORD *)(LODWORD(a1) + 776) = a4;
  }
  if ( v14 == v13 )
    v5 = 0;
  else
    *(_DWORD *)(LODWORD(a1) + 772) = v13;
  if ( v14 != v13 )
    v5 = 1;
  v16 = v11;
  if ( !v11 )
    *(float *)(LODWORD(a1) + 296) = v10;
  v17 = *(float *)(LODWORD(a1) + 308);
  v18 = v12 == v17;
  if ( !v16 )
    v5 = 1;
  v19 = *(float *)(LODWORD(a1) + 312);
  v20 = *(unsigned __int8 *)(LODWORD(a1) + 352);
  v21 = v18;
  if ( !v18 )
    *(float *)(LODWORD(a1) + 304) = v17;
  v22 = *(float *)(LODWORD(a1) + 316);
  v23 = v19 == v22;
  if ( v21 )
    v6 = 0;
  v24 = *(float *)(LODWORD(a1) + 320);
  if ( !v21 )
    v6 = 1;
  v25 = v23;
  if ( !v23 )
    *(float *)(LODWORD(a1) + 312) = v22;
  v26 = *(float *)(LODWORD(a1) + 324);
  v27 = v24 == v26;
  if ( v25 )
    v14 = 0;
  v28 = *(float *)(LODWORD(a1) + 328);
  if ( !v25 )
    v14 = 1;
  v29 = v27;
  if ( !v27 )
    *(float *)(LODWORD(a1) + 320) = v26;
  v30 = *(float *)(LODWORD(a1) + 332);
  v31 = v28 == v30;
  v32 = !v29;
  v33 = *(float *)(LODWORD(a1) + 336);
  v34 = v31;
  if ( !v31 )
    *(float *)(LODWORD(a1) + 328) = v30;
  v35 = *(float *)(LODWORD(a1) + 340);
  v36 = v33 == v35;
  if ( !v34 )
    v32 = 1;
  v37 = *(float *)(LODWORD(a1) + 356);
  if ( !v36 )
  {
    *(float *)(LODWORD(a1) + 336) = v35;
    v32 = 1;
  }
  if ( v20 )
    *(_DWORD *)(LODWORD(a1) + 344) = *(_DWORD *)(LODWORD(a1) + 348);
  v38 = *(float *)(LODWORD(a1) + 360);
  if ( v20 )
  {
    v15 = 1;
    *(_BYTE *)(LODWORD(a1) + 352) = 0;
  }
  if ( v37 != v38 )
  {
    v15 = 1;
    *(float *)(LODWORD(a1) + 356) = v38;
  }
  if ( v6 )
  {
    v61 = *(float *)(LODWORD(a1) + 304);
    v6 = 1;
    v62 = v61 / *(float *)(LODWORD(a1) + 420);
    *(float *)(LODWORD(a1) + 424) = v61 / *(float *)(LODWORD(a1) + 416);
    *(float *)(LODWORD(a1) + 428) = v62;
    *(float *)(LODWORD(a1) + 436) = 1.0 - v61;
    if ( !v14 )
    {
LABEL_45:
      if ( !v32 )
        goto LABEL_46;
LABEL_87:
      sub_93328((float *)v8);
LABEL_88:
      v6 = 1;
      sub_93B58(v8);
      if ( !v15 )
        goto LABEL_48;
      goto LABEL_89;
    }
  }
  else if ( !v14 )
  {
    goto LABEL_45;
  }
  v6 = 1;
  sub_93D48(a1);
  if ( v32 )
    goto LABEL_87;
LABEL_46:
  if ( v5 )
    goto LABEL_88;
  if ( !v15 )
    goto LABEL_48;
LABEL_89:
  v6 = 1;
  sub_933B4(v8);
LABEL_48:
  if ( (*(unsigned __int16 *)(v8 + 36) & ~(-1 << a4)) != 0 )
  {
    if ( !a3 )
    {
      v66 = dest;
      v65 = v7;
      goto LABEL_65;
    }
    if ( a4 > 0 )
    {
      v39 = 0;
      v40 = v8;
      for ( i = 0; i != a4; ++i )
      {
        if ( v6 )
        {
          v42 = *(_DWORD *)(v8 + 400);
          v43 = *(_DWORD *)(v40 + 448) + 128;
          *(_DWORD *)(v40 + 640) = v43;
          if ( v43 >= v42 )
          {
            v43 = 0;
            *(_DWORD *)(v40 + 640) = 0;
          }
          v44 = COERCE_FLOAT(sub_937A8(v8, v43));
          v45 = *(float *)(v40 + 512);
          *(float *)(v40 + 576) = (float)(v44 - v45) * *(float *)(v8 + 432);
        }
        else
        {
          sub_934FC(
            *(float *)&v8,
            *(_DWORD *)(v40 + 448),
            (float *)(v8 + 4 * (i + 128)),
            (float *)(v8 + 4 * (i + 144)),
            (int *)(v8 + 4 * (i + 160)));
          v45 = *(float *)(v40 + 512);
        }
        v46 = v45 * *(float *)&v7[v39];
        v47 = *(_DWORD *)(v8 + 400);
        v48 = *(_DWORD *)(v40 + 448) + 1;
        *(_DWORD *)(v40 + 448) = v48;
        *(float *)&dest[v39] = v46;
        *(float *)(v40 + 512) = *(float *)(v40 + 512) + *(float *)(v40 + 576);
        if ( v48 < v47 )
          goto LABEL_61;
        if ( i || (v49 = *(float *)(v8 + 404) + *(float *)(v8 + 408), *(float *)(v8 + 408) = v49, v49 < 1.0) )
        {
          v50 = *(_DWORD *)(v8 + 412);
          if ( v50 <= 0 )
          {
            *(_DWORD *)(v40 + 448) = 0;
            goto LABEL_61;
          }
        }
        else
        {
          v50 = a4;
          *(_DWORD *)(v8 + 412) = a4;
          *(float *)(v8 + 408) = v49 - 1.0;
        }
        *(_DWORD *)(v8 + 412) = v50 - 1;
        *(_DWORD *)(v40 + 448) = -1;
LABEL_61:
        v39 += 4;
        v40 += 4;
      }
    }
    v66 = &dest[4 * a4];
    v65 = &v7[4 * a4];
    if ( a3 != 1 )
    {
LABEL_65:
      v63 = 0;
      while ( a4 <= 0 )
      {
LABEL_81:
        v63 += 4 * a4;
        if ( a3 == 2 )
          return 0;
        --a3;
      }
      v51 = 0;
      v52 = v8;
      v53 = 0;
      while ( 1 )
      {
        v59 = *(_DWORD *)(v52 + 448);
        if ( v59 >= *(_DWORD *)(v52 + 640) )
        {
          sub_934FC(
            *(float *)&v8,
            v59,
            (float *)(v8 + 4 * (v53 + 128)),
            (float *)(v8 + 4 * (v53 + 144)),
            (int *)(v8 + 4 * (v53 + 160)));
          v59 = *(_DWORD *)(v52 + 448);
        }
        v54 = *(float *)(v52 + 512) * *(float *)&v65[v63 + v51];
        v55 = *(_DWORD *)(v8 + 400);
        v56 = v59 + 1;
        *(_DWORD *)(v52 + 448) = v56;
        *(float *)&v66[v63 + v51] = v54;
        *(float *)(v52 + 512) = *(float *)(v52 + 512) + *(float *)(v52 + 576);
        if ( v56 < v55 )
          goto LABEL_74;
        if ( v53 || (v57 = *(float *)(v8 + 404) + *(float *)(v8 + 408), v58 = a4, *(float *)(v8 + 408) = v57, v57 < 1.0) )
        {
          v58 = *(_DWORD *)(v8 + 412);
          if ( v58 > 0 )
            goto LABEL_73;
          *(_DWORD *)(v52 + 448) = 0;
          ++v53;
          v51 += 4;
          v52 += 4;
          if ( v53 == a4 )
            goto LABEL_81;
        }
        else
        {
          *(_DWORD *)(v8 + 412) = a4;
          *(float *)(v8 + 408) = v57 - 1.0;
LABEL_73:
          *(_DWORD *)(v52 + 448) = -1;
          *(_DWORD *)(v8 + 412) = v58 - 1;
LABEL_74:
          ++v53;
          v51 += 4;
          v52 += 4;
          if ( v53 == a4 )
            goto LABEL_81;
        }
      }
    }
  }
  else
  {
    memcpy(dest, v7, a5 * 4 * a3);
  }
  return 0;
}
