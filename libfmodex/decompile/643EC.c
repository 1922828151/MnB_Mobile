/*
 * func-name: sub_643EC
 * func-address: 0x643ec
 * export-type: decompile
 * callers: 0x64c18
 * callees: 0x62908
 */

int __fastcall sub_643EC(int a1, int *a2, int a3, int a4, int a5)
{
  _DWORD *v6; // r0
  __int16 *v7; // r7
  int v8; // r6
  int v9; // r5
  int *v10; // r6
  float *v11; // r4
  int v12; // r2
  int v13; // t1
  bool v14; // zf
  int v15; // r2
  int v16; // r10
  int v17; // r2
  int v18; // r11
  unsigned __int8 *v19; // r2
  int v20; // r2
  int v21; // r8
  float *v22; // r4
  int *v23; // r6
  int v24; // r2
  __int16 v25; // r10
  int v26; // r2
  int v27; // r11
  unsigned __int8 *v28; // r2
  int i; // r1
  int v30; // r2
  _DWORD *v31; // r3
  float v33; // s17
  float v34; // s17
  float v35; // s15
  float v36; // s15
  unsigned int v37; // r0
  float v38; // s11
  float v39; // s13
  float *v40; // r2
  int v41; // r11
  float v42; // s15
  float v43; // s14
  int v44; // [sp+Ch] [bp-84h]
  int v45; // [sp+Ch] [bp-84h]
  int v46; // [sp+10h] [bp-80h]
  int v47; // [sp+10h] [bp-80h]
  int v49; // [sp+18h] [bp-78h]
  int v50; // [sp+1Ch] [bp-74h]
  int *v51; // [sp+20h] [bp-70h]
  __int16 v52; // [sp+24h] [bp-6Ch]
  int v53; // [sp+24h] [bp-6Ch]
  int v54; // [sp+2Ch] [bp-64h]
  int v55; // [sp+2Ch] [bp-64h]
  int v56; // [sp+30h] [bp-60h]
  int *v58; // [sp+38h] [bp-58h]
  int *v59; // [sp+3Ch] [bp-54h]
  int *v60; // [sp+40h] [bp-50h]
  void *v61; // [sp+44h] [bp-4Ch]
  int *v62; // [sp+48h] [bp-48h]
  void *v63; // [sp+4Ch] [bp-44h]
  int *v64; // [sp+50h] [bp-40h]
  int *v65; // [sp+54h] [bp-3Ch]
  int *v66; // [sp+58h] [bp-38h]
  void *v67; // [sp+5Ch] [bp-34h]

  v6 = *(_DWORD **)(a1 + 280);
  v54 = v6[4627];
  v7 = (__int16 *)v6[4625];
  if ( v54 <= 0 )
    v51 = a2;
  v8 = v6[4626];
  v56 = v6[4628];
  if ( v54 > 0 )
  {
    v51 = a2;
    v50 = 0;
    v46 = v6[4626];
    do
    {
      v52 = *v7;
      if ( v46 > 0 )
      {
        v9 = 0;
        v10 = v51;
        v11 = (float *)(a3 + 4 * (v50 + 64));
        do
        {
          v13 = *v10++;
          v12 = v13;
          v14 = v13 == 0;
          if ( !v13 )
            *v11 = 0.0;
          v15 = 2 * v12;
          if ( v14 )
          {
            *(v11 - 32) = 0.0;
            *(v11 - 64) = 0.0;
          }
          else
          {
            v16 = v7[v15 + 1];
            v17 = v7[v15];
            v44 = v17;
            if ( v16 < 0 )
            {
              v33 = flt_10A0C8[64 * v17 + *(_DWORD *)(a4 + 4 * a5)];
              *(v11 - 64) = (float)(int)(sub_62908(a1, v17) + v16) * v33;
              *(v11 - 32) = (float)(int)(sub_62908(a1, v44) + v16) * v33;
              *v11 = (float)(int)(sub_62908(a1, v44) + v16) * v33;
            }
            else
            {
              v18 = *(_DWORD *)(a4 + 4 * a5);
              v58 = &dword_0;
              v59 = &dword_0;
              v60 = &dword_0;
              v61 = &unk_109EE8;
              v62 = &dword_0;
              v63 = &unk_109F48;
              v64 = &dword_0;
              v65 = &dword_0;
              v66 = &dword_0;
              v67 = &unk_1092E8;
              v19 = (unsigned __int8 *)(&v58)[v16] + 3 * sub_62908(a1, v17);
              *(v11 - 64) = flt_10A0C8[64 * *v19 + v18];
              *(v11 - 32) = flt_10A0C8[64 * v19[1] + v18];
              *v11 = flt_10A0C8[64 * v19[2] + v18];
            }
            a4 += 12;
          }
          ++v9;
          v11 += 128;
        }
        while ( v9 != v46 );
        v51 += v46;
      }
      v14 = ++v50 == v54;
      v7 = (__int16 *)((char *)v7 + (4 << v52));
    }
    while ( !v14 );
    v8 = v46;
  }
  v20 = v54;
  if ( v56 > v54 )
  {
    v21 = v54;
    v55 = v8;
    v53 = 4 * (a5 + 3);
    v22 = (float *)(a3 + 4 * v20 + 768);
    v23 = v51;
    do
    {
      v24 = v23[1];
      v23 += 2;
      v25 = *v7;
      v14 = v24 == 0;
      v26 = 2 * v24;
      if ( v14 )
      {
        *v22 = 0.0;
        *(v22 - 32) = 0.0;
        *(v22 - 64) = 0.0;
        *(v22 - 128) = 0.0;
        *(v22 - 160) = 0.0;
        *(v22 - 192) = 0.0;
      }
      else
      {
        v27 = v7[v26 + 1];
        v49 = v7[v26];
        if ( v27 < 0 )
        {
          v34 = flt_10A0C8[64 * v49 + *(_DWORD *)(a4 + v53)];
          v35 = (float)(int)(sub_62908(a1, v49) + v27);
          *(v22 - 192) = v35;
          *(v22 - 64) = v35 * v34;
          v36 = (float)(int)(sub_62908(a1, v49) + v27);
          *(v22 - 160) = v36;
          *(v22 - 32) = v36 * v34;
          v37 = sub_62908(a1, v49);
          v38 = *(v22 - 192);
          v39 = *(v22 - 160);
          v40 = &flt_10A0C8[64 * v49 + *(_DWORD *)(a4 + 4 * a5)];
          v41 = v37 + v27;
          *(v22 - 128) = (float)v41;
          *v22 = (float)v41 * v34;
          v42 = *v40;
          v43 = v38 * *v40;
          *(v22 - 128) = (float)v41 * *v40;
          *(v22 - 192) = v43;
          *(v22 - 160) = v39 * v42;
        }
        else
        {
          v47 = *(_DWORD *)(a4 + 4 * a5);
          v45 = *(_DWORD *)(a4 + v53);
          v58 = &dword_0;
          v59 = &dword_0;
          v60 = &dword_0;
          v61 = &unk_109EE8;
          v62 = &dword_0;
          v63 = &unk_109F48;
          v64 = &dword_0;
          v65 = &dword_0;
          v66 = &dword_0;
          v67 = &unk_1092E8;
          v28 = (unsigned __int8 *)(&v58)[v27] + 3 * sub_62908(a1, v49);
          *(v22 - 192) = flt_10A0C8[64 * *v28 + v47];
          *(v22 - 64) = flt_10A0C8[64 * *v28 + v45];
          *(v22 - 160) = flt_10A0C8[64 * v28[1] + v47];
          *(v22 - 32) = flt_10A0C8[64 * v28[1] + v45];
          *(v22 - 128) = flt_10A0C8[64 * v28[2] + v47];
          *v22 = flt_10A0C8[64 * v28[2] + v45];
        }
        a4 += 24;
      }
      ++v21;
      ++v22;
      v7 = (__int16 *)((char *)v7 + (4 << v25));
    }
    while ( v21 != v56 );
    v8 = v55;
  }
  if ( v56 <= 31 )
  {
    for ( i = v56; i != 32; ++i )
    {
      if ( v8 > 0 )
      {
        v30 = 0;
        v31 = (_DWORD *)(a3 + 4 * (i + 64));
        do
        {
          ++v30;
          *v31 = 0;
          *(v31 - 32) = 0;
          *(v31 - 64) = 0;
          v31 += 128;
        }
        while ( v30 != v8 );
      }
    }
  }
  return 0;
}
