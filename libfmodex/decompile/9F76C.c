/*
 * func-name: _ZN4FMOD3DSP16showConfigDialogEPvb
 * func-address: 0x9f76c
 * export-type: decompile
 * callers: 0x12d58
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::showConfigDialog(FMOD::DSP *this, void *a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC((int)this, &v6);
  if ( !result )
    return (*(int (__fastcall **)(int, void *, int))(*(_DWORD *)v6 + 68))(v6, a2, a3);
  return result;
}
