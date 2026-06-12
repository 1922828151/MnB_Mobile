/*
 * func-name: _ZN14Face_generator19randomize_hero_faceEPyPKy
 * func-address: 0x312b34
 * export-type: decompile
 * callers: 0x30c74c
 * callees: 0x513d0, 0x51b44, 0x1020a4, 0x1be470, 0x3a1134
 */

int __fastcall Face_generator::randomize_hero_face(
        Face_generator *this,
        unsigned __int64 *a2,
        const unsigned __int64 *a3)
{
  int v5; // r5
  int v6; // r11
  float v7; // s20
  float v8; // s16
  unsigned int v9; // r4
  float v10; // s24
  float v11; // r0
  float v12; // s0
  int v13; // r0
  unsigned int v14; // r4
  float v15; // s24
  float v16; // r0
  float v17; // s0
  int v18; // r0
  unsigned int v19; // r4
  float v20; // s22
  float v21; // r0
  float v22; // s0
  int v23; // r0
  int v24; // r0
  int v25; // r4
  int v26; // r1
  int v27; // r0
  int v28; // r0
  unsigned int v29; // r6
  float v30; // r0
  float v31; // s0
  float v32; // s4
  signed int v33; // r0
  float v34; // s2
  int v35; // r1
  unsigned int v36; // r7
  unsigned int v37; // r6
  float *v38; // r0
  unsigned int v39; // s0
  float *v40; // r7
  float v41; // s2
  float v42; // s4
  int v44; // [sp+8h] [bp-158h]
  int v45; // [sp+Ch] [bp-154h]
  _BYTE v47[332]; // [sp+14h] [bp-14Ch] BYREF

  Face_generator::set_numeric_key((int)this, a2);
  v5 = *(_DWORD *)this;
  v6 = *((_DWORD *)this + 1);
  v45 = *((_DWORD *)this + 3);
  v44 = *((_DWORD *)this + 5);
  v7 = *((float *)this + 73);
  v8 = *((float *)this + 74);
  qmemcpy(v47, (char *)this + 40, 0xFCu);
  Face_generator::set_numeric_key((int)this, a3);
  v9 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v10 = (float)(*((_DWORD *)this + 1) - v6) * (float)((float)((HIWORD(v9) & 0x7FFF) % 0x3DC9u) / 15817.0);
  v11 = floorf(v10);
  vc_rand_seed = v9;
  v12 = v10 - v11;
  v13 = (int)v11 + v6;
  if ( v12 > 0.5 )
    ++v13;
  *((_DWORD *)this + 1) = v13;
  v14 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v15 = (float)(*(_DWORD *)this - v5) * (float)((float)((HIWORD(v14) & 0x7FFF) % 0x3DC9u) / 15817.0);
  v16 = floorf(v15);
  vc_rand_seed = v14;
  v17 = v15 - v16;
  v18 = (int)v16 + v5;
  if ( v17 > 0.5 )
    ++v18;
  *(_DWORD *)this = v18;
  v19 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v20 = (float)(*((_DWORD *)this + 5) - v44) * (float)((float)((HIWORD(v19) & 0x7FFF) % 0x3DC9u) / 15817.0);
  v21 = floorf(v20);
  vc_rand_seed = v19;
  v22 = v20 - v21;
  v23 = (int)v21 + v44;
  if ( v22 > 0.5 )
    ++v23;
  *((_DWORD *)this + 5) = v23;
  *((_DWORD *)this + 3) = -1;
  v24 = *(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 676) + 300 * v23;
  v25 = *(_DWORD *)(v24 + 156);
  v26 = *(_DWORD *)(v24 + 160) - v25;
  if ( v26 < 1 )
  {
    v29 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v30 = floorf((float)~v45 * (float)((float)((HIWORD(v29) & 0x7FFF) % 0x3DC9u) / 15817.0));
    vc_rand_seed = v29;
    v31 = (float)((float)~v45 * (float)((float)((HIWORD(v29) & 0x7FFF) % 0x3DC9u) / 15817.0)) - v30;
    v28 = (int)v30 + v45;
    if ( v31 > 0.5 )
      ++v28;
  }
  else
  {
    v27 = 0;
    if ( v26 >= 8 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v25 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 676)
                      + 300 * *((_DWORD *)this + 5)
                      + 156);
      v27 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % (v26 >> 2);
    }
    v28 = *(_DWORD *)(v25 + 4 * v27);
  }
  *((_DWORD *)this + 3) = v28;
  v32 = *((float *)this + 73) - v7;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 73) = v7 + (float)(v32 * (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0));
  v33 = ((((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF)
      % 0x3DC9;
  v34 = *((float *)this + 74);
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v35 = 40;
  *((float *)this + 74) = v8 + (float)((float)(v34 - v8) * (float)((float)v33 / 15817.0));
  do
  {
    v36 = 31313759 * rgl_pseudo_random_seed + 485863250;
    v37 = 31313759 * v36 + 485863250;
    v38 = (float *)&v47[v35];
    v39 = v36 % 0x3DC9;
    v40 = (float *)((char *)this + v35);
    v35 += 4;
    v41 = *(v38 - 10);
    v42 = *v40;
    rgl_pseudo_random_seed = v37;
    *v40 = v41
         + (float)((float)(v42 - v41)
                 * (float)((float)((float)((float)v39 / 15817.0) + (float)((float)(v37 % 0x3DC9) / 15817.0)) * 0.5));
  }
  while ( v35 != 292 );
  return Face_generator::produce_numeric_key(this, a2);
}
