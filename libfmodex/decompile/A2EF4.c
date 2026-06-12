/*
 * func-name: _ZN4FMOD10SoundGroup21setMaxAudibleBehaviorE24FMOD_SOUNDGROUP_BEHAVIOR
 * func-address: 0xa2ef4
 * export-type: decompile
 * callers: 0x1274c
 * callees: 0x35404, 0x3580c
 */

int __fastcall FMOD::SoundGroup::setMaxAudibleBehavior(int a1, unsigned int a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404(a1, (int *)&v4);
  if ( !result )
    return sub_3580C(v4, a2);
  return result;
}
