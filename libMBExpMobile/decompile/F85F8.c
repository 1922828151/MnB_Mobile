/*
 * func-name: _ZN7Mission43check_scene_prop_instance_has_someone_on_itERKi
 * func-address: 0xf85f8
 * export-type: decompile
 * callers: 0x7508c
 * callees: none
 */

int __fastcall Mission::check_scene_prop_instance_has_someone_on_it(Mission *this, const int *a2)
{
  int v2; // r12
  unsigned int i; // r3
  int v4; // r10
  int v5; // r0
  int v6; // r6
  int v7; // r11
  int v8; // r0
  unsigned int v9; // r2
  unsigned int v10; // r4
  unsigned int v11; // r5
  int v12; // r2
  int *j; // r4
  int v14; // r2
  int v15; // t1
  int v16; // r4
  int result; // r0

  v2 = *((_DWORD *)this + 1);
  i = 0;
  if ( v2 >= 1 )
  {
    for ( i = 0; (int)i < v2; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i >= v2 )
    return 0;
  v4 = *((_DWORD *)this + 6);
LABEL_9:
  v5 = 24240 * (i & 0xF) + *(_DWORD *)(v4 + ((i >> 2) & 0x3FFFFFFC));
  if ( *(_DWORD *)(v5 + 48) != 1 )
    goto LABEL_29;
  v6 = *(_DWORD *)(*(_DWORD *)(v5 + 804) + 12);
  if ( v6 < 0 )
    goto LABEL_29;
  v7 = *(_DWORD *)cur_mission;
  v8 = 0;
  v9 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
  v10 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
  if ( v9 >= v10 )
    goto LABEL_18;
  v11 = v9 + 4;
  v8 = 0;
  do
  {
    v12 = *(_DWORD *)(*(_DWORD *)(v11 - 4) + 8);
    if ( v12 == v6 )
      v8 = *(_DWORD *)(v11 - 4);
    if ( v11 >= v10 )
      break;
    v11 += 4;
  }
  while ( v12 != v6 );
  if ( v12 != v6 )
  {
LABEL_18:
    for ( j = *(int **)(v7 + 156); (unsigned int)j < *(_DWORD *)(v7 + 160); ++j )
    {
      v15 = *j;
      v14 = v15;
      if ( *(_DWORD *)(v15 + 8) == v6 )
        v8 = v14;
    }
  }
  if ( !v8 || *(_DWORD *)(v8 + 16) != 12 || (v16 = *(_DWORD *)(v8 + 12), result = 1, v16 != *a2) )
  {
LABEL_29:
    while ( (int)++i < v2 )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v4 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_9;
    }
    return 0;
  }
  return result;
}
