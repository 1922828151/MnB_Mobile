/*
 * func-name: _ZN4FMOD6System11isRecordingEiPb
 * func-address: 0xa33bc
 * export-type: decompile
 * callers: 0x12d34
 * callees: 0x3a794, 0x3eaa8
 */

int __fastcall FMOD::System::isRecording(FMOD::System *this, int a2, bool *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3EAA8(v6, a2, (char *)a3);
  return result;
}
