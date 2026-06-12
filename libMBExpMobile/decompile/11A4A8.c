/*
 * func-name: _ZN17Terrain_generator21split_terrain_squaresEv
 * func-address: 0x11a4a8
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

int __fastcall Terrain_generator::split_terrain_squares(int this)
{
  int v1; // r12
  int v2; // r4
  int i; // r12
  int v4; // lr
  float *v5; // r4
  float v6; // s11
  float v7; // s9
  float v8; // s1
  float v9; // s5
  float v10; // s3
  float v11; // s2
  float v12; // s14
  float v13; // s13
  float v14; // s7
  float v15; // s10
  float v16; // s8
  float v17; // s4
  float v18; // s6
  float *v19; // r3
  int v20; // r8
  int v21; // r3
  int v22; // r1
  int v23; // r7
  int v24; // r6
  int v25; // r2
  int v26; // r3
  int v27; // r4
  unsigned int v28; // r1
  int v29; // r1
  float *v30; // r7
  float *v31; // r3
  int v32; // r2
  float *v33; // r1
  float v34; // s6
  float v35; // s4
  float v36; // s1
  float v37; // s5
  float v38; // s8
  float *v39; // r1
  float v40; // s9
  float v41; // s13
  float v42; // s11
  char *v43; // r1
  int v44; // r2
  int v45; // [sp+4h] [bp-48h]
  int v46; // [sp+10h] [bp-3Ch]
  int v47; // [sp+14h] [bp-38h]
  _DWORD v48[13]; // [sp+18h] [bp-34h]

  v1 = *(_DWORD *)(this + 2556);
  if ( v1 < 1 )
    return this;
  v46 = *(_DWORD *)(this + 2552);
  v2 = 0;
  do
  {
    v45 = v2 + 1;
    v47 = 0;
    if ( v46 < 1 )
      goto LABEL_52;
    do
    {
      for ( i = 0; i != 4; ++i )
      {
        v21 = dword_3A5200[2 * dword_3A54FC[i]] + v47;
        if ( v21 >= 0
          && v21 <= v46
          && (v22 = dword_3A5200[2 * dword_3A54FC[i] + 1] + v2, v22 >= 0)
          && v22 <= *(_DWORD *)(this + 2556) )
        {
          v4 = v2;
          v5 = (float *)(this + 37148 * v21 + 148 * v22);
          v6 = v5[662];
          v7 = v5[663];
          v8 = v5[667];
          v9 = v5[665];
          v10 = v5[666];
          v11 = v5[674];
          v12 = v5[668];
          v13 = v5[661];
          v14 = v5[664];
          v15 = v5[670];
          v16 = v5[671];
          v17 = v5[673];
          v18 = v5[672];
          v19 = v5 + 669;
          v2 = v4;
          v20 = v13 > 0.4;
          if ( v6 > 0.4 )
            v20 = 2;
          if ( v7 > 0.4 )
            v20 = 3;
          if ( v14 > 0.4 )
            v20 = 4;
          if ( v9 > 0.4 )
            v20 = 5;
          if ( v10 > 0.4 )
            v20 = 6;
          if ( v8 > 0.4 )
            v20 = 7;
          if ( v12 > 0.4 )
            v20 = 8;
          if ( *v19 > 0.4 )
            v20 = 9;
          if ( v15 > 0.4 )
            v20 = 10;
          if ( v16 > 0.4 )
            v20 = 11;
          if ( v18 > 0.4 )
            v20 = 12;
          if ( v17 > 0.4 )
            v20 = 13;
          if ( v11 > 0.4 )
            v20 = 14;
          v48[i] = v20;
        }
        else
        {
          v48[i] = -1;
        }
      }
      v23 = v2;
      v24 = -1;
      v25 = 0;
      while ( v25 <= 3 )
      {
        v26 = v25 + 1;
        v27 = v48[v25];
        v28 = (v25 + 1) >> 31;
        v25 = v26;
        if ( v48[v26 - ((v26 + (v28 >> 30)) & 0x3FFFFFFC)] != v27 )
        {
          v25 = v26;
          if ( v48[v26 + 2 - ((v26 + 2 + ((unsigned int)((v26 + 2) >> 31) >> 30)) & 0x3FFFFFFC)] != v27 )
            v24 = v26 - 1;
        }
      }
      if ( v24 == -1 )
      {
        v2 = v23;
        v29 = this + 37148 * v47;
        v30 = (float *)(v29 + 2568 + 148 * v23);
        v31 = (float *)(v29 + 2568 + 148 * v45);
        v32 = v29 + 39716;
        v33 = (float *)(v29 + 39716 + 148 * v2);
        v34 = v30[1];
        v35 = v30[2];
        v36 = v33[1];
        v37 = v33[2];
        v38 = *v33 - *v30;
        v39 = (float *)(v32 + 148 * v45);
        v40 = *v39;
        v41 = v39[1];
        v42 = v39[2];
        v43 = (char *)&unk_8E507C + 28000 * v47 + 112 * v2 + this;
        if ( (float)((float)((float)(v42 - v35)
                           * (float)((float)(v38 * (float)(v31[1] - v34))
                                   - (float)((float)(v36 - v34) * (float)(*v31 - *v30))))
                   + (float)((float)((float)(v40 - *v30)
                                   * (float)((float)((float)(v36 - v34) * (float)(v31[2] - v35))
                                           - (float)((float)(v37 - v35) * (float)(v31[1] - v34))))
                           + (float)((float)(v41 - v34)
                                   * (float)((float)((float)(v37 - v35) * (float)(*v31 - *v30))
                                           - (float)(v38 * (float)(v31[2] - v35)))))) > 0.0 )
          goto LABEL_48;
      }
      else
      {
        v2 = v23;
        v43 = (char *)&unk_8E507C + 28000 * v47 + 112 * v23 + this;
        if ( (v24 & 0xFFFFFFFD) == 0 )
        {
LABEL_48:
          v44 = 0;
          goto LABEL_50;
        }
      }
      v44 = 1;
LABEL_50:
      *(_DWORD *)v43 = v44;
      ++v47;
    }
    while ( v47 < v46 );
    v1 = *(_DWORD *)(this + 2556);
LABEL_52:
    v2 = v45;
  }
  while ( v45 < v1 );
  return this;
}
