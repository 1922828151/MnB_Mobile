/*
 * func-name: _ZN16rglHLSLTechniqueD0Ev
 * func-address: 0x1ff0c4
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall rglHLSLTechnique::~rglHLSLTechnique(rglHLSLTechnique *this)
{
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_BYTE *)this + 160) = 0;
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglHLSLTechnique *)((char *)this + 4));
  operator delete(this);
}
