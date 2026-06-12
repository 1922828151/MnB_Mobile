/*
 * func-name: sub_38904
 * func-address: 0x38904
 * export-type: decompile
 * callers: none
 * callees: 0x3865c, 0xaa1c4
 */

int __fastcall sub_38904(int a1, int a2, int a3, int a4, _DWORD *a5, int a6)
{
  bool v8; // zf
  int v9; // r1
  int result; // r0

  if ( !a2 )
    return 37;
  v8 = a5 == 0;
  if ( !a5 )
    v8 = a3 == 0;
  if ( v8 )
    return 37;
  if ( a3 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    if ( v9 )
      sub_AA1C4(a3, v9, a4);
    else
      sub_AA1C4(a3, "", a4);
  }
  if ( !a5 )
    return 0;
  switch ( a6 )
  {
    case 2:
      result = 0;
      *a5 = *(_DWORD *)(a2 + 24);
      break;
    case 4:
      sub_3865C(*(_DWORD *)(a2 + 24), a5, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 24), 1u);
      return 0;
    case 1:
      result = 0;
      *a5 = (unsigned int)(float)((float)((float)*(unsigned int *)(a2 + 24) * 1000.0) / *(float *)(a1 + 76));
      break;
    default:
      return 0;
  }
  return result;
}
