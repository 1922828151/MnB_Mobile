/*
 * func-name: _ZN4Game28get_all_attached_parties_auxEiPiRi
 * func-address: 0x13d244
 * export-type: decompile
 * callers: 0x12e674, 0x13d244, 0x1a9d8c, 0x1aa4cc, 0x1beb30, 0x1bf240, 0x1c3d70, 0x276d4c, 0x2779a0, 0x277bd8, 0x33009c
 * callees: 0x13d244, 0x2131cc
 */

int __fastcall Game::get_all_attached_parties_aux(Game *this, unsigned int a2, int *a3, int *a4)
{
  int result; // r0
  unsigned int *v7; // r1
  int v8; // r5
  int v9; // r1
  _DWORD *v10; // r5
  unsigned int v11; // r4
  int v12; // r2
  _DWORD *v13; // r11
  int v14; // r2
  int v15; // r2
  unsigned int v16; // r0
  int v17; // r1
  int v18; // r0
  int v19; // r2
  int v20; // r2
  unsigned int v21; // r0
  int v22; // r1
  int v23; // r2
  unsigned int v24; // r0
  int v25; // r1
  int v26; // r2
  int v27; // r0
  int v28; // r2
  unsigned int v29; // r0
  int v30; // r1
  int v31; // r2
  char *v32; // [sp+8h] [bp-38h]
  char *v33; // [sp+Ch] [bp-34h]
  unsigned int *v36; // [sp+18h] [bp-28h]

  v7 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  result = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v36 = v7;
  if ( result > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      result = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_53;
    }
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_53;
    v8 = 1;
    do
    {
      v9 = v8;
      result = (result + 79) % 10007;
      if ( *((_DWORD *)this + 2 * result + 500) == a2 )
        break;
      ++v8;
    }
    while ( v9 < 1000 );
    if ( v9 < 1000 )
    {
LABEL_53:
      result = *((_DWORD *)this + 2 * result + 501);
      if ( result >= 0 )
      {
        v10 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
        result = *(_DWORD *)(23824 * (result & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                       + (((unsigned int)result >> 2) & 0x3FFFFFFC))
                           + 4);
        if ( result == 1 )
        {
          result = *a4;
          if ( *a4 <= 127 )
          {
            v11 = 0;
            v12 = 1757988013 * a2;
            a3[result] = a2;
            ++*a4;
            v13 = (_DWORD *)((char *)this + 8 * (a2 % 0x2717) + 2000);
            if ( a2 > 0x2716 )
            {
              while ( 1 )
              {
                if ( *v36 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2, v12);
                v23 = 1;
                v24 = a2 % 0x2717;
                if ( *v13 == a2 )
                  goto LABEL_42;
                do
                {
                  v25 = v23;
                  v24 = (int)(v24 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v24 + 500) == a2 )
                    break;
                  ++v23;
                }
                while ( v25 < 1000 );
                v26 = -1;
                if ( v25 < 1000 )
LABEL_42:
                  v26 = *((_DWORD *)this + 2 * v24 + 501);
                v27 = *(_DWORD *)(*v10 + 4 * (v26 >> 4));
                result = *(_DWORD *)(23824 * (v26 & 0xF) + v27 + 604) - *(_DWORD *)(23824 * (v26 & 0xF) + v27 + 600);
                if ( v11 >= result >> 2 )
                  break;
                if ( *v36 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2);
                v28 = 1;
                v29 = a2 % 0x2717;
                if ( *v13 == a2 )
                  goto LABEL_50;
                do
                {
                  v30 = v28;
                  v29 = (int)(v29 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v29 + 500) == a2 )
                    break;
                  ++v28;
                }
                while ( v30 < 1000 );
                v31 = -1;
                if ( v30 < 1000 )
LABEL_50:
                  v31 = *((_DWORD *)this + 2 * v29 + 501);
                Game::get_all_attached_parties_aux(
                  this,
                  *(_DWORD *)(*(_DWORD *)(23824 * (v31 & 0xF) + *(_DWORD *)(*v10 + 4 * (v31 >> 4)) + 600) + 4 * v11++),
                  a3,
                  a4);
              }
            }
            else
            {
              v33 = (char *)this + 8 * a2 + 2000;
              v32 = v33 + 4;
              while ( 1 )
              {
                if ( *v36 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2, v12);
                if ( *(_DWORD *)v33 == a2 )
                {
                  v14 = *(_DWORD *)v32;
                }
                else
                {
                  v15 = 1;
                  v16 = a2 % 0x2717;
                  if ( *v13 == a2 )
                    goto LABEL_23;
                  do
                  {
                    v17 = v15;
                    v16 = (int)(v16 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v16 + 500) == a2 )
                      break;
                    ++v15;
                  }
                  while ( v17 < 1000 );
                  v14 = -1;
                  if ( v17 < 1000 )
LABEL_23:
                    v14 = *((_DWORD *)this + 2 * v16 + 501);
                }
                v18 = *(_DWORD *)(*v10 + 4 * (v14 >> 4));
                result = *(_DWORD *)(23824 * (v14 & 0xF) + v18 + 604) - *(_DWORD *)(23824 * (v14 & 0xF) + v18 + 600);
                if ( v11 >= result >> 2 )
                  break;
                if ( *v36 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2);
                if ( *(_DWORD *)v33 == a2 )
                {
                  v19 = *(_DWORD *)v32;
                }
                else
                {
                  v20 = 1;
                  v21 = a2 % 0x2717;
                  if ( *v13 == a2 )
                    goto LABEL_33;
                  do
                  {
                    v22 = v20;
                    v21 = (int)(v21 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v21 + 500) == a2 )
                      break;
                    ++v20;
                  }
                  while ( v22 < 1000 );
                  v19 = -1;
                  if ( v22 < 1000 )
LABEL_33:
                    v19 = *((_DWORD *)this + 2 * v21 + 501);
                }
                Game::get_all_attached_parties_aux(
                  this,
                  *(_DWORD *)(*(_DWORD *)(23824 * (v19 & 0xF) + *(_DWORD *)(*v10 + 4 * (v19 >> 4)) + 600) + 4 * v11++),
                  a3,
                  a4);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
