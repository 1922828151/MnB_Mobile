/*
 * func-name: _ZN7Mission20setup_scene_manifoldEii
 * func-address: 0xdc644
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x50fbc, 0x5173c, 0x1013cc, 0x1017cc, 0x1065f0, 0x1074e8, 0x107880, 0x1f8764, 0x20ddcc, 0x20dff4, 0x20e270, 0x20e2d8, 0x2131cc, 0x352b90
 */

int __fastcall Mission::setup_scene_manifold(Mission *this, int a2, int a3)
{
  float v3; // s20
  float v4; // s22
  int v7; // r5
  _DWORD *v8; // r7
  int v9; // r11
  int v10; // r6
  const rglString *v11; // r5
  int body; // r0
  int v13; // r4
  float *v14; // r0
  float *v15; // r0
  const char *v16; // r0
  float v17; // s22
  unsigned int v18; // s20
  float v19; // s4
  float v20; // s24
  int v21; // r5
  __int64 v22; // d17
  __int64 v23; // d17
  __int64 v24; // d17
  __int64 v25; // d17
  void (__fastcall *v26)(int, _DWORD *); // r2
  float v27; // s18
  float v28; // r0
  float v29; // s2
  float v30; // s16
  float v31; // s0
  float v32; // s2
  rglScene *v33; // r4
  int result; // r0
  rglBody_part *v35; // r4
  void (__fastcall *v36)(rglBody_part *, _DWORD *); // r2
  _DWORD v37[16]; // [sp+8h] [bp-130h] BYREF
  int v38; // [sp+48h] [bp-F0h] BYREF
  int v39; // [sp+4Ch] [bp-ECh] BYREF
  _DWORD v40[16]; // [sp+50h] [bp-E8h] BYREF
  unsigned __int64 v41; // [sp+90h] [bp-A8h]
  __int64 v42; // [sp+98h] [bp-A0h]
  __int64 v43; // [sp+A0h] [bp-98h]
  __int64 v44; // [sp+A8h] [bp-90h]
  __int64 v45; // [sp+B0h] [bp-88h]
  __int64 v46; // [sp+B8h] [bp-80h]
  unsigned __int64 v47; // [sp+C0h] [bp-78h]
  __int64 v48; // [sp+C8h] [bp-70h]
  float v49; // [sp+D0h] [bp-68h] BYREF
  float v50; // [sp+D4h] [bp-64h]
  float v51; // [sp+D8h] [bp-60h] BYREF
  float v52; // [sp+DCh] [bp-5Ch]

  v7 = *(_DWORD *)(cur_game + 82216);
  if ( (*(_BYTE *)(v7 + 17576 * a2 + 321) & 1) != 0 )
  {
    v8 = 0;
    v9 = 0;
    v4 = *((float *)this + 12394) + -1.0;
    v52 = *((float *)this + 12395) + -1.0;
    v51 = v4;
    v3 = *((float *)this + 12396) + 1.0;
    v50 = *((float *)this + 12397) + 1.0;
    v49 = v3;
  }
  else
  {
    v10 = *((_DWORD *)this + 11509);
    v9 = operator new(0x58u);
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(v9 + 8) = 0;
    v11 = (const rglString *)(v7 + 17576 * v10 + 468);
    *(_QWORD *)(v9 + 32) = 0;
    *(_QWORD *)(v9 + 40) = 0;
    v8 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    *(_QWORD *)(v9 + 52) = 0;
    *(_DWORD *)(v9 + 60) = 0;
    *(_DWORD *)(v9 + 84) = 0;
    *(_DWORD *)(v9 + 68) = 0;
    *(_DWORD *)(v9 + 72) = 0;
    *(_DWORD *)(v9 + 76) = 0;
    if ( rglString::operator!=(v11, "none") == 1 )
    {
      body = rglResource_manager::get_body((rglResource_manager *)&rgl_rm, v11);
      v13 = body;
      if ( !body )
      {
        v16 = (const char *)rglString::char_p(v11);
        rgl_error("Unable to find body %s", v16);
      }
      v14 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(body + 160) + 48))(*(_DWORD *)(body + 160));
      v3 = *v14 + 1.0;
      v50 = v14[1] + 1.0;
      v49 = v3;
      v15 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v13 + 160) + 44))(*(_DWORD *)(v13 + 160));
      v8 = (_DWORD *)v13;
      v4 = *v15 + -1.0;
      v52 = v15[1] + -1.0;
      v51 = v4;
    }
    if ( rglString::operator==(v11, "none") == 1 )
    {
      *(float *)&v18 = *((float *)this + 12394) + -1.0;
      v52 = *((float *)this + 12395) + -1.0;
      v17 = v52;
      LODWORD(v51) = v18;
      v19 = *((float *)this + 12396);
      v50 = *((float *)this + 12397) + 1.0;
      v20 = v50;
      v49 = v19 + 1.0;
      v8 = (_DWORD *)operator new(0xA4u);
      *v8 = off_3D1898;
      rglString::rglString((rglString *)(v8 + 1));
      v8[37] = 0;
      v8[38] = -1;
      v8[39] = 0;
      *v8 = off_3D1D58;
      v8[40] = 0;
      v41 = __PAIR64__(LODWORD(v17), v18);
      LODWORD(v42) = 0;
      *(float *)&v43 = v19 + 1.0;
      *((float *)&v43 + 1) = v17;
      LODWORD(v44) = 0;
      *(float *)&v45 = v19 + 1.0;
      *((float *)&v45 + 1) = v20;
      LODWORD(v46) = 0;
      v47 = __PAIR64__(LODWORD(v20), v18);
      LODWORD(v48) = 0;
      v21 = operator new(0x11Cu);
      *(_DWORD *)(v21 + 4) = -1;
      *(_DWORD *)(v21 + 8) = 8;
      *(_DWORD *)(v21 + 12) = -1;
      *(_DWORD *)(v21 + 16) = 100000000;
      *(_DWORD *)(v21 + 20) = 100000000;
      *(_DWORD *)(v21 + 24) = -100000000;
      *(_DWORD *)(v21 + 28) = -100000000;
      *(_DWORD *)(v21 + 52) = 0;
      *(_DWORD *)(v21 + 56) = 0;
      *(_DWORD *)(v21 + 60) = 0;
      *(_QWORD *)(v21 + 32) = 0;
      *(_QWORD *)(v21 + 40) = 0;
      *(_DWORD *)v21 = off_3D1CF8;
      *(_DWORD *)(v21 + 276) = 4;
      v22 = v42;
      *(_QWORD *)(v21 + 132) = v41;
      *(_QWORD *)(v21 + 140) = v22;
      v23 = v44;
      *(_QWORD *)(v21 + 148) = v43;
      *(_QWORD *)(v21 + 156) = v23;
      v24 = v46;
      *(_QWORD *)(v21 + 164) = v45;
      *(_QWORD *)(v21 + 172) = v24;
      v25 = v48;
      *(_QWORD *)(v21 + 180) = v47;
      *(_QWORD *)(v21 + 188) = v25;
      *(_DWORD *)(v21 + 280) = -1;
      rglQuad::refresh_edge_normals((rglQuad *)v21);
      (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 60))(v21);
      v26 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 36);
      v40[0] = 1065353216;
      v40[1] = 0;
      v40[2] = 0;
      v40[4] = 0;
      v40[5] = 1065353216;
      v40[6] = 0;
      v40[8] = 0;
      v40[9] = 0;
      v40[10] = 1065353216;
      memset(&v40[12], 0, 12);
      v26(v21, v40);
      *(_DWORD *)(v21 + 8) |= 1u;
      v8[40] = v21;
      v4 = v51;
      v3 = v49;
    }
  }
  v27 = logf((float)(v3 - v4) / 3.0) * 1.4427;
  v28 = ceilf(v27);
  if ( v27 > 0.0 )
    v29 = 0.00000001;
  else
    v29 = -0.00000001;
  v39 = (int)(float)(v28 + v29);
  v30 = logf((float)(v50 - v52) / 3.0) * 1.4427;
  v31 = ceilf(v30);
  if ( v30 > 0.0 )
    v32 = 0.00000001;
  else
    v32 = -0.00000001;
  v38 = (int)(float)(v31 + v32);
  v33 = (rglScene *)operator new(0x350u);
  rglScene::rglScene(v33, &v51, &v49, &v39, &v38, &unk_3A5180);
  *(_DWORD *)this = v33;
  result = *(unsigned __int8 *)(*(_DWORD *)(cur_game + 82216) + 17576 * a2 + 321);
  if ( (result & 1) == 0 )
  {
    rglScene::insert_manifold(v33, (rglManifold *)v9);
    v35 = (rglBody_part *)rglBody::copy((rglBody *)v8);
    v36 = *(void (__fastcall **)(rglBody_part *, _DWORD *))(*(_DWORD *)v35 + 36);
    v37[0] = 1065353216;
    v37[1] = 0;
    v37[2] = 0;
    v37[4] = 0;
    v37[5] = 1065353216;
    v37[6] = 0;
    v37[8] = 0;
    v37[9] = 0;
    v37[10] = 1065353216;
    memset(&v37[12], 0, 12);
    v36(v35, v37);
    return rglScene::add_body(*(rglScene **)this, v35);
  }
  return result;
}
