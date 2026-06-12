/*
 * func-name: _Z22get_input_rt_from_nodePK17rglRender_contextPK21rglRender_postFX_Nodei
 * func-address: 0x1e8d70
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall get_input_rt_from_node(_DWORD *a1, int a2, int a3)
{
  int v3; // r2
  int v5; // r1

  v3 = *(_DWORD *)(a2 + 4 * a3 + 160);
  if ( v3 == -3 )
    return a1[1];
  v5 = 0;
  if ( v3 != -2 )
  {
    if ( v3 != -1 )
      a1 = *(_DWORD **)(a1[4] + 4 * v3);
    return *a1;
  }
  return v5;
}
