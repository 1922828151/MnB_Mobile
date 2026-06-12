/*
 * func-name: _ZN17rglWindow_manager9add_popupEP8rglPopup
 * func-address: 0x26bf50
 * export-type: decompile
 * callers: 0x26a898, 0x26c880, 0x2794ac, 0x279f54, 0x27aa1c, 0x27adc0, 0x27f6b4, 0x27fbb0, 0x2806ac, 0x2816d0, 0x28c008, 0x28dfd4, 0x290b2c, 0x293808, 0x29c8b0, 0x29f534, 0x2a9a18, 0x2af904, 0x2b54ac, 0x2c0464, 0x2e8180, 0x2fad9c, 0x307b2c, 0x308d3c, 0x318fdc, 0x31ac84, 0x31b624, 0x31daec
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglWindow_manager::add_popup(int a1, int a2)
{
  __int64 v4; // r0
  char *result; // r0
  void *v6; // r9
  char *v7; // r7
  signed int v8; // r6
  int v9; // r1
  unsigned int v10; // r5
  char *v11; // r4
  _DWORD *v12; // r4

  LODWORD(v4) = 1;
  *(_BYTE *)(a1 + 18312) = 1;
  HIDWORD(v4) = *(_DWORD *)(a1 + 4);
  if ( HIDWORD(v4) == *(_DWORD *)(a1 + 8) )
  {
    v6 = *(void **)a1;
    v7 = 0;
    v8 = HIDWORD(v4) - *(_DWORD *)a1;
    v9 = 1;
    if ( v8 >> 2 )
      v9 = v8 >> 2;
    v10 = v9 + (v8 >> 2);
    if ( !(v10 >> 30) )
      LODWORD(v4) = v10 >> 30;
    HIDWORD(v4) = v10 < v8 >> 2;
    if ( v4 )
      v10 = 0x3FFFFFFF;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v10);
    }
    v11 = &v7[4 * (v8 >> 2)];
    if ( v11 )
      *(_DWORD *)v11 = a2;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    v12 = v11 + 4;
    if ( v6 )
      operator delete(v6);
    *(_DWORD *)a1 = v7;
    result = &v7[4 * v10];
    *(_DWORD *)(a1 + 4) = v12;
    *(_DWORD *)(a1 + 8) = result;
  }
  else
  {
    LODWORD(v4) = 0;
    if ( HIDWORD(v4) )
    {
      *(_DWORD *)HIDWORD(v4) = a2;
      LODWORD(v4) = *(_DWORD *)(a1 + 4);
    }
    result = (char *)(v4 + 4);
    *(_DWORD *)(a1 + 4) = result;
  }
  return result;
}
