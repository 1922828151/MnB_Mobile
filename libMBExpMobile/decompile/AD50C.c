/*
 * func-name: _ZN16rglStable_vectorI14Mission_objectE16add_new_at_indexEi
 * func-address: 0xad50c
 * export-type: decompile
 * callers: 0xad270
 * callees: 0x50dac, 0xad880
 */

int __fastcall rglStable_vector<Mission_object>::add_new_at_index(signed int *a1, signed int a2)
{
  char *v4; // r1
  unsigned int v5; // r3
  char *v6; // r12
  unsigned int v7; // r2
  int v8; // t1
  _DWORD *v9; // r0

  while ( a1[1] <= a2 )
    rglStable_vector<Mission_object>::add_free_ids(a1);
  v4 = (char *)a1[2];
  v5 = 0;
  v6 = (char *)a1[3];
  v7 = (v6 - v4) >> 2;
  while ( v5 < v7 )
  {
    v8 = *(_DWORD *)v4;
    v4 += 4;
    ++v5;
    if ( v8 == a2 )
    {
      if ( v6 != v4 )
      {
        memmove(v4 - 4, v4, v6 - v4);
        v6 = (char *)a1[3];
      }
      a1[3] = (signed int)(v6 - 4);
      break;
    }
  }
  v9 = (_DWORD *)(664 * (a2 & 0xF) + *(_DWORD *)(a1[5] + (((unsigned int)a2 >> 2) & 0x3FFFFFFC)));
  v9[1] = 1;
  v9[3] = a1[9]++;
  if ( *a1 <= a2 )
    *a1 = a2 + 1;
  return (*(int (__fastcall **)(_DWORD *))(*v9 + 8))(v9);
}
