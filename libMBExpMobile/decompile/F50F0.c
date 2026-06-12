/*
 * func-name: _ZN7Mission47multiplayer_callback_create_missile_from_bufferEiR14Network_bufferRKbS3_
 * func-address: 0xf50f0
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x516b8, 0xb6604, 0xc0f90, 0xeafb4
 */

int __fastcall Mission::multiplayer_callback_create_missile_from_buffer(
        Mission *this,
        int a2,
        Network_buffer *a3,
        const bool *a4,
        const bool *a5)
{
  int v6; // r3
  int v7; // r0
  float v8; // s0
  unsigned int v9; // r1
  int v10; // r6
  int v11; // r2
  unsigned int v12; // r3
  int v13; // r2
  int v14; // r6
  float v15; // s22
  float v16; // s18
  float v17; // s20
  float v18; // r0
  float v19; // s16
  float v20; // s0
  unsigned int v21; // r10
  char v26; // [sp+27h] [bp-89h] BYREF
  _DWORD v27[2]; // [sp+28h] [bp-88h] BYREF
  int v28[2]; // [sp+30h] [bp-80h] BYREF
  float v29; // [sp+38h] [bp-78h] BYREF
  float v30; // [sp+3Ch] [bp-74h]
  float v31; // [sp+40h] [bp-70h]
  __int64 v32; // [sp+48h] [bp-68h] BYREF
  float v33; // [sp+50h] [bp-60h]
  __int64 v34[11]; // [sp+58h] [bp-58h] BYREF

  Network_buffer::read_vec3(v34, (const int *)a3, (const float *)&dword_3A51A8, &flt_3A51AC, &flt_3A51B0);
  Network_buffer::read_vec3(&v32, (const int *)a3, (const float *)&dword_3A51B4, &flt_3A51B8, &flt_3A51BC);
  v6 = *((_DWORD *)a3 + 380);
  v7 = v6 + 12;
  if ( v6 + 12 <= *((_DWORD *)a3 + 379) )
  {
    v9 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
    v10 = *((_DWORD *)a3 + 378);
    if ( v9 > 0xC )
      v9 = 12;
    v11 = v6 >> 5;
    v12 = (unsigned int)(*(_DWORD *)(v10 + 4 * (v6 >> 5)) & (*((_DWORD *)&basic_game + v9 + 7606) << (v6 & 0x1F))) >> (v6 & 0x1F);
    if ( v9 <= 0xB )
    {
      v13 = *(_DWORD *)(v10 + 4 * v11 + 4);
      v14 = *((_DWORD *)&basic_game + 12 - v9 + 7606);
      v12 = v12 & ~(v14 << v9) | ((v13 & v14) << v9);
    }
    *((_DWORD *)a3 + 380) = v7;
    v8 = (float)((float)v12 * 0.05) + 0.0;
  }
  else
  {
    v8 = 0.0;
  }
  v15 = v8 * *(float *)&v32;
  v16 = v8 * *((float *)&v32 + 1);
  v17 = v8 * v33;
  v29 = v8 * *(float *)&v32;
  v30 = v16;
  v31 = v8 * v33;
  v18 = sqrtf((float)(v17 * v17) + (float)((float)(v15 * v15) + (float)(v16 * v16)));
  v19 = v18;
  if ( v18 <= 1.0e-10 )
  {
    v20 = 0.0;
    v29 = 0.0;
    v30 = 1.0;
  }
  else
  {
    v20 = (float)(1.0 / v18) * v17;
    v29 = (float)(1.0 / v18) * v15;
    v30 = (float)(1.0 / v18) * v16;
  }
  v31 = v20;
  v21 = Network_buffer::read_int(a3, &dword_3A51CC, &dword_3A51D0);
  v28[0] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v28[1] = Network_buffer::read_int(a3, &dword_3A51D8, &dword_3A51DC);
  v27[0] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v27[1] = Network_buffer::read_int(a3, &dword_3A51D8, &dword_3A51DC);
  if ( *a4 )
  {
    v26 = 0;
    Mission::add_missile_aux((int)this, &v26, v34, &v29, &v32, v28, (int)v27, v21, v19, a2);
  }
  return 0;
}
