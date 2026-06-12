/*
 * func-name: sub_387CC
 * func-address: 0x387cc
 * export-type: decompile
 * callers: none
 * callees: 0x3865c
 */

int __fastcall sub_387CC(int a1, _DWORD *a2, unsigned int a3, unsigned int *a4, unsigned int a5)
{
  bool v6; // cc
  bool v8; // cc
  unsigned int v9; // r0
  int result; // r0
  float v11; // s13

  v6 = a3 > 4;
  if ( a3 != 4 )
    v6 = a3 - 1 > 1;
  if ( v6 )
    return 25;
  v8 = a5 > 4;
  if ( a5 != 4 )
    v8 = a5 - 1 > 1;
  if ( v8 )
    return 25;
  if ( a2 )
  {
    switch ( a3 )
    {
      case 2u:
        *a2 = *(_DWORD *)(a1 + 48);
        break;
      case 4u:
        sub_3865C(*(_DWORD *)(a1 + 48), a2, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 24), 1u);
        break;
      case 1u:
        *a2 = (unsigned int)(float)((float)((float)*(unsigned int *)(a1 + 48) * 1000.0) / *(float *)(a1 + 76));
        break;
    }
  }
  if ( !a4 )
    return 0;
  v9 = *(_DWORD *)(a1 + 48) + *(_DWORD *)(a1 + 52) - 1;
  switch ( a5 )
  {
    case 2u:
      *a4 = v9;
      return 0;
    case 4u:
      sub_3865C(v9, a4, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 24), 1u);
      return 0;
    case 1u:
      v11 = (float)v9;
      result = 0;
      *a4 = (unsigned int)(float)((float)(v11 * 1000.0) / *(float *)(a1 + 76));
      break;
    default:
      return 0;
  }
  return result;
}
