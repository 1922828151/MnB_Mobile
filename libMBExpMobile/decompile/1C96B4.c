/*
 * func-name: _Z19compute_party_speedRK5Party
 * func-address: 0x1c96b4
 * export-type: decompile
 * callers: 0x1c9cf4
 * callees: 0x50fbc, 0x512bc, 0x1af754, 0x1af81c, 0x1b12dc, 0x1b1bec, 0x1b569c, 0x1c1258, 0x1c1b40, 0x20ddcc
 */

int __fastcall compute_party_speed(const Party *this)
{
  __int64 *v2; // r5
  bool v3; // cf
  int v4; // r2
  float v5; // s16
  Game *v6; // r7
  unsigned int v7; // r5
  unsigned int v8; // r1
  int v9; // r12
  int v10; // r5
  float v11; // s0
  float v12; // s4
  int v13; // r4
  int v14; // r1
  int v15; // r3
  int v16; // r8
  int v17; // r2
  int v18; // r6
  int v19; // r0
  float v20; // s8
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // lr
  float v25; // s8
  int v26; // r7
  int v27; // r0
  __int16 v28; // r0
  int v29; // r2
  int v30; // r5
  int *v31; // r5
  int v32; // r6
  int v33; // r0
  float v34; // s16
  float v35; // s8
  float v36; // s2
  int skill_level; // [sp+8h] [bp-5D78h]
  int v40; // [sp+14h] [bp-5D6Ch]
  __int16 v41; // [sp+30h] [bp-5D50h]
  int v42; // [sp+30h] [bp-5D50h]
  _DWORD v43[3]; // [sp+38h] [bp-5D48h] BYREF
  int v44; // [sp+44h] [bp-5D3Ch] BYREF
  int v45; // [sp+D8h] [bp-5CA8h] BYREF
  int v46; // [sp+18Ch] [bp-5BF4h] BYREF
  int v47; // [sp+270h] [bp-5B10h] BYREF
  int v48; // [sp+274h] [bp-5B0Ch]
  int v49; // [sp+278h] [bp-5B08h]
  int v50; // [sp+27Ch] [bp-5B04h]
  int v51; // [sp+290h] [bp-5AF0h]
  int v52; // [sp+294h] [bp-5AECh]
  int v53; // [sp+298h] [bp-5AE8h]
  int v54; // [sp+2A8h] [bp-5AD8h]
  __int64 v55; // [sp+2B0h] [bp-5AD0h]
  int v56; // [sp+2D8h] [bp-5AA8h]
  __int64 v57; // [sp+2E0h] [bp-5AA0h]
  int v58; // [sp+2E8h] [bp-5A98h]
  __int64 v59; // [sp+2F0h] [bp-5A90h]
  int v60; // [sp+318h] [bp-5A68h]
  __int64 v61; // [sp+320h] [bp-5A60h]
  int v62; // [sp+328h] [bp-5A58h]
  __int64 v63; // [sp+330h] [bp-5A50h]
  int v64; // [sp+5390h] [bp-9F0h]
  __int64 v65; // [sp+5398h] [bp-9E8h]
  int v66; // [sp+53B8h] [bp-9C8h]
  int v67; // [sp+53BCh] [bp-9C4h]
  int v68; // [sp+53C0h] [bp-9C0h]
  int v69; // [sp+53D4h] [bp-9ACh]
  __int64 v70; // [sp+53D8h] [bp-9A8h]
  char v71; // [sp+53E0h] [bp-9A0h]
  _DWORD v72[597]; // [sp+53E4h] [bp-99Ch] BYREF
  __int64 v73; // [sp+5D38h] [bp-48h]

  skill_level = Party::get_skill_level(this, 14);
  v41 = *((_WORD *)this + 283);
  v43[0] = off_3D2798;
  rglString::rglString((rglString *)&v44);
  rglString::rglString((rglString *)&v45);
  rglString::rglString((rglString *)&v46);
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 1;
  v55 = qword_7B18B8;
  v56 = 1;
  v57 = qword_7B18B8;
  v58 = 0;
  v59 = rgl_cur_msec[0];
  v60 = 1;
  v61 = qword_7B18B8;
  v62 = 1;
  v63 = qword_7B18B8;
  v64 = 1;
  v65 = qword_7B18B8;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  Note::Note((Note *)v72);
  v72[595] = 1;
  v73 = qword_7B18B8;
  Party::init((Party *)v43);
  v2 = &rgl_cur_msec[v64];
  v3 = __CFADD__(*(_DWORD *)v2, -100000);
  v4 = *((_DWORD *)v2 + 1);
  LODWORD(v65) = *(_DWORD *)v2 - 100000;
  HIDWORD(v65) = v4 - !v3;
  v71 = 0;
  v5 = (float)(unsigned __int8)v41 * 50.0;
  v6 = (Game *)cur_game;
  v7 = *((_DWORD *)this + 2);
  v8 = (v48 - v47) >> 5;
  if ( v8 > 0x1F )
  {
    if ( v8 >= 0x21 )
      v48 = v47 + 1024;
  }
  else
  {
    std::vector<Party_stack>::_M_default_append((int)&v47, 32 - v8);
  }
  v50 = 0;
  Game::collect_attached_parties_aux(v6, v7, (Party *)v43);
  Party::sort_heroes((int)v43);
  if ( v50 < 1 )
  {
    v34 = 0.0;
  }
  else
  {
    v9 = 0;
    v10 = v47;
    v11 = 100000.0;
    v12 = 0.0;
    v13 = 0;
    v40 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
    v14 = 0;
    v15 = 0;
    v42 = 0;
    do
    {
      v16 = *(_DWORD *)(v10 + 32 * v9 + 4);
      v17 = v40 + 4040 * v16;
      v18 = *(_DWORD *)(v17 + 584);
      if ( (v18 & 0x10) != 0 )
      {
        if ( *(int *)(v17 + 4008) < 0 )
        {
          v23 = (unsigned __int8)*(_DWORD *)(v17 + 652) >> 4;
          if ( v23 > dword_2783B88 )
            v23 = dword_2783B88;
          v20 = (float)((float)v23 * 0.04) + 1.05;
        }
        else
        {
          v21 = *(_DWORD *)(v17 + 652) & 0xF;
          if ( v21 > dword_27839C4 )
            v21 = dword_27839C4;
          v20 = (float)((float)v21 * 0.04) + 1.25;
        }
      }
      else if ( (v18 & 0x400) != 0 )
      {
        v22 = *(_DWORD *)(v17 + 652) & 0xF;
        if ( v22 > dword_27839C4 )
          v22 = dword_27839C4;
        v20 = (float)((float)v22 * 0.04) + 1.2;
      }
      else
      {
        v19 = (unsigned __int8)*(_DWORD *)(v17 + 652) >> 4;
        if ( v19 > dword_2783B88 )
          v19 = dword_2783B88;
        v20 = (float)((float)v19 * 0.04) + 1.0;
      }
      v24 = *(_DWORD *)(v10 + 32 * v9);
      v25 = v20 * 6.9;
      v26 = *(_BYTE *)(v10 + 32 * v9 + 8) & 1;
      v27 = v42;
      if ( (*(_BYTE *)(v10 + 32 * v9 + 8) & 1) == 0 )
        v27 = v42 + v24;
      v42 = v27;
      if ( v25 < v11 )
        v11 = v25;
      if ( (*(_BYTE *)(v10 + 32 * v9 + 8) & 1) != 0 )
        v26 = *(_DWORD *)(v10 + 32 * v9);
      if ( (v18 & 0x10) != 0 )
      {
        v28 = *(_WORD *)(v17 + 646);
        v29 = 96;
        v30 = v28 & 0xF;
        if ( v30 > dword_2782494 )
          v30 = dword_2782494;
        if ( (unsigned int)v30 <= 0xA )
          v29 = dword_3A7B20[v30];
        v31 = (int *)(v40 + 720 + 4040 * v16);
        do
        {
          if ( *v31 >= 0 )
          {
            v32 = item_kinds + 3120 * *v31;
            v33 = *(unsigned __int8 *)(v32 + 3016);
            if ( v33 == 11 )
            {
              v5 = v5 + *(float *)(v32 + 3076);
            }
            else if ( v33 == 1 )
            {
              ++v15;
            }
          }
          v31 += 2;
          --v29;
        }
        while ( v29 );
      }
      v10 = v47;
      v14 += v26;
      v13 += v24;
      ++v9;
      v12 = v12 + (float)(v25 * (float)v24);
    }
    while ( v9 < v50 );
    if ( v12 == 0.0 )
    {
      v34 = 0.0;
    }
    else
    {
      v35 = v11 * 0.2;
      if ( v11 > 10000.0 )
        v35 = 0.0;
      v36 = (float)((float)(*((float *)this + 128) * -0.1) + 1.0)
          * (float)((float)((float)((float)(*((float *)this + 127) + -0.5) * 0.05) + 1.0)
                  * (float)((float)((float)((float)((float)skill_level * 0.03) + 1.0) * 2.6)
                          * (float)(1.0 / (float)((float)((float)(v5 / (float)(((4 * v15) | 3) + v13)) * 0.007) + 1.0))));
      v34 = (float)((float)(v35 + (float)((float)(v12 / (float)v13) * 0.8)) * v36)
          / logf((float)(v42 + (v15 >> 1) + (v14 >> 1) + 16));
    }
  }
  Party::~Party((Party *)v43);
  return LODWORD(v34);
}
