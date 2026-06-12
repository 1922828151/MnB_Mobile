/*
 * func-name: _ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE
 * func-address: 0xa4690
 * export-type: decompile
 * callers: 0x1202c
 * callees: 0x3a794, 0x3e714
 */

int __fastcall FMOD::System::setOutput(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3E714(v4, a2);
  return result;
}
