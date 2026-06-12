/*
 * func-name: _ZN4FMOD6System4initEijPv
 * func-address: 0xa3f88
 * export-type: decompile
 * callers: 0x12a7c
 * callees: 0x3a794, 0x43a6c
 */

int __fastcall FMOD::System::init(FMOD::System *this, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_43A6C(v8, a2, a3, a4);
  return result;
}
