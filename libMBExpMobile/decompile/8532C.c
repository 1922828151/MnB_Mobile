/*
 * func-name: _ZNK5Agent15get_shield_infoEiRiS0_
 * func-address: 0x8532c
 * export-type: decompile
 * callers: 0x2db46c
 * callees: none
 */

int __fastcall Agent::get_shield_info(int this, int a2, int *a3, int *a4)
{
  int v4; // r4
  int v5; // r1
  int v6; // r1
  _DWORD *v7; // r12
  int v8; // r0
  int v9; // r1
  unsigned int v10; // r1
  unsigned int v11; // kr00_4

  if ( a2 == -1 )
    a2 = *(_DWORD *)(this + 1220);
  *a3 = -1;
  *a4 = -1;
  if ( a2 >= 0 )
  {
    v4 = this + 8 * a2;
    v5 = *(_DWORD *)(v4 + 1124);
    if ( v5 >= 0 )
    {
      v6 = item_kinds + 3120 * v5;
      this = *(unsigned __int8 *)(v6 + 3016);
      if ( this == 7 )
      {
        v7 = (_DWORD *)(v4 + 1128);
        v8 = *(_DWORD *)(v6 + 3048);
        v9 = 0;
        if ( v8 )
        {
          v10 = HIBYTE(*v7);
          if ( v10 > 4 )
          {
            if ( v10 > 0x11 )
            {
              if ( v10 > 0x18 )
              {
                v11 = v10 - 25;
                v9 = v8;
                switch ( v11 )
                {
                  case 0u:
                    v9 = v8 + 47;
                    break;
                  case 1u:
                  case 3u:
                  case 5u:
                  case 6u:
                    break;
                  case 2u:
                    v9 = v8 + 83;
                    break;
                  case 4u:
                    v9 = v8 + 155;
                    break;
                  case 7u:
                    v9 = v8 + 5;
                    break;
                  default:
                    v9 = v8;
                    break;
                }
              }
              else if ( v10 == 18 )
              {
                v9 = v8 + 10;
              }
              else
              {
                v9 = v8;
              }
            }
            else if ( v10 == 5 )
            {
              v9 = v8 - 26;
            }
            else
            {
              v9 = v8;
            }
          }
          else if ( v10 == 1 )
          {
            v9 = v8 - 56;
          }
          else
          {
            v9 = v8;
          }
          if ( v9 < 1 )
            v9 = 1;
        }
        *a4 = v9;
        this = (unsigned __int16)*v7;
        *a3 = this;
      }
    }
  }
  return this;
}
