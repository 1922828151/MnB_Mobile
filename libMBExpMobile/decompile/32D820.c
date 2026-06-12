/*
 * func-name: _ZN4Game17update_track_meshEv
 * func-address: 0x32d820
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x512bc, 0xab2b4, 0x1c1258, 0x1f7274, 0x20ddf0, 0x20df1c, 0x2131cc, 0x32f5ec, 0x352e0c
 */

int __fastcall Game::update_track_mesh(Game *this)
{
  _DWORD *v2; // r5
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r8
  int v8; // r0
  int v9; // r7
  int v10; // r6
  void *v11; // r0
  float v12; // r0
  unsigned int v13; // r1
  unsigned int v14; // r11
  float v15; // s16
  int v16; // r2
  bool v17; // zf
  int v18; // r0
  int v19; // r5
  int v20; // r7
  int v21; // r1
  float v22; // s0
  unsigned int v23; // r9
  bool v24; // nf
  float v25; // s2
  float v26; // s0
  float v27; // s8
  float v28; // s10
  float v29; // s6
  float v30; // s12
  float v31; // s0
  float v32; // s2
  float v33; // s4
  float v34; // s0
  float v35; // s8
  float v36; // s10
  float v37; // s4
  float v38; // s14
  int v39; // r10
  int v40; // r8
  unsigned int v41; // r5
  float v42; // s0
  unsigned int v43; // r2
  unsigned int v44; // r0
  char *v45; // r0
  int v46; // r2
  unsigned int v47; // r0
  int v48; // r1
  int v49; // r2
  int skill_level; // r0
  int v51; // r2
  unsigned int v52; // r3
  int v53; // r1
  int v54; // r5
  int v55; // r2
  int v56; // r0
  int v57; // r3
  int v58; // r0
  void (__fastcall *v59)(int, int *, int); // r3
  int v61; // [sp+18h] [bp-F8h]
  int v62; // [sp+1Ch] [bp-F4h]
  unsigned int v63; // [sp+20h] [bp-F0h]
  int v64; // [sp+24h] [bp-ECh] BYREF
  _BYTE v65[148]; // [sp+28h] [bp-E8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 76);
  v3 = v2[88];
  if ( v2[89] != v3 )
    v2[89] = v3;
  v4 = v2[91];
  if ( v2[92] != v4 )
    v2[92] = v4;
  v5 = v2[97];
  if ( v2[98] != v5 )
    v2[98] = v5;
  v6 = v2[85];
  if ( v2[86] != v6 )
    v2[86] = v6;
  v7 = v2[94];
  v8 = v2[95];
  if ( v8 != v7 )
  {
    v9 = -v7;
    v10 = -v8;
    do
    {
      v11 = *(void **)(4 - v9);
      if ( v11 )
        operator delete(v11);
      v9 -= 16;
    }
    while ( v10 != v9 );
    v2[95] = v7;
  }
  v62 = dword_3E5FD8;
  if ( !dword_3E5FD8 )
  {
    rglString::rglString((rglString *)v65, "track");
    dword_3E5FD8 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v65);
    rglString::~rglString((rglString *)v65);
    v62 = dword_3E5FD8;
  }
  v61 = dword_3E5FDC;
  if ( !dword_3E5FDC )
  {
    rglString::rglString((rglString *)v65, "battle_track");
    dword_3E5FDC = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v65);
    rglString::~rglString((rglString *)v65);
    v61 = dword_3E5FDC;
  }
  v12 = COERCE_FLOAT(Game::max_track_life(this));
  v13 = *(unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)this);
  v14 = *(_DWORD *)((char *)&stru_14148 + (_DWORD)this - 4);
  if ( v14 < v13 )
  {
    v15 = v12;
    do
    {
      v16 = *(_DWORD *)(v14 + 24);
      v17 = *((_BYTE *)this + 1765) == 0;
      if ( !*((_BYTE *)this + 1765) )
        v17 = (v16 & 0x20000000) == 0;
      if ( v17 )
        goto LABEL_57;
      v18 = *((_DWORD *)this + 76);
      v19 = *(_DWORD *)(v18 + 340);
      v20 = *(_DWORD *)(v18 + 344);
      v21 = v61;
      if ( (v16 & 0x10000000) == 0 )
        v21 = v62;
      rglMesh::add_mesh_aux(v18, v21, (float *)(v14 + 28), -1, 0xFFFFFFFF, 0);
      v22 = *(float *)(v14 + 20) / v15;
      v23 = 954437177 * ((v20 - v19) >> 3);
      v24 = v22 < 1.0;
      v25 = v22 * 3.0;
      v26 = 3.0;
      if ( v24 )
        v26 = v25;
      if ( v26 >= 1.0 )
      {
        v34 = v26 + -1.0;
        if ( v34 > 1.0 )
          v34 = 1.0;
        v35 = v34 * 0.6;
        v36 = v34 * 0.0;
        v37 = (float)(1.0 - v34) * 0.8;
        v38 = (float)(1.0 - v34) * 0.9;
        v31 = (float)(v34 * 0.8) + (float)((float)(1.0 - v34) * 0.0);
        v32 = v35 + v37;
        v33 = v36 + v38;
      }
      else
      {
        v27 = v26 * 0.8;
        v28 = v26 * 0.9;
        v29 = (float)(1.0 - v26) * 0.0;
        v30 = (float)(1.0 - v26) * 1.2;
        v31 = (float)(v26 * 0.0) + v29;
        v32 = v27 + v29;
        v33 = v28 + v30;
      }
      v39 = 65280;
      v40 = 16711680;
      v41 = *((_DWORD *)this + 434);
      v42 = v31 * 256.0;
      v43 = (unsigned int)(float)(v32 * 256.0);
      v44 = (unsigned int)(float)(v33 * 256.0);
      if ( v43 < 0xFF )
        v39 = v43 << 8;
      if ( v44 < 0xFF )
        v40 = v44 << 16;
      if ( *((_DWORD *)this + 20522) <= v41 )
        rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
      v63 = (unsigned int)v42;
      if ( v41 > 0x2716 || (v45 = (char *)this + 8 * v41, *((_DWORD *)v45 + 500) != v41) )
      {
        v46 = 1;
        v47 = v41 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v41 % 0x2717) + 500) != v41 )
        {
          do
          {
            v48 = v46;
            v47 = (int)(v47 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v47 + 500) == v41 )
              break;
            ++v46;
          }
          while ( v48 < 1000 );
          v49 = -1;
          if ( v48 >= 1000 )
            goto LABEL_47;
        }
        v45 = (char *)this + 8 * v47;
      }
      v49 = *((_DWORD *)v45 + 501);
LABEL_47:
      skill_level = Party::get_skill_level(
                      (Party *)(23824 * (v49 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 20519) + 4 * (v49 >> 4))),
                      16);
      v51 = *((_DWORD *)this + 76);
      v52 = v63 | 0xFF000000;
      if ( v63 >= 0xFF )
        v52 = 255;
      v53 = *(_DWORD *)(v51 + 340);
      if ( v63 >= 0xFF )
        HIWORD(v52) = -256;
      v54 = *(_DWORD *)(v51 + 344);
      v55 = v52 | v39 | v40;
      if ( skill_level < 2 )
        v55 = -5723992;
      if ( v23 < 954437177 * ((v54 - v53) >> 3) )
      {
        v56 = 72 * v23 + 60;
        do
        {
          *(_DWORD *)(v53 + v56) = v55;
          v56 += 72;
          ++v23;
          v57 = *((_DWORD *)this + 76);
          v53 = *(_DWORD *)(v57 + 340);
        }
        while ( v23 < 954437177 * ((*(_DWORD *)(v57 + 344) - v53) >> 3) );
      }
      v13 = *(unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)this);
LABEL_57:
      v14 += 92;
    }
    while ( v14 < v13 );
  }
  v58 = *((_DWORD *)this + 77);
  v59 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v58 + 28);
  v64 = 1232348160;
  v59(v58, &v64, 1);
  return _stack_chk_guard;
}
