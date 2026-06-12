/*
 * func-name: _ZN4FMOD8ChannelI8validateEPNS_7ChannelEPPS0_
 * func-address: 0x24990
 * export-type: decompile
 * callers: 0x11be8
 * callees: 0x3a6ec
 */

int __fastcall FMOD::ChannelI::validate(unsigned int a1, _DWORD *a2)
{
  int v5; // r2
  int v6; // r3
  int v7; // r2
  int v8; // r3
  int v9; // [sp+4h] [bp-14h] BYREF

  if ( !a2 )
    return 37;
  *a2 = 0;
  if ( !(_WORD)a1 || sub_3A6EC(a1 >> 28, &v9) )
    return 36;
  v5 = *(_DWORD *)(v9 + 364);
  if ( !v5 )
    return 79;
  v6 = HIWORD(a1) & 0xFFF;
  if ( v6 >= *(_DWORD *)(v9 + 360) )
    return 36;
  v7 = v5 + 488 * v6;
  if ( (unsigned __int16)a1 != 0xFFFF )
  {
    v8 = *(_DWORD *)(v7 + 136);
    if ( v8 != a1 )
    {
      if ( (unsigned __int16)v8 - (unsigned int)(unsigned __int16)a1 > 1 )
        return 11;
      return 36;
    }
  }
  *a2 = v7;
  return 0;
}
