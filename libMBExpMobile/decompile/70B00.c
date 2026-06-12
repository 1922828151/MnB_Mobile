/*
 * func-name: _ZN5Agent27update_weapons_if_necessaryEPKi
 * func-address: 0x70b00
 * export-type: decompile
 * callers: 0x70a44, 0x70ce8
 * callees: 0x59e48, 0x5a020
 */

int __fastcall Agent::update_weapons_if_necessary(Agent *this, const int *a2)
{
  int v4; // r0
  int *v5; // r0
  int v6; // r1
  int result; // r0
  const int *v8; // r5
  int *v9; // r4
  int v10; // t1
  int v11; // t1
  int v12; // t1
  int v13; // t1
  int v14; // t1
  int v15; // [sp+0h] [bp-18h] BYREF
  int v16; // [sp+4h] [bp-14h] BYREF

  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    if ( *((_DWORD *)this + 304) == *a2 )
    {
      v8 = a2 + 1;
      result = a2[1];
      if ( *((_DWORD *)this + 305) == result )
        return result;
    }
    else
    {
      v8 = a2 + 1;
    }
    v16 = 0;
    Agent::set_wielded_item(this, &v16, a2);
    v15 = 1;
    Agent::set_wielded_item(this, &v15, v8);
    return Agent::update_weapons(this);
  }
  v4 = *a2;
  if ( *a2 != *((_DWORD *)this + 304) )
  {
    if ( v4 == -1 )
    {
      v5 = (int *)((char *)this + 24224);
      v6 = *((_DWORD *)this + 6056) | 0x200;
LABEL_15:
      *v5 = v6;
    }
    else
    {
      switch ( v4 )
      {
        case 0:
          v5 = (int *)((char *)this + 24224);
          v6 = *((_DWORD *)this + 6056) | 0x20;
          goto LABEL_15;
        case 1:
          v5 = (int *)((char *)this + 24224);
          v6 = *((_DWORD *)this + 6056) | 0x40;
          goto LABEL_15;
        case 2:
          v5 = (int *)((char *)this + 24224);
          v6 = *((_DWORD *)this + 6056) | 0x80;
          goto LABEL_15;
        case 3:
          v5 = (int *)((char *)this + 24224);
          v6 = *((_DWORD *)this + 6056) | 0x100;
          goto LABEL_15;
        default:
          break;
      }
    }
  }
  result = a2[1];
  if ( result != *((_DWORD *)this + 305) )
  {
    if ( result == -1 )
    {
      v11 = *((_DWORD *)this + 6056);
      v9 = (int *)((char *)this + 24224);
      result = v11 | 0x400;
LABEL_25:
      *v9 = result;
    }
    else
    {
      switch ( result )
      {
        case 0:
          v10 = *((_DWORD *)this + 6056);
          v9 = (int *)((char *)this + 24224);
          result = v10 | 0x20;
          goto LABEL_25;
        case 1:
          v12 = *((_DWORD *)this + 6056);
          v9 = (int *)((char *)this + 24224);
          result = v12 | 0x40;
          goto LABEL_25;
        case 2:
          v13 = *((_DWORD *)this + 6056);
          v9 = (int *)((char *)this + 24224);
          result = v13 | 0x80;
          goto LABEL_25;
        case 3:
          v14 = *((_DWORD *)this + 6056);
          v9 = (int *)((char *)this + 24224);
          result = v14 | 0x100;
          goto LABEL_25;
        default:
          return result;
      }
    }
  }
  return result;
}
