/*
 * func-name: _ZN14Face_generator23set_random_numeric_keysEPKyS1_i
 * func-address: 0x1022a8
 * export-type: decompile
 * callers: 0xe93c4
 * callees: 0x513d0, 0x51b44, 0x1020a4, 0x102db8, 0x3a1088
 */

int __fastcall Face_generator::set_random_numeric_keys(
        Face_generator *this,
        const unsigned __int64 *a2,
        const unsigned __int64 *a3,
        int a4)
{
  int v6; // r6
  int v7; // r7
  float v8; // s20
  float v9; // s18
  int v10; // r1
  float v11; // s24
  float v12; // r0
  float v13; // s0
  int v14; // r0
  int v15; // r1
  float v16; // s24
  float v17; // r0
  float v18; // s0
  int v19; // r0
  unsigned int v20; // r6
  float v21; // s22
  float v22; // r0
  float v23; // s0
  int v24; // r0
  int v25; // r3
  unsigned int v26; // r0
  int v27; // r6
  int v28; // r1
  int v29; // r0
  float v30; // s22
  float v31; // r0
  float v32; // s0
  float v33; // s4
  unsigned int v34; // r3
  float v35; // s2
  int v36; // r1
  unsigned int v37; // r6
  unsigned int v38; // r3
  unsigned int v39; // s0
  float *v40; // r6
  float *v41; // r7
  float v42; // s2
  float v43; // s4
  int v45; // [sp+8h] [bp-158h]
  int v46; // [sp+Ch] [bp-154h]
  float *v47; // [sp+10h] [bp-150h]
  _BYTE v48[332]; // [sp+14h] [bp-14Ch] BYREF

  rgl_pseudo_random_seed = a4 * (_DWORD)&unk_1DDCF5F + 485863250;
  Face_generator::set_numeric_key((int)this, a2);
  v46 = *((_DWORD *)this + 3);
  v45 = *((_DWORD *)this + 5);
  v6 = *((_DWORD *)this + 1);
  v7 = *(_DWORD *)this;
  v8 = *((float *)this + 73);
  v9 = *((float *)this + 74);
  qmemcpy(v48, (char *)this + 40, 0xFCu);
  Face_generator::set_numeric_key((int)this, a3);
  v10 = *((_DWORD *)this + 1);
  rgl_pseudo_random_seed = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  v11 = (float)(v10 - v6) * (float)((float)(rgl_pseudo_random_seed % 0x3DC9u) / 15817.0);
  v12 = floorf(v11);
  v13 = v11 - v12;
  v14 = (int)v12 + v6;
  if ( v13 > 0.5 )
    ++v14;
  *((_DWORD *)this + 1) = v14;
  v15 = *(_DWORD *)this;
  rgl_pseudo_random_seed = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  v16 = (float)(v15 - v7) * (float)((float)(rgl_pseudo_random_seed % 0x3DC9u) / 15817.0);
  v17 = floorf(v16);
  v18 = v16 - v17;
  v19 = (int)v17 + v7;
  if ( v18 > 0.5 )
    ++v19;
  *(_DWORD *)this = v19;
  v20 = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  v21 = (float)(*((_DWORD *)this + 5) - v45) * (float)((float)(v20 % 0x3DC9) / 15817.0);
  v22 = floorf(v21);
  rgl_pseudo_random_seed = v20;
  v23 = v21 - v22;
  v24 = (int)v22 + v45;
  if ( v23 > 0.5 )
    ++v24;
  *((_DWORD *)this + 5) = v24;
  *((_DWORD *)this + 3) = -1;
  v25 = *(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 676) + 300 * v24;
  v26 = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  v27 = *(_DWORD *)(v25 + 156);
  v28 = *(_DWORD *)(v25 + 160);
  rgl_pseudo_random_seed = v26;
  if ( v28 - v27 < 1 )
  {
    v30 = (float)~v46 * (float)((float)(v26 % 0x3DC9) / 15817.0);
    v31 = floorf(v30);
    v32 = v30 - v31;
    v29 = (int)v31 + v46;
    if ( v32 > 0.5 )
      ++v29;
  }
  else
  {
    v29 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 676)
                                + 300 * *((_DWORD *)this + 5)
                                + 156)
                    + 4 * (v26 % ((v28 - v27) >> 2)));
  }
  *((_DWORD *)this + 3) = v29;
  v33 = *((float *)this + 73) - v8;
  rgl_pseudo_random_seed = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  *((float *)this + 73) = v8 + (float)(v33 * (float)((float)(rgl_pseudo_random_seed % 0x3DC9u) / 15817.0));
  v34 = (rgl_pseudo_random_seed * (int)&unk_1DDCF5F + 485863250) % 0x3DC9u;
  v35 = *((float *)this + 74);
  rgl_pseudo_random_seed = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
  v36 = 0;
  v47 = (float *)((char *)this + 40);
  *((float *)this + 74) = v9 + (float)((float)(v35 - v9) * (float)((float)v34 / 15817.0));
  do
  {
    v37 = rgl_pseudo_random_seed * (_DWORD)&unk_1DDCF5F + 485863250;
    v38 = v37 * (_DWORD)&unk_1DDCF5F + 485863250;
    v39 = v37 % 0x3DC9;
    v40 = &v47[v36];
    v41 = (float *)&v48[v36 * 4];
    ++v36;
    v42 = *v41;
    v43 = *v40;
    rgl_pseudo_random_seed = v38;
    *v40 = v42
         + (float)((float)(v43 - v42)
                 * (float)((float)((float)((float)v39 / 15817.0) + (float)((float)(v38 % 0x3DC9) / 15817.0)) * 0.5));
  }
  while ( v36 != 63 );
  return Face_instance::enforce_constraints(
           (Face_instance *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2)),
           -1,
           v47);
}
