/*
 * func-name: _ZN16rglStable_vectorI14Mission_objectE23add_new_object_at_indexEiRKS0_
 * func-address: 0xdc358
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x50dac, 0x51b44, 0xad880, 0x102c88, 0x20e0d8
 */

int __fastcall rglStable_vector<Mission_object>::add_new_object_at_index(signed int *a1, signed int a2, int a3)
{
  char *v6; // r1
  unsigned int v7; // r3
  char *v8; // r0
  unsigned int v9; // r2
  int v10; // t1
  __int64 v11; // d16
  int v12; // r7

  while ( a1[1] <= a2 )
    rglStable_vector<Mission_object>::add_free_ids(a1);
  v6 = (char *)a1[2];
  v7 = 0;
  v8 = (char *)a1[3];
  v9 = (v8 - v6) >> 2;
  while ( v7 < v9 )
  {
    v10 = *(_DWORD *)v6;
    v6 += 4;
    ++v7;
    if ( v10 == a2 )
    {
      if ( v8 != v6 )
      {
        memmove(v6 - 4, v6, v8 - v6);
        v8 = (char *)a1[3];
      }
      a1[3] = (signed int)(v8 - 4);
      break;
    }
  }
  v11 = *(_QWORD *)(a3 + 4);
  v12 = 664 * (a2 & 0xF) + *(_DWORD *)(a1[5] + (((unsigned int)a2 >> 2) & 0x3FFFFFFC));
  *(_DWORD *)(v12 + 12) = *(_DWORD *)(a3 + 12);
  *(_QWORD *)(v12 + 4) = v11;
  qmemcpy((void *)(v12 + 16), (const void *)(a3 + 16), 0x1A4u);
  rglString::operator=(v12 + 436, a3 + 436);
  qmemcpy((void *)(v12 + 580), (const void *)(a3 + 580), 0x44u);
  std::vector<long long>::operator=(v12 + 648, a3 + 648);
  *(_DWORD *)(v12 + 660) = *(_DWORD *)(a3 + 660);
  *(_DWORD *)(v12 + 4) = 1;
  *(_DWORD *)(v12 + 12) = a1[9]++;
  if ( *a1 <= a2 )
    *a1 = a2 + 1;
  return (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 8))(v12);
}
