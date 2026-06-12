/*
 * func-name: sub_2768C
 * func-address: 0x2768c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_2768C(int a1, __int16 a2, int a3)
{
  bool v3; // zf

  v3 = a3 == 48000;
  if ( a3 == 48000 )
    a3 = 0;
  *(_DWORD *)(a1 + 4) = 6;
  *(_DWORD *)(a1 + 8) = 2;
  if ( !v3 )
  {
    if ( a3 == 44100 )
    {
      LOWORD(a3) = 1;
    }
    else
    {
      if ( a3 != 32000 )
        return 60;
      LOWORD(a3) = 2;
    }
  }
  *(_WORD *)(a1 + 60) = a3;
  *(_WORD *)(a1 + 58) = 2;
  *(_WORD *)(a1 + 62) = a2;
  *(_WORD *)(a1 + 36) = 6;
  *(_WORD *)(a1 + 38) = 6;
  *(_WORD *)(a1 + 40) = 6;
  *(_WORD *)(a1 + 42) = 6;
  *(_WORD *)(a1 + 44) = 6;
  *(_WORD *)(a1 + 46) = 6;
  *(_WORD *)(a1 + 56) = 2;
  return 0;
}
