/*
 * func-name: _ZN17Terrain_generator17step_enlarge_pathEiii
 * func-address: 0x120204
 * export-type: decompile
 * callers: 0x119270
 * callees: 0x516b8
 */

int __fastcall Terrain_generator::step_enlarge_path(Terrain_generator *this, int a2, int a3, int a4)
{
  int v5; // r10
  int v6; // r12
  int v7; // r0
  _DWORD *v8; // r6
  int v9; // r3
  int v10; // r7
  _DWORD *v11; // r1
  bool v12; // cc
  int v13; // r0
  int v14; // r9
  int v15; // r1
  int v16; // r8
  float v17; // s0
  float v18; // s2
  int v19; // r6
  float *v20; // r12
  float v21; // s4
  float v22; // s6
  int v23; // r2
  int v24; // r4
  int v25; // r1
  float *v26; // r4
  float v27; // s12
  float v28; // s14
  float v29; // s8
  float v30; // s10
  float *v31; // r4
  float v32; // s8
  float v33; // s0
  float *v34; // r6
  float v35; // r0
  float v36; // s0
  int result; // r0
  int v38; // r6
  char *v39; // r1
  _DWORD *v40; // r3
  int v41; // r7
  int v42; // r4
  _DWORD *v43; // r0
  _DWORD *v44; // r2
  _DWORD v47[62461]; // [sp+Ch] [bp-3D8B4h] BYREF
  int v48; // [sp+3D870h] [bp-50h]
  int v49; // [sp+3D874h] [bp-4Ch]
  int v50; // [sp+3D878h] [bp-48h]
  int v51; // [sp+3D87Ch] [bp-44h]
  int v52; // [sp+3D880h] [bp-40h]
  int v53; // [sp+3D884h] [bp-3Ch]
  int v54; // [sp+3D888h] [bp-38h]
  int v55; // [sp+3D88Ch] [bp-34h]

  if ( a3 == 1 )
  {
    v5 = 4;
    v48 = 2;
    v49 = 4;
    v50 = 5;
    v51 = 6;
  }
  else
  {
    v48 = 0;
    v49 = 1;
    v50 = 2;
    v51 = 3;
    v52 = 4;
    v5 = 8;
    v53 = 5;
    v54 = 6;
    v55 = 7;
  }
  v6 = *((_DWORD *)this + 639);
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 638);
    if ( v7 >= 0 )
    {
      v8 = v47;
      v9 = 0;
      do
      {
        v10 = -1;
        v11 = v8;
        do
        {
          ++v10;
          *v11 = 0;
          v11 += 251;
        }
        while ( v10 < v7 );
        ++v8;
        v12 = v9++ < v6;
      }
      while ( v12 );
    }
    v13 = *((_DWORD *)this + 638);
    v14 = 0;
    do
    {
      v15 = 0;
      if ( v13 >= 0 )
      {
        do
        {
          v16 = v15;
          v17 = 0.0;
          v18 = 0.0;
          v19 = 0;
          v20 = (float *)((char *)this + 37148 * v15 + 148 * v14);
          v21 = 0.0;
          v22 = 0.0;
          v23 = 0;
          do
          {
            v24 = dword_3A5200[2 * *(&v48 + v19)] + v16;
            if ( v24 >= 0 && v24 <= v13 )
            {
              v25 = dword_3A5200[2 * *(&v48 + v19) + 1] + v14;
              if ( v25 >= 0 && v25 <= *((_DWORD *)this + 639) )
              {
                v26 = (float *)((char *)this + 37148 * v24 + 148 * v25);
                if ( ((_DWORD)v26[649] & a2) != 0 )
                {
                  ++v23;
                  v27 = (float)(v20[643] - v26[643]) * 0.3;
                  v28 = (float)(v20[642] - v26[642]) * 0.3;
                  v29 = v26[657];
                  v18 = v18 + v29;
                  v30 = v26[656];
                  v17 = v17 + v30;
                  v22 = v22 + (float)(v26[655] + (float)((float)(v28 * v30) + (float)(v29 * v27)));
                  v21 = v21 + (float)(v26[654] + (float)((float)(v28 * v29) - (float)(v30 * v27)));
                }
              }
            }
            ++v19;
          }
          while ( v19 < v5 );
          if ( v23 > 0 || a4 != 0 && v23 != 0 )
          {
            v31 = v20 + 656;
            v47[251 * v16 + v14] = 1;
            v32 = 1.0 / (float)v23;
            v33 = v17 * v32;
            v20[655] = v22 * v32;
            v20[654] = v21 * v32;
            v34 = v20 + 657;
            v20[657] = v18 * v32;
            v20[656] = v33;
            v35 = sqrtf((float)(v33 * v33) + (float)(v20[657] * v20[657]));
            if ( v35 <= 0.0 )
            {
              v36 = 1.0;
              *v31 = 0.0;
            }
            else
            {
              *v31 = *v31 / v35;
              v36 = *v34 / v35;
            }
            *v34 = v36;
            v13 = *((_DWORD *)this + 638);
          }
          v15 = v16 + 1;
        }
        while ( v16 < v13 );
        v6 = *((_DWORD *)this + 639);
      }
      v12 = v14++ < v6;
    }
    while ( v12 );
  }
  result = a4;
  if ( a4 && v6 >= 0 )
  {
    v38 = *((_DWORD *)this + 638);
    v39 = (char *)this + 2596;
    v40 = v47;
    v41 = 0;
    do
    {
      v42 = -1;
      v43 = v39;
      v44 = v40;
      if ( v38 >= 0 )
      {
        do
        {
          if ( *v44 )
          {
            *v43 |= a4;
            v38 = *((_DWORD *)this + 638);
          }
          ++v42;
          v43 += 9287;
          v44 += 251;
        }
        while ( v42 < v38 );
        v6 = *((_DWORD *)this + 639);
      }
      result = v41 + 1;
      v39 += 148;
      ++v40;
      v12 = v41++ < v6;
    }
    while ( v12 );
  }
  return result;
}
