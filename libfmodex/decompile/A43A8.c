/*
 * func-name: _ZN4FMOD6System16getDSPBufferSizeEPjPi
 * func-address: 0xa43a8
 * export-type: decompile
 * callers: 0x123b0
 * callees: 0x3a794, 0x3a8f4
 */

int __fastcall FMOD::System::getDSPBufferSize(FMOD::System *this, unsigned int *a2, int *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3A8F4(v6, a2, a3);
  return result;
}
