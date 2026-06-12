/*
 * func-name: _ZN14rglWidget_base8set_sizeERK7rglVec2
 * func-address: 0x215180
 * export-type: decompile
 * callers: 0x1bd6b0, 0x290b2c, 0x307464
 * callees: none
 */

int __fastcall rglWidget_base::set_size(_DWORD *a1, int *a2)
{
  int v3; // r0
  int v4; // r1
  int result; // r0

  v3 = *a2;
  v4 = a2[1];
  a1[107] = v3;
  a1[108] = v4;
  result = a1[170];
  if ( result )
    return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)result + 112))(result, a1);
  return result;
}
