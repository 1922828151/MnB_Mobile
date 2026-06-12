/*
 * func-name: _ZN4FMOD13DSPConnection6getMixEPf
 * func-address: 0x7a444
 * export-type: decompile
 * callers: 0x11f78
 * callees: 0x7a55c, 0x7af48
 */

int __fastcall FMOD::DSPConnection::getMix(FMOD::DSPConnection *this, float *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7AF48(v4, a2);
  return result;
}
