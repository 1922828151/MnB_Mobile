/*
 * func-name: sub_5A7E4
 * func-address: 0x5a7e4
 * export-type: decompile
 * callers: 0x5c140
 * callees: none
 */

int __fastcall sub_5A7E4(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v12; // r2
  int v14; // r10
  int v15; // r12
  int v16; // r7
  int v17; // r0
  _DWORD *i; // r6
  int v19; // r9
  int v20; // r7
  int v21; // r3
  int v22; // r12
  int v23; // r0
  int v24; // r8
  int result; // r0
  int v26; // r7
  int v27; // r1
  int v28; // r0
  int v29; // r3
  int v30; // r1
  int v31; // r3
  int v32; // r3
  int v33; // r3
  int v34; // r2
  int v35; // r1

  v12 = *(_DWORD *)(a1 + 12);
  v14 = *(_DWORD *)(*(_DWORD *)v12 + 12776);
  v15 = *(_DWORD *)(v14 + 280);
  if ( v15 <= 0 )
    return 0;
  v16 = *(_DWORD *)(a1 + 720);
  v17 = 0;
  for ( i = *(_DWORD **)(v14 + 288); ; i += 70 )
  {
    ++v17;
    if ( i[65] == v16 && i[66] == *(unsigned __int8 *)(a1 + 724) )
      break;
    if ( v17 == v15 )
      return 0;
  }
  v20 = i[64];
  v19 = *(_DWORD *)(*(_DWORD *)v12 + 12776);
  *a4 = i;
  if ( !v20 )
    return 19;
  v21 = 0;
  v22 = i[67];
  v23 = 0;
  while ( 1 )
  {
    v24 = v22 + v21;
    ++v23;
    if ( *(unsigned __int16 *)(v22 + v21) <= a2 && a2 <= *(unsigned __int16 *)(v24 + 2) )
      break;
    v21 += 68;
    if ( v23 == v20 )
      return 19;
  }
  v26 = *(_DWORD *)(v24 + 56);
  if ( *(_DWORD *)(v24 + 12) )
  {
    v35 = *(__int16 *)(v24 + 18);
    *a5 = *(unsigned __int16 *)(v24 + 16);
    *a6 = v35;
    *a7 = *(_DWORD *)(v24 + 20);
  }
  else if ( v26 < 0 || v26 >= *(_DWORD *)(v19 + 292) )
  {
    *a5 = 60;
    *a6 = 0;
    *a7 = 0;
  }
  else
  {
    v27 = *(_DWORD *)(v19 + 300) + 296 * v26;
    v28 = *(__int16 *)(v27 + 266);
    *a5 = *(unsigned __int16 *)(v27 + 264);
    *a6 = v28;
    *a7 = *(_DWORD *)(v27 + 268);
  }
  v29 = v22 + v21;
  v30 = *(_DWORD *)(v29 + 64);
  *a9 = *(unsigned __int16 *)(v29 + 10);
  v31 = *(_DWORD *)(v29 + 60);
  *a11 = v30;
  *a10 = v31;
  if ( v26 == -1 )
    return 19;
  result = (*(int (__fastcall **)(_DWORD, int, _DWORD *))(**(_DWORD **)(*(_DWORD *)v12 + 12772) + 80))(
             *(_DWORD *)(*(_DWORD *)v12 + 12772),
             v26,
             a3);
  if ( !result )
  {
    v32 = *(_DWORD *)(**(_DWORD **)(a1 + 12) + 12780);
    if ( v32 && !*a3 )
      *(_BYTE *)(v32 + v26) = 1;
    v33 = i[68];
    if ( v33 )
    {
      v34 = i[69];
      if ( v34 )
      {
        *a10 = v33;
        *a11 = v34;
      }
    }
  }
  return result;
}
