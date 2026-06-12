/*
 * func-name: _ZN9MPL_event13append_bufferERK14Network_buffer
 * func-address: 0x1410c0
 * export-type: decompile
 * callers: 0xb3b28, 0x1446b0, 0x1489c0, 0x148a94, 0x1495d0, 0x14ac10, 0x14ad40, 0x14af2c, 0x14b100, 0x14b268, 0x14b360, 0x14b674, 0x14b774, 0x14b87c, 0x14b950, 0x14ba2c, 0x14bb08, 0x14bbe4, 0x14bdb8, 0x14bf2c, 0x14c0d0, 0x14c274, 0x14c3c0, 0x14c4b4, 0x14c598, 0x14c6a8, 0x14cae0, 0x14cbf8, 0x14cd10, 0x14ce28, 0x14d424, 0x14d578, 0x14d670, 0x14d74c, 0x14d838, 0x14d930, 0x14da28, 0x14db0c, 0x14dc08, 0x14dd2c, 0x14de60, 0x14dfbc, 0x14e0bc, 0x14e24c, 0x14e344, 0x14e510, 0x14e77c, 0x14e858, 0x14ea94, 0x14eca8, 0x14ef08, 0x14f01c, 0x14f124, 0x14f200, 0x14f424, 0x14f568, 0x14f6f8, 0x14f8a8, 0x14fafc, 0x14fbd8, 0x14fcb4, 0x14ffb4, 0x150228, 0x150324, 0x150600, 0x1506ec, 0x15098c, 0x150a68, 0x150b80, 0x150c68, 0x150d64, 0x150e48, 0x150f40, 0x151064, 0x151198, 0x1512f4, 0x1513f4, 0x1514c4, 0x151594, 0x151680, 0x151770, 0x151880
 * callees: 0x51b44
 */

int __fastcall MPL_event::append_buffer(MPL_event *this, const Network_buffer *a2)
{
  int v4; // r0
  unsigned __int8 *v5; // r1
  int v6; // r6
  int v7; // r2
  char v8; // r11
  char v9; // r3
  int v10; // r7
  char *v11; // r0
  unsigned int v12; // r5
  size_t v13; // r2
  char *v14; // r0
  int result; // r0

  v4 = *((_DWORD *)this + 3);
  v5 = (unsigned __int8 *)*((_DWORD *)a2 + 378);
  v6 = *((_DWORD *)a2 + 379);
  if ( (v4 & 7) != 0 )
  {
    if ( v6 > 0 )
    {
      v7 = 0;
      do
      {
        v8 = v4 & 7;
        v9 = v7 & 7;
        v10 = 8 - (v4 & 7);
        v11 = (char *)this + (v4 >> 3);
        if ( v6 < v10 )
          v10 = v6;
        if ( v10 > 8 - (v7 & 7u) )
          v10 = 8 - (v7 & 7);
        v6 -= v10;
        v12 = v5[v7 >> 3];
        v7 += v10;
        v11[16] = v11[16] & ~(*((_BYTE *)&basic_game + 4 * v10 + 30424) << v8)
                | ((v12 & (*((_DWORD *)&basic_game + v10 + 7606) << v9)) >> v9 << v8);
        v4 = v10 + *((_DWORD *)this + 3);
        *((_DWORD *)this + 3) = v4;
      }
      while ( v6 > 0 );
    }
  }
  else
  {
    v13 = (v6 >> 3) + 1;
    v14 = (char *)this + (v4 >> 3) + 16;
    if ( (v6 & 7) == 0 )
      v13 = v6 >> 3;
    qmemcpy(v14, v5, v13);
    *((_DWORD *)this + 3) += v6;
  }
  result = *((_DWORD *)this + 131) + *((_DWORD *)a2 + 379);
  *((_DWORD *)this + 131) = result;
  return result;
}
