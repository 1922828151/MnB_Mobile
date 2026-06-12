/*
 * func-name: _ZN12rglBone_anim4readER12rglIO_StreamRKj
 * func-address: 0x1ff594
 * export-type: decompile
 * callers: 0x1fada0
 * callees: 0x1ff6b0, 0x1ff7a8
 */

int __fastcall rglBone_anim::read(rglBone_anim *this, rglIO_Stream *a2, const unsigned int *a3)
{
  int result; // r0
  int v6; // r1
  bool v7; // cc
  float v8; // s0
  float v9; // s2
  float v10; // s6
  float v11; // s4
  int v12; // r2
  float *v13; // r3
  float v14; // s10
  float v15; // s12
  float v16; // s14
  float v17; // s8

  if ( (*((_BYTE *)a3 + 2) & 1) != 0 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 24);
    if ( *((_DWORD *)this + 6) )
      operator>>(a2, (char *)this + 12);
  }
  else
  {
    *((_DWORD *)this + 6) = 0;
  }
  result = operator>>(a2, this);
  v6 = *((_DWORD *)this + 2);
  v7 = v6 < 1;
  if ( v6 >= 1 )
    v7 = v6 < 2;
  if ( !v7 )
  {
    result = 1;
    v8 = **(float **)this;
    v9 = *(float *)(*(_DWORD *)this + 4);
    v10 = *(float *)(*(_DWORD *)this + 8);
    v11 = *(float *)(*(_DWORD *)this + 12);
    v12 = 16;
    do
    {
      v13 = (float *)(*(_DWORD *)this + v12);
      v14 = v13[1];
      v15 = v13[2];
      v16 = v13[3];
      v17 = *v13;
      if ( (float)((float)((float)((float)(v9 * v14) + (float)(v10 * v15)) + (float)(v11 * v16)) + (float)(v8 * *v13)) >= 0.0 )
      {
        v11 = v13[3];
        v10 = v13[2];
        v9 = v13[1];
        v8 = *v13;
      }
      else
      {
        v9 = -v14;
        v10 = -v15;
        v11 = -v16;
        v8 = -v17;
        v13[1] = -v14;
        v13[2] = -v15;
        v13[3] = -v16;
        *v13 = -v17;
        v6 = *((_DWORD *)this + 2);
      }
      ++result;
      v12 += 16;
    }
    while ( result < v6 );
  }
  return result;
}
