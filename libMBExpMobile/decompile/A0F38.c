/*
 * func-name: _ZN5Agent24add_blood_to_body_meshesERK7rglVec3f
 * func-address: 0xa0f38
 * export-type: decompile
 * callers: 0xedf44
 * callees: 0xa08fc
 */

int __fastcall Agent::add_blood_to_body_meshes(int a1, float *a2, float a3)
{
  int v3; // r6
  float v4; // s2
  float v5; // s0
  float v6; // s4
  int result; // r0
  int *v8; // r5
  int v9; // r1
  int v10; // r0
  int v11; // r2
  unsigned int v12; // r7
  int v13; // lr
  int v14; // r2
  int v15; // r6
  unsigned int v16; // r4
  int v17; // r3
  int v18; // r1
  _DWORD *v19; // r1
  bool v20; // zf
  int v21; // r2
  int v22; // r8
  int v23; // r11
  _DWORD *v24; // r10
  int v25; // r0
  int *v26; // r10
  int v27; // t1
  int v28; // r1
  unsigned int v29; // r4
  __int64 *v30; // r1
  _DWORD *v31; // r5
  _DWORD *v32; // r7
  __int64 v33; // d16
  __int64 v34; // d17
  __int64 v35; // d18
  __int64 v36; // d19
  __int64 *v37; // r2
  __int64 v38; // d20
  __int64 v39; // d21
  __int64 v40; // d23
  _QWORD *v41; // r5
  _DWORD *v42; // r7
  __int64 v43; // d16
  __int64 v44; // d17
  __int64 v45; // d18
  __int64 v46; // d19
  __int64 v47; // d20
  __int64 v48; // d21
  __int64 v49; // d23
  int v50; // [sp+Ch] [bp-114h]
  int v51; // [sp+10h] [bp-110h]
  _DWORD *v54; // [sp+1Ch] [bp-104h]
  __int64 v55; // [sp+20h] [bp-100h] BYREF
  __int64 v56; // [sp+28h] [bp-F8h]
  __int64 v57; // [sp+30h] [bp-F0h]
  __int64 v58; // [sp+38h] [bp-E8h]
  __int64 v59; // [sp+40h] [bp-E0h]
  __int64 v60; // [sp+48h] [bp-D8h]
  __int64 v61; // [sp+50h] [bp-D0h]
  __int64 v62; // [sp+58h] [bp-C8h]
  _DWORD v63[32]; // [sp+60h] [bp-C0h]
  float v64[5]; // [sp+E0h] [bp-40h] BYREF
  float v65; // [sp+F4h] [bp-2Ch] BYREF
  float v66; // [sp+F8h] [bp-28h] BYREF

  v4 = (float)(a3 * a3) * 0.036;
  if ( v4 >= 0.0 )
  {
    if ( v4 >= 0.49 )
      v4 = 0.49;
  }
  else
  {
    v4 = 0.0;
  }
  v5 = a3 * 0.07;
  v6 = 0.0;
  v66 = v4;
  if ( (float)(a3 * 0.07) >= 0.0 )
  {
    if ( v5 >= 1.0 )
      v5 = 1.0;
    v6 = v5;
  }
  v65 = v6;
  v64[0] = 0.4;
  v64[1] = 0.01;
  v64[2] = 0.01;
  v64[3] = 1.0;
  result = *(_DWORD *)(a1 + 1272);
  if ( result )
  {
    v8 = *(int **)(result + 696);
    v9 = 0;
    v10 = v8[15];
    v11 = v8[16];
    if ( v11 != v10 )
    {
      v12 = 0;
      do
      {
        if ( v9 <= 31 )
          v3 = *(_DWORD *)(v10 + 4 * v12);
        ++v12;
        if ( v9 <= 31 )
          v63[v9++] = v3;
        v3 = v11 - v10;
      }
      while ( v12 < (v11 - v10) >> 2 );
    }
    result = *v8;
    if ( *v8 >= 1 )
    {
      v13 = v8[1];
      v14 = 0;
      do
      {
        v15 = v13 + 532 * v14;
        v16 = 0;
        v17 = *(_DWORD *)(v15 + 492);
        if ( *(_DWORD *)(v15 + 496) != v17 )
        {
          do
          {
            if ( v9 <= 31 )
              v17 = *(_DWORD *)(v17 + 4 * v16);
            ++v16;
            if ( v9 <= 31 )
              v63[v9++] = v17;
            v17 = *(_DWORD *)(v15 + 492);
          }
          while ( v16 < (*(_DWORD *)(v15 + 496) - v17) >> 2 );
        }
        ++v14;
      }
      while ( v14 < result );
    }
    v50 = v9;
    if ( v9 >= 1 )
    {
      v18 = 0;
      do
      {
        v51 = v18;
        v19 = (_DWORD *)v63[v18];
        v20 = v19 == 0;
        if ( v19 )
          v20 = v19[46] == 0;
        if ( v20 )
          goto LABEL_45;
        v21 = v19[28];
        v22 = v19[29];
        v54 = v19;
        if ( v22 >= v21 )
          goto LABEL_45;
        v23 = 0;
        if ( v21 < 1 )
          goto LABEL_45;
        do
        {
          v24 = &v54[3 * v23];
          v27 = v24[13];
          v26 = v24 + 13;
          v25 = v27;
          v28 = v26[1];
          if ( v28 == v27 )
            goto LABEL_44;
          v29 = 0;
          do
          {
            if ( !*(_DWORD *)(v25 + 4 * v29) )
              goto LABEL_42;
            v30 = *(__int64 **)(a1 + 1272);
            v31 = &v54[3 * v22];
            v32 = v31 + 13;
            v33 = v30[13];
            v34 = v30[14];
            v35 = v30[11];
            v36 = v30[12];
            v37 = v30 + 15;
            v30 += 17;
            v38 = *v37;
            v39 = v37[1];
            v40 = v30[1];
            v61 = *v30;
            v62 = v40;
            v59 = v38;
            v60 = v39;
            v57 = v33;
            v58 = v34;
            v55 = v35;
            v56 = v36;
            if ( v22 == v23 )
            {
              v41 = *(_QWORD **)(*v32 + 4 * v29);
LABEL_40:
              v43 = v41[74];
              v44 = v41[75];
              v45 = v41[72];
              v46 = v41[73];
              v47 = v41[76];
              v48 = v41[77];
              v49 = v41[79];
              v61 = v41[78];
              v62 = v49;
              v59 = v47;
              v60 = v48;
              v57 = v43;
              v58 = v44;
              v55 = v45;
              v56 = v46;
              goto LABEL_41;
            }
            v42 = (_DWORD *)*v32;
            if ( (_DWORD *)v31[14] != v42 )
            {
              v41 = (_QWORD *)*v42;
              goto LABEL_40;
            }
LABEL_41:
            spray_color_mesh(*(_DWORD *)(v25 + 4 * v29), (float *)&v55, a2, &v66, &v65, v64);
            v28 = v26[1];
            v25 = *v26;
LABEL_42:
            ++v29;
          }
          while ( v29 < (v28 - v25) >> 2 );
          v21 = v54[28];
LABEL_44:
          ++v23;
        }
        while ( v23 < v21 );
LABEL_45:
        result = v50;
        v18 = v51 + 1;
      }
      while ( v51 + 1 != v50 );
    }
  }
  return result;
}
