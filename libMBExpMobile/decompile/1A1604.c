/*
 * func-name: _ZN5Party10add_memberEiiiib
 * func-address: 0x1a1604
 * export-type: decompile
 * callers: 0x1555e0, 0x1a113c, 0x1a2dc4, 0x1a6ad4, 0x1a8df0, 0x1a9924, 0x1a9d8c, 0x1aa4cc, 0x1b12dc, 0x2eb778, 0x2f4e48
 * callees: 0x1b1bec, 0x1b573c
 */

int __fastcall Party::add_member(Party *this, int a2, int a3, int a4, int a5, bool a6)
{
  int v10; // r10
  int insertion_pos_for_member; // r0
  int v12; // r1
  int *v13; // r6
  int v14; // r0
  unsigned int v15; // r3
  unsigned int v16; // r2
  int v17; // r0
  unsigned int v18; // r1
  unsigned int v19; // r2
  int v20; // r0
  int v21; // r1
  int v22; // r3
  int v23; // r0
  int v24; // r1
  __int64 *v25; // r7
  __int64 *v26; // r3
  __int64 *v27; // r5
  __int64 v28; // d17
  __int64 v29; // d18
  __int64 v30; // d19
  _QWORD *v31; // r3
  int v32; // r7
  __int64 v34; // [sp+0h] [bp-48h]
  __int64 v35; // [sp+8h] [bp-40h]
  __int64 v36; // [sp+10h] [bp-38h]
  __int64 v37; // [sp+18h] [bp-30h]

  v10 = 0;
  if ( a3 )
  {
    insertion_pos_for_member = Party::get_insertion_pos_for_member(this, a2, a4, !a6);
    v10 = -1;
    if ( insertion_pos_for_member >= 0 )
    {
      v10 = insertion_pos_for_member;
      v13 = (int *)((char *)this + 568);
      v12 = *((_DWORD *)this + 142);
      v14 = *((_DWORD *)this + 145);
      v15 = (*((_DWORD *)this + 143) - v12) >> 5;
      v16 = v14 + 1;
      if ( v14 + 1 <= 32 )
        v16 = 32;
      if ( v15 >= v16 )
      {
        if ( v15 > v16 )
          *((_DWORD *)this + 143) = v12 + 32 * v16;
      }
      else
      {
        std::vector<Party_stack>::_M_default_append((char *)this + 568, v16 - v15);
        v14 = *((_DWORD *)this + 145);
      }
      if ( v10 == v14 )
      {
        v17 = *((_DWORD *)this + 142);
        v18 = v10 + 1;
        if ( v10 + 1 <= 32 )
          v18 = 32;
        v19 = (*((_DWORD *)this + 143) - v17) >> 5;
        if ( v19 >= v18 )
        {
          if ( v19 > v18 )
            *((_DWORD *)this + 143) = v17 + 32 * v18;
        }
        else
        {
          std::vector<Party_stack>::_M_default_append((char *)this + 568, v18 - v19);
          v17 = *v13;
        }
        *((_DWORD *)this + 145) = v10 + 1;
        *(_DWORD *)(v17 + 32 * v10) = 0;
        v20 = v17 + 32 * v10;
        *(_DWORD *)(v20 + 4) = -1;
        *(_QWORD *)(v20 + 8) = 0;
        *(_QWORD *)(v20 + 16) = 0;
        *(_DWORD *)(v20 + 24) = 0;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 28) = a2;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 32) = a3;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 16) = a5;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 12) = 0;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 8) = 0;
        *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 24) = a4;
        if ( (a4 & 1) == 0 )
        {
          v21 = *((_DWORD *)this + 145);
          v22 = *((_DWORD *)this + 142);
          if ( (*(_DWORD *)(v22 + 32 * (v21 - 1) + 8) & 1) == 0 && v21 - 1 >= 1 )
          {
            v23 = v21 - 2;
            if ( (*(_BYTE *)(v22 + 32 * (v21 - 2) + 8) & 1) != 0 )
            {
              v24 = 32 * v21 - 32;
              do
              {
                v25 = (__int64 *)(v22 + v24);
                v26 = (__int64 *)(v22 + v24 - 32);
                v27 = v25 - 2;
                v36 = *(v25 - 2);
                v37 = *(v25 - 1);
                v34 = *v26;
                v35 = v26[1];
                v28 = v25[3];
                v29 = *v25;
                v30 = v25[1];
                *v27 = v25[2];
                v27[1] = v28;
                *v26 = v29;
                v26[1] = v30;
                v31 = (_QWORD *)(*((_DWORD *)this + 142) + v24);
                *v31 = v34;
                v31[1] = v35;
                v31 += 2;
                *v31 = v36;
                v31[1] = v37;
                if ( v23 < 1 )
                  break;
                v22 = *((_DWORD *)this + 142);
                --v23;
                v32 = v22 + v24;
                v24 -= 32;
              }
              while ( (*(_BYTE *)(v32 - 56) & 1) != 0 );
            }
          }
          *((_BYTE *)this + 596) = 1;
        }
      }
      else
      {
        *(_DWORD *)(*v13 + 32 * v10) += a3;
        *(_DWORD *)(*v13 + 32 * v10 + 16) += a5;
      }
    }
    *((_BYTE *)this + 596) = 1;
  }
  return v10;
}
