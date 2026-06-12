/*
 * func-name: _ZN4Game20load_state_of_tracksER12rglIO_Stream
 * func-address: 0x314384
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x31631c
 */

int __fastcall Game::load_state_of_tracks(Game *this, rglIO_Stream *a2)
{
  _DWORD *v4; // r6
  int v5; // t1
  int v6; // r1
  _DWORD *v7; // r8
  unsigned int v8; // r2
  int result; // r0
  int v10; // r7
  signed int v11; // r5
  int v12; // r6
  int v13; // r0
  int v14; // r0
  int v15; // r0
  unsigned int v16; // [sp+4h] [bp-1Ch] BYREF

  (*(void (**)(void))(rgl_log + 16))();
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v16);
  v5 = *(unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)this);
  v4 = (unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)this);
  v7 = v4 - 1;
  v6 = *(v4 - 1);
  v8 = -373475417 * ((v5 - v6) >> 2);
  result = v16;
  if ( v8 >= v16 )
  {
    if ( v8 > v16 )
      *v4 = v6 + 92 * v16;
  }
  else
  {
    std::vector<Track>::_M_default_append(v4 - 1, v16 - v8);
    result = v16;
  }
  if ( result >= 1 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *v7 + v10;
      v13 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v12);
      v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 84))(v13, v12 + 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 84))(v14, v12 + 8);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v12 + 16);
      v15 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v12 + 20);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v15 + 64))(v15, v12 + 24);
      v10 += 92;
      ++v11;
      result = v16;
    }
    while ( v11 < (int)v16 );
  }
  return result;
}
