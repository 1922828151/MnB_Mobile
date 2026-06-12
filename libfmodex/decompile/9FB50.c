/*
 * func-name: _ZN4FMOD3DSP7releaseEv
 * func-address: 0x9fb50
 * export-type: decompile
 * callers: 0x12a58
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::release(FMOD::DSP *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v2);
  if ( !result )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 32))(v2, 1);
  return result;
}
