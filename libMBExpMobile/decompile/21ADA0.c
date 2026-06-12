/*
 * func-name: _ZN17rglWindow_manager17post_message_lineERK9rglStringRKiRKb
 * func-address: 0x21ada0
 * export-type: decompile
 * callers: 0x6fed0, 0x766c0, 0x839bc, 0x8c3c0, 0x97dec, 0xa12c4, 0xa2378, 0xb7998, 0xc89a8, 0xeeba0, 0xf8ac0, 0xfa740, 0x1555e0, 0x1a3564, 0x1a5e64, 0x1a6020, 0x1ab020, 0x1ad754, 0x1ae708, 0x21ada0, 0x229ea0, 0x22a2e0, 0x24a090, 0x24f238, 0x24f4d4, 0x25861c, 0x259f6c, 0x25a0a0, 0x25d8e0, 0x25ec88, 0x260014, 0x2760dc, 0x27c070, 0x29aa38, 0x2b1940, 0x2ba560, 0x2c3f78, 0x2caed8, 0x2eb778, 0x2ff8b8, 0x304890, 0x305994, 0x30887c, 0x31fe68, 0x32ac88, 0x32cb18
 * callees: 0x512bc, 0xab2b4, 0xb28d4, 0xb39bc, 0xe43b4, 0x10d82c, 0x1d9d7c, 0x1f6840, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x20ff5c, 0x210340, 0x210f3c, 0x21ada0, 0x352e0c
 */

int __fastcall rglWindow_manager::post_message_line(
        rglWindow_manager *this,
        const rglString *a2,
        const int *a3,
        const bool *a4)
{
  int *v7; // r0
  int *v8; // r0
  int **v9; // r6
  rglString *v10; // r1
  rglString **v11; // r11
  int v12; // r2
  int v13; // r7
  int *v14; // r4
  unsigned int v15; // r0
  int v16; // r6
  bool v17; // cc
  int *v18; // r10
  int v19; // r0
  int v20; // r0
  rglWindow_manager *v21; // r6
  _DWORD *v22; // r1
  int v23; // r3
  _DWORD *v24; // r1
  int v25; // t1
  int v26; // r2
  _DWORD *v27; // r1
  int v28; // r3
  _DWORD *v29; // r1
  int v30; // t1
  int v31; // r2
  char *v32; // r4
  int v33; // r1
  _DWORD *v34; // r4
  int v35; // t1
  int v36; // r9
  int v37; // r7
  int v38; // r5
  void *v39; // r0
  int v40; // r1
  int v41; // r1
  char *v42; // r1
  int v43; // r7
  int v44; // r1
  int v45; // r1
  char *v46; // r8
  rglString *v47; // r0
  rglString *v48; // r1
  int v50; // [sp+24h] [bp-384h]
  rglString *v51; // [sp+28h] [bp-380h]
  float v53[16]; // [sp+30h] [bp-378h] BYREF
  float v54[2]; // [sp+70h] [bp-338h] BYREF
  int v55; // [sp+78h] [bp-330h] BYREF
  float v56; // [sp+7Ch] [bp-32Ch] BYREF
  int v57; // [sp+80h] [bp-328h] BYREF
  int v58; // [sp+84h] [bp-324h] BYREF
  float v59[2]; // [sp+88h] [bp-320h] BYREF
  float v60; // [sp+90h] [bp-318h] BYREF
  bool v61; // [sp+96h] [bp-312h] BYREF
  bool v62; // [sp+97h] [bp-311h] BYREF
  int v63; // [sp+98h] [bp-310h] BYREF
  int v64; // [sp+9Ch] [bp-30Ch] BYREF
  _BYTE v65[96]; // [sp+A0h] [bp-308h] BYREF
  int v66; // [sp+134h] [bp-274h] BYREF
  char v67; // [sp+13Bh] [bp-26Dh] BYREF
  unsigned int v68; // [sp+13Ch] [bp-26Ch] BYREF
  int v69[36]; // [sp+140h] [bp-268h] BYREF
  int v70[36]; // [sp+1D0h] [bp-1D8h] BYREF
  int v71[3]; // [sp+260h] [bp-148h] BYREF
  int v72; // [sp+26Ch] [bp-13Ch]
  _BYTE v73[144]; // [sp+2F0h] [bp-B8h] BYREF

  if ( byte_7B9358 )
  {
    rglString::rglString((rglString *)v71);
    if ( byte_44F2C0 && !*a4 )
    {
      rglString::operator=(v71, (int *)a2);
      Basic_game::subprocess_text_for_ru();
      rglString::remove_capped_parts_except_img((rglString *)v70, (int)v71);
      rglString::operator=(v71, v70);
      v7 = v70;
    }
    else
    {
      rglString::remove_capped_parts_except_img((rglString *)v69, (int)a2);
      rglString::operator=(v71, v69);
      v7 = v69;
    }
    rglString::~rglString((rglString *)v7);
    v9 = (int **)((char *)this + 59204);
    v8 = (int *)*((_DWORD *)this + 14801);
    v11 = (rglString **)((char *)this + 59208);
    v10 = (rglString *)*((_DWORD *)this + 14802);
    if ( (unsigned int)(954437177 * ((v10 - (rglString *)v8) >> 4)) >= 0x65 )
    {
      do
      {
        if ( v8 + 36 != (int *)v10 )
        {
          v12 = v10 - (rglString *)(v8 + 36);
          if ( v12 >= 1 )
          {
            v13 = 954437177 * (v12 >> 4);
            do
            {
              v14 = v8 + 36;
              rglString::operator=(v8, v8 + 36);
              --v13;
              v8 = v14;
            }
            while ( v13 > 0 );
            v10 = *v11;
          }
        }
        *v11 = (rglString *)((char *)v10 - 144);
        rglString::~rglString((rglString *)((char *)v10 - 144));
        v8 = *v9;
        v10 = *v11;
      }
      while ( (unsigned int)(954437177 * ((*v11 - (rglString *)*v9) >> 4)) > 0x64 );
    }
    if ( v72 < 81 )
      goto LABEL_18;
    v15 = 0;
    v68 = 0;
    do
    {
      v16 = v15;
      v68 = v15;
      v67 = 32;
      v15 = rglString::search_char((rglString *)v71, &v67, v15 + 1);
    }
    while ( v15 < 0x50 );
    v17 = v16 < 1;
    v9 = (int **)((char *)this + 59204);
    if ( v17 )
    {
LABEL_18:
      v60 = 0.8;
      v59[0] = 0.0255;
      v59[1] = 0.0255;
      v50 = (int)v9;
      v51 = a2;
      v18 = (int *)((char *)this + 18340);
      v19 = (*((_DWORD *)this + 4585) + 31) % 32;
      *((_DWORD *)this + 4585) = v19;
      v58 = -1124744561;
      v55 = 1050253722;
      v56 = 0.02;
      v57 = -1;
      rglFont::draw_text_with_image(
        v54,
        rgl_default_font,
        (int)v71,
        (int)&v58,
        v59,
        (_DWORD *)this + 83 * v19 + 4586,
        (int)&v57,
        &v56,
        &v60,
        0,
        &v55);
      v20 = *((_DWORD *)this + 4585);
      v21 = this;
      v22 = (_DWORD *)((char *)this + 784 * v20);
      v23 = v22[7330];
      if ( v22[7331] != v23 )
        v22[7331] = v23;
      v25 = v22[7334];
      v24 = v22 + 7334;
      v26 = *(v24 - 1);
      if ( v25 != v26 )
        *v24 = v26;
      v27 = (_DWORD *)((char *)this + 784 * v20);
      v28 = v27[7339];
      if ( v27[7340] != v28 )
        v27[7340] = v28;
      v30 = v27[7328];
      v29 = v27 + 7328;
      v31 = *(v29 - 1);
      if ( v30 != v31 )
        *v29 = v31;
      v32 = (char *)this + 784 * v20;
      v35 = *((_DWORD *)v32 + 7337);
      v34 = v32 + 29348;
      v33 = v35;
      v36 = *(v34 - 1);
      if ( v35 != v36 )
      {
        v37 = -v36;
        v38 = -v33;
        do
        {
          v39 = *(void **)(4 - v37);
          if ( v39 )
            operator delete(v39);
          v37 -= 16;
        }
        while ( v38 != v37 );
        *v34 = v36;
        v20 = *v18;
      }
      v40 = **((_DWORD **)this + 83 * v20 + 4599);
      v53[0] = 1.0;
      v53[1] = 0.0;
      v53[2] = 0.0;
      v53[4] = 0.0;
      v53[5] = 1.0;
      v53[6] = 0.0;
      v53[8] = 0.0;
      v53[9] = 0.0;
      v53[10] = 1.0;
      memset(&v53[12], 0, 12);
      rglMesh::add_mesh_aux((int)this + 784 * v20 + 28968, v40, v53, -1, 0xFFFFFFFF, 0);
      *((_DWORD *)this + *v18 + 13579) = *a3;
      *((_DWORD *)this + *v18 + 13514) = 0;
      rglMesh::recompute_bounding_box(**((rglMesh ***)this + 83 * *v18 + 4599));
      v41 = **((_DWORD **)this + 83 * *v18 + 4599);
      *((float *)this + *v18 + 13546) = *(float *)(v41 + 748) - *(float *)(v41 + 732);
      v42 = (char *)this + 332 * *v18 + 18344;
      *((float *)this + 4584) = *((float *)this + *v18 + 13546) + *((float *)this + 4584);
      v43 = **((_DWORD **)v42 + 13);
      v44 = dword_3E5FBC;
      if ( !dword_3E5FBC )
      {
        rglString::rglString((rglString *)v73, "ui_font");
        dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v73);
        rglString::~rglString((rglString *)v73);
        v44 = dword_3E5FBC;
      }
      rglMesh::set_material(v43, v44);
      v45 = dword_3E5FC4;
      v46 = (char *)this + 784 * *v18 + 28968;
      if ( !dword_3E5FC4 )
      {
        rglString::rglString((rglString *)v73, "ui_font_background");
        dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v73);
        rglString::~rglString((rglString *)v73);
        v45 = dword_3E5FC4;
      }
      rglMesh::set_material((int)v46, v45);
      v47 = *v11;
      if ( *v11 == *((rglString **)v21 + 14803) )
      {
        std::vector<rglString>::_M_emplace_back_aux<rglString const&>(v50, v51);
      }
      else
      {
        v48 = 0;
        if ( v47 )
        {
          rglString::rglString(v47, v51);
          v48 = *v11;
        }
        *v11 = (rglString *)((char *)v48 + 144);
      }
    }
    else
    {
      v66 = 0;
      rglString::get_substring((rglString *)v73, v71, &v66, (int *)&v68);
      v64 = v68 + 1;
      v63 = v72;
      rglString::get_substring((rglString *)v65, v71, &v64, &v63);
      v62 = 0;
      rglWindow_manager::post_message_line(this, (const rglString *)v73, a3, &v62);
      v61 = 0;
      rglWindow_manager::post_message_line(this, (const rglString *)v65, a3, &v61);
      rglString::~rglString((rglString *)v65);
      rglString::~rglString((rglString *)v73);
    }
    rglString::~rglString((rglString *)v71);
  }
  return _stack_chk_guard;
}
