/*
 * func-name: _ZN7Mission29copy_mission_objects_to_sceneEv
 * func-address: 0x2dd0e4
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x50dac, 0x51b44, 0x20de90, 0x20e0d8, 0x2e29fc, 0x352b90, 0x3890b0
 */

int __fastcall Mission::copy_mission_objects_to_scene(Mission *this)
{
  unsigned int i; // r4
  int result; // r0
  int *v4; // r2
  int v5; // r8
  _DWORD *v6; // r6
  _DWORD *v7; // r3
  int v8; // r7
  int v9; // r0
  int v10; // r1
  void (__fastcall ***v11)(_DWORD); // r4
  _DWORD *v12; // r10
  void (__fastcall ***v13)(_DWORD); // r5
  int *v14; // r11
  void (__fastcall ***v15)(_DWORD); // r0
  void (__fastcall ***v16)(_DWORD); // r6
  int v17; // r4
  unsigned int j; // r7
  int *v19; // r8
  _DWORD *v20; // r4
  char *v21; // r6
  signed int v22; // r2
  int v23; // r5
  int v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r11
  int v28; // r9
  __int64 v29; // d16
  int v30; // r0
  int v31; // r1
  const void **v32; // r10
  signed int v33; // r0
  unsigned int v34; // r8
  int v35; // [sp+8h] [bp-40h]
  _DWORD *v36; // [sp+8h] [bp-40h]
  int *v37; // [sp+Ch] [bp-3Ch]
  _DWORD *v38; // [sp+10h] [bp-38h]
  int *v39; // [sp+14h] [bp-34h]

  i = 0;
  v4 = (int *)((char *)this + 49956);
  result = *((_DWORD *)this + 12489);
  v39 = v4;
  v35 = *(v4 - 980);
  v5 = *(_DWORD *)(cur_game + 82216);
  if ( result >= 1 )
  {
    for ( i = 0; (int)i < result; ++i )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < result )
  {
    v6 = (_DWORD *)((char *)this + 49976);
LABEL_7:
    v7 = (_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * (i >> 4)));
    if ( !v7[4] )
    {
      v8 = v7[5];
      if ( v8 >= 0 )
      {
        v9 = *(_DWORD *)(v5 + 17576 * v35 + 916) + 664 * v8;
        v7[108] = *(_DWORD *)(v9 + 432);
        rglString::operator=((int *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * (i >> 4)) + 436), (int *)(v9 + 436));
        result = *v39;
      }
    }
    while ( (int)++i < result )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  v10 = v5 + 17576 * v35;
  v11 = *(void (__fastcall ****)(_DWORD))(v10 + 916);
  v12 = (_DWORD *)(v10 + 916);
  v13 = *(void (__fastcall ****)(_DWORD))(v10 + 920);
  v14 = (int *)(v10 + 920);
  if ( v13 != v11 )
  {
    v15 = *(void (__fastcall ****)(_DWORD))(v10 + 916);
    do
    {
      v16 = v15 + 166;
      (**v15)(v15);
      v15 = v16;
    }
    while ( v13 != v16 );
    *v14 = (int)v11;
    result = *v39;
  }
  v17 = v5;
  j = 0;
  if ( result >= 1 )
  {
    for ( j = 0; (int)j < result; ++j )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v19 = v14;
  v38 = v12;
  v37 = v14;
  if ( (int)j < result )
  {
    v36 = (_DWORD *)(v17 + 17576 * v35 + 924);
    v20 = (_DWORD *)((char *)this + 49976);
LABEL_31:
    v26 = (j >> 2) & 0x3FFFFFFC;
    v27 = 664 * (j & 0xF) + *(_DWORD *)(*v20 + v26);
    if ( !*(_DWORD *)(v27 + 16) )
    {
      v28 = *v19;
      if ( *v19 == *v36 )
      {
        std::vector<Mission_object>::_M_emplace_back_aux<Mission_object const&>(
          v12,
          664 * (j & 0xF) + *(_DWORD *)(*v20 + v26));
        v25 = *v19;
      }
      else
      {
        v24 = 0;
        if ( v28 )
        {
          *(_DWORD *)v28 = off_3D1CB8;
          v29 = *(_QWORD *)(v27 + 4);
          *(_DWORD *)(v28 + 12) = *(_DWORD *)(v27 + 12);
          *(_QWORD *)(v28 + 4) = v29;
          *(_DWORD *)v28 = off_3D18B8;
          qmemcpy((void *)(v28 + 16), (const void *)(v27 + 16), 0x1A4u);
          rglString::rglString((rglString *)(v28 + 436), (const rglString *)(v27 + 436));
          qmemcpy((void *)(v28 + 580), (const void *)(v27 + 580), 0x44u);
          v21 = 0;
          v30 = *(_DWORD *)(v27 + 652);
          v32 = (const void **)(v27 + 648);
          v31 = *(_DWORD *)(v27 + 648);
          *(_DWORD *)(v28 + 648) = 0;
          v33 = v30 - v31;
          *(_QWORD *)(v28 + 652) = 0;
          v34 = v33 >> 3;
          if ( v33 >> 3 )
          {
            if ( v34 >= 0x20000000 )
              sub_3890B0();
            v21 = (char *)operator new(v33);
          }
          *(_DWORD *)(v28 + 648) = v21;
          *(_DWORD *)(v28 + 652) = v21;
          *(_DWORD *)(v28 + 656) = &v21[8 * v34];
          v22 = *(_DWORD *)(v27 + 652) - (_DWORD)*v32;
          v23 = v22 >> 3;
          if ( v22 >> 3 )
            memmove(v21, *v32, v22);
          *(_DWORD *)(v28 + 652) = &v21[8 * v23];
          v19 = v37;
          *(_DWORD *)(v28 + 660) = *(_DWORD *)(v27 + 660);
          v24 = *v37;
        }
        v25 = v24 + 664;
        *v19 = v25;
        v12 = v38;
      }
      *(_DWORD *)(v27 + 20) = 724452315 * ((v25 - *v12) >> 3) - 1;
      result = *v39;
    }
    while ( (int)++j < result )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*v20 + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_31;
    }
  }
  return result;
}
