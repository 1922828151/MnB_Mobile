/*
 * func-name: _ZN8CD3DFont8DrawTextERffm9rglStringm
 * func-address: 0xcc7c4
 * export-type: decompile
 * callers: 0x25ae70
 * callees: 0x20e0d8
 */

int __fastcall CD3DFont::DrawText(unsigned int *a1, int *a2, int a3, unsigned int a4, int a5)
{
  unsigned int v7; // r0
  int v10; // r1
  int v11; // r0

  v7 = *a1;
  if ( !(v7 >> 12) )
  {
    rglString::operator=(&a1[39 * v7 + 2], a5);
    v10 = *a2;
    v11 = (int)&a1[39 * *a1 + 2];
    *(_DWORD *)(v11 + 148) = a3;
    *(_DWORD *)(v11 + 144) = v10;
    a1[39 * (*a1)++ + 40] = a4;
  }
  return 0;
}
