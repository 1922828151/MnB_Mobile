/*
 * func-name: sub_2B574
 * func-address: 0x2b574
 * export-type: decompile
 * callers: 0x54520, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x746a4
 * callees: none
 */

int __fastcall sub_2B574(int a1, int *a2, int a3, _DWORD *a4)
{
  int v4; // r5
  int v5; // r12
  int v6; // r12
  int v7; // r2
  int result; // r0
  int v9; // r2
  _DWORD *v10; // r1

  v4 = *(_DWORD *)(a1 + 1064);
  if ( v4 <= 0 )
    return 33;
  v5 = *(_DWORD *)(a1 + 1068);
  if ( *(_BYTE *)(v5 + 16) )
  {
    v6 = v5 + 664;
    v7 = 0;
    while ( 1 )
    {
      ++v7;
      v6 += 664;
      if ( v7 == v4 )
        return 33;
      if ( !*(_BYTE *)(v6 - 648) )
      {
        v5 = v6 - 664;
        break;
      }
    }
  }
  v9 = *a2;
  *(_DWORD *)(v5 + 4) = a2;
  result = 0;
  *(_BYTE *)(v5 + 523) = 0;
  *(_DWORD *)(v9 + 4) = v5;
  v10 = *(_DWORD **)(v5 + 4);
  *(_BYTE *)(v5 + 16) = 1;
  *(_DWORD *)v5 = v9;
  *(_DWORD *)(v5 + 576) = 64;
  *(_DWORD *)(v5 + 564) = 0;
  *(_DWORD *)(v5 + 572) = 0x400000;
  *(_DWORD *)(v5 + 568) = 0;
  *(_DWORD *)(v5 + 600) = 128;
  *(_DWORD *)(v5 + 580) = 0;
  *(_DWORD *)(v5 + 596) = 0x800000;
  *(_BYTE *)(v5 + 584) = 0;
  *(_DWORD *)(v5 + 588) = 0;
  *(_DWORD *)(v5 + 592) = 0;
  *(_DWORD *)(v5 + 604) = 0;
  *(_BYTE *)(v5 + 608) = 0;
  *(_DWORD *)(v5 + 612) = 0;
  *(_DWORD *)(v5 + 616) = 0;
  *(_DWORD *)(v5 + 620) = 0;
  *(_DWORD *)(v5 + 624) = 0;
  *(_DWORD *)(v5 + 628) = 0;
  *(_BYTE *)(v5 + 632) = 0;
  if ( !a4 )
    result = 0;
  *(_DWORD *)(v5 + 640) = 1024;
  *v10 = v5;
  if ( a4 )
    *a4 = v5;
  return result;
}
