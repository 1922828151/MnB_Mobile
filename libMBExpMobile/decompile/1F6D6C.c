/*
 * func-name: _ZN19rglResource_manager29delete_render_target_materialEP11rglMaterial
 * func-address: 0x1f6d6c
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x50e24, 0x512f8, 0x1f5034, 0x20df1c, 0x352dec, 0x352e0c, 0x354e38
 */

int __fastcall rglResource_manager::delete_render_target_material(rglResource_manager *this, rglMaterial *a2)
{
  rglResource_manager *v3; // r4
  rglTexture *v4; // r1
  rglMaterial *v5; // r1
  rglMaterial **v6; // r0
  int v7; // r2
  rglMaterial **v8; // r6
  rglMaterial *v9; // r3
  bool v10; // zf
  int v11; // r2
  rglMaterial *v12; // r1
  int v13; // r0
  char *v14; // r1
  int v15; // r10
  char *v16; // r4
  unsigned int v17; // r0
  unsigned int v18; // r0
  unsigned int v19; // r0
  unsigned int v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r6
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int result; // r0
  rglMaterial *v27; // r7
  bool v28; // zf
  rglResource_manager *v29; // [sp+8h] [bp-40h]
  rglMaterial *v30; // [sp+Ch] [bp-3Ch]
  char *v31; // [sp+18h] [bp-30h]
  char *v32; // [sp+1Ch] [bp-2Ch]
  int v33; // [sp+20h] [bp-28h]

  v3 = this;
  v4 = (rglTexture *)*((_DWORD *)a2 + 84);
  if ( v4 )
    rglResource_manager::delete_render_target_texture(this, v4);
  v5 = (rglMaterial *)*((_DWORD *)v3 + 284);
  v6 = (rglMaterial **)*((_DWORD *)v3 + 285);
  v7 = ((char *)v6 - (char *)v5) >> 4;
  if ( v7 >= 1 )
  {
    while ( *(rglMaterial **)v5 != a2 )
    {
      v8 = (rglMaterial **)((char *)v5 + 4);
      if ( *((rglMaterial **)v5 + 1) == a2 )
        goto LABEL_23;
      v8 = (rglMaterial **)((char *)v5 + 8);
      v9 = (rglMaterial *)*((_DWORD *)v5 + 2);
      v10 = v9 == a2;
      if ( v9 != a2 )
      {
        v8 = (rglMaterial **)((char *)v5 + 12);
        v10 = *((_DWORD *)v5 + 3) == (_DWORD)a2;
      }
      if ( v10 )
        goto LABEL_23;
      --v7;
      v5 = (rglMaterial *)((char *)v5 + 16);
      if ( v7 <= 0 )
        goto LABEL_10;
    }
    v8 = (rglMaterial **)v5;
    goto LABEL_23;
  }
LABEL_10:
  if ( ((char *)v6 - (char *)v5) >> 2 == 1 )
  {
    v8 = (rglMaterial **)v5;
LABEL_18:
    v5 = *v8;
    if ( *v8 != a2 )
      goto LABEL_40;
    goto LABEL_23;
  }
  v11 = ((char *)v6 - (char *)v5) >> 2;
  if ( v11 != 2 )
  {
    if ( v11 != 3 )
      goto LABEL_40;
    if ( *(rglMaterial **)v5 == a2 )
    {
      v8 = (rglMaterial **)v5;
      goto LABEL_23;
    }
    v5 = (rglMaterial *)((char *)v5 + 4);
  }
  if ( *(rglMaterial **)v5 != a2 )
  {
    v8 = (rglMaterial **)((char *)v5 + 4);
    goto LABEL_18;
  }
  v8 = (rglMaterial **)v5;
LABEL_23:
  if ( v8 != v6 )
  {
    v12 = *v8;
    if ( *v8 )
    {
      v29 = v3;
      v13 = *((_DWORD *)v12 - 1);
      v30 = *v8;
      if ( v13 )
      {
        v14 = (char *)v12 + 368 * v13;
        v15 = 0;
        v16 = v14 - 368;
        v33 = 368 * v13;
        v32 = v14 - 200;
        v31 = v14 - 364;
        do
        {
          *(_DWORD *)&v16[v15] = off_3D3408;
          __dmb(0xBu);
          do
            v17 = __ldrex(directx_buffer_cs);
          while ( __strex(v17 + 1, directx_buffer_cs) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
          pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
          __dmb(0xBu);
          do
            v18 = __ldrex(directx_cs);
          while ( __strex(v18 - 1, directx_cs) );
          __dmb(0xBu);
          pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
          __dmb(0xBu);
          do
            v19 = __ldrex(directx_buffer_cs);
          while ( __strex(v19 - 1, directx_buffer_cs) );
          __dmb(0xBu);
          __dmb(0xBu);
          do
            v20 = __ldrex(directx_cs);
          while ( __strex(v20 + 1, directx_cs) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
          rglString::~rglString((rglString *)&v32[v15]);
          *(_DWORD *)&v16[v15] = off_3D1898;
          rglString::~rglString((rglString *)&v31[v15]);
          v15 -= 368;
        }
        while ( v33 + v15 );
      }
      operator delete[]((char *)v30 - 8);
      v3 = v29;
      v6 = (rglMaterial **)*((_DWORD *)v29 + 285);
    }
    v5 = (rglMaterial *)(v8 + 1);
    if ( v6 != v8 + 1 )
    {
      memmove(v8, v5, (char *)v6 - (char *)v5);
      v6 = (rglMaterial **)*((_DWORD *)v3 + 285);
    }
    *((_DWORD *)v3 + 285) = v6 - 1;
  }
LABEL_40:
  v21 = (_DWORD *)((char *)v3 + 1196);
  v22 = (_DWORD *)*((_DWORD *)v3 + 299);
  if ( v22 != (_DWORD *)((char *)v3 + 1196) )
  {
    while ( 1 )
    {
      v5 = (rglMaterial *)v22[2];
      if ( v5 == a2 )
        break;
      v22 = (_DWORD *)*v22;
      if ( v22 == v21 )
        goto LABEL_46;
    }
  }
  if ( v22 != v21 )
  {
    sub_354E38(v22, v5);
    operator delete(v22);
  }
LABEL_46:
  v23 = *((_DWORD *)v3 + 281);
  v24 = *((_DWORD *)v3 + 282);
  v25 = (v24 - v23) >> 4;
  if ( v25 >= 1 )
  {
    while ( *(rglMaterial **)v23 != a2 )
    {
      result = v23 + 4;
      if ( *(rglMaterial **)(v23 + 4) == a2 )
        goto LABEL_66;
      result = v23 + 8;
      v27 = *(rglMaterial **)(v23 + 8);
      v28 = v27 == a2;
      if ( v27 != a2 )
      {
        result = v23 + 12;
        v28 = *(_DWORD *)(v23 + 12) == (_DWORD)a2;
      }
      if ( v28 )
        goto LABEL_66;
      --v25;
      v23 += 16;
      if ( v25 <= 0 )
        goto LABEL_53;
    }
    result = v23;
    goto LABEL_66;
  }
LABEL_53:
  if ( (v24 - v23) >> 2 == 1 )
  {
    result = v23;
LABEL_61:
    if ( *(rglMaterial **)result != a2 )
      return result;
    goto LABEL_66;
  }
  result = (v24 - v23) >> 2;
  if ( result != 2 )
  {
    if ( result != 3 )
      return result;
    if ( *(rglMaterial **)v23 == a2 )
    {
      result = v23;
      goto LABEL_66;
    }
    v23 += 4;
  }
  if ( *(rglMaterial **)v23 != a2 )
  {
    result = v23 + 4;
    goto LABEL_61;
  }
  result = v23;
LABEL_66:
  if ( result != v24 )
  {
    if ( v24 != result + 4 )
    {
      memmove((void *)result, (const void *)(result + 4), v24 - (result + 4));
      v24 = *((_DWORD *)v3 + 282);
    }
    result = v24 - 4;
    *((_DWORD *)v3 + 282) = v24 - 4;
  }
  return result;
}
