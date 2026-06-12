/*
 * func-name: _ZN14rglWidget_base11update_textEv
 * func-address: 0x134ac4
 * export-type: decompile
 * callers: 0x2194d0
 * callees: 0x512bc, 0xacce0, 0x135ad4, 0x1f6840, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20ea94, 0x352b90, 0x352e0c
 */

int __fastcall rglWidget_base::update_text(rglWidget_base *this, int a2)
{
  rglMesh *v3; // r6
  int v4; // r0
  int v5; // r0
  int v6; // r10
  int v7; // r4
  _DWORD *v8; // r5
  int v9; // r8
  int v10; // r10
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r11
  int v16; // r0
  int v17; // r7
  int v18; // r6
  void *v19; // r0
  float *v20; // r6
  float v21; // s2
  float v22; // s4
  int v23; // r4
  _DWORD *v24; // r5
  int v25; // r8
  int v26; // r10
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r11
  int v32; // r0
  int v33; // r7
  int v34; // r6
  void *v35; // r0
  _DWORD *v36; // r7
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r11
  int v42; // r0
  int v43; // r6
  int v44; // r5
  void *v45; // r0
  float v46; // s2
  float v47; // s4
  float v48; // s6
  _DWORD *v49; // r5
  int v50; // r8
  int v51; // r10
  int v52; // r0
  int v53; // r0
  int v54; // r0
  int v55; // r0
  int v56; // r11
  int v57; // r0
  int v58; // r7
  int v59; // r6
  void *v60; // r0
  int v62; // [sp+20h] [bp-100h]
  float v64[2]; // [sp+28h] [bp-F8h] BYREF
  int v65; // [sp+30h] [bp-F0h] BYREF
  int v66; // [sp+34h] [bp-ECh] BYREF
  float v67[2]; // [sp+38h] [bp-E8h] BYREF
  int v68; // [sp+40h] [bp-E0h] BYREF
  int v69; // [sp+44h] [bp-DCh] BYREF
  float v70[2]; // [sp+48h] [bp-D8h] BYREF
  int v71; // [sp+50h] [bp-D0h] BYREF
  int v72; // [sp+54h] [bp-CCh] BYREF
  float v73[2]; // [sp+58h] [bp-C8h] BYREF
  int v74; // [sp+60h] [bp-C0h] BYREF
  int v75; // [sp+64h] [bp-BCh] BYREF
  _BYTE v76[144]; // [sp+68h] [bp-B8h] BYREF

  if ( !*(_DWORD *)(a2 + 472) )
  {
    v3 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v3);
    v4 = dword_3E5FBC;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v76, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v76);
      rglString::~rglString((rglString *)v76);
      v4 = dword_3E5FBC;
    }
    *((_DWORD *)v3 + 77) = v4;
    (*(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)a2 + 144))(a2, 6, v3);
  }
  if ( *(_BYTE *)(a2 + 499) )
  {
    v5 = *(_DWORD *)(a2 + 472);
    if ( *(_DWORD *)(v5 + 520) != 1 )
    {
      *(_DWORD *)(v5 + 520) = 1;
      *(_BYTE *)(v5 + 781) = 0;
      v5 = *(_DWORD *)(a2 + 472);
    }
    if ( *(_DWORD *)(v5 + 552) != 1 )
    {
      *(_DWORD *)(v5 + 552) = 1;
      *(_BYTE *)(v5 + 781) = 0;
    }
  }
  v6 = *(_DWORD *)(a2 + 500);
  if ( !v6 )
  {
    if ( *(_BYTE *)(a2 + 664) )
    {
      rglString::rglString((rglString *)v76);
      if ( *(int *)(a2 + 516) >= 1 )
      {
        v23 = 0;
        do
        {
          rglString::append((rglString *)v76, 42);
          ++v23;
        }
        while ( v23 < *(_DWORD *)(a2 + 516) );
      }
      v24 = *(_DWORD **)(a2 + 472);
      v25 = rgl_default_font;
      v69 = -1;
      v26 = *(_DWORD *)(a2 + 668);
      v68 = 1050253722;
      v27 = v24[88];
      if ( v24[89] != v27 )
        v24[89] = v27;
      v28 = v24[91];
      if ( v24[92] != v28 )
        v24[92] = v28;
      v29 = v24[97];
      if ( v24[98] != v29 )
        v24[98] = v29;
      v30 = v24[85];
      if ( v24[86] != v30 )
        v24[86] = v30;
      v31 = v24[94];
      v32 = v24[95];
      if ( v32 != v31 )
      {
        v33 = -v31;
        v34 = -v32;
        do
        {
          v35 = *(void **)(4 - v33);
          if ( v35 )
            operator delete(v35);
          v33 -= 16;
        }
        while ( v34 != v33 );
        v24[95] = v31;
      }
      v20 = (float *)(a2 + 648);
      rglFont::add_text(v67, v25, v76, a2 + 652, a2 + 656, v24, &v69, a2 + 648, a2 + 428, v26, &v68);
      v21 = v67[0];
      v22 = v67[1];
      goto LABEL_49;
    }
    v49 = *(_DWORD **)(a2 + 472);
    v50 = rgl_default_font;
    v66 = -1;
    v51 = *(_DWORD *)(a2 + 668);
    v65 = 1050253722;
    v52 = v49[88];
    if ( v49[89] != v52 )
      v49[89] = v52;
    v53 = v49[91];
    if ( v49[92] != v53 )
      v49[92] = v53;
    v54 = v49[97];
    if ( v49[98] != v54 )
      v49[98] = v54;
    v55 = v49[85];
    if ( v49[86] != v55 )
      v49[86] = v55;
    v56 = v49[94];
    v57 = v49[95];
    if ( v57 != v56 )
    {
      v58 = -v56;
      v59 = -v57;
      do
      {
        v60 = *(void **)(4 - v58);
        if ( v60 )
          operator delete(v60);
        v58 -= 16;
      }
      while ( v59 != v58 );
      v49[95] = v56;
    }
    rglFont::add_text(v64, v50, a2 + 504, a2 + 652, a2 + 656, v49, &v66, a2 + 648, a2 + 428, v51, &v65);
    v46 = v64[0];
    v47 = v64[1];
    v48 = *(float *)(a2 + 648);
LABEL_80:
    *(float *)this = v48 + v46;
    *((float *)this + 1) = v47 + 0.0;
    goto LABEL_81;
  }
  if ( !*(_BYTE *)(a2 + 664) )
  {
    v36 = *(_DWORD **)(a2 + 472);
    v72 = -1;
    v62 = *(_DWORD *)(a2 + 668);
    v71 = 1050253722;
    v37 = v36[88];
    if ( v36[89] != v37 )
      v36[89] = v37;
    v38 = v36[91];
    if ( v36[92] != v38 )
      v36[92] = v38;
    v39 = v36[97];
    if ( v36[98] != v39 )
      v36[98] = v39;
    v40 = v36[85];
    if ( v36[86] != v40 )
      v36[86] = v40;
    v41 = v36[94];
    v42 = v36[95];
    if ( v42 != v41 )
    {
      v43 = -v41;
      v44 = -v42;
      do
      {
        v45 = *(void **)(4 - v43);
        if ( v45 )
          operator delete(v45);
        v43 -= 16;
      }
      while ( v44 != v43 );
      v36[95] = v41;
    }
    rglFont::add_text(v70, v6, a2 + 504, a2 + 652, a2 + 656, v36, &v72, a2 + 648, a2 + 428, v62, &v71);
    v46 = v70[0];
    v47 = v70[1];
    v48 = *(float *)(a2 + 648);
    goto LABEL_80;
  }
  rglString::rglString((rglString *)v76);
  if ( *(int *)(a2 + 516) >= 1 )
  {
    v7 = 0;
    do
    {
      rglString::append((rglString *)v76, 42);
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a2 + 516) );
  }
  v8 = *(_DWORD **)(a2 + 472);
  v9 = *(_DWORD *)(a2 + 500);
  v75 = -1;
  v10 = *(_DWORD *)(a2 + 668);
  v74 = 1050253722;
  v11 = v8[88];
  if ( v8[89] != v11 )
    v8[89] = v11;
  v12 = v8[91];
  if ( v8[92] != v12 )
    v8[92] = v12;
  v13 = v8[97];
  if ( v8[98] != v13 )
    v8[98] = v13;
  v14 = v8[85];
  if ( v8[86] != v14 )
    v8[86] = v14;
  v15 = v8[94];
  v16 = v8[95];
  if ( v16 != v15 )
  {
    v17 = -v15;
    v18 = -v16;
    do
    {
      v19 = *(void **)(4 - v17);
      if ( v19 )
        operator delete(v19);
      v17 -= 16;
    }
    while ( v18 != v17 );
    v8[95] = v15;
  }
  v20 = (float *)(a2 + 648);
  rglFont::add_text(v73, v9, v76, a2 + 652, a2 + 656, v8, &v75, a2 + 648, a2 + 428, v10, &v74);
  v21 = v73[0];
  v22 = v73[1];
LABEL_49:
  *(float *)this = *v20 + v21;
  *((float *)this + 1) = v22 + 0.0;
  rglString::~rglString((rglString *)v76);
LABEL_81:
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 192))(a2, a2 + 672);
  return _stack_chk_guard;
}
