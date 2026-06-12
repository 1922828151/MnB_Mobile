/*
 * func-name: sub_73DE4
 * func-address: 0x73de4
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: 0x73938, 0x73c14
 */

int __fastcall sub_73DE4(int a1, unsigned __int8 *a2, int a3, int a4, int a5, int a6)
{
  int v9; // r1
  int v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r3

  if ( a2[1] )
  {
    *(_DWORD *)(a4 + 532) = *(unsigned __int8 *)(a6 + 8);
    v9 = *(unsigned __int8 *)(a6 + 9);
    *(_DWORD *)(a4 + 568) = 0;
    *(_DWORD *)(a4 + 564) = 0;
    *(_DWORD *)(a4 + 580) = 0;
    *(_DWORD *)(a4 + 592) = 0;
    *(_DWORD *)(a4 + 588) = 0;
    *(_DWORD *)(a4 + 604) = 0;
    *(_BYTE *)(a4 + 584) = 0;
    *(_BYTE *)(a4 + 608) = 0;
    *(_BYTE *)(a4 + 652) = 0;
    *(_DWORD *)(a4 + 648) = 0;
    *(_DWORD *)(a4 + 644) = 0;
    *(_DWORD *)(a4 + 576) = 64;
    *(_DWORD *)(a4 + 536) = v9;
    *(_DWORD *)(a4 + 600) = 32;
    *(_DWORD *)(a4 + 640) = 0x10000;
    v10 = *(unsigned __int8 *)(a3 + 750);
    v11 = v10 & 0xF;
    v12 = v10 >> 4;
    if ( v11 <= 3 )
      *(_BYTE *)(a3 + 718) = 0;
    if ( v12 <= 3 )
      *(_BYTE *)(a3 + 722) = 0;
    *(_BYTE *)(a3 + 734) = 0;
    *(_BYTE *)(a4 + 524) |= 6u;
  }
  if ( a2[2] )
    sub_73C14((int *)a3, a2[2]);
  if ( *a2 == 255 || a2[3] == 20 )
    *(_BYTE *)(a4 + 652) = 1;
  if ( (*(_BYTE *)(a5 + 960) & 1) != 0 )
  {
    if ( !*(_BYTE *)(a4 + 584) )
      sub_73938(
        a1,
        (int *)(a4 + 564),
        a4,
        *(unsigned __int8 *)(a5 + 961),
        a5 + 962,
        *(_BYTE *)(a5 + 960),
        *(unsigned __int8 *)(a5 + 1043),
        *(unsigned __int8 *)(a5 + 1044),
        *(_BYTE *)(a5 + 1042),
        2);
  }
  else if ( *(_BYTE *)(a4 + 652) )
  {
    *(_DWORD *)(a4 + 576) = *(_BYTE *)(a5 + 960) & 1;
  }
  if ( (*(_BYTE *)(a5 + 1047) & 1) != 0 && !*(_BYTE *)(a4 + 608) )
    sub_73938(
      a1,
      (int *)(a4 + 588),
      a4,
      *(unsigned __int8 *)(a5 + 1048),
      a5 + 1050,
      *(_BYTE *)(a5 + 1047),
      *(unsigned __int8 *)(a5 + 1131),
      *(unsigned __int8 *)(a5 + 1132),
      *(_BYTE *)(a5 + 1130),
      4);
  if ( *(_BYTE *)(a4 + 652) )
  {
    v13 = *(_DWORD *)(a4 + 640) - *(unsigned __int16 *)(a5 + 1228);
    *(_DWORD *)(a4 + 640) = v13;
    if ( v13 < 0 )
      *(_DWORD *)(a4 + 640) = 0;
    *(_BYTE *)(a4 + 524) |= 2u;
  }
  return 0;
}
