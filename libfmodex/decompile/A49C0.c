/*
 * func-name: sub_A49C0
 * func-address: 0xa49c0
 * export-type: decompile
 * callers: 0x490e8, 0x4b87c, 0x4c528, 0x4e090, 0x4e0dc, 0x4f29c, 0x57514, 0x601d4, 0x61b4c, 0x6b0f4, 0x704d8, 0x70960, 0x70f4c, 0x711fc, 0x71840, 0x73168, 0x9ee70
 * callees: none
 */

int __fastcall sub_A49C0(int result, _DWORD *a2)
{
  int v2; // r12
  int v3; // r3
  int v4; // r2

  v3 = result;
  if ( a2 )
    v2 = 0;
  else
    result = 37;
  if ( a2 )
  {
    v4 = *(_DWORD *)(v3 + 360);
    result = v2;
    *(_BYTE *)(v3 + 392) = v2;
    *a2 = v4;
    *a2 = v4 - *(_DWORD *)(v3 + 372);
  }
  return result;
}
