/*
 * func-name: _ZN4FMOD13DSPConnection9setLevelsE12FMOD_SPEAKERPfi
 * func-address: 0x7a404
 * export-type: decompile
 * callers: 0x12db8
 * callees: 0x7a55c, 0x7af64
 */

int __fastcall FMOD::DSPConnection::setLevels(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_7A55C(a1, &v8);
  if ( !result )
    return sub_7AF64(v8, a2, a3, a4);
  return result;
}
