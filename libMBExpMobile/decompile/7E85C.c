/*
 * func-name: _ZNK7Mission10kick_clearEi
 * func-address: 0x7e85c
 * export-type: decompile
 * callers: 0x7bb98, 0x2caed8
 * callees: 0x51de4
 */

bool __fastcall Mission::kick_clear(Mission *this, unsigned int a2)
{
  __int16 v2; // r7
  int v3; // r6
  int v4; // r12
  int v5; // r0
  int v6; // r3
  int v7; // r1
  unsigned int v8; // r2
  unsigned int v9; // r3
  int v10; // r4
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r1
  int v15; // r0

  v2 = a2 & 0xF;
  v3 = *(_DWORD *)(*((_DWORD *)this + 6) + ((a2 >> 2) & 0x3FFFFFFC));
  v4 = 24240 * (a2 & 0xF) + v3;
  v5 = *(_DWORD *)(v4 + 1216);
  if ( v5 >= 0 && *(int *)(v4 + 8 * v5 + 1124) >= 0 )
  {
    v6 = 24240 * (a2 & 0xF) + v3;
    v7 = *(_DWORD *)(v6 + 8 * v5 + 1124);
    if ( v7 >= 0 )
    {
      if ( *(_DWORD *)(v6 + 4 * v5 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v7 + 3019) & 0x20) != 0 )
        ++v7;
      v8 = *(unsigned __int8 *)(item_kinds + 3120 * v7 + 3016) - 8;
      if ( v8 > 9 )
        goto LABEL_58;
      if ( ((0x307u >> v8) & 1) == 0 )
        goto LABEL_58;
      v9 = *(_DWORD *)(24240 * v2 + v3 + 880);
      if ( (v9 & 0x80000000) != 0 )
        goto LABEL_58;
      v10 = 0;
      if ( v9 > 0x1DE )
      {
        if ( v9 - 479 <= 0xB && ((1 << (v9 + 33)) & 0x841) != 0 )
          return v10;
        goto LABEL_58;
      }
      if ( v9 >> 1 > 0x98 )
      {
        v11 = 306;
      }
      else if ( v9 > 0x12C )
      {
        v11 = 301;
      }
      else
      {
        if ( v9 >> 3 > 0x24 )
        {
          if ( v9 == 296 )
            return v10;
          goto LABEL_58;
        }
        if ( v9 > 0x122 )
        {
          v11 = 291;
        }
        else
        {
          if ( v9 <= 0xCD )
          {
            if ( v9 == 201 )
              return v10;
LABEL_58:
            if ( v7 >= 0 && v8 <= 9 && ((0x307u >> v8) & 1) != 0 )
            {
              v10 = 0;
              if ( *(_DWORD *)(24240 * v2 + v3 + 23188) )
                return v10;
            }
            goto LABEL_62;
          }
          if ( v9 <= 0xD2 )
          {
            if ( v9 == 206 )
              return v10;
            goto LABEL_58;
          }
          if ( v9 >> 1 > 0x8E )
          {
            v11 = 286;
          }
          else
          {
            if ( v9 <= 0xD7 )
            {
              if ( v9 == 211 )
                return v10;
              goto LABEL_58;
            }
            if ( v9 <= 0xDC )
            {
              if ( v9 == 216 )
                return v10;
              goto LABEL_58;
            }
            if ( v9 <= 0x118 )
            {
              if ( v9 > 0xE1 )
              {
                if ( v9 > 0xE6 )
                {
                  if ( v9 >> 2 > 0x44 )
                  {
                    if ( v9 == 276 )
                      return v10;
                  }
                  else if ( v9 > 0xEB )
                  {
                    if ( v9 > 0xF0 )
                    {
                      if ( v9 - 241 <= 0x1E && ((1 << (v9 + 15)) & 0x42108421) != 0 )
                        return v10;
                    }
                    else if ( v9 == 236 )
                    {
                      return v10;
                    }
                  }
                  else if ( v9 == 231 )
                  {
                    return v10;
                  }
                }
                else if ( v9 == 226 )
                {
                  return v10;
                }
              }
              else if ( v9 == 221 )
              {
                return v10;
              }
              goto LABEL_58;
            }
            v11 = 281;
          }
        }
      }
      if ( v9 == v11 )
        return v10;
      goto LABEL_58;
    }
  }
LABEL_62:
  v10 = 0;
  if ( (*(_DWORD *)(v4 + 852) & 0xFFEu) <= 0x1D )
  {
    v12 = 24240 * v2 + v3;
    if ( (*(_DWORD *)(v12 + 900) & 0xFFEu) <= 0x1D
      && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v12 + 23808)] - *(_QWORD *)(v12 + 23816))
               / 100000.0) > 0.0 )
    {
      v10 = 1;
      v13 = 24240 * v2 + v3;
      v14 = *(_DWORD *)(v13 + 1220);
      if ( v14 >= 0 && *(int *)(v13 + 8 * v14 + 1124) >= 0 )
      {
        v15 = 24240 * v2 + v3;
        if ( !*(_DWORD *)(v15 + 1232) )
          return *(float *)(v15 + 23248) < 0.2;
      }
    }
  }
  return v10;
}
