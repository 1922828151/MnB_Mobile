/*
 * func-name: _ZN22rglProximity_map_pointIP5AgentE15relocate_objectERKS1_RK7rglVec3R24rglProximity_map_locatorIS1_E
 * func-address: 0x6faec
 * export-type: decompile
 * callers: 0x6eaa4, 0x95c68
 * callees: 0x51cd0, 0xa9c4c
 */

int __fastcall rglProximity_map_point<Agent *>::relocate_object(int a1, _DWORD *a2, float *a3, int *a4)
{
  int v4; // r5
  float v6; // s0
  float v9; // s2
  int v10; // r3
  float v11; // s0
  int v12; // r10
  int v13; // r0
  int v14; // s0
  int v15; // r11
  int v16; // r9
  _DWORD *v17; // r5
  int v18; // r2
  _DWORD *v19; // r1
  _DWORD *v20; // r0
  _DWORD **v21; // r6
  _DWORD *v22; // r0
  int v23; // r7

  v6 = *(float *)(a1 + 16);
  v9 = *a3 / v6;
  v10 = *(_DWORD *)(a1 + 36);
  if ( v9 <= 0.0 )
    v9 = v9 + -1.0;
  v11 = a3[1] / v6;
  if ( v11 <= 0.0 )
    v11 = v11 + -1.0;
  v12 = (int)v9 & *(_DWORD *)(a1 + 32);
  v13 = a4[1];
  v14 = (int)v11;
  if ( *a4 == v12 )
    v4 = 1;
  v15 = v14 & v10;
  if ( *a4 == v12 && v13 == v15 )
    return v4;
  v16 = a1 + 40;
  v17 = (_DWORD *)a4[2];
  v18 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * *a4);
  v19 = *(_DWORD **)(v18 + 4 * v13);
  if ( v19 == v17 )
  {
    *(_DWORD *)(v18 + 4 * v13) = *v17;
    if ( v17 )
      goto LABEL_16;
  }
  else
  {
    do
    {
      v20 = v19;
      if ( !v19 )
      {
        v21 = (_DWORD **)(a1 + 52);
        v4 = 0;
        goto LABEL_18;
      }
      v19 = (_DWORD *)*v19;
    }
    while ( (_DWORD *)*v20 != v17 );
    *v20 = *v17;
    if ( v17 )
      goto LABEL_16;
  }
  _assert2();
LABEL_16:
  v21 = (_DWORD **)(a1 + 52);
  *v17 = *(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 52) = v17;
  v4 = 1;
LABEL_18:
  *a4 = v12;
  a4[1] = v15;
  v22 = *(_DWORD **)(a1 + 52);
  v23 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v12);
  if ( !v22 )
  {
    rglPool<rglBasic_list_element<Agent *>>::allocate_new_chunk(v16);
    v22 = *v21;
  }
  *v21 = (_DWORD *)*v22;
  *v22 = *(_DWORD *)(v23 + 4 * v15);
  v22[1] = *a2;
  *(_DWORD *)(v23 + 4 * v15) = v22;
  a4[2] = (int)v22;
  return v4;
}
