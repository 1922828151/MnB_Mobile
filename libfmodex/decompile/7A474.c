/*
 * func-name: _ZN4FMOD13DSPConnection6setMixEf
 * func-address: 0x7a474
 * export-type: decompile
 * callers: 0x1280c
 * callees: 0x7a55c, 0x7aefc
 */

int __fastcall FMOD::DSPConnection::setMix(FMOD::DSPConnection *this, float a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7AEFC(v4, LODWORD(a2));
  return result;
}
