/*
 * func-name: _ZN13Face_instance4readER12rglIO_Stream
 * func-address: 0x267758
 * export-type: decompile
 * callers: 0x24c8a8
 * callees: 0x50dac, 0x512bc, 0x10daf4, 0x10de54, 0x1f6840, 0x1f7488, 0x1f884c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e020, 0x20e318, 0x20e490, 0x20e59c, 0x20fe30, 0x2131cc, 0x2688b0, 0x268a84, 0x268c40, 0x268fa4, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Face_instance::read(Face_instance *this, rglIO_Stream *a2)
{
  int v4; // r5
  _BYTE *v5; // r0
  char v6; // r1
  char v7; // r4
  int v8; // r5
  _BYTE *v9; // r0
  int reference_meta_mesh; // r0
  char *v11; // r0
  rglIO_Stream *v12; // r11
  unsigned int v13; // r5
  __int64 v14; // kr08_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r7
  _DWORD *v18; // r5
  _DWORD *v19; // r6
  int v20; // r0
  Face_instance *v21; // r4
  int v22; // r6
  int v23; // r7
  int i; // r0
  __int64 v25; // r0
  unsigned int v26; // kr00_4
  int *v27; // r7
  int v28; // r1
  Face_instance *v29; // r9
  int v30; // r5
  int v31; // r2
  rglString *v32; // r5
  unsigned int v33; // r3
  rglString *v34; // r4
  rglString *v35; // r6
  void *v36; // r0
  int v37; // r4
  int v38; // r5
  unsigned int v39; // r4
  __int64 v40; // kr10_8
  unsigned int v41; // r0
  _DWORD *v42; // r0
  _DWORD *v43; // r10
  int v44; // r6
  rglString *v45; // r7
  int v46; // r1
  rglString *v47; // r5
  unsigned int v48; // r2
  unsigned int v49; // r3
  rglString *v50; // r4
  rglString *v51; // r6
  void *v52; // r0
  int v53; // r4
  int v54; // r5
  int v55; // r6
  int v56; // r6
  int v57; // r0
  int v58; // r2
  char *v59; // r0
  int *v60; // r8
  int v61; // r0
  rglString *v62; // r4
  unsigned int v63; // r2
  unsigned int v64; // r1
  int v65; // r1
  rglString *v66; // r5
  rglString *v67; // r6
  int v68; // r4
  int v69; // r5
  int *v70; // r8
  int v71; // r0
  rglString *v72; // r4
  unsigned int v73; // r2
  unsigned int v74; // r1
  int v75; // r1
  rglString *v76; // r5
  rglString *v77; // r6
  int v78; // r4
  int v79; // r5
  rglIO_Stream *v80; // r8
  int v81; // r0
  int *v82; // r11
  rglString *v83; // r4
  unsigned int v84; // r2
  unsigned int v85; // r1
  rglString *v86; // r7
  rglString *v87; // r5
  void *v88; // r0
  rglIO_Stream *v89; // r0
  int v90; // r6
  rglIO_Stream *v91; // r9
  int v92; // r5
  int v93; // r5
  int v94; // r0
  unsigned int v95; // r1
  unsigned int v96; // r7
  unsigned int v97; // r3
  unsigned int v98; // r2
  unsigned int v99; // r1
  int v100; // r7
  int v101; // r3
  int v102; // r7
  int v103; // r1
  unsigned int v104; // r5
  int v105; // r0
  _DWORD *v106; // r7
  unsigned int *v107; // r0
  int *v108; // r10
  _DWORD *v109; // r7
  void *v110; // r8
  void *v111; // t1
  char *v112; // r9
  int v113; // r1
  signed int v114; // r6
  int v115; // r0
  unsigned int v116; // r4
  unsigned int *v117; // r11
  _DWORD *v118; // r6
  int v119; // r1
  int v120; // r5
  int v121; // r7
  float *v122; // r0
  float v123; // s2
  float v124; // s6
  float v125; // s4
  rglIO_Stream *v126; // r7
  int j; // r4
  int v128; // r6
  int v129; // r5
  _BOOL4 v130; // r0
  int v131; // r1
  _DWORD *v132; // r11
  int v133; // r3
  unsigned int v134; // r2
  rglIO_Stream *v135; // r0
  signed int v136; // r10
  int v137; // r9
  rglIO_Stream *v138; // r4
  rglIO_Stream *v139; // r6
  int v140; // r1
  int v141; // r7
  int v142; // r4
  void (*v143)(void); // r2
  int *v145; // [sp+8h] [bp-3C8h]
  int v146; // [sp+Ch] [bp-3C4h]
  rglIO_Stream *v147; // [sp+10h] [bp-3C0h]
  int v148; // [sp+14h] [bp-3BCh]
  int *v149; // [sp+18h] [bp-3B8h]
  int v150; // [sp+1Ch] [bp-3B4h]
  Face_instance *v151; // [sp+20h] [bp-3B0h]
  _DWORD *v152; // [sp+24h] [bp-3ACh]
  int v153; // [sp+28h] [bp-3A8h] BYREF
  unsigned int v154; // [sp+2Ch] [bp-3A4h] BYREF
  _BYTE v155[144]; // [sp+30h] [bp-3A0h] BYREF
  unsigned int v156; // [sp+C0h] [bp-310h] BYREF
  int v157; // [sp+C4h] [bp-30Ch] BYREF
  unsigned int v158; // [sp+C8h] [bp-308h] BYREF
  int v159; // [sp+CCh] [bp-304h] BYREF
  _BYTE v160[144]; // [sp+D0h] [bp-300h] BYREF
  _DWORD v161[37]; // [sp+160h] [bp-270h] BYREF
  int v162; // [sp+1F4h] [bp-1DCh] BYREF
  _BYTE v163[144]; // [sp+1F8h] [bp-1D8h] BYREF
  _BYTE v164[144]; // [sp+288h] [bp-148h] BYREF
  _BYTE v165[12]; // [sp+318h] [bp-B8h] BYREF
  int v166; // [sp+324h] [bp-ACh]

  rglString::rglString((rglString *)v165);
  (*(void (__fastcall **)(rglIO_Stream *, Face_instance *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v165);
  *((_DWORD *)this + 37) = rglResource_manager::get_reference_meta_mesh(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v165);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v165);
  *((_DWORD *)this + 40) = rglResource_manager::get_reference_meta_mesh(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v165);
  v4 = *(unsigned __int8 *)rglString::operator[]((int)v165, v166 - 1);
  v5 = (_BYTE *)rglString::operator[]((int)v165, v166 - 1);
  v6 = 82;
  if ( v4 == 108 )
    v6 = 114;
  v7 = 82;
  *v5 = v6;
  *((_DWORD *)this + 41) = rglResource_manager::get_reference_meta_mesh(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v165);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v165);
  *((_DWORD *)this + 38) = rglResource_manager::get_reference_meta_mesh(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v165);
  v8 = *(unsigned __int8 *)rglString::operator[]((int)v165, v166 - 1);
  v9 = (_BYTE *)rglString::operator[]((int)v165, v166 - 1);
  if ( v8 == 108 )
    v7 = 114;
  *v9 = v7;
  *((_DWORD *)this + 39) = rglResource_manager::get_reference_meta_mesh(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v165);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 168);
  reference_meta_mesh = rglResource_manager::get_reference_meta_mesh(
                          (rglResource_manager *)rgl_rm,
                          (Face_instance *)((char *)this + 168));
  *((_DWORD *)this + 78) = reference_meta_mesh;
  if ( !*(_DWORD *)(reference_meta_mesh + 112) )
  {
    v11 = rglString::char_p((Face_instance *)((char *)this + 168));
    rgl_error("Unable to find face mesh: %s", v11);
  }
  v12 = a2;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 316);
  v13 = *((_DWORD *)this + 79);
  v14 = 308LL * v13;
  v15 = v14 + 8;
  if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
    v15 = -1;
  v16 = (_DWORD *)operator new[](v15);
  v17 = v16 + 2;
  *v16 = 308;
  v16[1] = v13;
  if ( v13 )
  {
    v18 = &v17[77 * v13];
    v19 = v16 + 2;
    do
    {
      rglString::rglString((rglString *)v19);
      rglString::rglString((rglString *)(v19 + 36));
      v19[76] = 0;
      v19 += 77;
    }
    while ( v19 != v18 );
    v20 = *((_DWORD *)this + 79);
    v21 = this;
    *((_DWORD *)this + 80) = v17;
    if ( v20 >= 1 )
    {
      v22 = 0;
      while ( 1 )
      {
        v23 = (int)&v17[77 * v22];
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 56))(v12, v23 + 144);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 64))(v12, v23 + 288);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 76))(v12, v23 + 300);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 84))(v12, v23 + 292);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 84))(v12, v23 + 296);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 56))(v12, v23);
        rglString::replace_underscores_with_spaces(v23);
        for ( i = **(_DWORD **)(*((_DWORD *)this + 78) + 52); !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
          ;
        v26 = -1431655765 * ((*(_DWORD *)(i + 368) - *(_DWORD *)(i + 364)) >> 3);
        v25 = 12LL * v26;
        if ( !is_mul_ok(v26, 0xCu) )
          HIDWORD(v25) = 1;
        if ( HIDWORD(v25) )
          LODWORD(v25) = -1;
        *(_DWORD *)(*((_DWORD *)this + 80) + 308 * v22 + 304) = operator new[](v25);
        Face_instance::produce_deform_keys(this, v22++);
        if ( v22 >= *((_DWORD *)this + 79) )
          break;
        v17 = (_DWORD *)*((_DWORD *)this + 80);
      }
    }
  }
  else
  {
    v21 = this;
    *((_DWORD *)this + 80) = v17;
  }
  v27 = (int *)((char *)v21 + 636);
  v151 = v21;
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 64))(v12, (int)v21 + 636);
  v28 = *((_DWORD *)v21 + 159);
  v29 = v21;
  if ( v28 >= 1 )
  {
    v30 = 0;
    do
    {
      rglString::rglString((rglString *)v164);
      (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v12 + 56))(v12, v164);
      if ( v30 <= 63 )
        *((_DWORD *)v21 + v30 + 95) = rglResource_manager::get_reference_meta_mesh(
                                        (rglResource_manager *)rgl_rm,
                                        (const rglString *)v164);
      rglString::~rglString((rglString *)v164);
      v28 = *v27;
      ++v30;
    }
    while ( v30 < *v27 );
    if ( v28 >= 65 )
    {
      v28 = 64;
      *v27 = 64;
    }
  }
  v31 = *((_DWORD *)v21 + 85);
  v32 = (rglString *)*((_DWORD *)v21 + 86);
  v33 = -1762037865 * (((int)v32 - v31) >> 2);
  if ( v33 >= v28 )
  {
    if ( v33 > v28 )
    {
      v34 = (rglString *)(v31 + 156 * v28);
      if ( v32 != v34 )
      {
        v35 = (rglString *)(v31 + 156 * v28);
        do
        {
          v36 = (void *)*((_DWORD *)v35 + 36);
          if ( v36 )
            operator delete(v36);
          rglString::~rglString(v35);
          v35 = (rglString *)((char *)v35 + 156);
        }
        while ( v32 != v35 );
      }
      *((_DWORD *)v29 + 86) = v34;
    }
  }
  else
  {
    std::vector<Vertex_map_rec_group>::_M_default_append((_DWORD *)v21 + 85, v28 - v33);
  }
  if ( *v27 >= 1 )
  {
    v37 = 0;
    v38 = 0;
    do
    {
      Face_instance::produce_vertex_map_new(v29, (_DWORD *)(*((_DWORD *)v29 + 85) + v37), *((_DWORD *)v29 + v38 + 95));
      v37 += 156;
      ++v38;
    }
    while ( v38 < *((_DWORD *)v29 + 159) );
  }
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)v12 + 64))(v12);
  v39 = *((_DWORD *)v29 + 94);
  if ( v39 )
  {
    v40 = 156LL * v39;
    v41 = v40 + 8;
    if ( HIDWORD(v40) != 0 || (int)v40 + 8 < (unsigned int)v40 )
      v41 = -1;
    v42 = (_DWORD *)operator new[](v41);
    v43 = v42 + 2;
    *v42 = 156;
    v44 = (int)&v42[39 * v39 + 2];
    v42[1] = v39;
    v45 = (rglString *)(v42 + 2);
    do
    {
      rglString::rglString(v45);
      *((_BYTE *)v45 + 152) = 0;
      *((_DWORD *)v45 + 37) = 0;
      v45 = (rglString *)((char *)v45 + 156);
    }
    while ( v45 != (rglString *)v44 );
    *((_DWORD *)v29 + 81) = v43;
    v46 = *((_DWORD *)v29 + 82);
    v47 = (rglString *)*((_DWORD *)v29 + 83);
    v48 = *((_DWORD *)v29 + 94);
    v49 = -1762037865 * (((int)v47 - v46) >> 2);
    if ( v49 >= v48 )
    {
      if ( v49 > v48 )
      {
        v50 = (rglString *)(v46 + 156 * v48);
        if ( v47 != v50 )
        {
          v51 = (rglString *)(v46 + 156 * v48);
          do
          {
            v52 = (void *)*((_DWORD *)v51 + 36);
            if ( v52 )
              operator delete(v52);
            rglString::~rglString(v51);
            v51 = (rglString *)((char *)v51 + 156);
          }
          while ( v47 != v51 );
        }
        *((_DWORD *)v29 + 83) = v50;
      }
    }
    else
    {
      std::vector<Vertex_map_rec_group>::_M_default_append((_DWORD *)v29 + 82, v48 - v49);
    }
    if ( *((int *)v29 + 94) >= 1 )
    {
      v53 = 0;
      v54 = 0;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 56))(v12, *((_DWORD *)v29 + 81) + v53);
        *(_BYTE *)(*((_DWORD *)v29 + 81) + v53 + 152) = 0;
        v55 = *((_DWORD *)v29 + 81);
        rglString::rglString((rglString *)v163, "accessory_");
        v56 = rglString::begins_with((rglString *)(v55 + v53), (const rglString *)v163);
        rglString::~rglString((rglString *)v163);
        if ( v56 == 1 )
          *(_BYTE *)(*((_DWORD *)v29 + 81) + v53 + 152) = 1;
        *(_DWORD *)(*((_DWORD *)v29 + 81) + v53 + 148) = rglResource_manager::get_reference_meta_mesh(
                                                           (rglResource_manager *)rgl_rm,
                                                           (const rglString *)(*((_DWORD *)v29 + 81) + v53));
        v57 = *((_DWORD *)v29 + 81);
        if ( !*(_DWORD *)(*((_DWORD *)v29 + 78) + 112)
          || (v58 = *(_DWORD *)(v57 + v53 + 148), *(_DWORD *)(v58 + 56) == *(_DWORD *)(v58 + 52)) )
        {
          v59 = rglString::char_p((rglString *)(v57 + v53));
          rgl_error("Unable to find beard mesh: %s", v59);
        }
        Face_instance::produce_vertex_map_new(v29, (_DWORD *)(*((_DWORD *)v29 + 82) + v53), v58);
        v53 += 156;
        ++v54;
      }
      while ( v54 < *((_DWORD *)v29 + 94) );
    }
  }
  v60 = (int *)((char *)v29 + 644);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v12 + 64))(v12, (_DWORD *)v29 + 161);
  v61 = *((_DWORD *)v29 + 163);
  v62 = (rglString *)*((_DWORD *)v29 + 164);
  v63 = 954437177 * (((int)v62 - v61) >> 4);
  v64 = *((_DWORD *)v29 + 161);
  if ( v63 >= v64 )
  {
    if ( v63 > v64 )
    {
      v65 = 9 * v64;
      v66 = (rglString *)(v61 + 16 * v65);
      if ( v62 != v66 )
      {
        v67 = (rglString *)(v61 + 16 * v65);
        do
        {
          rglString::~rglString(v67);
          v67 = (rglString *)((char *)v67 + 144);
        }
        while ( v62 != v67 );
      }
      *((_DWORD *)v29 + 164) = v66;
    }
  }
  else
  {
    std::vector<rglString>::_M_default_append((char *)v29 + 652, v64 - v63);
  }
  if ( *v60 >= 1 )
  {
    v68 = 0;
    v69 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 56))(v12, *((_DWORD *)v29 + 163) + v68);
      v68 += 144;
      ++v69;
    }
    while ( v69 < *v60 );
  }
  v70 = (int *)((char *)v29 + 648);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v12 + 64))(v12, (_DWORD *)v29 + 162);
  v71 = *((_DWORD *)v29 + 166);
  v72 = (rglString *)*((_DWORD *)v29 + 167);
  v73 = 954437177 * (((int)v72 - v71) >> 4);
  v74 = *((_DWORD *)v29 + 162);
  if ( v73 >= v74 )
  {
    if ( v73 > v74 )
    {
      v75 = 9 * v74;
      v76 = (rglString *)(v71 + 16 * v75);
      if ( v72 != v76 )
      {
        v77 = (rglString *)(v71 + 16 * v75);
        do
        {
          rglString::~rglString(v77);
          v77 = (rglString *)((char *)v77 + 144);
        }
        while ( v72 != v77 );
      }
      *((_DWORD *)v29 + 167) = v76;
    }
  }
  else
  {
    std::vector<rglString>::_M_default_append((char *)v29 + 664, v74 - v73);
  }
  if ( *v70 >= 1 )
  {
    v78 = 0;
    v79 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v12 + 56))(v12, *((_DWORD *)v29 + 166) + v78);
      v78 += 144;
      ++v79;
    }
    while ( v79 < *v70 );
  }
  v145 = (int *)((char *)v29 + 640);
  v80 = v12;
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)v12 + 64))(v12);
  v82 = (int *)((char *)v29 + 676);
  v81 = *((_DWORD *)v29 + 169);
  v149 = (int *)((char *)v29 + 676);
  v83 = (rglString *)*((_DWORD *)v29 + 170);
  v84 = -1775253149 * (((int)v83 - v81) >> 2);
  v85 = *((_DWORD *)v29 + 160);
  if ( v84 >= v85 )
  {
    if ( v84 > v85 )
    {
      v86 = (rglString *)(v81 + 300 * v85);
      if ( v83 != v86 )
      {
        v87 = (rglString *)(v81 + 300 * v85);
        do
        {
          v88 = (void *)*((_DWORD *)v87 + 39);
          if ( v88 )
            operator delete(v88);
          rglString::~rglString(v87);
          v87 = (rglString *)((char *)v87 + 300);
        }
        while ( v83 != v87 );
      }
      *((_DWORD *)v29 + 170) = v86;
    }
  }
  else
  {
    std::vector<Face_texture>::_M_default_append((char *)v29 + 676, v85 - v84);
  }
  v89 = v80;
  v147 = v80;
  if ( *v145 >= 1 )
  {
    v90 = 0;
    v146 = 168;
    do
    {
      v91 = v89;
      v150 = v90;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v89 + 56))(v89, *v82 + 300 * v90);
      *(_DWORD *)(*v82 + 300 * v90 + 144) = rglResource_manager::get_material(
                                              (rglResource_manager *)rgl_rm,
                                              (const rglString *)(*v82 + 300 * v90));
      v92 = *v82;
      rglString::rglString((rglString *)v160, ".LOD");
      rglString::operator+(v161, v92 + 300 * v90, (int)v160);
      *(_DWORD *)(*v82 + 300 * v90 + 148) = rglResource_manager::get_material(
                                              (rglResource_manager *)rgl_rm,
                                              (const rglString *)v161);
      rglString::~rglString((rglString *)v161);
      rglString::~rglString((rglString *)v160);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v91 + 76))(v91, *v82 + 300 * v90 + 152);
      if ( rgl_HLSL_mode )
      {
        v93 = -16777216;
        v94 = *v82 + 300 * v90;
        v95 = *(_DWORD *)(v94 + 152);
        v96 = (unsigned int)(float)((float)((float)HIBYTE(v95) / 255.0) * 256.0);
        v97 = (unsigned int)(float)((float)((float)((float)BYTE2(v95) / 255.0) * (float)((float)BYTE2(v95) / 255.0))
                                  * 256.0);
        v98 = (unsigned int)(float)((float)((float)((float)BYTE1(v95) / 255.0) * (float)((float)BYTE1(v95) / 255.0))
                                  * 256.0);
        v99 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)v95 / 255.0)
                                          * (float)((float)(unsigned __int8)v95 / 255.0))
                                  * 256.0);
        if ( v96 < 0xFF )
          v93 = v96 << 24;
        v100 = 16711680;
        if ( v97 < 0xFF )
          v100 = v97 << 16;
        v101 = v100 | v93;
        v102 = 65280;
        if ( v98 < 0xFF )
          v102 = v98 << 8;
        if ( v99 >= 0xFF )
          v99 = 255;
        *(_DWORD *)(v94 + 152) = v101 | v102 | v99;
      }
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v91 + 64))(v91, &v162);
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v91 + 64))(v91, &v159);
      v29 = v151;
      if ( v159 >= 2 )
        *(_DWORD *)(*v82 + 300 * v90 + 296) = v159;
      v103 = 0;
      if ( v162 >= 1 )
      {
        do
        {
          v148 = v103;
          rglString::rglString((rglString *)v164);
          (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v147 + 56))(v147, v164);
          v104 = 0;
          while ( 1 )
          {
            v105 = *((_DWORD *)v29 + 163);
            if ( v104 >= 954437177 * ((*((_DWORD *)v29 + 164) - v105) >> 4) )
              break;
            if ( rglString::same_as((rglString *)(v105 + 144 * v104), (const rglString *)v164) )
            {
              v106 = (_DWORD *)(*v82 + 300 * v90);
              v152 = v106 + 41;
              v108 = v106 + 40;
              v107 = (unsigned int *)v106[40];
              if ( v107 == (unsigned int *)v106[41] )
              {
                v111 = (void *)v106[39];
                v109 = v106 + 39;
                v110 = v111;
                v112 = 0;
                v113 = 1;
                v114 = (char *)v107 - (_BYTE *)v111;
                v115 = 1;
                if ( v114 >> 2 )
                  v115 = v114 >> 2;
                v116 = v115 + (v114 >> 2);
                if ( !(v116 >> 30) )
                  v113 = v116 >> 30;
                if ( (v116 < v114 >> 2) | v113 )
                  v116 = 0x3FFFFFFF;
                if ( v116 )
                {
                  if ( v116 >= 0x40000000 )
                    sub_3890B0();
                  v112 = (char *)operator new(4 * v116);
                }
                v117 = (unsigned int *)&v112[4 * (v114 >> 2)];
                if ( v117 )
                  *v117 = v104;
                if ( v114 >> 2 )
                  memmove(v112, v110, v114);
                v118 = v117 + 1;
                if ( v110 )
                  operator delete(v110);
                v82 = v149;
                *v109 = v112;
                *v108 = (int)v118;
                *v152 = &v112[4 * v116];
              }
              else
              {
                v119 = 0;
                if ( v107 )
                {
                  *v107 = v104;
                  v119 = *v108;
                }
                *v108 = v119 + 4;
              }
              v29 = v151;
              v90 = v150;
              if ( ++v104 )
                break;
            }
            else
            {
              ++v104;
            }
          }
          rglString::~rglString((rglString *)v164);
          v103 = v148 + 1;
        }
        while ( v148 + 1 < v162 );
      }
      v120 = v146;
      v121 = 0;
      if ( v159 >= 1 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)v147 + 76))(v147, &v158);
          ++v121;
          v122 = (float *)(*v82 + v120);
          v120 += 16;
          v123 = (float)BYTE1(v158) / 255.0;
          v124 = (float)(unsigned __int8)v158 / 255.0;
          v125 = (float)HIBYTE(v158) / 255.0;
          *v122 = (float)BYTE2(v158) / 255.0;
          v122[1] = v123;
          v122[2] = v124;
          v122[3] = v125;
        }
        while ( v121 < v159 );
      }
      ++v90;
      v146 += 300;
      v89 = v147;
    }
    while ( v90 < *v145 );
  }
  v126 = v89;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v89 + 64))(v89, &v157);
  rglString::rglString((rglString *)v164);
  if ( v157 >= 1 )
  {
    for ( j = 0; j < v157; ++j )
    {
      (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)v126 + 64))(v126, &v156);
      (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v126 + 56))(v126, v164);
      v128 = 0;
      v129 = -1;
      if ( v156 <= 7 )
      {
        while ( ++v129 < game_sounds[0] )
        {
          v130 = rglString::same_as((rglString *)(dword_177B95C + v128), (const rglString *)v164);
          v128 += 408;
          if ( v130 )
            goto LABEL_145;
        }
        v129 = -1;
LABEL_145:
        *((_DWORD *)v29 + v156 + 172) = v129;
      }
    }
  }
  rglString::rglString((rglString *)v155);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v126 + 56))(v126, v155);
  *((_DWORD *)v29 + 180) = rglResource_manager::get_skeleton_model(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)v155);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v126 + 84))(v126, (_DWORD *)v29 + 181);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v126 + 64))(v126, (_DWORD *)v29 + 182);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v126 + 64))(v126, (_DWORD *)v29 + 183);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)v126 + 64))(v126, &v154);
  v132 = (_DWORD *)((char *)v29 + 364);
  v131 = *((_DWORD *)v29 + 91);
  v133 = v154;
  v134 = 266354561 * ((*((_DWORD *)v29 + 92) - v131) >> 2);
  if ( v134 >= v154 )
  {
    if ( v134 > v154 )
      *((_DWORD *)v29 + 92) = v131 + 516 * v154;
  }
  else
  {
    std::vector<Face_key_constraint>::_M_default_append((char *)v29 + 364, v154 - v134);
    v133 = v154;
  }
  v135 = v126;
  if ( v133 >= 1 )
  {
    v136 = 0;
    v137 = 4;
    do
    {
      v138 = v135;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v135 + 84))(v135, *v132 + 516 * v136 + 512);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v138 + 64))(v138, *v132 + 516 * v136 + 508);
      v139 = v138;
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v138 + 64))(v138, &v153);
      v140 = v153;
      v141 = 0;
      v142 = v137;
      if ( v153 >= 63 )
        v140 = 63;
      *(_DWORD *)(*v132 + 516 * v136) = v140;
      if ( v153 >= 1 )
      {
        do
        {
          v143 = *(void (**)(void))(*(_DWORD *)v139 + 84);
          if ( v141 >= *(_DWORD *)(*v132 + 516 * v136) )
          {
            v143();
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v139 + 64))(v139, *v132 + 516 * v136 + 8);
          }
          else
          {
            v143();
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)v139 + 64))(v139, *v132 + v142 + 4);
          }
          ++v141;
          v142 += 8;
        }
        while ( v141 < v153 );
      }
      ++v136;
      v137 += 516;
      v135 = v139;
    }
    while ( v136 < (int)v154 );
  }
  rglString::~rglString((rglString *)v155);
  rglString::~rglString((rglString *)v164);
  rglString::~rglString((rglString *)v165);
  return _stack_chk_guard;
}
