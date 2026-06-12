/*
 * func-name: _ZN23Particle_system_manager4readER12rglIO_Stream
 * func-address: 0x24c678
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x20ddcc, 0x20df1c, 0x20e270, 0x269fa8, 0x352714, 0x352dec
 */

char *__fastcall Particle_system_manager::read(Particle_system_manager *this, rglIO_Stream *a2)
{
  int *v3; // r10
  int v4; // r0
  int v5; // r1
  int v6; // r8
  int v7; // r4
  int v8; // r5
  int v9; // r7
  int v10; // r6
  int v11; // r4
  int v12; // r6
  __int64 v13; // kr00_8
  unsigned int v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r9
  _DWORD *v17; // r4
  _DWORD *v18; // r7
  int v19; // r0
  int v20; // r4
  int v21; // r5
  int v22; // r5
  int i; // r7
  int v24; // r0
  int v25; // r0
  char *result; // r0
  int v28; // [sp+8h] [bp-28h]

  v3 = (int *)((char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  if ( *(_DWORD *)this )
  {
    v28 = *(_DWORD *)this;
    v4 = *(_DWORD *)(*(_DWORD *)this - 4);
    if ( v4 )
    {
      v5 = v28 + 452 * v4;
      v6 = 0;
      v7 = 452 * v4;
      v8 = v5 - 452;
      v9 = v5 - 160;
      v10 = v5 - 304;
      do
      {
        *(_DWORD *)(v9 + v6) = 0;
        rglString::~rglString((rglString *)(v10 + v6));
        rglString::~rglString((rglString *)(v8 + v6));
        v6 -= 452;
      }
      while ( v7 + v6 );
    }
    operator delete[]((void *)(v28 - 8));
    *(_DWORD *)this = 0;
  }
  v11 = *v3;
  v12 = 0;
  v13 = 452LL * (unsigned int)*v3;
  v14 = v13 + 8;
  if ( HIDWORD(v13) != 0 || (int)v13 + 8 < (unsigned int)v13 )
    v14 = -1;
  v15 = (_DWORD *)operator new[](v14);
  v16 = v15 + 2;
  *v15 = 452;
  v15[1] = v11;
  if ( v11 )
  {
    v17 = &v16[113 * v11];
    v18 = v15 + 2;
    do
    {
      rglString::rglString((rglString *)v18);
      rglString::rglString((rglString *)(v18 + 37));
      v18[73] = 0;
      v18 += 113;
    }
    while ( v18 != v17 );
    v12 = 0;
    v19 = *((_DWORD *)this + 1);
    *(_DWORD *)this = v16;
    if ( v19 >= 1 )
    {
      v20 = 0;
      v21 = 0;
      while ( 1 )
      {
        Particle_system::read((Particle_system *)&v16[v20], a2);
        if ( ++v21 >= *v3 )
          break;
        v20 += 113;
        v16 = *(_DWORD **)this;
      }
    }
  }
  else
  {
    *(_DWORD *)this = v16;
  }
  do
  {
    v22 = 0;
    for ( i = 0; i < *v3; ++i )
    {
      if ( rglString::operator==(*(_DWORD *)this + v22, off_3D0F10[v12]) )
        goto LABEL_21;
      v22 += 452;
    }
    v24 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
            &rgl_log,
            "WARNING: UNABLE TO MAP Particle System CODE: ");
    v25 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v24 + 16))(v24, off_3D0F10[v12]);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v25 + 16))(v25, "\n");
    i = -1;
LABEL_21:
    result = (char *)this + 4 * v12++;
    *((_DWORD *)result + 2) = i;
  }
  while ( v12 != 11 );
  return result;
}
