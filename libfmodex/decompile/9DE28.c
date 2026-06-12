/*
 * func-name: _ZN4FMOD7Channel15get3DAttributesEP11FMOD_VECTORS2_
 * func-address: 0x9de28
 * export-type: decompile
 * callers: 0x1298c
 * callees: 0x11be8, 0x220a8
 */

int __fastcall FMOD::Channel::get3DAttributes(FMOD::ChannelI *a1, _DWORD *a2, int a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v6, (FMOD::ChannelI **)a3);
  if ( !result )
    return sub_220A8(v6, a2, (_DWORD *)a3);
  if ( a2 )
  {
    *a2 = 0;
    a2[2] = 0;
    a2[1] = 0;
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = 0;
  }
  return result;
}
