/*
 * func-name: _ZN19rglResource_manager28delete_render_target_textureEP10rglTexture
 * func-address: 0x1f5034
 * export-type: decompile
 * callers: 0x1f54cc, 0x1f6d6c
 * callees: 0x50dac, 0x50e24, 0x512f8, 0x20df1c, 0x212cb4, 0x352dec, 0x352e0c, 0x354e38
 */

int __fastcall rglResource_manager::delete_render_target_texture(rglResource_manager *this, rglTexture *a2)
{
  unsigned int v4; // r1
  rglTexture *v5; // r1
  rglTexture **v6; // r0
  int v7; // r2
  rglTexture **v8; // r6
  rglTexture *v9; // r3
  bool v10; // zf
  int v11; // r2
  rglTexture *v12; // r1
  int v13; // r0
  char *v14; // r1
  int v15; // r9
  char *v16; // r4
  unsigned int v17; // r0
  unsigned int v18; // r0
  char *v19; // r0
  char *v20; // r6
  rglTexture **v21; // r1
  rglTexture **v22; // r2
  int v23; // r3
  rglTexture **v24; // r0
  rglTexture *v25; // r7
  bool v26; // zf
  int v27; // r0
  unsigned int v28; // r2
  rglTexture *v30; // [sp+4h] [bp-34h]
  char *v31; // [sp+Ch] [bp-2Ch]
  int v32; // [sp+10h] [bp-28h]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v4 = __ldrex(directx_buffer_cs);
  while ( __strex(v4 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  rglTexture::_delete_Imp(a2);
  v5 = (rglTexture *)*((_DWORD *)this + 272);
  v6 = (rglTexture **)*((_DWORD *)this + 273);
  v7 = ((char *)v6 - (char *)v5) >> 4;
  if ( v7 >= 1 )
  {
    while ( *(rglTexture **)v5 != a2 )
    {
      v8 = (rglTexture **)((char *)v5 + 4);
      if ( *((rglTexture **)v5 + 1) == a2 )
        goto LABEL_23;
      v8 = (rglTexture **)((char *)v5 + 8);
      v9 = (rglTexture *)*((_DWORD *)v5 + 2);
      v10 = v9 == a2;
      if ( v9 != a2 )
      {
        v8 = (rglTexture **)((char *)v5 + 12);
        v10 = *((_DWORD *)v5 + 3) == (_DWORD)a2;
      }
      if ( v10 )
        goto LABEL_23;
      --v7;
      v5 = (rglTexture *)((char *)v5 + 16);
      if ( v7 <= 0 )
        goto LABEL_10;
    }
    v8 = (rglTexture **)v5;
    goto LABEL_23;
  }
LABEL_10:
  if ( ((char *)v6 - (char *)v5) >> 2 == 1 )
  {
    v8 = (rglTexture **)v5;
LABEL_18:
    v5 = *v8;
    if ( *v8 != a2 )
      goto LABEL_36;
    goto LABEL_23;
  }
  v11 = ((char *)v6 - (char *)v5) >> 2;
  if ( v11 != 2 )
  {
    if ( v11 != 3 )
      goto LABEL_36;
    if ( *(rglTexture **)v5 == a2 )
    {
      v8 = (rglTexture **)v5;
      goto LABEL_23;
    }
    v5 = (rglTexture *)((char *)v5 + 4);
  }
  if ( *(rglTexture **)v5 != a2 )
  {
    v8 = (rglTexture **)((char *)v5 + 4);
    goto LABEL_18;
  }
  v8 = (rglTexture **)v5;
LABEL_23:
  if ( v8 != v6 )
  {
    v12 = *v8;
    if ( *v8 )
    {
      v30 = *v8;
      v13 = *((_DWORD *)v12 - 1);
      if ( v13 )
      {
        v14 = (char *)v12 + 236 * v13;
        v15 = 0;
        v16 = v14 - 236;
        v32 = 236 * v13;
        v31 = v14 - 232;
        do
        {
          *(_DWORD *)&v16[v15] = off_3D3428;
          pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
          __dmb(0xBu);
          do
            v17 = __ldrex(directx_buffer_cs);
          while ( __strex(v17 - 1, directx_buffer_cs) );
          __dmb(0xBu);
          rglTexture::_delete_Imp((rglTexture *)&v16[v15]);
          __dmb(0xBu);
          do
            v18 = __ldrex(directx_buffer_cs);
          while ( __strex(v18 + 1, directx_buffer_cs) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
          *(_DWORD *)&v16[v15] = off_3D1898;
          rglString::~rglString((rglString *)&v31[v15]);
          v15 -= 236;
        }
        while ( v32 + v15 );
      }
      operator delete[]((char *)v30 - 8);
      v6 = (rglTexture **)*((_DWORD *)this + 273);
    }
    v5 = (rglTexture *)(v8 + 1);
    if ( v6 != v8 + 1 )
    {
      memmove(v8, v5, (char *)v6 - (char *)v5);
      v6 = (rglTexture **)*((_DWORD *)this + 273);
    }
    *((_DWORD *)this + 273) = v6 - 1;
  }
LABEL_36:
  v19 = (char *)this + 1196;
  v20 = (char *)*((_DWORD *)this + 299);
  if ( v20 != (char *)this + 1196 )
  {
    while ( 1 )
    {
      v5 = (rglTexture *)*((_DWORD *)v20 + 2);
      if ( v5 == a2 )
        break;
      v20 = *(char **)v20;
      if ( v20 == v19 )
        goto LABEL_42;
    }
  }
  if ( v20 != v19 )
  {
    sub_354E38(v20, v5);
    operator delete(v20);
  }
LABEL_42:
  v21 = (rglTexture **)*((_DWORD *)this + 275);
  v22 = (rglTexture **)*((_DWORD *)this + 276);
  v23 = ((char *)v22 - (char *)v21) >> 4;
  if ( v23 >= 1 )
  {
    while ( *v21 != a2 )
    {
      v24 = v21 + 1;
      if ( v21[1] == a2 )
        goto LABEL_62;
      v24 = v21 + 2;
      v25 = v21[2];
      v26 = v25 == a2;
      if ( v25 != a2 )
      {
        v24 = v21 + 3;
        v26 = v21[3] == a2;
      }
      if ( v26 )
        goto LABEL_62;
      --v23;
      v21 += 4;
      if ( v23 <= 0 )
        goto LABEL_49;
    }
    v24 = v21;
    goto LABEL_62;
  }
LABEL_49:
  if ( v22 - v21 == 1 )
  {
    v24 = v21;
LABEL_57:
    if ( *v24 != a2 )
      goto LABEL_66;
    goto LABEL_62;
  }
  v27 = v22 - v21;
  if ( v27 != 2 )
  {
    if ( v27 != 3 )
      goto LABEL_66;
    if ( *v21 == a2 )
    {
      v24 = v21;
      goto LABEL_62;
    }
    ++v21;
  }
  if ( *v21 != a2 )
  {
    v24 = v21 + 1;
    goto LABEL_57;
  }
  v24 = v21;
LABEL_62:
  if ( v24 != v22 )
  {
    if ( v22 != v24 + 1 )
    {
      memmove(v24, v24 + 1, (char *)v22 - (char *)(v24 + 1));
      v22 = (rglTexture **)*((_DWORD *)this + 276);
    }
    *((_DWORD *)this + 276) = v22 - 1;
  }
LABEL_66:
  __dmb(0xBu);
  do
    v28 = __ldrex(directx_buffer_cs);
  while ( __strex(v28 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
}
