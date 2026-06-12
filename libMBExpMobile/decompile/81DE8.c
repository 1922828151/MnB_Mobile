/*
 * func-name: _ZNK5Agent25check_attack_dir_validityEii
 * func-address: 0x81de8
 * export-type: decompile
 * callers: 0x6bdb0, 0x81a44, 0x820a4, 0x89e78
 * callees: none
 */

int __fastcall Agent::check_attack_dir_validity(Agent *this, int a2, int a3)
{
  int v4; // r3
  int result; // r0
  char *v6; // lr
  bool v7; // zf
  int v8; // lr
  int v9; // r1
  int v10; // r3
  char *v11; // r4
  int v12; // r4
  int v13; // r1
  int v14; // r12
  _BOOL4 v15; // r3
  int v16; // r2
  bool v17; // zf
  int v18; // r1
  __int64 v19; // r2
  bool v20; // zf
  _BOOL4 v21; // r2
  bool v22; // zf
  _BOOL4 v23; // r3
  bool v24; // zf

  v4 = *((_DWORD *)this + a2 + 304);
  result = 1;
  if ( v4 >= 0 )
  {
    v6 = (char *)this + 8 * v4;
    if ( *((int *)v6 + 281) >= 0 )
    {
      v7 = a2 == 0;
      if ( a2 )
        v7 = *((_DWORD *)this + 308) == 0;
      if ( v7 )
      {
        v8 = *((_DWORD *)v6 + 281);
        if ( v8 >= 0 )
        {
          if ( !*((_DWORD *)this + v4 + 309) || (*(_BYTE *)(item_kinds + 3120 * v8 + 3019) & 0x20) == 0 )
            goto LABEL_12;
          ++v8;
        }
        if ( v8 == -1 )
          return result;
LABEL_12:
        v9 = *((_DWORD *)this + 305);
        v10 = -1;
        if ( v9 >= 0 )
        {
          v11 = (char *)this + 8 * v9;
          if ( *((int *)v11 + 281) >= 0 && !*((_DWORD *)this + 308) )
          {
            v10 = *((_DWORD *)v11 + 281);
            if ( v10 >= 0 )
            {
              if ( *((_DWORD *)this + v9 + 309) )
                v10 += (*(_DWORD *)(item_kinds + 3120 * v10 + 3016) >> 29) & 1;
            }
          }
        }
        v12 = item_kinds + 3120 * v8;
        v13 = *(_DWORD *)(v12 + 3024);
        if ( *((_DWORD *)this + 68) == -1 )
        {
          v14 = *(_DWORD *)(v12 + 3028);
          if ( a3 )
          {
            switch ( a3 )
            {
              case 3:
                v21 = v10 != -1;
                v22 = (*(_DWORD *)(v12 + 3024) & 0x20) == 0;
                if ( (v13 & 0x20) != 0 )
                  v22 = v21;
                if ( !v22 )
                  return result;
                if ( (*(_DWORD *)(v12 + 3024) & 0x200) != 0 && !v21 )
                  return result;
                if ( (v13 & 2) != 0 )
                  return result;
                v18 = 0;
                if ( (v14 & 0x200000) != 0 && !v21 )
                  return result;
                v16 = v14 & 0x400000;
                break;
              case 2:
                v15 = v10 != -1;
                v16 = 0;
                v17 = (*(_DWORD *)(v12 + 3024) & 0x80) == 0;
                if ( (v13 & 0x80) != 0 )
                  v17 = v15;
                if ( !v17 || (*(_DWORD *)(v12 + 3024) & 0x800) != 0 && !v15 )
                  return result;
                v18 = *(_DWORD *)(v12 + 3024) & 8;
                break;
              case 1:
                v23 = v10 != -1;
                v16 = 0;
                v24 = (*(_DWORD *)(v12 + 3024) & 0x40) == 0;
                if ( (v13 & 0x40) != 0 )
                  v24 = v23;
                if ( !v24 || (*(_DWORD *)(v12 + 3024) & 0x400) != 0 && !v23 )
                  return result;
                v18 = *(_DWORD *)(v12 + 3024) & 4;
                break;
              default:
                return 0;
            }
          }
          else
          {
            HIDWORD(v19) = v10 != -1;
            LODWORD(v19) = 0;
            v20 = (*(_DWORD *)(v12 + 3024) & 0x10) == 0;
            if ( (v13 & 0x10) != 0 )
              v20 = HIDWORD(v19) == 1;
            if ( !v20 )
              return result;
            if ( (v13 & 0x100) == 0 )
              LODWORD(v19) = 1;
            if ( !v19 )
              return result;
            v18 = v13 & 0x4000001;
            v16 = v14 & 0x800000;
          }
          if ( v18 | v16 )
            return result;
        }
        else if ( a3 )
        {
          if ( a3 == 1 )
          {
            if ( (v13 & 0x800000) == 0 )
              return 0;
            return result;
          }
          if ( a3 == 3 )
          {
            if ( (v13 & 2) != 0 )
              return result;
          }
          else if ( a3 == 2 && (v13 & 0x1000000) != 0 )
          {
            return result;
          }
        }
        else if ( (v13 & 0x4000001) != 0 )
        {
          return result;
        }
        return 0;
      }
    }
  }
  return result;
}
