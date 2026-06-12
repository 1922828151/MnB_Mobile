/*
 * func-name: _ZN4FMOD13DSPConnection11getUserDataEPPv
 * func-address: 0x7a364
 * export-type: decompile
 * callers: 0x11d44
 * callees: 0x7a55c, 0x7b068
 */

int __fastcall FMOD::DSPConnection::getUserData(FMOD::DSPConnection *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7B068(v4, a2);
  return result;
}
