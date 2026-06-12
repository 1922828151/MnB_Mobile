/*
 * func-name: _ZN7Mission54multiplayer_callback_create_mission_object_from_bufferEiiiR14Network_bufferRKbS3_
 * func-address: 0xf4b90
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x512bc, 0x76c44, 0xad270, 0xc0f90, 0xc17dc, 0x2131cc
 */

int __fastcall Mission::multiplayer_callback_create_mission_object_from_buffer(
        Mission *this,
        int a2,
        int a3,
        int a4,
        Network_buffer *a5,
        const bool *a6,
        const bool *a7)
{
  unsigned int v8; // r10
  int v9; // r2
  int v10; // r0
  int v11; // r4
  int v12; // r2
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r1
  unsigned int v18; // r0
  int *v19; // r2
  __int16 v20; // r1
  unsigned int v21; // r0
  int v22; // r3
  int v23; // r2
  int v24; // r3
  int v25; // r3
  int v26; // r7
  unsigned int v28; // [sp+24h] [bp-89Ch]
  unsigned int v29; // [sp+28h] [bp-898h]
  _BYTE v32[64]; // [sp+38h] [bp-888h] BYREF
  int v33; // [sp+78h] [bp-848h] BYREF
  int v34; // [sp+7Ch] [bp-844h] BYREF
  unsigned int v35; // [sp+80h] [bp-840h] BYREF
  unsigned int v36; // [sp+84h] [bp-83Ch] BYREF
  unsigned int v37; // [sp+88h] [bp-838h] BYREF
  int v38; // [sp+8Ch] [bp-834h] BYREF
  int v39; // [sp+90h] [bp-830h] BYREF
  char v40[2092]; // [sp+94h] [bp-82Ch] BYREF

  v38 = a4;
  v39 = a2;
  v37 = Network_buffer::read_int(a5, &dword_3A5184, &dword_3A5188);
  v29 = Network_buffer::read_int(a5, &dword_3D975C[2], &dword_3A518C);
  v36 = v29;
  v33 = 0x80000000;
  v34 = 32;
  v35 = Network_buffer::read_int(a5, &v34, &v33);
  v8 = 0;
  v9 = *((_DWORD *)a5 + 380);
  v28 = v35;
  v10 = v9 + 32;
  if ( v9 + 32 <= *((_DWORD *)a5 + 379) )
  {
    v11 = *((_DWORD *)a5 + 380) & 0x1F;
    v12 = v9 >> 5;
    v13 = 32 - v11;
    v14 = *((_DWORD *)a5 + 378);
    if ( (unsigned int)(32 - v11) > 0x20 )
      v13 = 32;
    v8 = (unsigned int)(*(_DWORD *)(v14 + 4 * v12) & (*((_DWORD *)&basic_game + v13 + 7606) << v11)) >> v11;
    if ( v13 <= 0x1F )
    {
      v15 = v14 + 4 * v12;
      v16 = *((_DWORD *)&basic_game + 32 - v13 + 7606);
      v8 = v8 & ~(v16 << v13) | ((*(_DWORD *)(v15 + 4) & v16) << v13);
    }
    *((_DWORD *)a5 + 380) = v10;
  }
  Network_buffer::read_matrix_frame(
    (Network_buffer *)v32,
    (const int *)a5,
    &flt_3A5190,
    &flt_3A5194,
    &dword_3A5198,
    &flt_3A519C,
    &flt_3A51A0,
    &flt_3A51A4);
  if ( *a6 )
  {
    if ( a2 >= 0 && *((_DWORD *)this + 12490) > a2 )
    {
      v17 = (_DWORD *)(664 * (a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + (((unsigned int)a2 >> 2) & 0x3FFFFFFC)));
      if ( v17[1] )
      {
        rgl_snprintf(
          v40,
          0x800u,
          "Synchronization with server failed: trying to recreate existing object (id: %d, meta_type: %d, sub_kind_id: %d"
          ", variation_id: %d) with meta_type: %d, sub_kind_id: %d, variation_id: %d, do_prune: %d",
          a2,
          v17[107],
          v17[108],
          v17[145],
          v37,
          v29,
          v28,
          v8);
        rgl_error(v40);
      }
    }
    v18 = Mission::add_mission_object_aux(
            (int *)this,
            (const int *)&v37,
            (int)&v36,
            (int)&v35,
            (int)v32,
            &v38,
            (unsigned int *)&v39);
    v19 = (int *)((char *)this + 49976);
    v20 = v18 & 0xF;
    v21 = v18 >> 4;
    *(_BYTE *)(664 * v20 + *(_DWORD *)(*((_DWORD *)this + 12494) + 4 * v21) + 624) = v8 != 0;
    if ( a3 == -1 )
    {
      v22 = *(_DWORD *)(664 * v20 + *(_DWORD *)(*v19 + 4 * v21) + 600);
      if ( !v22 )
        return 0;
      if ( *(_DWORD *)(v22 + 332) )
      {
        *(_DWORD *)(v22 + 332) = 0;
        return 0;
      }
    }
    if ( a3 >= 0 && *((_DWORD *)this + 12490) > a3 )
    {
      v23 = *v19;
      v24 = 664 * (a3 & 0xF) + *(_DWORD *)(v23 + (((unsigned int)a3 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v24 + 4) )
      {
        v25 = *(_DWORD *)(v24 + 600);
        v26 = *(_DWORD *)(v25 + 268);
        if ( *(_DWORD *)(v25 + 272) != v26 && (*(_BYTE *)(*(_DWORD *)v26 + 10) & 4) != 0 )
          *(_DWORD *)(*(_DWORD *)(664 * v20 + *(_DWORD *)(v23 + 4 * v21) + 600) + 332) = v25;
      }
    }
  }
  return 0;
}
