/*
 * func-name: sub_88D58
 * func-address: 0x88d58
 * export-type: decompile
 * callers: 0x8a438, 0x8aa0c
 * callees: none
 */

int *__fastcall sub_88D58(int a1, int a2, int a3)
{
  int v3; // r10
  int v4; // r3
  int v5; // r0
  int *v6; // r12
  int v7; // r3
  int *v8; // r4
  int v9; // t1
  int *result; // r0
  int v11; // r11
  int *v12; // r10
  int v13; // r5
  int v14; // r6
  int v15; // r12
  int v16; // r4
  int v17; // r0
  int *v18; // r5
  int *v19; // r4
  int *v20; // r12
  int v21; // t1
  int v22; // s14
  int v23; // s15
  int v24; // r2
  int v25; // r8
  int v26; // s13
  int v27; // s14
  int v28; // s15
  int v29; // r8
  int v30; // r2
  bool v31; // zf
  int *v32; // r8
  int v33; // r5
  int v34; // r6
  int v35; // r7
  int v36; // r3
  int v37; // r7
  int v38; // r8
  int v39; // r2
  int v40; // r2
  int v41; // r4
  int v42; // r0
  int v43; // s13
  int v44; // s15
  int v45; // s14
  int v46; // s13
  int v47; // s15
  int v48; // s14
  int v49; // s13
  int v50; // s15
  int v51; // r9
  int v52; // r4
  _DWORD *v53; // r0
  int v54; // s15
  int v55; // s13
  int v56; // r9
  int v57; // [sp+Ch] [bp-6Ch]
  int v58; // [sp+14h] [bp-64h]
  int *v59; // [sp+18h] [bp-60h]
  int v60; // [sp+18h] [bp-60h]
  int v61; // [sp+1Ch] [bp-5Ch]
  int v62; // [sp+20h] [bp-58h]
  int v63; // [sp+20h] [bp-58h]
  int v64; // [sp+24h] [bp-54h]
  int v65; // [sp+24h] [bp-54h]
  int *v66; // [sp+28h] [bp-50h]
  int v67; // [sp+34h] [bp-44h]
  int v68; // [sp+38h] [bp-40h]
  int v69; // [sp+3Ch] [bp-3Ch]
  int *v70; // [sp+40h] [bp-38h]
  int v71; // [sp+48h] [bp-30h]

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
  result = (int *)(2 * v3);
  v58 = 2 * v3;
  if ( a3 == v4 )
  {
    if ( v3 > 0 )
    {
      v70 = dword_133B54;
      v65 = 4 * v3;
      v69 = 2 * v3;
      v68 = 0;
      v71 = dword_133B5C;
      v67 = dword_133B5C;
      while ( 1 )
      {
        v30 = v69 + v67 + v58;
        result = (int *)(v30 + 1);
        v31 = ++v68 == v3;
        v32 = (int *)(a2 + 4 * (v69 + v67 + 1));
        v33 = *(_DWORD *)(a2 + 4 * (v30 + 1));
        v34 = *(_DWORD *)(a2 + 4 * (v69 + v67));
        v35 = *v32;
        *(_DWORD *)(a2 + 4 * (v69 + v67)) = *(_DWORD *)(a2 + 4 * v30);
        *v32 = v33;
        *(_DWORD *)(a2 + 4 * v30) = v34;
        *(_DWORD *)(a2 + 4 * (v30 + 1)) = v35;
        if ( v31 )
          break;
        v36 = 0;
        v37 = 0;
        v38 = v70[3];
        v63 = a2 + 4 * (v38 + 6 * v3);
        v67 = v38;
        v66 = &dword_133B5C;
        v61 = a2 + 4 * (v38 + 4 * v3);
        v39 = v71;
        v60 = a2 + 4 * v38;
        v57 = a2 + 4 * (v38 + v58);
        while ( 1 )
        {
          v40 = 2 * v68 + v39;
          v41 = v40 + v65;
          v42 = v40 + v65 - v58;
          v43 = *(_DWORD *)(a2 + 4 * (v40 + 1));
          v44 = *(_DWORD *)(v60 + v36 + 4);
          v45 = *(_DWORD *)(v60 + v36);
          *(_DWORD *)(v60 + v36) = *(_DWORD *)(a2 + 4 * v40);
          *(_DWORD *)(v60 + v36 + 4) = v43;
          *(_DWORD *)(a2 + 4 * v40) = v45;
          *(_DWORD *)(a2 + 4 * (v40 + 1)) = v44;
          v46 = *(_DWORD *)(a2 + 4 * (v40 + v65 + 1));
          v47 = *(_DWORD *)(v57 + v36 + 4);
          v48 = *(_DWORD *)(v57 + v36);
          v31 = v68 - 1 == v37;
          *(_DWORD *)(v57 + v36) = *(_DWORD *)(a2 + 4 * (v40 + v65));
          *(_DWORD *)(v57 + v36 + 4) = v46;
          *(_DWORD *)(a2 + 4 * v41) = v48;
          *(_DWORD *)(a2 + 4 * (v41 + 1)) = v47;
          v49 = *(_DWORD *)(a2 + 4 * (v42 + 1));
          v50 = *(_DWORD *)(v61 + v36 + 4);
          v51 = *(_DWORD *)(v61 + v36);
          *(_DWORD *)(v61 + v36) = *(_DWORD *)(a2 + 4 * v42);
          *(_DWORD *)(v61 + v36 + 4) = v49;
          v52 = v42 + v65 + 1;
          *(_DWORD *)(a2 + 4 * v42) = v51;
          ++v37;
          *(_DWORD *)(a2 + 4 * (v42 + 1)) = v50;
          v53 = (_DWORD *)(a2 + 4 * (v42 + v65));
          v54 = *(_DWORD *)(v63 + v36 + 4);
          v55 = *(_DWORD *)(a2 + 4 * v52);
          v56 = *(_DWORD *)(v63 + v36);
          *(_DWORD *)(v63 + v36) = *v53;
          *(_DWORD *)(v63 + v36 + 4) = v55;
          v36 += 8;
          *v53 = v56;
          *(_DWORD *)(a2 + 4 * v52) = v54;
          if ( v31 )
            break;
          v39 = v66[1];
          ++v66;
        }
        v69 += 2;
        ++v70;
      }
    }
  }
  else if ( v3 > 1 )
  {
    v11 = 1;
    v62 = v3;
    v59 = dword_133B54;
    do
    {
      v12 = &dword_133B58;
      v13 = v59[3];
      v14 = 0;
      v64 = 2 * v11;
      v15 = v58 + v13;
      v16 = v13 + 1;
      v17 = v58 + v13 + 1;
      v18 = (int *)(a2 + 4 * v13);
      v19 = (int *)(a2 + 4 * v16);
      v20 = (int *)(a2 + 4 * v15);
      result = (int *)(a2 + 4 * v17);
      do
      {
        ++v14;
        v21 = v12[1];
        ++v12;
        v22 = *v18;
        v23 = *v19;
        v24 = v64 + v21 + v58;
        v25 = v64 + v21 + 1;
        v26 = *(_DWORD *)(a2 + 4 * v25);
        *v18 = *(_DWORD *)(a2 + 4 * (v64 + v21));
        v18 += 2;
        *v19 = v26;
        v19 += 2;
        *(_DWORD *)(a2 + 4 * (v64 + v21)) = v22;
        *(_DWORD *)(a2 + 4 * v25) = v23;
        v27 = *v20;
        v28 = *result;
        v29 = *(_DWORD *)(a2 + 4 * (v24 + 1));
        *v20 = *(_DWORD *)(a2 + 4 * v24);
        v20 += 2;
        *result = v29;
        result += 2;
        *(_DWORD *)(a2 + 4 * v24) = v27;
        *(_DWORD *)(a2 + 4 * (v24 + 1)) = v28;
      }
      while ( v14 != v11 );
      ++v11;
      ++v59;
    }
    while ( v11 != v62 );
  }
  return result;
}
