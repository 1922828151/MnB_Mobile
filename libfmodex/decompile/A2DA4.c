/*
 * func-name: _ZN4FMOD10SoundGroup7getNameEPci
 * func-address: 0xa2da4
 * export-type: decompile
 * callers: 0x11ce4
 * callees: 0x35404, 0x35690
 */

int __fastcall FMOD::SoundGroup::getName(FMOD::SoundGroup *this, char *a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_35404((int)this, &v6);
  if ( !result )
    return sub_35690(v6, (int)a2, a3);
  return result;
}
