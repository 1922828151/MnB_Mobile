/*
 * func-name: _ZN4FMOD6System19getStreamBufferSizeEPjS1_
 * func-address: 0xa3c88
 * export-type: decompile
 * callers: 0x129bc
 * callees: 0x3a794, 0x3b24c
 */

int __fastcall FMOD::System::getStreamBufferSize(FMOD::System *this, unsigned int *a2, unsigned int *a3)
{
  int result; // r0
  int v6; // r3
  int v7; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v7);
  if ( !result )
    return sub_3B24C(v7, a2, a3, v6);
  return result;
}
