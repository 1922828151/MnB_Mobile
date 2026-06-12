/*
 * func-name: _ZN5Agent16agent_is_visibleEiP12rglBody_part
 * func-address: 0x5a688
 * export-type: decompile
 * callers: 0x5a1f4, 0x5b2dc, 0x5bfb0, 0x65324
 * callees: 0x516b8, 0x5aa70, 0x5adac, 0x1d56c4
 */

bool __fastcall Agent::agent_is_visible(Agent *this, unsigned int a2, rglBody_part *a3)
{
  _BOOL4 v6; // r7
  __int16 v7; // r0
  int v8; // r1
  float *v9; // r2
  int v10; // r6
  int v11; // r6
  int v12; // t1
  float *v13; // r1
  float v14; // s10
  float v15; // s4
  float v16; // s6
  unsigned int v17; // s0
  unsigned int v18; // s4
  float v19; // s2
  float v20; // s20
  float v21; // s18
  float v22; // s22
  float v23; // r0
  float v24; // s16
  float v25; // s22
  float v26; // s18
  float v27; // s20
  float v28; // s24
  float v29; // s28
  float v30; // s26
  int v31; // r0
  int v32; // r1
  int v33; // r2
  _DWORD *i; // r0
  _DWORD v36[8]; // [sp+8h] [bp-110h] BYREF
  __int64 v37; // [sp+28h] [bp-F0h]
  __int64 v38; // [sp+30h] [bp-E8h]
  int v39; // [sp+3Ch] [bp-DCh]
  int v40; // [sp+40h] [bp-D8h]
  int v41; // [sp+44h] [bp-D4h]
  __int64 v42; // [sp+4Ch] [bp-CCh]
  __int64 v43; // [sp+54h] [bp-C4h]
  unsigned __int64 v44; // [sp+5Ch] [bp-BCh]
  __int64 v45; // [sp+64h] [bp-B4h]
  __int64 v46; // [sp+6Ch] [bp-ACh]
  __int64 v47; // [sp+74h] [bp-A4h]
  unsigned __int64 v48; // [sp+7Ch] [bp-9Ch]
  __int64 v49; // [sp+84h] [bp-94h]
  int v50; // [sp+8Ch] [bp-8Ch]
  unsigned __int64 v51; // [sp+90h] [bp-88h] BYREF
  __int64 v52; // [sp+98h] [bp-80h]
  float v53[4]; // [sp+A0h] [bp-78h] BYREF
  __int64 v54; // [sp+B0h] [bp-68h] BYREF
  __int64 v55; // [sp+B8h] [bp-60h]

  v6 = 0;
  v7 = a2 & 0xF;
  v8 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((a2 >> 2) & 0x3FFFFFFC));
  v9 = (float *)(24240 * (a2 & 0xF) + v8);
  if ( (float)((float)((float)((float)(v9[16] - *((float *)this + 16)) * (float)(v9[16] - *((float *)this + 16)))
                     + (float)((float)(v9[17] - *((float *)this + 17)) * (float)(v9[17] - *((float *)this + 17))))
             + (float)((float)(v9[18] - *((float *)this + 18)) * (float)(v9[18] - *((float *)this + 18)))) <= 90000.0 )
  {
    if ( *((_DWORD *)this + 318) )
    {
      v10 = 24240 * v7 + v8;
      v12 = *(_DWORD *)(v10 + 1272);
      v11 = v10 + 1272;
      if ( v12 )
      {
        Agent::get_ai_eye(this, &v54, v53);
        v13 = *(float **)(*(_DWORD *)(*(_DWORD *)v11 + 696) + 4);
        v14 = v13[1242];
        v15 = v13[1243];
        v13 += 1244;
        v16 = (float)(v14 * *(float *)(*(_DWORD *)v11 + 96)) + (float)(v15 * *(float *)(*(_DWORD *)v11 + 112));
        *(float *)&v17 = *(float *)(*(_DWORD *)v11 + 136)
                       + (float)((float)((float)(*(float *)(*(_DWORD *)v11 + 88) * v14)
                                       + (float)(*(float *)(*(_DWORD *)v11 + 104) * v15))
                               + (float)(*(float *)(*(_DWORD *)v11 + 120) * *v13));
        *(float *)&v18 = *(float *)(*(_DWORD *)v11 + 140)
                       + (float)((float)((float)(v14 * *(float *)(*(_DWORD *)v11 + 92))
                                       + (float)(v15 * *(float *)(*(_DWORD *)v11 + 108)))
                               + (float)(*v13 * *(float *)(*(_DWORD *)v11 + 124)));
        v19 = (float)(*(float *)(*(_DWORD *)v11 + 144) + (float)(v16 + (float)(*v13 * *(float *)(*(_DWORD *)v11 + 128))))
            + 0.2;
        v20 = *(float *)&v17 - *(float *)&v54;
        v51 = __PAIR64__(v18, v17);
        v21 = *(float *)&v18 - *((float *)&v54 + 1);
        v22 = v19 - *(float *)&v55;
        *(float *)&v52 = v19;
        v23 = sqrtf((float)((float)(v20 * v20) + (float)(v21 * v21)) + (float)(v22 * v22));
        v24 = v23;
        if ( v23 <= 1.0e-10 )
        {
          v27 = 0.0;
          v26 = 1.0;
          v25 = 0.0;
        }
        else
        {
          v25 = v22 * (float)(1.0 / v23);
          v26 = v21 * (float)(1.0 / v23);
          v27 = v20 * (float)(1.0 / v23);
        }
        v28 = v53[0];
        v29 = v53[1];
        v30 = v53[2];
        if ( !a3 )
          goto LABEL_21;
        v36[1] = -1;
        v36[2] = 8;
        v36[3] = -1;
        v6 = 0;
        v36[4] = 100000000;
        v36[5] = 100000000;
        v36[6] = -100000000;
        v36[7] = -100000000;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v37 = 0;
        v38 = 0;
        v36[0] = off_3D1938;
        v50 = 1008981770;
        v46 = v54;
        v47 = v55;
        v48 = v51;
        v49 = v52;
        v42 = v54;
        v43 = v55;
        v44 = v51;
        v45 = v52;
        if ( !rgl_intersect_bodies(v36, a3, 0, 0) )
        {
LABEL_21:
          if ( (float)((float)((float)(v27 * v28) + (float)(v26 * v29)) + (float)(v25 * v30)) > -0.3
            || (v6 = 0, v24 < 2.0) )
          {
            v31 = rglScene::check_point_can_see_point(*(_DWORD *)cur_mission, &v54, &v51, 1137180672, &dword_3D955C);
            v32 = *((_DWORD *)this + 5760);
            v6 = v31 != 0;
            if ( v32 >= 1 )
            {
              v33 = 0;
              for ( i = (_DWORD *)((char *)this + 22316); *(i - 6) != a2; i += 12 )
              {
                if ( ++v33 >= v32 )
                  return v6;
              }
              if ( v33 != -1 )
                *i = dword_3D955C;
            }
          }
        }
      }
    }
  }
  return v6;
}
