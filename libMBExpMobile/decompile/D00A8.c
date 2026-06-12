/*
 * func-name: _ZN9MBNetPeer20add_to_receive_queueERK14Network_buffer
 * func-address: 0xd00a8
 * export-type: decompile
 * callers: 0xcf268
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall MBNetPeer::add_to_receive_queue(int this, const Network_buffer *a2)
{
  int v3; // r1
  int *v4; // r8
  int v5; // r7
  void *v6; // r0
  _DWORD *v7; // r9
  int v8; // r1
  int v9; // r0
  size_t v10; // r5
  unsigned int v11; // r0
  char *v12; // r6
  char *v13; // r1

  v4 = (int *)(this + 61464);
  v3 = *(_DWORD *)(this + 61464);
  if ( v3 <= 19 )
  {
    v5 = this + 1536 * v3;
    v7 = (_DWORD *)(v5 + 32252);
    v6 = *(void **)(v5 + 32252);
    if ( v6 )
    {
      operator delete(v6);
      *v7 = 0;
    }
    *(_DWORD *)(v5 + 30744) = *(_DWORD *)a2;
    v8 = *((_DWORD *)a2 + 1);
    *(_DWORD *)(v5 + 30748) = v8;
    *(_DWORD *)(v5 + 32264) = *((_DWORD *)a2 + 380);
    v9 = *((_DWORD *)a2 + 379);
    *(_DWORD *)(v5 + 32260) = v9;
    *(_QWORD *)(v5 + 32272) = *((_QWORD *)a2 + 191);
    v10 = (v9 >> 3) + 1;
    if ( (v9 & 7) == 0 )
      v10 = v9 >> 3;
    if ( *((_DWORD *)a2 + 377) )
    {
      v11 = -1;
      if ( v8 >> 3 >= 0 )
        v11 = v8 >> 3;
      v12 = (char *)operator new[](v11);
      *v7 = v12;
      v13 = (char *)*((_DWORD *)a2 + 377);
    }
    else
    {
      v13 = (char *)a2 + 8;
      *v7 = 0;
      v12 = (char *)(v5 + 30752);
    }
    qmemcpy(v12, v13, v10);
    *(_DWORD *)(v5 + 32256) = v12;
    this = *v4 + 1;
    *v4 = this;
  }
  return this;
}
