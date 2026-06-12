/*
 * func-name: _ZN17rglWindow_manager18post_qued_msg_lineERK9rglStringi
 * func-address: 0x21dd54
 * export-type: decompile
 * callers: 0xa4c10, 0xf6120, 0x1555e0, 0x1a376c, 0x1a3938, 0x1a3a9c, 0x1a3c00, 0x1a3d60, 0x1a61dc, 0x1a950c, 0x277d9c, 0x325d90
 * callees: 0x20e0d8
 */

int __fastcall rglWindow_manager::post_qued_msg_line(int this, const rglString *a2, int a3)
{
  int v4; // r3
  int *v5; // r5
  int v6; // r6
  int v7; // r7

  if ( byte_7B9358 )
  {
    v5 = (int *)(this + 54460);
    v4 = *(_DWORD *)(this + 54460);
    if ( v4 <= 31 )
    {
      v6 = (*(_DWORD *)(this + 54464) + v4) % 32;
      v7 = this + 54460;
      rglString::operator=((int *)(this + 54460 + 144 * v6 + 8), (int *)a2);
      *(_DWORD *)(v7 + 4 * v6 + 4616) = a3;
      this = *v5 + 1;
      *v5 = this;
    }
  }
  return this;
}
