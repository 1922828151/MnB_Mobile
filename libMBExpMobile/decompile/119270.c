/*
 * func-name: _ZN17Terrain_generator11plot_tracksEv
 * func-address: 0x119270
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x11f7b0, 0x120204, 0x1205ec, 0x1e83ec, 0x3a1134
 */

int __fastcall Terrain_generator::plot_tracks(Terrain_generator *this)
{
  Terrain_generator *v1; // r11
  int v2; // r5
  char *v3; // r4
  char *v4; // r12
  int v5; // r0
  int v6; // r5
  int v7; // r7
  float v8; // s20
  int v9; // r0
  float *v10; // r8
  int v11; // r6
  unsigned int v12; // r1
  unsigned int v13; // r0
  int v14; // r6
  int v15; // r5
  int v16; // r1
  char *v17; // r10
  int v18; // r0
  unsigned int v19; // r0
  float v20; // s0
  float v21; // s2
  int v22; // r0
  int v23; // r1
  float v24; // s0
  Terrain_generator *v25; // r6
  char *v26; // r9
  int v27; // r8
  unsigned int v28; // r11
  unsigned int v29; // r0
  int v30; // r5
  int v31; // r7
  int v32; // r0
  char *v33; // r4
  int v34; // r0
  int v35; // r1
  int v36; // r0
  int v37; // r0
  Terrain_generator *v38; // r0
  char *v39; // r6
  int v40; // r2
  int v41; // r3
  int v42; // r7
  _DWORD *v43; // r5
  int v44; // r0
  int v45; // r6
  _DWORD *v46; // r1
  bool v47; // cc
  unsigned int v48; // r2
  unsigned int v49; // r1
  float v50; // s2
  int result; // r0
  int v52; // r1
  int v53; // r3
  int v54; // r5
  float *v55; // r0
  int v56; // r7
  int v57; // r2
  char *v58; // r5
  int v59; // s0
  int v60; // r3
  int v61; // r6
  char *v62; // r0
  char v63; // r7
  float v64; // [sp+10h] [bp-B8h]
  int v65; // [sp+1Ch] [bp-ACh]
  char *v66; // [sp+20h] [bp-A8h]
  int v67; // [sp+24h] [bp-A4h]
  int v68; // [sp+28h] [bp-A0h]
  _BOOL4 v69; // [sp+2Ch] [bp-9Ch]
  float *v70; // [sp+30h] [bp-98h]
  float *v71; // [sp+34h] [bp-94h]
  float *v72; // [sp+38h] [bp-90h]
  _DWORD *v73; // [sp+3Ch] [bp-8Ch]
  float *v74; // [sp+40h] [bp-88h]
  float *v75; // [sp+44h] [bp-84h]
  int v76; // [sp+48h] [bp-80h]
  int v77; // [sp+4Ch] [bp-7Ch]
  float v78; // [sp+50h] [bp-78h] BYREF
  int v79; // [sp+54h] [bp-74h] BYREF
  int v80; // [sp+58h] [bp-70h] BYREF
  int v81; // [sp+5Ch] [bp-6Ch]
  int v82; // [sp+60h] [bp-68h] BYREF
  int v83; // [sp+64h] [bp-64h]
  float v84; // [sp+68h] [bp-60h] BYREF
  float v85; // [sp+6Ch] [bp-5Ch]
  float v86; // [sp+70h] [bp-58h]
  float v87[20]; // [sp+78h] [bp-50h] BYREF

  v1 = this;
  v83 = 0;
  v2 = 0;
  v82 = 0;
  if ( *((_BYTE *)this + 16331025) )
  {
    v66 = (char *)this + 2596;
    v3 = (char *)&loc_269EC0 + 3;
    v73 = (_DWORD *)((char *)&unk_F930E8 + (_DWORD)this);
    v4 = "N8rglScene28reset_move_on_entity_pointerEPK9rglEntity";
    v72 = (float *)((char *)&unk_F930F4 + (_DWORD)this);
    v71 = (float *)((char *)&unk_F930F0 + (_DWORD)this);
    v70 = (float *)((char *)&unk_F930EC + (_DWORD)this);
    v5 = 0;
    v6 = 0;
LABEL_4:
    v67 = v5;
    v68 = v6;
    v65 = v6 & 1;
    v69 = v65 == 0 && v5 < 4;
    while ( v69 )
    {
      v7 = 20;
      v8 = -10000.0;
      v9 = (int)v1 + 37148 * v82 + 148 * v83;
      v75 = (float *)(v9 + 2572);
      v10 = (float *)(v9 + 2576);
      v74 = (float *)(v9 + 2568);
      v77 = 0;
      v76 = 0;
      while ( 1 )
      {
        vc_rand_seed = (int)&v3[vc_rand_seed * (_DWORD)v4];
        v11 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.5 )
        {
          v18 = *((_DWORD *)v1 + 638);
          v15 = 3;
          if ( v18 - 3 >= 2 )
          {
            vc_rand_seed = (int)&v3[vc_rand_seed * (_DWORD)v4];
            v11 = vc_rand_seed;
            v15 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % (v18 - 3) + 3;
          }
          v19 = (unsigned int)&v3[v11 * (_DWORD)v4];
          v17 = v4;
          vc_rand_seed = (int)&v3[v19 * (_DWORD)v4];
          v14 = (HIWORD(v19) & 3) + 3;
          if ( (float)((float)((((unsigned int)&v3[v19 * (_DWORD)v4] >> 16) & 0x7FFF) % 0x3DC9) / 15817.0) < 0.5 )
            v14 = *((_DWORD *)v1 + 639) - v14;
        }
        else
        {
          v12 = (unsigned int)&v3[vc_rand_seed * (_DWORD)v4];
          v13 = (unsigned int)&v3[v12 * (_DWORD)v4];
          v14 = 3;
          vc_rand_seed = v13;
          v15 = (HIWORD(v12) & 3) + 3;
          if ( (float)((float)((HIWORD(v13) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.5 )
            v15 = *((_DWORD *)v1 + 638) - v15;
          v16 = *((_DWORD *)v1 + 639) - 3;
          v17 = v4;
          if ( v16 >= 2 )
          {
            vc_rand_seed = (int)&v3[v13 * (_DWORD)v4];
            v14 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v16 + 3;
          }
        }
        v20 = *v10 + *v72;
        v21 = *v75 + *v71;
        v87[0] = *v74 + *v70;
        v87[1] = v21;
        v87[2] = v20;
        rgl_recursive_turbulance(*v73, 1056964608, 1, 0, v87, &v84);
        v22 = v77;
        v23 = v76;
        v24 = (float)(v84 + v85) + v86;
        if ( v24 > v8 )
        {
          v22 = v15;
          v23 = v14;
        }
        --v7;
        v77 = v22;
        v76 = v23;
        if ( !v7 )
          break;
        v4 = v17;
        if ( v24 > v8 )
          v8 = (float)(v84 + v85) + v86;
      }
      v25 = v1;
      v4 = v17;
      v26 = v3;
      v82 = v22;
      v83 = v23;
      v27 = 0;
      v28 = vc_rand_seed;
      while ( 1 )
      {
        v29 = (unsigned int)&v26[v28 * (_DWORD)v4];
        v28 = (unsigned int)&v26[v29 * (_DWORD)v4];
        vc_rand_seed = v29;
        if ( (float)((float)((HIWORD(v29) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.5 )
        {
          v31 = 0;
          v30 = 0;
          v81 = 0;
          vc_rand_seed = (int)&v26[v29 * (_DWORD)v4];
          if ( (float)((float)((HIWORD(v28) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.5 )
          {
            v30 = *((_DWORD *)v25 + 639) + 1;
            v81 = v30;
          }
          v34 = *((_DWORD *)v25 + 638);
          if ( v34 + 1 >= 2 )
          {
            v28 = (unsigned int)&v26[v28 * (_DWORD)v4];
            v33 = v4;
            vc_rand_seed = v28;
            v31 = (int)(HIWORD(v28) & 0x7FFF) % (v34 + 1);
          }
          else
          {
            v33 = v4;
          }
          v80 = v31;
        }
        else
        {
          v30 = 0;
          v31 = 0;
          v80 = 0;
          vc_rand_seed = (int)&v26[v29 * (_DWORD)v4];
          if ( (float)((float)((HIWORD(v28) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.5 )
          {
            v31 = *((_DWORD *)v25 + 638) + 1;
            v80 = v31;
          }
          v32 = *((_DWORD *)v25 + 639);
          if ( v32 + 1 >= 2 )
          {
            v28 = (unsigned int)&v26[v28 * (_DWORD)v4];
            v33 = v4;
            vc_rand_seed = v28;
            v30 = (int)(HIWORD(v28) & 0x7FFF) % (v32 + 1);
            v81 = v30;
          }
          else
          {
            v33 = v4;
            v81 = 0;
          }
        }
        v4 = v33;
        v35 = v31 - v77;
        v36 = v30 - v76;
        if ( v31 - v77 < 0 )
          v35 = v77 - v31;
        if ( v36 < 0 )
          v36 = v76 - v30;
        v37 = v36 + v35;
        if ( v27 > 48 )
          break;
        ++v27;
      }
      v3 = v26;
      v1 = v25;
      if ( (float)v37 > (float)((float)(*((_DWORD *)v25 + 639) + *((_DWORD *)v25 + 638)) * 0.7) )
      {
        v6 = 1;
        v38 = v25;
        v39 = v4;
        Terrain_generator::plot_track(v38, &v82, &v80, 2, &v79, &v78, 1.5, 0.9, v64, 1);
        v4 = v39;
        if ( v78 >= 3.5 )
        {
          v40 = *((_DWORD *)v1 + 639);
          if ( v40 >= 0 )
          {
            v41 = 0;
            v42 = *((_DWORD *)v1 + 638);
            v43 = v66;
            v44 = ~(dword_3D9684 | dword_3D9680);
            do
            {
              v45 = -1;
              v46 = v43;
              if ( v42 >= 0 )
              {
                do
                {
                  ++v45;
                  *v46 &= v44;
                  v46 += 9287;
                  v42 = *((_DWORD *)v1 + 638);
                }
                while ( v45 < v42 );
                v40 = *((_DWORD *)v1 + 639);
              }
              v43 += 37;
              v47 = v41++ < v40;
            }
            while ( v47 );
            v6 = v68;
          }
          else
          {
            v6 = v68;
          }
        }
        v5 = v67 + 1;
        goto LABEL_4;
      }
    }
    v2 = v65;
  }
  v48 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v49 = v48 % 3;
  *((_DWORD *)v1 + 641) = v48 % 3;
  v50 = *((float *)v1 + 4081680);
  if ( v50 > 2.1 && v48 % 3 > 1 )
    v49 = 1;
  if ( v50 > 3.1 )
    v49 = 0;
  *((_DWORD *)v1 + 641) = v49;
  result = dword_3D9130 - 1;
  if ( ((dword_3D9130 - 1) & ((*((_DWORD *)v1 + 1) & (unsigned int)((dword_3D9130 - 1) << 31)) >> 31)) != 0 )
  {
    result = 0;
    *((_DWORD *)v1 + 641) = 0;
  }
  if ( v2 == 1 )
  {
    Terrain_generator::step_enlarge_path(v1, dword_3D9680, 1, dword_3D9684 | dword_3D9680);
    v52 = dword_3D9680;
    v53 = dword_3D9684;
    if ( *((int *)v1 + 641) >= 1 )
    {
      v54 = 0;
      do
      {
        Terrain_generator::step_enlarge_path(v1, v52, 2, v53 | v52);
        ++v54;
        v52 = dword_3D9680;
        v53 = dword_3D9684;
      }
      while ( v54 < *((_DWORD *)v1 + 641) );
    }
    Terrain_generator::step_enlarge_path(v1, v52, 2, v53);
    Terrain_generator::step_enlarge_path(v1, dword_3D9684, 2, dword_3D9684);
    v55 = &flt_119B98;
    v56 = *((_DWORD *)v1 + 639);
    if ( ((dword_3D9130 - 1) & ((*((_DWORD *)v1 + 1) & (unsigned int)((dword_3D9130 - 1) << 31)) >> 31)) == 0 )
      v55 = &flt_119B9C;
    if ( v56 >= 0 )
    {
      v57 = *((_DWORD *)v1 + 638);
      v58 = (char *)v1 + 2576;
      v59 = *(_DWORD *)v55;
      v60 = 0;
      do
      {
        v61 = -1;
        v62 = v58;
        if ( v57 >= 0 )
        {
          do
          {
            v63 = v62[20];
            ++v61;
            if ( (v63 & 4) != 0 )
            {
              *(_DWORD *)v62 = v59;
              *((_DWORD *)v62 + 31) = v59;
            }
            v62 += 37148;
            if ( (v63 & 4) != 0 )
              v57 = *((_DWORD *)v1 + 638);
          }
          while ( v61 < v57 );
          v56 = *((_DWORD *)v1 + 639);
        }
        v58 += 148;
        v47 = v60++ < v56;
      }
      while ( v47 );
    }
    return Terrain_generator::smooth_path_edges(v1, 2, 0.5);
  }
  return result;
}
