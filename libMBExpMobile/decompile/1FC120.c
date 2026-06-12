/*
 * func-name: _ZN19rglResource_manager14init_resourcesEiRK9rglStringRKi
 * func-address: 0x1fc120
 * export-type: decompile
 * callers: 0x24f540, 0x2505ac, 0x318278
 * callees: 0x50e24, 0x512f8, 0x51cd0, 0x1fcb40, 0x1fcdc8, 0x1fd180, 0x212158
 */

int __fastcall rglResource_manager::init_resources(
        rglResource_manager *this,
        int a2,
        const rglString *a3,
        const int *a4)
{
  rglTexture **v7; // r7
  unsigned int v9; // r0
  unsigned int v10; // r0
  unsigned int v11; // r0
  int *v12; // r1
  int *v13; // r0
  int v14; // r3
  rglTexture *v15; // t1
  int *v16; // r1
  int *v17; // r0
  int v18; // r3
  int *i; // r5
  int v20; // r1
  rglHLSLTechnique **v21; // r6
  rglOpenGL_effect *v22; // r5
  rglHLSLTechnique *v23; // t1
  int *j; // r6
  int v25; // r7
  int working_shader; // r0
  int *k; // r5
  int v28; // r1
  rglHLSLTechnique **v29; // r6
  rglOpenGL_effect *v30; // r5
  rglHLSLTechnique *v31; // t1
  unsigned int v32; // r2
  int *m; // r6
  int v34; // r7
  int v35; // r0

  v7 = (rglTexture **)*((_DWORD *)this + 272);
  if ( *a4 < 0 )
  {
    while ( v7 != *((rglTexture ***)this + 273) )
    {
      v15 = *v7++;
      rglTexture::init(v15, a2, a3);
    }
    v16 = (int *)*((_DWORD *)this + 278);
    v17 = (int *)*((_DWORD *)this + 279);
    if ( v16 == v17 )
    {
      v17 = (int *)*((_DWORD *)this + 278);
    }
    else
    {
      do
      {
        v18 = *v16++;
        if ( !*(_BYTE *)(v18 + 844) )
        {
          *(_BYTE *)(v18 + 844) = 1;
          v17 = (int *)*((_DWORD *)this + 279);
        }
      }
      while ( v16 != v17 );
    }
    if ( rgl_HLSL_mode )
    {
      for ( i = (int *)*((_DWORD *)this + 278); i != v17; ++i )
      {
        v20 = *i;
        if ( (*(_BYTE *)(*i + 163) & 0x20) != 0 && !*(_DWORD *)(v20 + 840) )
        {
          *(_DWORD *)(*i + 840) = rglResource_manager::add_technique(this, (const rglString *)(v20 + 608));
          v17 = (int *)*((_DWORD *)this + 279);
        }
      }
      v21 = (rglHLSLTechnique **)*((_DWORD *)this + 296);
      if ( v21 != *((rglHLSLTechnique ***)this + 297) )
      {
        v22 = (rglOpenGL_effect *)g_pEffect;
        do
        {
          v23 = *v21++;
          rglHLSLTechnique::restore(v23, v22);
        }
        while ( v21 != *((rglHLSLTechnique ***)this + 297) );
      }
    }
    for ( j = (int *)*((_DWORD *)this + 284); j != *((int **)this + 285); ++j )
    {
      v25 = *j;
      working_shader = rglResource_manager::get_working_shader(
                         (rglResource_manager *)rgl_rm,
                         (const rglString *)(*j + 168));
      *(_DWORD *)(v25 + 332) = working_shader;
      if ( !working_shader )
        _assert2();
    }
  }
  else
  {
    rglTexture::init(v7[*a4], a2, a3);
    if ( *a4 == ((*((_DWORD *)this + 273) - *((_DWORD *)this + 272)) >> 2) - 1 )
    {
      __dmb(0xBu);
      do
        v9 = __ldrex(directx_buffer_cs);
      while ( __strex(v9 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
      __dmb(0xBu);
      do
        v10 = __ldrex(directx_cs);
      while ( __strex(v10 - 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
      __dmb(0xBu);
      do
        v11 = __ldrex(directx_buffer_cs);
      while ( __strex(v11 - 1, directx_buffer_cs) );
      __dmb(0xBu);
      v12 = (int *)*((_DWORD *)this + 278);
      v13 = (int *)*((_DWORD *)this + 279);
      if ( v12 == v13 )
      {
        v13 = (int *)*((_DWORD *)this + 278);
      }
      else
      {
        do
        {
          v14 = *v12++;
          if ( !*(_BYTE *)(v14 + 844) )
          {
            *(_BYTE *)(v14 + 844) = 1;
            v13 = (int *)*((_DWORD *)this + 279);
          }
        }
        while ( v12 != v13 );
      }
      if ( rgl_HLSL_mode )
      {
        for ( k = (int *)*((_DWORD *)this + 278); k != v13; ++k )
        {
          v28 = *k;
          if ( (*(_BYTE *)(*k + 163) & 0x20) != 0 && !*(_DWORD *)(v28 + 840) )
          {
            *(_DWORD *)(*k + 840) = rglResource_manager::add_technique(this, (const rglString *)(v28 + 608));
            v13 = (int *)*((_DWORD *)this + 279);
          }
        }
        v29 = (rglHLSLTechnique **)*((_DWORD *)this + 296);
        if ( v29 != *((rglHLSLTechnique ***)this + 297) )
        {
          v30 = (rglOpenGL_effect *)g_pEffect;
          do
          {
            v31 = *v29++;
            rglHLSLTechnique::restore(v31, v30);
          }
          while ( v29 != *((rglHLSLTechnique ***)this + 297) );
        }
      }
      __dmb(0xBu);
      do
        v32 = __ldrex(directx_cs);
      while ( __strex(v32 + 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
      for ( m = (int *)*((_DWORD *)this + 284); m != *((int **)this + 285); ++m )
      {
        v34 = *m;
        v35 = rglResource_manager::get_working_shader((rglResource_manager *)rgl_rm, (const rglString *)(*m + 168));
        *(_DWORD *)(v34 + 332) = v35;
        if ( !v35 )
          _assert2();
      }
    }
  }
  return 0;
}
