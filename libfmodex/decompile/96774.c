/*
 * func-name: sub_96774
 * func-address: 0x96774
 * export-type: decompile
 * callers: 0x92da0, 0x96774, 0x969b4, 0x96f48
 * callees: 0x96774, 0xa8de8
 */

int __fastcall sub_96774(int a1, int a2)
{
  void (*v3)(void); // r12
  int result; // r0
  int v5; // r3
  _DWORD *v6; // r2
  int v7; // r6
  _DWORD *v8; // r5
  _DWORD *i; // r5
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int v14; // r6

  if ( *(int *)(a1 + 72) > 1 && *(__int16 *)(a1 + 88) > a2 )
    return 0;
  if ( a2 <= 127 )
  {
    v5 = *(_DWORD *)(a1 + 80);
    *(_WORD *)(a1 + 88) = a2;
    if ( !v5 || *(_DWORD *)(a1 + 264) != ((v5 + 15) & 0xFFFFFFF0) )
    {
      v6 = *(_DWORD **)(a1 + 20);
      v7 = a2 + 354;
      v8 = &v6[v7];
      if ( !v6[v7 + 1] )
      {
        v11 = v6[351];
        v12 = v6[345] < v6[346] ? v6[346] : v6[345];
        v13 = sub_A8DE8(_data_start[1], 4 * (v11 * v12 + 4), "../src/fmod_dspi.cpp", 2382, 0x200000);
        v14 = *(_DWORD *)(a1 + 20) + v7 * 4;
        v8[1] = v13;
        if ( !*(_DWORD *)(v14 + 4) )
          return 43;
      }
    }
    for ( i = *(_DWORD **)(a1 + 44); (_DWORD *)(a1 + 44) != i; i = (_DWORD *)*i )
      sub_96774(*(_DWORD *)(i[2] + 112), *(__int16 *)(a1 + 88) + 1);
    v10 = *(_DWORD *)(a1 + 80);
    if ( !v10 || *(_DWORD *)(a1 + 264) != ((v10 + 15) & 0xFFFFFFF0) )
    {
      result = 0;
      *(_DWORD *)(a1 + 264) = (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * *(__int16 *)(a1 + 88) + 1420) + 15) & 0xFFFFFFF0;
      return result;
    }
    return 0;
  }
  v3 = *(void (**)(void))(*(_DWORD *)(a1 + 20) + 22352);
  if ( v3 )
    v3();
  return 14;
}
