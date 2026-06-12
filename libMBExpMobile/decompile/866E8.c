/*
 * func-name: _ZN5Agent11refill_ammoEi
 * func-address: 0x866e8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Agent::refill_ammo(int this, int a2)
{
  int v2; // r1
  int v3; // r6
  int v4; // r5
  _DWORD *v5; // r4
  unsigned int v6; // r7
  unsigned int v7; // r2
  int v8; // r5
  int v9; // r2
  unsigned int v10; // r7
  int v11; // r4
  unsigned int v12; // r4
  unsigned int v13; // kr00_4

  v2 = -32;
  do
  {
    v3 = this + v2;
    v4 = *(_DWORD *)(this + v2 + 1156);
    if ( v4 >= 0 )
    {
      v5 = (_DWORD *)(item_kinds + 3120 * v4);
      v6 = (unsigned __int8)v5[754];
      if ( v6 <= 0x12 && ((unsigned int)"eam" & (1 << v6)) != 0 && (v5[755] & 4) == 0 && v4 >= 1 )
      {
        if ( ((unsigned int)&loc_70660 & (1 << v6)) != 0 )
        {
          v7 = *(_DWORD *)(v3 + 1160) & 0xFFFFFF00;
        }
        else
        {
          if ( (((unsigned int)&off_80080 + 2) & (1 << v6)) == 0 )
            goto LABEL_36;
          v8 = v5[762];
          v9 = v6 ^ 1;
          v10 = *(_DWORD *)(v3 + 1160);
          v11 = 0;
          if ( !(v9 | v8) )
            v8 = 100;
          if ( v8 )
          {
            v12 = HIBYTE(v10);
            if ( HIBYTE(v10) > 4u )
            {
              if ( v12 > 0x11 )
              {
                if ( v12 > 0x18 )
                {
                  v13 = v12 - 25;
                  v11 = v8;
                  switch ( v13 )
                  {
                    case 0u:
                      v11 = v8 + 47;
                      break;
                    case 1u:
                    case 3u:
                    case 5u:
                    case 6u:
                      break;
                    case 2u:
                      v11 = v8 + 83;
                      break;
                    case 4u:
                      v11 = v8 + 155;
                      break;
                    case 7u:
                      v11 = v8 + 5;
                      break;
                    default:
                      v11 = v8;
                      break;
                  }
                }
                else if ( v12 == 18 )
                {
                  v11 = v8 + 10;
                }
                else
                {
                  v11 = v8;
                }
              }
              else if ( v12 == 5 )
              {
                v11 = v8 - 26;
              }
              else
              {
                v11 = v8;
              }
            }
            else if ( v12 == 1 )
            {
              v11 = v8 - 56;
            }
            else
            {
              v11 = v8;
            }
            if ( v11 < 1 )
              v11 = 1;
          }
          v7 = v10 & 0xFFFF0000 | v11;
        }
        *(_DWORD *)(v3 + 1160) = v7;
      }
    }
LABEL_36:
    v2 += 8;
  }
  while ( v2 );
  return this;
}
