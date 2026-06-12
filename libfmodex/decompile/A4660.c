/*
 * func-name: _ZN4FMOD6System9getOutputEP15FMOD_OUTPUTTYPE
 * func-address: 0xa4660
 * export-type: decompile
 * callers: 0x123ec
 * callees: 0x3a794, 0x3dd74
 */

int __fastcall FMOD::System::getOutput(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3DD74(v4, a2);
  return result;
}
