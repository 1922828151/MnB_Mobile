/*
 * func-name: sub_3875C8
 * func-address: 0x3875c8
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x36ae2c, 0x36b42c, 0x36ba2c, 0x36f450, 0x36ffe8, 0x370ca8, 0x387618, 0x38762c, 0x387654, 0x387688, 0x3876b4, 0x3876e0, 0x387708, 0x387738, 0x387780
 * callees: 0x387464
 */

void __fastcall sub_3875C8(int **a1)
{
  int *v1; // r3

  v1 = *a1;
  if ( *a1 - 3 != &dword_2788890 )
  {
    if ( *(v1 - 1) > 0 )
    {
      sub_387464(a1, 0, 0, 0);
      v1 = *a1;
    }
    *(v1 - 1) = -1;
  }
}
