/*
 * func-name: _ZN4FMOD6System14createGeometryEiiPPNS_8GeometryE
 * func-address: 0xa337c
 * export-type: decompile
 * callers: 0x12338
 * callees: 0x3a794, 0x3c20c
 */

int __fastcall FMOD::System::createGeometry(FMOD::System *this, int a2, int a3, FMOD::Geometry **a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_3C20C(v8, a2, a3, (int *)a4);
  return result;
}
