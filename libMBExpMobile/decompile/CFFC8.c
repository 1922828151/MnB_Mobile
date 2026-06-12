/*
 * func-name: _ZN9MBNetPeer17add_to_send_queueERK14Network_buffer
 * func-address: 0xcffc8
 * export-type: decompile
 * callers: 0x148018
 * callees: 0x51b44, 0x352714
 */

int __fastcall MBNetPeer::add_to_send_queue(MBNetPeer *this, const Network_buffer *a2)
{
  int *v2; // r9
  int v3; // r6
  const void *v4; // r8
  int v5; // r2
  int *v6; // r3
  void *v7; // r0
  int *v8; // r1
  _DWORD *v9; // r11
  int *v10; // r7
  size_t v11; // r5
  int v12; // r6
  _DWORD *v13; // r10
  int v14; // r3
  unsigned int v15; // r0
  int result; // r0

  v2 = (int *)((char *)this + 30736);
  v3 = *((_DWORD *)a2 + 379);
  v4 = (const void *)*((_DWORD *)a2 + 378);
  v5 = 12000;
  v6 = (int *)((char *)this + 1536 * *((_DWORD *)this + 7684));
  v7 = v6 + 6;
  v6[4] = 0;
  v6[5] = 12000;
  v8 = v6 + 5;
  v6[381] = 0;
  v9 = v6 + 381;
  v6[382] = (int)(v6 + 6);
  v6[384] = 0;
  v6[383] = 0;
  v10 = v6 + 383;
  v6[386] = 0;
  v6[387] = 0;
  v11 = (v3 >> 3) + 1;
  if ( (v3 & 7) == 0 )
    v11 = v3 >> 3;
  if ( v4 )
  {
    v12 = 8 * v11;
    if ( (int)(8 * v11) >= 12001 )
    {
      v13 = v6 + 382;
      do
      {
        v14 = v5;
        v5 *= 2;
      }
      while ( v5 < v12 );
      *v8 = v5;
      v15 = -1;
      if ( v14 >> 2 >= 0 )
        v15 = v14 >> 2;
      v7 = (void *)operator new[](v15);
      *v9 = v7;
      *v13 = v7;
    }
    *v10 = v12;
    qmemcpy(v7, v4, v11);
  }
  result = *v2 + 1;
  *v2 = result;
  return result;
}
