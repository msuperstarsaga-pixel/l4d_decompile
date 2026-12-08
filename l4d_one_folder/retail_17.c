  *param_1 = 0;
  FUN_10130e40();
  if (*param_1 != 0) {
    FUN_101314b0();
  }
  *param_1 = (int)piVar1;
  return param_1;
}



void __fastcall FUN_1012f730(int param_1)

{
  *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
  return;
}



void FUN_1012f790(void)

{
  FUN_102ebca0();
  return;
}



void __thiscall FUN_1012f7a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3f0) = param_2;
  return;
}



void __thiscall FUN_1012f7e0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 < *(int *)(param_1 + 0x60)) {
    iVar1 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar1) {
      iVar1 = param_2;
    }
    puVar2 = (undefined4 *)(iVar1 * 0x5c + *(int *)(param_1 + 100));
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    iVar1 = *(int *)(param_1 + 0xa8);
    if (*(int *)(param_1 + 0xa8) <= param_2) {
      iVar1 = param_2;
    }
    *(int *)(param_1 + 0xa8) = iVar1;
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    FUN_1012f7e0(param_2,param_3);
  }
  return;
}



void __thiscall FUN_1012f850(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < *(int *)(param_1 + 0x60)) {
    iVar1 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar1) {
      iVar1 = param_2;
    }
    *(undefined4 *)(iVar1 * 0x5c + 0x3c + *(int *)(param_1 + 100)) = param_3;
    iVar1 = *(int *)(param_1 + 0xa8);
    if (*(int *)(param_1 + 0xa8) <= param_2) {
      iVar1 = param_2;
    }
    *(int *)(param_1 + 0xa8) = iVar1;
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    FUN_1012f850(param_2,param_3);
  }
  return;
}



void __thiscall
FUN_1012f8b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < *(int *)(param_1 + 0x60)) {
    iVar3 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar3) {
      iVar3 = param_2;
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar3 = iVar3 * 0x5c;
    *(undefined4 *)(iVar3 + 0x18 + iVar2) = *param_3;
    *(undefined4 *)(iVar3 + 0x1c + iVar2) = param_3[1];
    *(undefined4 *)(iVar3 + 0x20 + iVar2) = param_3[2];
    iVar3 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar3) {
      iVar3 = param_2;
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar3 = iVar3 * 0x5c;
    *(undefined4 *)(iVar3 + 0x24 + iVar2) = *param_5;
    *(undefined4 *)(iVar3 + 0x28 + iVar2) = param_5[1];
    *(undefined4 *)(iVar3 + 0x2c + iVar2) = param_5[2];
    iVar3 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar3) {
      iVar3 = param_2;
    }
    puVar1 = (undefined4 *)(iVar3 * 0x5c + 0x30 + *(int *)(param_1 + 100));
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
    iVar3 = *(int *)(param_1 + 0xa8);
    if (*(int *)(param_1 + 0xa8) <= param_2) {
      iVar3 = param_2;
    }
    *(int *)(param_1 + 0xa8) = iVar3;
  }
  for (iVar3 = *(int *)(param_1 + 0x88); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x6c)) {
    FUN_1012f8b0(param_2,param_3,param_4,param_5);
  }
  return;
}



int __thiscall FUN_1012f990(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (param_2 < iVar2) {
    iVar1 = iVar2 + -1;
    if (param_2 < iVar2 + -1) {
      iVar1 = param_2;
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar1 = iVar1 * 0x5c;
    *(undefined4 *)(iVar1 + 0x18 + iVar2) = *param_3;
    *(undefined4 *)(iVar1 + 0x1c + iVar2) = param_3[1];
    *(undefined4 *)(iVar1 + 0x20 + iVar2) = param_3[2];
    iVar2 = iVar1 + 0x18 + iVar2;
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    iVar2 = FUN_1012f990(param_2,param_3);
  }
  return iVar2;
}



void __fastcall FUN_1012f9f0(int param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + 0x400);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && ((*(byte *)(param_1 + 0x2c0) & 0x40) != 0)) {
    cVar2 = FUN_102ebab0();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 0x2c0) = *(byte *)(param_1 + 0x2c0) | 2;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1012fa20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(param_1 + 0x2c1) & 1) != 0) && (*(int *)(param_1 + 0x2c4) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("ParticleSystem_StopEmission");
      }
      _DAT_1059135c = *(undefined4 *)(param_1 + 0x2c4);
      _DAT_10591360 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      DAT_10591364 = (undefined1)param_2;
      FUN_102defa0("state",&DAT_1059135c);
      FUN_1027a980(0,uVar3);
    }
  }
  FUN_102ebb50(param_2,param_3,param_4);
  return;
}



undefined4 __fastcall FUN_1012fad0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_102eb9a0();
  if (*(char *)(param_1 + 0x9c) == '\0') {
    puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 8) + 4))();
    *(undefined4 *)(param_1 + 0xa0) = *puVar1;
    *(undefined4 *)(param_1 + 0xa4) = puVar1[1];
    *(undefined4 *)(param_1 + 0xa8) = puVar1[2];
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xa8);
    return 0;
  }
  return 1;
}



void __thiscall FUN_1012fb40(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  
  if ((char)param_1[0x25] == '\0') {
    *param_2 = DAT_105ebd0c;
    param_2[1] = DAT_105ebd10;
    param_2[2] = DAT_105ebd14;
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    return;
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_2 = (float)param_1[0x26] - *pfVar1;
  param_2[1] = (float)param_1[0x27] - pfVar1[1];
  param_2[2] = (float)param_1[0x28] - pfVar1[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_3 = (float)param_1[0x29] - *pfVar1;
  param_3[1] = (float)param_1[0x2a] - pfVar1[1];
  param_3[2] = (float)param_1[0x2b] - pfVar1[2];
  return;
}



void __fastcall FUN_1012fbf0(int param_1)

{
  char cVar1;
  
  if (*(short *)(param_1 + 0xc) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x74))
              (*(short *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x9c));
    if (*(char *)(param_1 + 0x9c) == '\0') {
      *(undefined4 *)(param_1 + 0x3d8) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x3dc) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x3e0) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x3d8) = 0xff7fffff;
      *(undefined4 *)(param_1 + 0x3dc) = 0xff7fffff;
      *(undefined4 *)(param_1 + 0x3e0) = 0xff7fffff;
      return;
    }
    if ((((*(float *)(param_1 + 0xa0) == *(float *)(param_1 + 0x3d8)) &&
         (*(float *)(param_1 + 0xa4) == *(float *)(param_1 + 0x3dc))) &&
        (*(float *)(param_1 + 0xa8) == *(float *)(param_1 + 0x3e0))) &&
       (cVar1 = FUN_1001d460(param_1 + 0x3e4), cVar1 == '\0')) {
      return;
    }
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))(*(undefined2 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0xb4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1012fd00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  
  *param_1 = &PTR_FUN_103fece4;
  param_1[1] = &PTR_LAB_103fecb4;
  param_1[2] = &PTR_FUN_103fec04;
  if ((((*(byte *)((int)param_1 + 0x2c1) & 1) != 0) && (param_1[0xb1] != -1)) &&
     (cVar5 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))(), cVar5 != '\0')) {
    _DAT_10591368 = param_1[0xb1];
    _DAT_1059136c = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    iVar6 = FUN_102de0e0(0x24);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_102de100("ParticleSystem_Destroy");
    }
    FUN_102defa0("state",&DAT_10591368);
    FUN_1027a980(0,uVar7);
    param_1[0xb1] = 0xffffffff;
  }
  *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xbf;
  uVar2 = param_1[0xb5];
  if (((uVar2 != 0xffffffff) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    FUN_101285c0(param_1);
  }
  puVar4 = (undefined4 *)param_1[0xac];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4 = puVar3;
  }
  param_1[0xac] = 0;
  param_1[1] = &PTR_LAB_103cc1b4;
  FUN_102ed110();
  *param_1 = &PTR_LAB_103c72cc;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1012ff10(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (((*(byte *)(param_1 + 0x2c1) & 1) != 0) && (*(int *)(param_1 + 0x2c4) != -1)) {
    cVar2 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar2 != '\0') {
      _DAT_105913a4 = *(undefined4 *)(param_1 + 0x2c4);
      _DAT_105913a8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      _DAT_105913ac = param_2;
      if (param_3 == (int *)0x0) {
        _DAT_105913b0 = 0xffffffff;
      }
      else {
        _DAT_105913b0 = (**(code **)(param_3[2] + 0x24))();
      }
      iVar3 = FUN_102de0e0(0x24);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102de100("ParticleSystem_SetControlPointObject");
      }
      FUN_102defa0("state",&DAT_105913a4);
      FUN_1027a980(0,uVar4);
    }
  }
  if (param_3 == (int *)0x0) {
    FUN_1012f850(param_2,0);
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x2d8 + param_2 * 4);
  FUN_1012f850(param_2,puVar1);
  puVar5 = (undefined4 *)(**(code **)(*param_3 + 8))();
  *puVar1 = *puVar5;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10130000(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(param_1 + 0x2c1) & 1) != 0) && (*(int *)(param_1 + 0x2c4) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      if ((_DAT_105913cc & 1) == 0) {
        _DAT_105913cc = _DAT_105913cc | 1;
      }
      _DAT_105913b4 = *(undefined4 *)(param_1 + 0x2c4);
      _DAT_105913b8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      _DAT_105913bc = param_2;
      _DAT_105913c0 = *param_3;
      _DAT_105913c4 = param_3[1];
      _DAT_105913c8 = param_3[2];
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("ParticleSystem_SetControlPointPosition");
      }
      FUN_102defa0("state",&DAT_105913b4);
      FUN_1027a980(0,uVar3);
    }
  }
  FUN_1012f7e0(param_2,param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101300e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    cVar3 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar3 != '\0') {
      *(byte *)(param_1 + 0x2c1) = *(byte *)(param_1 + 0x2c1) | 1;
      iVar4 = FUN_1012ead0();
      _DAT_105913d0 = *(int *)(iVar4 + 0x108);
      *(int *)(iVar4 + 0x108) = _DAT_105913d0 + 1;
      *(int *)(param_1 + 0x2c4) = _DAT_105913d0;
      _DAT_105913d8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      _DAT_105913d4 = FUN_102e96c0();
      uVar2 = *(uint *)(param_1 + 0x2d4);
      if ((((uVar2 == 0xffffffff) ||
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
          || (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
        _DAT_105913dc = 0xffffffff;
      }
      else {
        iVar4 = FUN_10012b90();
        _DAT_105913dc = (**(code **)(*(int *)(iVar4 + 8) + 0x24))();
      }
      iVar4 = FUN_102de0e0(0x24);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_102de100("ParticleSystem_Create");
      }
      FUN_102defa0("state",&DAT_105913d0);
      FUN_1027a980(0,uVar5);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101301e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_c [12];
  
  if (((*(byte *)(param_1 + 0x2c1) & 1) != 0) && (*(int *)(param_1 + 0x2c4) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar3 = *(int *)(param_1 + 0x70) + -1;
      if (param_2 < iVar3) {
        iVar3 = param_2;
      }
      iVar2 = *(int *)(param_1 + 0x70) + -1;
      if (param_2 < iVar2) {
        iVar2 = param_2;
      }
      FUN_1034ae00(iVar2 * 0x5c + 0x18 + *(int *)(param_1 + 0x74),
                   iVar3 * 0x5c + 0x24 + *(int *)(param_1 + 0x74),auStack_c);
      if ((_DAT_105913fc & 1) == 0) {
        _DAT_105913fc = _DAT_105913fc | 1;
      }
      _DAT_105913e0 = *(undefined4 *)(param_1 + 0x2c4);
      _DAT_105913e4 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      _DAT_105913e8 = param_2;
      FUN_1034b9e0(auStack_c,&DAT_105913ec);
      iVar3 = FUN_102de0e0(0x24);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102de100("ParticleSystem_SetControlPointOrientation");
      }
      FUN_102defa0("state",&DAT_105913e0);
      FUN_1027a980(0,uVar4);
    }
  }
  return;
}



void FUN_101302e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1012f8b0(param_1,param_2,param_3,param_4);
  FUN_101301e0(param_1);
  return;
}



void FUN_10130310(undefined4 param_1,undefined4 param_2)

{
  FUN_1012f990(param_1,param_2);
  FUN_101301e0(param_1);
  return;
}



undefined4 __thiscall FUN_101303c0(undefined4 param_1,byte param_2)

{
  FUN_1012fd00();
  if ((param_2 & 1) != 0) {
    FUN_102e97a0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101303e0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined1 *)(param_1 + 0x2c0) = 0xd0;
  *(byte *)(param_1 + 0x2c1) = *(byte *)(param_1 + 0x2c1) & 0xfc | 4;
  *(undefined4 *)(param_1 + 0x2c4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x400) = 0;
  iVar1 = param_1;
  FUN_1012ead0(param_1);
  FUN_1012b9c0(iVar1);
  *(undefined4 *)(param_1 + 0x3e4) = 0xc9742400;
  *(undefined4 *)(param_1 + 1000) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x3ec) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x3d8) = 0x49742400;
  *(undefined4 *)(param_1 + 0x3dc) = 0x49742400;
  *(undefined4 *)(param_1 + 0x3e0) = 0x49742400;
  *(undefined4 *)(param_1 + 0xa0) = 0x49742400;
  *(undefined4 *)(param_1 + 0xa4) = 0x49742400;
  *(undefined4 *)(param_1 + 0xa8) = 0x49742400;
  *(undefined4 *)(param_1 + 0xac) = 0xc9742400;
  *(undefined4 *)(param_1 + 0xb0) = 0xc9742400;
  *(undefined4 *)(param_1 + 0xb4) = 0xc9742400;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0xffffffff;
  FUN_101300e0();
  return;
}



void __thiscall FUN_101304a0(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x2c1);
  if ((param_2 != (bVar1 & 1)) &&
     (bVar1 = (bVar1 ^ param_2) & 1 ^ bVar1, *(byte *)(param_1 + 0x2c1) = bVar1, (bVar1 & 1) != 0))
  {
    FUN_101300e0();
  }
  return;
}



undefined4 __fastcall FUN_101304e0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float10 fVar9;
  int *unaff_retaddr;
  float *pfStack_5c;
  int *piStack_58;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  piStack_58 = (int *)0x10130503;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CNewParticleEffect::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  iVar4 = *param_1;
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  cVar2 = (**(code **)(iVar4 + 0xa0))();
  if ((cVar2 == '\0') || (*(int *)(DAT_10590ebc + 0x30) == 0)) {
LAB_10130524:
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  piVar3 = (int *)FUN_101d53a0();
  cVar2 = (**(code **)(*piVar3 + 0x44))();
  if (cVar2 == '\0') goto LAB_10130524;
  FUN_1012ead0();
  cVar2 = FUN_10129110();
  if (cVar2 == '\0') goto LAB_10130524;
  if (((uint)unaff_retaddr & 0x40000000) != 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  FUN_10022950();
  if ((*(char *)(param_1[0x14] + 699) == '\0') && (*(char *)(param_1[0x14] + 0x2ba) == '\0')) {
    (**(code **)(*unaff_retaddr + 0x22c))();
    iVar4 = param_1[0x14];
    piStack_58 = param_1 + 0x26;
    pfStack_5c = (float *)0x101305e2;
    fVar9 = (float10)FUN_1034c980();
    if ((float10)*(float *)(iVar4 + 0x2d4) * (float10)*(float *)(iVar4 + 0x2d4) < fVar9)
    goto LAB_101306a8;
  }
  if (((((uint)unaff_retaddr & 0x80000000) == 0) && (cVar2 = FUN_102e9ac0(), cVar2 != '\0')) &&
     (*(char *)(param_1[0x14] + 700) != '\0')) {
    FUN_102eebd0();
  }
  else {
    (**(code **)(*DAT_1054ca18 + 0x70))();
    iVar4 = FUN_100ac910();
    if (iVar4 != 0) {
      iVar4 = param_1[0x14];
      iVar1 = *(int *)(iVar4 + 0x2e0);
      if ((((iVar1 != -1) && (iVar1 <= param_1[0x2c])) && (cVar2 = FUN_102333d0(), cVar2 != '\0'))
         || (((iVar4 = *(int *)(iVar4 + 0x2e4), iVar4 != -1 && (iVar4 <= param_1[0x2c])) &&
             (cVar2 = FUN_10016a00(), cVar2 != '\0')))) {
LAB_101306a8:
        FUN_100227b0();
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
    }
    fStack_14 = 1.0;
    fStack_10 = 1.0;
    fStack_c = 1.0;
    uStack_8 = 0x3f800000;
    (**(code **)(*unaff_retaddr + 0x50))();
    (**(code **)(*unaff_retaddr + 0x54))();
    uVar5 = (**(code **)(*unaff_retaddr + 0x7c))();
    if (((uint)unaff_retaddr & 0x80000000) == 0) {
      piStack_58 = (int *)(uVar5 & 0xffffff00);
    }
    else {
      piStack_58 = (int *)FUN_102e9aa0();
    }
    pfStack_5c = &fStack_18;
    FUN_102eb320(unaff_retaddr);
    piStack_58 = (int *)0x10130727;
    (**(code **)(*unaff_retaddr + 0x50))();
    piStack_58 = (int *)0x10130730;
    (**(code **)(*unaff_retaddr + 0x58))();
  }
  if (*(int *)(DAT_10590f4c + 0x30) != 0) {
    pfVar6 = (float *)(**(code **)(*param_1 + 4))();
    fStack_38 = *pfVar6;
    fStack_34 = pfVar6[1];
    fStack_14 = (float)param_1[0x26] - fStack_38;
    fStack_30 = pfVar6[2];
    fStack_10 = (float)param_1[0x27] - fStack_34;
    fStack_c = (float)param_1[0x28] - fStack_30;
    fStack_20 = (float)param_1[0x29] - fStack_38;
    fStack_1c = (float)param_1[0x2a] - fStack_34;
    fStack_18 = (float)param_1[0x2b] - fStack_30;
    if ((*(byte *)(param_1 + 0xae) & 0x20) == 0) {
      uVar8 = 0;
      pfVar6 = (float *)0xff;
    }
    else {
      uVar8 = 0xff;
      pfVar6 = (float *)0x0;
    }
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    piStack_58 = (int *)0x0;
    pfStack_5c = pfVar6;
    (**(code **)(*DAT_1054ca1c + 4))(&fStack_38,&fStack_14,&fStack_20,&uStack_2c,uVar8);
    iVar4 = *DAT_1054ca1c;
    uVar7 = (**(code **)(param_1[-2] + 0x2c))(param_1[0xe]);
    (**(code **)(iVar4 + 0x40))(DAT_1054ca1c,&pfStack_5c,0,0,uVar8,pfVar6,0,0x40,"%s:(%d)",uVar7);
  }
  FUN_100227b0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



undefined4 * __thiscall FUN_10130870(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_LAB_103c72cc;
  FUN_102ed090();
  param_1[2] = &PTR_LAB_103cc1e4;
  param_1[1] = &PTR_LAB_103fe544;
  param_1[2] = &PTR_FUN_103fe494;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *param_1 = &PTR_FUN_103fece4;
  param_1[1] = &PTR_LAB_103fecb4;
  param_1[2] = &PTR_FUN_103fec04;
  uVar2 = 0xffffffff;
  param_1[0xac] = 0;
  param_1[0xb5] = 0xffffffff;
  puVar3 = param_1 + 0xb6;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    uVar2 = *puVar3;
  }
  param_1[0xb5] = uVar2;
  if (DAT_105c5ec0 != (int *)0x0) {
    iVar4 = *DAT_105c5ec0;
    uVar2 = FUN_102e96c0();
    cVar1 = (**(code **)(iVar4 + 0x24))(3,uVar2);
    if (cVar1 == '\0') {
      param_3 = FUN_102edca0("error");
    }
  }
  FUN_102ee9c0(param_3);
  FUN_101303e0();
  return param_1;
}



undefined4 * __thiscall FUN_10130940(undefined4 *param_1,int *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_LAB_103c72cc;
  FUN_102ed090();
  param_1[2] = &PTR_LAB_103cc1e4;
  param_1[1] = &PTR_LAB_103fe544;
  param_1[2] = &PTR_FUN_103fe494;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *param_1 = &PTR_FUN_103fece4;
  param_1[1] = &PTR_LAB_103fecb4;
  param_1[2] = &PTR_FUN_103fec04;
  uVar2 = 0xffffffff;
  param_1[0xac] = 0;
  param_1[0xb5] = 0xffffffff;
  puVar3 = param_1 + 0xb6;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    uVar2 = *puVar3;
  }
  param_1[0xb5] = uVar2;
  if (DAT_105c5ec0 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_105c5ec0 + 0x24))(3,param_3);
    if (cVar1 == '\0') {
      param_3 = "error";
    }
  }
  FUN_102eeac0(param_3);
  FUN_101303e0();
  return param_1;
}



int FUN_10130a00(int param_1,int param_2,float *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  if (((param_1 != 0) || (*(float *)(param_2 + 0x2ec) <= 0.0)) ||
     (iVar7 = param_2, *(int *)(DAT_1059141c + 0x30) == 0)) {
    bVar6 = false;
LAB_10130ae0:
    iVar8 = FUN_102e97c0(0x410);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_10130870(param_1,param_2);
    }
    *(byte *)(iVar8 + 0x2c0) = *(byte *)(iVar8 + 0x2c0) | 0x40;
    *(int *)(iVar8 + 0x3f0) = param_5;
    if (!bVar6) goto LAB_10130b38;
  }
  else {
    do {
      fVar2 = *(float *)(iVar7 + 0x2ec) * *(float *)(iVar7 + 0x2ec) + 0.1;
      for (iVar1 = *(int *)(iVar7 + 0x158); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x288)) {
        if ((((*(byte *)(iVar1 + 0x2b1) & 4) == 0) &&
            (fVar3 = *param_3 - *(float *)(iVar1 + 0x3e4),
            fVar4 = param_3[1] - *(float *)(iVar1 + 1000),
            fVar5 = param_3[2] - *(float *)(iVar1 + 0x3ec),
            fVar3 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3, fVar3 < fVar2)) &&
           ((*(int *)(iVar7 + 0x2e8) < *(int *)(iVar1 + 0x50) - *(int *)(iVar1 + 0x30) &&
            (*(int *)(iVar1 + 0x3e0) == param_5)))) {
          iVar8 = iVar1 + -0x10;
          fVar2 = fVar3;
        }
      }
      iVar7 = FUN_102ee1b0();
    } while (iVar7 != 0);
    if (iVar8 == 0) {
      bVar6 = true;
      goto LAB_10130ae0;
    }
    FUN_102ebeb0(1);
  }
  *(float *)(iVar8 + 0x3f4) = *param_3;
  *(float *)(iVar8 + 0x3f8) = param_3[1];
  *(float *)(iVar8 + 0x3fc) = param_3[2];
LAB_10130b38:
  *(byte *)(iVar8 + 0x2c1) = *(byte *)(iVar8 + 0x2c1) & 0xfb;
  *(undefined4 *)(iVar8 + 700) = param_4;
  return iVar8;
}



void FUN_10130b60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102ec630(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_100a0640(param_2);
    Warning("Attempted to create unknown particle system type \"%s\"!\n",uVar2);
    FUN_102edca0("error");
  }
  FUN_10130a00();
  return;
}



void FUN_10130bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_102e97c0(0x410);
  if (iVar1 == 0) {
    bRam000002c0 = bRam000002c0 | 0x40;
    uRam000002bc = param_3;
    return;
  }
  iVar1 = FUN_10130940(param_1,param_2);
  *(byte *)(iVar1 + 0x2c0) = *(byte *)(iVar1 + 0x2c0) | 0x40;
  *(undefined4 *)(iVar1 + 700) = param_3;
  return;
}



int __thiscall FUN_10130c00(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1012fa20(0,1,1);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x2d4);
  if (((uVar3 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *puVar1;
  }
  iVar5 = FUN_10130bb0(uVar7,param_2,param_2);
  if (iVar5 == 0) {
    return 0;
  }
  iVar9 = 0;
  do {
    uVar10 = __allshl();
    if (((uint)uVar10 & *(uint *)(param_1 + 0x238)) != 0 ||
        ((uint)((ulonglong)uVar10 >> 0x20) & *(uint *)(param_1 + 0x23c)) != 0) {
      iVar6 = *(int *)(param_1 + 0x70) + -1;
      if (iVar9 < iVar6) {
        iVar6 = iVar9;
      }
      FUN_10130000(iVar9,iVar6 * 0x5c + *(int *)(param_1 + 0x74));
      iVar6 = *(int *)(param_1 + 0x70) + -1;
      iVar8 = iVar9;
      if (iVar6 <= iVar9) {
        iVar8 = iVar6;
      }
      iVar4 = *(int *)(param_1 + 0x74);
      iVar8 = iVar8 * 0x5c;
      local_c = *(undefined4 *)(iVar8 + 0x18 + iVar4);
      local_8 = *(undefined4 *)(iVar8 + 0x1c + iVar4);
      local_4 = *(undefined4 *)(iVar8 + 0x20 + iVar4);
      iVar8 = iVar9;
      if (iVar6 <= iVar9) {
        iVar8 = iVar6;
      }
      iVar8 = iVar8 * 0x5c;
      local_18 = *(undefined4 *)(iVar8 + 0x30 + iVar4);
      local_14 = *(undefined4 *)(iVar8 + 0x34 + iVar4);
      local_10 = *(undefined4 *)(iVar8 + 0x38 + iVar4);
      if (iVar9 < iVar6) {
        iVar6 = iVar9;
      }
      iVar6 = iVar6 * 0x5c;
      local_24 = *(undefined4 *)(iVar6 + 0x24 + iVar4);
      local_20 = *(undefined4 *)(iVar6 + 0x28 + iVar4);
      local_1c = *(undefined4 *)(iVar6 + 0x2c + iVar4);
      FUN_1012f8b0(iVar9,&local_c,&local_18,&local_24);
      FUN_101301e0(iVar9);
      iVar6 = *(int *)(param_1 + 0x70) + -1;
      if (iVar9 < iVar6) {
        iVar6 = iVar9;
      }
      FUN_10083240(iVar9,*(undefined4 *)(iVar6 * 0x5c + 0x40 + *(int *)(param_1 + 0x74)));
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x40);
  uVar3 = *(uint *)(param_1 + 0x2d4);
  if (uVar3 != 0xffffffff) {
    piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if (((piVar2 != (int *)0x0) && (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
      uVar3 = *(uint *)(param_1 + 0x2d4);
      if (((uVar3 != 0xffffffff) &&
          (PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 != (undefined *)0x0)) &&
         (*(uint *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 + 4) == uVar3 >> 0xc)) {
        FUN_10127d80(param_1,iVar5);
        return iVar5;
      }
      FUN_10127d80(param_1,iVar5);
    }
  }
  return iVar5;
}



void __thiscall FUN_10130e20(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
    return;
  }
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 2;
  return;
}



void __fastcall FUN_10130e40(int param_1)

{
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  return;
}



void FUN_10130ea0(void)

{
  FUN_1012ee00();
  return;
}



void __thiscall FUN_10130eb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  *(undefined4 *)(param_1 + 0x100) = param_3;
  return;
}



void FUN_10130f40(int param_1,float param_2)

{
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x38) * param_2 + *(float *)(param_1 + 0x24);
  return;
}



void FUN_10130f60(void)

{
  FUN_101296c0();
  return;
}



void __thiscall FUN_10130f80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x104) = param_2;
  return;
}



undefined4 * __thiscall FUN_10130f90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_103fee78;
  FUN_1012ce00();
  param_1[1] = param_2;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 2;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  puVar2 = param_1;
  FUN_1012ead0(puVar1,param_1);
  FUN_1012e240(puVar1,puVar2);
  return param_1;
}



void __fastcall FUN_10131000(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_103fee78;
  param_1[0x3b] = 0;
  if (param_1[0x3d] != -1) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("OldParticleSystem_Destroy");
      }
      FUN_102def10(&DAT_103cd854,param_1[0x3d]);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_1027a980(0,uVar3);
      param_1[0x3d] = 0xffffffff;
    }
  }
  FUN_1012deb0();
  *param_1 = &PTR_LAB_103c72cc;
  return;
}



void FUN_101310b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1012e4d0(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xc) = *param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_3[1];
  *(undefined4 *)(iVar1 + 0x14) = param_3[2];
  return;
}



undefined4 * __thiscall FUN_101310f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10130f90(param_2);
  param_1[0x3f] = 0x41800000;
  *param_1 = &PTR_FUN_103feecc;
  param_1[0x41] = 0xffffffff;
  param_1[0x40] = 0x42800000;
  return param_1;
}



void __fastcall FUN_10131130(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103feecc;
  FUN_10131000();
  return;
}



int FUN_10131140(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1012e4d0(0x3c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 0xff;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined1 *)(iVar1 + 0x33) = 0xff;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined1 *)(iVar1 + 0x32) = 0;
  *(undefined4 *)(iVar1 + 0x28) = param_3;
  *(undefined1 *)(iVar1 + 0x31) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  *(undefined1 *)(iVar1 + 0x36) = param_4;
  *(undefined1 *)(iVar1 + 0x35) = param_4;
  *(undefined1 *)(iVar1 + 0x37) = 0;
  return iVar1;
}



void FUN_101311c0(int param_1,float param_2)

{
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x37) & 1) != 0) {
    FUN_100d64d0(&local_c,param_1 + 0xc);
    if (local_c <= *(float *)(param_1 + 0x18)) {
      if ((local_c < *(float *)(param_1 + 0x18)) &&
         (*(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - param_2 * 50.0,
         *(float *)(param_1 + 0x18) < local_c)) {
        *(float *)(param_1 + 0x18) = local_c;
      }
    }
    else {
      *(float *)(param_1 + 0x18) = param_2 * 50.0 + *(float *)(param_1 + 0x18);
      if (local_c < *(float *)(param_1 + 0x18)) {
        *(float *)(param_1 + 0x18) = local_c;
      }
    }
    if (local_8 <= *(float *)(param_1 + 0x1c)) {
      if ((local_8 < *(float *)(param_1 + 0x1c)) &&
         (*(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - param_2 * 50.0,
         *(float *)(param_1 + 0x1c) < local_8)) {
        *(float *)(param_1 + 0x1c) = local_8;
        return;
      }
    }
    else {
      *(float *)(param_1 + 0x1c) = param_2 * 50.0 + *(float *)(param_1 + 0x1c);
      if (local_8 < *(float *)(param_1 + 0x1c)) {
        *(float *)(param_1 + 0x1c) = local_8;
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101312b0(float *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  
  if ((_DAT_10591478 & 1) == 0) {
    _DAT_10591478 = _DAT_10591478 | 1;
  }
  DAT_1059146c = (float)*(byte *)(param_2 + 0x30) * 0.003921569;
  fVar2 = (float)*(byte *)(param_2 + 0x31) * 0.003921569;
  bVar1 = *(byte *)(param_2 + 0x32);
  DAT_10591470 = fVar2;
  *param_1 = DAT_1059146c;
  DAT_10591474 = (float)bVar1 * 0.003921569;
  param_1[1] = fVar2;
  param_1[2] = DAT_10591474;
  return;
}



void __thiscall FUN_10131330(int *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float unaff_EBX;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      (**(code **)(*param_1 + 0x40))(iVar4,uVar1);
      *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x18) * unaff_EBX + *(float *)(iVar4 + 0xc);
      *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x1c) * unaff_EBX + *(float *)(iVar4 + 0x10);
      *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x20) * unaff_EBX;
      *(float *)(iVar4 + 0x2c) = *(float *)(iVar4 + 0x2c) + unaff_EBX;
      (**(code **)(*param_1 + 0x3c))(iVar4,unaff_EBX);
      fVar2 = *(float *)(iVar4 + 0x28);
      fVar3 = *(float *)(iVar4 + 0x2c);
      if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
        FUN_10129810(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



void FUN_101313e0(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)FUN_1034a2e0(pfVar2);
  fVar1 = (float)(fVar3 - (float10)param_2 * (float10)12.0);
  FUN_1005dd10(0xbe000000,0x3e000000);
  *pfVar2 = *pfVar2 + local_c;
  *(float *)(param_1 + 0x1c) = local_8 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = local_4 + *(float *)(param_1 + 0x20);
  FUN_1034a2e0(pfVar2);
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



undefined4 __thiscall FUN_10131490(undefined4 param_1,byte param_2)

{
  FUN_10131000();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101314b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && ((*(byte *)(param_1 + 0xec) & 2) != 0)) &&
     (iVar2 = FUN_101290d0(), iVar2 == 0)) {
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 1;
  }
  return;
}



void __fastcall FUN_101314e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101290d0();
  if ((((iVar1 == 0) && (*(int *)(param_1 + 0xf8) == 0)) && ((*(uint *)(param_1 + 0xec) & 2) != 0))
     && ((*(uint *)(param_1 + 0xec) & 4) == 0)) {
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 1;
  }
  return;
}



void __thiscall FUN_10131520(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 0x9c) & 8) == 0) {
    *(undefined4 *)(param_1 + 0xe0) = *param_2;
    *(undefined4 *)(param_1 + 0xe4) = param_2[1];
    *(undefined4 *)(param_1 + 0xe8) = param_2[2];
    return;
  }
  cVar1 = FUN_10129530(param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xe0) = *param_2;
    *(undefined4 *)(param_1 + 0xe4) = param_2[1];
    *(undefined4 *)(param_1 + 0xe8) = param_2[2];
  }
  return;
}



void __thiscall FUN_10131580(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  if ((param_1[0x41] == -1) ||
     (iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(), param_1[0x41] == iVar2)) {
    *(undefined1 *)(param_2 + 0x2028) = 1;
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    *(int *)(param_2 + 0x2024) = iVar2;
    if (iVar2 != *(int *)(param_2 + 4) + 4) {
      **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(param_2 + 0x2024);
      while (iVar2 != 0) {
        iVar3 = FUN_1012ead0();
        fStack_18 = *(float *)(iVar3 + 0x60) * *(float *)(iVar2 + 0xc) +
                    *(float *)(iVar3 + 0x68) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar3 + 0x6c);
        fStack_14 = *(float *)(iVar3 + 0x78) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 0x74) * *(float *)(iVar2 + 0x10) +
                    *(float *)(iVar3 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar3 + 0x7c);
        fStack_10 = *(float *)(iVar3 + 0x88) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 0x84) * *(float *)(iVar2 + 0x10) +
                    *(float *)(iVar3 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar3 + 0x8c);
        iVar3 = FUN_10362b70();
        uVar1 = *(undefined4 *)(param_2 + 8);
        fVar5 = (float10)(**(code **)(*param_1 + 0x38))(iVar2,*(undefined4 *)(iVar2 + 0x24));
        fVar5 = (float10)(**(code **)(*param_1 + 0x34))(iVar2,(float)fVar5);
        uVar4 = (**(code **)(*param_1 + 0x44))(&fStack_14,iVar2,(float)(fVar5 * (float10)fStack_4));
        FUN_1007c650(uVar1,&fStack_18,uVar4);
        iVar2 = FUN_10071420((float)iVar3);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_10131710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103feecc;
  FUN_10131000();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * FUN_10131740(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10130f90(param_2);
    puVar1[0x3f] = 0x41800000;
    *puVar1 = &PTR_FUN_103feecc;
    puVar1[0x41] = 0xffffffff;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_1012eeb0(puVar1);
  return param_1;
}



undefined4 * FUN_101317b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10130f90(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = &PTR_FUN_103fef1c;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_1012eeb0(puVar1);
  return param_1;
}



undefined4 * FUN_10131820(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x118);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10130f90(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = &PTR_FUN_103fef6c;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_1012eeb0(puVar1);
  return param_1;
}



undefined4 * FUN_10131890(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10130f90(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = &PTR_FUN_103fefbc;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_1012eeb0(puVar1);
  return param_1;
}



float10 FUN_10132220(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570("..\\shared\\particlesystemquery.cpp",0x2b5,uVar1,uVar2,uVar4);
  uStack_3c = *param_2;
  uStack_24 = 1;
  uStack_38 = param_2[1];
  uStack_23 = 0;
  uStack_34 = param_2[2];
  uStack_30 = param_3;
  uStack_2c = 0x3f800000;
  uStack_28 = 0x3d800000;
  fVar3 = (float10)FUN_10086ab0(&uStack_3c,param_1);
  if (fVar3 < (float10)0) {
    FUN_100a16c0();
    return (float10)(float)(float10)0;
  }
  FUN_100a16c0();
  return (float10)(float)fVar3;
}



undefined1 FUN_101322f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 local_c0 [88];
  undefined1 local_68 [39];
  undefined1 uStack_41;
  
  if (param_2 == 0) {
    return 1;
  }
  FUN_100128b0(param_3,param_3);
  (**(code **)(*DAT_1054ca50 + 0xc))(local_c0,0xffffffff,param_2,local_68);
  return uStack_41;
}



void FUN_10132350(int param_1,int param_2,int param_3,float param_4,int param_5,float *param_6,
                 float param_7,float param_8,float param_9,float *param_10,int *param_11)

{
  int *piVar1;
  float fVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  DWORD DVar13;
  DWORD DVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  float *pfVar20;
  int *piVar21;
  float *pfVar22;
  bool bVar23;
  float10 extraout_ST0;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST1;
  float10 fVar26;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_41c;
  int iStack_414;
  int iStack_40c;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float local_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  int iStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  int aiStack_390 [12];
  undefined1 auStack_360 [80];
  undefined1 auStack_310 [80];
  undefined1 auStack_2c0 [55];
  char cStack_289;
  undefined1 auStack_268 [55];
  char cStack_231;
  undefined4 auStack_210 [131];
  
  iVar12 = *(int *)(param_1 + 0x60) + -1;
  bVar10 = false;
  if (param_2 < iVar12) {
    iVar12 = param_2;
  }
  puVar3 = *(uint **)(iVar12 * 0x5c + 0x3c + *(int *)(param_1 + 100));
  if ((((puVar3 == (uint *)0x0) || (uVar4 = *puVar3, uVar4 == 0xffffffff)) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     ((piVar1[1] != uVar4 >> 0xc || (piVar1 = (int *)*piVar1, piVar1 == (int *)0x0))))
  goto LAB_10132b4b;
  fVar6 = 1.0 - param_4;
  FUN_102e9fc0(param_2,*(undefined4 *)(param_1 + 0x24),&local_3ec);
  DVar13 = GetCurrentThreadId();
  if (DVar13 == DAT_10591494) {
LAB_1013240e:
    DAT_10591498 = DAT_10591498 + 1;
  }
  else {
    DVar14 = 0;
    LOCK();
    if (DAT_10591494 == 0) {
      DAT_10591494 = DVar13;
    }
    else {
      DVar14 = DAT_10591494;
    }
    UNLOCK();
    if (DVar14 == 0) goto LAB_1013240e;
    CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10591494,DVar13,0);
  }
  iVar12 = (**(code **)(*piVar1 + 0xa0))();
  if (iVar12 != 0) {
    cVar11 = FUN_100388c0(auStack_210);
    if (cVar11 != '\0') {
      iVar16 = *DAT_1054ca28;
      uVar15 = (**(code **)(*(int *)(iVar12 + 4) + 0x20))();
      iVar12 = (**(code **)(iVar16 + 0x74))(uVar15);
      if (iVar12 != 0) {
        iVar16 = FUN_10035160();
        iVar12 = *(int *)(iVar12 + 0xb0) + iVar16 * 0xc + iVar12;
        if (iVar12 != 0) {
          fStack_42c = 0.0;
          fStack_428 = 0.0;
          fStack_41c = 0.0;
          bVar10 = true;
          iStack_414 = 0;
          iStack_3d4 = param_5;
          cVar11 = FUN_10044a00(0x38d1b717);
          if ((cVar11 == '\0') && (param_5 < 6)) {
            iStack_3d4 = 5;
          }
          if (0 < param_3) {
            iStack_40c = param_3;
            fStack_430 = (float)iStack_3d4;
            fStack_424 = -1e+20;
            while( true ) {
              do {
                iVar16 = *(int *)(param_1 + 0x254);
                iVar5 = *(int *)(param_1 + 600);
                *(int *)(param_1 + 0x254) = iVar16 + 1;
                iVar17 = FUN_10362b70();
                piVar18 = (int *)(*(int *)(iVar12 + 8) + iVar17 * 0x44 + iVar12);
                *(int *)(param_1 + 0x254) = iVar16 + 2;
                fVar2 = *(float *)(&DAT_10520600 + (iVar5 + iVar16 + 1 & 0xfffU) * 4);
                *(int *)(param_1 + 0x254) = iVar16 + 3;
                fVar24 = (float10)fVar2 * extraout_ST0 + extraout_ST1;
                fStack_3c4 = (float)fVar24;
                fVar2 = *(float *)(&DAT_10520600 + (iVar16 + 2 + iVar5 & 0xfffU) * 4);
                *(int *)(param_1 + 0x254) = iVar16 + 4;
                fVar25 = (float10)fVar2 * extraout_ST0 + extraout_ST1;
                fVar26 = (float10)*(float *)(&DAT_10520600 + (iVar5 + iVar16 + 3 & 0xfffU) * 4) *
                         extraout_ST0 + extraout_ST1;
                fStack_3c0 = (float)((float10)(float)piVar18[2] +
                                    ((float10)(float)piVar18[5] - (float10)(float)piVar18[2]) *
                                    fVar24);
                fStack_3bc = (float)((float10)(float)piVar18[3] +
                                    ((float10)(float)piVar18[6] - (float10)(float)piVar18[3]) *
                                    fVar25);
                fStack_3b8 = (float)((float10)(float)piVar18[4] +
                                    ((float10)(float)piVar18[7] - (float10)(float)piVar18[4]) *
                                    fVar26);
                FUN_1034a440(&fStack_3c0,auStack_210[*piVar18],&fStack_3e0);
                iVar16 = *(int *)(param_1 + 0x254);
                *(int *)(param_1 + 0x254) = iVar16 + 1;
                fVar2 = *(float *)(&DAT_10520600 + (*(int *)(param_1 + 600) + iVar16 & 0xfffU) * 4)
                        * 72.0 + (fStack_3e0 - local_3ec) * param_7 +
                                 param_8 * (fStack_3dc - fStack_3e8) +
                                 param_9 * (fStack_3d8 - fStack_3e4);
                if (param_5 != 0) {
                  FUN_100128b0(&fStack_3e0,&fStack_3e0);
                  (**(code **)(*DAT_1054ca50 + 0xc))(auStack_360,0xffffffff,piVar1,auStack_2c0);
                  if (cStack_289 != '\0') {
                    fVar2 = fVar2 + 1000.0;
                  }
                }
                if (fStack_424 < fVar2) {
                  fStack_42c = fStack_3c4;
                  fStack_400 = fStack_3e0;
                  fStack_3fc = fStack_3dc;
                  fStack_3f8 = fStack_3d8;
                  fStack_428 = (float)fVar25;
                  fStack_424 = fVar2;
                  fStack_41c = (float)fVar26;
                  iStack_414 = iVar17;
                }
                bVar23 = fStack_430 != 0.0;
                fStack_430 = (float)((int)fStack_430 + -1);
              } while (bVar23);
              *param_6 = fStack_400;
              pfVar20 = param_6 + 3;
              param_6[1] = fStack_3fc;
              param_6[2] = fStack_3f8;
              if (param_10 != (float *)0x0) {
                *param_10 = fStack_42c;
                param_10[1] = fStack_428;
                param_10[2] = fStack_41c;
                param_10 = param_10 + 3;
              }
              if (param_11 != (int *)0x0) {
                *param_11 = iStack_414;
                param_11 = param_11 + 1;
              }
              iStack_40c = iStack_40c + -1;
              param_6 = pfVar20;
              if (iStack_40c == 0) break;
              fStack_430 = (float)iStack_3d4;
              fStack_424 = -1e+20;
            }
          }
        }
      }
    }
  }
  cVar11 = FUN_10046d80();
  if (cVar11 != '\0') {
    (**(code **)(piVar1[1] + 0x44))(&fStack_3b4,&fStack_39c);
    (**(code **)(piVar1[1] + 4))();
    FUN_1004a400();
    fStack_428 = 0.0;
    fStack_42c = 0.0;
    fStack_430 = 0.0;
    piVar18 = piVar1 + 0xbd;
    piVar21 = aiStack_390;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *piVar21 = *piVar18;
      piVar18 = piVar18 + 1;
      piVar21 = piVar21 + 1;
    }
    iStack_40c = param_5;
    cVar11 = FUN_10044a00(0x38d1b717);
    if ((cVar11 == '\0') && (param_5 < 6)) {
      iStack_40c = 5;
    }
    if (0 < param_3) {
      param_4 = param_4 - fVar6;
      fStack_424 = (float)param_3;
      fStack_41c = -1e+20;
      iVar12 = iStack_40c;
      while( true ) {
        while( true ) {
          iVar16 = *(int *)(param_1 + 0x254);
          iVar5 = *(int *)(param_1 + 600);
          *(int *)(param_1 + 0x254) = iVar16 + 1;
          fVar2 = *(float *)(&DAT_10520600 + (iVar16 + iVar5 & 0xfffU) * 4);
          *(int *)(param_1 + 0x254) = iVar16 + 2;
          fVar8 = fVar2 * param_4 + fVar6;
          fVar2 = *(float *)(&DAT_10520600 + (iVar16 + 1 + iVar5 & 0xfffU) * 4);
          *(int *)(param_1 + 0x254) = iVar16 + 3;
          fVar7 = fVar2 * param_4 + fVar6;
          fVar2 = *(float *)(&DAT_10520600 + (iVar5 + iVar16 + 2 & 0xfffU) * 4) * param_4 + fVar6;
          fStack_3a8 = fStack_3b4 + (fStack_39c - fStack_3b4) * fVar8;
          fStack_3a4 = fStack_3b0 + (fStack_398 - fStack_3b0) * fVar7;
          fStack_3a0 = fStack_3ac + (fStack_394 - fStack_3ac) * fVar2;
          FUN_1034a440(&fStack_3a8,aiStack_390,&fStack_3d0);
          iVar16 = *(int *)(param_1 + 0x254);
          *(int *)(param_1 + 0x254) = iVar16 + 1;
          fVar9 = *(float *)(&DAT_10520600 + (*(int *)(param_1 + 600) + iVar16 & 0xfffU) * 4) * 72.0
                  + (fStack_3c8 - fStack_3e4) * param_9 +
                    (fStack_3cc - fStack_3e8) * param_8 + (fStack_3d0 - local_3ec) * param_7;
          if (param_5 != 0) {
            FUN_100128b0(&fStack_3d0,&fStack_3d0);
            (**(code **)(*DAT_1054ca50 + 0xc))(auStack_310,0xffffffff,piVar1,auStack_268);
            if (cStack_231 != '\0') {
              fVar9 = fVar9 + 1000.0;
            }
          }
          if (fStack_41c < fVar9) {
            fStack_400 = fStack_3d0;
            fStack_3fc = fStack_3cc;
            fStack_3f8 = fStack_3c8;
            fStack_430 = fVar2;
            fStack_42c = fVar7;
            fStack_428 = fVar8;
            fStack_41c = fVar9;
          }
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
        }
        *param_6 = fStack_400;
        pfVar20 = param_6 + 3;
        param_6[1] = fStack_3fc;
        param_6[2] = fStack_3f8;
        if (param_10 != (float *)0x0) {
          *param_10 = fStack_428;
          param_10[1] = fStack_42c;
          param_10[2] = fStack_430;
          param_10 = param_10 + 3;
        }
        if (param_11 != (int *)0x0) {
          *param_11 = 0;
          param_11 = param_11 + 1;
        }
        fStack_424 = (float)((int)fStack_424 + -1);
        param_6 = pfVar20;
        if (fStack_424 == 0.0) break;
        fStack_41c = -1e+20;
        iVar12 = iStack_40c;
      }
    }
  }
  DAT_10591498 = DAT_10591498 + -1;
  if (DAT_10591498 == 0) {
    LOCK();
    DAT_10591494 = 0;
    UNLOCK();
  }
  if (bVar10) {
    return;
  }
LAB_10132b4b:
  iVar12 = 0;
  if (0 < param_3) {
    pfVar20 = param_6 + 2;
    pfVar22 = param_10;
    do {
      iVar16 = *(int *)(param_1 + 0x60) + -1;
      if (param_2 < iVar16) {
        iVar16 = param_2;
      }
      pfVar19 = (float *)(iVar16 * 0x5c + *(int *)(param_1 + 100));
      pfVar20[-2] = *pfVar19;
      pfVar20[-1] = pfVar19[1];
      *pfVar20 = pfVar19[2];
      if (param_11 != (int *)0x0) {
        param_11[iVar12] = 0;
      }
      if (param_10 != (float *)0x0) {
        *pfVar22 = 0.0;
        pfVar22[1] = 0.0;
        *(undefined4 *)(((int)param_10 - (int)param_6) + (int)pfVar20) = 0;
      }
      iVar12 = iVar12 + 1;
      pfVar20 = pfVar20 + 3;
      pfVar22 = pfVar22 + 3;
    } while (iVar12 < param_3);
  }
  return;
}



uint FUN_10132bd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint in_EAX;
  uint uVar6;
  DWORD DVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined1 local_3ba;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int aiStack_390 [12];
  undefined1 auStack_360 [80];
  undefined1 auStack_310 [80];
  undefined1 auStack_2c0 [55];
  char cStack_289;
  undefined1 auStack_268 [55];
  char cStack_231;
  undefined1 auStack_210 [524];
  
  uVar6 = in_EAX & 0xffffff00;
  iVar12 = *(int *)(param_1 + 0x60) + -1;
  local_3ba = 0;
  if (param_2 < iVar12) {
    iVar12 = param_2;
  }
  puVar2 = *(uint **)(iVar12 * 0x5c + 0x3c + *(int *)(param_1 + 100));
  if (puVar2 == (uint *)0x0) {
    return uVar6;
  }
  uVar3 = *puVar2;
  if (uVar3 == 0xffffffff) {
    return uVar6;
  }
  piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
  if (piVar1 == (int *)0x0) {
    return uVar6;
  }
  if (piVar1[1] != uVar3 >> 0xc) {
    return uVar6;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) {
    return uVar6;
  }
  DVar7 = GetCurrentThreadId();
  if (DVar7 == DAT_10591494) {
LAB_10132c69:
    DAT_10591498 = DAT_10591498 + 1;
  }
  else {
    DVar8 = 0;
    LOCK();
    if (DAT_10591494 == 0) {
      DAT_10591494 = DVar7;
    }
    else {
      DVar8 = DAT_10591494;
    }
    UNLOCK();
    if (DVar8 == 0) goto LAB_10132c69;
    CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10591494,DVar7,0);
  }
  iVar12 = (**(code **)(*piVar1 + 0xa0))();
  bVar4 = false;
  iStack_3a0 = iVar12;
  puVar9 = (undefined4 *)(**(code **)(piVar1[0x7d] + 4))();
  uStack_3ac = *puVar9;
  uStack_3a8 = puVar9[1];
  uStack_3a4 = puVar9[2];
  puVar9 = (undefined4 *)(**(code **)(piVar1[0x7d] + 8))();
  uStack_39c = *puVar9;
  uStack_398 = puVar9[1];
  uStack_394 = puVar9[2];
  uStack_3b8 = param_3;
  uStack_3b4 = param_4;
  uStack_3b0 = param_5;
  if ((((*(byte *)(piVar1 + 0x85) & 0x40) == 0) && (*(char *)((int)piVar1 + 0x216) != '\x02')) &&
     (*(char *)((int)piVar1 + 0x216) != '\0')) {
    FUN_1004a400();
    piVar13 = piVar1 + 0xbd;
    piVar14 = aiStack_390;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *piVar14 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    }
    FUN_1034a4a0(&param_3,aiStack_390,&uStack_3b8);
    iVar12 = iStack_3a0;
  }
  cVar5 = FUN_100c6690(&uStack_3b8,&uStack_3ac,&uStack_39c);
  if ((cVar5 == '\0') || (bVar4 = true, param_6 == '\0')) {
    if ((iVar12 == 0) || (!bVar4)) {
      cVar5 = FUN_10046d80();
      if ((cVar5 == '\0') || (!bVar4)) goto LAB_10132e58;
      FUN_100128b0(&param_3,&param_3);
      (**(code **)(*DAT_1054ca50 + 0xc))(auStack_310,0xffffffff,piVar1,auStack_268);
      cStack_289 = cStack_231;
    }
    else {
      cVar5 = FUN_100388c0(auStack_210);
      if (cVar5 == '\0') goto LAB_10132e58;
      iVar11 = *DAT_1054ca28;
      uVar10 = (**(code **)(*(int *)(iVar12 + 4) + 0x20))();
      iVar12 = (**(code **)(iVar11 + 0x74))(uVar10);
      if ((iVar12 == 0) ||
         (iVar11 = FUN_10035160(), *(int *)(iVar12 + 0xb0) + iVar11 * 0xc + iVar12 == 0))
      goto LAB_10132e58;
      FUN_100128b0(&param_3,&param_3);
      (**(code **)(*DAT_1054ca50 + 0xc))(auStack_360,0xffffffff,piVar1,auStack_2c0);
    }
    if (cStack_289 == '\0') goto LAB_10132e58;
  }
  local_3ba = 1;
LAB_10132e58:
  DAT_10591498 = DAT_10591498 + -1;
  if (DAT_10591498 == 0) {
    LOCK();
    DAT_10591494 = 0;
    UNLOCK();
  }
  return CONCAT31((int3)((uint)DAT_10591498 >> 8),local_3ba);
}



void FUN_10132e80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((-1 < param_1) && (param_1 < DAT_1059a050)) {
    FUN_102e8450(param_2,param_3,param_4,0);
  }
  return;
}



undefined ** FUN_10132f30(void)

{
  return &PTR_PTR_10509604;
}



void __fastcall FUN_10132fb0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4c;
  int local_44;
  
  local_4c = *(int *)(param_1 + 0x10);
  local_44 = 0;
  if (0 < local_4c) {
    do {
      iVar6 = 0;
      iVar1 = 0;
      if (3 < local_4c) {
        iVar3 = *(int *)(param_1 + 4);
        iVar5 = 0;
        pfVar2 = (float *)(iVar3 + 0x2c);
        iVar4 = -iVar3;
        do {
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[-6]) {
            iVar5 = iVar4 + -0x2c + (int)pfVar2;
            iVar6 = iVar1;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < *pfVar2) {
            iVar6 = iVar1 + 1;
            iVar5 = iVar4 + -0x14 + (int)pfVar2;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[6]) {
            iVar6 = iVar1 + 2;
            iVar5 = iVar4 + 4 + (int)pfVar2;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[0xc]) {
            iVar6 = iVar1 + 3;
            iVar5 = iVar4 + 0x1c + (int)pfVar2;
          }
          iVar1 = iVar1 + 4;
          pfVar2 = pfVar2 + 0x18;
        } while (iVar1 < local_4c + -3);
      }
      if (iVar1 < local_4c) {
        iVar5 = iVar6 * 0x18;
        iVar3 = iVar1 * 0x18;
        pfVar2 = (float *)(iVar3 + 0x14 + *(int *)(param_1 + 4));
        do {
          if (*(float *)(iVar5 + 0x14 + *(int *)(param_1 + 4)) < *pfVar2) {
            iVar5 = iVar3;
            iVar6 = iVar1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0x18;
          pfVar2 = pfVar2 + 6;
        } while (iVar1 < local_4c);
      }
      iVar6 = iVar6 * 0x18;
      Msg("%.0f fps - %s\n",(double)*(float *)(*(int *)(param_1 + 4) + 0x14 + iVar6),
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6));
      *(undefined4 *)(iVar6 + 0x14 + *(int *)(param_1 + 4)) = 0xbf800000;
      local_4c = *(int *)(param_1 + 0x10);
      local_44 = local_44 + 1;
    } while (local_44 < local_4c);
  }
  return;
}



void __fastcall FUN_10133120(int param_1)

{
  FUN_102dc590(*(undefined1 *)(param_1 + 0x2c));
  *(undefined1 *)(param_1 + 0x18) = 0;
  FUN_10132fb0();
  (**(code **)(*DAT_1054ca0c + 0x1a4))("host_timescale 0");
  (**(code **)(*DAT_1054ca0c + 0x1a4))("toggleconsole");
  return;
}



undefined4 * __thiscall FUN_10133310(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103ff16c;
  FUN_100918b0();
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10133340(int param_1)

{
  char *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  char *local_c;
  undefined4 local_8;
  
  local_8 = 0x3fc00000;
  local_18 = "";
  local_14 = &DAT_103b65cf;
  local_10 = &DAT_103b65cf;
  local_c = "Default";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdetailprops";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "detail props";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawworld";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "world geometry";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawentities";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "entities";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_3dsky";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "3D skybox";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdecals";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "decals";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_stub";
  local_14 = &DAT_103c5804;
  local_10 = &DAT_103b6c60;
  local_c = "material system and below";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_viewportscale";
  local_14 = &DAT_103d8088;
  local_10 = &DAT_103c6c5c;
  local_c = "fillrate";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawstaticprops";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "fillrate";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawbrushmodels";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "brush models";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_renderoverlayfragment";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "overlays";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdisp";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "displacements";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawviewmodel";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "viewmodel";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "cl_drawhud";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "hud";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawparticles";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "particles";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawsprites";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "sprites";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x41200000;
  local_18 = "mat_bumpmap";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "bump mapping";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x41200000;
  local_18 = "mat_specular";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "specularity";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_drawwater";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "water";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_dynamic";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "dynamic lighting";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_shadows";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "shadows";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawropes";
  local_14 = &DAT_103b6c60;
  local_10 = &DAT_103c5804;
  local_c = "ropes";
  FUN_102ecad0(*(undefined4 *)(param_1 + 0x10),&local_18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}



undefined4 FUN_101337c0(void)

{
  char cVar1;
  
  if ((DAT_10591b1c != (int *)0x0) && (cVar1 = (**(code **)(*DAT_10591b1c + 0x8c))(), cVar1 != '\0')
     ) {
    return 1;
  }
  if (DAT_10591750 < 1) {
    return 0;
  }
  return 1;
}



undefined4 FUN_101337f0(code *param_1)

{
  DAT_10591b10 = (*param_1)("VPhysics031",0);
  if (DAT_10591b10 != 0) {
    DAT_10591b20 = (*param_1)("VPhysicsSurfaceProps001",0);
    if (DAT_10591b20 != 0) {
      DAT_10591b18 = (*param_1)("VPhysicsCollision007",0);
      if (DAT_10591b18 != 0) {
        FUN_10140a90(DAT_10591b20,DAT_1054ca38);
        return 1;
      }
    }
  }
  return 0;
}



void FUN_10133860(void)

{
  if (DAT_10591b1c == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10133872. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10591b1c + 0x9c))();
  return;
}



undefined4 FUN_10133880(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float unaff_EBP;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x140))();
  uVar5 = 0;
  cVar1 = (**(code **)(*piVar2 + 4))();
  while (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(1);
    cVar1 = (**(code **)(*piVar3 + 0x28))();
    if (cVar1 != '\0') {
      uVar4 = (**(code **)(*piVar3 + 0x44))();
      fVar6 = (float10)(**(code **)(*piVar2 + 0x18))();
      fVar7 = (float10)(**(code **)(*piVar3 + 0x78))();
      if ((float10)unaff_EBP < fVar7 * (float10)(float)fVar6) {
        unaff_EBP = (float)(fVar7 * (float10)(float)fVar6);
        uVar5 = uVar4;
      }
    }
    (**(code **)(*piVar2 + 0x30))();
    cVar1 = (**(code **)(*piVar2 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar2);
  return uVar5;
}



uint FUN_10133960(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = PTR_DAT_10503500;
  iVar4 = -1;
  iVar3 = 0;
  piVar2 = &DAT_105914e8;
  while( true ) {
    if (4 < *(int *)(puVar1 + 4) - piVar2[2]) {
      *piVar2 = 0;
      iVar4 = iVar3;
    }
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + 1;
    if (0x10591517 < (int)piVar2) {
LAB_1013399f:
      if (iVar4 != 0) {
        piVar2 = (int *)(iVar4 * 0xc);
        if (piVar2[0x416453a] != param_1) {
          piVar2[0x416453a] = param_1;
          piVar2[0x416453b] = *(int *)(puVar1 + 4);
        }
        iVar4 = *(int *)(puVar1 + 4);
        piVar2[0x416453c] = iVar4;
        if (2 < iVar4 - piVar2[0x416453b]) {
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
      return (uint)piVar2 & 0xffffff00;
    }
  }
  iVar4 = iVar3;
  goto LAB_1013399f;
}



int * __thiscall FUN_101339e0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)0x0;
  uVar4 = 0;
  piVar2 = param_1;
  while( true ) {
    iVar1 = piVar2[4];
    if ((iVar1 == 0) && (piVar3 == (int *)0x0)) {
      piVar3 = piVar2 + 3;
    }
    if (iVar1 == param_2) break;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 4;
    if (7 < uVar4) {
      return piVar3;
    }
  }
  return param_1 + uVar4 * 4 + 3;
}



void __fastcall FUN_10133a20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0xc);
  iVar3 = 8;
  do {
    if ((*piVar2 != 0) && ((float)piVar2[2] < *(float *)(PTR_DAT_10503500 + 0xc) - 0.1)) {
      piVar1 = (int *)FUN_1015f130();
      (**(code **)(*piVar1 + 0x2c))(*piVar2);
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



undefined4 FUN_10133a90(void)

{
  return DAT_10591b14;
}



void FUN_10133aa0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_101339e0(param_1);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    piVar2 = (int *)FUN_1015f130();
    (**(code **)(*piVar2 + 0x2c))(*piVar1);
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  return;
}



void FUN_10133ae0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  DAT_10591b1c = (int *)(**(code **)(*DAT_10591b10 + 0x14))();
  DAT_10591b24 = (**(code **)(*DAT_10591b10 + 0x20))();
  uStack_c = 0;
  fStack_8 = 0.0;
  fStack_4 = -*(float *)(DAT_10590154 + 0x2c);
  (**(code **)(*DAT_10591b1c + 0xc))(&uStack_c);
  uStack_c = 0;
  fStack_8 = -*(float *)(DAT_105915cc + 0x2c);
  (**(code **)(*DAT_10591b1c + 0x10c))((int)register0x00000010 + -0x10);
  (**(code **)(*DAT_10591b1c + 0x94))(0x3c888889);
  (**(code **)(*DAT_10591b1c + 0xa4))(&DAT_10591688);
  (**(code **)(*DAT_10591b1c + 0x84))(&DAT_1059168c);
  uVar1 = FUN_1009f6c0();
  uVar2 = (**(code **)(*DAT_1054ca28 + 0x10))(1,&DAT_103ffb88);
  DAT_10591b14 = FUN_10140ca0(uVar1,uVar2);
  (**(code **)*DAT_1054ca40)(DAT_10591b1c,&PTR_PTR_10509df4,uVar1);
  return;
}



int FUN_10133d40(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *unaff_EDI;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = -1.0;
  iVar2 = 0;
  iVar3 = 0;
  do {
    FUN_1034a5e0(param_1,iVar3,&local_c);
    fVar1 = ABS(*unaff_EDI * local_c + unaff_EDI[2] * local_4 + unaff_EDI[1] * local_8);
    if (local_10 < fVar1) {
      iVar2 = iVar3;
      local_10 = fVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return iVar2;
}



void FUN_10133db0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float unaff_EDI;
  float10 fVar11;
  float **ppfStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float **ppfStack_14c;
  float **ppfStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float *pfStack_138;
  float *pfStack_134;
  int *piStack_130;
  float fStack_12c;
  float *pfStack_128;
  int *piStack_124;
  float *pfStack_120;
  undefined1 *puStack_11c;
  float *pfStack_118;
  undefined4 uStack_114;
  undefined1 auStack_102 [2];
  float afStack_100 [2];
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float **ppfStack_c4;
  float **ppfStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  float afStack_38 [4];
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_114 = 2.9038242e-29;
  uVar4 = (**(code **)(*param_2 + 0x4c))();
  if ((uVar4 & 8) != 0) {
    uStack_114 = 0.0;
    pfStack_118 = afStack_38;
    puStack_11c = (undefined1 *)0x10133de9;
    (**(code **)(*param_2 + 0xd0))();
    fStack_a0 = afStack_38[0] * afStack_38[0] + fStack_3c * fStack_3c + fStack_40 * fStack_40;
    fStack_28 = SQRT(fStack_a0);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    if (25.0 <= fStack_28) {
      puStack_11c = auStack_48;
      pfStack_120 = &fStack_e0;
      piStack_124 = (int *)0x10133e4d;
      (**(code **)(*param_1 + 0xc))();
      piStack_124 = (int *)0x10133e57;
      FUN_1004a400();
      piStack_124 = param_3 + 0xbd;
      pfStack_128 = (float *)0x10133e67;
      iVar5 = FUN_10133d40();
      pfStack_128 = &fStack_dc;
      fStack_12c = (float)((iVar5 + 1) % 3);
      piStack_130 = param_3 + 0xbd;
      pfStack_134 = (float *)0x10133e84;
      FUN_1034a5e0();
      pfStack_134 = &fStack_f4;
      fStack_f4 = fStack_e4 * fStack_d4 - fStack_e0 * fStack_d8;
      fStack_f0 = fStack_e0 * fStack_dc - fStack_d4 * fStack_e8;
      fStack_ec = fStack_d8 * fStack_e8 - fStack_e4 * fStack_dc;
      pfStack_138 = (float *)0x10133ed4;
      FUN_1034a2e0();
      fStack_dc = fStack_f0 * fStack_e0 - fStack_ec * fStack_e4;
      fStack_d8 = fStack_ec * fStack_e8 - fStack_e0 * fStack_f4;
      fStack_d4 = fStack_e4 * fStack_f4 - fStack_f0 * fStack_e8;
      pfStack_138 = &fStack_dc;
      fStack_13c = 2.9039286e-29;
      FUN_1034a2e0();
      fVar1 = -fStack_dc;
      piStack_124 = (int *)(auStack_102 + -10);
      iVar5 = *DAT_10591b18;
      pfStack_128 = (float *)0x10133f5f;
      pfStack_128 = (float *)(**(code **)(*param_3 + 0x30))();
      fStack_12c = 2.9039488e-29;
      fStack_12c = (float)(**(code **)(*param_3 + 0x2c))();
      piStack_130 = (int *)0x10133f76;
      piStack_130 = (int *)(**(code **)(*param_2 + 0x128))();
      pfStack_134 = afStack_100;
      pfStack_138 = (float *)0x10133f87;
      pfVar6 = (float *)(**(code **)(iVar5 + 0x58))();
      fStack_e4 = *pfVar6;
      fStack_e0 = pfVar6[1];
      pfStack_138 = &fStack_f0;
      fStack_dc = pfVar6[2];
      iVar5 = *DAT_10591b18;
      fStack_13c = 2.90397e-29;
      fStack_13c = (float)(**(code **)(*param_3 + 0x30))();
      fStack_140 = 2.903973e-29;
      fStack_140 = (float)(**(code **)(*param_3 + 0x2c))();
      fStack_144 = 2.903977e-29;
      fStack_144 = (float)(**(code **)(*param_2 + 0x128))();
      ppfStack_148 = &pfStack_120;
      ppfStack_14c = (float **)0x10133fd8;
      puVar7 = (undefined4 *)(**(code **)(iVar5 + 0x58))();
      fStack_ec = (float)*puVar7;
      fStack_e8 = (float)puVar7[1];
      fStack_e4 = (float)puVar7[2];
      pfStack_134 = (float *)-(float)puStack_11c;
      piStack_130 = (int *)-(float)pfStack_118;
      fStack_12c = -uStack_114;
      iVar5 = *DAT_10591b18;
      ppfStack_14c = &pfStack_134;
      fStack_150 = 2.9040035e-29;
      fStack_150 = (float)(**(code **)(*param_3 + 0x30))();
      fStack_154 = 2.9040065e-29;
      fStack_154 = (float)(**(code **)(*param_3 + 0x2c))();
      fStack_158 = 2.9040105e-29;
      fStack_158 = (float)(**(code **)(*param_2 + 0x128))();
      ppfStack_15c = &pfStack_128;
      puVar7 = (undefined4 *)(**(code **)(iVar5 + 0x58))();
      fStack_cc = (float)*puVar7;
      fStack_c8 = (float)puVar7[1];
      ppfStack_c4 = (float **)puVar7[2];
      iVar5 = *DAT_10591b18;
      fVar8 = (float)(**(code **)(*param_3 + 0x30))(&piStack_130);
      fVar9 = (float)(**(code **)(*param_3 + 0x2c))(fVar8);
      uVar10 = (**(code **)(*param_2 + 0x128))(fVar9);
      pfVar6 = (float *)(**(code **)(iVar5 + 0x58))(&ppfStack_148,uVar10);
      fVar2 = unaff_EDI * (float)pfStack_128 + fVar1 * (float)piStack_124 + uStack_114 * fStack_12c;
      fStack_e4 = *pfVar6 * fStack_144 + pfVar6[2] * fStack_13c + pfVar6[1] * fStack_140;
      fVar3 = (fVar2 + (float)pfStack_120 * fStack_12c + (float)pfStack_118 * (float)piStack_124 +
                       (float)puStack_11c * (float)pfStack_128) * 0.5;
      fStack_b4 = (fStack_e4 +
                  fStack_d8 * fStack_13c + fStack_e0 * fStack_144 + fStack_dc * fStack_140) * 0.5;
      fStack_f0 = (float)pfStack_128 * fVar3 + fStack_140 * fStack_b4;
      fStack_ec = (float)piStack_124 * fVar3 + fStack_13c * fStack_b4;
      ppfStack_15c = (float **)
                     (fStack_144 * fStack_b4 + fStack_12c * fVar3 + (float)pfStack_138 * fStack_a0);
      fStack_158 = fStack_f0 + (float)pfStack_134 * fStack_a0;
      afStack_100[0] = fStack_ec + fStack_a0 * (float)piStack_130;
      fVar2 = fVar2 - fVar3;
      pfStack_120 = (float *)(fVar2 * fStack_12c);
      puStack_11c = (undefined1 *)((float)pfStack_128 * fVar2);
      pfStack_118 = (float *)(fVar2 * (float)piStack_124);
      fStack_b4 = fStack_e4 - fStack_b4;
      fStack_bc = fStack_b4 * fStack_144;
      fStack_b8 = fStack_140 * fStack_b4;
      fStack_b4 = fStack_13c * fStack_b4;
      fStack_e8 = (float)ppfStack_15c - (float)pfStack_120;
      fStack_f4 = fStack_158 - (float)puStack_11c;
      fStack_e0 = fStack_e8 - fStack_bc;
      fStack_dc = fStack_f4 - fStack_b8;
      fStack_d8 = (afStack_100[0] - (float)pfStack_118) - fStack_b4;
      fStack_f8 = (float)pfStack_120 + (float)ppfStack_15c;
      fStack_b0 = (float)puStack_11c + fStack_158;
      fStack_9c = (float)pfStack_118 + afStack_100[0];
      fStack_d4 = fStack_f8 - fStack_bc;
      fStack_d0 = fStack_b0 - fStack_b8;
      fStack_cc = fStack_9c - fStack_b4;
      fStack_150 = fStack_f8 + fStack_bc;
      ppfStack_14c = (float **)(fStack_b0 + fStack_b8);
      ppfStack_148 = (float **)(fStack_9c + fStack_b4);
      fStack_bc = fStack_e8 + fStack_bc;
      fStack_b8 = fStack_f4 + fStack_b8;
      fStack_b4 = (afStack_100[0] - (float)pfStack_118) + fStack_b4;
      fStack_154 = afStack_100[0] - 2.0;
      fStack_c8 = fStack_150;
      ppfStack_c4 = ppfStack_14c;
      ppfStack_c0 = ppfStack_148;
      uVar4 = (**(code **)*DAT_1054ca50)(&ppfStack_15c,0x4030,0);
      uVar4 = uVar4 >> 4;
      fStack_b8 = DAT_105ebd0c;
      fStack_b4 = (float)DAT_105ebd10;
      fStack_b0 = (float)DAT_105ebd14;
      if ((uVar4 & 1) == 0) {
        fVar9 = fStack_144 * 8.0 + uStack_114;
        fVar8 = fStack_140 * 8.0 + unaff_EDI;
        FUN_100dc390(fVar9,fVar8,fStack_13c * 8.0 + fVar1,&fStack_b8,auStack_102 + -6);
      }
      if (fStack_8c <= 150.0) {
        if ((uVar4 & 1) == 0) {
          FUN_100e2ba0(&uStack_114,0x3fc00000,&fStack_b8,0x3fc00000,0x3f800000);
        }
      }
      else if ((uVar4 & 1) == 0) {
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x41200000);
        FUN_100e2dc0(&puStack_11c,&ppfStack_14c,(float)fVar11);
      }
      else {
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
        FUN_100e2e30(&uStack_114,&fStack_144,(float)fVar11);
      }
      pfVar6 = &fStack_e4;
      iVar5 = 4;
      do {
        FUN_1005dd10(0xc2000000,0x42000000);
        fStack_98 = pfVar6[-2] + fVar9;
        fStack_94 = pfVar6[-1] + fVar8;
        fStack_90 = *pfVar6;
        if (fStack_8c <= 150.0) {
          if ((uVar4 & 1) == 0) {
            fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
            fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                        (0x3e800000,0x3f000000,&ppfStack_c0,unaff_EDI,(float)fVar11)
            ;
            FUN_100e2ba0(&fStack_98,(float)fVar11);
          }
        }
        else if ((uVar4 & 1) == 0) {
          fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x40c00000);
          FUN_100e2dc0(&puStack_11c,&ppfStack_14c,(float)fVar11);
        }
        else {
          fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
          FUN_100e2e30(&uStack_114,&fStack_144,(float)fVar11);
        }
        pfVar6 = pfVar6 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



void FUN_10134690(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5
                 )

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  float unaff_retaddr;
  undefined1 local_c8 [16];
  float fStack_b8;
  int iStack_b4;
  undefined1 local_a8 [4];
  float local_a4;
  int local_94;
  
  if (param_1 == 0) {
    return;
  }
  if (param_5 <= 1.0) {
    if (param_5 < 0.0) {
      return;
    }
    if (param_5 <= 0.0078125) {
      return;
    }
  }
  else {
    param_5 = 1.0;
  }
  puVar2 = (undefined4 *)FUN_101339e0(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10015ff0();
    cVar1 = FUN_1015db80(param_3,param_4,local_a8,0);
    if (cVar1 != '\0') {
      if (puVar2[1] == 0) {
        local_a4 = local_a4 * param_5;
        if (!NAN(local_a4) && local_a4 < 0.1 != (local_a4 == 0.1)) {
          return;
        }
        puVar2[1] = param_1;
        FUN_10035710(param_1,(float)local_94);
        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        piVar4 = (int *)FUN_1015f130();
        uVar5 = (**(code **)(*piVar4 + 0x1c))(local_c8,iVar3,4,param_3,local_94);
        *puVar2 = uVar5;
        piVar4 = (int *)FUN_1015f130();
        (**(code **)(*piVar4 + 8))(*puVar2,fStack_b8 * unaff_retaddr,(float)iStack_b4,0);
        FUN_101a22e0();
      }
      else {
        piVar4 = (int *)FUN_1015f130();
        (**(code **)(*piVar4 + 0x34))(*puVar2,local_a4 * param_5,0x3dcccccd);
        piVar4 = (int *)FUN_1015f130();
        (**(code **)(*piVar4 + 0x30))(*puVar2,unaff_EBX,0x3dcccccd);
      }
      puVar2[2] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      puVar2[3] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    }
  }
  return;
}



float10 FUN_10134870(void)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)(**(code **)(*DAT_10591b1c + 0xa0))();
  fVar1 = *(float *)(DAT_1059153c + 0x2c);
  fVar3 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
  fVar3 = (float10)*(float *)(PTR_DAT_10503500 + 0x10) * (float10)fVar1 + fVar3;
  if ((float10)(float)fVar2 < fVar3) {
    return ((float10)(float)fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc)) - fVar3;
  }
  return (float10)*(float *)(PTR_DAT_10503500 + 0xc);
}



void FUN_101348e0(char param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  if (((param_1 == '\0') || (param_2[0x59] != 0)) ||
     (uVar5 = (**(code **)(*param_2 + 0x11c))(), (uVar5 & 4) != 0)) {
    if (((int *)param_2[0x59] != (int *)0x0) &&
       (cVar4 = (**(code **)(*(int *)param_2[0x59] + 4))(), cVar4 == '\0')) {
      fVar8 = (float10)FUN_1004a910(2);
      fVar1 = (float)param_2[0x4a];
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      fVar9 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
      fVar3 = *(float *)(PTR_DAT_10503500 + 0x10);
      fVar10 = (float10)(**(code **)(*DAT_10591b1c + 0xa0))();
      fVar10 = (float10)(float)(fVar9 + (float10)fVar3 +
                               (float10)(float)((fVar8 + (float10)fVar1) - (float10)fVar2)) - fVar10
      ;
      if (fVar10 < (float10)0) {
        fVar10 = (float10)0;
      }
      iVar6 = *(int *)param_2[0x59];
      uVar7 = FUN_10046ac0(0,(float)fVar10);
      uVar7 = FUN_10046ab0(uVar7);
      (**(code **)(iVar6 + 0x114))(uVar7);
    }
    return;
  }
  iVar6 = (**(code **)(*param_2 + 0x118))();
  if (iVar6 != 1) {
    FUN_100c5c60(6);
  }
  uVar5 = (**(code **)(*param_2 + 0x11c))();
  if ((uVar5 & 0x800) == 0) {
    FUN_1001a790(0,0,0);
    return;
  }
  FUN_1001b150();
  return;
}



void FUN_10134cf0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  _memset(local_54,0,0x54);
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  local_30 = param_3[2] * param_4[2] + param_3[1] * param_4[1] + *param_3 * *param_4;
  local_3c = *param_4;
  local_38 = param_4[1];
  local_34 = param_4[2];
  FUN_10137a40(param_2,local_54);
  return;
}



void __fastcall FUN_10134d80(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  uVar1 = *(undefined1 *)(param_1 + 0xcc);
  iVar5 = 0;
  *(undefined1 *)(param_1 + 0xcc) = 1;
  if (0 < *(int *)(param_1 + 0xac)) {
    local_4 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xa0) + local_4);
      if (puVar4[2] == 0) {
        FUN_10134cf0(*puVar4,puVar4[1],puVar4 + 3,puVar4 + 6);
      }
      else {
        uVar2 = puVar4[1];
        uVar3 = *puVar4;
        FUN_10136d10(uVar3,uVar2);
        FUN_10136d10(uVar2,uVar3);
      }
      local_4 = local_4 + 0x24;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xac));
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xcc) = uVar1;
  return;
}



void __fastcall FUN_10134e20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc0) + -1;
  if (-1 < iVar5) {
    iVar6 = iVar5 * 0x10;
    do {
      if (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(iVar6 + 0xc + *(int *)(param_1 + 0xb4)) <=
          0.1) {
        iVar2 = *(int *)(param_1 + 0xb4);
        if (3.0 < *(float *)(iVar6 + 0xc + iVar2) - *(float *)(iVar6 + iVar2 + 8)) {
          FUN_10140020(*(undefined4 *)(iVar6 + iVar2),*(undefined4 *)(iVar6 + 4 + iVar2));
          iVar2 = *(int *)(param_1 + 0xc0);
          goto joined_r0x10134eab;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0xc0);
joined_r0x10134eab:
        if (0 < iVar2) {
          if (iVar5 != iVar2 + -1) {
            iVar3 = *(int *)(param_1 + 0xb4);
            iVar1 = iVar2 * 0x10 + -0x10 + iVar3;
            puVar4 = (undefined4 *)(iVar3 + iVar6);
            *puVar4 = *(undefined4 *)(iVar2 * 0x10 + -0x10 + iVar3);
            puVar4[1] = *(undefined4 *)(iVar1 + 4);
            puVar4[2] = *(undefined4 *)(iVar1 + 8);
            puVar4[3] = *(undefined4 *)(iVar1 + 0xc);
          }
          *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
        }
      }
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + -0x10;
    } while (-1 < iVar5);
  }
  return;
}



void __fastcall FUN_10134f00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x98);
  iVar3 = iVar4 + -1;
  if (3 < iVar4) {
    iVar4 = iVar4 + -3;
    do {
      if ((2.0 < *(float *)(PTR_DAT_10503500 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        if (iVar3 != iVar1 + -1) {
          iVar2 = *(int *)(param_1 + 0x8c);
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_10503500 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -4 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        if (iVar4 + 1 != iVar1 + -1) {
          iVar2 = *(int *)(param_1 + 0x8c);
          *(undefined4 *)(iVar2 + -8 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
          *(undefined4 *)(iVar2 + -4 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_10503500 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -0xc + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        if (iVar4 != iVar1 + -1) {
          iVar2 = *(int *)(param_1 + 0x8c);
          *(undefined4 *)(iVar2 + -0x10 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
          *(undefined4 *)(iVar2 + -0xc + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_10503500 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -0x14 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        if (iVar4 + -1 != iVar1 + -1) {
          iVar2 = *(int *)(param_1 + 0x8c);
          *(undefined4 *)(iVar2 + -0x18 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
          *(undefined4 *)(iVar2 + -0x14 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      iVar3 = iVar3 + -4;
      iVar4 = iVar4 + -4;
    } while (2 < iVar3);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    if ((2.0 < *(float *)(PTR_DAT_10503500 + 0xc) -
               *(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar3 * 8)) &&
       (iVar4 = *(int *)(param_1 + 0x98), 0 < iVar4)) {
      if (iVar3 != iVar4 + -1) {
        iVar1 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar1 + iVar3 * 8) = *(undefined4 *)(iVar1 + -8 + iVar4 * 8);
        *(undefined4 *)(iVar1 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + -4 + iVar4 * 8);
      }
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    }
  }
  return;
}



int __thiscall FUN_101350c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10035560((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar2 * 0x24);
  }
  return param_2;
}



void FUN_10135120(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_110;
  undefined **appuStack_10c [15];
  undefined **appuStack_d0 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [128];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_4;
  
  local_110 = (undefined1 *)(param_1[3] + -1);
  if ((int)local_110 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar6 = (int)local_110 * 0x24;
  do {
    iVar7 = *param_1 + iVar6;
    iVar2 = (**(code **)(*DAT_10591b20 + 0x14))(*(undefined2 *)(*param_1 + 0x14 + iVar6));
    if (*(short *)(iVar2 + 0x36) != 0) {
      iVar3 = (**(code **)(*DAT_10591b20 + 0x14))(*(undefined2 *)(iVar7 + 0x16));
      sVar5 = *(short *)(iVar2 + 0x36);
      if (iVar3 != 0) {
        if ((*(short *)(iVar2 + 0x34) != 0) &&
           ((*(float *)(iVar3 + 0x18) < *(float *)(iVar2 + 0x24) ||
            ((0.0 < *(float *)(iVar2 + 0x28) &&
             (*(float *)(iVar7 + 0x10) < *(float *)(iVar2 + 0x28))))))) {
          sVar5 = *(short *)(iVar2 + 0x34);
        }
      }
      uVar4 = (**(code **)(*DAT_10591b20 + 0x18))(sVar5);
      uStack_ac = 0x3f800000;
      uStack_a8 = 100;
      uStack_a4 = 100;
      uStack_a0 = 100;
      uStack_b0 = 0;
      uStack_9c = 0x4b;
      auStack_90[0] = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      cVar1 = FUN_1015db50(uVar4,&uStack_b0,0);
      if (cVar1 == '\0') {
        *(undefined4 *)(iStack_4 + 0xc) = 0;
        return;
      }
      if (1.0 < *(float *)(iVar7 + 0xc)) {
        *(undefined4 *)(iVar7 + 0xc) = 0x3f800000;
      }
      FUN_101a22b0();
      appuStack_d0[0] = &PTR_FUN_103c6108;
      FUN_101a26e0(iVar7 + 0x18);
      local_110 = auStack_90;
      appuStack_d0[0] = &PTR_FUN_103c6120;
      FUN_1015e8b0(appuStack_d0,0,appuStack_d0 + -0x11);
      FUN_100918b0();
      FUN_101a22e0();
    }
    local_110 = local_110 + -1;
    iVar6 = iVar6 + -0x24;
    if ((int)local_110 < 0) {
      param_1[3] = 0;
      return;
    }
  } while( true );
}



void __fastcall FUN_101353c0(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_103ff3f4;
  param_1[2] = &PTR_LAB_103ff40c;
  *param_1 = &PTR_FUN_103ff440;
  param_1[1] = &PTR_LAB_103ff428;
  param_1[2] = &PTR_LAB_103ff41c;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  return;
}



undefined1 FUN_10135470(void)

{
  return 1;
}



void FUN_10135500(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 ,uint param_6,undefined4 param_7,float param_8,float param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_9 = param_9 + 0.0001;
  iVar2 = param_1[3];
  iVar3 = iVar2 + -1;
  if (-1 < iVar3) {
    puVar4 = (undefined4 *)(*param_1 + iVar3 * 0x24);
    do {
      if ((param_6 == *(ushort *)(puVar4 + 5)) || (4 < iVar2)) {
        if ((float)puVar4[3] < param_8) {
          (**(code **)(*param_5 + 0xc0))(puVar4 + 6,0);
          *puVar4 = param_2;
          puVar4[1] = param_3;
          puVar4[2] = param_4;
          *(undefined2 *)((int)puVar4 + 0x16) = (undefined2)param_7;
        }
        puVar4[3] = param_8 + (float)puVar4[3];
        if (param_9 <= (float)puVar4[4]) {
          param_9 = (float)puVar4[4];
        }
        puVar4[4] = param_9;
        return;
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -9;
    } while (-1 < iVar3);
  }
  if (param_1[1] < iVar2 + 1) {
    FUN_10035560((iVar2 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - iVar2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + iVar2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar3 * 0x24);
  }
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0x24);
  puVar4[1] = param_3;
  *puVar4 = param_2;
  puVar4[2] = param_4;
  (**(code **)(*param_5 + 0xc0))(puVar4 + 6,0);
  puVar4[3] = param_6;
  *(short *)(puVar4 + 5) = (short)param_6;
  puVar4[4] = param_7;
  *(undefined2 *)((int)puVar4 + 0x16) = param_5._0_2_;
  return;
}



undefined4 __thiscall FUN_10135650(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10135680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  FUN_10135500(param_1 + 0xc,param_2,0,6,param_3,param_4,param_5,param_6,param_7);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101356c0(void)

{
  undefined8 uVar1;
  float fVar2;
  float10 fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 local_88 [2];
  undefined1 auStack_86 [2];
  undefined4 auStack_84 [2];
  undefined1 local_7c [12];
  int local_70;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  uVar1 = rdtsc();
  local_70 = (int)uVar1;
  iVar8 = *(int *)g_pLastMiniProfiler_exref;
  *(undefined **)g_pLastMiniProfiler_exref = &DAT_105096e8;
  local_68 = iVar8;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CPhysicsSystem::PhysicsSimulate",0,"Physics",
             false,4);
  if (DAT_10591b1c == (int *)0x0) goto LAB_101359e0;
  DAT_10591754 = 1;
  fVar9 = (float10)*(float *)(PTR_DAT_10503500 + 0x10) * (float10)*(float *)(DAT_1059153c + 0x2c);
  local_c = (float)fVar9;
  if (*(int *)(DAT_10591584 + 0x30) != 0) {
    fVar9 = (float10)(**(code **)(*DAT_10591b1c + 0x114))(*(int *)(DAT_10591584 + 0x30));
    fVar10 = (float10)local_c;
    fVar3 = fVar9 - (float10)0.0001;
    if (fVar10 <= fVar9 - (float10)0.0001) {
      fVar9 = (float10)0;
      fVar3 = fVar10;
      if (fVar10 < fVar9) goto LAB_10135775;
    }
    fVar9 = fVar3;
  }
LAB_10135775:
  (**(code **)(*DAT_10591b1c + 0x88))((float)fVar9);
  iVar5 = (**(code **)(*DAT_10591b1c + 0xb4))();
  _DAT_10509714 = _DAT_10509714 + 1;
  _DAT_10509710 = _DAT_10509710 + iVar5;
  local_24 = iVar5;
  if (iVar5 != 0) {
    (**(code **)(*DAT_10591b1c + 0xb8))(local_88 + -8);
    iVar8 = 0;
    if (0 < iVar5) {
      do {
        piVar6 = (int *)(**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0x44))();
        if (piVar6 != (int *)0x0) {
          cVar4 = FUN_100c4520();
          if (cVar4 != '\0') {
            FUN_100c5960();
          }
          (**(code **)(*piVar6 + 0xf4))(*(undefined4 *)(local_88 + iVar8 * 4 + -8));
          piVar7 = (int *)(**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0x11c))();
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x30))(&local_30,local_7c);
            (**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0xc0))(&local_48,local_88);
            local_1c = local_30 - local_48;
            local_18 = local_2c - local_44;
            local_14 = local_28 - local_40;
            fVar9 = (float10)FUN_1034a2e0(&local_1c);
            local_10 = (float)fVar9;
            local_5 = '\0';
            if (((float10)*(float *)(DAT_1059165c + 0x2c) < fVar9) &&
               ((**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0xdc))(&local_54,0),
               local_1c * local_54 + local_50 * local_18 + local_4c * local_14 <
               *(float *)(DAT_10591614 + 0x2c) * local_10)) {
              local_5 = '\x01';
            }
            FUN_1034ce00(local_88,local_7c,&local_60,&local_c);
            if (ABS(local_c) <= 0.5) {
LAB_10135966:
              if (local_5 == '\0') goto LAB_101359a3;
            }
            else {
              (**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0xdc))(0,&local_3c);
              if (local_c < 0.0) {
                fVar2 = -1.0;
              }
              else {
                fVar2 = 1.0;
              }
              if (ABS(local_c) * *(float *)(DAT_10591614 + 0x2c) <=
                  (local_60 * local_3c + local_34 * local_58 + local_38 * local_5c) * fVar2)
              goto LAB_10135966;
            }
            local_10 = (float)FUN_10133880(*(undefined4 *)(local_88 + iVar8 * 4 + -8));
            if ((local_10 != 0.0) && (cVar4 = FUN_10133960(piVar6), cVar4 != '\0')) {
              FUN_10140020(piVar6,local_10);
              (**(code **)(**(int **)(local_88 + iVar8 * 4 + -8) + 0x6c))();
            }
          }
        }
LAB_101359a3:
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_24);
    }
    iVar8 = local_68;
  }
  DAT_10591754 = 0;
  FUN_10133a20();
  FUN_10134d80();
  FUN_10134f00();
  FUN_10134e20();
LAB_101359e0:
  FUN_10135120(local_20 + 0xc);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  _DAT_105096ec = _DAT_105096ec + 1;
  uVar1 = rdtsc();
  local_70 = (int)uVar1 - local_70;
  _DAT_105096e8 = _DAT_105096e8 + local_70;
  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + local_70;
  *(int *)g_pLastMiniProfiler_exref = iVar8;
  return;
}



void FUN_10135a30(void)

{
  FUN_101356c0();
  return;
}



void FUN_10135a40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  
  piVar1 = *(int **)(param_2 + param_1 * 4);
  if ((piVar1 != (int *)0x0) && (cVar5 = (**(code **)(*piVar1 + 4))(), cVar5 == '\0')) {
    fVar3 = *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18);
    iVar2 = *(int *)(param_2 + 8 + param_1 * 4);
    iVar6 = (**(code **)(*piVar1 + 0x44))();
    if (iVar6 != 0) {
      fVar4 = fVar3 * 9.765625e-06;
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      if (-1 < iVar2) {
        FUN_10135680(iVar6,piVar1,iVar2,*(undefined4 *)(param_2 + 8 + (uint)(param_1 == 0) * 4),
                     fVar4,fVar3);
        return;
      }
    }
  }
  return;
}



void __thiscall
FUN_10135b30(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar2 = FUN_101350c0(*(undefined4 *)(param_1 + 0xac));
    piVar1 = (int *)(*(int *)(param_1 + 0xa0) + iVar2 * 0x24);
    piVar1[2] = param_4;
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[3] = *param_5;
    piVar1[4] = param_5[1];
    piVar1[5] = param_5[2];
    piVar1[6] = *param_6;
    piVar1[7] = param_6[1];
    piVar1[8] = param_6[2];
  }
  return;
}



void __thiscall FUN_10135ba0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  iVar1 = (**(code **)(*param_2 + 0x44))();
  iVar2 = (**(code **)(*param_3 + 0x44))();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    (**(code **)(*param_4 + 4))(auStack_c);
    (**(code **)*param_4)(auStack_16 + -6);
    if (*(char *)(param_1 + 0xcc) == '\0') {
      FUN_10134cf0(iVar1,iVar2,auStack_14,auStack_16 + -10);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
      return;
    }
    FUN_10135b30(iVar1,iVar2,0,auStack_14,auStack_16 + -10);
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  return;
}



void __thiscall FUN_10135c50(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  iVar1 = (**(code **)(*param_2 + 0x44))();
  iVar2 = (**(code **)(*param_3 + 0x44))();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    if (*(char *)(param_1 + 0xcc) == '\0') {
      FUN_10136d10(iVar1,iVar2);
      FUN_10136d10(iVar2,iVar1);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
      return;
    }
    FUN_10135b30(iVar1,iVar2,1,&DAT_105ebd0c,&DAT_105ebd0c);
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  return;
}



void __thiscall FUN_10135cd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc0)) {
    piVar4 = *(int **)(param_1 + 0xb4);
    do {
      if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
        (*(int **)(param_1 + 0xb4))[iVar1 * 4 + 3] = *(int *)(PTR_DAT_10503500 + 0xc);
        return;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar1 < *(int *)(param_1 + 0xc0));
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  piVar4 = (int *)(param_1 + 0xb4);
  if (*(int *)(param_1 + 0xb8) < iVar1 + 1) {
    FUN_10250a40((iVar1 - *(int *)(param_1 + 0xb8)) + 1);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  iVar2 = (*(int *)(param_1 + 0xc0) - iVar1) + -1;
  *(int *)(param_1 + 0xc4) = *piVar4;
  if (0 < iVar2) {
    iVar3 = *piVar4 + iVar1 * 0x10;
    FUN_102dafa0(iVar3 + 0x10,iVar3,iVar2 * 0x10);
  }
  iVar1 = iVar1 * 0x10;
  *(int *)(iVar1 + *piVar4) = param_2;
  *(int *)(iVar1 + 4 + *piVar4) = param_3;
  *(undefined4 *)(iVar1 + 8 + *piVar4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(iVar1 + 0xc + *piVar4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



float10 __thiscall FUN_10135db0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  
  iVar6 = *(int *)(param_1 + 0x98) + -1;
  if (-1 < iVar6) {
    puVar7 = (uint *)(*(int *)(param_1 + 0x8c) + iVar6 * 8);
    do {
      uVar2 = *puVar7;
      if (((uVar2 == 0xffffffff) ||
          (puVar4 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar4 == (undefined4 *)0x0)) || (puVar4[1] != uVar2 >> 0xc)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)*puVar4;
      }
      if (piVar5 == param_2) {
        return (float10)*(float *)(PTR_DAT_10503500 + 0xc) -
               (float10)*(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar6 * 8);
      }
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + -2;
    } while (-1 < iVar6);
  }
  iVar6 = *(int *)(param_1 + 0x98);
  piVar5 = (int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x90) < iVar6 + 1) {
    FUN_100374b0((iVar6 - *(int *)(param_1 + 0x90)) + 1);
  }
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  iVar3 = (*(int *)(param_1 + 0x98) - iVar6) + -1;
  *(int *)(param_1 + 0x9c) = *piVar5;
  if (0 < iVar3) {
    iVar1 = *piVar5 + iVar6 * 8;
    FUN_102dafa0(iVar1 + 8,iVar1,iVar3 * 8);
  }
  iVar6 = iVar6 * 8;
  if ((undefined4 *)(*piVar5 + iVar6) != (undefined4 *)0x0) {
    *(undefined4 *)(*piVar5 + iVar6) = 0xffffffff;
  }
  iVar3 = *piVar5;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(iVar3 + iVar6) = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
    *(undefined4 *)(iVar3 + iVar6) = *puVar4;
  }
  *(undefined4 *)(iVar6 + 4 + *piVar5) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return (float10)2.0;
}



void __thiscall FUN_10135ec0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x44))();
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_10135db0(iVar1);
    if ((float10)0.5 <= fVar2) {
      FUN_10133db0(param_3,param_2,iVar1);
    }
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  return;
}



void FUN_10136070(void)

{
  FUN_10137450(2);
  FUN_10137450(1);
  return;
}



void FUN_10136090(void)

{
  FUN_10137450(0);
  return;
}



void __thiscall FUN_101360c0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfeffffff;
  }
  else {
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
    if ((*(uint *)(param_1 + 0xb0) >> 0x18 & 1) == 0) {
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x1000000;
      return;
    }
  }
  return;
}



byte __fastcall FUN_10136100(int param_1)

{
  return *(byte *)(param_1 + 0xb3) & 1;
}



void FUN_10136110(code *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_8;
  
  fVar1 = *(float *)(DAT_1059184c + 0x2c);
  local_8 = 0.0;
  if (fVar1 != 0.0) {
    fVar3 = (float10)(**(code **)(*DAT_1054ca0c + 0x38))();
    local_8 = (float)fVar3;
  }
  if (param_1 != (code *)0x0) {
    (*param_1)();
  }
  if (fVar1 != 0.0) {
    fVar3 = (float10)(**(code **)(*DAT_1054ca0c + 0x38))();
    fVar3 = (fVar3 - (float10)local_8) * (float10)1000.0;
    if ((float10)fVar1 < fVar3) {
      uVar2 = FUN_10362b67((double)fVar3);
      uVar2 = FUN_10047280(uVar2);
      Msg("CLIENT:  %s(%s) thinking for %.02f ms!!!\n",uVar2);
      return;
    }
  }
  return;
}



void __thiscall FUN_101361c0(int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x214))();
  fStack_c = *param_2 + *param_3;
  fStack_8 = param_2[1] + param_3[1];
  fStack_4 = param_2[2] + param_3[2];
  if (((*(char *)((int)param_1 + 0x216) == '\0') || ((*(byte *)(param_1 + 0x85) & 4) != 0)) ||
     ((*(byte *)(param_1 + 0x85) >> 5 & 1) != 0)) {
    uVar1 = uVar1 & 0xfdffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x10c))();
  uVar3 = (**(code **)(*param_1 + 0x108))();
  FUN_1005f4f0(param_2,&fStack_c,uVar3,uVar2,uVar1,param_1,param_1[0xc9],param_4);
  return;
}



void __thiscall FUN_10136260(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  FUN_101361c0(&uStack_c,param_2,param_3);
  if (*(float *)(param_3 + 0x2c) != 0.0) {
    FUN_1004a070(param_3 + 0xc);
  }
  piVar2 = (int *)FUN_10046fa0();
  param_1[0x3f] = *piVar2;
  param_1[0x40] = piVar2[1];
  param_1[0x41] = piVar2[2];
  piVar2 = (int *)FUN_10047050();
  param_1[0x3c] = *piVar2;
  param_1[0x3d] = piVar2[1];
  param_1[0x3e] = piVar2[2];
  if (*(int *)(param_3 + 0x4c) != 0) {
    FUN_10137d20(*(int *)(param_3 + 0x4c),param_3);
  }
  return;
}



void __fastcall FUN_10136310(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int unaff_ESI;
  int *piVar6;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float afStack_64 [13];
  char cStack_2e;
  
  FUN_10137250();
  cVar1 = FUN_10137450(0);
  if (cVar1 == '\0') {
    return;
  }
  if (((float)param_1[0x38] <= 0.0) && (iVar2 = FUN_10136bf0(), iVar2 != 0)) {
    FUN_10136bf0();
    cVar1 = FUN_10019ce0();
    if (cVar1 != '\0') goto LAB_10136364;
  }
  FUN_10137b10(0);
LAB_10136364:
  piVar3 = (int *)(**(code **)(*param_1 + 0x2c))();
  iStack_90 = *piVar3;
  iStack_8c = piVar3[1];
  iStack_78 = param_1[0x36];
  iStack_88 = piVar3[2];
  iStack_74 = param_1[0x37];
  fStack_70 = (float)param_1[0x38];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x30))();
  fStack_6c = *pfVar4;
  fStack_68 = pfVar4[1];
  iStack_84 = param_1[0x21];
  afStack_64[0] = pfVar4[2];
  iStack_80 = param_1[0x22];
  iStack_7c = param_1[0x23];
  piVar3 = &iStack_84;
  pfVar4 = &fStack_6c;
  piVar6 = &iStack_78;
  (**(code **)(*param_1 + 0x284))(&iStack_90,piVar6,pfVar4,piVar3);
  param_1[0x36] = iStack_88;
  param_1[0x37] = iStack_84;
  param_1[0x38] = iStack_80;
  FUN_1004a150(&iStack_7c);
  param_1[0x21] = unaff_ESI;
  param_1[0x22] = iStack_90;
  param_1[0x23] = iStack_8c;
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_70 = (float)piVar6 - *pfVar5;
  fStack_6c = (float)pfVar4 - pfVar5[1];
  fStack_68 = (float)piVar3 - pfVar5[2];
  FUN_10136260(&fStack_70,afStack_64);
  FUN_10136810();
  if (cStack_2e == '\0') {
    FUN_10137370();
    return;
  }
  param_1[0x36] = DAT_105ebd0c;
  param_1[0x37] = DAT_105ebd10;
  param_1[0x38] = DAT_105ebd14;
  param_1[0x21] = DAT_105ebd18;
  param_1[0x22] = DAT_105ebd1c;
  param_1[0x23] = DAT_105ebd20;
  return;
}



bool __thiscall FUN_101364f0(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0x5a0) & 1 << (param_2 & 0x1f)) != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_10136510(void)

{
  int iVar1;
  
  iVar1 = FUN_102e4800(0x14);
  if (iVar1 == 0) {
    DevWarning("AllocTouchLink: failed to allocate touchlink_t.\n");
    return 0;
  }
  _DAT_105917c0 = _DAT_105917c0 + 1;
  return iVar1;
}



undefined * FUN_10136550(void)

{
  return &DAT_10591938;
}



undefined4 FUN_10136560(void)

{
  return 0x200400b;
}



void __thiscall FUN_101365a0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << ((byte)param_2 & 0x1f);
  if ((*(uint *)(param_1 + 0x5a0) & uVar1) != 0) {
    if ((param_2 < 0x20) && ((int *)(&DAT_105918b4)[param_2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_105918b4)[param_2] + 0xc))(param_1);
    }
    *(uint *)(param_1 + 0x5a0) = *(uint *)(param_1 + 0x5a0) & ~uVar1;
  }
  return;
}



void __fastcall FUN_101365e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = 1 << ((byte)uVar2 & 0x1f);
    if ((*(uint *)(param_1 + 0x5a0) & uVar1) != 0) {
      if ((uVar2 < 0x20) && ((int *)(&DAT_105918b4)[uVar2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_105918b4)[uVar2] + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x5a0) = *(uint *)(param_1 + 0x5a0) & ~uVar1;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10136630(int *param_1,int *param_2)

{
  bool bVar1;
  
  if ((((*(byte *)(param_2 + 4) & 1) != 0) && (*param_2 != 0)) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x210))(*param_2);
  }
  bVar1 = param_2 == DAT_105917cc;
  *(int *)(param_2[2] + 0xc) = param_2[3];
  *(int *)(param_2[3] + 8) = param_2[2];
  if (bVar1) {
    DAT_105917cc = (int *)param_2[2];
  }
  _DAT_105917c0 = _DAT_105917c0 + -1;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_102e4710(param_2);
  return;
}



void __thiscall FUN_101366a0(int *param_1,int param_2)

{
  if (((param_2 == 0) || ((*(byte *)(param_1 + 0x2c) & 1) != 0)) ||
     ((*(byte *)(param_2 + 0xb0) & 1) != 0)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101366c6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20c))();
  return;
}



void __thiscall FUN_101366d0(int *param_1,int param_2)

{
  if (((param_2 != 0) && ((*(byte *)(param_1 + 0x2c) & 1) == 0)) &&
     ((*(byte *)(param_2 + 0xb0) & 1) == 0)) {
    (**(code **)(*param_1 + 0x208))(param_2);
    (**(code **)(*param_1 + 0x20c))(param_2);
  }
  return;
}



void __fastcall FUN_10136710(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 **ppuStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined4 local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puStack_20 = (undefined1 *)local_18;
  local_c = 0x3f000000;
  local_8 = 0x3f000000;
  puStack_24 = &local_c;
  local_4 = 0;
  uStack_28 = 0x1013673f;
  FUN_100c47a0();
  puStack_20 = (undefined1 *)0x0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  puStack_24 = (undefined4 *)0x1013674f;
  FUN_10019710();
  puStack_20 = (undefined1 *)0x4030;
  puStack_24 = local_18;
  uStack_28 = 0x10136766;
  uStack_28 = (**(code **)(*DAT_1054ca50 + 4))();
  if ((uStack_28 & 0x4030) == 0) {
    return;
  }
  ppuStack_2c = (undefined1 **)0x10136779;
  FUN_10019710();
  *(undefined1 *)((int)param_1 + 0x11e) = 1;
  if ((float)param_1[0x86] != 0.0) {
    uStack_28 = 0x1013679b;
    iVar2 = (**(code **)(*param_1 + 0x110))();
    local_18[0] = *(undefined4 *)(iVar2 + 8);
    uStack_28 = 0x4030;
    ppuStack_2c = &puStack_20;
    uVar3 = (**(code **)(*DAT_1054ca50 + 4))();
    if ((uVar3 & 0x4030) == 0) {
      return;
    }
    pcVar1 = *(code **)(*param_1 + 0x244);
    *(undefined1 *)((int)param_1 + 0x11e) = 2;
    iVar2 = (*pcVar1)(local_18 + -1);
    puStack_24 = *(undefined4 **)(iVar2 + 8);
    uVar3 = (**(code **)(*DAT_1054ca50 + 4))(&ppuStack_2c,0x4030);
    if ((uVar3 & 0x4030) == 0) {
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x11e) = 3;
  return;
}



void __fastcall FUN_10136810(int *param_1)

{
  float fVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fStack_18;
  int iStack_14;
  int iStack_10;
  uint auStack_c [3];
  
  puVar3 = (uint *)(**(code **)(*param_1 + 0x2c))();
  auStack_c[0] = *puVar3;
  auStack_c[1] = puVar3[1];
  auStack_c[2] = puVar3[2];
  FUN_1004a5f0();
  fStack_18 = (float)param_1[0x18];
  iStack_14 = param_1[0x19];
  bVar2 = false;
  iStack_10 = param_1[0x1a];
  iVar6 = 0;
  iVar5 = DAT_10590664;
  do {
    if ((*(uint *)((int)auStack_c + iVar6 + -0xc) & 0x7f800000) == 0x7f800000) {
      uVar4 = FUN_10047280();
      Msg("Got a NaN velocity on %s\n",uVar4);
      *(undefined4 *)((int)auStack_c + iVar6 + -0xc) = 0;
      bVar2 = true;
      iVar5 = DAT_10590664;
    }
    if ((*(uint *)((int)auStack_c + iVar6) & 0x7f800000) == 0x7f800000) {
      uVar4 = FUN_10047280();
      Msg("Got a NaN origin on %s\n",uVar4);
      *(undefined4 *)((int)auStack_c + iVar6) = 0;
      bVar2 = true;
      iVar5 = DAT_10590664;
    }
    if (*(float *)((int)auStack_c + iVar6 + -0xc) <= *(float *)(iVar5 + 0x2c)) {
      fVar1 = -*(float *)(iVar5 + 0x2c);
      if (*(float *)((int)auStack_c + iVar6 + -0xc) < fVar1) {
        *(float *)((int)auStack_c + iVar6 + -0xc) = fVar1;
        bVar2 = true;
      }
    }
    else {
      *(float *)((int)auStack_c + iVar6 + -0xc) = *(float *)(iVar5 + 0x2c);
      bVar2 = true;
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0xc);
  if (bVar2) {
    FUN_1004a070(auStack_c);
    FUN_1004cb80(&fStack_18);
  }
  return;
}



void __thiscall FUN_10136930(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1004a5f0();
  local_14 = *(float *)(param_1 + 100);
  local_18 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_1 + 0x68);
  pfVar3 = (float *)(PTR_DAT_10503500 + 0x10);
  *param_2 = (*(float *)(param_1 + 0xe4) + local_18) * *pfVar3;
  param_2[1] = (*(float *)(param_1 + 0xe8) + local_14) * *pfVar3;
  if ((*(byte *)(param_1 + 200) & 1) != 0) {
    param_2[2] = *(float *)(param_1 + 0xec) * *pfVar3;
    return;
  }
  fVar1 = *(float *)(param_1 + 0xa8);
  if (fVar1 == 0.0) {
    fVar1 = 1.0;
  }
  local_10 = fVar2 - *(float *)(DAT_10590154 + 0x2c) * *pfVar3 * fVar1;
  param_2[2] = ((fVar2 + local_10) * 0.5 + *(float *)(param_1 + 0xec)) * *pfVar3;
  local_c = *(undefined4 *)(param_1 + 0xe4);
  local_8 = *(undefined4 *)(param_1 + 0xe8);
  local_4 = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xe4) = local_c;
  *(undefined4 *)(param_1 + 0xe8) = local_8;
  *(undefined4 *)(param_1 + 0xec) = 0;
  FUN_1004cb80(&local_18);
  FUN_10136810();
  return;
}



byte FUN_10136a30(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  byte bVar2;
  
  bVar2 = 0.0 < param_2[2];
  if (param_2[2] == 0.0) {
    bVar2 = bVar2 | 2;
  }
  param_4 = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) * param_4;
  fVar1 = *param_1 - *param_2 * param_4;
  *param_3 = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    *param_3 = 0.0;
  }
  fVar1 = param_1[1] - param_2[1] * param_4;
  param_3[1] = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    param_3[1] = 0.0;
  }
  fVar1 = param_1[2] - param_4 * param_2[2];
  param_3[2] = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    param_3[2] = 0.0;
    return bVar2;
  }
  return bVar2;
}



void __thiscall FUN_10136b10(int param_1,float param_2)

{
  float *pfVar1;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)FUN_10047050();
  local_c = *(float *)(param_1 + 0x84) * param_2 + *pfVar1;
  local_8 = *(float *)(param_1 + 0x88) * param_2 + pfVar1[1];
  local_4 = param_2 * *(float *)(param_1 + 0x8c) + pfVar1[2];
  FUN_10047070(&local_c);
  return;
}



byte __thiscall
FUN_10136b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_1001a660(param_2);
  if ((iVar1 < 1) || (*(int *)(PTR_DAT_10503500 + 0x18) < iVar1)) {
    return 1;
  }
  FUN_1001c2b0(param_2,0xbf800000);
  FUN_10136110(param_3,param_4,param_5,param_6);
  FUN_1001a600(param_2,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  return ~*(byte *)(param_1 + 0xb0) & 1;
}



undefined4 __fastcall FUN_10136bf0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x114);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_10136c30(int param_1,ushort param_2)

{
  if ((_DAT_10591994 & 1) == 0) {
    _DAT_10591994 = _DAT_10591994 | 1;
    _DAT_1059198c = 0xffff;
    _DAT_1059198e = 0xffff;
    _DAT_10591990 = 0xffff;
    _DAT_10591992 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1059198c;
  }
  return (undefined *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
}



void FUN_10136d10(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int unaff_retaddr;
  
  if ((((param_2 != 0) && ((*(uint *)(param_2 + 0x5a0) >> 1 & 1) != 0)) &&
      (DAT_105918b8 != (int *)0x0)) &&
     ((piVar1 = (int *)(**(code **)(*DAT_105918b8 + 4))(param_2), piVar1 != (int *)0x0 &&
      (piVar2 = (int *)piVar1[2], piVar2 != piVar1)))) {
    while (*piVar2 != unaff_retaddr) {
      piVar2 = (int *)piVar2[2];
      if (piVar2 == piVar1) {
        return;
      }
    }
    FUN_10136630(param_2,piVar2);
    if (((DAT_10509754 != '\0') && ((int *)piVar1[2] == piVar1)) && ((int *)piVar1[3] == piVar1)) {
      FUN_101365a0(1);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10136d90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  if ((*(uint *)(param_1 + 0x5a0) >> 1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x14c) = 0;
    return;
  }
  if ((DAT_105918b8 != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(*DAT_105918b8 + 4))(param_1), uVar3 = DAT_10509754,
     DAT_10509754 = uVar3, puVar4 != (undefined4 *)0x0)) {
    DAT_10509754 = 0;
    puVar2 = (undefined4 *)puVar4[2];
    while ((puVar2 != (undefined4 *)0x0 && (puVar2 != puVar4))) {
      puVar1 = (undefined4 *)puVar2[2];
      FUN_10136d10(param_1,*puVar2);
      if (puVar2 == DAT_105917cc) {
        DAT_105917cc = (undefined4 *)puVar2[2];
      }
      _DAT_105917c0 = _DAT_105917c0 + -1;
      puVar2[2] = 0;
      puVar2[3] = 0;
      FUN_102e4710(puVar2);
      puVar2 = puVar1;
    }
    DAT_10509754 = uVar3;
    if ((*(uint *)(param_1 + 0x5a0) >> 1 & 1) != 0) {
      if (DAT_105918b8 != (int *)0x0) {
        (**(code **)(*DAT_105918b8 + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x5a0) = *(uint *)(param_1 + 0x5a0) & 0xfffffffd;
    }
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint * __thiscall FUN_10136e80(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *local_4;
  
  if ((param_1 == param_2) || ((*(byte *)(param_2 + 0x2c) & 1) != 0)) {
    return (uint *)0x0;
  }
  if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
    if (DAT_105918b4 == (int *)0x0) {
      local_4 = (uint *)0x0;
    }
    else {
      local_4 = (uint *)(**(code **)(*DAT_105918b4 + 4))(param_1);
    }
    if (local_4 != (uint *)0x0) {
      puVar6 = local_4 + 1;
      for (puVar3 = (uint *)local_4[1]; puVar3 != local_4; puVar3 = (uint *)puVar3[1]) {
        uVar2 = *puVar3;
        if (((uVar2 == 0xffffffff) ||
            (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
            puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)*puVar1;
        }
        if (piVar5 == param_2) {
          return puVar3;
        }
      }
      goto LAB_10136f43;
    }
  }
  param_1[0x168] = param_1[0x168] | 1;
  if (DAT_105918b4 == (int *)0x0) {
    local_4 = (uint *)0x0;
  }
  else {
    local_4 = (uint *)(**(code **)(*DAT_105918b4 + 8))(param_1);
  }
  puVar6 = local_4 + 1;
  *puVar6 = (uint)local_4;
  local_4[2] = (uint)local_4;
LAB_10136f43:
  puVar3 = (uint *)FUN_102e4800(0xc);
  if (puVar3 == (uint *)0x0) {
    DevMsg("AllocGroundLink: failed to allocate groundlink_t.!!!\n");
    return (uint *)0x0;
  }
  _DAT_105917c4 = _DAT_105917c4 + 1;
  puVar4 = (uint *)(**(code **)(*param_2 + 8))();
  *puVar3 = *puVar4;
  puVar3[1] = *puVar6;
  puVar3[2] = (uint)local_4;
  *puVar6 = (uint)puVar3;
  *(uint **)(puVar3[1] + 8) = puVar3;
  if (((*(byte *)(param_1 + 0x2c) & 1) == 0) && ((*(byte *)(param_2 + 0x2c) & 1) == 0)) {
    FUN_100192f0(1);
  }
  return puVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10136fc0(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if (((((uVar2 != 0xffffffff) &&
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
       (piVar1[1] == uVar2 >> 0xc)) && ((*piVar1 != 0 && (piVar1 != (int *)0x0)))) &&
     ((piVar1[1] == uVar2 >> 0xc && ((*piVar1 != 0 && (param_1 != 0)))))) {
    FUN_10019300(1);
  }
  *(uint *)(param_2[1] + 8) = param_2[2];
  *(uint *)(param_2[2] + 4) = param_2[1];
  _DAT_105917c4 = _DAT_105917c4 + -1;
  FUN_102e4710(param_2);
  return;
}



int * __thiscall FUN_10137040(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == param_2) {
    return (int *)0x0;
  }
  uVar1 = *(uint *)(param_1 + 0x1dc);
  if (((uVar1 == 0xffffffff) ||
      (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) ||
     (piVar3[1] != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar3;
  }
  if (iVar5 == param_2) {
    return (int *)0x0;
  }
  uVar1 = *(uint *)(param_2 + 0x1dc);
  if (((uVar1 == 0xffffffff) ||
      (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) ||
     (piVar3[1] != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar3;
  }
  if (param_1 == iVar5) {
    return (int *)0x0;
  }
  if (((*(uint *)(param_2 + 200) | *(uint *)(param_1 + 200)) & 0x400000) != 0) {
    return (int *)0x0;
  }
  if ((((*(byte *)(param_1 + 0x214) >> 3 & 1) != 0) && ((*(byte *)(param_2 + 0x214) >> 3 & 1) != 0))
     && ((cVar2 = FUN_1001a1b0(), cVar2 == '\0' && (cVar2 = FUN_1001a1b0(), cVar2 == '\0')))) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_2 + 0xb0) & 1) != 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_1 + 0xb0) & 1) != 0) {
    return (int *)0x0;
  }
  if ((*(uint *)(param_1 + 0x5a0) >> 1 & 1) != 0) {
    if (DAT_105918b8 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_105918b8 + 4))(param_1);
    }
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 2;
      for (piVar4 = (int *)piVar3[2]; piVar4 != piVar3; piVar4 = (int *)piVar4[2]) {
        if (*piVar4 == param_2) {
          piVar4[1] = *(int *)(param_1 + 0x14c);
          if (DAT_1053e7a0 == '\0') {
            FUN_101366a0(param_2);
            return piVar4;
          }
          return piVar4;
        }
      }
      goto LAB_101371b5;
    }
  }
  *(uint *)(param_1 + 0x5a0) = *(uint *)(param_1 + 0x5a0) | 2;
  if (DAT_105918b8 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_105918b8 + 8))(param_1);
  }
  piVar6 = piVar3 + 2;
  piVar3[3] = (int)piVar3;
  *piVar6 = (int)piVar3;
LAB_101371b5:
  piVar4 = (int *)FUN_10136510();
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar4[1] = *(int *)(param_1 + 0x14c);
  *piVar4 = param_2;
  piVar4[4] = 0;
  piVar4[2] = *piVar6;
  piVar4[3] = (int)piVar3;
  *piVar6 = (int)piVar4;
  *(int **)(piVar4[2] + 0xc) = piVar4;
  cVar2 = FUN_1001a1b0();
  if ((((cVar2 != '\0') && ((*(byte *)(param_1 + 0x214) >> 5 & 1) == 0)) ||
      ((*(byte *)(param_1 + 0x214) >> 3 & 1) != 0)) &&
     (((*(byte *)(param_2 + 0x214) >> 3 & 1) == 0 &&
      (piVar4[4] = piVar4[4] | 1, DAT_1053e7a0 == '\0')))) {
    FUN_101366d0(param_2);
  }
  return piVar4;
}



bool __fastcall FUN_10137250(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar6 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar6 >> 0xc)) && (*piVar1 != 0)) {
    return 1 < *(byte *)(param_1 + 0x11e);
  }
  uVar6 = FUN_100196f0();
  if ((uVar6 & 0xfc4030) != 0xfc4030) {
    return 1 < *(byte *)(param_1 + 0x11e);
  }
  fVar3 = 0.0;
  fVar2 = 1.0;
  fVar4 = fVar3;
  if ((uVar6 & 0x40000) != 0) {
    fVar4 = fVar2;
  }
  fVar5 = fVar3;
  if ((uVar6 & 0x80000) != 0) {
    fVar5 = fVar2;
  }
  if ((uVar6 & 0x100000) != 0) {
    fVar4 = fVar4 - 1.0;
  }
  if ((uVar6 & 0x200000) != 0) {
    fVar5 = fVar5 - 1.0;
  }
  if ((uVar6 & 0x400000) != 0) {
    fVar3 = fVar2;
  }
  if ((uVar6 & 0x800000) != 0) {
    fVar3 = fVar3 - 1.0;
  }
  fVar2 = (float)*(byte *)(param_1 + 0x11e) * 50.0;
  *(float *)(param_1 + 0xe4) = fVar4 * fVar2 + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = fVar5 * fVar2 + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = fVar2 * fVar3 + *(float *)(param_1 + 0xec);
  return 1 < *(byte *)(param_1 + 0x11e);
}



void __fastcall FUN_10137370(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  iVar3 = FUN_100196f0();
  FUN_10136710();
  uVar4 = FUN_100196f0();
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    return;
  }
  if ((uVar4 & 0x4030) == 0) {
    if (iVar3 != 0) {
      FUN_1015e900("BaseEntity.ExitWater",0,0);
    }
  }
  else if ((iVar3 == 0) &&
          (FUN_1015e900("BaseEntity.EnterWater",0,0), (*(uint *)(param_1 + 0xb0) >> 0x1d & 1) == 0))
  {
    FUN_1004a5f0();
    local_c = *(undefined4 *)(param_1 + 0x60);
    local_8 = *(undefined4 *)(param_1 + 100);
    local_4 = *(float *)(param_1 + 0x68) * 0.5;
    FUN_1004cb80(&local_c);
    return;
  }
  return;
}



uint __thiscall FUN_10137450(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = CONCAT31((uint3)(*(uint *)(param_1 + 0xb0) >> 0x1e),1);
  if ((*(uint *)(param_1 + 0xb0) >> 0x16 & 1) != 0) {
    return uVar1;
  }
  if ((param_2 == 2) || (uVar1 = FUN_10136b60(0xffffffff,&LAB_10136590,0,0,0), (char)uVar1 != '\0'))
  {
    if (param_2 == 1) {
      return uVar1;
    }
    iVar4 = 0;
    if (*(int *)(param_1 + 0x180) < 1) {
      return uVar1;
    }
    iVar3 = 0;
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x174) + iVar3;
      uVar1 = FUN_10136b60(iVar4,*(undefined4 *)(*(int *)(param_1 + 0x174) + iVar3),
                           *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(iVar2 + 0xc));
      if ((char)uVar1 == '\0') break;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x20;
      if (*(int *)(param_1 + 0x180) <= iVar4) {
        return uVar1;
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// WARNING: Removing unreachable block (ram,0x1013754c)

undefined4 * __fastcall FUN_10137500(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  param_1[4] = 0;
  if (((uint)(param_1 + 6) & 7) != 0) {
    Error("CTSListBase: Misaligned list\n");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined4 *)(*pcVar1)();
    return puVar2;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  if (((uint)param_1 & 7) == 0) {
    LOCK();
    param_1[4] = 0;
    UNLOCK();
    param_1[3] = 0;
    param_1[1] = 0;
    puVar2 = (undefined4 *)FUN_10001090(8);
    param_1[2] = puVar2;
    *param_1 = puVar2;
    *puVar2 = param_1;
    return param_1;
  }
  Error("CTSQueue: Misaligned queue\n");
  pcVar1 = (code *)swi(3);
  puVar2 = (undefined4 *)(*pcVar1)();
  return puVar2;
}



int __fastcall FUN_10137590(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  
  do {
    do {
      while( true ) {
        do {
          do {
            iVar1 = param_1[1];
            puVar2 = (undefined4 *)*param_1;
            piVar3 = (int *)*puVar2;
          } while (piVar3 == (int *)0x0);
        } while (iVar1 != param_1[1]);
        if (puVar2 != (undefined4 *)param_1[2]) break;
        if (piVar3 == param_1) {
          return 0;
        }
        ThreadInterlockedAssignIf64(param_1 + 2,piVar3,param_1[3] + 1,puVar2,param_1[3]);
      }
    } while (piVar3 == param_1);
    iVar4 = piVar3[1];
    cVar5 = ThreadInterlockedAssignIf64(param_1,piVar3,iVar1 + 1,puVar2,iVar1);
  } while (cVar5 == '\0');
  LOCK();
  param_1[4] = param_1[4] + -1;
  UNLOCK();
  puVar2[1] = iVar4;
  return (int)puVar2;
}



void __fastcall FUN_10137670(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  
  uVar1 = param_1[0xc];
  if (uVar1 != 0) {
    uVar4 = 0xffff;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      iVar5 = (uVar1 & 0xffff) * 0xc;
      *(undefined2 *)(iVar5 + 10 + *param_1) = uVar4;
      uVar4 = (undefined2)uVar1;
      *(undefined2 *)(iVar5 + 8 + *param_1) = uVar4;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar3 != 0xffff) {
      iVar5 = param_1[3];
      do {
        iVar2 = (uint)uVar3 * 10;
        *(undefined2 *)(iVar5 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar2) = 0;
        iVar5 = param_1[3];
        uVar3 = *(ushort *)(iVar5 + 8 + iVar2);
      } while (uVar3 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



int __thiscall FUN_10137710(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100374b0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10137798;
    FUN_102dafa0(iVar3 + (param_2 + param_3) * 8,iVar3 + param_2 * 8,iVar1 * 8);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 8;
    iVar1 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      iVar3 = iVar3 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_10137798:
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar3 = param_2 * 8;
    do {
      iVar1 = *param_1;
      *(undefined4 *)(iVar3 + iVar1) = *param_4;
      *(undefined4 *)(iVar3 + 4 + iVar1) = param_4[1];
      param_4 = param_4 + 2;
      iVar3 = iVar3 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __fastcall FUN_101377e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  
  if (((((uint)param_1[0x168] >> 1 & 1) != 0) && (DAT_105918b8 != (int *)0x0)) &&
     (piVar5 = (int *)(**(code **)(*DAT_105918b8 + 4))(param_1), uVar3 = DAT_10509754,
     DAT_10509754 = uVar3, piVar5 != (int *)0x0)) {
    DAT_10509754 = 0;
    piVar4 = (int *)piVar5[2];
    while (piVar2 = piVar4, piVar2 != piVar5) {
      DAT_105917cc = (int *)piVar2[2];
      piVar4 = DAT_105917cc;
      if (piVar2[1] == -1) {
        iVar1 = *piVar2;
        if (((iVar1 != 0) && ((*(byte *)(param_1 + 0x2c) & 1) == 0)) &&
           ((*(byte *)(iVar1 + 0xb0) & 1) == 0)) {
          (**(code **)(*param_1 + 0x20c))(iVar1);
          piVar4 = DAT_105917cc;
        }
      }
      else if (piVar2[1] != param_1[0x53]) {
        FUN_10136d10(param_1,*piVar2);
        FUN_10136630(param_1,piVar2);
        piVar4 = DAT_105917cc;
      }
    }
    DAT_10509754 = uVar3;
    if ((((int *)piVar5[2] == piVar5) && ((int *)piVar5[3] == piVar5)) &&
       (((uint)param_1[0x168] >> 1 & 1) != 0)) {
      if (DAT_105918b8 != (int *)0x0) {
        (**(code **)(*DAT_105918b8 + 0xc))(param_1);
      }
      param_1[0x168] = param_1[0x168] & 0xfffffffd;
    }
  }
  DAT_105917cc = (int *)0x0;
  FUN_101360c0(0);
  return;
}



void FUN_101378e0(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int unaff_retaddr;
  
  if ((((param_2 != 0) && ((*(byte *)(param_2 + 0x5a0) & 1) != 0)) && (DAT_105918b4 != (int *)0x0))
     && ((puVar3 = (uint *)(**(code **)(*DAT_105918b4 + 4))(param_2), puVar3 != (uint *)0x0 &&
         (puVar5 = (uint *)puVar3[1], puVar5 != puVar3)))) {
    while( true ) {
      uVar2 = *puVar5;
      if ((uVar2 == 0xffffffff) ||
         ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
          (piVar1[1] != uVar2 >> 0xc)))) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (iVar4 == unaff_retaddr) break;
      puVar5 = (uint *)puVar5[1];
      if (puVar5 == puVar3) {
        return;
      }
    }
    FUN_10136fc0(param_2,puVar5);
    if (((uint *)puVar3[1] == puVar3) && ((uint *)puVar3[2] == puVar3)) {
      FUN_101365a0(0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10137980(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  
  if ((((*(byte *)(param_1 + 0x5a0) & 1) != 0) && (DAT_105918b4 != (int *)0x0)) &&
     (puVar4 = (uint *)(**(code **)(*DAT_105918b4 + 4))(param_1), puVar4 != (uint *)0x0)) {
    if ((uint *)puVar4[1] != (uint *)0x0) {
      puVar6 = (uint *)puVar4[1];
      do {
        if (puVar6 == puVar4) break;
        uVar2 = *puVar6;
        puVar3 = (uint *)puVar6[1];
        if (((uVar2 == 0xffffffff) ||
            (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
            puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar1;
        }
        FUN_101378e0(param_1,uVar5);
        _DAT_105917c4 = _DAT_105917c4 + -1;
        FUN_102e4710(puVar6);
        puVar6 = puVar3;
      } while (puVar3 != (uint *)0x0);
    }
    if ((*(byte *)(param_1 + 0x5a0) & 1) != 0) {
      if (DAT_105918b4 != (int *)0x0) {
        (**(code **)(*DAT_105918b4 + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x5a0) = *(uint *)(param_1 + 0x5a0) & 0xfffffffe;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10137a40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_1001abb0(param_3);
  _DAT_10591970 = *(undefined4 *)(param_3 + 0x38);
  _DAT_10591974 = *(undefined4 *)(param_3 + 0x3c);
  _DAT_10591978 = *(undefined4 *)(param_3 + 0x40);
  _DAT_1059197c = *(undefined4 *)(param_3 + 0x44);
  _DAT_10591980 = *(undefined2 *)(param_3 + 0x48);
  _DAT_10591982 = *(undefined2 *)(param_3 + 0x4a);
  _DAT_10591988 = *(undefined4 *)(param_3 + 0x50);
  _DAT_10591984 = param_2;
  iVar1 = FUN_10137040(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  _DAT_10591984 = param_1;
  iVar1 = FUN_10137040(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  FUN_100a8e50(&DAT_10591938);
  return;
}



void __fastcall FUN_10137af0(int *param_1)

{
  (**(code **)(*param_1 + 0x2c))();
  FUN_10137450(0);
  return;
}



void __thiscall FUN_10137b10(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = param_1[0x45];
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)*puVar1;
  }
  if (piVar3 == param_2) {
    return;
  }
  uVar2 = param_1[0x45];
  if (((uVar2 == 0xffffffff) ||
      (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) ||
     (piVar3[1] != uVar2 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar3;
  }
  if (param_2 == (int *)0x0) {
    param_1[0x45] = -1;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 8))();
    param_1[0x45] = *piVar3;
  }
  if (iVar4 == 0) {
    if (param_2 == (int *)0x0) goto LAB_10137ba8;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_101378e0(param_1,iVar4);
      goto LAB_10137be9;
    }
LAB_10137ba8:
    FUN_101378e0(param_1,iVar4);
  }
  FUN_10136e80(param_1);
  if (param_2 != (int *)0x0) {
    FUN_100192f0(1);
    (**(code **)(*param_1 + 0x218))(iVar4,param_2);
    return;
  }
LAB_10137be9:
  FUN_10019300(1);
  (**(code **)(*param_1 + 0x218))(iVar4,param_2);
  return;
}



void __fastcall FUN_10137c10(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_10137590();
  while (iVar3 != 0) {
    FUN_10046ec0(iVar3);
    iVar3 = FUN_10137590();
  }
  piVar1 = (int *)(param_1 + 0x18);
  while( true ) {
    puVar4 = (undefined4 *)*piVar1;
    iVar3 = *(int *)(param_1 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) break;
    while (cVar2 = ThreadInterlockedAssignIf64(piVar1,*puVar4,iVar3 + -1,puVar4,iVar3),
          cVar2 == '\0') {
      puVar4 = (undefined4 *)*piVar1;
      iVar3 = *(int *)(param_1 + 0x1c);
      if (puVar4 == (undefined4 *)0x0) goto LAB_10137c6e;
    }
    FUN_10046ec0(puVar4);
  }
LAB_10137c6e:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10137c90(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_1001abb0(param_3);
  _DAT_10591970 = *(undefined4 *)(param_3 + 0x38);
  _DAT_10591974 = *(undefined4 *)(param_3 + 0x3c);
  _DAT_10591978 = *(undefined4 *)(param_3 + 0x40);
  _DAT_1059197c = *(undefined4 *)(param_3 + 0x44);
  _DAT_10591980 = *(undefined2 *)(param_3 + 0x48);
  _DAT_10591982 = *(undefined2 *)(param_3 + 0x4a);
  _DAT_10591984 = *(undefined4 *)(param_3 + 0x4c);
  _DAT_10591988 = *(undefined4 *)(param_3 + 0x50);
  FUN_10137040(param_2);
  FUN_10137040(param_1);
  FUN_100a8e50(&DAT_10591938);
  return;
}



void __thiscall FUN_10137d20(int param_1,int param_2)

{
  if ((param_2 == 0) || (((*(uint *)(param_2 + 200) | *(uint *)(param_1 + 200)) & 0x4000000) != 0))
  {
    return;
  }
  FUN_10137c90();
  return;
}



void __thiscall FUN_10137d50(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 *puStack_38;
  float fVar9;
  undefined4 local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float *pfStack_c;
  float fStack_8;
  
  puStack_38 = &local_28;
  (**(code **)(*DAT_10591b20 + 0x10))((int)*(short *)(param_2 + 0x40),0,0);
  fStack_10 = *(float *)(param_1 + 0x274) * 0.0;
  if (0.9 < fStack_8) {
    fStack_8 = 0.9;
  }
  if (fStack_10 <= 0.9) {
    if (fStack_10 < fStack_8) {
      fStack_10 = fStack_8;
    }
  }
  else {
    fStack_10 = 0.9;
  }
  FUN_1004a5f0();
  FUN_10136a30(param_1 + 0x60,param_2 + 0x18,&puStack_38,0x40000000);
  puStack_38 = (undefined4 *)((float)puStack_38 * fStack_10);
  fVar4 = unaff_EDI * fStack_10;
  fVar9 = unaff_ESI * fStack_10;
  *pfStack_c = *(float *)(param_1 + 0xe4) + (float)puStack_38;
  pfStack_c[1] = *(float *)(param_1 + 0xe8) + fVar4;
  fVar2 = fVar9 + *(float *)(param_1 + 0xec);
  pfStack_c[2] = fVar2;
  fStack_10 = fVar2 * fVar2 + *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1];
  if (*(float *)(param_2 + 0x20) <= 0.7) {
    if (900.0 <= fStack_10) {
      FUN_1004cb80(&puStack_38);
      return;
    }
    FUN_1004cb80(&DAT_105ebd0c);
    FUN_10047180(&DAT_105ebd18);
    return;
  }
  fVar1 = *(float *)(param_1 + 0xa8);
  uVar3 = *(undefined4 *)(param_2 + 0x4c);
  if (fVar1 == 0.0) {
    fVar1 = 1.0;
  }
  if (fVar2 < *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar1) {
    fVar9 = 0.0;
    *pfStack_c = (float)puStack_38 + *(float *)(param_1 + 0xe4);
    pfStack_c[1] = fVar4 + *(float *)(param_1 + 0xe8);
    fVar2 = *(float *)(param_1 + 0xec);
    pfStack_c[2] = fVar2;
    fStack_10 = pfStack_c[1] * pfStack_c[1] + *pfStack_c * *pfStack_c + fVar2 * fVar2;
  }
  FUN_1004cb80(&puStack_38);
  if (900.0 <= fStack_10) {
    fVar2 = *(float *)(param_1 + 0xe4);
    fStack_20 = *(float *)(param_1 + 0xe4) - (float)puStack_38;
    local_28 = *(float *)(param_1 + 0xe8);
    fStack_24 = *(float *)(param_1 + 0xec);
    fStack_1c = *(float *)(param_1 + 0xe8) - fVar4;
    fStack_18 = *(float *)(param_1 + 0xec) - fVar9;
    FUN_1034a2e0((int)register0x00000010 + -0x2c);
    pfVar8 = (float *)(PTR_DAT_10503500 + 0x10);
    fVar1 = fStack_20 * fVar2 + local_28 * fStack_1c + fStack_24 * fStack_18;
    fVar6 = (1.0 - *(float *)(param_2 + 0x2c)) * *pfVar8;
    *pfStack_c = (float)puStack_38 * fVar6;
    pfStack_c[1] = fVar4 * fVar6;
    pfStack_c[2] = fVar6 * fVar9;
    fVar9 = *(float *)(param_1 + 0xe8);
    fVar2 = *(float *)(param_1 + 0xec);
    fVar5 = (1.0 - *(float *)(param_2 + 0x2c)) * *pfVar8;
    *pfStack_c = fVar1 * *(float *)(param_1 + 0xe4) * fVar5 + (float)puStack_38 * fVar6;
    pfStack_c[1] = fVar9 * fVar1 * fVar5 + fVar4 * fVar6;
    pfStack_c[2] = fVar5 * fVar2 * fVar1 + pfStack_c[2];
    FUN_10136260(pfStack_c,param_2);
    return;
  }
  cVar7 = FUN_10019ce0();
  if (cVar7 != '\0') {
    FUN_10137b10(uVar3);
  }
  FUN_1004cb80(&DAT_105ebd0c);
  FUN_10047180(&DAT_105ebd18);
  return;
}



void __thiscall FUN_10138060(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  float unaff_EDI;
  float fVar5;
  float *pfStack_20;
  float fStack_1c;
  float local_10;
  float *pfStack_c;
  
  fStack_1c = 0.0;
  pfStack_20 = &local_10;
  fVar5 = 0.0;
  (**(code **)(*DAT_10591b20 + 0x10))((int)*(short *)(param_2 + 0x40),0,0);
  FUN_1004a5f0();
  FUN_10136a30(param_1 + 0x60,param_2 + 0x18,&pfStack_20,0x3f800000);
  fVar1 = *(float *)(param_2 + 0x20);
  if (!NAN(fVar1) && fVar1 < 0.7 != (fVar1 == 0.7)) {
    FUN_1004cb80(&pfStack_20);
    return;
  }
  *pfStack_c = *(float *)(param_1 + 0xe4) + (float)pfStack_20;
  pfStack_c[1] = *(float *)(param_1 + 0xe8) + fStack_1c;
  fVar3 = *(float *)(param_1 + 0xec) + unaff_EDI;
  pfStack_c[2] = fVar3;
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  local_10 = fVar3 * fVar3 + *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1];
  fVar1 = *(float *)(param_1 + 0xa8);
  if (fVar1 == 0.0) {
    fVar1 = 1.0;
  }
  if (fVar3 < *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar1) {
    *pfStack_c = (float)pfStack_20 + *(float *)(param_1 + 0xe4);
    pfStack_c[1] = fStack_1c + *(float *)(param_1 + 0xe8);
    fVar1 = *(float *)(param_1 + 0xec);
    pfStack_c[2] = fVar1;
    local_10 = *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1] + fVar1 * fVar1;
  }
  FUN_1004cb80(&pfStack_20);
  if (900.0 <= local_10) {
    fVar5 = (1.0 - *(float *)(param_2 + 0x2c)) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar5;
    pfStack_20 = (float *)(fVar5 * (*(float *)(param_1 + 0xe4) + (float)pfStack_20));
    fStack_1c = fVar5 * (*(float *)(param_1 + 0xe8) + fStack_1c);
    FUN_10136260(&pfStack_20,param_2);
    return;
  }
  cVar4 = FUN_10019ce0();
  if (cVar4 != '\0') {
    FUN_10137b10(uVar2);
  }
  FUN_1004cb80(&DAT_105ebd0c);
  FUN_10047180(&DAT_105ebd18);
  return;
}



void __thiscall FUN_10138250(int param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (0.7 < *(float *)(param_2 + 0x20)) {
    FUN_1004a5f0();
    *param_3 = *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0xe4);
    param_3[1] = *(float *)(param_1 + 100) + *(float *)(param_1 + 0xe8);
    fVar3 = *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0xec);
    param_3[2] = fVar3;
    uVar2 = *(undefined4 *)(param_2 + 0x4c);
    fVar1 = *(float *)(param_1 + 0xa8);
    if (fVar1 == 0.0) {
      fVar1 = 1.0;
    }
    if (fVar3 < *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar1) {
      FUN_1004a5f0();
      local_c = *(undefined4 *)(param_1 + 0x60);
      local_8 = *(undefined4 *)(param_1 + 100);
      local_4 = 0;
      FUN_1004cb80(&local_c);
    }
    cVar4 = FUN_10019ce0();
    if (cVar4 != '\0') {
      FUN_10137b10(uVar2);
    }
  }
  return;
}



void __thiscall FUN_10138320(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(*(undefined1 *)(param_1 + 0x11d)) {
  case 0:
  case 3:
    FUN_10138060();
    return;
  case 1:
    FUN_10137d50(param_2,param_3,0);
    break;
  case 2:
    FUN_10138250();
    return;
  }
  return;
}



void __fastcall FUN_10138370(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1e;
  
  FUN_10137250();
  cVar3 = FUN_10137450(0);
  if (cVar3 == '\0') {
    return;
  }
  FUN_1004a5f0();
  if (((((float)param_1[0x1a] <= 0.0) && (uVar2 = param_1[0x45], uVar2 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    FUN_10136bf0();
    cVar3 = FUN_10019ce0();
    if (cVar3 != '\0') goto LAB_10138492;
  }
  uVar2 = param_1[0x45];
  if (((uVar2 != 0xffffffff) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    uVar2 = param_1[0x45];
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    param_1[0x45] = -1;
    if (iVar4 == 0) {
      FUN_101378e0(param_1,0);
      FUN_10136e80(param_1);
    }
    else {
      FUN_101378e0(param_1,iVar4);
    }
    FUN_10019300(1);
    (**(code **)(*param_1 + 0x218))(iVar4,0);
  }
LAB_10138492:
  if ((*(byte *)(param_1 + 0x32) & 1) != 0) {
    FUN_1004a5f0();
    iVar4 = FUN_10034690(param_1 + 0x18,&DAT_105ebd0c);
    if (iVar4 != 0) {
      FUN_10047180(&DAT_105ebd18);
      iVar4 = FUN_10034690(param_1 + 0x39,&DAT_105ebd0c);
      if (iVar4 != 0) {
        return;
      }
    }
  }
  FUN_10136810();
  if (((char)param_1[0x47] == '\x05') && ((param_1[0x32] & 0x400U) == 0)) {
    FUN_10136930(&fStack_60);
  }
  else {
    FUN_1004a5f0();
    fStack_58 = *(float *)(PTR_DAT_10503500 + 0x10);
    fStack_60 = fStack_58 * ((float)param_1[0x39] + (float)param_1[0x18]);
    fStack_5c = fStack_58 * ((float)param_1[0x3a] + (float)param_1[0x19]);
    fStack_58 = ((float)param_1[0x3b] + (float)param_1[0x1a]) * fStack_58;
    FUN_10136810();
  }
  FUN_10136b10(*(undefined4 *)(PTR_DAT_10503500 + 0x10));
  FUN_10136260(&fStack_60,auStack_54);
  FUN_10136810();
  if (cStack_1e != '\0') {
    FUN_1004cb80(&DAT_105ebd0c);
    FUN_10047180(&DAT_105ebd18);
    return;
  }
  if (fStack_28 != 1.0) {
    FUN_10138320(auStack_54,&fStack_60);
  }
  FUN_10137370();
  return;
}



void __thiscall FUN_101387c0(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1[3] + (param_2 & 0xffff) * 10);
  if (uVar1 != 0xffff) {
    do {
      uVar4 = (uint)uVar1;
      iVar3 = uVar4 * 0xc;
      uVar2 = *(ushort *)(iVar3 + 10 + *param_1);
      if (((int)uVar4 < param_1[0xc]) && (*(ushort *)(iVar3 + *param_1 + 8) != uVar1)) {
        FUN_102e21b0(param_2,uVar4);
      }
      *(short *)(iVar3 + 10 + *param_1) = (short)param_1[0xb];
      *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + -1;
      *(ushort *)(param_1 + 0xb) = uVar1;
      uVar1 = uVar2;
    } while (uVar2 != 0xffff);
  }
  return;
}



void __fastcall FUN_10138840(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)(*param_1 + iVar3);
      piVar2[3] = 0;
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
      piVar2[4] = *piVar2;
    } while (iVar1 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_101388a0(ushort *param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_c;
  
  uVar2 = *(ushort *)(DAT_10509764 + (uint)*param_1 * 10);
  iVar6 = 0;
  local_c = 0;
  if (uVar2 != 0xffff) {
    do {
      uVar7 = (uint)uVar2;
      iVar5 = uVar7 * 0xc;
      uVar3 = *(ushort *)(iVar5 + 10 + DAT_10509758);
      uVar4 = *(uint *)(iVar5 + DAT_10509758);
      if (uVar4 == 0xffffffff) {
LAB_10138939:
        if (((int)uVar7 < DAT_10509788) && (*(ushort *)(iVar5 + 8 + DAT_10509758) != uVar2)) {
          FUN_102e21b0(*param_1,uVar7);
        }
        *(ushort *)(iVar5 + 10 + DAT_10509758) = DAT_10509784;
        _DAT_10509786 = _DAT_10509786 + -1;
        DAT_10509784 = uVar2;
      }
      else {
        piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4);
        if (((piVar1 == (int *)0x0) || (piVar1[1] != uVar4 >> 0xc)) || (*piVar1 == 0)) {
          iVar6 = local_c;
          goto LAB_10138939;
        }
        *(undefined4 *)(param_2 + local_c * 4) = *(undefined4 *)(iVar5 + 4 + DAT_10509758);
        iVar6 = local_c + 1;
        local_c = iVar6;
        if (param_3 <= iVar6) {
          return iVar6;
        }
      }
      uVar2 = uVar3;
    } while (uVar3 != 0xffff);
  }
  return iVar6;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101389a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x101389aa;
  iVar1 = FUN_101388a0(local_1000,0x400);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if ((int *)local_1000[iVar2] != (int *)0x0) {
        (**(code **)(*(int *)local_1000[iVar2] + 4))(param_1,param_2,param_3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void FUN_10138a00(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  if (((*(uint *)(param_2 + 0x5a0) >> 7 & 1) != 0) && (DAT_105918d0 != (int *)0x0)) {
    iVar1 = (**(code **)(*DAT_105918d0 + 4))(param_2);
    if (iVar1 != 0) {
      FUN_101389a0(unaff_retaddr,param_2,param_2);
    }
  }
  return;
}



void __fastcall FUN_10138a40(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_10136c30(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0x24;
        FUN_100918b0();
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



int __thiscall FUN_10138b20(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_4;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101d1480((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar6 = *param_1;
  iVar3 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar6;
  if (0 < iVar3) {
    if (param_3 < 1) goto LAB_10138bc0;
    FUN_102dafa0(iVar6 + (param_2 + param_3) * 0x14,iVar6 + param_2 * 0x14,iVar3 * 0x14);
  }
  if (0 < param_3) {
    iVar6 = param_2 * 0x14;
    iVar3 = param_3;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar6);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      iVar6 = iVar6 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_10138bc0:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      iVar6 = *param_1;
      iVar3 = piVar7[3];
      ((int *)(iVar6 + param_3))[3] = 0;
      FUN_10137710(0,iVar3,0);
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iVar1 = *piVar7;
          iVar2 = *(int *)(iVar6 + param_3);
          *(undefined4 *)(iVar2 + iVar5 * 8) = *(undefined4 *)(iVar1 + iVar5 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = *(undefined4 *)(iVar1 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      param_3 = param_3 + 0x14;
      piVar7 = piVar7 + 5;
      param_4 = (int *)((int)param_4 + -1);
    } while (param_4 != (int *)0x0);
  }
  return param_2;
}



void __fastcall FUN_10138c40(int param_1)

{
  FUN_10138a40();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



undefined4 * __fastcall FUN_10138ca0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff7c4;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10138d10(int *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (*(code *)param_1[6])(param_2);
  if ((char)param_1[7] == '\0') {
    uVar4 = uVar4 % (uint)param_1[3];
    *param_3 = uVar4;
  }
  else {
    uVar4 = param_1[8] & uVar4;
    *param_3 = uVar4;
  }
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc + uVar4 * 0x14);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      cVar3 = (*(code *)param_1[5])(*(int *)(iVar1 + uVar4 * 0x14) + iVar5 * 8,param_2);
      if (cVar3 != '\0') break;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  if (iVar5 == iVar2) {
    return 0;
  }
  *param_4 = iVar5;
  return 1;
}



undefined4 __thiscall FUN_10138d90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    uVar5 = FUN_10001090(0x14);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0x14);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10138e50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff7d8;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



void __thiscall FUN_10138ec0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar1 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar1 != '\0') && (uVar2 = param_2 << 0x10 | local_c, uVar2 != 0xffffffff)) {
    FUN_10046ec0(*(undefined4 *)
                  (*(int *)(*(int *)(param_1 + 4) + (uVar2 >> 0x10) * 0x14) + 4 +
                  (local_c & 0xffff) * 8));
    FUN_10139080(uVar2);
  }
  return;
}



undefined4 __thiscall FUN_10138f40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    puVar5 = (undefined4 *)FUN_10001090(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0xffffffff;
    }
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 **)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = puVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0xc);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10139010(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff7ec;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



void __thiscall FUN_10139080(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 & 0xffff;
  piVar1 = (int *)(*param_1 + (param_2 >> 0x10) * 0x14);
  if (((int)uVar4 < *(int *)(*param_1 + 0xc + (param_2 >> 0x10) * 0x14)) &&
     (iVar2 = piVar1[3], 0 < iVar2)) {
    if (uVar4 != iVar2 - 1U) {
      iVar3 = *piVar1;
      *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar3 + -8 + iVar2 * 8);
      *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar3 + -4 + iVar2 * 8);
    }
    piVar1[3] = piVar1[3] + -1;
  }
  return;
}



undefined4 __thiscall FUN_101390d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    uVar5 = FUN_10001090(0xac);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0xac);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10139190(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff800;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10139200(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    uVar5 = FUN_10001090(0x10);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0x10);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_101392c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff814;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10139330(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    uVar5 = FUN_10001090(2);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,2);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



void __thiscall FUN_101393f0(int param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar3 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar3 != '\0') && (uVar5 = param_2 << 0x10 | local_c, uVar5 != 0xffffffff)) {
    puVar2 = *(ushort **)
              (*(int *)(*(int *)(param_1 + 4) + (uVar5 >> 0x10) * 0x14) + 4 + (local_c & 0xffff) * 8
              );
    if (puVar2 != (ushort *)0x0) {
      uVar1 = *puVar2;
      uVar4 = (uint)uVar1;
      FUN_101387c0(uVar4);
      FUN_102e2110(uVar4);
      *(ushort *)(DAT_10509764 + 8 + uVar4 * 10) = DAT_10509774;
      DAT_10509774 = uVar1;
      FUN_10046ec0(puVar2);
    }
    FUN_10139080(uVar5);
  }
  return;
}



undefined4 * __fastcall FUN_101394b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff828;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



void __fastcall FUN_10139520(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return;
}



undefined4 __thiscall FUN_101395a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar1 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar1 == '\0') || (uVar2 = param_2 << 0x10 | local_c, uVar2 == 0xffffffff)) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 4) + (uVar2 >> 0x10) * 0x14) + 4 + (local_c & 0xffff) * 8);
}



uint __thiscall FUN_10139610(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  cVar3 = FUN_10138d10(param_2,&param_2,&local_4);
  iVar2 = param_2;
  if (cVar3 == '\0') {
    uVar4 = FUN_10243f50(*(undefined4 *)(*param_1 + param_2 * 0x14 + 0xc),iVar1);
    return uVar4 | iVar2 << 0x10;
  }
  return param_2 << 0x10 | (uint)local_4;
}



undefined4 __thiscall FUN_10139670(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar3 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar3 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    iVar4 = FUN_10001090(0x220);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_10139520();
    }
    iVar4 = (uVar6 >> 0x10) * 0x14;
    iVar2 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar4 + *piVar1) + 4 + iVar2) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar4 + *piVar1) + 4 + iVar2),0,0x220);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10139740(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ff83c;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10136ce0;
  param_1[7] = &LAB_10136d00;
  FUN_101680b0();
  FUN_10138b20(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_101397b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10138d10(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10139610(local_8);
    uVar5 = FUN_10001090(0xc);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    FUN_102daf40(*(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0xc);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __thiscall FUN_10139870(undefined4 *param_1,byte param_2)

{
  FUN_10138840();
  FUN_10033830();
  *param_1 = &PTR_LAB_103ff740;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined * FUN_101399d0(void)

{
  return &DAT_10591a18;
}



undefined4 * FUN_101399e0(int param_1)

{
  int iVar1;
  
  if (DAT_10591998 == '\0') {
    DAT_10591998 = '\x01';
    iVar1 = 0;
    do {
      (&DAT_10591abc)[iVar1 * 2] = iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xb);
  }
  return &DAT_10591ab8 + param_1 * 2;
}



undefined2 * __thiscall FUN_10139a10(int param_1,ushort param_2)

{
  if ((DAT_105919a4 & 1) == 0) {
    DAT_105919a4 = DAT_105919a4 | 1;
    DAT_1059199c = 0xffff;
    DAT_1059199e = 0xffff;
    DAT_105919a0 = 0xffff;
    DAT_105919a2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1059199c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10139a70(int param_1,ushort param_2)

{
  if ((DAT_105919b0 & 1) == 0) {
    DAT_105919b0 = DAT_105919b0 | 1;
    DAT_105919a8 = 0xffff;
    DAT_105919aa = 0xffff;
    DAT_105919ac = 0xffff;
    DAT_105919ae = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105919a8;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10139ad0(int param_1,ushort param_2)

{
  if ((DAT_105919bc & 1) == 0) {
    DAT_105919bc = DAT_105919bc | 1;
    DAT_105919b4 = 0xffff;
    DAT_105919b6 = 0xffff;
    DAT_105919b8 = 0xffff;
    DAT_105919ba = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105919b4;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10139b30(int param_1,ushort param_2)

{
  if ((DAT_105919c8 & 1) == 0) {
    DAT_105919c8 = DAT_105919c8 | 1;
    DAT_105919c0 = 0xffff;
    DAT_105919c2 = 0xffff;
    DAT_105919c4 = 0xffff;
    DAT_105919c6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105919c0;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
}



void __thiscall FUN_10139c50(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return;
}



undefined4 FUN_10139c80(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  iVar1 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x18))();
  iVar3 = 0;
  if (-1 < iVar1) {
    do {
      iVar2 = FUN_100ac910(iVar3);
      if ((iVar2 != 0) && (iVar2 == unaff_EBX)) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return 0;
}



void __thiscall FUN_10139cd0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  return;
}



ushort * __thiscall
FUN_10139d30(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar3 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar4 = (uint)uVar1 * 0x10;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059199c;
        uVar1 = DAT_1059199c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10139e40(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10139a10(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10139a10(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10139a10(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10139a10(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10139a10(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10139a10(param_2);
    psVar4 = (short *)FUN_10139a10(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10139a10(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10139a10(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10139f30(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10139a10(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10139a10(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10139a10(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10139a10(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10139a10(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10139a10(param_2);
    iVar3 = FUN_10139a10(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10139a10(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10139a10(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_1013a030(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar4 = (uint)uVar3 * 0x10;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1059199c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1059199c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1013a130(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_10139a10(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



ushort __thiscall FUN_1013a200(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar4 = (uint)uVar3 * 0x10;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105919a8;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105919a8;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1013a300(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_10139a70(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



ushort __thiscall FUN_1013a3d0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar4 = (uint)uVar3 * 0x10;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105919b4;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105919b4;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1013a4d0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_10139ad0(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



ushort __thiscall FUN_1013a5a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar1 = (uint)uVar4 * 0x24;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_105919c0;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_105919c0;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1013a6b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_10139b30(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0x24;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



int __thiscall FUN_1013a780(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101ce0b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x38;
    FUN_102dafa0(iVar1 + 0x38,iVar1,iVar2 * 0x38);
  }
  _Dst = (void *)(*param_1 + param_2 * 0x38);
  if (_Dst != (void *)0x0) {
    *(undefined4 *)((int)_Dst + 4) = 0xffffffff;
    _memset(_Dst,0,0x34);
  }
  return param_2;
}



void __thiscall FUN_1013a810(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  puVar15 = (undefined4 *)(*param_1 + param_2 * 0x38);
  uVar1 = puVar15[2];
  uVar2 = puVar15[3];
  uVar3 = puVar15[4];
  uVar4 = puVar15[5];
  uVar5 = puVar15[6];
  uVar6 = puVar15[7];
  uVar7 = puVar15[8];
  uVar8 = puVar15[9];
  uVar9 = puVar15[10];
  uVar10 = *puVar15;
  uVar11 = puVar15[1];
  uVar12 = puVar15[0xb];
  uVar13 = puVar15[0xc];
  uVar14 = puVar15[0xd];
  FUN_10139cd0(*param_1 + param_3 * 0x38);
  puVar15 = (undefined4 *)(*param_1 + param_3 * 0x38);
  puVar15[2] = uVar1;
  puVar15[3] = uVar2;
  *puVar15 = uVar10;
  puVar15[1] = uVar11;
  puVar15[4] = uVar3;
  puVar15[5] = uVar4;
  puVar15[6] = uVar5;
  puVar15[7] = uVar6;
  puVar15[8] = uVar7;
  puVar15[9] = uVar8;
  puVar15[10] = uVar9;
  puVar15[0xb] = uVar12;
  puVar15[0xc] = uVar13;
  puVar15[0xd] = uVar14;
  return;
}



void __thiscall FUN_1013a910(int param_1,uint param_2)

{
  ushort uVar1;
  short *psVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059199c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919a4 & 1) == 0) {
        DAT_105919a4 = DAT_105919a4 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1059199c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059199c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059199c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1013ad30:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105919a4 & 1) == 0) {
            DAT_105919a4 = DAT_105919a4 | 1;
            DAT_1059199c = 0xffff;
            DAT_1059199e = 0xffff;
            DAT_105919a0 = 0xffff;
            DAT_105919a2 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1059199c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105919a4 & 1) == 0) {
            DAT_105919a4 = DAT_105919a4 | 1;
            DAT_1059199c = 0xffff;
            DAT_1059199e = 0xffff;
            DAT_105919a0 = 0xffff;
            DAT_105919a2 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1059199c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10139e40(uVar8);
            if ((DAT_105919a4 & 1) == 0) {
              DAT_105919a4 = DAT_105919a4 | 1;
              DAT_1059199c = 0xffff;
              DAT_1059199e = 0xffff;
              DAT_105919a0 = 0xffff;
              DAT_105919a2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1059199c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105919a4 & 1) == 0) {
              DAT_105919a4 = DAT_105919a4 | 1;
              DAT_1059199c = 0xffff;
              DAT_1059199e = 0xffff;
              DAT_105919a0 = 0xffff;
              DAT_105919a2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1059199c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10139f30(uVar6);
        }
      }
      else {
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1059199c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059199c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1013ad30;
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1059199c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105919a4 & 1) == 0) {
          DAT_105919a4 = DAT_105919a4 | 1;
          DAT_1059199c = 0xffff;
          DAT_1059199e = 0xffff;
          DAT_105919a0 = 0xffff;
          DAT_105919a2 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1059199c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10139f30(uVar8);
          if ((DAT_105919a4 & 1) == 0) {
            DAT_105919a4 = DAT_105919a4 | 1;
            DAT_1059199c = 0xffff;
            DAT_1059199e = 0xffff;
            DAT_105919a0 = 0xffff;
            DAT_105919a2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1059199c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105919a4 & 1) == 0) {
            DAT_105919a4 = DAT_105919a4 | 1;
            DAT_1059199c = 0xffff;
            DAT_1059199e = 0xffff;
            DAT_105919a0 = 0xffff;
            DAT_105919a2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1059199c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10139e40(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1013aef0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1013a780(param_1[3]);
  FUN_10139cd0(param_2);
  if (iVar2 != 0) {
    do {
      iVar3 = (iVar2 + 1) / 2 + -1;
      cVar1 = (*(code *)param_1[5])(*param_1 + iVar2 * 0x38,*param_1 + iVar3 * 0x38);
      if (cVar1 != '\0') {
        return;
      }
      FUN_1013a810(iVar3,iVar2);
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_1013af70(int param_1)

{
  FUN_1013a130();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_1013afd0(int param_1)

{
  FUN_1013a300();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_1013b030(int param_1)

{
  FUN_1013a4d0();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_1013b090(int param_1)

{
  FUN_1013a6b0();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __thiscall FUN_1013b0f0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1013a910(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1013a910(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1013a910(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1013b160(void)

{
  char *pcVar1;
  
  if ((_DAT_105919e8 & 1) == 0) {
    _DAT_105919e8 = _DAT_105919e8 | 1;
    _DAT_105919cc = "PhysBlockHeader_t";
    _DAT_105919d4 = 0;
    _DAT_105919d8 = 0;
    _DAT_105919dc = 0;
    _DAT_105919e0 = 0;
    _DAT_105919e4 = 0;
    pcVar1 = "PhysBlockHeader_t";
    do {
      _DAT_105919d0 = pcVar1;
      pcVar1 = _DAT_105919d0 + 1;
    } while (*_DAT_105919d0 != '\0');
    _DAT_105919d0 = _DAT_105919d0 + -0x103ff8e0;
    _atexit((_func_4879 *)&LAB_103ab5f0);
  }
  _DAT_105099b8 = 0;
  _DAT_105099b0 = 2;
  _DAT_105099ac = &DAT_10509ac4;
  return &DAT_105099ac;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1013b1e0(void)

{
  char *pcVar1;
  
  if ((_DAT_10591a08 & 1) == 0) {
    _DAT_10591a08 = _DAT_10591a08 | 1;
    _DAT_105919ec = "PhysObjectHeader_t";
    _DAT_105919f4 = 0;
    _DAT_105919f8 = 0;
    _DAT_105919fc = 0;
    _DAT_10591a00 = 0;
    _DAT_10591a04 = 0;
    pcVar1 = "PhysObjectHeader_t";
    do {
      _DAT_105919f0 = pcVar1;
      pcVar1 = _DAT_105919f0 + 1;
    } while (*_DAT_105919f0 != '\0');
    _DAT_105919f0 = _DAT_105919f0 + -0x103ff8cc;
    _atexit((_func_4879 *)&LAB_103ab600);
  }
  _DAT_105099d0 = 0;
  _DAT_105099c8 = 9;
  _DAT_105099c4 = &DAT_10509b7c;
  return &DAT_105099c4;
}



undefined4 __thiscall FUN_1013b260(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  uVar2 = FUN_1013a200(local_8);
  if ((uVar2 & 0xffff) == 0xffff) {
    return 0;
  }
  iVar1 = *DAT_1054ca28;
  uVar3 = (**(code **)(iVar1 + 4))
                    (*(undefined4 *)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x44)));
  uVar3 = (**(code **)(iVar1 + 0xc))(uVar3);
  uVar3 = FUN_100ebd80(uVar3);
  return uVar3;
}



int __thiscall FUN_1013b2d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_24 [2];
  undefined4 local_1c [7];
  
  local_24[0] = param_2;
  uVar1 = FUN_1013a3d0(local_24);
  if ((uVar1 & 0xffff) != 0xffff) {
    local_1c[0] = *(undefined4 *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x60));
    uVar1 = FUN_1013a5a0(local_1c);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)(param_1 + 0x7c) + 0xc + (uVar1 & 0xffff) * 0x24;
    }
  }
  return 0;
}



int __thiscall
FUN_1013b340(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1013a780(param_1[3]);
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 0x38);
  puVar1[0xd] = param_4;
  if (param_2 == (int *)0x0) {
    puVar1[1] = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    puVar1[1] = *puVar3;
  }
  *puVar1 = param_5;
  puVar1[3] = (uint)*(ushort *)(param_3 + 0xc);
  uVar4 = FUN_100ebd80(*(undefined4 *)(param_3 + 4));
  puVar1[2] = uVar4;
  return iVar2;
}



void __fastcall FUN_1013b3b0(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_103ff8f8;
  *param_1 = &PTR_LAB_103ff9b8;
  param_1[1] = &PTR_LAB_103ff9a0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  param_1[0xe] = param_1[9];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x56) = 0xffff;
  param_1[0x16] = param_1[0x11];
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x72) = 0xffff;
  param_1[0x1d] = param_1[0x18];
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0xffff;
  *(undefined2 *)(param_1 + 0x23) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0xffff;
  param_1[0x24] = param_1[0x1f];
  param_1[7] = &LAB_10139b90;
  if (param_1[8] == 0) {
    param_1[8] = &LAB_1014d7c0;
  }
  if (param_1[0x10] == 0) {
    param_1[0x10] = &LAB_1014d7c0;
  }
  if (param_1[0x17] == 0) {
    param_1[0x17] = &LAB_1014d7c0;
  }
  if (param_1[0x1e] == 0) {
    param_1[0x1e] = &LAB_1014d7c0;
  }
  return;
}



void __thiscall FUN_1013b520(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x2c))(&DAT_105099a8,1);
  (**(code **)(*param_2 + 0x14))(param_1 + 0x94,&DAT_105099ac);
  return;
}



void __thiscall FUN_1013b560(int param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = (**(code **)(*param_2 + 0x34))();
  *(bool *)(param_1 + 0x3c) = sVar1 == DAT_105099a8;
  (**(code **)(*param_2 + 8))(param_1 + 0x94,&DAT_105099ac);
  return;
}



void FUN_1013b5a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  undefined *local_4;
  
  if (DAT_10591b1c == (int *)0x0) {
    return;
  }
  local_20 = param_1;
  local_18 = *param_2;
  uVar2 = param_2[1];
  local_1c = param_3;
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    local_14 = 0;
  }
  else {
    local_14 = *puVar1;
  }
  local_10 = param_2[4];
  local_c = param_4;
  local_4 = PTR_PTR_10509dc8;
  local_8 = DAT_10591b1c;
  (**(code **)(*DAT_10591b1c + 0xd4))(&local_20);
  return;
}



void __thiscall FUN_1013b630(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    uVar1 = param_1[1];
    uVar3 = param_2 + uVar1;
    if (iVar2 == 0) {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        uVar1 = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(uVar1 + uVar3) / 2;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x24);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1013b6e0(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  char *pcVar7;
  
  piVar3 = param_2;
  if (param_5 != 1) {
    DevMsg("Don\'t know how to reconsitite models for physobj array \n");
    return;
  }
  (**(code **)(*param_2 + 0x14))();
  param_2 = (int *)0xffffffff;
  bVar2 = false;
  if (*(int *)(param_3 + 0x10) == 0) {
    if (((*(float *)(param_3 + 0x14) == DAT_105ebd0c) &&
        (*(float *)(param_3 + 0x18) == DAT_105ebd10)) &&
       (*(float *)(param_3 + 0x1c) == DAT_105ebd14)) {
      cVar4 = FUN_1001d460(&DAT_105ebd0c);
      if (cVar4 == '\0') {
        if (*(float *)(param_3 + 0x2c) != 0.0) {
          if (**(int **)(param_4 + 0x34) == 0) {
            FUN_1013b5a0(piVar3,param_3,*(int **)(param_4 + 0x34),0);
          }
          return;
        }
        goto LAB_1013b87f;
      }
    }
    iVar6 = FUN_1013ff60(param_3 + 0x14,param_3 + 0x20);
    bVar2 = true;
LAB_1013b807:
    if (iVar6 != 0) {
      if (**(int **)(param_4 + 0x34) == 0) {
        FUN_1013b5a0(piVar3,param_3,*(int **)(param_4 + 0x34),iVar6);
        if (**(int **)(param_4 + 0x34) != 0) {
          iVar1 = **(int **)(param_4 + 0x34);
          if (bVar2) {
            (**(code **)(*(int *)(param_1 + 4) + 4))(iVar1,iVar6);
            (**(code **)(*piVar3 + 0x20))();
            return;
          }
          (**(code **)(*(int *)(param_1 + 4) + 8))(iVar1,param_2);
          (**(code **)(*piVar3 + 0x20))();
          return;
        }
        pcVar7 = "Failed to restore physics object\n";
      }
      else {
        pcVar7 = 
        "Physics object pointer unexpectedly non-null before restore. Should be creating physics object in CreatePhysics()?\n"
        ;
      }
      goto LAB_1013b884;
    }
  }
  else {
    param_2 = (int *)(**(code **)(*DAT_1054ca28 + 8))(*(int *)(param_3 + 0x10));
    if (param_2 != (int *)0xffffffff) {
      puVar5 = (ushort *)(**(code **)(*DAT_1054ca28 + 0x10))(param_2);
      if (((puVar5 != (ushort *)0x0) && ((*puVar5 & 0x7fff) != 0)) &&
         ((*(int *)(puVar5 + 2) != 0 && (*(int *)(param_3 + 0x30) < (int)(*puVar5 & 0x7fff))))) {
        iVar6 = *(int *)(*(int *)(puVar5 + 2) + *(int *)(param_3 + 0x30) * 4);
        goto LAB_1013b807;
      }
    }
  }
LAB_1013b87f:
  pcVar7 = "Failed to reestablish collision model for object\n";
LAB_1013b884:
  DevMsg(pcVar7);
  (**(code **)(*piVar3 + 0x20))();
  return;
}



int __thiscall FUN_1013b8c0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < param_1[3]) {
    piVar2 = (int *)(*param_1 + 8);
    do {
      if (*piVar2 == param_2) {
        return *param_1 + iVar1 * 0x38;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xe;
    } while (iVar1 < param_1[3]);
  }
  return 0;
}



ushort * __thiscall
FUN_1013b900(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar3 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar4 = (uint)uVar1 * 0x10;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919a8;
        uVar1 = DAT_105919a8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort * __thiscall
FUN_1013ba10(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar3 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar4 = (uint)uVar1 * 0x10;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919b4;
        uVar1 = DAT_105919b4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort * __thiscall
FUN_1013bb20(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar4 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar2 = (uint)uVar1 * 0x24;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105919c0;
        uVar1 = DAT_105919c0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



ushort __fastcall FUN_1013bc30(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar2 * 0x24);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar2;
  }
  puVar1 = (ushort *)(param_1 + 0x16);
  iVar4 = *(int *)(param_1 + 8);
  if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar4) {
    if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
      uVar2 = *puVar1 + 1;
    }
    else {
      uVar2 = 0xffff;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    uVar2 = (0 < iVar4) - 1;
  }
  if (iVar4 <= (int)(uint)uVar2) {
    FUN_1013b630(1);
    iVar4 = *(int *)(param_1 + 8);
    if ((int)(uint)*puVar1 < iVar4) {
      puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      puVar3 = &local_2;
    }
    uVar2 = *puVar3;
    if (iVar4 <= (int)(uint)uVar2) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *puVar1 = uVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar2;
}



void __thiscall FUN_1013bd50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10139a70(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10139a70(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10139a70(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10139a70(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10139a70(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10139a70(param_2);
    psVar4 = (short *)FUN_10139a70(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10139a70(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10139a70(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1013be40(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10139a70(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10139a70(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10139a70(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10139a70(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10139a70(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10139a70(param_2);
    iVar3 = FUN_10139a70(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10139a70(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10139a70(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1013bf40(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10139ad0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10139ad0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10139ad0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10139ad0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10139ad0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10139ad0(param_2);
    psVar4 = (short *)FUN_10139ad0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10139ad0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10139ad0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1013c030(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10139ad0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10139ad0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10139ad0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10139ad0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10139ad0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10139ad0(param_2);
    iVar3 = FUN_10139ad0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10139ad0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10139ad0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1013c130(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10139b30(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10139b30(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x24;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10139b30(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10139b30(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x24) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10139b30(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x24) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10139b30(param_2);
    psVar4 = (short *)FUN_10139b30(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10139b30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x24) = uVar1;
    }
    else {
      iVar6 = FUN_10139b30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x24) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1013c230(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10139b30(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10139b30(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x24;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10139b30(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10139b30(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x24) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10139b30(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x24) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10139b30(param_2);
    iVar4 = FUN_10139b30(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10139b30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x24) = uVar1;
    }
    else {
      iVar4 = FUN_10139b30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x24) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x24) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __fastcall FUN_1013c330(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105919a4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1059199c = 0xffff;
      DAT_1059199e = 0xffff;
      DAT_105919a0 = 0xffff;
      DAT_105919a2 = 1;
      DAT_105919a4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1059199c;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1059199c = 0xffff;
      DAT_1059199e = 0xffff;
      DAT_105919a0 = 0xffff;
      DAT_105919a2 = 1;
      DAT_105919a4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1059199c;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1013c3e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10139a10(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10139a10(param_2);
    uVar5 = DAT_105919a4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
        DAT_105919a4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1059199c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
        DAT_105919a4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1059199c;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
        DAT_105919a4 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10139a10(param_2);
    uVar5 = DAT_105919a4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
        DAT_105919a4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1059199c;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1059199c = 0xffff;
        DAT_1059199e = 0xffff;
        DAT_105919a0 = 0xffff;
        DAT_105919a2 = 1;
        DAT_105919a4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1059199c;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_1013c590(int param_1,uint param_2)

{
  ushort uVar1;
  short *psVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919a8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919b0 & 1) == 0) {
        DAT_105919b0 = DAT_105919b0 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105919a8;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919a8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919a8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1013c9b0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105919a8;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105919a8;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1013bd50(uVar8);
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105919a8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105919a8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013be40(uVar6);
        }
      }
      else {
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919a8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1013c9b0;
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105919a8;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105919b0 & 1) == 0) {
          DAT_105919b0 = DAT_105919b0 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105919a8;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1013be40(uVar8);
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105919a8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105919a8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1013bd50(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1013cb70(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_105919b0;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
        DAT_105919b0 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105919a8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
        DAT_105919b0 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105919a8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
        DAT_105919b0 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105919a8;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013bd50(uVar10);
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105919b0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105919a8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_1013cebd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105919b0;
          }
        }
        else {
LAB_1013cebd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105919b0 = uVar3 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105919a8;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1013be40(uVar9);
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105919a8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105919a8;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105919b0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105919b0 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1013bd50(uVar10);
LAB_1013d56d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105919b0;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105919a8;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013be40(uVar10);
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105919a8;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105919b0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_1013d349:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105919a8;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
            DAT_105919b0 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105919b0 = uVar3 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105919a8;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1013bd50(uVar9);
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105919a8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105919b0 & 1) == 0) {
              DAT_105919b0 = DAT_105919b0 | 1;
              DAT_105919a8 = 0xffff;
              DAT_105919aa = 0xffff;
              DAT_105919ac = 0xffff;
              DAT_105919ae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105919a8;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105919b0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105919b0 = uVar3 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105919a8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105919b0 & 1) == 0) {
            DAT_105919b0 = DAT_105919b0 | 1;
            DAT_105919a8 = 0xffff;
            DAT_105919aa = 0xffff;
            DAT_105919ac = 0xffff;
            DAT_105919ae = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105919a8;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1013be40(uVar10);
          goto LAB_1013d56d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105919a8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919a8 = 0xffff;
          DAT_105919aa = 0xffff;
          DAT_105919ac = 0xffff;
          DAT_105919ae = 1;
          DAT_105919b0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105919a8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_1013d349;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105919b0;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1013d5b0(int param_1,uint param_2)

{
  ushort uVar1;
  short *psVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105919b4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105919bc & 1) == 0) {
        DAT_105919bc = DAT_105919bc | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105919b4;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919b4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919b4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1013d9d0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105919b4;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105919b4;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1013bf40(uVar8);
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105919b4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105919b4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013c030(uVar6);
        }
      }
      else {
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105919b4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1013d9d0;
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105919b4;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105919bc & 1) == 0) {
          DAT_105919bc = DAT_105919bc | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105919b4;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1013c030(uVar8);
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105919b4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105919b4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1013bf40(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1013db90(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_105919bc;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
        DAT_105919bc = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105919b4;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
        DAT_105919bc = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105919b4;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
        DAT_105919bc = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105919b4;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013bf40(uVar10);
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105919bc;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105919b4;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_1013dedd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105919bc;
          }
        }
        else {
LAB_1013dedd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105919bc = uVar3 | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105919b4;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1013c030(uVar9);
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105919b4;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105919b4;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105919bc;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105919bc = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1013bf40(uVar10);
LAB_1013e58d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105919bc;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105919b4;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013c030(uVar10);
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105919b4;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105919bc;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_1013e369:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105919b4;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
            DAT_105919bc = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105919bc = uVar3 | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105919b4;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1013bf40(uVar9);
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105919b4;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105919bc & 1) == 0) {
              DAT_105919bc = DAT_105919bc | 1;
              DAT_105919b4 = 0xffff;
              DAT_105919b6 = 0xffff;
              DAT_105919b8 = 0xffff;
              DAT_105919ba = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105919b4;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105919bc;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105919bc = uVar3 | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105919b4;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105919bc & 1) == 0) {
            DAT_105919bc = DAT_105919bc | 1;
            DAT_105919b4 = 0xffff;
            DAT_105919b6 = 0xffff;
            DAT_105919b8 = 0xffff;
            DAT_105919ba = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105919b4;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1013c030(uVar10);
          goto LAB_1013e58d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105919b4;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105919b4 = 0xffff;
          DAT_105919b6 = 0xffff;
          DAT_105919b8 = 0xffff;
          DAT_105919ba = 1;
          DAT_105919bc = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105919b4;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_1013e369;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105919bc;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1013e5d0(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 != *(ushort *)(param_1 + 0x10)) {
    do {
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
      }
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105919c0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24);
      }
      if ((DAT_105919c8 & 1) == 0) {
        DAT_105919c8 = DAT_105919c8 | 1;
        DAT_105919c0 = 0xffff;
        DAT_105919c2 = 0xffff;
        DAT_105919c4 = 0xffff;
        DAT_105919c6 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_105919c0;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_105919c8 & 1) == 0) {
          DAT_105919c8 = DAT_105919c8 | 1;
          DAT_105919c0 = 0xffff;
          DAT_105919c2 = 0xffff;
          DAT_105919c4 = 0xffff;
          DAT_105919c6 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105919c0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x24);
        }
        uVar3 = puVar4[1];
        if ((DAT_105919c8 & 1) == 0) {
          DAT_105919c8 = DAT_105919c8 | 1;
          DAT_105919c0 = 0xffff;
          DAT_105919c2 = 0xffff;
          DAT_105919c4 = 0xffff;
          DAT_105919c6 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105919c0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x24);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105919c8 & 1) == 0) {
            DAT_105919c8 = DAT_105919c8 | 1;
            DAT_105919c0 = 0xffff;
            DAT_105919c2 = 0xffff;
            DAT_105919c4 = 0xffff;
            DAT_105919c6 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105919c0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
          }
          if ((DAT_105919c8 & 1) == 0) {
            DAT_105919c8 = DAT_105919c8 | 1;
            DAT_105919c0 = 0xffff;
            DAT_105919c2 = 0xffff;
            DAT_105919c4 = 0xffff;
            DAT_105919c6 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_105919c0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
          }
          if (puVar4[1] == param_2) {
            FUN_1013c130(uVar8);
            iVar5 = FUN_10139b30(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10139b30(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          FUN_1013c230(uVar7);
        }
      }
      else {
        if ((DAT_105919c8 & 1) == 0) {
          DAT_105919c8 = DAT_105919c8 | 1;
          DAT_105919c0 = 0xffff;
          DAT_105919c2 = 0xffff;
          DAT_105919c4 = 0xffff;
          DAT_105919c6 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_105919c0;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x24);
        }
        uVar3 = *puVar6;
        if ((DAT_105919c8 & 1) == 0) {
          DAT_105919c8 = DAT_105919c8 | 1;
          DAT_105919c0 = 0xffff;
          DAT_105919c2 = 0xffff;
          DAT_105919c4 = 0xffff;
          DAT_105919c6 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105919c0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x24);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x24) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105919c8 & 1) == 0) {
            DAT_105919c8 = DAT_105919c8 | 1;
            DAT_105919c0 = 0xffff;
            DAT_105919c2 = 0xffff;
            DAT_105919c4 = 0xffff;
            DAT_105919c6 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105919c0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
          }
          if ((DAT_105919c8 & 1) == 0) {
            DAT_105919c8 = DAT_105919c8 | 1;
            DAT_105919c0 = 0xffff;
            DAT_105919c2 = 0xffff;
            DAT_105919c4 = 0xffff;
            DAT_105919c6 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_105919c0;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
          }
          if (*puVar6 == param_2) {
            FUN_1013c230(uVar8);
            iVar5 = FUN_10139b30(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10139b30(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          FUN_1013c130(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x24) = 1;
  return;
}



void __fastcall FUN_1013eb40(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    if (iVar1 != 1) {
      puVar4 = (undefined4 *)*param_1 + iVar1 * 0xe + -0xe;
      puVar6 = (undefined4 *)*param_1;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    param_1[3] = param_1[3] + -1;
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    iVar3 = 0;
    if (0 < iVar1 / 2) {
      do {
        iVar5 = iVar3 * 2 + 1;
        iVar7 = iVar3;
        if ((iVar5 < iVar1) &&
           (cVar2 = (*(code *)param_1[5])(*param_1 + iVar3 * 0x38,*param_1 + iVar5 * 0x38),
           cVar2 != '\0')) {
          iVar7 = iVar5;
        }
        iVar5 = iVar3 * 2 + 2;
        if ((iVar5 < iVar1) &&
           (cVar2 = (*(code *)param_1[5])(*param_1 + iVar7 * 0x38,*param_1 + iVar5 * 0x38),
           cVar2 != '\0')) {
          iVar7 = iVar5;
        }
        if (iVar7 == iVar3) {
          return;
        }
        FUN_1013a810(iVar3,iVar7);
        iVar3 = iVar7;
      } while (iVar7 < iVar1 / 2);
    }
  }
  return;
}



void __thiscall FUN_1013ec20(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1013c590(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1013c590(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1013c590(param_2);
  return;
}



void __thiscall FUN_1013ec90(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_10139a70(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10139a70(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10139a70(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105919b0;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
        DAT_105919b0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105919a8;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105919a8 = 0xffff;
        DAT_105919aa = 0xffff;
        DAT_105919ac = 0xffff;
        DAT_105919ae = 1;
        DAT_105919b0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105919a8;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10139a70(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10139a70(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10139a70(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10139a70(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10139a70(uVar12);
    psVar4 = (short *)FUN_10139a70(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10139a70(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10139a70(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10139a70(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10139a70(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10139a70(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10139a70(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10139a70(uVar3);
      psVar4 = (short *)FUN_10139a70(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10139a70(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10139a70(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10139a70(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10139a70(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10139a70(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10139a70(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10139a70(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_1013cb70(param_2);
  }
  return;
}



void __thiscall FUN_1013ef60(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1013d5b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1013d5b0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1013d5b0(param_2);
  return;
}



void __thiscall FUN_1013efd0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_10139ad0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10139ad0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10139ad0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105919bc;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
        DAT_105919bc = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105919b4;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105919b4 = 0xffff;
        DAT_105919b6 = 0xffff;
        DAT_105919b8 = 0xffff;
        DAT_105919ba = 1;
        DAT_105919bc = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105919b4;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10139ad0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10139ad0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10139ad0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10139ad0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10139ad0(uVar12);
    psVar4 = (short *)FUN_10139ad0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10139ad0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10139ad0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10139ad0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10139ad0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10139ad0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10139ad0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10139ad0(uVar3);
      psVar4 = (short *)FUN_10139ad0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10139ad0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10139ad0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10139ad0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10139ad0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10139ad0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10139ad0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10139ad0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_1013db90(param_2);
  }
  return;
}



void __thiscall FUN_1013f2a0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x24);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1013e5d0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x24) = uVar2;
    FUN_1013e5d0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x24) = uVar2;
  FUN_1013e5d0(param_2);
  return;
}



void __thiscall FUN_1013f310(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  undefined1 auStack_e [14];
  
  *(undefined4 *)(param_1 + 0x98) = DAT_10591b14;
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(param_1 + 8);
    do {
      iVar3 = *piVar1;
      uVar4 = *(uint *)(iVar3 + 4);
      if ((((uVar4 != 0xffffffff) &&
           (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
          && (piVar2[1] == uVar4 >> 0xc)) && (*piVar2 != 0)) {
        (**(code **)(*param_2 + 0x14))(iVar3,&DAT_105099c4);
        (**(code **)(*param_2 + 0x1c))();
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar5 = 0;
          if (0 < *(int *)(iVar3 + 0xc)) {
            do {
              (**(code **)(*param_2 + 0x1c))();
              if ((DAT_10591b1c != (int *)0x0) &&
                 (*(int *)(*(int *)(iVar3 + 0x34) + iVar5 * 4) != 0)) {
                (**(code **)(*DAT_10591b1c + 0xcc))(auStack_e + -6);
              }
              (**(code **)(*param_2 + 0x24))();
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(iVar3 + 0xc));
          }
          param_1 = unaff_EBP;
        }
        (**(code **)(*param_2 + 0x24))();
      }
      FUN_1013eb40();
    } while (*(int *)(param_1 + 0x14) != 0);
  }
  return;
}



void __fastcall FUN_1013f420(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  return;
}



void FUN_1013f470(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *local_c [2];
  int *local_4;
  
  piVar3 = param_2;
  uVar2 = param_2[1];
  if (uVar2 == 0xffffffff) {
    param_2 = (int *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if ((puVar1 == (undefined4 *)0x0) || (puVar1[1] != uVar2 >> 0xc)) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)*puVar1;
    }
  }
  local_c[0] = param_2;
  sVar5 = FUN_1013a030(local_c);
  if (sVar5 != -1) {
    local_4 = DAT_105c5e5c;
    (**(code **)(*DAT_105c5e5c + 100))();
    cVar4 = (**(code **)(*param_2 + 0xd0))();
    if ((cVar4 == '\0') || (piVar9 = (int *)piVar3[3], (int)piVar9 < 1)) {
      (**(code **)(*param_2 + 0xec))();
    }
    else {
      piVar6 = (int *)FUN_1013b8c0(piVar3[2]);
      if (piVar6 != (int *)0x0) {
        piVar8 = (int *)piVar6[3];
        if ((int)piVar9 < piVar6[3]) {
          piVar8 = piVar9;
        }
        if ((*piVar6 == 1) && (piVar8 == (int *)0x1)) {
          FUN_1013b6e0(param_1,piVar3,piVar6,1);
          (**(code **)(*local_4 + 0x68))();
          return;
        }
        piVar9 = (int *)piVar6[0xd];
        if (0 < (int)piVar8) {
          local_c[0] = piVar8;
          do {
            (**(code **)(*param_1 + 0x14))();
            FUN_1013b5a0(param_1,piVar3,piVar9,0);
            (**(code **)(*param_1 + 0x20))();
            if (((*piVar3 == 8) && (piVar6 = (int *)*piVar9, piVar6 != (int *)0x0)) &&
               (iVar7 = ___RTDynamicCast(param_2,0,&PTR_PTR_104fb16c,&PTR_PTR_10500aa8,0),
               iVar7 != 0)) {
              (**(code **)(*piVar6 + 4))(iVar7);
            }
            piVar9 = piVar9 + 1;
            local_c[0] = (int *)((int)local_c[0] + -1);
          } while (local_c[0] != (int *)0x0);
          (**(code **)(*local_4 + 0x68))();
          return;
        }
      }
    }
    (**(code **)(*local_4 + 0x68))();
  }
  return;
}



void FUN_1013f620(void)

{
  FUN_1013a300();
  FUN_1013a4d0();
  FUN_1013a6b0();
  return;
}



void __thiscall FUN_1013f640(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [52];
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (DAT_10591b1c != (int *)0x0) {
      local_3c = *(undefined4 *)(param_1 + 0x98);
      local_38 = DAT_10591b14;
      local_40 = 1;
      (**(code **)(*DAT_10591b1c + 0xd0))(&local_40);
    }
    _memset(local_34,0,0x34);
    iVar2 = *(int *)(param_1 + 0x94);
    while (iVar2 != 0) {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
      (**(code **)(*param_2 + 8))(local_34,&DAT_105099c4);
      (**(code **)(*param_2 + 0x14))();
      if ((((local_38 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (local_38 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0
           )) && (piVar1[1] == local_38 >> 0xc)) && (*piVar1 != 0)) {
        FUN_1013f470(param_2,&local_3c);
      }
      (**(code **)(*param_2 + 0x20))();
      iVar2 = *(int *)(param_1 + 0x94);
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  }
  return;
}



void FUN_1013f730(int *param_1,int param_2,int *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    _memset(&iStack_38,0,0x34);
    piStack_4 = param_3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    uStack_34 = *puVar2;
    iStack_38 = param_4;
    if (cVar1 == '\0') {
      uStack_2c = 0;
    }
    else {
      uStack_2c = (uint)*(ushort *)(param_2 + 0xc);
    }
    uStack_30 = FUN_100ebd80(*(undefined4 *)(param_2 + 4));
    fStack_c = 0.0;
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    if (((cVar1 != '\0') && (param_4 == 1)) && (param_3 = (int *)*param_3, param_3 != (int *)0x0)) {
      iVar3 = FUN_1013b260(param_3);
      iVar5 = *DAT_10591b18;
      iStack_28 = iVar3;
      uVar4 = (**(code **)(*param_3 + 0x128))();
      uStack_8 = (**(code **)(iVar5 + 0x70))(uVar4);
      if (iVar3 == 0) {
        iVar5 = FUN_1013b2d0(param_3);
        if (iVar5 == 0) {
          fVar6 = (float10)(**(code **)(*param_3 + 0xa8))();
          if (fVar6 == (float10)0.0) {
            uVar4 = FUN_10047280();
            DevMsg("Don\'t know how to save model for physics object (class \"%s\")\n",uVar4);
          }
          else {
            fVar6 = (float10)(**(code **)(*param_3 + 0xa8))();
            fStack_c = (float)fVar6;
          }
        }
        else {
          FUN_10139c50(iVar5);
        }
      }
    }
    FUN_1013aef0(&iStack_38);
  }
  return;
}



void __thiscall FUN_1013f8a0(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_3 + 0xbc))();
  piVar4 = *(int **)(iVar2 + 0x564);
  cVar1 = FUN_10139c80();
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    piVar4 = (int *)FUN_100ac9d0(*puVar3);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1013f730(piVar4,param_2[2],*param_2,*(int *)(param_1 + 4));
  }
  return;
}



undefined4 __thiscall FUN_1013f910(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10139d30(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1013b0f0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1013f980(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1013b900(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1013ec20((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1013f9f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1013ba10(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1013ef60((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1013fa60(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1013bb20(param_2,&local_4,&param_2);
  uVar3 = FUN_1013bc30();
  uVar4 = (uint)uVar3;
  FUN_1013f2a0(uVar4,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + uVar4 * 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[5] = puVar2[5];
    uVar4 = puVar2[6];
    puVar1[6] = uVar4;
  }
  return CONCAT22((short)(uVar4 >> 0x10),uVar3);
}



uint __thiscall FUN_1013fbb0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_1013a200(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_1013ec90(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



uint __thiscall FUN_1013fc20(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_1013a3d0(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_1013efd0(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



void FUN_1013fc90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = *param_1;
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  FUN_1013fa60(&local_1c);
  return;
}



void FUN_1013fce0(undefined4 param_1,int param_2,void *param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_8 = param_1;
  sVar1 = FUN_1013a030(&local_8);
  if (sVar1 == -1) {
    puVar2 = (undefined4 *)FUN_10001090(0x14);
    local_4 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      local_4 = puVar2;
    }
    local_8 = param_1;
    FUN_1013f910(&local_8);
  }
  FUN_1013b340(param_1,param_2,param_3,param_4);
  _memset(param_3,0,(uint)*(ushort *)(param_2 + 0xc) * 4);
  return;
}



void FUN_1013fe00(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1013f980(&local_8);
  return;
}



void FUN_1013fe30(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1013f9f0(&local_8);
  return;
}



void FUN_1013fe60(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1013fbb0(&param_1);
  if (cVar1 == '\0') {
    FUN_1013fc20(&param_1);
  }
  return;
}



void __thiscall FUN_1013fe90(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_3 + 0x9c))();
  piVar4 = *(int **)(iVar2 + 0x564);
  cVar1 = FUN_10139c80();
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    piVar4 = (int *)FUN_100ac9d0(*puVar3);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1013fce0(piVar4,param_2[2],*param_2,*(int *)(param_1 + 4));
  }
  return;
}



void FUN_1013ff00(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(4,"impact_physics_dust",param_1,param_2,0);
  FUN_10145c20(4,"impact_physics_sparks",param_1,param_2,0);
  return;
}



undefined4 FUN_1013ff60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 *puStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puStack_20 = (undefined1 *)&local_18;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  uVar1 = (**(code **)(*DAT_10591b18 + 0x74))(&local_c);
  (*(code *)**(undefined4 **)PTR_DAT_105099dc)(&local_14,&puStack_20,uVar1);
  return uVar1;
}



void FUN_1013ffd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_103ffb88;
  puVar3 = (undefined4 *)(param_1 + 0x614);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x618) = 0x42aa0000;
  *(undefined4 *)(param_1 + 0x61c) = 0x6753c21c;
  FUN_102db010(param_1 + 0x400,"default",0x200);
  return;
}



void FUN_10140020(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  (**(code **)(*DAT_10591b24 + 4))(param_1,param_2);
  FUN_10019f30();
  FUN_10019f30();
  return;
}



void FUN_10140060(int param_1,int *param_2,float param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 unaff_ESI;
  float10 fVar5;
  
  if (((((param_1 != 0) && (75.0 <= param_3)) && (-1 < param_4)) &&
      (*(char *)(param_1 + 0x13d) == '\0')) &&
     ((param_2 == (int *)0x0 ||
      (fVar5 = (float10)(**(code **)(*param_2 + 0x74))(), (float10)200.0 <= fVar5)))) {
    iVar1 = (**(code **)(*DAT_10591b20 + 0x14))(param_5);
    iVar2 = (**(code **)(*DAT_10591b20 + 0x14))(param_4);
    if ((*(short *)(iVar1 + 0x4c) != 0x58) && (*(short *)(iVar2 + 0x4c) != 0x58)) {
      sVar4 = *(short *)(iVar2 + 0x3a);
      if ((*(short *)(iVar2 + 0x38) != 0) && (*(float *)(iVar1 + 0x1c) < *(float *)(iVar2 + 0x20)))
      {
        sVar4 = *(short *)(iVar2 + 0x38);
      }
      uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(sVar4);
      FUN_10134690(param_1,param_2,uVar3,iVar2 + 0x5e,unaff_ESI);
    }
  }
  return;
}



undefined1 * __thiscall FUN_10140440(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2 - (int)param_1;
  iVar3 = 0x200;
  puVar2 = param_1;
  do {
    *puVar2 = puVar2[iVar1];
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = param_1 + 0x200;
  iVar3 = 0x200;
  do {
    *puVar2 = puVar2[iVar1];
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = param_1 + 0x400;
  iVar3 = 0x200;
  do {
    *puVar2 = puVar2[iVar1];
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x600) = *(undefined4 *)(param_2 + 0x600);
  *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(param_2 + 0x604);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_2 + 0x608);
  *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_2 + 0x60c);
  *(undefined4 *)(param_1 + 0x610) = *(undefined4 *)(param_2 + 0x610);
  puVar4 = (undefined4 *)(param_2 + 0x614);
  puVar5 = (undefined4 *)(param_1 + 0x614);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return param_1;
}



uint FUN_101404f0(void *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_EBP;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  undefined1 auStack_644 [3];
  undefined1 local_641;
  int iStack_38;
  undefined4 auStack_30 [12];
  
  local_641 = 0;
  _memset(param_1,0,0x640);
  puVar6 = &DAT_103ffb88;
  puVar7 = (undefined4 *)((int)param_1 + 0x614);
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar3 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(param_3);
  cVar2 = (**(code **)(*piVar3 + 8))();
  do {
    if (cVar2 != '\0') {
LAB_101405cf:
      (**(code **)(*DAT_10591b18 + 0xa0))(piVar3);
      *(undefined1 *)((int)param_1 + 0x63c) = 1;
      *(undefined4 *)((int)param_1 + 0x630) = unaff_retaddr;
      uVar4 = FUN_102b4420();
      *(undefined4 *)((int)param_1 + 0x62c) = uVar4;
      return unaff_EBP >> 0x18;
    }
    uVar4 = (**(code **)(*piVar3 + 4))();
    iVar5 = FUN_102da170(uVar4,"solid");
    if (iVar5 == 0) {
      _memset(auStack_644,0,0x640);
      pcVar1 = *(code **)(*piVar3 + 0xc);
      puVar6 = &DAT_103ffb88;
      puVar7 = auStack_30;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      (*pcVar1)(auStack_644,&PTR_PTR_10509df4);
      if ((param_3 < 0) || (iStack_38 == param_3)) {
        FUN_10140440(auStack_644);
        goto LAB_101405cf;
      }
    }
    else {
      (**(code **)(*piVar3 + 0x24))();
    }
    cVar2 = (**(code **)(*piVar3 + 8))();
  } while( true );
}



int * FUN_10140630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_retaddr;
  undefined1 auStack_63e [1598];
  
  puVar2 = (ushort *)(**(code **)(*DAT_1054ca28 + 0x10))(param_2);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 0x7fff) == 0)) {
    return (int *)0x0;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_63e + -6;
    cVar1 = FUN_101404f0(param_4,unaff_retaddr,puVar2,0xffffffff);
    if (cVar1 == '\0') {
      return (int *)0x0;
    }
  }
  uVar3 = 0xffffffff;
  if (param_4[0x400] != '\0') {
    uVar3 = (**(code **)(*DAT_10591b20 + 0xc))(param_4 + 0x400);
  }
  piVar4 = (int *)(**(code **)(*DAT_10591b1c + 0x1c))
                            (*(undefined4 *)(*(int *)(puVar2 + 2) + *(int *)(param_4 + 0x60c) * 4),
                             uVar3,param_2,param_3,param_4 + 0x614);
  if (piVar4 != (int *)0x0) {
    iVar5 = *DAT_1054ca28;
    uVar3 = (**(code **)(iVar5 + 4))(param_2);
    iVar5 = (**(code **)(iVar5 + 0x24))(uVar3);
    if (iVar5 == 1) {
      uVar6 = (**(code **)(*DAT_1054ca28 + 0x70))(param_2);
      if ((uVar6 & 0x4030) != 0) {
        uVar6 = uVar6 | 1;
      }
      uVar7 = (**(code **)(*piVar4 + 0xa0))();
      if ((uVar6 != uVar7) && (uVar6 != 0)) {
        (**(code **)(*piVar4 + 0xa4))(uVar6);
        (**(code **)(*piVar4 + 0x68))();
      }
    }
    (**(code **)(*(int *)PTR_DAT_105099dc + 8))(piVar4,param_2);
  }
  return piVar4;
}



int * FUN_10140780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_retaddr;
  undefined1 auStack_63e [1018];
  char acStack_244 [532];
  undefined1 auStack_30 [24];
  undefined4 uStack_18;
  undefined1 uStack_8;
  
  puVar2 = (ushort *)(**(code **)(*DAT_1054ca28 + 0x10))(param_2);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 0x7fff) == 0)) {
    return (int *)0x0;
  }
  cVar1 = FUN_101404f0(auStack_63e + -6,unaff_retaddr,puVar2,0xffffffff);
  if (cVar1 == '\0') {
    return (int *)0x0;
  }
  uVar6 = 0xffffffff;
  uStack_8 = 1;
  if (acStack_244[0] != '\0') {
    uVar6 = (**(code **)(*DAT_10591b20 + 0xc))(acStack_244);
  }
  uStack_18 = FUN_102b4420();
  piVar3 = (int *)(**(code **)(*DAT_10591b1c + 0x20))
                            (**(undefined4 **)(puVar2 + 2),uVar6,param_2,param_3,auStack_30);
  if (piVar3 != (int *)0x0) {
    iVar4 = *DAT_1054ca28;
    uVar6 = (**(code **)(iVar4 + 4))(param_2);
    iVar4 = (**(code **)(iVar4 + 0x24))(uVar6);
    if (iVar4 == 1) {
      iVar4 = (**(code **)(*DAT_1054ca28 + 0x70))(param_2);
      iVar5 = (**(code **)(*piVar3 + 0xa0))();
      if ((iVar4 != iVar5) && (iVar4 != 0)) {
        (**(code **)(*piVar3 + 0xa4))(iVar4);
        (**(code **)(*piVar3 + 0x68))();
      }
    }
    (**(code **)(*(int *)PTR_DAT_105099dc + 8))(piVar3,param_2);
  }
  return piVar3;
}



int FUN_101408d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                char param_5,undefined4 param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  code *pcVar3;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 local_640 [1600];
  
  if (param_7 == (undefined1 *)0x0) {
    FUN_1013ffd0(local_640);
    param_7 = local_640;
  }
  uVar1 = (**(code **)(*DAT_10591b20 + 0xc))(param_7 + 0x400);
  *(undefined4 *)(param_7 + 0x630) = unaff_retaddr;
  *(undefined4 *)(param_7 + 0x62c) = param_4;
  if (param_5 == '\0') {
    pcVar3 = *(code **)(*DAT_10591b1c + 0x1c);
  }
  else {
    pcVar3 = *(code **)(*DAT_10591b1c + 0x20);
  }
  iVar2 = (*pcVar3)(param_1,uVar1,param_2,param_3,param_7 + 0x614);
  if (iVar2 != 0) {
    (**(code **)(*(int *)PTR_DAT_105099dc + 4))(iVar2,param_1);
  }
  return iVar2;
}



void FUN_10140980(int *param_1)

{
  int unaff_retaddr;
  
  (**(code **)(*(int *)PTR_DAT_105099dc + 0xc))(param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x40))(0);
  }
  (**(code **)(*DAT_10591b24 + 0x10))(param_1);
  if ((unaff_retaddr != 0) && ((*(byte *)(unaff_retaddr + 0xb0) & 1) != 0)) {
    (**(code **)(*DAT_10591b24 + 0x10))(unaff_retaddr);
  }
  (**(code **)(*DAT_10591b1c + 0x28))(param_1);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_101409e0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  char *pcStack_30;
  int iStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  puStack_1c = &DAT_103cd9f0;
  puStack_20 = &DAT_103ea2d4;
  iStack_24 = param_1;
  puStack_28 = (undefined *)0x10140a07;
  puVar4 = (undefined *)(**(code **)(param_3[1] + 8))();
  if (puVar4 == (undefined *)0x0) {
    puStack_28 = PTR_s_scripts_surfaceproperties_manife_10509dc4;
    iStack_2c = param_1;
    pcStack_30 = "Unable to load surface prop file \'%s\' (referenced by manifest file \'%s\')\n";
    iStack_34 = 0x10140a82;
    Error();
    return;
  }
  iStack_2c = 0x10140a17;
  puStack_28 = puVar4;
  iVar5 = (**(code **)(param_3[1] + 0x1c))();
  iStack_2c = 0x10140a24;
  iVar3 = -(iVar5 + 0x10U & 0xfffffff0);
  iVar1 = *param_3;
  *(undefined **)((int)&iStack_2c + iVar3) = puVar4;
  *(int *)(auStack_38 + iVar3 + 8) = iVar5;
  *(int *)((int)&iStack_34 + iVar3) = iVar5 + 1;
  *(int *)(auStack_38 + iVar3) = (int)&puStack_28 + iVar3;
  pcVar2 = *(code **)(iVar1 + 0x118);
  puVar6 = auStack_38 + iVar3 + -4;
  *(undefined4 *)(auStack_38 + iVar3 + -4) = 0x10140a46;
  (*pcVar2)();
  pcVar2 = *(code **)(param_3[1] + 0xc);
  *(undefined **)(puVar6 + -4) = puVar4;
  puVar7 = puVar6 + -8;
  *(undefined4 *)(puVar6 + -8) = 0x10140a50;
  (*pcVar2)();
  *(undefined1 *)((int)&puStack_28 + iVar5 + iVar3) = 0;
  pcVar2 = *(code **)(*param_2 + 4);
  *(int *)(puVar7 + -4) = (int)&puStack_28 + iVar3;
  *(int *)(puVar7 + -8) = param_1;
  *(undefined4 *)(puVar7 + -0xc) = 0x10140a66;
  (*pcVar2)();
  return;
}



void FUN_10140a90(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100(PTR_s_scripts_surfaceproperties_manife_10509dc4);
  }
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,PTR_s_scripts_surfaceproperties_manife_10509dc4,&DAT_103cd9f0);
  if (cVar1 == '\0') {
    Error("Unable to load manifest file \'%s\'\n",PTR_s_scripts_surfaceproperties_manife_10509dc4);
  }
  else {
    iVar2 = FUN_102dde40();
    if (iVar2 != 0) {
      do {
        uVar3 = FUN_102ddbb0(&DAT_103e41b0);
        iVar2 = FUN_102da170(uVar3);
        if (iVar2 == 0) {
          uVar3 = param_1;
          iVar2 = param_2;
          uVar4 = FUN_102df740(0,&DAT_103b65cf);
          FUN_101409e0(uVar4,uVar3,iVar2);
        }
        else {
          uVar3 = FUN_102ddbb0();
          Warning("surfaceprops::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                  ,PTR_s_scripts_surfaceproperties_manife_10509dc4,uVar3);
        }
        iVar2 = FUN_102dde50();
      } while (iVar2 != 0);
      FUN_102df1f0();
      return;
    }
  }
  FUN_102df1f0();
  return;
}



void FUN_10140ba0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_430 [4];
  undefined4 auStack_42c [6];
  undefined1 *puStack_414;
  undefined4 uStack_410;
  undefined1 uStack_404;
  undefined1 auStack_400 [1024];
  
  iVar6 = 0;
  do {
    iVar1 = (**(code **)(*DAT_1054ca28 + 0x98))(iVar6);
    if (iVar1 != 0) {
      puVar7 = param_2;
      puVar8 = auStack_42c;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      uStack_404 = 1;
      uStack_410 = param_1;
      FUN_102db0e0(auStack_400,0x400,"vdisp_%04d",iVar6);
      puStack_414 = auStack_400;
      uVar2 = (**(code **)(*DAT_10591b20 + 0xc))("default");
      piVar3 = (int *)(**(code **)(*DAT_10591b1c + 0x20))
                                (iVar1,uVar2,&DAT_105ebd0c,&DAT_105ebd18,auStack_430);
      iVar1 = *piVar3;
      uVar4 = (**(code **)(iVar1 + 0x5c))();
      (**(code **)(iVar1 + 0x58))(uVar4 | 0x200);
      (**(code **)(*piVar3 + 0x150))(2);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x800);
  return;
}



int * FUN_10140ca0(undefined4 param_1,ushort *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_retaddr;
  int *piVar11;
  int aiStack_aa8 [3];
  undefined1 auStack_a9c [4];
  undefined1 auStack_a98 [8];
  char *pcStack_a90;
  undefined1 auStack_8b8 [88];
  undefined1 auStack_860 [1540];
  int iStack_25c;
  byte abStack_258 [4];
  undefined4 auStack_254 [6];
  char *pcStack_23c;
  undefined1 uStack_22c;
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [508];
  int iStack_24;
  ushort *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (((DAT_10591b1c == (int *)0x0) || (param_2 == (ushort *)0x0)) || ((*param_2 & 0x7fff) == 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*DAT_10591b20 + 0xc))("default");
  puVar8 = param_2;
  piVar11 = aiStack_aa8;
  for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *(int *)puVar8;
    puVar8 = puVar8 + 2;
    piVar11 = piVar11 + 1;
  }
  piVar11 = &DAT_105ebd18;
  pcStack_a90 = "world";
  piVar3 = (int *)(**(code **)(*DAT_10591b1c + 0x20))
                            (**(undefined4 **)(param_2 + 2),piVar2,&DAT_105ebd0c,&DAT_105ebd18,
                             aiStack_aa8);
  iVar7 = *piVar3;
  uVar4 = (**(code **)(iVar7 + 0x5c))();
  (**(code **)(iVar7 + 0x58))(uVar4 | 0x200);
  piVar5 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(param_2);
  cVar1 = (**(code **)(*piVar5 + 8))();
  if (cVar1 == '\0') {
    do {
      piVar3 = piVar11;
      uVar6 = (**(code **)(*piVar5 + 4))();
      iVar7 = FUN_102da170(uVar6,"solid");
      if ((iVar7 == 0) || (iVar7 = FUN_102da170(uVar6,"staticsolid"), iVar7 == 0)) {
        puVar9 = puStack_14;
        puVar10 = auStack_254 + 2;
        for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(*piVar5 + 0xc))(auStack_860,&PTR_PTR_10509df4);
        uStack_22c = 1;
        pcStack_23c = "world";
        uVar6 = (**(code **)(*DAT_10591b20 + 0xc))("default");
        if (((iStack_25c != 0) && (*(int *)(*(int *)(puStack_20 + 2) + iStack_25c * 4) != 0)) &&
           (iStack_25c < (int)(*puStack_20 & 0x7fff))) {
          piVar11 = (int *)(**(code **)(*DAT_10591b1c + 0x20))
                                     (*(undefined4 *)(*(int *)(puStack_20 + 2) + iStack_25c * 4),
                                      uVar6,&DAT_105ebd0c,&DAT_105ebd18,auStack_254);
          if (piVar11 != (int *)0x0) {
            iVar7 = *piVar11;
            uVar4 = (**(code **)(iVar7 + 0x5c))();
            (**(code **)(iVar7 + 0x58))(uVar4 | 0x200);
            (**(code **)(*piVar11 + 0xa4))(iStack_25c);
            if ((abStack_258[0] & 1) != 0) {
              (**(code **)(*piVar11 + 0x150))(2);
            }
            if (piVar2 == (int *)0x0) {
              piVar2 = piVar11;
            }
          }
        }
      }
      else {
        iVar7 = FUN_102da170(uVar6,"fluid");
        if (iVar7 == 0) {
          (**(code **)(*piVar5 + 0x10))(auStack_a98,0);
          if ((0 < aiStack_aa8[2]) && (aiStack_aa8[2] < (int)(*puStack_20 & 0x7fff))) {
            puVar9 = puStack_1c;
            puVar10 = auStack_254;
            for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_22c = 1;
            pcStack_23c = "fluid";
            uVar6 = (**(code **)(*DAT_10591b20 + 0xc))(auStack_a9c);
            piVar11 = (int *)(**(code **)(*DAT_10591b1c + 0x20))
                                       (*(undefined4 *)
                                         (*(int *)(iStack_24 + 4) + aiStack_aa8[1] * 4),uVar6,
                                        &DAT_105ebd0c,&DAT_105ebd18,abStack_258);
            iVar7 = *piVar11;
            uVar4 = (**(code **)(iVar7 + 0x5c))();
            (**(code **)(iVar7 + 0x58))(uVar4 | 0x200);
            (**(code **)(*DAT_10591b1c + 0x2c))(piVar11,auStack_8b8);
          }
        }
        else {
          iVar7 = FUN_102da170(uVar6,"materialtable");
          if (iVar7 == 0) {
            _memset(auStack_220,0,0x200);
            (**(code **)(*piVar5 + 0x18))(auStack_220,0);
            (**(code **)(*DAT_10591b20 + 0x20))(auStack_228,0x80);
          }
          else {
            FUN_102da170(uVar6,"virtualterrain");
            (**(code **)(*piVar5 + 0x24))();
          }
        }
      }
      cVar1 = (**(code **)(*piVar5 + 8))();
      piVar11 = piVar3;
    } while (cVar1 == '\0');
  }
  cVar1 = (char)((uint)piVar2 >> 0x18);
  (**(code **)(*DAT_10591b18 + 0xa0))(piVar5);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_10591b18 + 0xc0))(), cVar1 != '\0')) {
    FUN_10140ba0(unaff_retaddr,uStack_18);
  }
  return piVar3;
}



void FUN_101410d0(int *param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  float unaff_EBX;
  float10 fVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  local_14 = param_3[1];
  local_18 = *param_3;
  local_10 = param_3[2];
  piVar3 = (int *)(**(code **)(*param_1 + 0x140))();
  cVar2 = (**(code **)(*piVar3 + 4))();
  while (cVar2 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(1);
    cVar2 = (**(code **)(*piVar4 + 0x28))();
    if ((cVar2 == '\0') ||
       (fVar5 = (float10)(**(code **)(*piVar4 + 0x74))(), (float10)(float)param_5 < fVar5)) {
      (**(code **)(*piVar3 + 0x14))(&local_10);
      if (param_5 != (float *)0x0) {
        local_14 = local_10 * local_1c + local_18 * fStack_c + fStack_8 * local_14;
        local_1c = local_10 * local_14;
        local_18 = fStack_c * local_14;
        local_14 = fStack_8 * local_14;
      }
      fVar1 = local_24 * fStack_c + local_20 * fStack_8 + local_10 * unaff_EBX;
      if (0.0 < fVar1) {
        unaff_EBX = unaff_EBX - local_10 * fVar1;
        local_24 = local_24 - fStack_c * fVar1;
        local_20 = local_20 - fVar1 * fStack_8;
      }
    }
    (**(code **)(*piVar3 + 0x30))();
    cVar2 = (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar3);
  if (param_3 != (float *)0x0) {
    *param_3 = unaff_EBX;
    param_3[1] = local_24;
    param_3[2] = local_20;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = local_1c;
    param_5[1] = local_18;
    param_5[2] = local_14;
  }
  return;
}



void FUN_10141270(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x140))();
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  (**(code **)(*param_1 + 200))(&uStack_c,&uStack_18);
  cVar1 = (**(code **)(*piVar2 + 4))();
  while (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x24))();
    (**(code **)(*piVar2 + 0x20))();
    (**(code **)(*piVar2 + 0x30))();
    cVar1 = (**(code **)(*piVar2 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar2);
  return;
}



void FUN_10141300(undefined4 param_1,undefined1 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 local_c [2];
  undefined4 *puStack_4;
  
  FUN_1034ad20(&param_2,local_c);
  iVar1 = (**(code **)(*DAT_10591b20 + 0x14))(param_6);
  iVar2 = (**(code **)(*DAT_10591b20 + 0x14))(param_6);
  if (*(short *)(iVar2 + 0x4c) == 0x43) {
    if (7840.0 <= param_3) {
      FUN_10127110("impact_physics_dust",*puStack_4,puStack_4[1],puStack_4[2],unaff_ESI,unaff_EBX,
                   local_c[0],0,0,0xffffffff);
    }
  }
  else if ((*(short *)(iVar2 + 0x4c) == 0x44) && (2250.0 <= param_3)) {
    FUN_10127110("impact_physics_dust",*puStack_4,puStack_4[1],puStack_4[2],unaff_ESI,unaff_EBX,
                 local_c[0],0,0,0xffffffff);
  }
  if (((25000.0 < param_3) &&
      ((*(short *)(iVar1 + 0x4c) == 0x4d || (*(short *)(iVar1 + 0x4c) == 0x47)))) &&
     ((*(short *)(iVar2 + 0x4c) == 0x43 || (*(short *)(iVar2 + 0x4c) == 0x4d)))) {
    FUN_10127110("impact_physics_sparks",*puStack_4,puStack_4[1],puStack_4[2],unaff_ESI,unaff_EBX,
                 local_c[0],0,0,0xffffffff);
  }
  return;
}



undefined1 FUN_10141480(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *unaff_retaddr;
  undefined1 uVar9;
  undefined1 auStack_642 [1542];
  int iStack_3c;
  undefined4 auStack_34 [12];
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*DAT_1054ca28 + 0x10))(param_3);
  if (iVar3 == 0) {
    return 0;
  }
  _memset(unaff_retaddr,0,0x640);
  puVar7 = &DAT_103ffb88;
  puVar8 = (undefined4 *)((int)unaff_retaddr + 0x614);
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  piVar4 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(iVar3);
  cVar2 = (**(code **)(*piVar4 + 8))();
  uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
  do {
    if (cVar2 != '\0') {
LAB_1014157f:
      (**(code **)(*DAT_10591b18 + 0xa0))(piVar4);
      *(undefined1 *)((int)unaff_retaddr + 0x63c) = 1;
      *(undefined4 *)((int)unaff_retaddr + 0x630) = uStack_4;
      uVar5 = FUN_102b4420();
      *(undefined4 *)((int)unaff_retaddr + 0x62c) = uVar5;
      return uVar9;
    }
    uVar5 = (**(code **)(*piVar4 + 4))();
    iVar3 = FUN_102da170(uVar5,"solid");
    if (iVar3 == 0) {
      _memset(auStack_642 + -6,0,0x640);
      pcVar1 = *(code **)(*piVar4 + 0xc);
      puVar7 = &DAT_103ffb88;
      puVar8 = auStack_34;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      (*pcVar1)(auStack_642 + -6,&PTR_PTR_10509df4);
      uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
      if ((param_2 < 0) || (iStack_3c == param_2)) {
        FUN_10140440(auStack_642 + -6);
        goto LAB_1014157f;
      }
    }
    else {
      (**(code **)(*piVar4 + 0x24))();
    }
    cVar2 = (**(code **)(*piVar4 + 8))();
    uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
  } while( true );
}



void FUN_101415e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10141480(param_1,param_2,param_3,0xffffffff);
  return;
}



void FUN_10141660(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5)

