/*
 * func-name: _ZN4FMOD3DSP12setParameterEif
 * func-address: 0x9f8ac
 * export-type: decompile
 * callers: 0x12dc4
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::setParameter(FMOD::DSP *this, int a2, float a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC((int)this, &v6);
  if ( !result )
    return (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v6 + 52))(v6, a2, LODWORD(a3));
  return result;
}
