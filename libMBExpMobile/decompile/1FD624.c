/*
 * func-name: _ZN7rglMesh31remove_gamma_from_vertex_colorsEv
 * func-address: 0x1fd624
 * export-type: decompile
 * callers: 0x1fd5c0, 0x317bfc
 * callees: 0x51040
 */

int __fastcall rglMesh::remove_gamma_from_vertex_colors(rglMesh *this)
{
  int result; // r0
  int v3; // r0
  int v4; // r1
  int v5; // r8
  int v6; // r5
  int i; // r4
  unsigned int v8; // r0
  float v9; // s4
  float v10; // s2
  float v11; // s20
  float v12; // s22
  float v13; // r6
  float v14; // r0
  float v15; // s4
  int v16; // r6
  unsigned int v17; // r7
  unsigned int v18; // r3
  unsigned int v19; // r2
  unsigned int v20; // r1
  int v21; // r7
  int v22; // r3
  int v23; // r7

  result = *((unsigned __int8 *)this + 401);
  if ( result )
  {
    v3 = *((_DWORD *)this + 85);
    v4 = *((_DWORD *)this + 86) - v3;
    if ( v4 >= 1 )
    {
      v5 = 954437177 * (v4 >> 3);
      v6 = 0;
      for ( i = 60; ; i += 72 )
      {
        v8 = *(_DWORD *)(v3 + i);
        v9 = (float)(unsigned __int8)v8;
        v10 = (float)BYTE1(v8) / 255.0;
        v11 = (float)HIBYTE(v8) / 255.0;
        v12 = powf((float)BYTE2(v8) / 255.0, 2.2);
        v13 = powf(v10, 2.2);
        v14 = powf(v9 / 255.0, 2.2);
        ++v6;
        v15 = v13;
        v16 = -16777216;
        v17 = (unsigned int)(float)(v11 * 256.0);
        v18 = (unsigned int)(float)(v12 * 256.0);
        v19 = (unsigned int)(float)(v15 * 256.0);
        v20 = (unsigned int)(float)(v14 * 256.0);
        if ( v17 < 0xFF )
          v16 = v17 << 24;
        v21 = 16711680;
        if ( v18 < 0xFF )
          v21 = v18 << 16;
        v22 = v21 | v16;
        v23 = 65280;
        if ( v19 < 0xFF )
          v23 = v19 << 8;
        if ( v20 >= 0xFF )
          v20 = 255;
        *(_DWORD *)(*((_DWORD *)this + 85) + i) = v22 | v23 | v20;
        *(_DWORD *)(*((_DWORD *)this + 85) + i + 4) = *(_DWORD *)(*((_DWORD *)this + 85) + i);
        if ( v6 >= v5 )
          break;
        v3 = *((_DWORD *)this + 85);
      }
    }
    result = *((_DWORD *)this + 78) | 0x1000000;
    *((_DWORD *)this + 78) = result;
  }
  return result;
}
