/*
 * func-name: _ZN8Agent_aiC2Ev
 * func-address: 0x10c8d4
 * export-type: decompile
 * callers: 0x10c434
 * callees: 0x352b90, 0x352e0c
 */

void __fastcall Agent_ai::Agent_ai(Agent_ai *this)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3
  int i; // r3
  _DWORD *v6; // r0
  _DWORD *v7; // r7
  unsigned int v8; // r5
  _DWORD *v9; // r6
  int v10; // r2
  int v11; // r0
  void **v12; // r5
  void **v13; // r7
  void **v14; // r6
  char *v15; // r0
  void *v16; // r6
  char *v17; // t1
  void **v18; // [sp+8h] [bp-38h]
  int v19; // [sp+Ch] [bp-34h]
  _DWORD *v20; // [sp+10h] [bp-30h]
  void *v21; // [sp+14h] [bp-2Ch]

  *((_DWORD *)this + 20) = 2;
  v2 = HIDWORD(qword_7B18C0);
  *((_DWORD *)this + 22) = qword_7B18C0;
  *((_DWORD *)this + 23) = v2;
  *((_DWORD *)this + 24) = 2;
  *((_QWORD *)this + 13) = qword_7B18C0;
  *((_DWORD *)this + 42) = 2;
  v3 = HIDWORD(qword_7B18C0);
  *((_DWORD *)this + 44) = qword_7B18C0;
  *((_DWORD *)this + 45) = v3;
  *((_DWORD *)this + 46) = 2;
  *((_QWORD *)this + 24) = qword_7B18C0;
  *((_DWORD *)this + 52) = 2;
  v4 = HIDWORD(qword_7B18C0);
  *((_DWORD *)this + 54) = qword_7B18C0;
  *((_DWORD *)this + 55) = v4;
  *((_DWORD *)this + 56) = 2;
  *((_QWORD *)this + 29) = qword_7B18C0;
  for ( i = 0; i != -16384; i -= 16 )
    *(_DWORD *)((char *)this - i + 4368) = 0;
  *((_DWORD *)this + 5204) = 2;
  *((_QWORD *)this + 2603) = qword_7B18C0;
  *((_DWORD *)this + 5208) = 2;
  *((_QWORD *)this + 2605) = qword_7B18C0;
  v6 = (_DWORD *)operator new(0x20u);
  v7 = v6 + 3;
  v8 = (unsigned int)(v6 + 4);
  v21 = v6;
  v9 = v6 + 3;
  do
    *v9++ = operator new(0x1E0u);
  while ( (unsigned int)v9 < v8 );
  v10 = *v7;
  *((_DWORD *)this + 5237) = 0;
  *((_DWORD *)this + 5236) = 0;
  *((_QWORD *)this + 2616) = 0;
  *((_QWORD *)this + 2617) = 0;
  v18 = (void **)((char *)this + 20912);
  *((_QWORD *)this + 2614) = 0;
  *((_QWORD *)this + 2615) = 0;
  v19 = v10;
  v20 = v7;
  *((_DWORD *)this + 5229) = 8;
  v11 = operator new(0x20u);
  *((_DWORD *)this + 5228) = v11;
  v12 = (void **)(v11 + 12);
  v13 = (void **)(v11 + 16);
  v14 = (void **)(v11 + 12);
  do
    *v14++ = (void *)operator new(0x1E0u);
  while ( v14 < v13 );
  v15 = (char *)*v12;
  *((_DWORD *)this + 5233) = v12;
  *((_DWORD *)this + 5231) = v15;
  *((_DWORD *)this + 5232) = v15 + 480;
  *((_DWORD *)this + 5237) = v12;
  *((_DWORD *)this + 5235) = v15;
  *((_DWORD *)this + 5236) = v15 + 480;
  *((_DWORD *)this + 5230) = v15;
  *((_DWORD *)this + 5234) = v15;
  if ( v21 )
  {
    *((_DWORD *)this + 5230) = v19;
    *((_DWORD *)this + 5231) = v19;
    *((_DWORD *)this + 5232) = v19 + 480;
    *((_DWORD *)this + 5233) = v20;
    *((_DWORD *)this + 5234) = v19;
    *((_DWORD *)this + 5235) = v19;
    *((_DWORD *)this + 5236) = v19 + 480;
    *((_DWORD *)this + 5237) = v20;
    v16 = *v18;
    *v18 = v21;
    *((_DWORD *)this + 5229) = 8;
    if ( v16 )
    {
      while ( 1 )
      {
        operator delete(v15);
        if ( (int)(v13 - 1) >= (int)v12 )
          break;
        v17 = (char *)*v13++;
        v15 = v17;
      }
      operator delete(v16);
    }
  }
  *((_DWORD *)this + 5440) = 0;
  *((_DWORD *)this + 5259) = 0;
  *((_BYTE *)this + 21008) = 0;
  *((_DWORD *)this + 5271) = 0;
  *((_BYTE *)this + 21056) = 0;
  *((_DWORD *)this + 5283) = 0;
  *((_BYTE *)this + 21104) = 0;
  *((_DWORD *)this + 5295) = 0;
  *((_BYTE *)this + 21152) = 0;
  *((_DWORD *)this + 5307) = 0;
  *((_BYTE *)this + 21200) = 0;
  *((_DWORD *)this + 5319) = 0;
  *((_BYTE *)this + 21248) = 0;
  *((_DWORD *)this + 5331) = 0;
  *((_BYTE *)this + 21296) = 0;
  *((_DWORD *)this + 5343) = 0;
  *((_BYTE *)this + 21344) = 0;
  *((_DWORD *)this + 5355) = 0;
  *((_BYTE *)this + 21392) = 0;
  *((_DWORD *)this + 5367) = 0;
  *((_BYTE *)this + 21440) = 0;
  *((_DWORD *)this + 5379) = 0;
  *((_BYTE *)this + 21488) = 0;
  *((_DWORD *)this + 5391) = 0;
  *((_BYTE *)this + 21536) = 0;
  *((_DWORD *)this + 5403) = 0;
  *((_BYTE *)this + 21584) = 0;
  *((_DWORD *)this + 5415) = 0;
  *((_BYTE *)this + 21632) = 0;
  *((_DWORD *)this + 5427) = 0;
  *((_BYTE *)this + 21680) = 0;
  *((_DWORD *)this + 5439) = 0;
  *((_BYTE *)this + 21728) = 0;
  *((_DWORD *)this + 5192) = 0;
  *((_DWORD *)this + 5193) = 0;
}
