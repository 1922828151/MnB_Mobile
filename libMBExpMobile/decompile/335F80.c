/*
 * func-name: _ZN17Terrain_generatorD2Ev
 * func-address: 0x335f80
 * export-type: decompile
 * callers: 0x2420c4
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall Terrain_generator::~Terrain_generator(Terrain_generator *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  v2 = *(void **)((char *)&unk_FB5BD8 + (_DWORD)this);
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((rglString *)((char *)&unk_FB5B24 + (_DWORD)this));
  *(_DWORD *)((char *)&unk_F92C74 + (_DWORD)this) = 0;
  v3 = *(void **)((char *)&unk_F92C7C + (_DWORD)this);
  if ( v3 )
  {
    operator delete(v3);
    *(_DWORD *)((char *)&unk_F92C7C + (_DWORD)this) = 0;
  }
  *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this) = 0;
  v4 = *(void **)((char *)&unk_F9286C + (_DWORD)this);
  if ( v4 )
  {
    operator delete(v4);
    *(_DWORD *)((char *)&unk_F9286C + (_DWORD)this) = 0;
  }
  *(_DWORD *)((char *)&unk_F92454 + (_DWORD)this) = 0;
  v5 = *(void **)((char *)&unk_F9245C + (_DWORD)this);
  if ( v5 )
  {
    operator delete(v5);
    *(_DWORD *)((char *)&unk_F9245C + (_DWORD)this) = 0;
  }
  *(_DWORD *)((char *)&unk_F92044 + (_DWORD)this) = 0;
  v6 = *(void **)((char *)&unk_F9204C + (_DWORD)this);
  if ( v6 )
  {
    operator delete(v6);
    *(_DWORD *)((char *)&unk_F9204C + (_DWORD)this) = 0;
  }
  rglString::~rglString((Terrain_generator *)((char *)this + 2376));
  rglString::~rglString((Terrain_generator *)((char *)this + 2208));
  rglString::~rglString((Terrain_generator *)((char *)this + 2040));
  rglString::~rglString((Terrain_generator *)((char *)this + 1872));
  rglString::~rglString((Terrain_generator *)((char *)this + 1704));
  rglString::~rglString((Terrain_generator *)((char *)this + 1536));
  rglString::~rglString((Terrain_generator *)((char *)this + 1368));
  rglString::~rglString((Terrain_generator *)((char *)this + 1200));
  rglString::~rglString((Terrain_generator *)((char *)this + 1032));
  rglString::~rglString((Terrain_generator *)((char *)this + 864));
  rglString::~rglString((Terrain_generator *)((char *)this + 696));
  rglString::~rglString((Terrain_generator *)((char *)this + 528));
  rglString::~rglString((Terrain_generator *)((char *)this + 360));
  rglString::~rglString((Terrain_generator *)((char *)this + 192));
  rglString::~rglString((Terrain_generator *)((char *)this + 24));
}
