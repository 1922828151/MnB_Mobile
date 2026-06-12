/*
 * func-name: _ZN14rglWidget_base12set_size_minERK7rglVec2
 * func-address: 0x2151b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::set_size_min(_DWORD *a1, int *a2)
{
  int v3; // r0
  int v4; // r1
  int result; // r0

  v3 = *a2;
  v4 = a2[1];
  a1[109] = v3;
  a1[110] = v4;
  result = a1[170];
  if ( result )
    return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)result + 112))(result, a1);
  return result;
}
