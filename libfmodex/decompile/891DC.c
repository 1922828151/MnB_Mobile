/*
 * func-name: sub_891DC
 * func-address: 0x891dc
 * export-type: decompile
 * callers: 0x8a438
 * callees: none
 */

int __fastcall sub_891DC(int a1, int a2, int a3)
{
  int v3; // r11
  int v4; // r3
  int v5; // r0
  int *v6; // r12
  int v7; // r3
  int *v8; // r4
  int v9; // t1
  int result; // r0
  int v11; // r9
  int v12; // r11
  int v13; // r6
  int *v14; // r10
  int *v15; // r12
  int *v16; // r5
  float *v17; // r4
  int v18; // t1
  float v19; // s15
  int v20; // r8
  int v21; // r2
  float v22; // s13
  int v23; // s14
  float v24; // s13
  float v25; // s15
  int v26; // r9
  int v27; // r11
  int v28; // r2
  float *v29; // r6
  float v30; // s15
  float v31; // s13
  int v32; // s14
  _DWORD *v33; // r8
  int v34; // r3
  int v35; // r11
  int v36; // r6
  int v37; // r6
  float v38; // s13
  int v39; // r0
  float v40; // s15
  int v41; // s14
  bool v42; // zf
  float v43; // s13
  int v44; // r7
  float v45; // s15
  float v46; // s13
  float v47; // s15
  int v48; // s14
  _DWORD *v49; // r6
  float v50; // s13
  int v51; // r10
  float v52; // s15
  int v53; // [sp+Ch] [bp-6Ch]
  int v54; // [sp+10h] [bp-68h]
  int *v55; // [sp+14h] [bp-64h]
  int v56; // [sp+18h] [bp-60h]
  int v57; // [sp+1Ch] [bp-5Ch]
  int v58; // [sp+1Ch] [bp-5Ch]
  int v59; // [sp+20h] [bp-58h]
  int v60; // [sp+20h] [bp-58h]
  int v61; // [sp+24h] [bp-54h]
  int v62; // [sp+28h] [bp-50h]
  int *v63; // [sp+2Ch] [bp-4Ch]
  int v64; // [sp+30h] [bp-48h]
  int v65; // [sp+38h] [bp-40h]
  int v66; // [sp+3Ch] [bp-3Ch]
  int *v67; // [sp+40h] [bp-38h]
  int v68; // [sp+44h] [bp-34h]
  int v69; // [sp+48h] [bp-30h]
  int v70; // [sp+50h] [bp-28h]
  int v71; // [sp+54h] [bp-24h]

  dword_133B5C = 0;
  if ( a3 > 8 )
  {
    v3 = 1;
    do
    {
      a3 >>= 1;
      if ( v3 > 0 )
      {
        v5 = v3;
        v6 = &dword_133B58;
        v7 = 0;
        do
        {
          ++v7;
          v8 = &dword_133B54[v5];
          v9 = v6[1];
          ++v6;
          ++v5;
          v8[2] = a3 + v9;
        }
        while ( v7 != v3 );
      }
      v3 *= 2;
      v4 = 8 * v3;
    }
    while ( 8 * v3 < a3 );
  }
  else
  {
    v3 = 1;
    v4 = 8;
  }
  result = 2 * v3;
  v53 = 2 * v3;
  if ( a3 == v4 )
  {
    if ( v3 > 0 )
    {
      v62 = 4 * v3;
      v67 = dword_133B54;
      v66 = 0;
      v64 = 0;
      v69 = dword_133B5C;
      v70 = 4 * v3;
      v71 = 6 * v3;
      v65 = dword_133B5C;
      v68 = v3;
      while ( 1 )
      {
        ++v66;
        v28 = v64 + v65 + v53;
        v29 = (float *)(a2 + 4 * (v28 + v53 + 1));
        result = v28 + v53 + v53 + 1;
        *(float *)(a2 + 4 * (v64 + v65 + 1)) = -*(float *)(a2 + 4 * (v64 + v65 + 1));
        v30 = *(float *)(a2 + 4 * (v28 + 1));
        v31 = -*v29;
        v32 = *(_DWORD *)(a2 + 4 * v28);
        v33 = (_DWORD *)(a2 + 4 * (v28 + v53));
        *(_DWORD *)(a2 + 4 * v28) = *v33;
        *(float *)(a2 + 4 * (v28 + 1)) = v31;
        *v33 = v32;
        *v29 = -v30;
        *(float *)(a2 + 4 * result) = -*(float *)(a2 + 4 * result);
        if ( v66 == v68 )
          break;
        v34 = 0;
        v35 = 0;
        v65 = v67[3];
        v64 = 2 * v66;
        v63 = &dword_133B5C;
        v58 = a2 + 4 * (v53 + v65);
        v60 = a2 + 4 * (v65 + v70);
        v61 = a2 + 4 * (v65 + v71);
        v36 = v69;
        v56 = a2 + 4 * v65;
        while ( 1 )
        {
          v37 = v64 + v36;
          v38 = -*(float *)(a2 + 4 * (v37 + 1));
          v39 = v37 + v62 - v53;
          v40 = *(float *)(v56 + v34 + 4);
          v41 = *(_DWORD *)(v56 + v34);
          *(_DWORD *)(v56 + v34) = *(_DWORD *)(a2 + 4 * v37);
          *(float *)(v56 + v34 + 4) = v38;
          *(_DWORD *)(a2 + 4 * v37) = v41;
          v42 = v66 - 1 == v35;
          *(float *)(a2 + 4 * (v37 + 1)) = -v40;
          v43 = -*(float *)(a2 + 4 * (v37 + v62 + 1));
          v44 = *(_DWORD *)(v58 + v34);
          v45 = -*(float *)(v58 + v34 + 4);
          ++v35;
          *(_DWORD *)(v58 + v34) = *(_DWORD *)(a2 + 4 * (v37 + v62));
          *(float *)(v58 + v34 + 4) = v43;
          *(_DWORD *)(a2 + 4 * (v37 + v62)) = v44;
          *(float *)(a2 + 4 * (v37 + v62 + 1)) = v45;
          v46 = -*(float *)(a2 + 4 * (v39 + 1));
          v47 = *(float *)(v60 + v34 + 4);
          v48 = *(_DWORD *)(v60 + v34);
          *(_DWORD *)(v60 + v34) = *(_DWORD *)(a2 + 4 * v39);
          *(float *)(v60 + v34 + 4) = v46;
          v49 = (_DWORD *)(a2 + 4 * (v39 + v62));
          *(_DWORD *)(a2 + 4 * v39) = v48;
          *(float *)(a2 + 4 * (v39 + 1)) = -v47;
          v50 = -*(float *)(a2 + 4 * (v39 + v62 + 1));
          v51 = *(_DWORD *)(v61 + v34);
          v52 = -*(float *)(v61 + v34 + 4);
          *(_DWORD *)(v61 + v34) = *v49;
          *(float *)(v61 + v34 + 4) = v50;
          v34 += 8;
          *v49 = v51;
          *(float *)(a2 + 4 * (v39 + v62 + 1)) = v52;
          if ( v42 )
            break;
          v36 = v63[1];
          ++v63;
        }
        ++v67;
      }
    }
  }
  else
  {
    *(float *)(a2 + 4) = -*(float *)(a2 + 4);
    *(float *)(a2 + 4 * (v53 + 1)) = -*(float *)(a2 + 4 * (v53 + 1));
    if ( v3 > 1 )
    {
      v11 = 1;
      v57 = v3;
      v55 = &dword_133B5C;
      do
      {
        v12 = 2 * v11;
        v13 = 0;
        v14 = &dword_133B58;
        v59 = v11;
        v54 = v55[1];
        ++v55;
        v15 = (int *)(a2 + 4 * (v53 + v54));
        v16 = (int *)(a2 + 4 * v54);
        result = a2 + 4 * (v53 + v54 + 1);
        v17 = (float *)(a2 + 4 * (v54 + 1));
        do
        {
          v18 = v14[1];
          ++v14;
          v19 = -*v17;
          ++v13;
          v20 = v12 + v18 + 1;
          v21 = v12 + v18 + v53;
          v22 = -*(float *)(a2 + 4 * v20);
          v23 = *v16;
          *v16 = *(_DWORD *)(a2 + 4 * (v12 + v18));
          v16 += 2;
          *v17 = v22;
          v17 += 2;
          *(_DWORD *)(a2 + 4 * (v12 + v18)) = v23;
          *(float *)(a2 + 4 * v20) = v19;
          v24 = *(float *)(a2 + 4 * (v21 + 1));
          v25 = -*(float *)result;
          v26 = *v15;
          *v15 = *(_DWORD *)(a2 + 4 * v21);
          v15 += 2;
          *(float *)result = -v24;
          result += 8;
          *(_DWORD *)(a2 + 4 * v21) = v26;
          *(float *)(a2 + 4 * (v21 + 1)) = v25;
        }
        while ( v59 > v13 );
        v27 = v12 + v54;
        v11 = v59 + 1;
        *(float *)(a2 + 4 * (v27 + 1)) = -*(float *)(a2 + 4 * (v27 + 1));
        *(float *)(a2 + 4 * (v27 + v53 + 1)) = -*(float *)(a2 + 4 * (v27 + v53 + 1));
      }
      while ( v59 + 1 != v57 );
    }
  }
  return result;
}
