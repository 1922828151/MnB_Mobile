/*
 * func-name: _ZN19rglResource_manager33export_recent_resources_to_streamER12rglIO_Stream
 * func-address: 0x1faf1c
 * export-type: decompile
 * callers: 0x1f42e4
 * callees: 0x1fb6e0, 0x1fbc34, 0x1fbdfc
 */

int __fastcall rglResource_manager::export_recent_resources_to_stream(rglResource_manager *this, rglIO_Stream *a2)
{
  unsigned int v4; // r5
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  unsigned int v13; // r5
  int v14; // r6
  int v15; // r0
  unsigned int v16; // r5
  int v17; // r0
  int v18; // r0
  unsigned int v19; // r5
  int v20; // r0
  int v21; // r0
  unsigned int v22; // r5
  int v23; // r0
  unsigned int v24; // r5
  int v25; // r0
  unsigned int v26; // r9
  int v27; // r10
  int v28; // r7
  int v29; // r5
  int v30; // r6
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r0
  unsigned int v40; // r5
  int v42; // [sp+0h] [bp-40h] BYREF
  int v43; // [sp+4h] [bp-3Ch] BYREF
  int v44; // [sp+8h] [bp-38h] BYREF
  int v45; // [sp+Ch] [bp-34h] BYREF
  int v46; // [sp+10h] [bp-30h] BYREF
  int v47; // [sp+14h] [bp-2Ch] BYREF
  int v48; // [sp+18h] [bp-28h] BYREF
  int v49; // [sp+1Ch] [bp-24h] BYREF

  v49 = 1;
  (*(void (__fastcall **)(rglIO_Stream *, const char *))(*(_DWORD *)a2 + 16))(a2, "rfver ");
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v49);
  v4 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v5 = *((_DWORD *)this + 301);
  if ( *((_DWORD *)this + 302) != v5 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 4 * v4) + 8))(*(_DWORD *)(v5 + 4 * v4)) == 2 )
      {
        ++v48;
      }
      else
      {
        v6 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6) == 4 )
        {
          ++v47;
        }
        else
        {
          v7 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 8))(v7) == 3 )
          {
            ++v46;
          }
          else
          {
            v8 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 8))(v8) == 1 )
            {
              ++v45;
            }
            else
            {
              v9 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
              if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 8))(v9) == 6 )
              {
                ++v44;
              }
              else
              {
                v10 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
                if ( (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 8))(v10) == 7 )
                {
                  ++v43;
                }
                else
                {
                  v11 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v4);
                  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v11 + 8))(v11) == 8 )
                    ++v42;
                }
              }
            }
          }
        }
      }
      v5 = *((_DWORD *)this + 301);
      ++v4;
    }
    while ( v4 < (*((_DWORD *)this + 302) - v5) >> 2 );
    if ( v48 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "texture");
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v48);
      v12 = *((_DWORD *)this + 301);
      if ( *((_DWORD *)this + 302) != v12 )
      {
        v13 = 0;
        do
        {
          if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v12 + 4 * v13) + 8))(*(_DWORD *)(v12 + 4 * v13)) == 2 )
          {
            v14 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v13);
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 12))(a2, v14 + 4);
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v14 + 172);
          }
          v12 = *((_DWORD *)this + 301);
          ++v13;
        }
        while ( v13 < (*((_DWORD *)this + 302) - v12) >> 2 );
      }
    }
  }
  if ( v47 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "shader");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v47);
    v15 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v15 )
    {
      v16 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v15 + 4 * v16) + 8))(*(_DWORD *)(v15 + 4 * v16)) == 4 )
        {
          v17 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v16);
          (*(void (__fastcall **)(int, rglIO_Stream *))(*(_DWORD *)v17 + 16))(v17, a2);
        }
        v15 = *((_DWORD *)this + 301);
        ++v16;
      }
      while ( v16 < (*((_DWORD *)this + 302) - v15) >> 2 );
    }
  }
  if ( v46 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "material");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v46);
    v18 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v18 )
    {
      v19 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v18 + 4 * v19) + 8))(*(_DWORD *)(v18 + 4 * v19)) == 3 )
        {
          v20 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v19);
          (*(void (__fastcall **)(int, rglIO_Stream *))(*(_DWORD *)v20 + 16))(v20, a2);
        }
        v18 = *((_DWORD *)this + 301);
        ++v19;
      }
      while ( v19 < (*((_DWORD *)this + 302) - v18) >> 2 );
    }
  }
  if ( v45 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "mesh");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v45);
    v21 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v21 )
    {
      v22 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v21 + 4 * v22) + 8))(*(_DWORD *)(v21 + 4 * v22)) == 1 )
          operator<<(a2, *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v22));
        v21 = *((_DWORD *)this + 301);
        ++v22;
      }
      while ( v22 < (*((_DWORD *)this + 302) - v21) >> 2 );
    }
  }
  if ( v44 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "body");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v44);
    v23 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v23 )
    {
      v24 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v23 + 4 * v24) + 8))(*(_DWORD *)(v23 + 4 * v24)) == 6 )
          operator<<(a2, *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v24));
        v23 = *((_DWORD *)this + 301);
        ++v24;
      }
      while ( v24 < (*((_DWORD *)this + 302) - v23) >> 2 );
    }
  }
  if ( v43 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, const char *))(*(_DWORD *)a2 + 16))(a2, "skeleton");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v43);
    v25 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v25 )
    {
      v26 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v25 + 4 * v26) + 8))(*(_DWORD *)(v25 + 4 * v26)) == 7 )
        {
          v27 = *(_DWORD *)(*((_DWORD *)this + 301) + 4 * v26);
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 12))(a2, v27 + 4);
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v27 + 160);
          if ( *(int *)(v27 + 160) >= 1 )
          {
            v28 = 0;
            v29 = 140;
            do
            {
              v30 = *(_DWORD *)(v27 + 168) + v29;
              (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v30 - 136);
              (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 12))(a2, v30);
              (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 28))(a2, v30 - 132);
              v31 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v30 - 128);
              v32 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v31 + 44))(v31, v30 - 124);
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v32 + 44))(v32, v30 - 120);
              v33 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v30 - 112);
              v34 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v33 + 44))(v33, v30 - 108);
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v34 + 44))(v34, v30 - 104);
              v35 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v30 - 96);
              v36 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v35 + 44))(v35, v30 - 92);
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v36 + 44))(v36, v30 - 88);
              v37 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v30 - 80);
              v38 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v37 + 44))(v37, v30 - 76);
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v38 + 44))(v38, v30 - 72);
              v29 += 396;
              ++v28;
            }
            while ( v28 < *(_DWORD *)(v27 + 160) );
          }
        }
        v25 = *((_DWORD *)this + 301);
        ++v26;
      }
      while ( v26 < (*((_DWORD *)this + 302) - v25) >> 2 );
    }
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, const char *))(*(_DWORD *)a2 + 16))(a2, "skeleton_anim");
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v42);
    v39 = *((_DWORD *)this + 301);
    if ( *((_DWORD *)this + 302) != v39 )
    {
      v40 = 0;
      do
      {
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v39 + 4 * v40) + 8))(*(_DWORD *)(v39 + 4 * v40)) == 8 )
          rglSkeleton_anim::write(*(rglSkeleton_anim **)(*((_DWORD *)this + 301) + 4 * v40), a2);
        v39 = *((_DWORD *)this + 301);
        ++v40;
      }
      while ( v40 < (*((_DWORD *)this + 302) - v39) >> 2 );
    }
  }
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "end");
}
