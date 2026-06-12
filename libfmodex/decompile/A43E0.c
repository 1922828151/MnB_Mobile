/*
 * func-name: _ZN4FMOD6System16setDSPBufferSizeEji
 * func-address: 0xa43e0
 * export-type: decompile
 * callers: 0x11cb4
 * callees: 0x3a794, 0x3a8bc
 */

int __fastcall FMOD::System::setDSPBufferSize(FMOD::System *this, int a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3A8BC(v6, a2, a3);
  return result;
}
