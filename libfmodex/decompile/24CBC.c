/*
 * func-name: sub_24CBC
 * func-address: 0x24cbc
 * export-type: decompile
 * callers: 0x24e00, 0x9d554
 * callees: 0x24b6c
 */

int __fastcall sub_24CBC(int a1, _DWORD *a2, unsigned int a3, unsigned int *a4, unsigned int a5)
{
  int v6; // r3
  int result; // r0
  bool v9; // cc
  bool v10; // cc
  int v11; // r0
  int v12; // r7
  unsigned int v13; // r0
  float v14; // s13

  v6 = *(_DWORD *)(a1 + 72);
  if ( !v6 )
    return 36;
  v9 = a3 > 4;
  if ( a3 != 4 )
    v9 = a3 - 1 > 1;
  if ( v9 )
    return 25;
  v10 = a5 > 4;
  if ( a5 != 4 )
    v10 = a5 - 1 > 1;
  if ( v10 )
    return 25;
  v11 = *(_DWORD *)(v6 + 28);
  if ( !v11 )
    return 37;
  v12 = *(_DWORD *)(v11 + 164);
  if ( a2 )
  {
    switch ( a3 )
    {
      case 2u:
        *a2 = *(_DWORD *)(v6 + 60);
        break;
      case 4u:
        sub_24B6C(*(_DWORD *)(v6 + 60), a2, *(_DWORD *)(v12 + 68), *(_DWORD *)(v12 + 24));
        break;
      case 1u:
        *a2 = (unsigned int)(float)((float)((float)*(unsigned int *)(v6 + 60) * 1000.0) / *(float *)(v12 + 76));
        break;
    }
  }
  if ( !a4 )
    return 0;
  v13 = *(_DWORD *)(*(_DWORD *)(a1 + 72) + 60) + *(_DWORD *)(*(_DWORD *)(a1 + 72) + 64) - 1;
  switch ( a5 )
  {
    case 2u:
      *a4 = v13;
      return 0;
    case 4u:
      sub_24B6C(v13, a4, *(_DWORD *)(v12 + 68), *(_DWORD *)(v12 + 24));
      return 0;
    case 1u:
      v14 = (float)v13;
      result = 0;
      *a4 = (unsigned int)(float)((float)(v14 * 1000.0) / *(float *)(v12 + 76));
      break;
    default:
      return 0;
  }
  return result;
}
