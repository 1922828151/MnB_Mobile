/*
 * func-name: _ZN14rglWidget_base13move_positionERK7rglVec2
 * func-address: 0x215110
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::move_position(int a1, float *a2)
{
  int v3; // r0
  int v4; // r0

  *(float *)(a1 + 420) = *a2 + *(float *)(a1 + 420);
  *(float *)(a1 + 424) = a2[1] + *(float *)(a1 + 424);
  v3 = *(_DWORD *)(a1 + 680);
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 112))(v3, a1);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 424);
    *(_DWORD *)(a1 + 412) = *(_DWORD *)(a1 + 420);
    *(_DWORD *)(a1 + 416) = v4;
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 116))(a1);
}
