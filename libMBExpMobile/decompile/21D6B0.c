/*
 * func-name: _ZN17rglWindow_manager20render_message_linesEP17rglRender_contextRKf
 * func-address: 0x21d6b0
 * export-type: decompile
 * callers: 0x21c4a8
 * callees: 0x1ddd80, 0x1dea88
 */

int __fastcall rglWindow_manager::render_message_lines(rglWindow_manager *this, rglRender_context *a2, const float *a3)
{
  rglWindow_manager *v3; // r8
  int v4; // r11
  float v5; // s16
  int v6; // r12
  int result; // r0
  float v8; // s0
  float v9; // s0
  float v10; // s2
  int v11; // r9
  int v12; // r1
  int v13; // lr
  int v14; // r0
  char *v15; // r4
  int v16; // r1
  char *v17; // r2
  _DWORD *v18; // r2
  unsigned int v19; // t1
  int *v20; // r8
  int v21; // r1
  int v22; // r0
  unsigned int v23; // r2
  int v24; // r6
  char *v25; // r4
  unsigned int v26; // r1
  _DWORD *v27; // [sp+4h] [bp-94h]
  float v30[13]; // [sp+10h] [bp-88h] BYREF
  float v31; // [sp+44h] [bp-54h]
  int v32; // [sp+48h] [bp-50h]

  v3 = this;
  v30[0] = 1.0;
  v30[1] = 0.0;
  v30[2] = 0.0;
  v30[4] = 0.0;
  v30[5] = 1.0;
  v4 = 0;
  v30[6] = 0.0;
  v30[8] = 0.0;
  v30[9] = 0.0;
  v30[10] = 1.0;
  v31 = 0.0;
  v30[12] = 0.0005;
  v32 = *(_DWORD *)a3;
  v27 = (_DWORD *)((char *)this + 18340);
  v5 = 0.1 - *((float *)this + 4584);
  do
  {
    v6 = (v4 + *v27 + 32) % 32;
    result = (int)v3 + 4 * v6;
    v8 = *(float *)(result + 54056);
    if ( v8 < 10.0 )
    {
      v9 = v8 + -6.0;
      v10 = 0.0;
      v11 = 0;
      if ( v9 > 0.0 )
        v10 = v9;
      v12 = (int)(float)((float)((float)(v10 / -6.0) + 1.0) * 256.0);
      v5 = v5 + *(float *)(result + 54184);
      v31 = v5;
      v13 = *(_DWORD *)(result + 54316);
      v14 = 0;
      if ( v12 >= 0 )
      {
        if ( v12 > 254 )
          v12 = 254;
        v11 = v12;
      }
      v15 = (char *)v3 + 332 * v6;
      v16 = *((_DWORD *)v15 + 4614);
      if ( v16 >= 1 )
      {
        do
        {
          v17 = &v15[12 * v14];
          v19 = *((_DWORD *)v17 + 4600);
          v18 = v17 + 18400;
          v20 = (int *)*(v18 - 1);
          if ( (unsigned int)v20 < v19 )
          {
            do
            {
              v21 = *v20++;
              *(_DWORD *)(v21 + 324) = (v11 << 24) | 0xFFFFFF;
              if ( (*(_DWORD *)(*(_DWORD *)(v21 + 308) + 164) & 0x700) == 0x700 )
                *(_BYTE *)(v21 + 781) = 0;
            }
            while ( (unsigned int)v20 < *v18 );
            v16 = *((_DWORD *)v15 + 4614);
          }
          ++v14;
        }
        while ( v14 < v16 );
      }
      v22 = (int)(v15 + 18344);
      v23 = 2 * (255 - v11);
      v24 = **((_DWORD **)v15 + 4599);
      v3 = this;
      v25 = (char *)this + 784 * v6;
      *(_DWORD *)(v24 + 324) = v13 & 0xFFFFFF | (v11 << 24);
      v26 = 254;
      if ( v23 <= 0x2FC )
        v26 = v23 / 3;
      *((_DWORD *)v25 + 7323) = v26 | (v26 << 8) | (v26 << 16) | 0xFF000000;
      rglMeta_mesh::render(v22, (int)a2, v30);
      result = rglMesh::render((rglMesh *)(v25 + 28968), (int)a2, v30);
    }
    ++v4;
  }
  while ( v4 != 32 );
  return result;
}
