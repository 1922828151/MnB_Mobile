/*
 * func-name: _ZN4FMOD6System19setStreamBufferSizeEjj
 * func-address: 0xa3cc0
 * export-type: decompile
 * callers: 0x11c60
 * callees: 0x3a794, 0x3b208
 */

int __fastcall FMOD::System::setStreamBufferSize(FMOD::System *this, int a2, unsigned int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3B208(v6, a2, a3);
  return result;
}
