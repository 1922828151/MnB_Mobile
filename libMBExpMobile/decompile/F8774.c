/*
 * func-name: _ZN7Mission41check_scene_prop_instance_has_agent_on_itERKiS1_
 * func-address: 0xf8774
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

bool __fastcall Mission::check_scene_prop_instance_has_agent_on_it(Mission *this, const int *a2, unsigned int *a3)
{
  int v3; // r0
  int v4; // r0
  int v5; // r12
  int v6; // r2
  unsigned int v7; // r3
  unsigned int v8; // lr
  unsigned int v9; // r3
  int v10; // r4
  int *v11; // r3
  unsigned int v12; // r12
  int v13; // r5
  int v14; // t1

  v3 = 24240 * (*a3 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((*a3 >> 2) & 0x3FFFFFFC));
  if ( *(_DWORD *)(v3 + 48) != 1 )
    return 0;
  v4 = *(_DWORD *)(*(_DWORD *)(v3 + 804) + 12);
  if ( v4 < 0 )
    return 0;
  v5 = *(_DWORD *)cur_mission;
  v6 = 0;
  v7 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
  v8 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
  if ( v7 >= v8 )
    goto LABEL_10;
  v9 = v7 + 4;
  v6 = 0;
  do
  {
    v10 = *(_DWORD *)(*(_DWORD *)(v9 - 4) + 8);
    if ( v10 == v4 )
      v6 = *(_DWORD *)(v9 - 4);
    if ( v9 >= v8 )
      break;
    v9 += 4;
  }
  while ( v10 != v4 );
  if ( v10 != v4 )
  {
LABEL_10:
    v11 = *(int **)(v5 + 156);
    v12 = *(_DWORD *)(v5 + 160);
    while ( (unsigned int)v11 < v12 )
    {
      v14 = *v11++;
      v13 = v14;
      if ( *(_DWORD *)(v14 + 8) == v4 )
        v6 = v13;
    }
  }
  return v6 && *(_DWORD *)(v6 + 16) == 12 && *(_DWORD *)(v6 + 12) == *a2;
}
