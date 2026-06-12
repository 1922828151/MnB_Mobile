/*
 * func-name: _ZN4Game12create_partyEv
 * func-address: 0x1b4b34
 * export-type: decompile
 * callers: 0x1b3f0c
 * callees: 0x1af81c, 0x1b5294, 0x2131cc
 */

unsigned int __fastcall Game::create_party(Game *this)
{
  int v2; // r1
  int *v3; // r5
  unsigned int v4; // lr
  int v5; // r0
  unsigned int *v6; // r12
  unsigned int *v7; // r1
  int v8; // r3
  int v9; // r3
  char *v10; // r0
  unsigned int v11; // r0
  unsigned int v12; // r5
  char *v13; // r0
  unsigned int v14; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r1

  v3 = (int *)((char *)this + 82068);
  v2 = *((_DWORD *)this + 20517);
  if ( v2 == *((_DWORD *)this + 20516) )
  {
    rglHash_vector<Party>::add_new_chunk((char *)this + 2000);
    v2 = *v3;
  }
  v4 = *(_DWORD *)(v2 - 4);
  *v3 = v2 - 4;
  v5 = 23824 * (v4 & 0xF)
     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + ((v4 >> 2) & 0x3FFFFFFC));
  v6 = (unsigned int *)(v5 + 8);
  *(_DWORD *)(v5 + 4) = 1;
  v7 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  *(_DWORD *)(v5 + 8) = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v8 = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  do
  {
    v9 = v8 % 10007;
    v10 = (char *)this + 8 * v9;
    v8 = v9 + 79;
  }
  while ( *((_DWORD *)v10 + 500) != -1 );
  *((_DWORD *)v10 + 500) = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  *((_DWORD *)v10 + 501) = v4;
  ++*(unsigned __int32 *)((char *)&stru_14088.st_name + (_DWORD)this);
  v11 = *v7 + 1;
  *v7 = v11;
  v12 = *v6;
  if ( v11 <= *v6 )
    rgl_error("Hash vector failed at index %d", *v6);
  if ( v12 <= 0x2716 )
  {
    v13 = (char *)this + 8 * v12;
    if ( *((_DWORD *)v13 + 500) == v12 )
      goto LABEL_15;
  }
  v14 = *v6 % 0x2717;
  if ( *((_DWORD *)this + 2 * v14 + 500) == v12 )
    goto LABEL_14;
  v15 = 1;
  do
  {
    v16 = v15;
    v14 = (int)(v14 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v14 + 500) == v12 )
      break;
    ++v15;
  }
  while ( v16 < 1000 );
  v17 = -1;
  if ( v16 < 1000 )
  {
LABEL_14:
    v13 = (char *)this + 8 * v14;
LABEL_15:
    v17 = *((_DWORD *)v13 + 501);
  }
  Party::init((Party *)(23824 * (v17 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v17 >> 4))));
  return v12;
}
