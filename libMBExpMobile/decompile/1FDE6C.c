/*
 * func-name: _ZN19rglResource_manager21unload_current_moduleEv
 * func-address: 0x1fde6c
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x51034, 0x512bc, 0x51760, 0x76c44, 0xab188, 0x1fe61c, 0x1fe734, 0x20dff4, 0x212158, 0x212cb4, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglResource_manager::unload_current_module(rglResource_manager *this)
{
  rglResource_manager *v1; // r7
  char *v2; // r9
  _QWORD *v3; // r0
  rglMeta_mesh **v4; // r8
  rglMeta_mesh *v5; // r10
  rglResource_manager *v6; // r11
  int v7; // r6
  unsigned int v8; // r7
  _DWORD *v9; // r4
  int v10; // r1
  int *v11; // r4
  int v12; // t1
  int v13; // r0
  _DWORD *v14; // r5
  _BYTE *v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r10
  int v18; // r11
  void *v19; // r8
  char *v20; // r6
  int v21; // r0
  int v22; // r1
  signed int v23; // r7
  unsigned int v24; // r4
  char *v25; // r5
  _DWORD *v26; // r0
  int v27; // r0
  int v28; // r2
  int v29; // r1
  int v30; // r5
  int i; // r6
  int v32; // r0
  int v33; // r0
  int v34; // r2
  int v35; // r1
  int v36; // r4
  int j; // r5
  int v38; // r0
  int v39; // r0
  int v40; // r1
  int v41; // r1
  rglString *v42; // r10
  int v43; // r6
  int k; // r5
  rglTexture *v45; // r0
  int v46; // r4
  int v47; // r0
  rglResource_manager *v48; // r1
  int v49; // r7
  rglResource_manager *v50; // r9
  int v51; // r0
  char *v52; // r1
  char *v53; // r2
  int v54; // r0
  int v55; // r2
  int v56; // r1
  int v57; // r4
  int m; // r5
  int v59; // r0
  int v60; // r0
  int v61; // r2
  int v62; // r1
  int v63; // r5
  int n; // r6
  int v65; // r0
  int v66; // r0
  int v67; // r2
  int v68; // r1
  int v69; // r4
  int ii; // r5
  int v71; // r0
  int v72; // r0
  unsigned int v73; // r6
  int v74; // r2
  int v75; // r1
  int v76; // r4
  int jj; // r5
  int v78; // r0
  int v79; // r0
  int v81; // [sp+4h] [bp-4B4h]
  char *v82; // [sp+10h] [bp-4A8h]
  void *v84; // [sp+18h] [bp-4A0h] BYREF
  _DWORD *v85; // [sp+1Ch] [bp-49Ch]
  char *v86; // [sp+20h] [bp-498h]
  struct stat v87; // [sp+28h] [bp-490h] BYREF
  char v88[1024]; // [sp+90h] [bp-428h] BYREF

  v1 = this;
  v2 = 0;
  v3 = (_QWORD *)((char *)this + 1264);
  *v3 = 0;
  v3[1] = 0;
  *((_QWORD *)v1 + 156) = 0;
  *((_QWORD *)v1 + 157) = 0;
  *((_QWORD *)v1 + 154) = 0;
  *((_QWORD *)v1 + 155) = 0;
  *((_QWORD *)v1 + 152) = 0;
  *((_QWORD *)v1 + 153) = 0;
  *((_DWORD *)v1 + 320) = 0;
  v4 = (rglMeta_mesh **)*((_DWORD *)v1 + 6);
  if ( (unsigned int)v4 < *((_DWORD *)v1 + 7) )
  {
    do
    {
      v5 = *v4;
      v6 = v1;
      v7 = 0;
      if ( *((int *)*v4 + 28) >= 1 )
      {
        do
        {
          v8 = 0;
          v9 = (_DWORD *)((char *)v5 + 12 * v7);
          v12 = v9[13];
          v11 = v9 + 13;
          v10 = v12;
          v14 = v11 + 1;
          v13 = v11[1];
          if ( v13 != v12 )
          {
            do
            {
              v15 = *(_BYTE **)(v10 + 4 * v8);
              if ( v15 && !v15[780] )
              {
                (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v15 + 4))(v15);
                v10 = *v11;
              }
              *(_DWORD *)(v10 + 4 * v8++) = 0;
              v10 = *v11;
              v13 = *v11;
            }
            while ( v8 < (*v14 - *v11) >> 2 );
          }
          *v14 = v13;
          ++v7;
        }
        while ( v7 < *((_DWORD *)v5 + 28) );
        v5 = *v4;
      }
      v1 = v6;
      if ( v5 )
      {
        rglMeta_mesh::~rglMeta_mesh(v5);
        operator delete(v5);
      }
      ++v4;
    }
    while ( (unsigned int)v4 < *((_DWORD *)v6 + 7) );
    v4 = (rglMeta_mesh **)*((_DWORD *)v6 + 6);
  }
  *((_DWORD *)v1 + 7) = v4;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v16 = (_DWORD *)((char *)v1 + 1196);
  v17 = (_DWORD *)*((_DWORD *)v1 + 299);
  v82 = (char *)v1 + 1196;
  while ( v17 != v16 )
  {
    v18 = v17[2];
    if ( *(_DWORD *)(v18 + 156) )
    {
      if ( v2 == v86 )
      {
        v19 = v84;
        v20 = 0;
        v21 = 1;
        v22 = 1;
        v23 = v2 - (_BYTE *)v84;
        if ( (v2 - (_BYTE *)v84) >> 2 )
          v21 = v23 >> 2;
        v24 = v21 + (v23 >> 2);
        if ( !(v24 >> 30) )
          v22 = v24 >> 30;
        if ( (v24 < v23 >> 2) | v22 )
          v24 = 0x3FFFFFFF;
        if ( v24 )
        {
          if ( v24 >= 0x40000000 )
            sub_3890B0();
          v20 = (char *)operator new(4 * v24);
        }
        v25 = &v20[4 * (v23 >> 2)];
        if ( v25 )
          *(_DWORD *)v25 = v18;
        if ( v23 >> 2 )
          memmove(v20, v19, v23);
        v1 = this;
        v2 = v25 + 4;
        if ( v19 )
          operator delete(v19);
        v84 = v20;
        v85 = v25 + 4;
        v86 = &v20[4 * v24];
      }
      else
      {
        v26 = 0;
        if ( v2 )
        {
          *(_DWORD *)v2 = v18;
          v26 = v85;
        }
        v2 = (char *)(v26 + 1);
        v85 = v26 + 1;
      }
    }
    v17 = (_DWORD *)*v17;
    v16 = v82;
  }
  v27 = *((_DWORD *)v1 + 9);
  v28 = *((_DWORD *)v1 + 10);
  if ( (v28 - v27) >> 2 )
  {
    v29 = (v28 - v27) >> 2;
    if ( v29 - 1 >= 0 )
    {
      v30 = 4 * v29 - 4;
      for ( i = v29 - 2; ; --i )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v27 + v30) + 156) )
        {
          v32 = v27 + v30;
          if ( v32 + 4 != v28 )
          {
            memmove((void *)v32, (const void *)(v32 + 4), v28 - (v32 + 4));
            v28 = *((_DWORD *)v1 + 10);
          }
          v28 -= 4;
          *((_DWORD *)v1 + 10) = v28;
        }
        if ( i < 0 )
          break;
        v27 = *((_DWORD *)v1 + 9);
        v30 -= 4;
      }
    }
    *((_BYTE *)v1 + 1084) = 0;
    rglResource_manager::update_meshes_ordered(v1);
  }
  v33 = *((_DWORD *)v1 + 284);
  v34 = *((_DWORD *)v1 + 285);
  if ( (v34 - v33) >> 2 )
  {
    v35 = (v34 - v33) >> 2;
    if ( v35 - 1 >= 0 )
    {
      v36 = 4 * v35 - 4;
      for ( j = v35 - 2; ; --j )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v33 + v36) + 156) )
        {
          v38 = v33 + v36;
          if ( v38 + 4 != v34 )
          {
            memmove((void *)v38, (const void *)(v38 + 4), v34 - (v38 + 4));
            v34 = *((_DWORD *)v1 + 285);
          }
          v34 -= 4;
          *((_DWORD *)v1 + 285) = v34;
        }
        if ( j < 0 )
          break;
        v33 = *((_DWORD *)v1 + 284);
        v36 -= 4;
      }
    }
  }
  v39 = *((_DWORD *)v1 + 272);
  v40 = *((_DWORD *)v1 + 273) - v39;
  if ( v40 >> 2 )
  {
    v41 = v40 >> 2;
    if ( v41 - 1 >= 0 )
    {
      v42 = (rglResource_manager *)((char *)v1 + 1428);
      v43 = v41 - 2;
      for ( k = 4 * v41; ; k -= 4 )
      {
        v45 = *(rglTexture **)(v39 + k - 4);
        if ( *((_DWORD *)v45 + 55) )
          goto LABEL_68;
        v46 = *((_DWORD *)v45 + 43);
        v47 = rglString::char_p(v42);
        v48 = v1;
        v49 = v47;
        v50 = v48;
        v51 = rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)v48 + 272) + k - 4) + 4));
        if ( (v46 & 0xF000000) != 0 )
          rgl_snprintf(v88, 0x400u, "%s/Textures/%s_%d.dds", v49, v51, 0);
        else
          rgl_snprintf(v88, 0x400u, "%sTextures/%s", v49, v51, v81);
        v1 = v50;
        if ( stat(v88, &v87) != -1 || *(_DWORD *)_errno() != 2 )
          break;
LABEL_69:
        v52 = (char *)(*((_DWORD *)v1 + 272) + k);
        if ( *(_DWORD *)(*((_DWORD *)v52 - 1) + 156) )
        {
          v53 = (char *)*((_DWORD *)v1 + 273);
          if ( v52 != v53 )
          {
            memmove(v52 - 4, v52, v53 - v52);
            v52 = (char *)*((_DWORD *)v1 + 273);
          }
          *((_DWORD *)v1 + 273) = v52 - 4;
        }
        if ( v43 < 0 )
          goto LABEL_74;
        v39 = *((_DWORD *)v1 + 272);
        --v43;
      }
      v45 = *(rglTexture **)(*((_DWORD *)v50 + 272) + k - 4);
LABEL_68:
      rglTexture::_delete_Imp(v45);
      goto LABEL_69;
    }
  }
LABEL_74:
  v54 = *((_DWORD *)v1 + 278);
  v55 = *((_DWORD *)v1 + 279);
  if ( (v55 - v54) >> 2 )
  {
    v56 = (v55 - v54) >> 2;
    if ( v56 - 1 >= 0 )
    {
      v57 = 4 * v56 - 4;
      for ( m = v56 - 2; ; --m )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v54 + v57) + 156) )
        {
          v59 = v54 + v57;
          if ( v59 + 4 != v55 )
          {
            memmove((void *)v59, (const void *)(v59 + 4), v55 - (v59 + 4));
            v55 = *((_DWORD *)v1 + 279);
          }
          v55 -= 4;
          *((_DWORD *)v1 + 279) = v55;
        }
        if ( m < 0 )
          break;
        v54 = *((_DWORD *)v1 + 278);
        v57 -= 4;
      }
    }
  }
  v60 = *((_DWORD *)v1 + 287);
  v61 = *((_DWORD *)v1 + 288);
  if ( (v61 - v60) >> 2 )
  {
    v62 = (v61 - v60) >> 2;
    if ( v62 - 1 >= 0 )
    {
      v63 = 4 * v62 - 4;
      for ( n = v62 - 2; ; --n )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v60 + v63) + 156) )
        {
          v65 = v60 + v63;
          if ( v65 + 4 != v61 )
          {
            memmove((void *)v65, (const void *)(v65 + 4), v61 - (v65 + 4));
            v61 = *((_DWORD *)v1 + 288);
          }
          v61 -= 4;
          *((_DWORD *)v1 + 288) = v61;
        }
        if ( n < 0 )
          break;
        v60 = *((_DWORD *)v1 + 287);
        v63 -= 4;
      }
    }
  }
  v66 = *((_DWORD *)v1 + 290);
  v67 = *((_DWORD *)v1 + 291);
  if ( (v67 - v66) >> 2 )
  {
    v68 = (v67 - v66) >> 2;
    if ( v68 - 1 >= 0 )
    {
      v69 = 4 * v68 - 4;
      for ( ii = v68 - 2; ; --ii )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v66 + v69) + 156) )
        {
          v71 = v66 + v69;
          if ( v71 + 4 != v67 )
          {
            memmove((void *)v71, (const void *)(v71 + 4), v67 - (v71 + 4));
            v67 = *((_DWORD *)v1 + 291);
          }
          v67 -= 4;
          *((_DWORD *)v1 + 291) = v67;
        }
        if ( ii < 0 )
          break;
        v66 = *((_DWORD *)v1 + 290);
        v69 -= 4;
      }
    }
  }
  v72 = *((_DWORD *)v1 + 293);
  v73 = 0;
  v74 = *((_DWORD *)v1 + 294);
  if ( (v74 - v72) >> 2 )
  {
    v75 = (v74 - v72) >> 2;
    if ( v75 - 1 >= 0 )
    {
      v76 = 4 * v75 - 4;
      for ( jj = v75 - 2; ; --jj )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v72 + v76) + 156) )
        {
          v78 = v72 + v76;
          if ( v78 + 4 != v74 )
          {
            memmove((void *)v78, (const void *)(v78 + 4), v74 - (v78 + 4));
            v74 = *((_DWORD *)v1 + 294);
          }
          v74 -= 4;
          *((_DWORD *)v1 + 294) = v74;
        }
        if ( jj < 0 )
          break;
        v72 = *((_DWORD *)v1 + 293);
        v76 -= 4;
      }
    }
  }
  rglResource_manager::delete_special_chunks(v1, &v84, 1);
  rglResource_manager::delete_special_chunks(v1, &v84, 3);
  rglResource_manager::delete_special_chunks(v1, &v84, 2);
  rglResource_manager::delete_special_chunks(v1, &v84, 4);
  rglResource_manager::delete_special_chunks(v1, &v84, 9);
  rglResource_manager::delete_special_chunks(v1, &v84, 0);
  v79 = *((_DWORD *)v1 + 394);
  if ( *((_DWORD *)v1 + 395) != v79 )
  {
    do
    {
      rglTexture::init(*(rglTexture **)(v79 + 4 * v73), 1, (rglResource_manager *)((char *)v1 + 1428));
      v79 = *((_DWORD *)v1 + 394);
      ++v73;
    }
    while ( v73 < (*((_DWORD *)v1 + 395) - v79) >> 2 );
  }
  if ( v84 )
    operator delete(v84);
  return _stack_chk_guard;
}
