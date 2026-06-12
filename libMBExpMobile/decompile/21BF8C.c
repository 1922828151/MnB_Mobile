/*
 * func-name: _ZN17rglWindow_manager25set_tutorial_message_textERK9rglStringRKiS4_
 * func-address: 0x21bf8c
 * export-type: decompile
 * callers: 0x1555e0, 0x25d8e0
 * callees: 0x512bc, 0xb28d4, 0x10d82c, 0x135ad4, 0x1e03a8, 0x1f6840, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e318, 0x352e0c
 */

int __fastcall rglWindow_manager::set_tutorial_message_text(
        rglWindow_manager *this,
        const rglString *a2,
        int *a3,
        const int *a4)
{
  int v6; // r0
  int v7; // r0
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r0
  int v12; // r6
  int v13; // r5
  int v14; // r8
  void *v15; // r0
  int v16; // r7
  int v17; // r2
  int v18; // r0
  _DWORD *v19; // r0
  char *v20; // r1
  float v21; // s2
  float v22; // s0
  int v23; // r0
  float v26[2]; // [sp+28h] [bp-180h] BYREF
  float v27[2]; // [sp+30h] [bp-178h] BYREF
  float v28[2]; // [sp+38h] [bp-170h] BYREF
  int v29; // [sp+40h] [bp-168h] BYREF
  int v30; // [sp+44h] [bp-164h] BYREF
  int v31; // [sp+48h] [bp-160h] BYREF
  int v32; // [sp+4Ch] [bp-15Ch] BYREF
  float v33[3]; // [sp+50h] [bp-158h] BYREF
  int v34; // [sp+5Ch] [bp-14Ch] BYREF
  int v35[3]; // [sp+60h] [bp-148h] BYREF
  int v36; // [sp+6Ch] [bp-13Ch]
  _BYTE v37[144]; // [sp+F0h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v35, a2);
  if ( byte_44F2C0 )
    Basic_game::subprocess_text_for_ru();
  if ( !rglString::same_as((rglString *)v35, (rglWindow_manager *)((char *)this + 60112))
    || *((_DWORD *)this + 15064) != *a3
    || *((float *)this + 15065) != *((float *)this + 4558)
    || *((float *)this + 15066) != *((float *)this + 4559) )
  {
    v6 = dword_3E5FBC;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v37, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v37);
      rglString::~rglString((rglString *)v37);
      v6 = dword_3E5FBC;
    }
    *((_DWORD *)this + 4437) = v6;
    v7 = *((_DWORD *)this + 4448);
    if ( *((_DWORD *)this + 4449) != v7 )
      *((_DWORD *)this + 4449) = v7;
    v8 = *((_DWORD *)this + 4451);
    if ( *((_DWORD *)this + 4452) != v8 )
      *((_DWORD *)this + 4452) = v8;
    v9 = *((_DWORD *)this + 4457);
    if ( *((_DWORD *)this + 4458) != v9 )
      *((_DWORD *)this + 4458) = v9;
    v10 = *((_DWORD *)this + 4445);
    if ( *((_DWORD *)this + 4446) != v10 )
      *((_DWORD *)this + 4446) = v10;
    v11 = *((_DWORD *)this + 4455);
    v12 = *((_DWORD *)this + 4454);
    if ( v11 != v12 )
    {
      v13 = -v12;
      v14 = -v11;
      do
      {
        v15 = *(void **)(4 - v13);
        if ( v15 )
          operator delete(v15);
        v13 -= 16;
      }
      while ( v14 != v13 );
      *((_DWORD *)this + 4455) = v12;
    }
    if ( v36 >= 1 )
    {
      v16 = 272;
      v17 = *((unsigned __int8 *)this + 18240);
      v34 = 0;
      if ( !v17 )
        v16 = 256;
      v33[0] = *((float *)this + 4558);
      v33[1] = *((float *)this + 4559);
      v32 = *a3;
      v31 = -1095552205;
      v30 = 1051931443;
      v29 = 1050253722;
      rglFont::add_text(
        v28,
        rgl_default_font,
        (int)v35,
        (float *)&v34,
        v33,
        (rglWindow_manager *)((char *)this + 17440),
        (int)&v32,
        (float *)&v31,
        (float *)&v30,
        v16,
        &v29);
    }
    rglString::operator=((int *)this + 15028, v35);
    *((_DWORD *)this + 15064) = *a3;
  }
  v18 = *((_DWORD *)this + 4558);
  *((_DWORD *)this + 15066) = *((_DWORD *)this + 4559);
  *((_DWORD *)this + 15065) = v18;
  v19 = (_DWORD *)((char *)this + 17948);
  if ( v36 < 1 )
  {
    *v19 = 0;
    *((_DWORD *)this + 4291) = 0;
  }
  else
  {
    *v19 = 1;
    *((_DWORD *)this + 4291) = 1;
    rglMesh::recompute_bounding_box((rglWindow_manager *)((char *)this + 17440));
    v20 = (char *)this + 16656;
    if ( !*((_BYTE *)this + 17057) )
    {
      v20 = (char *)this + 16656;
      do
        v20 = (char *)*((_DWORD *)v20 + 40);
      while ( !v20[401] );
    }
    if ( *((_DWORD *)v20 + 92) != *((_DWORD *)v20 + 91) )
    {
      v21 = *((float *)this + 4543) + -0.02;
      v27[0] = -0.37;
      v27[1] = v21;
      v22 = *((float *)this + 4547) + 0.02;
      v26[0] = 0.37;
      v26[1] = v22;
      rglMesh::rescale_mesh_2d((int)this + 16656, v27, v26);
    }
  }
  if ( !*((_DWORD *)this + 4241) )
  {
    v23 = dword_3E5FBC;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v37, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v37);
      rglString::~rglString((rglString *)v37);
      v23 = dword_3E5FBC;
    }
    *((_DWORD *)this + 4241) = v23;
  }
  *((_BYTE *)this + 18264) = *a4 > 0;
  *((_QWORD *)this + 2282) = rgl_cur_msec[*((_DWORD *)this + 4562)] - (int)(float)((float)-*a4 * 100000.0);
  rglString::~rglString((rglString *)v35);
  return _stack_chk_guard;
}
