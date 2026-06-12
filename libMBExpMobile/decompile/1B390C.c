/*
 * func-name: _ZN4Game13set_info_meshEP7rglMeshRK9rglStringbjRKf
 * func-address: 0x1b390c
 * export-type: decompile
 * callers: 0x1b3024, 0x1b4e2c, 0x1c9cf4
 * callees: 0x135ad4, 0x352e0c
 */

float *__fastcall Game::set_info_mesh(
        Game *this,
        rglMesh *a2,
        const rglString *a3,
        int a4,
        unsigned int a5,
        const float *a6)
{
  int v8; // r10
  int v9; // r9
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r11
  int v15; // r0
  int v16; // r6
  int v17; // r7
  void *v18; // r0
  float v20[3]; // [sp+20h] [bp-50h] BYREF
  int v21; // [sp+2Ch] [bp-44h] BYREF
  unsigned int v22; // [sp+30h] [bp-40h] BYREF
  int v23; // [sp+34h] [bp-3Ch] BYREF
  float v24; // [sp+38h] [bp-38h] BYREF
  float v25; // [sp+3Ch] [bp-34h] BYREF
  float v26; // [sp+40h] [bp-30h] BYREF
  float v27; // [sp+44h] [bp-2Ch]

  v26 = 0.2;
  v27 = 0.2;
  v8 = 0;
  v25 = 0.05;
  v24 = 0.95;
  if ( a4 == 1 )
  {
    v8 = 16;
    v24 = *((float *)this + 20683) * *a6;
    v25 = -v24;
    v27 = v24 * 0.6;
    v26 = v24 * 0.6;
  }
  v22 = a5;
  v9 = rgl_default_font;
  v23 = 1036831949;
  v21 = 1050253722;
  v10 = *((_DWORD *)a2 + 88);
  if ( *((_DWORD *)a2 + 89) != v10 )
    *((_DWORD *)a2 + 89) = v10;
  v11 = *((_DWORD *)a2 + 91);
  if ( *((_DWORD *)a2 + 92) != v11 )
    *((_DWORD *)a2 + 92) = v11;
  v12 = *((_DWORD *)a2 + 97);
  if ( *((_DWORD *)a2 + 98) != v12 )
    *((_DWORD *)a2 + 98) = v12;
  v13 = *((_DWORD *)a2 + 85);
  if ( *((_DWORD *)a2 + 86) != v13 )
    *((_DWORD *)a2 + 86) = v13;
  v14 = *((_DWORD *)a2 + 94);
  v15 = *((_DWORD *)a2 + 95);
  if ( v15 != v14 )
  {
    v16 = -v14;
    v17 = -v15;
    do
    {
      v18 = *(void **)(4 - v16);
      if ( v18 )
        operator delete(v18);
      v16 -= 16;
    }
    while ( v17 != v16 );
    *((_DWORD *)a2 + 95) = v14;
  }
  return rglFont::add_text(v20, v9, (int)a3, (float *)&v23, &v26, a2, (int)&v22, &v25, &v24, v8, &v21);
}
