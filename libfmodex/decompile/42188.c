/*
 * func-name: sub_42188
 * func-address: 0x42188
 * export-type: decompile
 * callers: 0xa3124
 * callees: 0x11c9c, 0x12758, 0xa9940, 0xa9b98
 */

int __fastcall sub_42188(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  bool v5; // zf
  _DWORD *v6; // r7
  int MemoryUsedImpl; // r6
  int v11; // r0
  _BYTE v13[196]; // [sp+4h] [bp-1A4h] BYREF
  _BYTE dest[192]; // [sp+C8h] [bp-E0h] BYREF

  v6 = a4;
  v5 = a4 == 0;
  if ( a4 )
    a4 = 0;
  if ( !v5 )
    *v6 = a4;
  sub_A9B98(v13, a2, a3, a4);
  MemoryUsedImpl = FMOD::SystemI::getMemoryUsedImpl();
  if ( !MemoryUsedImpl )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v11 = FMOD::SystemI::getMemoryUsedImpl();
    if ( v11 )
    {
      return v11;
    }
    else
    {
      *(_BYTE *)(a1 + 16) = 1;
      if ( a5 )
      {
        memcpy(dest, v13, sizeof(dest));
        memcpy(a5, dest, 0xC0u);
      }
      if ( v6 )
        *v6 = sub_A9940(v13, a2, a3);
    }
  }
  return MemoryUsedImpl;
}
