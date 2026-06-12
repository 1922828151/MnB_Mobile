/*
 * func-name: _ZN4FMOD10SoundGroup15getSystemObjectEPPNS_6SystemE
 * func-address: 0xa2f84
 * export-type: decompile
 * callers: 0x12554
 * callees: 0x35404, 0x3548c
 */

int __fastcall FMOD::SoundGroup::getSystemObject(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404(a1, &v4);
  if ( !result )
    return sub_3548C(v4, a2);
  return result;
}
