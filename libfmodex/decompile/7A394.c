/*
 * func-name: _ZN4FMOD13DSPConnection11setUserDataEPv
 * func-address: 0x7a394
 * export-type: decompile
 * callers: 0x12b00
 * callees: 0x7a55c, 0x7b05c
 */

int __fastcall FMOD::DSPConnection::setUserData(FMOD::DSPConnection *this, void *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7B05C(v4, a2);
  return result;
}
