/*
 * func-name: _ZN19rglResource_manager28create_resources_from_streamER12rglIO_StreamRK9rglStringRKib
 * func-address: 0x1f88c0
 * export-type: decompile
 * callers: 0x1f42e4
 * callees: 0x50e24, 0x512bc, 0x512f8, 0x51cd0, 0xacce0, 0x1dd1c8, 0x1f57ec, 0x1fa008, 0x1fa328, 0x1fa70c, 0x1fada0, 0x1fcb40, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270, 0x20e2d8, 0x20e318, 0x212cb4, 0x213064, 0x2131cc, 0x2134a4, 0x352714, 0x352b90, 0x352dec, 0x354e20
 */

rglIO_Stream *__fastcall rglResource_manager::create_resources_from_stream(
        rglResource_manager *this,
        rglIO_Stream *a2,
        const rglString *a3,
        int *a4,
        int a5)
{
  rglIO_Stream *v6; // r11
  const rglString *v7; // r10
  int *v8; // r7
  int v9; // r4
  __int64 v10; // kr00_8
  unsigned int v11; // r0
  _DWORD *v12; // r5
  _DWORD *v13; // r7
  _DWORD *v14; // r0
  rglSkeleton_anim *v15; // r5
  int n; // r4
  _DWORD *v17; // r0
  const char *v18; // r0
  int v19; // r4
  __int64 v20; // kr08_8
  const int *v21; // r9
  unsigned int v22; // r0
  int v23; // r7
  _DWORD *v24; // r5
  rglMesh *v25; // r4
  _DWORD *v26; // r0
  _BYTE *v27; // r5
  int i; // r6
  rglResource *v29; // r1
  int v30; // r5
  __int64 v31; // kr10_8
  unsigned int v32; // r0
  _DWORD *v33; // r0
  int v34; // r9
  _DWORD *v35; // r5
  int v36; // r9
  int v37; // r10
  int v38; // r5
  __int64 v39; // kr18_8
  unsigned int v40; // r0
  int v41; // r10
  _DWORD *v42; // r5
  char *v43; // r0
  int v44; // r10
  char *v45; // r4
  _DWORD *v46; // r6
  rglIO_Stream *v47; // r7
  int v48; // r0
  unsigned int v49; // r11
  int v50; // r1
  int v51; // r2
  unsigned int v52; // r0
  unsigned int v53; // r0
  unsigned int v54; // r0
  int v55; // r0
  int v56; // r10
  _DWORD *v57; // r0
  int v58; // r11
  _DWORD *v59; // r4
  unsigned int v60; // r0
  unsigned int v61; // r0
  unsigned int v62; // r1
  int v63; // r2
  int v64; // r5
  __int64 v65; // kr20_8
  unsigned int v66; // r0
  int v67; // r9
  _DWORD *v68; // r5
  int v69; // r9
  int v70; // r4
  int v71; // r5
  rglResource *v72; // r4
  const rglShader *v73; // r6
  int v74; // r0
  int v75; // r1
  unsigned int j; // r7
  int v77; // r2
  unsigned int v78; // r0
  unsigned int v79; // r0
  unsigned int v80; // r0
  int v81; // r0
  unsigned int v82; // r10
  _DWORD *v83; // r11
  unsigned int v84; // r0
  unsigned int v85; // r0
  unsigned int v86; // r0
  unsigned int v87; // r0
  unsigned int v88; // r1
  int v89; // r2
  int v90; // r9
  __int64 v91; // kr28_8
  unsigned int v92; // r0
  _DWORD *v93; // r5
  _DWORD *v94; // r7
  _DWORD *v95; // r0
  rglResource *v96; // r5
  int k; // r4
  _DWORD *v98; // r0
  int v99; // r4
  __int64 v100; // kr30_8
  unsigned int v101; // r0
  _DWORD *v102; // r0
  int v103; // r5
  _DWORD *v104; // r4
  _DWORD *v105; // r9
  _QWORD *v106; // r0
  _QWORD *v107; // r1
  int m; // r0
  int v109; // r1
  _DWORD *v110; // r0
  int v111; // r4
  rglResource *v112; // r5
  _DWORD *v113; // r0
  int v114; // r6
  __int64 v115; // d17
  int working_shader; // r0
  rglIO_Stream *v117; // r9
  int v118; // r0
  int v119; // r1
  _DWORD *v120; // r11
  int v121; // r7
  int v122; // r2
  unsigned int v123; // r0
  unsigned int v124; // r0
  unsigned int v125; // r0
  int v126; // r0
  _DWORD *v127; // r0
  int v128; // r10
  _DWORD *v129; // r4
  unsigned int v130; // r0
  unsigned int v131; // r0
  unsigned int v132; // r0
  unsigned int v133; // r0
  unsigned int v134; // r1
  int v135; // r2
  rglString *v137; // [sp+4h] [bp-19Ch]
  _DWORD *v139; // [sp+Ch] [bp-194h]
  char *v140; // [sp+Ch] [bp-194h]
  _DWORD *v141; // [sp+18h] [bp-188h]
  char *v142; // [sp+18h] [bp-188h]
  _DWORD *v143; // [sp+1Ch] [bp-184h]
  char *v144; // [sp+1Ch] [bp-184h]
  char *v145; // [sp+1Ch] [bp-184h]
  int v146; // [sp+20h] [bp-180h]
  _DWORD *v147; // [sp+24h] [bp-17Ch]
  _DWORD *v148; // [sp+24h] [bp-17Ch]
  _DWORD *v149; // [sp+24h] [bp-17Ch]
  _DWORD *v150; // [sp+24h] [bp-17Ch]
  int v151; // [sp+28h] [bp-178h]
  _DWORD *v152; // [sp+28h] [bp-178h]
  _DWORD *v153; // [sp+28h] [bp-178h]
  int v154; // [sp+28h] [bp-178h]
  int v155; // [sp+28h] [bp-178h]
  _DWORD *v156; // [sp+28h] [bp-178h]
  int v157; // [sp+28h] [bp-178h]
  int v160; // [sp+34h] [bp-16Ch] BYREF
  _BYTE v161[144]; // [sp+38h] [bp-168h] BYREF
  _BYTE v162[144]; // [sp+C8h] [bp-D8h] BYREF
  int v163; // [sp+158h] [bp-48h] BYREF

  v6 = a2;
  v7 = a3;
  v8 = a4;
  rglString::rglString((rglString *)v162);
  rglString::rglString((rglString *)v161);
  v160 = 0;
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v6 + 56))(v6, v162);
  if ( *((_BYTE *)v6 + 160) && rglString::operator==(v162, "rfver ") == 1 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v160);
    (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v6 + 56))(v6, v162);
  }
  if ( rglString::operator!=(v162, "end") != 1 )
    goto LABEL_186;
  v146 = a5 ^ 1;
  v137 = (rglIO_Stream *)((char *)v6 + 4);
  do
  {
    if ( rglString::operator==(v162, "mesh") == 1 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
      v19 = v163;
      if ( v163 )
      {
        v20 = 784LL * (unsigned int)v163;
        v21 = v8;
        v22 = v20 + 8;
        if ( HIDWORD(v20) != 0 || (int)v20 + 8 < (unsigned int)v20 )
          v22 = -1;
        v23 = 784 * v163;
        v24 = (_DWORD *)operator new[](v22);
        *v24 = 784;
        v24[1] = v19;
        v25 = (rglMesh *)(v24 + 2);
        do
        {
          rglMesh::rglMesh(v25);
          v23 -= 784;
          v25 = (rglMesh *)((char *)v25 + 784);
        }
        while ( v23 );
        v26 = (_DWORD *)operator new(0xCu);
        if ( v26 )
        {
          *v26 = 0;
          v26[1] = 0;
          v26[2] = v24 + 2;
        }
        sub_354E20();
        v8 = (int *)v21;
        if ( v163 >= 1 )
        {
          v27 = v24 + 197;
          for ( i = 0; i < v163; ++i )
          {
            rglMesh::read((rglMesh *)(v27 - 780), v6, v160);
            v29 = (rglResource *)(v27 - 780);
            *v27 = 1;
            v27 += 784;
            rglResource_manager::register_resource(this, v29, v7, v21);
          }
        }
      }
      goto LABEL_185;
    }
    if ( rglString::operator==(v162, "texture") == 1 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
      v30 = v163;
      if ( !v163 )
        goto LABEL_185;
      v31 = 236LL * (unsigned int)v163;
      v32 = v31 + 8;
      if ( HIDWORD(v31) != 0 || (int)v31 + 8 < (unsigned int)v31 )
        v32 = -1;
      v33 = (_DWORD *)operator new[](v32);
      *v33 = 236;
      v34 = (int)&v33[59 * v30 + 2];
      v33[1] = v30;
      v35 = v33 + 2;
      v143 = v33;
      v147 = v33 + 2;
      do
      {
        *v35 = off_3D1898;
        rglString::rglString((rglString *)(v35 + 1));
        v35[37] = 0;
        v35[38] = -1;
        v35[39] = 0;
        *v35 = off_3D3428;
        *((_BYTE *)v35 + 160) = 0;
        v35[41] = -1;
        v35[42] = 0;
        v35[44] = 0;
        *(_QWORD *)(v35 + 51) = 0;
        *(_QWORD *)(v35 + 53) = 0;
        v35[45] = 128;
        v35[46] = 128;
        v35[49] = 0;
        v35[48] = 0;
        v35[57] = 0;
        v35[58] = -1;
        v35[47] = 0;
        v35[50] = 0;
        v35[55] = 0;
        v35[43] = 0;
        v35 += 59;
      }
      while ( v35 != (_DWORD *)v34 );
      v36 = v163;
      v37 = 0;
      v151 = 0;
      if ( v163 >= 1 )
      {
        do
        {
          v46 = &v147[59 * v37];
          (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v6 + 56))(v6, v46 + 1);
          v47 = v6;
          (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)v6 + 64))(v6, v46 + 43);
          if ( !((dword_4511BC == 0) | v146) )
          {
            v48 = *((_DWORD *)this + 272);
            v49 = 0;
            v50 = *((_DWORD *)this + 273);
            if ( v50 != v48 )
            {
              do
              {
                v51 = *(_DWORD *)(v48 + 4 * v49);
                if ( *(_DWORD *)(v51 + 16) )
                {
                  if ( rglString::same_as((rglString *)(v51 + 4), (const rglString *)(v46 + 1)) )
                  {
                    rglTexture::update(
                      *(rglTexture **)(*((_DWORD *)this + 272) + 4 * v49),
                      (const rglTexture *)v46,
                      *a4,
                      (rglResource_manager *)((char *)this + 1284));
                    ++v151;
                    goto LABEL_58;
                  }
                  v48 = *((_DWORD *)this + 272);
                  v50 = *((_DWORD *)this + 273);
                }
                ++v49;
              }
              while ( v49 < (v50 - v48) >> 2 );
            }
          }
          rglResource_manager::register_resource(this, (rglResource *)v46, a3, a4);
LABEL_58:
          v36 = v163;
          ++v37;
          v6 = v47;
        }
        while ( v37 < v163 );
      }
      v7 = a3;
      if ( v151 == v36 )
      {
        __dmb(0xBu);
        do
          v52 = __ldrex(directx_buffer_cs);
        while ( __strex(v52 + 1, directx_buffer_cs) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
        pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
        __dmb(0xBu);
        do
          v53 = __ldrex(directx_cs);
        while ( __strex(v53 - 1, directx_cs) );
        __dmb(0xBu);
        pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
        __dmb(0xBu);
        do
          v54 = __ldrex(directx_buffer_cs);
        while ( __strex(v54 - 1, directx_buffer_cs) );
        __dmb(0xBu);
        v55 = v143[1];
        v56 = 236 * v55;
        if ( 236 * v55 )
        {
          v57 = &v143[59 * v55];
          v58 = 0;
          v59 = v57 - 57;
          v153 = v57 - 56;
          do
          {
            v59[v58] = off_3D3428;
            pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
            __dmb(0xBu);
            do
              v60 = __ldrex(directx_buffer_cs);
            while ( __strex(v60 - 1, directx_buffer_cs) );
            __dmb(0xBu);
            rglTexture::_delete_Imp((rglTexture *)&v59[v58]);
            __dmb(0xBu);
            do
              v61 = __ldrex(directx_buffer_cs);
            while ( __strex(v61 + 1, directx_buffer_cs) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
            v59[v58] = off_3D1898;
            rglString::~rglString((rglString *)&v153[v58]);
            v58 -= 59;
          }
          while ( v56 + v58 * 4 );
        }
        operator delete[](v143);
        __dmb(0xBu);
        do
          v62 = __ldrex(directx_cs);
        while ( __strex(v62 + 1, directx_cs) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
        v63 = rglString::char_p(v137);
        rgl_post_warning_line("Updated %d textures on %s", v36, v63);
        goto LABEL_183;
      }
      v98 = (_DWORD *)operator new(0xCu);
      if ( v98 )
      {
        *v98 = 0;
        v98[1] = 0;
        v98[2] = v147;
      }
LABEL_132:
      sub_354E20();
      v8 = a4;
      goto LABEL_185;
    }
    if ( rglString::operator==(v162, "shader") == 1 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
      v38 = v163;
      if ( !v163 )
        goto LABEL_185;
      v39 = 848LL * (unsigned int)v163;
      v40 = v39 + 8;
      if ( HIDWORD(v39) != 0 || (int)v39 + 8 < (unsigned int)v39 )
        v40 = -1;
      v141 = (_DWORD *)operator new[](v40);
      v41 = (int)&v141[212 * v38 + 2];
      v152 = v141 + 2;
      *v141 = 848;
      v141[1] = v38;
      v42 = v141 + 2;
      do
      {
        *v42 = off_3D1898;
        rglString::rglString((rglString *)(v42 + 1));
        v42[37] = 0;
        v42[38] = -1;
        v42[39] = 0;
        *v42 = off_3D33E8;
        rglString::rglString((rglString *)(v42 + 44));
        rglString::rglString((rglString *)(v42 + 80));
        rglString::rglString((rglString *)(v42 + 116));
        rglString::rglString((rglString *)(v42 + 152));
        *((_BYTE *)v42 + 844) = 0;
        v42[40] = 0;
        v42[42] = 0;
        v42[208] = 0;
        v42[43] = 0;
        v42[188] = -1;
        v42[191] = 0;
        v42[189] = 1;
        v42[190] = 1;
        v42[193] = -1;
        v42[196] = 0;
        v42[194] = 1;
        v42[195] = 1;
        v42[198] = -1;
        v42[201] = 0;
        v42[199] = 1;
        v42[200] = 1;
        v42[203] = -1;
        v42[206] = 0;
        v42[204] = 1;
        v42[205] = 1;
        v42[209] = 0;
        v42[210] = 0;
        v42[41] = 0;
        v42 += 212;
      }
      while ( v42 != (_DWORD *)v41 );
      v43 = (char *)v163;
      v44 = 0;
      v45 = 0;
      if ( v163 >= 1 )
      {
        do
        {
          v73 = (const rglShader *)&v152[212 * v44];
          (*(void (__fastcall **)(const rglShader *, rglIO_Stream *))(*(_DWORD *)v73 + 12))(v73, v6);
          if ( !((dword_4511BC == 0) | v146) )
          {
            v74 = *((_DWORD *)this + 278);
            v75 = *((_DWORD *)this + 279);
            if ( v75 != v74 )
            {
              for ( j = 0; j < (v75 - v74) >> 2; ++j )
              {
                v77 = *(_DWORD *)(v74 + 4 * j);
                if ( *(_DWORD *)(v77 + 16) )
                {
                  if ( rglString::same_as((rglString *)(v77 + 4), (const rglString *)&v152[212 * v44 + 1]) )
                  {
                    rglShader::update(*(rglShader **)(*((_DWORD *)this + 278) + 4 * j), v73);
                    ++v45;
                    goto LABEL_96;
                  }
                  v74 = *((_DWORD *)this + 278);
                  v75 = *((_DWORD *)this + 279);
                }
              }
            }
          }
          rglResource_manager::register_resource(this, v73, a3, a4);
LABEL_96:
          v43 = (char *)v163;
          ++v44;
        }
        while ( v44 < v163 );
      }
      v7 = a3;
      if ( v45 == v43 )
      {
        v140 = v43;
        __dmb(0xBu);
        do
          v78 = __ldrex(directx_buffer_cs);
        while ( __strex(v78 + 1, directx_buffer_cs) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
        pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
        __dmb(0xBu);
        do
          v79 = __ldrex(directx_cs);
        while ( __strex(v79 - 1, directx_cs) );
        __dmb(0xBu);
        pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
        __dmb(0xBu);
        do
          v80 = __ldrex(directx_buffer_cs);
        while ( __strex(v80 - 1, directx_buffer_cs) );
        __dmb(0xBu);
        v81 = v141[1];
        v155 = 848 * v81;
        if ( 848 * v81 )
        {
          v82 = 0;
          v149 = &v141[212 * v81];
          v144 = (char *)(v149 - 58);
          do
          {
            v83 = &v149[v82 / 4 - 210];
            *v83 = off_3D33E8;
            __dmb(0xBu);
            do
              v84 = __ldrex(directx_buffer_cs);
            while ( __strex(v84 + 1, directx_buffer_cs) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
            pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
            __dmb(0xBu);
            do
              v85 = __ldrex(directx_cs);
            while ( __strex(v85 - 1, directx_cs) );
            __dmb(0xBu);
            pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
            __dmb(0xBu);
            do
              v86 = __ldrex(directx_buffer_cs);
            while ( __strex(v86 - 1, directx_buffer_cs) );
            __dmb(0xBu);
            __dmb(0xBu);
            do
              v87 = __ldrex(directx_cs);
            while ( __strex(v87 + 1, directx_cs) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
            rglString::~rglString((rglString *)&v144[v82]);
            rglString::~rglString((rglString *)&v144[v82 - 144]);
            rglString::~rglString((rglString *)&v144[v82 - 288]);
            rglString::~rglString((rglString *)&v144[v82 - 432]);
            *v83 = off_3D1898;
            rglString::~rglString((rglString *)&v144[v82 - 604]);
            v82 -= 848;
          }
          while ( v155 + v82 );
        }
        operator delete[](v141);
        __dmb(0xBu);
        do
          v88 = __ldrex(directx_cs);
        while ( __strex(v88 + 1, directx_cs) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
        v89 = rglString::char_p(v137);
        rgl_post_warning_line("Updated %d shaders on %s", v140, v89);
        goto LABEL_183;
      }
      v113 = (_DWORD *)operator new(0xCu);
      if ( v113 )
      {
        *v113 = 0;
        v113[1] = 0;
        v113[2] = v152;
      }
      goto LABEL_132;
    }
    if ( rglString::operator==(v162, "material") != 1 )
    {
      if ( rglString::operator==(v162, "body") == 1 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
        v90 = v163;
        if ( v163 )
        {
          v91 = 164LL * (unsigned int)v163;
          v92 = v91 + 8;
          if ( HIDWORD(v91) != 0 || (int)v91 + 8 < (unsigned int)v91 )
            v92 = -1;
          v93 = (_DWORD *)operator new[](v92);
          v94 = v93 + 2;
          *v93 = 164;
          v93[1] = v90;
          do
          {
            *v94 = off_3D1898;
            rglString::rglString((rglString *)(v94 + 1));
            v94[37] = 0;
            v94[38] = -1;
            v94[39] = 0;
            *v94 = off_3D1D58;
            v94[40] = 0;
            v94 += 41;
          }
          while ( v94 != &v93[41 * v90 + 2] );
          v95 = (_DWORD *)operator new(0xCu);
          if ( v95 )
          {
            *v95 = 0;
            v95[1] = 0;
            v95[2] = v93 + 2;
          }
          sub_354E20();
          v8 = a4;
          v7 = a3;
          if ( v163 >= 1 )
          {
            v96 = (rglResource *)(v93 + 2);
            for ( k = 0; k < v163; ++k )
            {
              operator>>(v6, v96);
              rglResource_manager::register_resource(this, v96, a3, a4);
              v96 = (rglResource *)((char *)v96 + 164);
            }
          }
        }
      }
      else if ( rglString::operator==(v162, "skeleton") == 1 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
        v99 = v163;
        if ( v163 )
        {
          v100 = 192LL * (unsigned int)v163;
          v101 = v100 + 8;
          if ( HIDWORD(v100) != 0 || (int)v100 + 8 < (unsigned int)v100 )
            v101 = -1;
          v102 = (_DWORD *)operator new[](v101);
          *v102 = 192;
          v103 = (int)&v102[48 * v99 + 2];
          v102[1] = v99;
          v104 = v102 + 2;
          v105 = v102 + 2;
          v156 = v102;
          do
          {
            *v104 = off_3D1898;
            rglString::rglString((rglString *)(v104 + 1));
            v104[37] = 0;
            v104[38] = -1;
            v104[39] = 0;
            *v104 = off_3D33C8;
            v104[44] = 28;
            v106 = (_QWORD *)operator new[](0x1C0u);
            v104[43] = v106;
            *v106 = 0;
            v106[1] = 0;
            *(_QWORD *)((char *)v106 + 44) = 0;
            *(_QWORD *)((char *)v106 + 52) = 0;
            v107 = v106 + 4;
            v106 += 2;
            *v107 = 0;
            v107[1] = 0;
            *v106 = 0;
            v106[1] = 0;
            *(_DWORD *)(v104[43] + 60) = 0;
            for ( m = 76; m != 460; m += 16 )
            {
              v109 = v104[43] + m;
              *(_DWORD *)(v109 - 12) = 0;
              *(_DWORD *)(v109 - 8) = 0;
              *(_DWORD *)(v109 - 4) = 0;
              *(_DWORD *)(v104[43] + m) = 0;
            }
            v104[40] = 0;
            v104[45] = 0;
            *((_QWORD *)v104 + 23) = 0;
            v104 += 48;
          }
          while ( v104 != (_DWORD *)v103 );
          v110 = (_DWORD *)operator new(0xCu);
          if ( v110 )
          {
            *v110 = 0;
            v110[1] = 0;
            v110[2] = v105;
          }
          sub_354E20();
          v7 = a3;
          v8 = a4;
          if ( v163 >= 1 )
          {
            v111 = 0;
            v112 = (rglResource *)(v156 + 2);
            do
            {
              operator>>(v6, v112);
              rglResource_manager::register_resource(this, v112, a3, a4);
              v112 = (rglResource *)((char *)v112 + 192);
              ++v111;
            }
            while ( v111 < v163 );
          }
        }
      }
      else
      {
        if ( rglString::operator==(v162, "skeleton_anim") != 1 )
        {
          v18 = (const char *)rglString::char_p((rglString *)v162);
          rgl_error("Unrecognized resource type %s", v18);
        }
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
        v9 = v163;
        if ( v163 )
        {
          v10 = 188LL * (unsigned int)v163;
          v11 = v10 + 8;
          if ( HIDWORD(v10) != 0 || (int)v10 + 8 < (unsigned int)v10 )
            v11 = -1;
          v12 = (_DWORD *)operator new[](v11);
          *v12 = 188;
          v13 = v12 + 2;
          v12[1] = v9;
          do
          {
            *v13 = off_3D1898;
            rglString::rglString((rglString *)(v13 + 1));
            v13[37] = 0;
            v13[38] = -1;
            v13[39] = 0;
            *v13 = off_3D33A8;
            v13[40] = 0;
            v13[41] = 0;
            v13[42] = 0;
            v13[44] = 0;
            v13[45] = 0;
            v13[46] = 0;
            v13 += 47;
          }
          while ( v13 != &v12[47 * v9 + 2] );
          v14 = (_DWORD *)operator new(0xCu);
          if ( v14 )
          {
            *v14 = 0;
            v14[1] = 0;
            v14[2] = v12 + 2;
          }
          sub_354E20();
          v8 = a4;
          v7 = a3;
          if ( v163 >= 1 )
          {
            v15 = (rglSkeleton_anim *)(v12 + 2);
            for ( n = 0; n < v163; ++n )
            {
              rglSkeleton_anim::read(v15, v6);
              rglResource_manager::register_resource(this, v15, a3, a4);
              v15 = (rglSkeleton_anim *)((char *)v15 + 188);
            }
          }
        }
      }
      goto LABEL_185;
    }
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)v6 + 64))(v6, &v163);
    v64 = v163;
    if ( !v163 )
      goto LABEL_185;
    v65 = 368LL * (unsigned int)v163;
    v66 = v65 + 8;
    if ( HIDWORD(v65) != 0 || (int)v65 + 8 < (unsigned int)v65 )
      v66 = -1;
    v139 = (_DWORD *)operator new[](v66);
    v67 = (int)&v139[92 * v64 + 2];
    v148 = v139 + 2;
    *v139 = 368;
    v139[1] = v64;
    v68 = v139 + 2;
    do
    {
      *v68 = off_3D1898;
      rglString::rglString((rglString *)(v68 + 1));
      v68[37] = 0;
      v68[38] = -1;
      v68[39] = 0;
      *v68 = off_3D3408;
      rglString::rglString((rglString *)(v68 + 42));
      v68[40] = 0;
      v68[41] = 0;
      v68[89] = -1;
      v68[90] = -1;
      v68[91] = 0;
      *((_QWORD *)v68 + 39) = 0;
      v68[80] = 0;
      *(_QWORD *)(v68 + 83) = 0;
      *(_QWORD *)(v68 + 85) = 0;
      v68[88] = 0;
      v68[87] = 0;
      v68[82] = 1065353216;
      v68 += 92;
    }
    while ( v68 != (_DWORD *)v67 );
    v69 = v163;
    v154 = 0;
    if ( v163 < 1 )
      goto LABEL_162;
    v70 = 0;
    v154 = 0;
    if ( !a5 )
    {
      v71 = 0;
      v72 = (rglResource *)(v139 + 2);
      v154 = 0;
      do
      {
        (*(void (__fastcall **)(rglResource *, rglIO_Stream *))(*(_DWORD *)v72 + 12))(v72, v6);
        rglResource_manager::register_resource(this, v72, a3, a4);
        v69 = v163;
        ++v71;
        v72 = (rglResource *)((char *)v72 + 368);
      }
      while ( v71 < v163 );
      goto LABEL_162;
    }
    do
    {
      v117 = v6;
      (*(void (__fastcall **)(_DWORD *, rglIO_Stream *))(v148[92 * v70] + 12))(&v148[92 * v70], v6);
      if ( !dword_4511BC || (v118 = *((_DWORD *)this + 284), v119 = *((_DWORD *)this + 285), v119 == v118) )
      {
LABEL_160:
        rglResource_manager::register_resource(this, (rglResource *)&v148[92 * v70], a3, a4);
        goto LABEL_161;
      }
      v120 = &v148[92 * v70];
      v121 = 0;
      while ( 1 )
      {
        v122 = *(_DWORD *)(v118 + 4 * v121);
        if ( *(_DWORD *)(v122 + 16) )
          break;
LABEL_159:
        if ( ++v121 >= (unsigned int)((v119 - v118) >> 2) )
          goto LABEL_160;
      }
      if ( !rglString::same_as((rglString *)(v122 + 4), (const rglString *)(v120 + 1)) )
      {
        v118 = *((_DWORD *)this + 284);
        v119 = *((_DWORD *)this + 285);
        goto LABEL_159;
      }
      v114 = *(_DWORD *)(*((_DWORD *)this + 284) + 4 * v121);
      *(_DWORD *)(v114 + 164) = v120[41];
      rglString::operator=(v114 + 168, v120 + 42);
      v115 = *((_QWORD *)v120 + 40);
      *(_QWORD *)(v114 + 312) = *((_QWORD *)v120 + 39);
      *(_QWORD *)(v114 + 320) = v115;
      *(_DWORD *)(v114 + 328) = v120[82];
      *(_DWORD *)(v114 + 336) = v120[84];
      *(_DWORD *)(v114 + 340) = v120[85];
      *(_DWORD *)(v114 + 344) = v120[86];
      *(_DWORD *)(v114 + 348) = v120[87];
      *(_DWORD *)(v114 + 352) = v120[88];
      working_shader = rglResource_manager::get_working_shader(
                         (rglResource_manager *)rgl_rm,
                         (const rglString *)(v114 + 168));
      *(_DWORD *)(v114 + 332) = working_shader;
      if ( !working_shader )
        _assert2();
      ++v154;
LABEL_161:
      v6 = v117;
      v69 = v163;
      ++v70;
    }
    while ( v70 < v163 );
LABEL_162:
    if ( v154 == v69 )
    {
      __dmb(0xBu);
      do
        v123 = __ldrex(directx_buffer_cs);
      while ( __strex(v123 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
      __dmb(0xBu);
      do
        v124 = __ldrex(directx_cs);
      while ( __strex(v124 - 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
      __dmb(0xBu);
      do
        v125 = __ldrex(directx_buffer_cs);
      while ( __strex(v125 - 1, directx_buffer_cs) );
      __dmb(0xBu);
      v126 = v139[1];
      v157 = 368 * v126;
      if ( 368 * v126 )
      {
        v127 = &v139[92 * v126];
        v128 = 0;
        v129 = v127 - 90;
        v150 = v127 - 90;
        v145 = (char *)(v127 - 48);
        v142 = (char *)(v127 - 89);
        do
        {
          v129[v128] = off_3D3408;
          __dmb(0xBu);
          do
            v130 = __ldrex(directx_buffer_cs);
          while ( __strex(v130 + 1, directx_buffer_cs) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
          pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
          __dmb(0xBu);
          do
            v131 = __ldrex(directx_cs);
          while ( __strex(v131 - 1, directx_cs) );
          __dmb(0xBu);
          pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
          __dmb(0xBu);
          do
            v132 = __ldrex(directx_buffer_cs);
          while ( __strex(v132 - 1, directx_buffer_cs) );
          __dmb(0xBu);
          __dmb(0xBu);
          v129 = v150;
          do
            v133 = __ldrex(directx_cs);
          while ( __strex(v133 + 1, directx_cs) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
          rglString::~rglString((rglString *)&v145[v128 * 4]);
          v150[v128] = off_3D1898;
          rglString::~rglString((rglString *)&v142[v128 * 4]);
          v128 -= 92;
        }
        while ( v157 + v128 * 4 );
      }
      operator delete[](v139);
      __dmb(0xBu);
      do
        v134 = __ldrex(directx_cs);
      while ( __strex(v134 + 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
      v135 = rglString::char_p(v137);
      rgl_post_warning_line("Updated %d materials on %s", v69, v135);
LABEL_183:
      v6 = a2;
    }
    else
    {
      v17 = (_DWORD *)operator new(0xCu);
      if ( v17 )
      {
        *v17 = 0;
        v17[1] = 0;
        v17[2] = v148;
      }
      sub_354E20();
    }
    v8 = a4;
    v7 = a3;
LABEL_185:
    (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)v6 + 56))(v6, v162);
  }
  while ( rglString::operator!=(v162, "end") );
LABEL_186:
  rglString::~rglString((rglString *)v161);
  rglString::~rglString((rglString *)v162);
  return v6;
}
