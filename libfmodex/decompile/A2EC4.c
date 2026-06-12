/*
 * func-name: _ZN4FMOD10SoundGroup21getMaxAudibleBehaviorEP24FMOD_SOUNDGROUP_BEHAVIOR
 * func-address: 0xa2ec4
 * export-type: decompile
 * callers: 0x12848
 * callees: 0x35404, 0x354d4
 */

int __fastcall FMOD::SoundGroup::getMaxAudibleBehavior(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404(a1, &v4);
  if ( !result )
    return sub_354D4(v4, a2);
  return result;
}
