/*
 * func-name: sub_213E0
 * func-address: 0x213e0
 * export-type: decompile
 * callers: 0x3fea0
 * callees: none
 */

int __fastcall sub_213E0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r0
  int v7; // r12
  int v8; // r0
  int v9; // r2
  int v10; // r3
  int v11; // t1
  int result; // r0
  int v13; // r1
  int v14; // r3
  int v15; // t1

  v6 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 72) + 12))(*(_DWORD *)(a1 + 72));
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 72);
    if ( a2 )
    {
      v8 = *(_DWORD *)(v7 + 128);
      if ( v8 > 0 )
      {
        v9 = v7 + 128;
        v10 = 0;
        do
        {
          ++v10;
          v11 = *(_DWORD *)(v9 + 4);
          v9 += 4;
          *a2++ = v11;
        }
        while ( v10 < v8 );
      }
    }
    if ( a3 )
      *a3 = *(_DWORD *)(v7 + 128);
    return 0;
  }
  else
  {
    if ( a2 )
    {
      v13 = *(_DWORD *)(a1 + 68);
      if ( v13 > 0 )
      {
        v14 = a1 + 68;
        do
        {
          ++v6;
          v15 = *(_DWORD *)(v14 + 4);
          v14 += 4;
          *a2++ = v15;
        }
        while ( v6 < v13 );
      }
    }
    result = 0;
    if ( a3 )
      *a3 = *(_DWORD *)(a1 + 68);
  }
  return result;
}
