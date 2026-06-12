/*
 * func-name: _ZN17rglWindow_manager18init_message_linesEv
 * func-address: 0x21d934
 * export-type: decompile
 * callers: 0x21d904
 * callees: 0x1e2158, 0x352e0c
 */

_DWORD *__fastcall rglWindow_manager::init_message_lines(rglWindow_manager *this)
{
  int v2; // r11
  char *v3; // r1
  char *v4; // r7
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r0
  int v10; // r8
  int v11; // r9
  int v12; // r5
  void *v13; // r0
  _DWORD *result; // r0
  int v15; // r1

  v2 = 0;
  *((_QWORD *)this + 2292) = 0;
  do
  {
    v3 = (char *)this + 4 * v2;
    *((_DWORD *)v3 + 13514) = 1232348160;
    *((_DWORD *)v3 + 13546) = 1036831949;
    rglMeta_mesh::clear_mesh_links_nomaterial((rglWindow_manager *)((char *)this + 332 * v2 + 18344));
    v4 = (char *)this + 784 * v2;
    v5 = *((_DWORD *)v4 + 7330);
    if ( *((_DWORD *)v4 + 7331) != v5 )
      *((_DWORD *)v4 + 7331) = v5;
    v6 = *((_DWORD *)v4 + 7333);
    if ( *((_DWORD *)v4 + 7334) != v6 )
      *((_DWORD *)v4 + 7334) = v6;
    v7 = *((_DWORD *)v4 + 7339);
    if ( *((_DWORD *)v4 + 7340) != v7 )
      *((_DWORD *)v4 + 7340) = v7;
    v8 = *((_DWORD *)v4 + 7327);
    if ( *((_DWORD *)v4 + 7328) != v8 )
      *((_DWORD *)v4 + 7328) = v8;
    v9 = *((_DWORD *)v4 + 7337);
    v10 = *((_DWORD *)v4 + 7336);
    if ( v9 != v10 )
    {
      v11 = -v10;
      v12 = -v9;
      do
      {
        v13 = *(void **)(4 - v11);
        if ( v13 )
          operator delete(v13);
        v11 -= 16;
      }
      while ( v12 != v11 );
      *((_DWORD *)v4 + 7337) = v10;
    }
    result = v4 + 29276;
    v15 = *((_DWORD *)v4 + 7319);
    if ( v15 )
    {
      --*(_DWORD *)(v15 + 364);
      *result = 0;
      result = elf_hash_chain + 13101;
      v4[29749] = 0;
    }
    ++v2;
  }
  while ( v2 != 32 );
  return result;
}
