/*
 * func-name: _ZN7Mission18add_corpse_to_fadeEP5Agentbb
 * func-address: 0xf1918
 * export-type: decompile
 * callers: 0x970e8, 0x9e040, 0xa0798
 * callees: 0x5cfac, 0x9e70c, 0xa97a8, 0xccec0, 0x102694
 */

_QWORD *__fastcall Mission::add_corpse_to_fade(Mission *this, Agent *a2, int a3, int a4)
{
  _DWORD **v6; // r10
  float *v9; // r0
  int v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r1
  int *v14; // r4
  _DWORD *v15; // r7
  unsigned int v16; // r0
  _DWORD *v17; // r5
  unsigned int v18; // r6
  int v19; // r4
  int v20; // r1
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r0
  unsigned int v37; // r7
  unsigned int v38; // r3
  unsigned int v39; // r7
  int v40; // r6
  int *v41; // r3
  unsigned int v42; // r2
  int v43; // r7
  int v44; // t1
  int v45; // r1
  int v46; // r2
  _DWORD *v47; // r0
  int *v48; // r5
  _DWORD ***v49; // r7
  int v50; // r1
  int v51; // r1
  _DWORD *v52; // r11
  int *v53; // r8
  _DWORD *v54; // r4
  int v55; // r1
  unsigned int v56; // r0
  unsigned int v57; // r10
  int v58; // r9
  int v59; // r1
  _DWORD **v60; // r0
  int v61; // r2
  int v62; // r1
  unsigned int v63; // r6
  _DWORD *v65; // [sp+Ch] [bp-34h]
  _DWORD *v66; // [sp+10h] [bp-30h]
  int v67; // [sp+14h] [bp-2Ch] BYREF
  float v68; // [sp+18h] [bp-28h] BYREF

  v6 = (_DWORD **)((char *)a2 + 1272);
  *(_DWORD *)(*((_DWORD *)a2 + 318) + 16) = 0;
  v67 = 0;
  v9 = (float *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 318) + 60))(*((_DWORD *)a2 + 318));
  Agent::get_ground_height_at((int)a2, v9, &v68, &v67);
  v10 = (int)*v6;
  v11 = (*v6)[38];
  if ( v11 )
  {
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v11 + 4))((*v6)[38]);
    (*v6)[38] = 0;
    v10 = (int)*v6;
  }
  v12 = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 60))(v10);
  if ( fabsf(*(float *)(v12 + 8) - v68) > 1.5 || a4 == 1 )
  {
    v14 = (int *)((char *)this + 49928);
    v13 = *((_DWORD *)this + 12482);
    v15 = (_DWORD *)((char *)this + 49916);
    if ( v13 == *((_DWORD *)this + 12481) )
    {
      rglStable_vector<Fading_out_entity>::add_free_ids((_DWORD *)this + 12479);
      v13 = *v14;
    }
    v16 = *(_DWORD *)(v13 - 4);
    *v14 = v13 - 4;
    v17 = (_DWORD *)((char *)this + 49936);
    v18 = v16 >> 4;
    v19 = 3 * (v16 & 0xF);
    v20 = *(_DWORD *)(*((_DWORD *)this + 12484) + 4 * (v16 >> 4)) + 48 * (v16 & 0xF);
    *(_DWORD *)(v20 + 4) = 1;
    *(_DWORD *)(v20 + 12) = (*((_DWORD *)this + 12488))++;
    if ( (signed int)v16 >= *v15 )
      *v15 = v16 + 1;
    (*(void (__fastcall **)(unsigned int))(*(_DWORD *)(*(_DWORD *)(*v17 + 4 * v18) + 48 * (v16 & 0xF)) + 8))(*(_DWORD *)(*v17 + 4 * v18) + 48 * (v16 & 0xF));
    Fading_out_entity::set_entity(*(_DWORD *)(*v17 + 4 * v18) + 16 * v19, *v6, 1);
    (*v6)[83] = 0;
  }
  else
  {
    if ( v67 )
    {
      v34 = *(_DWORD *)(v67 + 12);
      if ( v34 >= 0 )
      {
        v35 = *(_DWORD *)this;
        v36 = 0;
        v37 = *(_DWORD *)(*(_DWORD *)this + 144);
        v38 = *(_DWORD *)(*(_DWORD *)this + 148);
        if ( v37 >= v38 )
          goto LABEL_44;
        v39 = v37 + 4;
        v36 = 0;
        do
        {
          v40 = *(_DWORD *)(*(_DWORD *)(v39 - 4) + 8);
          if ( v40 == v34 )
            v36 = *(_DWORD *)(v39 - 4);
          if ( v39 >= v38 )
            break;
          v39 += 4;
        }
        while ( v40 != v34 );
        if ( v40 != v34 )
        {
LABEL_44:
          v41 = *(int **)(v35 + 156);
          v42 = *(_DWORD *)(v35 + 160);
          while ( (unsigned int)v41 < v42 )
          {
            v44 = *v41++;
            v43 = v44;
            if ( *(_DWORD *)(v44 + 8) == v34 )
              v36 = v43;
          }
        }
        if ( v36 )
        {
          v45 = *(_DWORD *)(v36 + 268);
          v46 = *(_DWORD *)(v36 + 272);
          if ( v46 != v45 && (*(_BYTE *)(*(_DWORD *)v45 + 10) & 6) != 0 )
          {
            if ( a3 == 1 )
            {
              *((float *)*v6 + 36) = v68 + 0.2;
              v45 = *(_DWORD *)(v36 + 268);
              v46 = *(_DWORD *)(v36 + 272);
            }
            if ( v46 != v45 && (*(_BYTE *)(*(_DWORD *)v45 + 10) & 4) != 0 )
              (*v6)[83] = v36;
          }
        }
      }
    }
    v48 = (int *)((char *)this + 49908);
    v47 = (_DWORD *)*((_DWORD *)this + 12477);
    v49 = (_DWORD ***)((char *)this + 49904);
    if ( v47 == *((_DWORD **)this + 12478) )
    {
      std::vector<rglStrategic_entity *>::_M_emplace_back_aux<rglStrategic_entity * const&>((char *)this + 49904, v6);
      v51 = *v48;
    }
    else
    {
      v50 = 0;
      if ( v47 )
      {
        *v47 = *v6;
        v50 = *v48;
      }
      v51 = v50 + 4;
      *v48 = v51;
    }
    if ( (v51 - (int)*v49) >> 2 > (unsigned int)dword_451140 )
    {
      v66 = (_DWORD *)((char *)this + 49952);
      v52 = (_DWORD *)((char *)this + 49936);
      v65 = (_DWORD *)((char *)this + 49924);
      v53 = (int *)((char *)this + 49928);
      v54 = (_DWORD *)((char *)this + 49916);
      do
      {
        v55 = *v53;
        if ( *v53 == *v65 )
        {
          rglStable_vector<Fading_out_entity>::add_free_ids(v54);
          v55 = *v53;
        }
        v56 = *(_DWORD *)(v55 - 4);
        *v53 = v55 - 4;
        v57 = v56 >> 4;
        v58 = 3 * (v56 & 0xF);
        v59 = *(_DWORD *)(*v52 + 4 * (v56 >> 4)) + 48 * (v56 & 0xF);
        *(_DWORD *)(v59 + 4) = 1;
        *(_DWORD *)(v59 + 12) = (*v66)++;
        if ( (signed int)v56 >= *v54 )
          *v54 = v56 + 1;
        (*(void (__fastcall **)(unsigned int))(*(_DWORD *)(*(_DWORD *)(*v52 + 4 * v57) + 48 * (v56 & 0xF)) + 8))(*(_DWORD *)(*v52 + 4 * v57) + 48 * (v56 & 0xF));
        Fading_out_entity::set_entity(*(_DWORD *)(*v52 + 4 * v57) + 16 * v58, **v49, 1);
        v60 = *v49;
        v61 = *v48;
        v62 = 0;
        if ( (unsigned int)((*v48 - (int)*v49) >> 2) >= 2 )
        {
          do
          {
            v63 = v62 + 2;
            v60[v62] = v60[v62 + 1];
            ++v62;
            v60 = *v49;
            v61 = *v48;
          }
          while ( v63 < (*v48 - (int)*v49) >> 2 );
        }
        *v48 = v61 - 4;
      }
      while ( (v61 - 4 - (int)v60) >> 2 > (unsigned int)dword_451140 );
    }
  }
  v21 = *((_DWORD *)a2 + 246);
  if ( v21 )
    *(_DWORD *)(v21 + 184) = 0;
  v22 = *((_DWORD *)a2 + 250);
  if ( v22 )
    *(_DWORD *)(v22 + 184) = 0;
  v23 = *((_DWORD *)a2 + 254);
  if ( v23 )
    *(_DWORD *)(v23 + 184) = 0;
  v24 = *((_DWORD *)a2 + 247);
  if ( v24 )
    *(_DWORD *)(v24 + 184) = 0;
  v25 = *((_DWORD *)a2 + 251);
  if ( v25 )
    *(_DWORD *)(v25 + 184) = 0;
  v26 = *((_DWORD *)a2 + 255);
  if ( v26 )
    *(_DWORD *)(v26 + 184) = 0;
  v27 = *((_DWORD *)a2 + 248);
  if ( v27 )
    *(_DWORD *)(v27 + 184) = 0;
  v28 = *((_DWORD *)a2 + 252);
  if ( v28 )
    *(_DWORD *)(v28 + 184) = 0;
  v29 = *((_DWORD *)a2 + 256);
  if ( v29 )
    *(_DWORD *)(v29 + 184) = 0;
  v30 = *((_DWORD *)a2 + 249);
  if ( v30 )
    *(_DWORD *)(v30 + 184) = 0;
  v31 = *((_DWORD *)a2 + 253);
  if ( v31 )
    *(_DWORD *)(v31 + 184) = 0;
  v32 = *((_DWORD *)a2 + 257);
  if ( v32 )
    *(_DWORD *)(v32 + 184) = 0;
  return Agent::clear_entity_and_meta_mesh_refs_after_removal(a2);
}
