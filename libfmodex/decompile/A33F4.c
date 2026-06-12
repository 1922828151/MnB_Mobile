/*
 * func-name: _ZN4FMOD6System10recordStopEi
 * func-address: 0xa33f4
 * export-type: decompile
 * callers: 0x12ce0
 * callees: 0x3a794, 0x3ebd8
 */

int __fastcall FMOD::System::recordStop(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3EBD8(v4, a2);
  return result;
}
