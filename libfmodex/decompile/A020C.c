/*
 * func-name: _ZN4FMOD8Geometry7releaseEv
 * func-address: 0xa020c
 * export-type: decompile
 * callers: 0x120e0
 * callees: 0x28520, 0x28d0c
 */

int __fastcall FMOD::Geometry::release(FMOD::Geometry *this)
{
  int result; // r0
  _DWORD *v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, (int *)&v2);
  if ( !result )
    return sub_28D0C(v2);
  return result;
}
