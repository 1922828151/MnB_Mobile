/*
 * func-name: sub_2CD64
 * func-address: 0x2cd64
 * export-type: decompile
 * callers: 0x2cd64, 0x2d2ec
 * callees: 0x2cd64
 */

int __fastcall sub_2CD64(int result, float a2, float a3, float a4, float a5, float a6, float a7, int a8)
{
  int v9; // r5
  int i; // r8
  float v16; // s15
  float v17; // s14
  float v18; // s21
  float v19; // s18
  float v20; // s19
  int v21; // s20
  int v22; // s16
  int v23; // s17
  float v24; // s14
  float v25; // s15
  bool v26; // fnf
  float v27; // s14
  float v28; // s14
  float v29; // s15
  bool v30; // fnf
  float v31; // s14
  float v32; // s14
  float v33; // s15
  bool v34; // fnf
  float v35; // s14
  float v36; // s14
  float v37; // s15
  bool v38; // fnf
  float v39; // s14
  float v40; // s14
  float v41; // s15
  bool v42; // fnf
  float v43; // s14
  int v44; // r3
  float v45; // s15
  float v46; // s14
  int v47; // s25
  int v48; // s26
  bool v49; // nf
  float v50; // s15
  float v51; // s14
  bool v52; // fnf
  float v53; // s15
  float v54; // s14
  bool v55; // fnf
  float v56; // s15
  float v57; // s14
  bool v58; // fnf
  float v59; // s15
  float v60; // s14
  bool v61; // fnf
  float v62; // s15
  float v63; // s15
  float v64; // s15
  float v65; // s15
  float v66; // s15
  float v67; // s15
  float v68; // s15

  v9 = result;
  while ( 1 )
  {
    for ( i = *(_DWORD *)(v9 + 56); i; i = *(_DWORD *)(i + 56) )
    {
      result = (*(int (__fastcall **)(int, _DWORD))a8)(i, *(_DWORD *)(a8 + 4));
      if ( !result )
        goto LABEL_6;
    }
    v16 = a2 - *(float *)v9;
    v17 = a5 - *(float *)v9;
    if ( v16 >= 0.0 || v17 <= 0.0 )
    {
      if ( v16 > 0.0 && v17 < 0.0 )
      {
        v65 = v17 / (float)(v17 - v16);
        *(float *)&v21 = a2;
        *(float *)&v22 = a3;
        *(float *)&v23 = a4;
        v20 = a7 + (float)(v65 * (float)(a4 - a7));
        v18 = a5 + (float)(v65 * (float)(a2 - a5));
        v19 = a6 + (float)(v65 * (float)(a3 - a6));
      }
      else
      {
        if ( v16 < 0.0 && v17 < 0.0 )
          return result;
        v18 = a5;
        v19 = a6;
        v20 = a7;
        *(float *)&v21 = a2;
        *(float *)&v22 = a3;
        *(float *)&v23 = a4;
      }
      v24 = *(float *)(v9 + 4);
      v25 = v24 - *(float *)&v21;
      v26 = (float)(v24 - *(float *)&v21) < 0.0;
      v27 = v24 - v18;
      if ( !v26 )
      {
LABEL_14:
        if ( v25 > 0.0 && v27 < 0.0 )
        {
          v64 = v27 / (float)(v27 - v25);
          v18 = v18 + (float)(v64 * (float)(*(float *)&v21 - v18));
          v20 = v20 + (float)(v64 * (float)(*(float *)&v23 - v20));
          v19 = v19 + (float)(v64 * (float)(*(float *)&v22 - v19));
        }
        else if ( v25 < 0.0 && v27 < 0.0 )
        {
          return result;
        }
        v28 = *(float *)(v9 + 8);
        v29 = *(float *)&v22 - v28;
        v30 = (float)(*(float *)&v22 - v28) < 0.0;
        v31 = v19 - v28;
        if ( !v30 )
          goto LABEL_18;
        goto LABEL_44;
      }
    }
    else
    {
      v45 = v16 / (float)(v16 - v17);
      v46 = *(float *)(v9 + 4);
      *(float *)&v47 = a3 + (float)(v45 * (float)(a6 - a3));
      *(float *)&v48 = a4 + (float)(v45 * (float)(a7 - a4));
      *(float *)&v21 = a2 + (float)(v45 * (float)(a5 - a2));
      v25 = v46 - *(float *)&v21;
      v18 = a5;
      v19 = a6;
      v49 = (float)(v46 - *(float *)&v21) < 0.0;
      v20 = a7;
      v23 = v48;
      v22 = v47;
      v27 = v46 - a5;
      if ( !v49 )
        goto LABEL_14;
    }
    if ( v27 <= 0.0 )
      goto LABEL_14;
    v50 = v25 / (float)(v25 - v27);
    *(float *)&v22 = *(float *)&v22 + (float)(v50 * (float)(v19 - *(float *)&v22));
    v51 = *(float *)(v9 + 8);
    *(float *)&v21 = *(float *)&v21 + (float)(v50 * (float)(v18 - *(float *)&v21));
    *(float *)&v23 = *(float *)&v23 + (float)(v50 * (float)(v20 - *(float *)&v23));
    v29 = *(float *)&v22 - v51;
    v52 = (float)(*(float *)&v22 - v51) < 0.0;
    v31 = v19 - v51;
    if ( !v52 )
      goto LABEL_18;
LABEL_44:
    if ( v31 > 0.0 )
    {
      v53 = v29 / (float)(v29 - v31);
      *(float *)&v22 = *(float *)&v22 + (float)(v53 * (float)(v19 - *(float *)&v22));
      v54 = *(float *)(v9 + 12);
      *(float *)&v21 = *(float *)&v21 + (float)(v53 * (float)(v18 - *(float *)&v21));
      *(float *)&v23 = *(float *)&v23 + (float)(v53 * (float)(v20 - *(float *)&v23));
      v33 = v54 - *(float *)&v22;
      v55 = (float)(v54 - *(float *)&v22) < 0.0;
      v35 = v54 - v19;
      if ( !v55 )
        goto LABEL_22;
      goto LABEL_47;
    }
LABEL_18:
    if ( v29 > 0.0 && v31 < 0.0 )
    {
      v63 = v31 / (float)(v31 - v29);
      v18 = v18 + (float)(v63 * (float)(*(float *)&v21 - v18));
      v20 = v20 + (float)(v63 * (float)(*(float *)&v23 - v20));
      v19 = v19 + (float)(v63 * (float)(*(float *)&v22 - v19));
    }
    else if ( v29 < 0.0 && v31 < 0.0 )
    {
      return result;
    }
    v32 = *(float *)(v9 + 12);
    v33 = v32 - *(float *)&v22;
    v34 = (float)(v32 - *(float *)&v22) < 0.0;
    v35 = v32 - v19;
    if ( !v34 )
    {
LABEL_22:
      if ( v33 > 0.0 && v35 < 0.0 )
      {
        v66 = v35 / (float)(v35 - v33);
        v18 = v18 + (float)(v66 * (float)(*(float *)&v21 - v18));
        v20 = v20 + (float)(v66 * (float)(*(float *)&v23 - v20));
        v19 = v19 + (float)(v66 * (float)(*(float *)&v22 - v19));
      }
      else if ( v33 < 0.0 && v35 < 0.0 )
      {
        return result;
      }
      v36 = *(float *)(v9 + 16);
      v37 = *(float *)&v23 - v36;
      v38 = (float)(*(float *)&v23 - v36) < 0.0;
      v39 = v20 - v36;
      if ( !v38 )
        goto LABEL_26;
      goto LABEL_50;
    }
LABEL_47:
    if ( v35 <= 0.0 )
      goto LABEL_22;
    v56 = v33 / (float)(v33 - v35);
    *(float *)&v23 = *(float *)&v23 + (float)(v56 * (float)(v20 - *(float *)&v23));
    *(float *)&v22 = *(float *)&v22 + (float)(v56 * (float)(v19 - *(float *)&v22));
    v57 = *(float *)(v9 + 16);
    *(float *)&v21 = *(float *)&v21 + (float)(v56 * (float)(v18 - *(float *)&v21));
    v37 = *(float *)&v23 - v57;
    v58 = (float)(*(float *)&v23 - v57) < 0.0;
    v39 = v20 - v57;
    if ( !v58 )
      goto LABEL_26;
LABEL_50:
    if ( v39 > 0.0 )
    {
      v59 = v37 / (float)(v37 - v39);
      *(float *)&v23 = *(float *)&v23 + (float)(v59 * (float)(v20 - *(float *)&v23));
      *(float *)&v22 = *(float *)&v22 + (float)(v59 * (float)(v19 - *(float *)&v22));
      v60 = *(float *)(v9 + 20);
      *(float *)&v21 = *(float *)&v21 + (float)(v59 * (float)(v18 - *(float *)&v21));
      v41 = v60 - *(float *)&v23;
      v61 = (float)(v60 - *(float *)&v23) < 0.0;
      v43 = v60 - v20;
      if ( !v61 )
        goto LABEL_30;
      goto LABEL_53;
    }
LABEL_26:
    if ( v37 > 0.0 && v39 < 0.0 )
    {
      v68 = v39 / (float)(v39 - v37);
      v18 = v18 + (float)(v68 * (float)(*(float *)&v21 - v18));
      v20 = v20 + (float)(v68 * (float)(*(float *)&v23 - v20));
      v19 = v19 + (float)(v68 * (float)(*(float *)&v22 - v19));
    }
    else if ( v37 < 0.0 && v39 < 0.0 )
    {
      return result;
    }
    v40 = *(float *)(v9 + 20);
    v41 = v40 - *(float *)&v23;
    v42 = (float)(v40 - *(float *)&v23) < 0.0;
    v43 = v40 - v20;
    if ( !v42 )
      goto LABEL_30;
LABEL_53:
    if ( v43 > 0.0 )
    {
      v62 = v41 / (float)(v41 - v43);
      *(float *)&v21 = *(float *)&v21 + (float)(v62 * (float)(v18 - *(float *)&v21));
      *(float *)&v23 = *(float *)&v23 + (float)(v62 * (float)(v20 - *(float *)&v23));
      *(float *)&v22 = *(float *)&v22 + (float)(v62 * (float)(v19 - *(float *)&v22));
      goto LABEL_33;
    }
LABEL_30:
    if ( v41 > 0.0 && v43 < 0.0 )
    {
      v67 = v43 / (float)(v43 - v41);
      v18 = v18 + (float)(v67 * (float)(*(float *)&v21 - v18));
      v20 = v20 + (float)(v67 * (float)(*(float *)&v23 - v20));
      v19 = v19 + (float)(v67 * (float)(*(float *)&v22 - v19));
    }
    else if ( v41 < 0.0 && v43 < 0.0 )
    {
      return result;
    }
LABEL_33:
    if ( (*(_DWORD *)(v9 + 24) & 4) != 0 )
      break;
    v44 = *(_DWORD *)(v9 + 48);
    if ( !v44 || (result = sub_2CD64(v44, v21, v22, v23, v18, v19, v20, a8), !*(_BYTE *)(a8 + 8)) )
    {
      v9 = *(_DWORD *)(v9 + 52);
      a2 = *(float *)&v21;
      a3 = *(float *)&v22;
      a4 = *(float *)&v23;
      a5 = v18;
      a6 = v19;
      a7 = v20;
      if ( v9 )
        continue;
    }
    return result;
  }
  result = (*(int (__fastcall **)(int, _DWORD))a8)(v9, *(_DWORD *)(a8 + 4));
  if ( !result )
LABEL_6:
    *(_BYTE *)(a8 + 8) = 1;
  return result;
}
