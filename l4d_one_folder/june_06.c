

float10 FUN_100577a0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    fVar2 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
    fVar1 = (float10)1;
    if (((float10)1 < fVar2) || (fVar1 = (float10)0, fVar2 < (float10)0)) {
      fVar2 = fVar1;
    }
    fVar1 = fVar2 * fVar2 * fVar2;
    return ((float10)3.0 * fVar2 * fVar2 - (fVar1 + fVar1)) * ((float10)param_5 - (float10)param_4)
           + (float10)param_4;
  }
  fVar2 = (float10)param_1;
  if (!((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2))) {
    return (float10)param_5;
  }
  return (float10)param_4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10057820(void)

{
  if ((_DAT_104e52a0 & 1) == 0) {
    _DAT_104e52a0 = _DAT_104e52a0 | 1;
    FUN_100c78d0(&DAT_104e5228,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104e5264,"deadflag",4,1,0,0);
  }
  FUN_100c7610(&DAT_104e5264,1,"DT_PlayerState");
  return 1;
}



undefined ** FUN_10057880(void)

{
  return &PTR_LAB_104a6f84;
}



undefined * FUN_10057890(void)

{
  return &DAT_104a6f24;
}



undefined * FUN_100578a0(void)

{
  return &DAT_104a6f3c;
}



undefined * FUN_100578b0(void)

{
  return &DAT_104a6f54;
}



void __fastcall FUN_100578c0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100578c9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  return;
}



void __thiscall FUN_100578d0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xfb4) = *param_2;
  *(undefined4 *)(param_1 + 0xfb8) = param_2[1];
  *(undefined4 *)(param_1 + 0xfbc) = param_2[2];
  return;
}



void FUN_10057900(undefined4 param_1)

{
  FUN_10040da0(param_1);
  FUN_10041f30(param_1);
  return;
}



undefined1 * __fastcall FUN_10057920(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if (DAT_104ecbc0 == 0) {
    return &DAT_10372001;
  }
  iVar1 = *(int *)(DAT_104ecbc0 + 0x4c8);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  puVar3 = (undefined1 *)(**(code **)(iVar1 + 0x20))(uVar2);
  return puVar3;
}



void __thiscall FUN_10057960(int param_1,undefined4 param_2)

{
  FUN_10031820(param_2);
  *(undefined1 *)(param_1 + 0x12b1) = *(undefined1 *)(param_1 + 0x12b0);
  return;
}



bool __fastcall FUN_10057980(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  return iVar1 != 2;
}



undefined4 FUN_100579a0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (&DAT_104e4c60)[iVar1];
}



undefined4 FUN_100579c0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x208))();
  while( true ) {
    if (iVar1 == -1) {
      return 0;
    }
    if ((&DAT_104e4c60)[iVar1] != 0) break;
    iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1);
  }
  return 1;
}



int FUN_10057a00(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == (int *)0x0) || (cVar1 = (**(code **)(*param_1 + 0x214))(), cVar1 == '\0')) {
    return -1;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  while( true ) {
    if (iVar2 == -1) {
      return -1;
    }
    iVar3 = (**(code **)(*DAT_104f319c + 0x200))(iVar2);
    if (iVar3 == param_1[0x14]) break;
    iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
  }
  return iVar2;
}



void FUN_10057a70(void)

{
  FUN_10046070();
  return;
}



undefined4 __fastcall FUN_10057a80(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_84 [24];
  undefined4 uStack_6c;
  
  iVar1 = *DAT_104f319c;
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(local_84);
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3);
  if (cVar2 == '\0') {
    return 0xffffffff;
  }
  return uStack_6c;
}



void __fastcall FUN_10057ad0(int param_1)

{
  *(undefined1 *)(param_1 + 0xfd4) = 0;
  return;
}



float10 __fastcall FUN_10057ae0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10dc);
}



void __thiscall FUN_10057af0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10dc) = param_2;
  return;
}



float10 __fastcall FUN_10057b00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10e4);
}



void __thiscall FUN_10057b10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10e4) = param_2;
  return;
}



void __fastcall FUN_10057b20(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3c4))(0x42c00000,0,0);
                    // WARNING: Could not recover jumptable at 0x10057b46. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return;
}



float10 FUN_10057b50(void)

{
  if (*(int *)(PTR_DAT_104aa844 + 0x14) == 1) {
    return (float10)5.0;
  }
  return (float10)75.0;
}



float10 __fastcall FUN_10057b70(int param_1)

{
  return (float10)*(int *)(param_1 + 0x1110) * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
}



undefined4 FUN_10057b80(void)

{
  int iVar1;
  
  iVar1 = FUN_1017fec0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_1017fec0();
  return *(undefined4 *)(iVar1 + 0x2828);
}



float10 __fastcall FUN_10057ba0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1084);
}



int FUN_10057bb0(char param_1)

{
  return (-(uint)(param_1 != '\0') & 0xfe000000) + 0x201400b;
}



uint FUN_10057bd0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar2 = 0;
  if ((int *)(&DAT_104e4c60)[iVar1] != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)(&DAT_104e4c60)[iVar1] + 0x3d0))();
    if (uVar2 == 2) {
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}



undefined4 * __thiscall FUN_10057c10(undefined4 *param_1,byte param_2)

{
  *param_1 = CPlayerState::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10057c30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  
  if ((char)param_1[7] == '\0') {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))(param_1[2],param_2,param_3,param_4,param_5,param_6);
    }
    FUN_102c6690(param_1[4]);
    iVar1 = param_1[4];
    bVar2 = false;
    if (iVar1 == 0) {
      if (((char)param_1[5] == '\0') && (iVar1 = *param_1, iVar1 != 0)) {
        FUN_100ca650();
        FUN_100012f0(iVar1);
        *param_1 = 0;
      }
      iVar1 = param_1[4];
      bVar2 = iVar1 == 0;
    }
    if (((!bVar2 && -1 < iVar1) && ((char)param_1[5] == '\0')) && (*param_1 == 0)) {
      iVar1 = FUN_10001310(0x60);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_100ca350(param_1[2],0,0);
      }
      *param_1 = iVar1;
    }
    if ((0 < param_1[4]) && (param_1[6] != *(int *)(PTR_DAT_104aa844 + 4))) {
      param_1[6] = *(int *)(PTR_DAT_104aa844 + 4);
      param_1[4] = param_1[4] + -1;
    }
  }
  return;
}



undefined4 __fastcall FUN_10057d00(int param_1)

{
  if ((*(char *)(param_1 + 0x8b) == '\0') && (*(char *)(param_1 + 0x19e5) != '\0')) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10057d20(int *param_1)

{
  code *pcVar1;
  undefined1 auStack_10 [16];
  
  FUN_10015050();
  FUN_10015030(0x80);
  FUN_10015060(param_1[0x1c] & 0x10);
  pcVar1 = *(code **)(*param_1 + 0x7c);
  param_1[0x3f0] = 0;
  (*pcVar1)();
  FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,0);
  (**(code **)(*param_1 + 0x388))();
  *(undefined1 *)(param_1 + 0x413) = 0;
  return;
}



bool __thiscall FUN_10057da0(int *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar1 == 0) {
    return 2 < *(byte *)(param_1 + 0x59);
  }
  uVar2 = (**(code **)*DAT_104f31e0)(&param_2,0);
  return (uVar2 & 0x4030) != 0;
}



bool __fastcall FUN_10057de0(int param_1)

{
  return *(char *)(param_1 + 0xfb0) == '\x01';
}



void __thiscall FUN_10057df0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x115c);
  do {
    uVar2 = FUN_100112c0(iVar5);
    *puVar3 = uVar2;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar5 < 0x20);
  iVar5 = (**(code **)(*(int *)(param_1 + -8) + 0x3d0))();
  *(bool *)(param_1 + 0x1044) = iVar5 == 2;
  uVar1 = *(uint *)(param_1 + 0xefc);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8c) = 0xffffffff;
    FUN_1002feb0(param_2);
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
  *(undefined4 *)(param_1 + 0xd8c) = *puVar3;
  FUN_1002feb0(param_2);
  return;
}



void __thiscall FUN_10057ea0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = (**(code **)(*param_1 + 8))();
  if (param_2 != *(int *)(iVar4 + 0x14)) {
    FUN_10041b90(param_2,param_3);
    return;
  }
  iVar4 = *(int *)(param_3 + 0x14);
  if (7 < iVar4) {
    uVar5 = *(uint *)(param_3 + 0x10) & 0xff;
    *(int *)(param_3 + 0x14) = iVar4 + -8;
    if (iVar4 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_3 + 0x18);
      *(undefined4 *)(param_3 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
        *(undefined4 *)(param_3 + 0x14) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
        *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_3 + 0x1c) < puVar1) {
        *(undefined1 *)(param_3 + 4) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_3 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> 8;
    }
    goto LAB_10057fa0;
  }
  iVar4 = 8 - iVar4;
  puVar1 = *(undefined4 **)(param_3 + 0x18);
  uVar5 = *(uint *)(param_3 + 0x10);
  if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
    *(undefined4 *)(param_3 + 0x14) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined1 *)(param_3 + 4) = 1;
LAB_10057f6a:
    *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_3 + 0x1c)) {
      *(undefined4 *)(param_3 + 0x10) = *puVar1;
      goto LAB_10057f6a;
    }
    *(undefined1 *)(param_3 + 4) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  if (*(char *)(param_3 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar4 * 4);
    uVar2 = *(undefined4 *)(param_3 + 0x14);
    *(int *)(param_3 + 0x14) = 0x20 - iVar4;
    uVar5 = uVar5 | (uVar3 & *(uint *)(param_3 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> ((byte)iVar4 & 0x1f);
  }
  else {
    uVar5 = 0;
  }
LAB_10057fa0:
  if (uVar5 == 1) {
    (**(code **)(param_1[-2] + 0x470))();
  }
  return;
}



undefined4 __fastcall FUN_10057fc0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1114);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



uint __fastcall FUN_10058000(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1114);
  if (uVar2 != 0xffffffff) {
    uVar3 = uVar2 & 0xfff;
    uVar2 = uVar2 >> 0xc;
    if ((*(uint *)((int)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) + 4) == uVar2) &&
       (*(int *)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) != 0)) {
      cVar1 = FUN_10093d50();
      if (cVar1 != '\0') {
        cVar1 = FUN_10093d60();
        if (cVar1 != '\0') {
          return 1;
        }
      }
      return 0;
    }
  }
  return uVar2 & 0xffffff00;
}



void __fastcall FUN_10058060(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_104ae1b8;
  if (*(char *)(param_1 + 0x1118) != '\0') {
    DAT_104ae1bc = 0;
    DAT_104ae1cc = 0;
    if ((DAT_104ae1d4 == '\0') && (DAT_104ae1c8 == 0)) {
      if (DAT_104ae1b8 != 0) {
        FUN_100ca650();
        FUN_100012f0(iVar1);
      }
      DAT_104ae1b8 = 0;
    }
    *(undefined1 *)(param_1 + 0x1118) = 0;
  }
  return;
}



undefined4 __thiscall FUN_100580c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar1 = (int *)(&DAT_104e4c60)[iVar3];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x3d0))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x3d0))();
      if (iVar3 == 4) {
        iVar3 = (**(code **)(*piVar1 + 0x3d4))();
        if (iVar3 == param_1 + -4) {
          iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
          if (iVar3 == 0) {
            cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x39c))();
            if (cVar2 == '\0') {
              return 0;
            }
          }
        }
      }
    }
  }
  uVar4 = FUN_10030fe0(param_2);
  return uVar4;
}



int * FUN_10058150(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar1 = (int *)(&DAT_104e4c60)[iVar3];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x3d0))();
    if ((iVar3 != 4) && (iVar3 = (**(code **)(*piVar1 + 0x3d0))(), iVar3 != 5)) {
      return piVar1;
    }
    piVar4 = (int *)(**(code **)(*piVar1 + 0x3d4))();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x214))(), cVar2 != '\0')) {
      cVar2 = (**(code **)(*piVar4 + 0x214))();
      return (int *)(-(uint)(cVar2 != '\0') & (uint)piVar4);
    }
  }
  return piVar1;
}



undefined4 __fastcall FUN_100581d0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_10057a00(param_1);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x71c,uVar2);
  iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if (iVar3 == 0) {
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      cVar1 = FUN_10248d30();
      if (cVar1 != '\0') goto LAB_10058245;
    }
    iVar3 = FUN_101bc310();
    if ((((iVar3 == 0) || (*(char *)(iVar3 + 0x8b) != '\0')) || (*(char *)(iVar3 + 0x19e5) == '\0'))
       || (*(char *)(iVar3 + 0x2314) == '\0')) {
      FUN_100992b0();
      return 0;
    }
  }
LAB_10058245:
  FUN_100992b0();
  return 1;
}



undefined4 FUN_10058260(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == (int *)0x0) || (cVar1 = (**(code **)(*param_1 + 0x214))(), cVar1 == '\0')) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  while( true ) {
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = (**(code **)(*DAT_104f319c + 0x200))(iVar2);
    if (iVar3 == param_1[0x14]) break;
    iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
  }
  return 1;
}



void __fastcall FUN_100582e0(int *param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    cVar2 = FUN_10080000(param_1);
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x424))();
    }
    if ((*(byte *)(param_1 + 0xc1) & 1) != 0) {
      param_1[0x37d] = 0;
    }
    if (param_1[0x1ce] == -1) {
      FUN_10034430(0);
    }
    (**(code **)(*param_1 + 0x2c8))();
  }
  FUN_1001ab30();
                    // WARNING: Could not recover jumptable at 0x10058354. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10058360(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [32];
  
  cVar3 = FUN_10248c10();
  if (cVar3 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BasePlayer::GetToolRecordingState",0,
               "Tools",false,4);
    FUN_1004db50();
    FUN_102c7fa0("baseplayer");
    FUN_10058260();
    FUN_102c7fa0("localplayer");
    if (DAT_104ecbc0 != 0) {
      iVar5 = *(int *)(DAT_104ecbc0 + 0x4c8);
      uVar4 = (**(code **)(param_1[2] + 0x24))();
      (**(code **)(iVar5 + 0x20))(uVar4);
    }
    FUN_102c7ea0("playername");
    if ((_DAT_104e52c4 & 1) == 0) {
      _DAT_104e52c4 = _DAT_104e52c4 | 1;
    }
    fVar6 = (float10)(**(code **)(*param_1 + 0x44c))();
    _DAT_104e52a8 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*DAT_1051dfc0 + 100))();
    fStack_40 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*DAT_1051dfc0 + 0x68))();
    uStack_44 = (float)fVar6;
    (**(code **)(*param_1 + 0x390))(&DAT_104e52ac,&DAT_104e52b8,&fStack_40,&uStack_44);
    cVar3 = (**(code **)(*DAT_104f319c + 0x14c))();
    if ((cVar3 == '\0') && (iVar5 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))(), iVar5 != 0)) {
      DAT_104e52a4 = 1;
      (**(code **)(*(int *)PTR_DAT_104ba438 + 0x70))(&uStack_44);
      fVar1 = fStack_40;
      fVar2 = uStack_44;
      FUN_102bbd80(auStack_2c + -0x24,&fStack_38,auStack_20,auStack_2c);
      _DAT_104e52b8 = fVar2;
      fStack_3c = -fStack_3c;
      _DAT_104e52ac = fStack_38 * fStack_3c + _DAT_104e52ac;
      _DAT_104e52b0 = fStack_34 * fStack_3c + _DAT_104e52b0;
      _DAT_104e52b4 = fStack_3c * fStack_30 + _DAT_104e52b4;
      _DAT_104e52bc = fVar1;
      _DAT_104e52c0 = 0;
    }
    else {
      DAT_104e52a4 = 0;
    }
    FUN_102c8030("camera",&DAT_104e52a4);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __fastcall FUN_10058570(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = FUN_10058260(param_1);
  if ((((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 == 4)) &&
      (piVar3 = (int *)(**(code **)(*param_1 + 0x3d4))(), piVar3 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0')) {
    FUN_101bbdb0(piVar3);
  }
  FUN_10010ca0();
  return;
}



undefined4 __thiscall FUN_100585d0(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_c = (float)param_1[0x382] + *pfVar1;
  fStack_8 = (float)param_1[899] + pfVar1[1];
  fStack_4 = (float)param_1[900] + pfVar1[2];
  FUN_102bbcf0(&fStack_c,param_2);
  return param_2;
}



bool __fastcall FUN_10058620(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_10058260(param_1);
  return cVar1 != '\0';
}



int __fastcall FUN_10058630(int param_1)

{
  return param_1 + 0xe08;
}



void FUN_10058640(int param_1,int param_2)

{
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(float *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_2 + 0x10c);
  local_4 = *(undefined4 *)(param_2 + 0x110);
  if (local_c == *(float *)(param_2 + 0x108)) {
    return;
  }
  FUN_10040e50(&local_c);
  return;
}



void FUN_10058690(int param_1,int param_2)

{
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_8 = *(float *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 0x108);
  local_4 = *(undefined4 *)(param_2 + 0x110);
  if (local_8 == *(float *)(param_2 + 0x10c)) {
    return;
  }
  FUN_10040e50(&local_c);
  return;
}



void FUN_100586e0(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_c = *(undefined4 *)(param_2 + 0x108);
  local_4 = *(float *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_2 + 0x10c);
  if (local_4 == *(float *)(param_2 + 0x110)) {
    return;
  }
  FUN_10040e50(&local_c);
  return;
}



void __thiscall FUN_10058730(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_2c;
  float *pfStack_28;
  float local_24;
  float local_10;
  float fStack_c;
  float fStack_8;
  
  fVar1 = (float)param_1[0x1d0];
  local_24 = 2.6333833e-29;
  pfVar4 = (float *)FUN_10040cc0();
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  local_10 = pfVar4[2];
  local_24 = 2.6333914e-29;
  FUN_1002fce0();
  local_24 = *(float *)(PTR_DAT_104aa844 + 0xc) + param_3;
  pfStack_28 = (float *)0x1005877c;
  (**(code **)(*param_1 + 400))();
  pfStack_28 = (float *)0x10058797;
  fVar5 = (float10)FUN_103241da();
  param_1[0x1d0] = (int)(float)fVar5;
  pfStack_28 = &local_10;
  local_10 = param_2 * (float)param_1[0x42] + fVar1;
  fStack_c = (float)param_1[0x43] * param_2 + fVar2;
  fStack_8 = (float)param_1[0x44] * param_2 + fVar3;
  uStack_2c = 0x100587df;
  FUN_10040ce0();
  pfStack_28 = (float *)(*(float *)(PTR_DAT_104aa844 + 0xc) + param_2);
  uStack_2c = 0x7ff00;
  (**(code **)(param_1[1] + 0x44))(unaff_retaddr);
  param_1[0x1d0] = 0x80;
  FUN_10040ce0(&uStack_2c);
  return;
}



void __thiscall
FUN_10058830(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    FUN_100340a0(param_2,param_3,param_4,param_5);
    return;
  }
  FUN_10058730(param_2,-param_5);
  FUN_10058730(param_3,0);
  fVar2 = (float10)FUN_10123cc0();
  if ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) == fVar2) {
    (**(code **)(*(int *)(param_1 + 4) + 0x44))
              (param_4,0x80,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    return;
  }
  FUN_10058730(param_4,(float)(fVar2 - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100588e0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = (**(code **)(*DAT_104f319c + 300))();
  if (cVar4 == '\0') {
    iVar5 = 0;
    if ((_DAT_104e4ef4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_104e4efc) != 0) {
      iVar5 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
      if (iVar5 != 0) {
        iVar5 = 0;
        if ((_DAT_104e4f6c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x1280)) /
                *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4f74);
        if (NAN(fVar3) || 1.0 < fVar3 == (fVar3 == 1.0)) {
          fVar3 = 1.0 - fVar3;
          fVar1 = *(float *)(param_1 + 0x1278);
          fVar2 = *(float *)(param_1 + 0x127c);
          *param_2 = *(float *)(param_1 + 0x1274) * fVar3;
          param_2[1] = fVar1 * fVar3;
          param_2[2] = fVar2 * fVar3;
          return;
        }
        *param_2 = 0.0;
        param_2[1] = 0.0;
        param_2[2] = 0.0;
        return;
      }
    }
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



undefined4 __fastcall FUN_100589e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1054);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_10058a20(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1054);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_10058a50(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0xaae,param_1);
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100992b0();
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10058aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined1 local_70 [16];
  undefined1 local_60 [92];
  
  FUN_10010ad0(param_1,param_2,param_3,param_4);
  FUN_1015b250(param_6,param_7,0);
  (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_5,local_70,param_8);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_8,param_8 + 0xc,0xff,0xff,0,1,0xbf800000);
  }
  return;
}



byte * __thiscall FUN_10058b50(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0xc;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10058b79;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10058bd6:
    iVar2 = 0;
  }
  else {
LAB_10058b79:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10058bd6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10058bd6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10058bd6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -4))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



byte * __thiscall FUN_10058c00(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10058c29;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10058c86:
    iVar2 = 0;
  }
  else {
LAB_10058c29:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10058c86;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10058c86;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10058c86;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x10))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_10058cb0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10058cd9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10058d36:
    iVar2 = 0;
  }
  else {
LAB_10058cd9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10058d36;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10058d36;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10058d36;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x14))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_10058d60(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10058d89;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10058de6:
    iVar2 = 0;
  }
  else {
LAB_10058d89:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10058de6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10058de6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10058de6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x18))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_10058e10(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10058e39;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10058e96:
    iVar2 = 0;
  }
  else {
LAB_10058e39:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10058e96;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10058e96;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10058e96;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x1c))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10058ec0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  code *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e5cdc & 1) == 0) {
    _DAT_104e5cdc = _DAT_104e5cdc | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x0;
    pcStack_58 = (code *)0x10381b74;
    pcStack_5c = (code *)&DAT_104e52c8;
    pcStack_60 = (code *)0x10058ef0;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    pcStack_6c = (char *)0x4;
    pcStack_74 = (code *)local_3c;
    pcStack_70 = "m_chAreaBits[0]";
    pcStack_78 = (code *)0x10058f07;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e5304,"m_chAreaBits",4,1,0x20);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_chAreaPortalBits[0]",0x24,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e5340,"m_chAreaPortalBits",0x24,1,0x18);
    FUN_100c78d0(&DAT_104e537c,"m_iHideHUD",0x3c,4,0,0);
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x40;
    pcStack_58 = (code *)0x1038aed4;
    pcStack_5c = (code *)&DAT_104e53b8;
    pcStack_60 = (code *)0x10058fa8;
    FUN_100c7640();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    pcStack_6c = (char *)0x44;
    pcStack_70 = "m_bDucked";
    pcStack_74 = (code *)&DAT_104e53f4;
    pcStack_78 = (code *)0x10058fbf;
    FUN_100c78d0();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x45;
    FUN_100c78d0(&DAT_104e5430,"m_bDucking");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    pcStack_54 = (char *)0x46;
    pcStack_58 = (code *)0x1038ae5c;
    pcStack_5c = (code *)&DAT_104e546c;
    pcStack_60 = (code *)0x10058ff0;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x48;
    pcStack_70 = "m_flDucktime";
    pcStack_74 = (code *)&DAT_104e54a8;
    pcStack_78 = (code *)0x1005900a;
    FUN_100c7640();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x4c;
    FUN_100c7640(&DAT_104e54e4,"m_flDuckJumpTime");
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x50;
    pcStack_58 = (code *)0x1038ae90;
    pcStack_5c = (code *)&DAT_104e5520;
    pcStack_60 = (code *)0x10059041;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x58;
    pcStack_70 = "m_flFallVelocity";
    pcStack_74 = (code *)&DAT_104e555c;
    pcStack_78 = (code *)0x1005905b;
    FUN_100c7640();
    pcStack_78 = FUN_100c77e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x6c;
    FUN_100c7690(&DAT_104e5598,"m_vecPunchAngle");
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    pcStack_54 = (char *)0xa4;
    pcStack_58 = (code *)0x1038ade8;
    pcStack_5c = (code *)&DAT_104e55d4;
    pcStack_60 = (code *)0x10059095;
    FUN_100c7690();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    pcStack_6c = (char *)0xdc;
    pcStack_70 = "m_bDrawViewmodel";
    pcStack_74 = (code *)&DAT_104e5610;
    pcStack_78 = (code *)0x100590af;
    FUN_100c78d0();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0xdd;
    FUN_100c78d0(&DAT_104e564c,"m_bWearingSuit");
    pcStack_48 = (code *)0x1;
    uStack_4c = 0xde;
    pcStack_50 = "m_bPoisoned";
    pcStack_54 = &DAT_104e5688;
    pcStack_58 = (code *)0x100590e2;
    FUN_10144f50();
    pcStack_58 = FUN_100c77d0;
    pcStack_5c = (code *)0x0;
    pcStack_60 = (code *)0x4;
    uStack_64 = 0xe0;
    pcStack_68 = "m_flStepSize";
    pcStack_6c = &DAT_104e56c4;
    pcStack_70 = "j";
    FUN_100c7640();
    pcStack_70 = (char *)0x0;
    pcStack_74 = (code *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0xe4;
    apcStack_84[1] = "m_bAllowAutoMovement";
    apcStack_84[0] = &DAT_104e5700;
    FUN_100c78d0();
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0xec;
    pcStack_58 = (code *)0x1038b380;
    pcStack_5c = (code *)&DAT_104e573c;
    pcStack_60 = (code *)0x10059136;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    pcStack_6c = (char *)0xf0;
    pcStack_70 = "m_skybox3d.origin";
    pcStack_74 = (code *)&DAT_104e5778;
    pcStack_78 = (code *)0x10059153;
    FUN_100c7690();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0xfc;
    FUN_100c78d0(&DAT_104e57b4,"m_skybox3d.area");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    pcStack_54 = (char *)0x144;
    pcStack_58 = (code *)0x1038b344;
    pcStack_5c = (code *)&DAT_104e57f0;
    pcStack_60 = (code *)0x1005918a;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    pcStack_6c = (char *)0x145;
    pcStack_70 = "m_skybox3d.fog.blend";
    pcStack_74 = (code *)&DAT_104e582c;
    pcStack_78 = (code *)0x100591a4;
    FUN_100c78d0();
    pcStack_78 = FUN_100c77e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x104;
    FUN_100c7690(&DAT_104e5868,"m_skybox3d.fog.dirPrimary");
    pcStack_48 = FUN_100c7820;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x110;
    pcStack_58 = (code *)0x1038b2f4;
    pcStack_5c = (code *)&DAT_104e58a4;
    pcStack_60 = (code *)0x100591e1;
    FUN_100c78d0();
    pcStack_60 = FUN_100c7820;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x114;
    pcStack_70 = "m_skybox3d.fog.colorSecondary";
    pcStack_74 = (code *)&DAT_104e58e0;
    pcStack_78 = (code *)0x100591fe;
    FUN_100c78d0();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x120;
    FUN_100c7640(&DAT_104e591c,"m_skybox3d.fog.start");
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x124;
    pcStack_58 = (code *)0x1038b2a8;
    pcStack_5c = (code *)&DAT_104e5958;
    pcStack_60 = (code *)0x1005923b;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x12c;
    pcStack_70 = "m_skybox3d.fog.maxdensity";
    pcStack_74 = (code *)&DAT_104e5994;
    pcStack_78 = (code *)0x10059258;
    FUN_100c7640();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x148;
    FUN_100c7640(&DAT_104e59d0,"m_skybox3d.fog.HDRColorScale");
    pcStack_48 = FUN_10145000;
    uStack_4c = 4;
    pcStack_50 = (char *)0x168;
    pcStack_54 = "m_PlayerFog.m_hCtrl";
    pcStack_58 = (code *)&DAT_104e5a0c;
    pcStack_5c = (code *)0x10059293;
    FUN_10144f20();
    pcStack_5c = FUN_100c77e0;
    pcStack_60 = (code *)0x0;
    uStack_64 = 0xc;
    pcStack_68 = (char *)0x19c;
    pcStack_6c = "m_audio.localSound[0]";
    pcStack_70 = &DAT_104e5a48;
    pcStack_74 = (code *)0x100592b0;
    FUN_100c7690();
    pcStack_74 = FUN_100c77e0;
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0xc;
    apcStack_84[1] = (char *)0x1a8;
    apcStack_84[0] = "m_audio.localSound[1]";
    FUN_100c7690(&DAT_104e5a84);
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    pcStack_54 = (char *)0x1b4;
    pcStack_58 = (code *)0x1038b210;
    pcStack_5c = (code *)&DAT_104e5ac0;
    pcStack_60 = (code *)0x100592ed;
    FUN_100c7690();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    pcStack_6c = (char *)0x1c0;
    pcStack_70 = "m_audio.localSound[3]";
    pcStack_74 = (code *)&DAT_104e5afc;
    pcStack_78 = (code *)0x1005930a;
    FUN_100c7690();
    pcStack_78 = FUN_100c77e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x1cc;
    FUN_100c7690(&DAT_104e5b38,"m_audio.localSound[4]");
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    pcStack_54 = (char *)0x1d8;
    pcStack_58 = (code *)0x1038b1c8;
    pcStack_5c = (code *)&DAT_104e5b74;
    pcStack_60 = (code *)0x10059347;
    FUN_100c7690();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    pcStack_6c = (char *)0x1e4;
    pcStack_70 = "m_audio.localSound[6]";
    pcStack_74 = (code *)&DAT_104e5bb0;
    pcStack_78 = (code *)0x10059364;
    FUN_100c7690();
    pcStack_78 = FUN_100c77e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x1f0;
    FUN_100c7690(&DAT_104e5bec,"m_audio.localSound[7]");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    pcStack_54 = (char *)0x1fc;
    pcStack_58 = (code *)0x1038b180;
    pcStack_5c = (code *)&DAT_104e5c28;
    pcStack_60 = (code *)0x1005939e;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x200;
    pcStack_70 = "m_audio.localBits";
    pcStack_74 = (code *)&DAT_104e5c64;
    pcStack_78 = (code *)0x100593b8;
    FUN_100c78d0();
    pcStack_78 = FUN_10145000;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x204;
    apcStack_84[0] = "m_audio.ent";
    FUN_10144f20(&DAT_104e5ca0);
  }
  pcStack_48 = (code *)0x1038b154;
  uStack_4c = 0x2a;
  pcStack_50 = &DAT_104e5304;
  pcStack_54 = (char *)0x100593ec;
  FUN_100c7610();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10059400(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  code *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  code *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e6208 & 1) == 0) {
    _DAT_104e6208 = _DAT_104e6208 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = (code *)0x10381b74;
    puStack_5c = &DAT_104e5ce0;
    pcStack_60 = (code *)0x10059430;
    FUN_100c78d0();
    pcStack_60 = (code *)&LAB_100c7870;
    puStack_64 = &DAT_104e51b4;
    pcStack_68 = (char *)0x0;
    pcStack_6c = (char *)0xd9c;
    pcStack_70 = "m_Local";
    pcStack_74 = (code *)&DAT_104e5d1c;
    pcStack_78 = (code *)0x10059450;
    FUN_100c7730();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x218;
    FUN_100c7640(&DAT_104e5d58,"m_flFriction");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xba0;
    puStack_5c = local_3c;
    pcStack_58 = (code *)0x1038b500;
    pcStack_60 = (code *)0x1005948a;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e5d94,"m_iAmmo",0xba0,4,0x20);
    FUN_100c78d0(&DAT_104e5dd0,"m_fOnTarget",0xfd4,1,0,0);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x110c;
    pcStack_58 = (code *)0x1038b060;
    puStack_5c = &DAT_104e5e0c;
    pcStack_60 = (code *)0x100594ef;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x80;
    pcStack_70 = "m_nNextThinkTick";
    pcStack_74 = (code *)&DAT_104e5e48;
    pcStack_78 = (code *)0x10059509;
    FUN_100c78d0();
    pcStack_78 = FUN_10145000;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x111c;
    apcStack_84[0] = "m_hLastWeapon";
    FUN_10144f20(&DAT_104e5e84);
    pcStack_48 = FUN_10058640;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x108;
    pcStack_58 = (code *)0x1038b4ec;
    puStack_5c = &DAT_104e5ec0;
    pcStack_60 = (code *)0x10059544;
    FUN_100c7640();
    pcStack_60 = FUN_10058690;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x10c;
    pcStack_70 = "m_vecVelocity[1]";
    pcStack_74 = (code *)&DAT_104e5efc;
    pcStack_78 = (code *)0x10059561;
    FUN_100c7640();
    pcStack_78 = FUN_100586e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x110;
    FUN_100c7640(&DAT_104e5f38,"m_vecVelocity[2]");
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x13c;
    pcStack_58 = (code *)0x10388168;
    puStack_5c = &DAT_104e5f74;
    pcStack_60 = (code *)0x1005959e;
    FUN_100c7690();
    pcStack_60 = FUN_10145000;
    puStack_64 = (undefined *)0x4;
    pcStack_68 = (char *)0x100c;
    pcStack_6c = "m_hConstraintEntity";
    pcStack_70 = &DAT_104e5fb0;
    pcStack_74 = (code *)0x100595b9;
    FUN_10144f20();
    pcStack_74 = FUN_100c77e0;
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0xc;
    apcStack_84[1] = (char *)0x1010;
    apcStack_84[0] = "m_vecConstraintCenter";
    FUN_100c7690(&DAT_104e5fec);
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x101c;
    pcStack_58 = (code *)0x1038b480;
    puStack_5c = &DAT_104e6028;
    pcStack_60 = (code *)0x100595f6;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x1020;
    pcStack_70 = "m_flConstraintWidth";
    pcStack_74 = (code *)&DAT_104e6064;
    pcStack_78 = (code *)0x10059613;
    FUN_100c7640();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x1024;
    FUN_100c7640(&DAT_104e60a0,"m_flConstraintSpeedFactor");
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x1028;
    pcStack_50 = "m_bConstraintPastRadius";
    puStack_54 = &DAT_104e60dc;
    pcStack_58 = (code *)0x10059649;
    FUN_10144f50();
    pcStack_58 = FUN_100c77d0;
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (code *)0x4;
    puStack_64 = (undefined *)0x1050;
    pcStack_68 = "m_flDeathTime";
    pcStack_6c = &DAT_104e6118;
    pcStack_70 = "j";
    FUN_100c7640();
    pcStack_70 = (char *)0x0;
    pcStack_74 = (code *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x164;
    apcStack_84[1] = "m_nWaterLevel";
    apcStack_84[0] = &DAT_104e6154;
    FUN_100c78d0();
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x1270;
    pcStack_58 = (code *)0x1038b410;
    puStack_5c = &DAT_104e6190;
    pcStack_60 = (code *)0x100596a0;
    FUN_100c7640();
    pcStack_60 = FUN_10145000;
    puStack_64 = (undefined *)0x4;
    pcStack_68 = (char *)0xfa8;
    pcStack_6c = "m_hTonemapController";
    pcStack_70 = &DAT_104e61cc;
    pcStack_74 = (code *)0x100596bb;
    FUN_10144f20();
  }
  pcStack_48 = (code *)0x1038b3e0;
  uStack_4c = 0x15;
  pcStack_50 = &DAT_104e5d1c;
  puStack_54 = (undefined *)0x100596d4;
  FUN_100c7610();
  return 1;
}



void __thiscall FUN_100596e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0xe4) = *param_2;
  *(undefined4 *)(param_1 + 0xe8) = param_2[1];
  *(undefined4 *)(param_1 + 0xec) = param_2[2];
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x10a4) + 0xc))();
  }
  return;
}



undefined4 __fastcall FUN_10059730(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_10058260(param_1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*DAT_104f319c + 0x154))();
    if (cVar2 != '\0') {
      FUN_100dfcc0();
      uVar3 = FUN_100dff50();
      return uVar3;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x1030);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_100597a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_104f319c + 0x154))();
    if (cVar1 != '\0') {
      FUN_100dfcc0();
      uVar2 = FUN_100dfcd0();
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0x102c);
}



void __thiscall FUN_100597e0(int param_1,int param_2)

{
  uint uVar1;
  undefined1 local_40 [64];
  
  uVar1 = *(uint *)(param_1 + 0x108c);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) && (param_2 < 1)) {
    FUN_102c5470(local_40,0x40,"vehicleRole %i\n",param_2);
    (**(code **)(*DAT_104f319c + 0x18))(local_40,1);
  }
  return;
}



void __fastcall FUN_10059850(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_10046bc0();
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x33c,param_1
                );
    (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa8))(0x801);
    (**(code **)(*(int *)PTR_DAT_104ba438 + 8))(0);
    FUN_100992b0();
  }
  iVar3 = 0;
  puVar4 = (undefined4 *)(param_1 + 0x1164);
  do {
    uVar2 = FUN_100112c0(iVar3);
    *puVar4 = uVar2;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x20);
  return;
}



void __thiscall FUN_100598d0(int *param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_c [12];
  
  puVar2 = PTR_DAT_104aad70;
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    uVar7 = param_1[0x445];
    if ((uVar7 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) != uVar7 >> 0xc)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4);
    }
    FUN_10093e00(uVar4);
    param_1[0x445] = -1;
    return;
  }
  uVar7 = param_1[0x445];
  puVar1 = (uint *)(param_1 + 0x445);
  if ((((uVar7 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) == uVar7 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) != 0)) &&
     (uVar7 = *(uint *)(param_2 + 0x24), (uVar7 & 0x801) != 0)) {
LAB_10059a48:
    uVar4 = FUN_101b1450(uVar7);
    FUN_10093de0(uVar4);
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffff7fe;
    return;
  }
  if (((((*(uint *)(param_2 + 0x24) & 1) == 0) && ((*(uint *)(param_2 + 0x24) & 0x800) == 0)) ||
      ((uVar7 = *puVar1, uVar7 != 0xffffffff &&
       ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) == uVar7 >> 0xc &&
        (*(int *)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) != 0)))))) &&
     (cVar3 = FUN_10019a20(), cVar3 == '\0')) {
    cVar3 = (**(code **)(*DAT_105831a8 + 0xcc))();
    if (cVar3 == '\0') {
      iVar5 = FUN_101b1450();
      uVar4 = (**(code **)(*param_1 + 0x128))();
      uVar4 = (**(code **)(*param_1 + 0x230))(auStack_c,param_2 + 0xc,uVar4);
      uVar4 = FUN_10095c40(uVar4);
      FUN_1004aa80(uVar4);
      iVar6 = FUN_101b1450();
      if (iVar5 != iVar6) {
        FUN_10093e00(iVar5);
        uVar4 = FUN_101b1450();
        FUN_10093da0(uVar4);
      }
      iVar5 = FUN_101b1450();
      if (iVar5 == 0) {
        return;
      }
      uVar7 = *(uint *)(param_2 + 0x24);
      goto LAB_10059a48;
    }
    uVar4 = FUN_101b1450();
  }
  else {
    uVar7 = *puVar1;
    if ((uVar7 == 0xffffffff) ||
       (*(uint *)((int)(puVar2 + (uVar7 & 0xfff) * 0x10 + 4) + 4) != uVar7 >> 0xc)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(puVar2 + (uVar7 & 0xfff) * 0x10 + 4);
    }
  }
  FUN_10093e00(uVar4);
  *puVar1 = 0xffffffff;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10059ab0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  uVar1 = param_1[0x423];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = param_1[0x423];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 0x15c))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))(param_1,param_3);
        (**(code **)(*DAT_104f319c + 0x50))(param_3 + 0xc);
      }
      goto LAB_10059bbc;
    }
  }
  iVar3 = 0;
  if ((_DAT_1051363c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_10513644) != 0) {
    fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10513ec8);
    if (fVar4 != (float10)0.0) {
      *(uint *)(param_3 + 0x24) = *(uint *)(param_3 + 0x24) | 0x20000;
    }
  }
  piVar2 = (int *)(**(code **)(*param_1 + 900))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c0))(param_2,param_3,param_1 + 0x43e);
  }
LAB_10059bbc:
  if ((*(byte *)(param_1 + 0xc1) & 0x20) == 0) {
    *(undefined1 *)(param_1 + 0x441) = 0;
  }
  else if ((char)param_1[0x441] == '\0') {
    *(undefined1 *)(param_1 + 0x441) = 1;
  }
  else {
    *(int *)(param_3 + 0xc) = param_1[0x43e];
    *(int *)(param_3 + 0x10) = param_1[0x43f];
    *(int *)(param_3 + 0x14) = param_1[0x440];
    (**(code **)(*DAT_104f319c + 0x50))((int *)(param_3 + 0xc));
  }
  param_1[0x43e] = *(int *)(param_3 + 0xc);
  param_1[0x43f] = *(int *)(param_3 + 0x10);
  param_1[0x440] = *(int *)(param_3 + 0x14);
  FUN_100598d0(param_3);
  return 1;
}



void __fastcall FUN_10059c40(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 uVar7;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  if (*(byte *)(param_1 + 0x59) < 3) {
    *(undefined1 *)(param_1 + 0x492) = 1;
    return;
  }
  if ((char)param_1[0x492] != '\0') {
    param_1[0x493] = 0x3d000000;
    param_1[0x494] = 0;
    iVar2 = (**(code **)(*param_1 + 0x10c))();
    iVar2 = (**(code **)(*param_1 + 0x10c))(*(float *)(iVar2 + 8) + 256.0);
    uVar3 = (**(code **)(*param_1 + 0x10c))(*(undefined4 *)(iVar2 + 8));
    fVar6 = (float10)FUN_1009eec0(uVar3);
    param_1[0x491] = (int)(float)fVar6;
    *(undefined1 *)(param_1 + 0x492) = 0;
  }
  if (param_1[0x495] == 0) {
    iVar2 = FUN_100d5630("splish");
    if (iVar2 != param_1[0x495]) {
      if (iVar2 != 0) {
        FUN_10120400();
      }
      if (param_1[0x495] != 0) {
        FUN_101209a0();
      }
      param_1[0x495] = iVar2;
    }
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_10046000(&fStack_24,0,0);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x10c))();
  fStack_3c = *pfVar4;
  fStack_38 = pfVar4[1];
  fStack_34 = pfVar4[2];
  FUN_10120a10(&fStack_3c);
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  while ((float)param_1[0x494] <= fVar1) {
    fVar1 = fVar1 - (float)param_1[0x494];
    param_1[0x494] = param_1[0x493];
    FUN_10057700(0xc3000000,0x43000000);
    fStack_30 = fStack_24 * 128.0;
    fStack_2c = fStack_20 * 128.0;
    fStack_28 = fStack_1c * 128.0;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x10c))();
    fStack_3c = fStack_18 + *pfVar4 + fStack_30;
    fStack_38 = fStack_14 + pfVar4[1] + fStack_2c;
    fStack_34 = pfVar4[2] + fStack_28 + fStack_10;
    if ((float)param_1[0x491] < fStack_34) {
      fStack_34 = (float)param_1[0x491] - 8.0;
    }
    pfVar4 = &fStack_3c;
    iVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,1,pfVar4);
    iVar2 = FUN_10120670(0x3c,*(undefined4 *)(&DAT_10525518 + iVar2 * 4),pfVar4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40800000);
      *(float *)(iVar2 + 0x28) = (float)fVar6;
      FUN_10057700(0xc0000000,0x40000000);
      *(float *)(iVar2 + 0x18) = fStack_14;
      *(float *)(iVar2 + 0x1c) = fStack_10;
      *(undefined4 *)(iVar2 + 0x20) = uStack_c;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x80);
      *(undefined1 *)(iVar2 + 0x35) = 1;
      *(undefined1 *)(iVar2 + 0x36) = 1;
      *(undefined1 *)(iVar2 + 0x33) = 0xff;
      *(undefined1 *)(iVar2 + 0x34) = 0;
      uVar7 = (undefined1)(int)ROUND((float10)iVar5);
      *(undefined1 *)(iVar2 + 0x30) = uVar7;
      *(undefined1 *)(iVar2 + 0x31) = uVar7;
      *(undefined1 *)(iVar2 + 0x32) = uVar7;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar2 + 0x24) = (float)iVar5;
      fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
      *(float *)(iVar2 + 0x38) = (float)fVar6;
    }
  }
  param_1[0x494] = (int)((float)param_1[0x494] - fVar1);
  return;
}



undefined4 __fastcall FUN_10059f70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    FUN_100dfcc0();
    iVar2 = FUN_100dff90();
    if (iVar2 != param_1) {
      uVar3 = FUN_10043bf0();
      return uVar3;
    }
  }
  return 1;
}



undefined4 __fastcall FUN_10059fa0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (param_1 + -4 == (&DAT_104e4c60)[iVar2]) {
    cVar1 = FUN_100581d0();
    if ((cVar1 == '\0') && (iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x3d0))(), iVar2 != 1)) {
      return 0;
    }
  }
  cVar1 = FUN_10041b60();
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float * FUN_1005a000(float *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0x214))();
    if ((cVar2 != '\0') && (*(char *)((int)param_2 + 0x8b) == '\0')) {
      if ((*(byte *)(param_2 + 0xc1) & 2) == 0) {
        iVar3 = 0;
        if ((_DAT_104e4d8c & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e4d94) != 0) {
          pfVar4 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
          *param_1 = *pfVar4 * 0.7;
          param_1[1] = pfVar4[1] * 0.7;
          param_1[2] = pfVar4[2] * 0.7;
          return param_1;
        }
        pfVar4 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
      }
      else {
        iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
        pfVar4 = (float *)(iVar3 + 0x3c);
      }
      goto LAB_1005a0b9;
    }
  }
  iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  pfVar4 = (float *)(iVar3 + 0x60);
LAB_1005a0b9:
  *param_1 = *pfVar4;
  fVar1 = pfVar4[2];
  param_1[1] = pfVar4[1];
  param_1[2] = fVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005a0e0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar10;
  float *unaff_retaddr;
  float fStack_94;
  undefined **ppuStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined **appuStack_70 [4];
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_34;
  float *pfStack_8;
  undefined4 *puStack_4;
  
  piVar6 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar6 == (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x230))();
    *unaff_retaddr = *pfVar7;
    unaff_retaddr[1] = pfVar7[1];
    unaff_retaddr[2] = pfVar7[2];
    puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
    *param_2 = *puVar8;
    param_2[1] = puVar8[1];
    param_2[2] = puVar8[2];
    return;
  }
  iVar9 = (**(code **)(*piVar6 + 0x9c))();
  if ((iVar9 == 0) && (iVar9 = (**(code **)(piVar6[1] + 0x28))(), iVar9 == 0)) {
    (**(code **)(*param_1 + 0x4a8))(param_2,param_3);
    return;
  }
  (**(code **)(*piVar6 + 0xa4))(&fStack_94);
  pfVar7 = (float *)(**(code **)(*param_1 + 0x498))(&fStack_8c,piVar6);
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  iVar9 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar9 == 4) {
    uStack_88 = *puStack_4;
    uStack_84 = puStack_4[1];
    uStack_80 = puStack_4[2];
  }
  else {
    cVar5 = FUN_10058260(param_1);
    if (cVar5 == '\0') {
      puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
      uStack_88 = *puVar8;
      uStack_84 = puVar8[1];
      uStack_80 = puVar8[2];
    }
    else {
      (**(code **)(*DAT_104f319c + 0x4c))(&uStack_88);
    }
  }
  iVar9 = 0;
  param_1[0x40d] = (int)(*(float *)(PTR_DAT_104aa844 + 0x10) * 48.0 + (float)param_1[0x40d]);
  if ((_DAT_104e4e04 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((float)param_1[0x40d] <= *(float *)(iVar9 * 0x10 + 0x2c + DAT_104e4e0c)) {
    iVar9 = 0x41800000;
    if (16.0 <= (float)param_1[0x40d]) {
      iVar9 = param_1[0x40d];
    }
  }
  else {
    iVar9 = 0;
    if ((_DAT_104e4e04 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar9 = *(int *)(iVar9 * 0x10 + 0x2c + DAT_104e4e0c);
  }
  param_1[0x40d] = iVar9;
  FUN_102bbcf0(&uStack_88,&fStack_7c);
  (*(code *)PTR_FUN_104d4da8)();
  fVar4 = -(float)param_1[0x40d];
  fStack_94 = fStack_7c * fVar4 + fVar1 + unaff_EBX;
  ppuStack_90 = (undefined **)(fStack_78 * fVar4 + fVar2 + unaff_EDI);
  fStack_8c = fVar4 * fStack_74 + fVar3 + unaff_ESI;
  cVar5 = (**(code **)(*piVar6 + 0x214))();
  if (cVar5 != '\0') {
    piVar6 = (int *)FUN_101f0220();
  }
  FUN_1015b250(piVar6,0,0);
  appuStack_70[0] = CTraceFilterNoNPCsOrPlayer::vftable;
  FUN_100405d0(0);
  FUN_10015e70(appuStack_70 + -0xc,&fStack_94,&DAT_104a6f6c,&DAT_104a6f78,0x200400b,appuStack_70,
               auStack_60);
  FUN_10040610();
  if (fStack_34 < 1.0) {
    fStack_94 = fStack_54;
    ppuStack_90 = (undefined **)fStack_50;
    fStack_8c = fStack_4c;
    fVar1 = (fVar1 + unaff_EBX) - *pfStack_8;
    fVar2 = (fVar2 + unaff_EDI) - pfStack_8[1];
    fVar3 = (fVar3 + unaff_ESI) - pfStack_8[2];
    fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    param_1[0x40d] = (int)(float)fVar10;
  }
  *puStack_4 = uStack_88;
  puStack_4[1] = uStack_84;
  puStack_4[2] = uStack_80;
  *pfStack_8 = fStack_94;
  pfStack_8[1] = (float)ppuStack_90;
  pfStack_8[2] = fStack_8c;
  fVar10 = (float10)(**(code **)(*param_1 + 0x44c))();
  *unaff_retaddr = (float)fVar10;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005a450(int *param_1,undefined4 *param_2,float *param_3)

{
  code *pcVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float *unaff_retaddr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  param_1[0x40d] = 0;
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x230))(&fStack_c);
  *unaff_retaddr = *pfVar3;
  unaff_retaddr[1] = pfVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x234);
  unaff_retaddr[2] = pfVar3[2];
  puVar4 = (undefined4 *)(*pcVar1)();
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  iVar5 = 0;
  param_2[2] = puVar4[2];
  if ((_DAT_104e4d14 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104e4d1c)) {
    iVar5 = 0;
    if ((_DAT_104e4d14 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar2 = (int *)FUN_100a23f0(*(undefined4 *)((iVar5 + 3) * 0x10 + DAT_104e4d1c));
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
      fStack_10 = *pfVar3 - *unaff_retaddr;
      fStack_c = pfVar3[1] - unaff_retaddr[1];
      fStack_8 = (pfVar3[2] + 54.0) - unaff_retaddr[2];
      FUN_102bbed0(&fStack_10,&uStack_1c);
      FUN_1009edd0(&uStack_1c);
      *param_2 = uStack_1c;
      param_2[1] = uStack_18;
      param_2[2] = uStack_14;
      (**(code **)(*DAT_104f319c + 0x50))(&uStack_1c);
    }
  }
  FUN_100588e0(&fStack_10);
  *unaff_retaddr = *unaff_retaddr + fStack_10;
  unaff_retaddr[1] = unaff_retaddr[1] + fStack_c;
  unaff_retaddr[2] = unaff_retaddr[2] + fStack_8;
  fVar6 = (float10)(**(code **)(*param_1 + 0x44c))();
  *param_3 = (float)fVar6;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005a5f0(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float unaff_EBP;
  float fVar7;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [12];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_38;
  float *pfStack_8;
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar4 == (int *)0x0) {
    (**(code **)(*param_1 + 0x4a4))(param_2);
    return;
  }
  fStack_80 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x411];
  iVar5 = 0;
  if ((_DAT_104e505c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = 1.0;
  if (fStack_80 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e5064) <= 1.0) {
    iVar5 = 0;
    if ((_DAT_104e505c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = 0.0;
    if (0.0 <= fStack_80 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e5064)) {
      iVar5 = 0;
      if ((_DAT_104e505c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = fStack_80 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e5064);
    }
  }
  fVar2 = fVar1 * fVar1 * fVar1;
  fStack_58 = fVar1 * fVar1 * 3.0 - (fVar2 + fVar2);
  (**(code **)(*piVar4 + 0xa4))(&fStack_7c);
  pfVar6 = (float *)(**(code **)(*param_1 + 0x498))(&fStack_68,piVar4);
  fVar2 = fStack_88 + *pfVar6;
  fVar1 = pfVar6[1];
  fVar3 = pfVar6[2] + fStack_80;
  fStack_80 = fVar3;
  if (*(char *)((int)piVar4 + 0x8b) == '\0') {
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar3 = fVar3 - *(float *)(iVar5 + 0x20) * 0.5;
  }
  else {
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar3 = *(float *)(iVar5 + 0x68) + fVar3;
  }
  pfVar6 = pfStack_8;
  fStack_70 = *pfStack_8;
  fStack_6c = pfStack_8[1];
  fStack_68 = pfStack_8[2];
  fStack_7c = fVar2 - fStack_70;
  fStack_78 = (fVar1 + fStack_84) - fStack_6c;
  uStack_74 = 0;
  (*(code *)PTR_FUN_104d4da8)();
  uStack_98 = fVar2 - fStack_7c * (float)param_1[0x412];
  iVar5 = (**(code **)(*piVar4 + 0x230))(&fStack_70);
  fStack_94 = *(float *)(iVar5 + 8) + (float)param_1[0x4ad];
  FUN_100405d0(0);
  FUN_10058aa0(auStack_64 + -0x44,auStack_64 + -0x38,&DAT_104a6f6c,&DAT_104a6f78,0x200400b,piVar4,0,
               auStack_64);
  FUN_10040610();
  fVar7 = fVar3;
  if (fStack_38 < 1.0) {
    FUN_100405d0(0);
    FUN_10058aa0(auStack_64 + -0x44,auStack_64 + -0x38,&DAT_104a6f6c,&DAT_104a6f78,0x200400b,piVar4,
                 0,auStack_64);
    FUN_10040610();
    uStack_98 = fStack_54;
    fStack_94 = fStack_50;
    unaff_EBP = fStack_8c;
    fVar7 = fStack_58;
  }
  fStack_80 = unaff_EBP - fVar7;
  fStack_7c = fVar2 - uStack_98;
  fStack_78 = (fVar1 + fStack_84) - fStack_94;
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102bbed0(&fStack_80,pfStack_8);
  iVar5 = 0;
  *pfVar6 = (fVar7 - (float)param_1[0x40e]) * fStack_68 + (float)param_1[0x40e];
  pfVar6[1] = (uStack_98 - (float)param_1[0x40f]) * fStack_68 + (float)param_1[0x40f];
  pfVar6[2] = (fStack_94 - (float)param_1[0x410]) * fStack_68 + (float)param_1[0x410];
  if ((_DAT_104e505c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e5064);
  if (((!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3)) &&
     (*(char *)((int)param_1 + 0x12b1) == '\0')) {
    iVar5 = (**(code **)(*DAT_104f31e8 + 0x18))("freezecam_started",0);
    if (iVar5 != 0) {
      (**(code **)(*DAT_104f31e8 + 0x20))(iVar5);
    }
    *(undefined1 *)((int)param_1 + 0x12b1) = 1;
    iVar5 = 0;
    if ((_DAT_104e4fe4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    (**(code **)(*DAT_1051dfc0 + 0x7c))(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_104e4fec));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005aa50(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float *unaff_retaddr;
  float fStack_c;
  float fStack_8;
  
  pfVar6 = param_3;
  piVar5 = (int *)(**(code **)(*param_1 + 0x3d4))();
  iVar7 = *param_1;
  if (piVar5 == (int *)0x0) {
    pfVar6 = (float *)(**(code **)(iVar7 + 0x230))(&fStack_c);
    *unaff_retaddr = *pfVar6;
    unaff_retaddr[1] = pfVar6[1];
    unaff_retaddr[2] = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*param_1 + 0x234))();
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    return;
  }
  if (*(char *)((int)piVar5 + 0x8b) != '\0') {
    (**(code **)(iVar7 + 0x49c))(param_2,param_3,param_4);
    return;
  }
  fVar9 = (float10)(**(code **)(iVar7 + 0x44c))();
  *param_4 = (float)fVar9;
  iVar7 = 0;
  param_1[0x40d] = 0;
  if ((_DAT_1052ee34 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1052ee3c) != 0) {
    iVar7 = 0;
    if ((_DAT_1052ee34 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar7 = *(int *)((iVar7 + 3) * 0x10 + DAT_1052ee3c);
    iVar8 = (**(code **)(param_1[2] + 0x24))();
    if (iVar7 != iVar8) {
      iVar7 = 0;
      if ((_DAT_1052ee34 & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar7 = *(int *)((iVar7 + 3) * 0x10 + DAT_1052ee3c);
      iVar8 = (**(code **)(param_1[2] + 0x24))();
      if (-iVar8 != iVar7) goto LAB_1005abd8;
    }
    cVar4 = (**(code **)(*piVar5 + 0x214))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*piVar5 + 0x3d8))();
      if (cVar4 != '\0') {
        (**(code **)(*DAT_104f319c + 0x4c))(param_3);
        param_3 = (float *)0x0;
        param_2 = pfVar6;
        goto LAB_1005abf9;
      }
    }
  }
LAB_1005abd8:
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x234))();
  *param_2 = *pfVar6;
  param_2[1] = pfVar6[1];
  param_2[2] = pfVar6[2];
LAB_1005abf9:
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
  *unaff_retaddr = *pfVar6;
  unaff_retaddr[1] = pfVar6[1];
  unaff_retaddr[2] = pfVar6[2];
  if ((char)param_3 != '\0') {
    *param_2 = (float)param_1[0x382] + *param_2;
    param_2[1] = (float)param_1[899] + param_2[1];
    param_2[2] = (float)param_1[900] + param_2[2];
  }
  cVar4 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar4 == '\0') {
    fStack_c = (float)param_1[0x3a];
    fVar1 = (float)param_1[0x39];
    fStack_8 = (float)param_1[0x3b];
    cVar4 = (**(code **)(*piVar5 + 0x214))();
    if (cVar4 == '\0') {
      fVar1 = (float)piVar5[0x39];
      fVar2 = (float)piVar5[0x3b];
      fVar3 = (float)piVar5[0x3a];
    }
    else {
      fVar2 = fStack_8;
      fVar3 = fStack_c;
    }
    *unaff_retaddr = *unaff_retaddr + fVar1;
    unaff_retaddr[1] = fVar3 + unaff_retaddr[1];
    fVar2 = fVar2 + unaff_retaddr[2];
  }
  else {
    if ((*(byte *)(piVar5 + 0xc1) & 2) == 0) {
      pfVar6 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *unaff_retaddr + *pfVar6;
    }
    else {
      iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *(float *)(iVar7 + 0x3c) + *unaff_retaddr;
      pfVar6 = (float *)(iVar7 + 0x3c);
    }
    *unaff_retaddr = fVar1;
    unaff_retaddr[1] = pfVar6[1] + unaff_retaddr[1];
    fVar2 = pfVar6[2] + unaff_retaddr[2];
  }
  unaff_retaddr[2] = fVar2;
  (**(code **)(*DAT_104f319c + 0x50))(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005ad10(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float unaff_EBX;
  int *piVar6;
  float10 fVar7;
  float *unaff_retaddr;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float local_9c;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined1 auStack_7c [4];
  float fStack_78;
  float fStack_74;
  float afStack_70 [3];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_2c;
  
  local_9c = *param_3;
  local_94 = param_3[2];
  local_98 = param_3[1];
  piVar6 = (int *)0x0;
  iVar3 = 0;
  if ((_DAT_105101ac & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105101b4) == 0) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x3d4))();
    pfVar4 = (float *)(**(code **)(*param_1 + 0x234))();
    *param_3 = *pfVar4;
    param_3[1] = pfVar4[1];
    param_3[2] = pfVar4[2];
  }
  fStack_a0 = (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x414]) * 0.33333334;
  if (fStack_a0 <= 1.0) {
    if (fStack_a0 < 0.0) {
      fStack_a0 = 0.0;
    }
  }
  else {
    fStack_a0 = 1.0;
  }
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) * 48.0 + (float)param_1[0x40d];
  param_1[0x40d] = (int)fVar1;
  if (fVar1 <= 96.0) {
    if (fVar1 < 16.0) {
      fVar1 = 16.0;
    }
  }
  else {
    fVar1 = 96.0;
  }
  param_1[0x40d] = (int)fVar1;
  fStack_74 = param_3[1];
  afStack_70[0] = param_3[2];
  fStack_78 = *param_3;
  (**(code **)(*param_1 + 0x230))(&uStack_ac);
  piVar5 = (int *)(**(code **)(*param_1 + 0x3dc))();
  if (piVar5 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*piVar5 + 8))();
    unaff_EBX = *pfVar4;
    uStack_ac = pfVar4[1];
    fStack_a8 = pfVar4[2];
    iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_a8 = *(float *)(iVar3 + 0x68) + fStack_a8;
  }
  if (((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x214))(), cVar2 != '\0')) &&
     (piVar6 != param_1)) {
    pfVar4 = (float *)(**(code **)(*piVar6 + 0x230))(auStack_64);
    fStack_88 = *pfVar4 - unaff_EBX;
    fStack_84 = pfVar4[1] - uStack_ac;
    fStack_80 = pfVar4[2] - fStack_a8;
    FUN_102bbed0(&fStack_88,afStack_70);
    FUN_1009ee60(auStack_7c,afStack_70,param_3,uStack_a4);
  }
  *param_3 = fStack_a0;
  param_3[1] = local_9c;
  param_3[2] = local_98;
  FUN_102bbcf0(param_3,&local_94);
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = -(float)param_1[0x40d];
  *unaff_retaddr = local_94 * fVar1 + unaff_EBX;
  unaff_retaddr[1] = fStack_90 * fVar1 + uStack_ac;
  unaff_retaddr[2] = fVar1 * fStack_8c + fStack_a8;
  FUN_100405d0(0);
  FUN_10058aa0(auStack_7c + -0x34,unaff_retaddr,&DAT_104a6f6c,&DAT_104a6f78,0x200400b,param_1,0,
               auStack_58);
  FUN_10040610();
  if (fStack_2c < 1.0) {
    *unaff_retaddr = fStack_4c;
    unaff_retaddr[1] = fStack_48;
    unaff_retaddr[2] = fStack_44;
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((fStack_a8 - fStack_44) * (fStack_a8 - fStack_44) +
                                (uStack_ac - fStack_48) * (uStack_ac - fStack_48) +
                                (unaff_EBX - fStack_4c) * (unaff_EBX - fStack_4c));
    param_1[0x40d] = (int)(float)fVar7;
  }
  fVar7 = (float10)(**(code **)(*param_1 + 0x44c))();
  *param_3 = (float)fVar7;
  return;
}



void __fastcall FUN_1005b000(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = (uint *)(param_1 + 0xc2c);
  iVar4 = 0x30;
  do {
    uVar1 = *puVar3;
    if (uVar1 != 0xffffffff) {
      piVar2 = (int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      if ((piVar2[1] == uVar1 >> 0xc) && (*piVar2 != 0)) {
        if (piVar2[1] == uVar1 >> 0xc) {
          piVar2 = (int *)*piVar2;
        }
        else {
          piVar2 = (int *)0x0;
        }
        (**(code **)(*piVar2 + 0x324))(param_1);
      }
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



undefined4 __thiscall FUN_1005b060(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = param_1[param_2 + 0x44d];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  iVar3 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar3 != 4) {
    return uVar5;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x214))();
    if ((cVar2 != '\0') && (piVar4 != param_1)) {
      iVar3 = (**(code **)(*piVar4 + 0x3d0))();
      if (iVar3 == 0) {
        uVar5 = FUN_1005b060(param_2);
        return uVar5;
      }
    }
  }
  return uVar5;
}



void __fastcall FUN_1005b100(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x210))();
  }
  if (*(int *)(param_1 + 200) != *(int *)(PTR_DAT_104aa844 + 0x18)) {
    *(int *)(param_1 + 200) = *(int *)(PTR_DAT_104aa844 + 0x18);
    cVar3 = FUN_10058260(param_1);
    if ((cVar3 != '\0') && (*(char *)(param_1 + 0x11e4) != '\0')) {
      *(undefined1 *)(param_1 + 0x11e4) = 0;
      if ((*(byte *)(param_1 + 0x304) & 0x20) != 0) {
        *(undefined4 *)(param_1 + 0x120c) = 0;
        *(undefined4 *)(param_1 + 0x1200) = 0;
        *(undefined1 *)(param_1 + 0x1210) = 0;
        *(undefined4 *)(param_1 + 0x1204) = 0;
        *(undefined4 *)(param_1 + 0x1208) = 0;
      }
      (**(code **)(*(int *)PTR_DAT_104ba614 + 0x48))(param_1,param_1 + 0x11e8,DAT_10517298);
    }
  }
  return;
}



float10 __fastcall FUN_1005b1c0(int *param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 extraout_ST0;
  
  iVar5 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar5 == 4) {
    uVar6 = (**(code **)(*param_1 + 0x3d4))
                      (0,&C_BaseEntity::RTTI_Type_Descriptor,&C_BasePlayer::RTTI_Type_Descriptor,0);
    piVar7 = (int *)___RTDynamicCast(uVar6);
    if ((piVar7 != (int *)0x0) && (iVar5 = (**(code **)(*piVar7 + 0x3d0))(), iVar5 == 0)) {
                    // WARNING: Could not recover jumptable at 0x1005b21e. Too many branches
                    // WARNING: Treating indirect jump as call
      fVar8 = (float10)(**(code **)(*piVar7 + 0x44c))();
      return fVar8;
    }
  }
  uVar2 = param_1[0x423];
  if ((((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
      (piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar7 == (int *)0x0)) ||
     (iVar5 = (**(code **)(*piVar7 + 0x15c))(), iVar5 == 0)) {
    iVar5 = FUN_10019700();
    fVar1 = (float)iVar5;
  }
  else {
    FUN_10019fa0();
    if ((float)param_1[0x457] == 0.0) {
      iVar5 = FUN_10019700();
      fVar1 = (float)iVar5;
    }
    else {
      fVar1 = (float)param_1[0x457];
    }
  }
  if (param_1[0x3f0] != 0) {
    fVar1 = (float)param_1[0x3f0];
  }
  cVar4 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (((cVar4 == '\0') && (cVar4 = FUN_10058260(param_1), cVar4 != '\0')) &&
     ((fVar1 != (float)param_1[0x3f1] && (0.0 < (float)param_1[0x377])))) {
    fVar3 = (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x3f2]) / (float)param_1[0x377];
    cVar4 = FUN_10040f70();
    if (cVar4 != '\0') {
      fVar3 = (*(float *)(PTR_DAT_104aa844 + 0x20) * *(float *)(PTR_DAT_104aa844 + 0x1c) +
              ((float)param_1[0x444] * *(float *)(PTR_DAT_104aa844 + 0x1c) - (float)param_1[0x3f2]))
              / (float)param_1[0x377];
    }
    if (!(NAN(fVar3) || 1.0 < fVar3 == (fVar3 == 1.0))) {
      iVar5 = FUN_10323720();
      param_1[0x3f1] = iVar5;
      return extraout_ST0;
    }
    fVar8 = (float10)FUN_100577a0(fVar3,0,0x3f800000,(float)param_1[0x3f1],fVar1);
    return fVar8;
  }
  return (float10)fVar1;
}



void __thiscall FUN_1005b3c0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    FUN_100588e0(&local_c);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    param_1[0x49d] = (int)(*param_2 + local_c);
    param_1[0x49e] = (int)(fVar1 + local_8);
    param_1[0x49f] = (int)(fVar2 + local_4);
    pcVar3 = *(code **)(*param_1 + 0x18c);
    param_1[0x4a0] = *(int *)(PTR_DAT_104aa844 + 0xc);
    (*pcVar3)();
  }
  return;
}



void __fastcall FUN_1005b430(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(short *)((int)param_1 + 0x76) != -1) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((param_1[(iVar2 >> 5) + 0x1e] & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      piVar3 = (int *)FUN_101c1910();
      cVar1 = (**(code **)(*piVar3 + 0x34))(param_1);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x198))();
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1005b490(void)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  int *piVar11;
  
  iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
  pcVar10 = Msg_exref;
  piVar1 = (int *)(&DAT_104e4c60)[iVar5];
  if (piVar1 == (int *)0x0) {
    return;
  }
  Msg();
  pfVar6 = (float *)(**(code **)(*piVar1 + 0x28))();
  iVar5 = (**(code **)(*piVar1 + 0x28))();
  iVar5 = (**(code **)(*piVar1 + 0x28))((double)*(float *)(iVar5 + 8));
  Msg("   Position: %.2f %.2f %.2f\n",(double)*pfVar6,(double)*(float *)(iVar5 + 4));
  Msg("   soundscape index: %d\n",piVar1[0x3e6]);
  uVar2 = piVar1[1000];
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar2 = piVar1[1000];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar7 = (**(code **)(_DAT_00000008 + 0x24))();
    }
    else {
      uVar7 = (**(code **)(*(int *)(*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 8) +
                          0x24))();
    }
  }
  Msg("   entity index: %d\n",uVar7);
  uVar2 = piVar1[1000];
  if (((uVar2 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    uVar2 = piVar1[1000];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    uVar2 = piVar1[1000];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    uVar2 = piVar1[1000];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x28))();
    iVar5 = (**(code **)(*piVar9 + 0x28))();
    iVar5 = (**(code **)(*piVar11 + 0x28))((double)*(float *)(iVar5 + 8));
    Msg("   entity pos: %.2f %.2f %.2f\n",(double)*pfVar6,(double)*(float *)(iVar5 + 4));
    uVar2 = piVar1[1000];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    cVar4 = (**(code **)(*(int *)(iVar5 + 8) + 0x20))();
    if (cVar4 != '\0') {
      Msg();
    }
    pcVar10 = Msg_exref;
  }
  bVar3 = false;
  iVar5 = 0;
  pfVar6 = (float *)(piVar1 + 0x3ce);
  do {
    if ((piVar1[999] & 1 << ((byte)iVar5 & 0x1f)) != 0) {
      if (!bVar3) {
        (*pcVar10)();
        bVar3 = true;
      }
      (*pcVar10)("   %d: %.2f %.2f %.2f\n",iVar5,(double)*pfVar6,(double)pfVar6[1],(double)pfVar6[2]
                );
    }
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 3;
  } while (iVar5 < 8);
  (*pcVar10)();
  return;
}



byte * __thiscall FUN_1005b770(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1005b799;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1005b7f6:
    iVar2 = 0;
  }
  else {
LAB_1005b799:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1005b7f6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1005b7f6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1005b7f6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x20))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_1005b820(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1005b849;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1005b8a6:
    iVar2 = 0;
  }
  else {
LAB_1005b849:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1005b8a6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1005b8a6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1005b8a6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x24))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_1005b8d0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1005b8f9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1005b956:
    iVar2 = 0;
  }
  else {
LAB_1005b8f9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1005b956;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1005b956;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1005b956;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x2c))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_1005b980(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1005b9a9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1005ba06:
    iVar2 = 0;
  }
  else {
LAB_1005b9a9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1005ba06;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1005ba06;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1005ba06;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x48))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



undefined4 FUN_1005ba30(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar3);
      if (((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3), cVar1 != '\0')) {
        FUN_10058060();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



byte * __thiscall FUN_1005baa0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1005bac9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1005bb26:
    iVar2 = 0;
  }
  else {
LAB_1005bac9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1005bb26;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1005bb26;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1005bb26;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x28))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



undefined4 * __fastcall FUN_1005bb50(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 1;
  *param_1 = fogplayerparams_t::vftable;
  *puVar1 = 0xffffffff;
  uVar2 = *puVar1;
  if (((uVar2 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    (**(code **)*param_1)(puVar1);
    *puVar1 = 0xffffffff;
  }
  param_1[2] = 0xbf800000;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[6] = 0x3f800000;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  return param_1;
}



void FUN_1005bbe0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar1 = (**(code **)(*DAT_104f319c + 0x208))(); iVar1 != -1;
      iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x202,iVar1);
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((&DAT_104e4c60)[iVar2] != 0) {
      iVar2 = 0;
      do {
        iVar3 = FUN_1005b060(iVar2);
        if (iVar3 != 0) {
          FUN_10046070();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 2);
    }
    FUN_100992b0();
  }
  return;
}



void __thiscall FUN_1005bc80(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  if (((param_2 & 0xfff) != (*(uint *)(param_1 + 0x1030) & 0xfff)) ||
     (((*(uint *)(param_1 + 0x1030) ^ param_2) & 0xfffff000) != 0)) {
    *(uint *)(param_1 + 0x1030) = param_2;
    iVar2 = (**(code **)(*DAT_104f31e8 + 0x18))("spec_target_updated",0);
    if (iVar2 != 0) {
      (**(code **)(*DAT_104f31e8 + 0x20))(iVar2);
    }
    cVar1 = FUN_10058260(param_1);
    if (cVar1 != '\0') {
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x229,
                   param_1);
      FUN_10171090(0x3f800000);
      FUN_100992b0();
    }
    FUN_1005bbe0();
  }
  return;
}



void __fastcall FUN_1005bd30(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  int iVar7;
  float fVar8;
  undefined1 uStack_31;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = param_1;
  if (((*(char *)((int)param_1 + 0x8b) == '\0') ||
      (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 != 4)) ||
     ((piVar3 = (int *)(**(code **)(*param_1 + 0x3d4))(), piVar3 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0')))) {
    if (((piVar3 != (int *)0x0) &&
        (DAT_104ae1c0 = piVar3[0x14], *(char *)((int)piVar3 + 0x8b) == '\0')) &&
       (((uint)piVar3[0x1c] >> 2 & 1) != 0)) {
      iVar2 = (**(code **)(*piVar3 + 0x3e4))();
      if ((char)param_1[0x446] == '\0') {
        FUN_1005ba30(&uStack_31);
        if (iVar2 == 0) {
          iVar7 = piVar3[0x14];
          fVar8 = 0.0;
          iVar2 = 0;
        }
        else {
          fVar6 = (float10)(**(code **)(*piVar3 + 1000))();
          iVar7 = piVar3[0x14];
          fVar8 = (float)fVar6;
        }
        FUN_10057680(iVar7,iVar2,fVar8);
        *(undefined1 *)(param_1 + 0x446) = 1;
      }
      goto LAB_1005bdce;
    }
  }
  else {
    piVar3 = (int *)0x0;
  }
  iVar2 = DAT_104ae1b8;
  if ((char)param_1[0x446] != '\0') {
    DAT_104ae1bc = 0;
    DAT_104ae1cc = 0;
    if ((DAT_104ae1d4 == '\0') && (DAT_104ae1c8 == 0)) {
      if (DAT_104ae1b8 != 0) {
        FUN_100ca650();
        FUN_100012f0(iVar2);
      }
      DAT_104ae1b8 = 0;
    }
    *(undefined1 *)(param_1 + 0x446) = 0;
  }
LAB_1005bdce:
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (((((float)piVar3[0x340] == DAT_1056cff0) && ((float)piVar3[0x341] == DAT_1056cff4)) &&
      ((float)piVar3[0x342] == DAT_1056cff8)) || (cVar1 = FUN_10015480(), cVar1 == '\0')) {
    FUN_1001a030(&iStack_c,&iStack_18,&iStack_24);
    pfVar4 = (float *)(**(code **)(param_1[1] + 4))();
    fStack_30 = *pfVar4 + (float)param_1[0x39];
    fStack_2c = (float)param_1[0x3a] + pfVar4[1];
    fStack_28 = (float)param_1[0x3b] + pfVar4[2];
  }
  else {
    fStack_30 = (float)piVar3[0x340];
    fStack_2c = (float)piVar3[0x341];
    fStack_28 = (float)piVar3[0x342];
    iStack_c = piVar3[0x343];
    iStack_8 = piVar3[0x344];
    iStack_4 = piVar3[0x345];
    iStack_18 = piVar3[0x349];
    iStack_14 = piVar3[0x34a];
    iStack_10 = piVar3[0x34b];
    iStack_24 = piVar3[0x346];
    iStack_20 = piVar3[0x347];
    iStack_1c = piVar3[0x348];
  }
  uVar5 = (**(code **)(*piVar3 + 0x3ec))();
  FUN_10057c30(&fStack_30,&iStack_c,&iStack_18,&iStack_24,uVar5);
  return;
}



void __fastcall FUN_1005bfa0(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    FUN_10059c40();
  }
  if (((uint)param_1[0x1c] >> 3 & 1) == 0) {
    cVar1 = FUN_10043b70();
    if (cVar1 == '\0') {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x1005bfd7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18c))();
  return;
}



void __fastcall FUN_1005bfe0(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_100581d0();
  if (cVar1 == '\0') {
    cVar1 = FUN_10058260(param_1);
    if (cVar1 != '\0') {
      FUN_1005b060(0);
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x1005c00f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 900))();
  return;
}



void FUN_1005c020(void)

{
  FUN_10019a60();
  return;
}



void FUN_1005c060(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  FUN_10145000(param_1,param_2,&local_4);
  FUN_1005bc80(local_4);
  return;
}



int __thiscall FUN_1005c380(int param_1,int param_2)

{
  FUN_10058b50(param_2 + 4);
  FUN_10058c00(param_2 + 0x10);
  FUN_10058cb0(param_2 + 0x14);
  FUN_10058d60(param_2 + 0x18);
  FUN_10058e10(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)(param_1 + 0x45) = *(undefined1 *)(param_2 + 0x45);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  return param_1;
}



void __fastcall FUN_1005c440(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1005c449. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -0x18) + 4))();
  return;
}



void __fastcall FUN_1005c450(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1005c458. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)**(undefined4 **)(param_1 + -0x18))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005c460(void)

{
  if ((_DAT_104e6954 & 1) == 0) {
    _DAT_104e6954 = _DAT_104e6954 | 1;
    FUN_100c78d0(&DAT_104e6210,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e624c,"baseclass",0,0,PTR_DAT_104a5be4,&LAB_100c7870);
    FUN_100c7730(&DAT_104e6288,"localdata",0,0,&DAT_104e51cc,&LAB_100c7870);
    FUN_100c7730(&DAT_104e62c4,&DAT_1038aee8,0xfac,0,&DAT_104e4c74,&LAB_100c7870);
    FUN_100c7640(&DAT_104e6300,"m_vecViewOffset[0]",0xe4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e633c,"m_vecViewOffset[1]",0xe8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e6378,"m_vecViewOffset[2]",0xec,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e63b4,"m_iFOV",0xfc0,4,0,0);
    FUN_100c78d0(&DAT_104e63f0,"m_iFOVStart",0xfc4,4,0,0);
    FUN_100c7640(&DAT_104e642c,"m_flFOVTime",0xfc8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e6468,"m_iDefaultFOV",0xfcc,4,0,0);
    FUN_10144f20(&DAT_104e64a4,"m_hZoomOwner",0xfd0,4,FUN_10145000);
    FUN_10144f20(&DAT_104e64e0,"m_hVehicle",0x108c,4,FUN_10145000);
    FUN_10144f20(&DAT_104e651c,"m_hUseEntity",0x1094,4,FUN_10145000);
    FUN_10144f20(&DAT_104e6558,"m_hGroundEntity",0x210,4,FUN_10145000);
    FUN_10144f20(&DAT_104e6594,"m_hElevator",0x1054,4,FUN_10145000);
    FUN_100c7640(&DAT_104e65d0,"m_flHeightAboveElevator",0x1084,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e660c,"m_iHealth",0x8c,4,0,0);
    FUN_100c78d0(&DAT_104e6648,"m_lifeState",0x8b,1,0,0);
    FUN_100c78d0(&DAT_104e6684,"m_iBonusProgress",0x109c,4,0,0);
    FUN_100c78d0(&DAT_104e66c0,"m_iBonusChallenge",0x10a0,4,0,0);
    FUN_100c7640(&DAT_104e66fc,"m_flMaxspeed",0x1098,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e6738,"m_fFlags",0x304,4,0,0);
    FUN_100c78d0(&DAT_104e6774,"m_iObserverMode",0x102c,4,0,&LAB_1005c030);
    FUN_10144f20(&DAT_104e67b0,"m_hObserverTarget",0x1030,4,FUN_1005c060);
    FUN_10144f20(&DAT_104e67ec,"m_hViewModel[0]",0x1134,4,FUN_10145000);
    FUN_100c7780(&DAT_104e6828,2,4,"m_hViewModel",0);
    FUN_100c76e0(&DAT_104e6864,"m_szLastPlaceName",0x1290,0x12,0,&LAB_100c7830);
    FUN_100c7690(&DAT_104e68a0,"m_vecLadderNormal",0x10e8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104e68dc,"m_ladderSurfaceProps",0x10f4,4,0,0);
    FUN_100c78d0(&DAT_104e6918,"m_ubEFNoInterpParity",0x12b8,1,0,0);
  }
  FUN_100c7610(&DAT_104e624c,0x1e,"DT_BasePlayer");
  return 1;
}



void __fastcall FUN_1005c800(int param_1)

{
  *(undefined ***)(param_1 + 0xb0) = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 0xd0));
  FUN_100012f0(*(undefined4 *)(param_1 + 0xc4));
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0xb8) + -4);
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined ***)(param_1 + 0xb0) = IInterpolatedVar::vftable;
  *(undefined ***)(param_1 + 0x78) = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 0x98));
  FUN_100012f0(*(undefined4 *)(param_1 + 0x8c));
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x80) + -4);
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined ***)(param_1 + 0x78) = IInterpolatedVar::vftable;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Removing unreachable block (ram,0x1005ca2f)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1005c8c0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  float10 fVar13;
  float fStack_1828;
  float fStack_1824;
  float fStack_1820;
  undefined1 auStack_1800 [6140];
  undefined4 uStack_4;
  
  uStack_4 = 0x1005c8ca;
  piVar1 = (int *)(param_1 + -8);
  iVar5 = FUN_10057a00(piVar1);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x298,iVar5);
  if (param_2 == 0) {
    iVar6 = (**(code **)(*DAT_104f319c + 0x30))();
    if (DAT_104e4c68 != 0) {
      iVar6 = DAT_104e4c6c;
    }
    if (iVar6 == *(int *)(param_1 + 0x48)) {
      (&DAT_104e4c60)[iVar5] = piVar1;
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x12c8) = 0;
        *(undefined4 *)(param_1 + 0x12cc) = 0xffffffff;
      }
      else {
        *(undefined1 *)(param_1 + 0x12c8) = 1;
        if (DAT_104e4c60 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x12cc) = 0xffffffff;
        }
        else {
          puVar7 = (undefined4 *)(**(code **)(*DAT_104e4c60 + 8))();
          *(undefined4 *)(param_1 + 0x12cc) = *puVar7;
        }
        if (DAT_104e4c60 != (int *)0x0) {
          FUN_1001b7e0(piVar1);
        }
      }
      (**(code **)(*DAT_10580c68 + 0x34))("snd_soundmixer");
      FUN_102c66a0();
      (**(code **)(*(&DAT_104e4c60)[iVar5] + 0x38c))();
      FUN_10046c50(param_1 + 0x107c,0);
    }
  }
  bVar12 = *(char *)(param_1 + 0x12b1) != *(char *)(param_1 + 0x12b0);
  cVar3 = FUN_10058260(piVar1);
  if (cVar3 == '\0') {
    if (*(char *)(param_1 + 0x475) != '\0') {
      if (*(char *)(param_1 + 0x475) != '\0') {
        *(undefined1 *)(param_1 + 0x475) = 0;
      }
      FUN_10045ec0(param_1 + 0xc);
    }
    fVar2 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 100);
    if (((0.0 < fVar2) && ((*(uint *)(param_1 + 0x68) >> 3 & 1) == 0)) && (!bVar12)) {
      pfVar8 = (float *)(**(code **)(*piVar1 + 0x164))();
      pfVar9 = (float *)FUN_100408d0();
      fVar2 = 1.0 / fVar2;
      fStack_1828 = fVar2 * (*pfVar9 - *pfVar8);
      fStack_1824 = (pfVar9[1] - pfVar8[1]) * fVar2;
      fStack_1820 = (pfVar9[2] - pfVar8[2]) * fVar2;
      FUN_10046760(&fStack_1828);
    }
  }
  else if (*(char *)(param_1 + 0x475) != '\x01') {
    if (*(byte *)(param_1 + 0x475) == 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)(*(byte *)(param_1 + 0x475) - 1) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x475) = 1;
    }
    FUN_10045ec0(param_1 + 0xc);
  }
  FUN_1003b5d0(param_2);
  cVar3 = FUN_10058260(piVar1);
  if (cVar3 == '\0') goto LAB_1005ccd6;
  (**(code **)(*DAT_104f319c + 0x4c))(&fStack_1828);
  if (param_2 == 0) {
    (**(code **)(*piVar1 + 0x4ac))(&fStack_1828);
    iVar5 = FUN_10040cc0();
    *(undefined4 *)(param_1 + 0x1134) = *(undefined4 *)(iVar5 + 8);
  }
  FUN_10040da0(&fStack_1828);
  if (*(char *)(param_1 + 0x1044) == '\0') {
    iVar5 = (**(code **)(*piVar1 + 0x3d0))();
    if (iVar5 == 2) {
      puVar7 = (undefined4 *)FUN_101645f0();
      *(undefined4 *)(param_1 + 0x1030) = *puVar7;
      *(undefined4 *)(param_1 + 0x1034) = puVar7[1];
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x1038) = puVar7[2];
      *(undefined4 *)(param_1 + 0x103c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      if ((_DAT_104e514c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_104e5154);
      iVar5 = 0;
      if ((_DAT_104e50d4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar13 = (float10)RandomFloat(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_104e50dc),uVar11);
      *(float *)(param_1 + 0x1040) = (float)fVar13;
      fVar13 = (float10)RandomFloat(0xc1f00000,0x41a00000);
      *(float *)(param_1 + 0x12ac) = (float)fVar13;
      *(undefined1 *)(param_1 + 0x12a9) = 0;
      piVar10 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("show_freezepanel",0);
      if (piVar10 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar1 + 0x3d4))();
        if (iVar5 == 0) {
          uVar11 = 0;
        }
        else {
          iVar5 = (**(code **)(*piVar1 + 0x3d4))();
          uVar11 = (**(code **)(*(int *)(iVar5 + 8) + 0x24))();
        }
        (**(code **)(*piVar10 + 0x28))("killer",uVar11);
        (**(code **)(*DAT_104f31e8 + 0x20))(piVar10);
      }
      iVar5 = (**(code **)(*DAT_10580c68 + 0x34))("snd_soundmixer");
      (**(code **)(*(int *)(iVar5 + 0x18) + 8))("FreezeCam_Only");
      goto LAB_1005ccd6;
    }
    if (*(char *)(param_1 + 0x1044) == '\0') goto LAB_1005ccd6;
  }
  iVar5 = (**(code **)(*piVar1 + 0x3d0))();
  if (iVar5 != 2) {
    (**(code **)(*DAT_1051dfc0 + 0x7c))(0);
    (**(code **)(*DAT_10580c68 + 0x34))("snd_soundmixer");
    FUN_102c66a0();
  }
LAB_1005ccd6:
  cVar3 = (**(code **)(*DAT_104f319c + 0x14c))();
  if ((cVar3 != '\0') || (bVar12)) {
    (**(code **)(*piVar1 + 0x18c))();
  }
  cVar3 = (**(code **)(*DAT_104f319c + 0x130))();
  if ((cVar3 != '\0') && (cVar3 = FUN_10061c70(), cVar3 != '\0')) {
    *(undefined1 *)(param_1 + 0x774) = 1;
    uVar4 = FUN_100405b0();
    FUN_10040590(1);
    FUN_100318e0(auStack_1800,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    *(undefined1 *)(param_1 + 0x774) = 0;
    FUN_10040590(uVar4);
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1005cd80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_4f8;
  undefined1 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined1 auStack_4b4 [48];
  undefined1 local_484 [108];
  int aiStack_418 [2];
  undefined1 auStack_410 [8];
  undefined1 auStack_408 [496];
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [528];
  
  iVar2 = 0;
  if ((_DAT_104e4c9c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e4ca4) != 0) {
    iVar2 = *DAT_104f319c;
    uStack_504 = local_484;
    uStack_508 = 0x1005cdd3;
    uStack_508 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    (**(code **)(iVar2 + 0x20))();
    if (aiStack_418[0] != 0) {
      uStack_508 = 0x10;
      FUN_102c5740(aiStack_418,4,auStack_4b4 + -0x4c);
      FUN_102c5470(auStack_408,0x200,"sound/temp/%s.wav",auStack_4b4 + -0x4c);
      uStack_508 = 0;
      cVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))(auStack_408);
      if (cVar1 == '\0') {
        FUN_102c5470(auStack_210,0x200,"downloads/%s.dat",&uStack_508);
        cVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))(auStack_210,0);
        if (cVar1 == '\0') {
          return;
        }
        cVar1 = (**(code **)(*DAT_104f319c + 0x10))(auStack_218,aiStack_418);
        if (cVar1 == '\0') {
          return;
        }
      }
      FUN_102c5470(auStack_410,0x200,"temp/%s.wav",&uStack_508);
      FUN_10191090();
      FUN_1001b320();
      uStack_4f0 = 0x3f800000;
      puStack_4f4 = auStack_410;
      uStack_4f8 = 2;
      uStack_4ec = 0x4b;
      uVar3 = FUN_10041d70(&uStack_4f8);
      FUN_1014d680(auStack_4b4,uVar3);
      FUN_101499e0();
      FUN_10190e20();
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1005d042)

void __fastcall FUN_1005cf30(float param_1)

{
  char *pcVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float local_4;
  
  uVar2 = *(uint *)((int)param_1 + 0xf04);
  local_4 = param_1;
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    if ((*(float *)((int)param_1 + 0xd58) != -1.0) || (*(char *)((int)param_1 + 0xd74) != '\0')) {
      local_4 = -1.0;
      FUN_1005baa0(&local_4);
      if (*(char *)((int)param_1 + 0xd74) != '\0') {
        (*(code *)**(undefined4 **)((int)param_1 + 0xd30))((undefined1 *)((int)param_1 + 0xd74));
        *(undefined1 *)((int)param_1 + 0xd74) = 0;
      }
    }
  }
  else if (*(float *)((int)param_1 + 0xf08) == -1.0) {
    uVar2 = *(uint *)((int)param_1 + 0xf04);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    cVar5 = FUN_100199e0(uVar7);
    if (cVar5 != '\0') {
      iVar6 = FUN_101b1450();
      cVar5 = FUN_10019850(iVar6 + 0x4c8);
      if (cVar5 != '\0') {
        FUN_1005c380(iVar6 + 0x4c8);
      }
    }
  }
  if (*(float *)((int)param_1 + 0xf08) != -1.0) {
    fVar3 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)((int)param_1 + 0xf08);
    pcVar1 = (char *)((int)param_1 + 0xd40);
    if (fVar3 < *(float *)((int)param_1 + 0xd70)) {
      fVar3 = fVar3 / *(float *)((int)param_1 + 0xd70);
      fVar4 = 1.0 - fVar3;
      local_4 = (float)(int)ROUND((float)*(byte *)((int)param_1 + 0xf20) * fVar3 +
                                  (float)*(byte *)((int)param_1 + 0xf0c) * fVar4);
      cVar5 = local_4._0_1_;
      if (*pcVar1 != local_4._0_1_) {
        (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1);
        *pcVar1 = cVar5;
      }
      local_4 = (float)(int)ROUND((float)*(byte *)((int)param_1 + 0xf21) * fVar3 +
                                  (float)*(byte *)((int)param_1 + 0xf0d) * fVar4);
      cVar5 = local_4._0_1_;
      if (*(char *)((int)param_1 + 0xd41) != local_4._0_1_) {
        (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1);
        *(char *)((int)param_1 + 0xd41) = cVar5;
      }
      local_4 = (float)(int)ROUND((float)*(byte *)((int)param_1 + 0xf22) * fVar3 +
                                  (float)*(byte *)((int)param_1 + 0xf0e) * fVar4);
      cVar5 = local_4._0_1_;
      if (*(char *)((int)param_1 + 0xd42) != local_4._0_1_) {
        (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1);
        *(char *)((int)param_1 + 0xd42) = cVar5;
      }
      local_4 = fVar4 * *(float *)((int)param_1 + 0xf10) + *(float *)((int)param_1 + 0xf24) * fVar3;
      FUN_1005b770(&local_4);
      local_4 = *(float *)((int)param_1 + 0xf28) * fVar3 + *(float *)((int)param_1 + 0xf14) * fVar4;
      FUN_1005b820(&local_4);
      local_4 = *(float *)((int)param_1 + 0xf2c) * fVar3 + *(float *)((int)param_1 + 0xf18) * fVar4;
      FUN_1005b8d0(&local_4);
      local_4 = *(float *)((int)param_1 + 0xf30) * fVar3 + *(float *)((int)param_1 + 0xf1c) * fVar4;
      FUN_1005b980(&local_4);
      return;
    }
    cVar5 = *(char *)((int)param_1 + 0xf20);
    if (*pcVar1 != cVar5) {
      (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1,unaff_EDI,unaff_EBX,unaff_ESI);
      *pcVar1 = cVar5;
    }
    cVar5 = *(char *)((int)param_1 + 0xf21);
    if (*(char *)((int)param_1 + 0xd41) != cVar5) {
      (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1);
      *(char *)((int)param_1 + 0xd41) = cVar5;
    }
    cVar5 = *(char *)((int)param_1 + 0xf22);
    if (*(char *)((int)param_1 + 0xd42) != cVar5) {
      (*(code *)**(undefined4 **)((int)param_1 + 0xd30))(pcVar1);
      *(char *)((int)param_1 + 0xd42) = cVar5;
    }
    FUN_1005b770((int)param_1 + 0xf24);
    FUN_1005b820((int)param_1 + 0xf28);
    FUN_1005b8d0((int)param_1 + 0xf2c);
    FUN_1005b980((int)param_1 + 0xf30);
    *(undefined4 *)((int)param_1 + 0xf08) = 0xbf800000;
  }
  return;
}



void __fastcall FUN_1005d080(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  *param_1 = C_BasePlayer::vftable;
  param_1[1] = C_BasePlayer::vftable;
  param_1[2] = C_BasePlayer::vftable;
  param_1[3] = C_BasePlayer::vftable;
  param_1[0x132] = C_BasePlayer::vftable;
  uVar1 = param_1[0x445];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  FUN_10093e00(uVar3);
  piVar4 = &DAT_104e4c60;
  do {
    if (param_1 == (undefined4 *)*piVar4) {
      *piVar4 = 0;
    }
    else if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      FUN_1001b720(param_1);
    }
    iVar2 = DAT_104ae1b8;
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < 0x104e4c68);
  if (*(char *)(param_1 + 0x446) != '\0') {
    DAT_104ae1bc = 0;
    DAT_104ae1cc = 0;
    if ((DAT_104ae1d4 == '\0') && (DAT_104ae1c8 == 0)) {
      if (DAT_104ae1b8 != 0) {
        FUN_100ca650();
        FUN_100012f0(iVar2);
      }
      DAT_104ae1b8 = 0;
    }
    *(undefined1 *)(param_1 + 0x446) = 0;
  }
  param_1[0x4b2] = 0;
  if (-1 < (int)param_1[0x4b1]) {
    if (param_1[0x4af] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4af]);
      param_1[0x4af] = 0;
    }
    param_1[0x4b0] = 0;
  }
  iVar2 = param_1[0x4af];
  param_1[0x4b3] = iVar2;
  if (-1 < (int)param_1[0x4b1]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x4af] = 0;
    }
    param_1[0x4b0] = 0;
  }
  if (param_1[0x495] != 0) {
    FUN_101209a0();
  }
  param_1[0x47a] = CUserCmd::vftable;
  param_1[1099] = 0;
  if (-1 < (int)param_1[0x44a]) {
    if (param_1[0x448] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x448]);
      param_1[0x448] = 0;
    }
    param_1[0x449] = 0;
  }
  iVar2 = param_1[0x448];
  param_1[0x44c] = iVar2;
  if (-1 < (int)param_1[0x44a]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x448] = 0;
    }
    param_1[0x449] = 0;
  }
  param_1[0x429] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  *(undefined2 *)(param_1 + 0x42d) = 0;
  *(undefined2 *)((int)param_1 + 0x10b2) = 0;
  FUN_100012f0(param_1[0x431]);
  FUN_100012f0(param_1[0x42e]);
  if (param_1[0x42b] != 0) {
    FUN_100012f0(param_1[0x42b] + -4);
  }
  param_1[0x42b] = 0;
  param_1[0x429] = IInterpolatedVar::vftable;
  param_1[0x416] = CInterpolatedVarArrayBase<float,0>::vftable;
  *(undefined2 *)(param_1 + 0x41a) = 0;
  *(undefined2 *)((int)param_1 + 0x1066) = 0;
  FUN_100012f0(param_1[0x41e]);
  FUN_100012f0(param_1[0x41b]);
  if (param_1[0x418] != 0) {
    FUN_100012f0(param_1[0x418] + -4);
  }
  param_1[0x418] = 0;
  param_1[0x416] = IInterpolatedVar::vftable;
  param_1[0x3eb] = CPlayerState::vftable;
  FUN_1005c800();
  FUN_1003f3b0();
  return;
}



void __fastcall FUN_1005d310(int *param_1)

{
  (**(code **)(*param_1 + 0x414))(0);
  return;
}



undefined1 __fastcall FUN_1005d320(int param_1)

{
  return *(undefined1 *)(param_1 + 0xde0);
}



undefined1 __fastcall FUN_1005d330(int param_1)

{
  return *(undefined1 *)(param_1 + 0xde1);
}



void __thiscall FUN_1005d340(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xde0) = param_2;
  return;
}



void __thiscall FUN_1005d350(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xde1) = param_2;
  return;
}



float10 __fastcall FUN_1005d360(int param_1)

{
  return (float10)*(float *)(param_1 + 0xdf4);
}



bool __fastcall FUN_1005d370(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  return iVar1 == 0;
}



undefined4 __fastcall FUN_1005d390(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x111c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __fastcall FUN_1005d3c0(int *param_1)

{
  (**(code **)(*param_1 + 0x420))();
  (**(code **)(*param_1 + 0x448))();
  FUN_100197d0();
  FUN_1005cf30();
  if ((*(char *)((int)param_1 + 0x8b) < '\x01') && ((*(byte *)(param_1 + 0xc1) & 1) == 0)) {
    FUN_100446a0();
    param_1[0x37d] = (int)-(float)param_1[0x47];
  }
  return;
}



void __fastcall FUN_1005d410(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_28 [40];
  
  cVar2 = FUN_10058260(param_1);
  if (cVar2 == '\0') {
    FUN_10048ee0(local_28);
    iVar1 = *param_1;
    uVar3 = (**(code **)(iVar1 + 0x28))(local_28);
    uVar3 = (**(code **)(*param_1 + 0x35c))(uVar3);
    (**(code **)(iVar1 + 0x474))(uVar3);
    FUN_1003f0f0();
    return;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x7c7,param_1);
  FUN_1005bd30();
  FUN_1005cf30();
  FUN_100992b0();
  FUN_1003f0f0();
  return;
}



void __thiscall FUN_1005d4a0(int param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0xf04);
  if (uVar2 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      uVar2 = *(uint *)(param_1 + 0xf04);
      if ((uVar2 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
      }
      *(undefined4 *)(param_1 + 0xf10) = *(undefined4 *)(param_1 + 0xd50);
      *(undefined4 *)(param_1 + 0xf14) = *(undefined4 *)(param_1 + 0xd54);
      *(undefined4 *)(param_1 + 0xf0c) = *(undefined4 *)(param_1 + 0xd40);
      *(undefined4 *)(param_1 + 0xf18) = *(undefined4 *)(param_1 + 0xd5c);
      *(undefined4 *)(param_1 + 0xf1c) = *(undefined4 *)(param_1 + 0xd78);
      *(undefined4 *)(param_1 + 0xf20) = *(undefined4 *)(iVar3 + 0x4d8);
      *(undefined4 *)(param_1 + 0xf24) = *(undefined4 *)(iVar3 + 0x4e8);
      *(undefined4 *)(param_1 + 0xf28) = *(undefined4 *)(iVar3 + 0x4ec);
      *(undefined4 *)(param_1 + 0xf2c) = *(undefined4 *)(iVar3 + 0x4f4);
      *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(iVar3 + 0x510);
      if (param_2 == '\0') {
        uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      }
      else {
        uVar1 = 0xbf800000;
      }
      *(undefined4 *)(param_1 + 0xf08) = uVar1;
      FUN_1005c380(iVar3 + 0x4c8);
      FUN_1005cf30();
    }
  }
  return;
}



undefined4 * __fastcall FUN_1005d5b0(undefined4 *param_1)

{
  *param_1 = CPlayerLocalData::vftable;
  param_1[0x1e] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  param_1[0x20] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0x10;
  FUN_10045010(4);
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x28] = "CPlayerLocalData::m_iv_vecPunchAngle";
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x1e] = CInterpolatedVar<QAngle>::vftable;
  FUN_10041840(1);
  param_1[0x2c] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0x10;
  FUN_10045010(4);
  param_1[0x35] = 0;
  param_1[0x32] = 0;
  param_1[0x36] = "CPlayerLocalData::m_iv_vecPunchAngleVel";
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x33) = 1;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x2c] = CInterpolatedVar<QAngle>::vftable;
  FUN_10041840(1);
  param_1[0x3a] = sky3dparams_t::vftable;
  param_1[0x40] = sky3dparams_t::NetworkVar_fog::vftable;
  FUN_1005bb50();
  param_1[0x66] = audioparams_t::vftable;
  param_1[0x81] = 0xffffffff;
  (**(code **)(param_1[0x1e] + 4))(param_1 + 0x1b,2);
  (**(code **)(param_1[0x2c] + 4))(param_1 + 0x29,2);
  param_1[0x10] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1005d6e0(undefined4 param_1,byte param_2)

{
  FUN_1005d080();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1005d700(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  
  iVar2 = param_1 + -8;
  cVar1 = FUN_10058260(iVar2);
  if (cVar1 != '\0') {
    FUN_100410e0(1);
  }
  FUN_10037c70(param_2);
  cVar1 = FUN_10058260(iVar2);
  if (cVar1 != '\0') {
    iVar2 = FUN_10057a00(iVar2);
    if (iVar2 == 0) {
      (**(code **)(*DAT_104f31a8 + 0x8c))(param_1 + 0xd98,param_1 + 0xdb8);
    }
    iVar6 = 0;
    piVar5 = (int *)(param_1 + 0x115c);
    do {
      iVar3 = FUN_100112c0(iVar6);
      if (*piVar5 < iVar3) {
        FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x369,
                     iVar2);
        iVar3 = FUN_10182d80(iVar6);
        if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0x17c) & 0x40) == 0)) {
          pcVar7 = "CHudHistoryResource";
          FUN_100e1720("CHudHistoryResource");
          iVar3 = FUN_100e1ff0(pcVar7);
          if (iVar3 != 0) {
            iVar3 = FUN_100112c0(iVar6);
            uVar4 = iVar3 - *piVar5 >> 0x1f;
            FUN_100df960(1,iVar6,(iVar3 - *piVar5 ^ uVar4) - uVar4);
          }
        }
        FUN_100992b0();
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 0x20);
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x37c,iVar2);
    FUN_1008ed40(param_1 + 0xf2c);
    FUN_100992b0();
    uVar4 = *(uint *)(param_1 + 0xefc);
    if ((uVar4 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
    }
    uVar4 = *(uint *)(param_1 + 0xd8c);
    if ((uVar4 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
    }
    if (iVar6 != iVar2) {
      FUN_1005d4a0();
      return;
    }
  }
  return;
}



undefined4 * __fastcall FUN_1005d8c0(undefined4 *param_1)

{
  FUN_1003f9d0();
  *param_1 = C_BasePlayer::vftable;
  param_1[1] = C_BasePlayer::vftable;
  param_1[2] = C_BasePlayer::vftable;
  param_1[3] = C_BasePlayer::vftable;
  param_1[0x132] = C_BasePlayer::vftable;
  param_1[0x34c] = fogparams_t::vftable;
  param_1[0x365] = 0xffffffff;
  FUN_1005d5b0();
  param_1[0x367] = C_BasePlayer::NetworkVar_m_Local::vftable;
  param_1[0x3ea] = 0xffffffff;
  param_1[0x3eb] = CPlayerState::vftable;
  param_1[0x3f4] = 0xffffffff;
  param_1[0x403] = 0xffffffff;
  param_1[0x40c] = 0xffffffff;
  param_1[0x415] = 0xffffffff;
  param_1[0x416] = CInterpolatedVarArrayBase<float,0>::vftable;
  param_1[0x418] = 0;
  *(undefined2 *)(param_1 + 0x419) = 0;
  *(undefined2 *)((int)param_1 + 0x1066) = 0;
  *(undefined2 *)(param_1 + 0x41a) = 0;
  *(undefined2 *)((int)param_1 + 0x106a) = 0x10;
  FUN_10032000(4);
  param_1[0x41f] = 0;
  param_1[0x41c] = 0;
  param_1[0x420] = "C_BasePlayer::m_HeightAboveElevatorHistory";
  param_1[0x417] = 0;
  *(undefined1 *)(param_1 + 0x41d) = 1;
  *(undefined1 *)((int)param_1 + 0x1075) = 0;
  param_1[0x41b] = 0;
  param_1[0x41e] = 0;
  param_1[0x416] = CInterpolatedVar<float>::vftable;
  FUN_10030250(1);
  param_1[0x423] = 0xffffffff;
  param_1[0x424] = 0xffffffff;
  param_1[0x425] = 0xffffffff;
  param_1[0x429] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  param_1[0x42b] = 0;
  *(undefined2 *)(param_1 + 0x42c) = 0;
  *(undefined2 *)((int)param_1 + 0x10b2) = 0;
  *(undefined2 *)(param_1 + 0x42d) = 0;
  *(undefined2 *)((int)param_1 + 0x10b6) = 0x10;
  FUN_10045010(4);
  param_1[0x432] = 0;
  param_1[0x42f] = 0;
  param_1[0x433] = "C_BasePlayer::m_iv_vecViewOffset";
  param_1[0x42a] = 0;
  *(undefined1 *)(param_1 + 0x430) = 1;
  *(undefined1 *)((int)param_1 + 0x10c1) = 0;
  param_1[0x42e] = 0;
  param_1[0x431] = 0;
  param_1[0x429] = CInterpolatedVar<Vector>::vftable;
  FUN_10041840(1);
  param_1[0x445] = 0xffffffff;
  param_1[0x447] = 0xffffffff;
  param_1[0x448] = 0;
  param_1[0x449] = 0;
  param_1[0x44a] = 0;
  param_1[1099] = 0;
  param_1[0x44c] = 0;
  param_1[0x44d] = 0xffffffff;
  param_1[0x44e] = 0xffffffff;
  param_1[0x47a] = CUserCmd::vftable;
  param_1[0x47b] = 0;
  param_1[0x47c] = 0;
  param_1[0x47d] = 0;
  param_1[0x47e] = 0;
  param_1[0x47f] = 0;
  param_1[0x483] = 0;
  param_1[0x480] = 0;
  *(undefined1 *)(param_1 + 0x484) = 0;
  param_1[0x481] = 0;
  param_1[0x485] = 0;
  param_1[0x482] = 0;
  param_1[0x486] = 0;
  param_1[0x487] = 0;
  *(undefined2 *)(param_1 + 0x488) = 0;
  *(undefined2 *)((int)param_1 + 0x1222) = 0;
  *(undefined1 *)(param_1 + 0x489) = 0;
  param_1[0x48a] = 0;
  param_1[0x48b] = 0;
  param_1[0x495] = 0;
  param_1[0x48c] = 0;
  param_1[0x48d] = 0;
  param_1[0x48e] = 0;
  param_1[0x48f] = 0;
  param_1[0x493] = 0xbf800000;
  param_1[0x494] = 0;
  param_1[0x4af] = 0;
  param_1[0x4b0] = 0;
  param_1[0x4b1] = 0;
  param_1[0x4b2] = 0;
  param_1[0x4b3] = 0;
  param_1[0x4b5] = 0xffffffff;
  param_1[0x4b7] = 0x3f800000;
  param_1[0x4b8] = 100;
  param_1[0x4e2] = 0x3f800000;
  param_1[0x4b9] = 100;
  param_1[0x4ba] = 100;
  param_1[0x4e3] = 100;
  param_1[0x4e4] = 100;
  param_1[0x4e5] = 100;
  param_1[0x4b6] = 0;
  param_1[0x4bb] = 0x4b;
  *(undefined1 *)(param_1 + 0x4be) = 0;
  *(undefined1 *)(param_1 + 0x4bc) = 0;
  param_1[0x4bd] = 0;
  param_1[0x4de] = 0;
  param_1[0x4df] = 0;
  *(undefined2 *)(param_1 + 0x4e0) = 0;
  param_1[0x4e1] = 0;
  param_1[0x4e6] = 0x4b;
  *(undefined1 *)(param_1 + 0x4e9) = 0;
  *(undefined1 *)(param_1 + 0x4e7) = 0;
  param_1[0x4e8] = 0;
  param_1[0x509] = 0;
  param_1[0x50a] = 0;
  *(undefined2 *)(param_1 + 0x50b) = 0;
  param_1[0x50f] = 0xffffffff;
  FUN_10048f90(param_1 + 0x39,param_1 + 0x429,2,0);
  FUN_10048f90(param_1 + 0x421,param_1 + 0x416,2,0);
  *(undefined1 *)(param_1 + 0x446) = 0;
  param_1[0x445] = 0xffffffff;
  param_1[0x4a0] = 0xc2c80000;
  param_1[0x402] = 0;
  param_1[0x366] = 0;
  *(undefined1 *)(param_1 + 0x441) = 0;
  *(undefined1 *)(param_1 + 0x492) = 1;
  FUN_1001a440();
  param_1[0x49d] = 0;
  param_1[0x49e] = 0;
  param_1[0x49f] = 0;
  param_1[0x4a0] = 0;
  param_1[0x4a9] = 0;
  param_1[0x4aa] = 0;
  *(undefined1 *)(param_1 + 0x4ac) = 0;
  param_1[0x4ab] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x4b4) = 0;
  return param_1;
}



undefined ** FUN_1005dcc0(void)

{
  return &PTR_LAB_104a7c04;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005dd30(void)

{
  if ((_DAT_104e69d0 & 1) == 0) {
    _DAT_104e69d0 = _DAT_104e69d0 | 1;
    FUN_100c78d0(&DAT_104e6958,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e6994,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104e6994,1,"DT_BaseToggle");
  return 1;
}



undefined ** FUN_1005dda0(void)

{
  return &PTR_LAB_104a7c1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005ddb0(void)

{
  if ((_DAT_104e6ac8 & 1) == 0) {
    _DAT_104e6ac8 = _DAT_104e6ac8 | 1;
    FUN_100c78d0(&DAT_104e69d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e6a14,"baseclass",0,0,PTR_DAT_104a7bfc,&LAB_100c7870);
    FUN_10144f20(&DAT_104e6a50,"m_glowEntity",0x4c8,4,FUN_10145000);
    FUN_10144f50(&DAT_104e6a8c,"m_usable",0x4cc,1);
  }
  FUN_100c7610(&DAT_104e6a14,3,"DT_BaseButton");
  return 1;
}



uint __fastcall FUN_1005de50(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14c))();
  if (iVar1 == 0) {
    uVar2 = FUN_10233740();
    return uVar2;
  }
  uVar2 = FUN_10233740();
  return uVar2 | 0x210;
}



uint FUN_1005de80(void)

{
  uint uVar1;
  
  uVar1 = FUN_10125340();
  return uVar1 | 0x200;
}



void __thiscall FUN_1005de90(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x108);
  param_2[1] = *(undefined4 *)(param_1 + 0x10c);
  param_2[2] = 0;
  return;
}



undefined4 __fastcall FUN_1005df20(int param_1)

{
  uint uVar1;
  
  if (((*(char *)(param_1 + 0x4cc) == '\0') ||
      (uVar1 = *(uint *)(param_1 + 0x4c8), uVar1 == 0xffffffff)) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void FUN_1005df60(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x400))();
    if (cVar1 != '\0') {
      (**(code **)(piVar2[1] + 0x34))();
                    // WARNING: Could not recover jumptable at 0x1005df95. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(piVar2[1] + 0x38))();
      return;
    }
  }
  FUN_10040b20();
  return;
}



void FUN_1005dfa0(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x400))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x1005dfcb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x410))();
      return;
    }
  }
  FUN_10040900();
  return;
}



void __thiscall FUN_1005dfe0(int param_1,undefined4 param_2)

{
  FUN_1003b5d0(param_2);
                    // WARNING: Could not recover jumptable at 0x1005e002. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -8) + 0x17c))();
  return;
}



undefined4 FUN_1005e010(void)

{
  return 3;
}



void FUN_1005e020(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack_24;
  
  iVar13 = (**(code **)(*DAT_1051dfc0 + 0x30))();
  fVar15 = (float10)fptan((float10)*(float *)(iVar13 + 0x24) * (float10)0.008726646259971648);
  fVar16 = (float10)fptan((float10)*(float *)(iVar13 + 0x28) * (float10)0.008726646259971648);
  fVar1 = (float)(fVar15 / fVar16);
  fVar2 = *param_1 - *(float *)(iVar13 + 0x2c);
  fVar3 = param_1[1] - *(float *)(iVar13 + 0x30);
  fVar4 = param_1[2] - *(float *)(iVar13 + 0x34);
  pfVar14 = (float *)FUN_10164630();
  fVar11 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  pfVar14 = (float *)FUN_10164670();
  fVar12 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  pfVar14 = (float *)FUN_10164650();
  fStack_24 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  if (param_2 == '\0') {
    fStack_24 = fStack_24 * fVar1;
    fVar12 = fVar1 * fVar12;
  }
  else if (fVar1 == 0.0) {
    fVar12 = 0.0;
    fStack_24 = 0.0;
  }
  else {
    fStack_24 = (1.0 / fVar1) * fStack_24;
    fVar12 = (1.0 / fVar1) * fVar12;
  }
  pfVar14 = (float *)FUN_10164630();
  fVar1 = *pfVar14;
  fVar2 = pfVar14[1];
  fVar3 = pfVar14[2];
  pfVar14 = (float *)FUN_10164670();
  fVar4 = *pfVar14;
  fVar5 = pfVar14[1];
  fVar6 = pfVar14[2];
  pfVar14 = (float *)FUN_10164650();
  fVar7 = pfVar14[1];
  fVar8 = pfVar14[2];
  fVar9 = *(float *)(iVar13 + 0x30);
  fVar10 = *(float *)(iVar13 + 0x34);
  *param_1 = *(float *)(iVar13 + 0x2c) + *pfVar14 * fStack_24 + fVar4 * fVar12 + fVar1 * fVar11;
  param_1[1] = fVar9 + fVar7 * fStack_24 + fVar5 * fVar12 + fVar2 * fVar11;
  param_1[2] = fVar8 * fStack_24 + fVar12 * fVar6 + fVar11 * fVar3 + fVar10;
  return;
}



void __thiscall FUN_1005e1d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [40];
  
  piVar2 = (int *)(**(code **)(*param_1 + 800))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') goto LAB_1005e1f6;
  }
  piVar2 = (int *)0x0;
LAB_1005e1f6:
  uVar3 = FUN_10057a00(piVar2);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseviewmodel.cpp",0x5a,uVar3);
  FUN_102bb740(param_3,3,auStack_28);
  FUN_1005e020(auStack_28,0);
  FUN_102bb760(auStack_28,3,param_3);
  FUN_100992b0();
  return;
}



void FUN_1005e250(undefined4 param_1)

{
  FUN_1005e020(param_1,1);
  return;
}



void __thiscall
FUN_1005e270(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 auStack_20 [32];
  
  if (((param_4 == 0xf) || (param_4 == 0x138c)) &&
     (iVar3 = (**(code **)(*param_1 + 800))(), iVar3 != 0)) {
    FUN_10191090();
    uVar4 = (**(code **)(*param_1 + 0x28))(0,0);
    (**(code **)(*param_1 + 800))(param_5,uVar4);
    uVar4 = FUN_10041d70();
    FUN_1014d820(auStack_20,uVar4);
    FUN_10190e20();
    return;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 800))();
  if (piVar5 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar5 + 0x214))();
  if (cVar2 == '\0') {
    return;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseviewmodel.cpp",0x83,piVar5)
  ;
  piVar5 = (int *)(**(code **)(*piVar5 + 900))();
  if ((piVar5 == (int *)0x0) ||
     (cVar2 = (**(code **)(*piVar5 + 0x4fc))(param_1,param_2,param_3,param_4,param_5), cVar2 != '\0'
     )) goto LAB_1005e3da;
  uVar4 = FUN_100121a0();
  piVar5 = (int *)FUN_101bbdb0(uVar4);
  if (piVar5 == (int *)0x0) {
LAB_1005e3a6:
    bVar1 = false;
  }
  else {
    fVar6 = (float10)(**(code **)(*piVar5 + 0x44c))();
    iVar3 = FUN_10019700();
    bVar1 = true;
    if ((float)fVar6 == (float)iVar3) goto LAB_1005e3a6;
  }
  if ((param_4 != 0x14) ||
     ((iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))(), iVar3 == 0 && (!bVar1)))) {
    FUN_10038f70(param_2,param_3,param_4,param_5);
  }
LAB_1005e3da:
  FUN_100992b0();
  return;
}



void FUN_1005e3f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_101bc310();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if ((iVar2 == 2) && (((uint)piVar1[0x1c] >> 2 & 1) != 0)) {
      *(undefined4 *)(param_1 + 0xa8) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xac) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xb0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xb4) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xb8) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xbc) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xc4) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 200) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xcc) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xd0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xd4) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xd8) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xe0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xe4) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xe8) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xec) = 0x3dcccccd;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
      *(undefined4 **)(param_1 + 0x44) = (undefined4 *)(param_1 + 0xa8);
    }
  }
  FUN_10033a20(param_1);
  return;
}



void __fastcall FUN_1005e4b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(param_1 + 0x888);
  *(undefined4 *)(param_1 + 0x870) = *(undefined4 *)(param_1 + 0x884);
  *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(param_1 + 0x88c);
  FUN_1002feb0();
  return;
}



void __fastcall FUN_1005e4e0(int *param_1)

{
  if (((uint)param_1[0x1c] >> 3 & 1) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1005e4f2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18c))();
  return;
}



void __thiscall FUN_1005e500(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  FUN_1002f890(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 800))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*piVar2 + 900))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x52c))(param_1,param_2);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_1005e560(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar1 != '\0') {
    FUN_100dfcc0();
    iVar2 = FUN_100dfcd0();
    if (iVar2 == 4) {
      FUN_100dfcc0();
      iVar2 = FUN_100dff50();
      iVar3 = (**(code **)(*(int *)(param_1 + -4) + 800))();
      if (iVar2 == iVar3) {
        return 1;
      }
    }
    return 0;
  }
  iVar2 = 0;
  if ((_DAT_104e6b8c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = (iVar2 + 3) * 0x10;
  if (*(int *)(iVar2 + DAT_104e6b94) != 0) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  uVar4 = (**(code **)(*(int *)(param_1 + -4) + 800))();
  uVar5 = FUN_101bc310();
  if (uVar4 == uVar5) {
    uVar4 = FUN_10041b60();
    return uVar4;
  }
  return uVar5 & 0xffffff00;
}



undefined1 __thiscall FUN_1005e610(int *param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EBX;
  int iVar10;
  undefined4 unaff_EBP;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uStack_14;
  int *local_10;
  int *piStack_8;
  float fStack_4;
  
  if ((param_1[0x1f2] == 0) && (iVar6 = (**(code **)(param_1[1] + 0x28))(), iVar6 != 0)) {
    FUN_10030c10();
  }
  local_10 = (int *)param_1[0x1f2];
  if ((local_10 == (int *)0x0) || (*local_10 == 0)) {
    local_10 = (int *)0x0;
  }
  uVar4 = FUN_100379e0(param_2);
  uStack_14 = (float)CONCAT13(uVar4,(undefined3)uStack_14);
  if (local_10 != (int *)0x0) {
    fVar1 = (float)param_1[0x18];
    piStack_8 = (int *)(**(code **)(*param_1 + 800))();
    if ((piStack_8 == (int *)0x0) || (cVar5 = (**(code **)(*piStack_8 + 0x214))(), cVar5 == '\0')) {
      piStack_8 = (int *)0x0;
    }
    cVar5 = FUN_10040f70();
    if ((cVar5 == '\0') && (cVar5 = (**(code **)(*param_1 + 0x1c4))(), cVar5 == '\0')) {
      fVar11 = (float10)(param_2 - fVar1);
    }
    else if (piStack_8 == (int *)0x0) {
      fVar11 = ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x18]) +
               (float10)*(float *)(PTR_DAT_104aa844 + 0x20) *
               (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
    }
    else {
      fVar11 = (float10)FUN_10057b70();
      fVar11 = (fVar11 - (float10)(float)param_1[0x18]) +
               (float10)*(float *)(PTR_DAT_104aa844 + 0x20) *
               (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
    }
    fVar13 = (float10)0;
    if (fVar11 < fVar13) {
      fVar11 = fVar13;
    }
    if (fVar11 < (float10)(float)param_1[0x21b]) {
      param_1[0x21b] = (int)(float)fVar11;
    }
    fVar1 = (float)param_1[0x21b];
    param_1[0x21b] = (int)(float)fVar11;
    uVar2 = param_1[0x222];
    fStack_4 = 1.0;
    if (((uVar2 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
       (iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), iVar6 != 0)) {
      fStack_4 = *(float *)(iVar6 + 0x4f8);
      fVar12 = (float10)fStack_4;
      if ((!NAN(fVar12) && !NAN(fVar13)) && fVar12 < fVar13 != (fVar12 == fVar13)) {
        fStack_4 = 1.0;
      }
    }
    fVar13 = (float10)(**(code **)(*param_1 + 0x2d0))(local_10,param_1[0x1ce]);
    fVar12 = fVar13 * (float10)(float)(fVar11 - (float10)fVar1) * (float10)uStack_14 +
             (float10)(float)param_1[0x21c];
    fVar13 = (float10)1;
    if ((!NAN(fVar13) && !NAN(fVar12)) && fVar13 < fVar12 != (fVar13 == fVar12)) {
      cVar5 = FUN_10036520(param_1[0x1ce]);
      if (cVar5 == '\0') {
        fVar12 = (float10)0.999;
      }
      else {
        fVar12 = (float10)FUN_103241da();
      }
    }
    uStack_14 = (float)fVar12;
    FUN_1002fed0((float)fVar12);
    param_1[0x21c] = (int)uStack_14;
    iVar6 = FUN_1003c6d0();
    if (0 < iVar6) {
      iVar10 = 0;
      iVar6 = FUN_1003c6d0();
      if (0 < iVar6) {
        do {
          piVar7 = (int *)FUN_1003cb50(iVar10);
          uStack_14 = fStack_4 - (float)piVar7[6];
          cVar5 = FUN_10040f70();
          if ((cVar5 != '\0') || (cVar5 = (**(code **)(*param_1 + 0x1c4))(), cVar5 != '\0')) {
            if (piStack_8 == (int *)0x0) {
              fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
            }
            else {
              fVar13 = (float10)FUN_10057b70();
            }
            uStack_14 = (float)((fVar13 - (float10)(float)piVar7[6]) +
                               (float10)*(float *)(PTR_DAT_104aa844 + 0x20) *
                               (float10)*(float *)(PTR_DAT_104aa844 + 0x1c));
          }
          if (uStack_14 < 0.0) {
            uStack_14 = 0.0;
          }
          fVar13 = (float10)(**(code **)(*param_1 + 0x2d0))(unaff_EBX,*piVar7);
          fVar12 = fVar13 * (float10)uStack_14 * (float10)(float)(fVar11 - (float10)fVar1);
          fVar13 = (float10)1;
          if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
LAB_1005e969:
            piVar7[5] = (int)(float)fVar12;
            if ((*piVar7 < 0) || (iVar6 = FUN_10154bc0(), iVar6 <= *piVar7)) {
              piVar7[2] = 0;
              goto LAB_1005eae8;
            }
            uStack_14 = 1.0;
            if (iVar10 != 0) {
              if (iVar10 != 1) goto LAB_1005ea58;
              iVar6 = FUN_1003cb50(0);
              uStack_14 = 1.0 - *(float *)(iVar6 + 8);
              fVar3 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)piVar7[7];
              if (fVar3 <= 0.2) {
                if (fVar3 < 0.0) {
                  fVar3 = 0.0;
                }
              }
              else {
                fVar3 = 0.2;
              }
              if (uStack_14 <= 0.0) {
                piVar7[2] = 0;
              }
              else {
                if (fVar3 < 0.2) {
                  fVar3 = (0.2 - fVar3) * 5.0;
                  if (fVar3 <= uStack_14) {
                    uStack_14 = fVar3;
                  }
                  goto LAB_1005ea58;
                }
                piVar7[2] = 0;
              }
              goto LAB_1005eaec;
            }
            piVar9 = (int *)FUN_1003cb50(3);
            if (*piVar9 == 0) {
              piVar9[2] = 0;
            }
            uStack_14 = 1.0 - (float)piVar9[2];
LAB_1005ea58:
            iVar6 = FUN_10155580(*piVar7);
            if ((*(byte *)(iVar6 + 0xc) & 2) == 0) {
              fVar13 = (float10)FUN_1002ff20(unaff_EBX,*piVar7);
              fVar12 = (float10)(float)piVar7[5] * fVar13;
              if ((float10)*(float *)(iVar6 + 0x68) <= fVar12) {
                if ((float10)*(float *)(iVar6 + 0x6c) <= fVar13 - fVar12) goto LAB_1005ead2;
                piVar7[2] = (int)(float)((float10)1 -
                                        (fVar12 + ((float10)*(float *)(iVar6 + 0x6c) - fVar13)) /
                                        (float10)*(float *)(iVar6 + 0x6c));
                piVar7[2] = (int)((float)piVar7[2] * uStack_14);
              }
              else {
                piVar7[2] = (int)(float)((float10)1 -
                                        ((float10)*(float *)(iVar6 + 0x68) - fVar12) /
                                        (float10)*(float *)(iVar6 + 0x68));
                piVar7[2] = (int)((float)piVar7[2] * uStack_14);
              }
            }
            else {
LAB_1005ead2:
              piVar7[2] = 0x3f800000;
              piVar7[2] = (int)((float)piVar7[2] * uStack_14);
            }
          }
          else {
            piVar9 = (int *)param_1[0x1f2];
            iVar6 = *piVar7;
            if (piVar9 == (int *)0x0) {
              iVar8 = (**(code **)(param_1[1] + 0x28))();
              if (iVar8 != 0) {
                FUN_10030c10();
              }
              piVar9 = (int *)param_1[0x1f2];
              if (piVar9 != (int *)0x0) goto LAB_1005e8f1;
LAB_1005e8f6:
              piVar9 = (int *)0x0;
            }
            else {
LAB_1005e8f1:
              if (*piVar9 == 0) goto LAB_1005e8f6;
            }
            cVar5 = FUN_1002ff00(piVar9,iVar6);
            if (cVar5 != '\0') {
              fVar12 = (float10)FUN_103241da();
              goto LAB_1005e969;
            }
            iVar6 = FUN_10034b10(*piVar7);
            if (((iVar6 == 0x703) || (iVar6 == 0x705)) ||
               ((iVar6 == 0x70c ||
                ((((iVar6 == 0x70e || (iVar6 == 0x6e3)) || (iVar6 == 0x6fa)) ||
                 ((iVar6 == 0x6dd || (iVar6 == 0x6f4)))))))) {
              fVar12 = (float10)1;
              goto LAB_1005e969;
            }
            piVar7[2] = 0;
            piVar7[5] = 0x3f7fbe77;
LAB_1005eae8:
            if (iVar10 != 0) {
LAB_1005eaec:
              piVar7[3] = 0xf;
            }
          }
          iVar10 = iVar10 + 1;
          iVar6 = FUN_1003c6d0();
          if (iVar6 <= iVar10) break;
          piStack_8 = local_10;
        } while( true );
      }
    }
    uVar4 = (char)((uint)unaff_EBP >> 0x18);
  }
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __thiscall FUN_1005eb20(int *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  double dVar13;
  double dVar14;
  undefined *puStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 *puStack_6c;
  float fStack_68;
  int iStack_60;
  int *piStack_58;
  int *apiStack_54 [20];
  
  if ((char)param_1[0x1e] != '\0') {
    piVar4 = (int *)(**(code **)(param_1[-1] + 800))();
    if (((piVar4 == (int *)0x0) || (cVar3 = (**(code **)(*piVar4 + 0x214))(), cVar3 == '\0')) ||
       (cVar3 = (**(code **)(*piVar4 + 0x39c))(), cVar3 == '\0')) {
      piVar4 = (int *)(param_2 & 1);
      if (piVar4 != (int *)0x0) {
        apiStack_54[0] = (int *)(**(code **)(*param_1 + 0x38))();
        if ((float)(int)apiStack_54[0] * 0.003921569 <= 0.0) {
          return (int *)0x0;
        }
        (**(code **)(*DAT_104f31a8 + 0x10))((float)(int)apiStack_54[0] * 0.003921569);
        (**(code **)(*param_1 + 0x3c))();
        (**(code **)(*DAT_104f31a8 + 0x18))(apiStack_54);
      }
      piStack_58 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piStack_58 != (int *)0x0) {
        (**(code **)(*piStack_58 + 8))();
      }
      piVar5 = (int *)FUN_100579a0();
      if ((piVar5 == (int *)0x0) || (cVar3 = (**(code **)(*piVar5 + 0x400))(), cVar3 == '\0')) {
        apiStack_54[0] = (int *)FUN_10030fe0(param_2);
      }
      else {
        apiStack_54[0] = (int *)(**(code **)(*piVar5 + 0x404))();
      }
      piVar5 = piStack_58;
      (**(code **)(*piStack_58 + 0xa0))(0);
      if (iStack_60 != 0) {
        if (param_1[0x219] != param_1[0x216]) {
          param_1[0x219] = param_1[0x216];
        }
        piVar6 = (int *)(**(code **)(param_1[-1] + 0x32c))();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x504))();
        }
        iVar7 = 0;
        if ((_DAT_104e6b14 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar7 + 3) * 0x10 + DAT_104e6b1c) != 0) {
          apiStack_54[0] = DAT_105831c8;
          (**(code **)(*DAT_105831c8 + 100))();
          uVar8 = FUN_10002540();
          piVar5 = (int *)param_1[0x1cf];
          iVar7 = param_1[0x1cd];
          fVar12 = (float10)(**(code **)(param_1[-1] + 0x2d0))
                                      (uVar8,iVar7,(double)(float)param_1[0x13d]);
          dVar14 = (double)fVar12;
          dVar13 = (double)fStack_68;
          uVar8 = FUN_10034ab0();
          (*(code *)*puStack_6c)
                    (DAT_104f319c,0x10,
                     "%s: %s(%d), cycle: %.2f cyclerate: %.2f playbackrate: %.2f\n",iStack_80,uVar8,
                     iVar7,dVar13,dVar14);
          iVar11 = 0x11;
          iStack_80 = 0;
          iVar7 = FUN_1003c6d0();
          if (0 < iVar7) {
            do {
              piVar6 = (int *)FUN_1003cb50(iStack_80);
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                iStack_78 = 0;
              }
              else {
                iStack_78 = piVar6[3];
              }
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                fVar1 = 0.0;
              }
              else {
                fVar1 = (float)piVar6[7];
              }
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                fVar2 = 0.0;
              }
              else {
                fVar2 = (float)piVar6[5];
              }
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                puStack_6c = (undefined4 *)0x0;
              }
              else {
                puStack_6c = (undefined4 *)piVar6[2];
              }
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                fStack_68 = 0.0;
              }
              else {
                fStack_68 = (float)*piVar6;
              }
              cVar3 = FUN_1002f5c0();
              if (cVar3 == '\0') {
                puStack_84 = &DAT_103812fc;
              }
              else if (*piVar6 == 0) {
                puStack_84 = &DAT_103812fc;
              }
              else {
                puStack_84 = (undefined *)FUN_10034ab0(*piVar6);
              }
              (**(code **)(*DAT_104f319c + 0x74))
                        (DAT_104f319c,iVar11,
                         "%s(%d), weight: %.2f, cycle: %.2f, fadeouttime: %f order (%d)",puStack_84,
                         fStack_68,(double)(float)puStack_6c,(double)fVar2,(double)fVar1,iStack_78);
              iStack_80 = iStack_80 + 1;
              iVar11 = iVar11 + 1;
              iVar7 = FUN_1003c6d0();
            } while (iStack_80 < iVar7);
          }
          if (iStack_7c != 0) {
            iVar10 = 0;
            iVar7 = FUN_10154be0();
            if (0 < iVar7) {
              do {
                piVar6 = (int *)FUN_101556a0(iVar10);
                iVar7 = *piVar6;
                puStack_6c = (undefined4 *)(*DAT_104f319c + 0x74);
                fVar12 = (float10)FUN_10032b40(iVar10);
                (*(code *)*puStack_6c)
                          (DAT_104f319c,iVar11,"pose_param %s: %f",iVar7 + (int)piVar6,
                           (double)fVar12);
                iVar11 = iVar11 + 1;
                iVar10 = iVar10 + 1;
                iVar7 = FUN_10154be0();
              } while (iVar10 < iVar7);
            }
          }
          (**(code **)(*param_1 + 0x38))();
          (**(code **)(*param_1 + 0x3c))(&piStack_58);
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,iVar11,"blend=%f, color=%f,%f,%f",(double)(float)puStack_6c,
                     (double)(float)piVar4,(double)(float)piStack_58,(double)(float)apiStack_54[0]);
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,iVar11 + 1,"GetRenderMode()=%d",(char)param_1[0x1c]);
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,iVar11 + 2,"m_nRenderFX=0x%8.8X",(char)param_1[0x14]);
          (**(code **)(*DAT_104f319c + 0x74))();
          iVar7 = *DAT_104f319c;
          pfVar9 = (float *)(**(code **)(*param_1 + 4))();
          iVar10 = (**(code **)(*param_1 + 4))();
          iVar10 = (**(code **)(*param_1 + 4))((double)*(float *)(iVar10 + 8));
          (**(code **)(iVar7 + 0x74))
                    (DAT_104f319c,iVar11 + 4,"origin=%f, %f, %f",(double)*pfVar9,
                     (double)*(float *)(iVar10 + 4));
          iVar7 = (**(code **)(*param_1 + 8))();
          fVar1 = *(float *)(iVar7 + 8);
          iVar7 = (**(code **)(*param_1 + 8))();
          fVar2 = *(float *)(iVar7 + 4);
          pfVar9 = (float *)(**(code **)(*param_1 + 8))();
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,iVar11 + 5,"angles=%f, %f, %f",(double)*pfVar9,(double)fVar2,
                     (double)fVar1);
          if (((uint)param_1[0x1b] >> 5 & 1) != 0) {
            (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,iVar11 + 6,"EF_NODRAW");
          }
          (**(code **)(*piVar5 + 0x68))();
          piVar5 = piVar4;
        }
      }
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
      return piStack_58;
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_1005f110(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  FUN_100410e0(1);
  iVar3 = FUN_1003c6d0();
  if (iVar3 != 4) {
    FUN_1003e680(4);
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)FUN_1003cb50(iVar3);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      iVar5 = FUN_1003cb50(iVar3);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar5 + 0xc) = 0xf;
    } while (iVar3 < 4);
  }
  if (((*(int *)(param_1 + 0x870) == *(int *)(param_1 + 0x884)) &&
      (*(float *)(param_1 + 0x888) == *(float *)(param_1 + 0x874))) &&
     (*(int *)(param_1 + 0x878) == *(int *)(param_1 + 0x88c))) goto LAB_1005f3fd;
  piVar6 = (int *)FUN_1003cb50(*(undefined4 *)(param_1 + 0x88c));
  if ((*(int *)(param_1 + 0x7c0) == 0) &&
     (iVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(), iVar3 != 0)) {
    FUN_10030c10();
  }
  if (((*(int **)(param_1 + 0x7c0) == (int *)0x0) || (**(int **)(param_1 + 0x7c0) == 0)) ||
     (*piVar6 < 0)) {
switchD_1005f2cc_caseD_6dd:
    bVar1 = false;
  }
  else {
    iVar3 = *piVar6;
    iVar5 = FUN_10154bc0();
    if (iVar5 <= iVar3) goto switchD_1005f2cc_caseD_6dd;
    iVar3 = FUN_10034b10(iVar3);
    if (iVar3 < 0x6dc) {
      if ((iVar3 == 0x6db) || (iVar3 == -1)) goto switchD_1005f2cc_caseD_6dd;
    }
    else {
      switch(iVar3) {
      case 0x6dd:
      case 0x6df:
      case 0x6e1:
      case 0x6e3:
      case 0x6e5:
      case 0x6e7:
      case 0x6f2:
      case 0x6f4:
      case 0x6f6:
      case 0x6f8:
      case 0x6fa:
      case 0x6fc:
      case 0x6fe:
      case 0x703:
      case 0x705:
      case 0x70c:
      case 0x70e:
        goto switchD_1005f2cc_caseD_6dd;
      }
    }
    bVar1 = true;
  }
  if (((((0 < *piVar6) && (*(int *)(param_1 + 0x88c) != 3)) && (0.0 < (float)piVar6[2])) &&
      ((piVar6[3] != 0xf && ((float)piVar6[5] < 1.0)))) &&
     ((cVar2 = FUN_10036520(*piVar6), cVar2 == '\0' && (bVar1)))) {
    piVar7 = (int *)FUN_1003cb50(1);
    piVar9 = piVar6;
    piVar10 = piVar7;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    }
    piVar7[3] = 1;
    piVar7[7] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  if (*(float *)(param_1 + 0x888) <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
    iVar3 = *(int *)(param_1 + 0x888);
  }
  else {
    iVar3 = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  iVar5 = *(int *)(param_1 + 0x884);
  if ((*piVar6 == iVar5) && (piVar6[3] != 0xf)) {
    if ((*(int *)(param_1 + 0x7c0) == 0) &&
       (iVar8 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(), iVar8 != 0)) {
      FUN_10030c10();
    }
    piVar9 = *(int **)(param_1 + 0x7c0);
    if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
      piVar9 = (int *)0x0;
    }
    fVar11 = (float10)FUN_1002ff20(piVar9,iVar5);
    fVar12 = ABS((float10)*(float *)(PTR_DAT_104aa844 + 0xc) -
                 ((float10)(float)piVar6[6] - (float10)(float)piVar6[5] * fVar11));
    if ((float10)1 <= fVar11) {
      fVar13 = (float10)0.05;
    }
    else {
      fVar13 = (float10)0.5;
    }
    fVar11 = fVar12 / fVar11;
    if ((((fVar11 < (float10)1) && (fVar12 < (float10)0.5)) && (fVar11 < fVar13)) &&
       (cVar2 = FUN_10040f70(), cVar2 != '\0')) goto LAB_1005f3fd;
  }
  piVar6[5] = 0;
  *(undefined4 *)(param_1 + 0x7f8) = 0xbc23d70a;
  *piVar6 = *(int *)(param_1 + 0x884);
  piVar6[4] = *(int *)(param_1 + 0x4f0);
  piVar6[2] = 0x3f800000;
  piVar6[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
  piVar6[3] = *(int *)(param_1 + 0x88c);
  piVar6[5] = 0;
  *(undefined4 *)(param_1 + 0x7f8) = 0xbc23d70a;
  piVar6[1] = 0;
  piVar6[6] = iVar3;
  *(undefined4 *)(param_1 + 0x860) = *(undefined4 *)(param_1 + 0x854);
LAB_1005f3fd:
  FUN_10037c70(param_2);
  return;
}



undefined4 * __thiscall FUN_1005f450(undefined4 *param_1,byte param_2)

{
  *param_1 = ILowerBodyObserver::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1005f470(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  if ((param_1[3] != 0.0) && (fVar2 = param_2 - param_1[3], 0.05 < fVar2)) {
    fVar2 = 0.05;
  }
  fVar1 = *param_1;
  fVar4 = fVar1 - param_1[1];
  fVar3 = -(ABS(fVar4) + 0.0001) * param_1[4] +
          (((param_1[2] - param_1[1]) * fVar2) / (ABS(fVar4) + 0.0001)) * fVar4 * 0.5;
  if (0.0 <= fVar4) {
    *param_1 = fVar1 + fVar2 * 1.0 * fVar3;
    param_1[3] = param_2;
    return;
  }
  *param_1 = fVar1 + fVar2 * -1.0 * fVar3;
  param_1[3] = param_2;
  return;
}



void __thiscall FUN_1005f510(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  float unaff_ESI;
  int *piVar7;
  float unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 local_5c [10];
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  float fStack_18;
  
  local_60 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  fVar8 = (float10)FUN_10061ff0(8,"angle_lpf_spring_const");
  *(float *)(param_1 + 0x18) = (float)fVar8;
  fVar8 = (float10)FUN_10061ff0(8,"angle_lpf_spring_const");
  *(float *)(param_1 + 0x2c) = (float)fVar8;
  fVar8 = (float10)FUN_10061ff0(8,"knee_bend_lpf_spring_const");
  *(float *)(param_1 + 0x40) = (float)fVar8;
  uVar3 = FUN_1005fdd0(param_2,local_5c);
  FUN_10060040(&local_84,uVar3,local_5c[0]);
  piVar7 = (int *)(iVar1 + 4);
  uVar3 = (**(code **)(*(int *)(iVar1 + 4) + 8))(&local_30);
  FUN_102bc180(uVar3);
  FUN_102bb740(&local_30,0,&fStack_a0);
  fStack_98 = 0.0;
  (*(code *)PTR_FUN_104d4da8)();
  fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_84 * local_84 + fStack_7c * fStack_7c + fStack_80 * fStack_80);
  if ((fVar8 <= (float10)0.1) ||
     ((float10)0.75 <=
      ABS(((float10)fStack_7c * (float10)fStack_98 +
          (float10)fStack_a0 * (float10)local_84 + (float10)fStack_9c * (float10)fStack_80) /
          (fVar8 + (float10)0.0001)))) {
    uStack_bc = (float)(uint)(uint3)uStack_bc;
  }
  else {
    uStack_bc = (float)CONCAT13(1,(uint3)uStack_bc);
  }
  pfVar4 = &fStack_b0;
  fVar8 = (float10)FUN_10061ff0(8,"side_time_lookup_offset");
  uVar3 = FUN_1005fdd0((float)(fVar8 + (float10)param_2),pfVar4);
  FUN_10060040(&fStack_ac,uVar3,fStack_b0);
  fStack_a4 = 0.0;
  fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
  iStack_b4 = -1;
  if ((float10)0.0 <=
      (float10)fStack_9c * (float10)fStack_a8 + (float10)fStack_a0 * (float10)fStack_ac +
      (float10)fStack_a4 * (float10)fStack_98) {
    iStack_b4 = 1;
  }
  fVar9 = (float10)iStack_b4;
  fStack_6c = (float)((float10)fStack_a0 * fVar9);
  fStack_68 = (float)((float10)fStack_9c * fVar9);
  fStack_64 = (float)(fVar9 * (float10)fStack_98);
  fStack_94 = (float)((float10)fStack_ac * fVar8);
  fStack_90 = (float)((float10)fStack_a8 * fVar8);
  fStack_8c = (float)(fVar8 * (float10)fStack_a4);
  pfVar4 = (float *)(**(code **)(*piVar7 + 4))();
  fStack_78 = *pfVar4 + fStack_94;
  fStack_74 = pfVar4[1] + fStack_90;
  fStack_70 = pfVar4[2] + fStack_8c;
  iVar1 = *DAT_104f31ac;
  fVar17 = 0.0;
  fVar16 = 1.4013e-45;
  fVar15 = 3.57331e-43;
  fVar14 = 3.57331e-43;
  fVar5 = (float)(**(code **)(*piVar7 + 4))();
  (**(code **)(iVar1 + 0xc))();
  if (((char)((uint)fVar15 >> 0x18) != '\0') || (fVar16 <= 2.0)) {
    fVar9 = (float10)0;
    if (fVar9 != (float10)*(float *)(param_1 + 0x28)) goto LAB_1005f896;
    *(float *)(param_1 + 0x24) = (float)fVar9;
  }
  else {
    fVar16 = unaff_ESI * fStack_88 + -local_84 * unaff_EDI;
    if (0.0001 <= ABS(fVar16)) {
      if (0.0 <= fVar16) {
        fVar16 = 1.0;
      }
      else {
        fVar16 = -1.0;
      }
      fVar16 = -(fVar16 * fVar17);
    }
    else {
      fVar16 = 0.0;
    }
    fVar9 = (float10)FUN_10061ff0(8,"max_abs_side_lean_angle");
    fStack_a4 = (float)fVar9;
    fVar9 = (float10)FUN_103246f0();
    fVar17 = (float)(fVar9 * (float10)180.0 * (float10)0.3183098861837907);
    fVar10 = (float10)FUN_10061ff0(8,"side_directional_factor");
    fVar9 = (float10)fStack_a4;
    if (fVar10 * (float10)fVar17 <= fVar9) {
      fVar9 = (float10)FUN_10061ff0(8,"side_directional_factor");
      fVar9 = fVar9 * (float10)fVar17;
    }
    fVar9 = fVar9 * (float10)fVar16;
    if (*(float *)(param_1 + 0x28) == 0.0) {
      *(float *)(param_1 + 0x24) = (float)fVar9;
    }
    else {
LAB_1005f896:
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    }
  }
  pfVar4 = &fStack_a4;
  *(float *)(param_1 + 0x20) = (float)fVar9;
  fVar9 = (float10)FUN_10061ff0(8,"fwd_back_time_lookup_offset");
  uVar3 = FUN_1005fdd0((float)(fVar9 + (float10)fStack_18),pfVar4);
  FUN_10060040(local_5c + -0x1b,uVar3,fStack_a4);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  fStack_b0 = (float)((float10)unaff_EDI * fVar9);
  fStack_ac = (float)((float10)unaff_ESI * fVar9);
  fStack_a8 = (float)(fVar9 * (float10)0.0);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 4) + 4))();
  fStack_94 = *pfVar4 + fStack_b0;
  fStack_90 = pfVar4[1] + fStack_ac;
  fStack_8c = pfVar4[2] + fStack_a8;
  iVar2 = *DAT_104f31ac;
  cVar11 = '\0';
  uVar3 = (**(code **)(*(int *)(iVar1 + 4) + 4))(&fStack_94,0xff,0,0xff,1,0);
  (**(code **)(iVar2 + 0xc))(uVar3);
  if ((cVar11 != '\0') || (fVar5 <= 2.0)) {
    fVar8 = (float10)0;
    if (fVar8 == (float10)*(float *)(param_1 + 0x14)) {
      *(float *)(param_1 + 0x10) = (float)fVar8;
      goto LAB_1005fa80;
    }
  }
  else {
    fVar12 = uStack_bc * fVar15 + (float)fVar8 * fVar16 + (float)iStack_b4 * fVar17;
    fVar8 = (float10)FUN_10061ff0(8,"max_fwd_or_back_abs_angle");
    fVar13 = (float)fVar8;
    fVar12 = ((float)&fStack_78 * fVar5 * fVar15 + fVar5 * 0.0 * fVar16 + fVar17 * fVar5 * fVar14) -
             fVar12;
    if (0.0 <= fVar12) {
      fVar17 = 1.0;
    }
    else {
      fVar17 = -1.0;
    }
    fVar8 = (float10)FUN_10061ff0(8,"fwd_vel_angle_factor");
    fVar8 = fVar8 * (float10)ABS(fVar12);
    if ((float10)fVar13 < fVar8) {
      fVar8 = (float10)fVar13;
    }
    fVar8 = fVar8 * (float10)fVar17;
    if (*(float *)(param_1 + 0x14) == 0.0) {
      *(float *)(param_1 + 0x10) = (float)fVar8;
      goto LAB_1005fa80;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
LAB_1005fa80:
  pfVar6 = (float *)(param_1 + 8);
  *(float *)(param_1 + 0xc) = (float)fVar8;
  FUN_1005f470(uStack_34);
  FUN_1005f470(uStack_34);
  local_84 = *pfVar6;
  fStack_80 = 0.0;
  fStack_7c = *(float *)(param_1 + 0x1c);
  FUN_102bcd10(&local_84,&fStack_78);
  iVar1 = *(int *)((int)fStack_98 + 4);
  pfVar4 = (float *)(local_30 + iVar1 * 0xc);
  FUN_102be730(pfVar4,&fStack_78,&fStack_90);
  *pfVar4 = fStack_90;
  iStack_2c = iVar1 * 0x10 + iStack_2c;
  pfVar4[1] = fStack_8c;
  pfVar4[2] = fStack_88;
  FUN_102bc970(&fStack_78,iStack_2c,iStack_2c);
  fVar8 = (float10)FUN_10061ff0(8,"max_fwd_or_back_abs_angle");
  if (0.0 <= *pfVar6) {
    fVar9 = (float10)1;
  }
  else {
    fVar9 = (float10)-1.0;
  }
  fVar9 = fVar9 * (ABS((float10)*pfVar6) / fVar8);
  if (*(float *)(param_1 + 0x3c) == 0.0) {
    *(float *)(param_1 + 0x38) = (float)fVar9;
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  }
  *(float *)(param_1 + 0x34) = (float)fVar9;
  FUN_1005f470(uStack_34);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0x20))(ABS(*(float *)(param_1 + 0x30)));
  return;
}



undefined4 * FUN_1005fbc0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = CBodyLeanerGeneric::vftable;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  return puVar1;
}



int FUN_1005fc10(char *param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *piVar2;
  int iVar3;
  
  iVar1 = *unaff_EBX;
  iVar3 = 0;
  piVar2 = (int *)(*(int *)(iVar1 + 0xa0) + iVar1);
  if (0 < *(int *)(iVar1 + 0x9c)) {
    do {
      iVar1 = __stricmp(param_1,(char *)(*piVar2 + (int)piVar2));
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x36;
    } while (iVar3 < *(int *)(*unaff_EBX + 0x9c));
  }
  return -1;
}



void __fastcall FUN_1005fc70(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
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
  return;
}



char __fastcall FUN_1005fcc0(int *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  char local_1;
  
  local_1 = '\x01';
  ppuVar2 = &PTR_s_bip_pelvis_104a7d50;
  do {
    param_1 = param_1 + 1;
    iVar1 = FUN_1005fc10(*ppuVar2);
    if ((local_1 == '\0') || (local_1 = '\x01', iVar1 < 0)) {
      local_1 = '\0';
    }
    *param_1 = iVar1;
    ppuVar2 = ppuVar2 + 1;
  } while ((int)ppuVar2 < 0x104a7da4);
  return local_1;
}



undefined4 __thiscall FUN_1005fd10(int *param_1,int param_2)

{
  if (param_2 < param_1[3] + -1) {
    return *(undefined4 *)(*param_1 + param_2 * 4);
  }
  return *(undefined4 *)(*param_1 + (param_1[3] + -1) * 4);
}



int __thiscall FUN_1005fd30(int *param_1,float param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  *param_3 = 0.0;
  iVar1 = param_1[3] + -1;
  while( true ) {
    if (iVar1 <= param_4) {
      return 0;
    }
    fVar3 = **(float **)(*param_1 + param_4 * 4);
    iVar2 = param_4 + 1;
    iVar5 = iVar2;
    if (iVar1 <= iVar2) {
      iVar5 = iVar1;
    }
    fVar4 = **(float **)(*param_1 + iVar5 * 4);
    if ((fVar3 <= param_2) && (param_2 < fVar4)) break;
    param_4 = iVar2;
  }
  if (ABS(fVar3 - fVar4) < 0.001) {
    *param_3 = 0.0;
    return param_4;
  }
  *param_3 = (param_2 - fVar3) / (fVar4 - fVar3);
  return param_4;
}



void __thiscall FUN_1005fdd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1005fd30(param_2,param_3,*(undefined4 *)(param_1 + 0x1820));
  return;
}



undefined4 __thiscall FUN_1005fdf0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3] + -1;
  if (param_2 < param_1[3] + -1) {
    iVar1 = param_2;
  }
  return *(undefined4 *)(*(int *)(*param_1 + iVar1 * 4) + 0x1024);
}



undefined4 __thiscall FUN_1005fe10(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3] + -1;
  iVar1 = param_3;
  if (iVar2 <= param_3) {
    iVar1 = iVar2;
  }
  if (param_3 + 1 < iVar2) {
    iVar2 = param_3 + 1;
  }
  FUN_102bebf0(*(int *)(*param_1 + iVar1 * 4) + 0x14,*(int *)(*param_1 + iVar2 * 4) + 0x14,param_4,
               param_2);
  return param_2;
}



void __thiscall FUN_1005fe60(int *param_1,float *param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[3] + -1;
  iVar6 = param_3;
  if (iVar5 <= param_3) {
    iVar6 = iVar5;
  }
  iVar6 = *(int *)(*param_1 + iVar6 * 4);
  if (param_3 + 1 < iVar5) {
    iVar5 = param_3 + 1;
  }
  iVar5 = *(int *)(*param_1 + iVar5 * 4);
  fVar1 = *(float *)(iVar5 + 0xc);
  fVar2 = *(float *)(iVar6 + 0xc);
  fVar3 = *(float *)(iVar5 + 0x10);
  fVar4 = *(float *)(iVar6 + 0x10);
  *param_2 = *(float *)(iVar6 + 8) + (*(float *)(iVar5 + 8) - *(float *)(iVar6 + 8)) * param_4;
  param_2[1] = (fVar1 - fVar2) * param_4 + *(float *)(iVar6 + 0xc);
  param_2[2] = param_4 * (fVar3 - fVar4) + *(float *)(iVar6 + 0x10);
  return;
}



undefined4 __thiscall
FUN_1005fed0(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3] + -1;
  iVar2 = param_3;
  if (iVar1 <= param_3) {
    iVar2 = iVar1;
  }
  if (param_3 + 1 < iVar1) {
    iVar1 = param_3 + 1;
  }
  FUN_102bebf0(*(int *)(*param_1 + iVar2 * 4) + 0x624 + param_4 * 0x10,
               *(int *)(*param_1 + iVar1 * 4) + 0x624 + param_4 * 0x10,param_5,param_2);
  return param_2;
}



void __thiscall FUN_1005ff30(int *param_1,float *param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  
  iVar1 = param_1[3] + -1;
  iVar8 = param_3;
  if (iVar1 <= param_3) {
    iVar8 = iVar1;
  }
  iVar6 = (param_4 * 3 + 9) * 4;
  pfVar7 = (float *)(*(int *)(*param_1 + iVar8 * 4) + iVar6);
  iVar8 = param_3 + 1;
  if (iVar1 <= param_3 + 1) {
    iVar8 = iVar1;
  }
  iVar1 = *(int *)(*param_1 + iVar8 * 4);
  iVar8 = iVar1 + iVar6;
  fVar2 = *(float *)(iVar8 + 4);
  fVar3 = pfVar7[1];
  fVar4 = *(float *)(iVar8 + 8);
  fVar5 = pfVar7[2];
  *param_2 = *pfVar7 + (*(float *)(iVar1 + iVar6) - *pfVar7) * param_5;
  param_2[1] = (fVar2 - fVar3) * param_5 + pfVar7[1];
  param_2[2] = param_5 * (fVar4 - fVar5) + pfVar7[2];
  return;
}



void __thiscall FUN_1005ffa0(int *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = param_1[3] + -1;
  iVar10 = iVar9;
  if (param_3 + 1 <= iVar9) {
    iVar10 = param_3 + 1;
  }
  iVar7 = iVar10;
  if (iVar9 <= iVar10) {
    iVar7 = iVar9;
  }
  iVar5 = *param_1;
  iVar8 = param_3;
  if (iVar9 <= param_3) {
    iVar8 = iVar9;
  }
  fVar6 = **(float **)(iVar5 + iVar7 * 4) - **(float **)(iVar5 + iVar8 * 4);
  if (0.0 < fVar6) {
    if (iVar9 <= param_3) {
      param_3 = iVar9;
    }
    iVar7 = *(int *)(iVar5 + param_3 * 4);
    if (iVar10 < iVar9) {
      iVar9 = iVar10;
    }
    iVar9 = *(int *)(iVar5 + iVar9 * 4);
    fVar1 = *(float *)(iVar9 + 0xc);
    fVar2 = *(float *)(iVar7 + 0xc);
    fVar3 = *(float *)(iVar9 + 0x10);
    fVar4 = *(float *)(iVar7 + 0x10);
    fVar6 = 1.0 / fVar6;
    *param_2 = fVar6 * (*(float *)(iVar9 + 8) - *(float *)(iVar7 + 8));
    param_2[1] = (fVar1 - fVar2) * fVar6;
    param_2[2] = (fVar3 - fVar4) * fVar6;
    return;
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



void __thiscall FUN_10060040(int param_1,undefined4 *param_2,int param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_18 [3];
  undefined4 local_c [3];
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  if (param_3 + 1 <= iVar2) {
    iVar2 = param_3 + 1;
  }
  FUN_1005ffa0(local_18,param_3);
  FUN_1005ffa0(local_c,iVar2);
  puVar3 = local_18;
  if (0.5 <= param_4) {
    puVar3 = local_c;
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return;
}



void __thiscall FUN_100600b0(int *param_1,int param_2,float param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int local_b4;
  int *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [48];
  undefined1 auStack_30 [48];
  
  iVar2 = FUN_100644c0();
  iVar2 = *(int *)(iVar2 + 0x30);
  local_a4 = param_4;
  if (param_4 < 0) {
    iVar3 = param_1[3] + -1;
    iVar4 = param_2;
    if (iVar3 <= param_2) {
      iVar4 = iVar3;
    }
    iVar6 = *param_1;
    iVar8 = param_2 + 1;
    iVar10 = iVar8;
    if (iVar3 <= iVar8) {
      iVar10 = iVar3;
    }
    if (*(int *)(*(int *)(iVar6 + iVar4 * 4) + 0x1024) <
        *(int *)(*(int *)(iVar6 + iVar10 * 4) + 0x1024)) {
      if (param_2 < iVar3) {
        iVar3 = param_2;
      }
      local_a4 = *(int *)(*(int *)(iVar6 + iVar3 * 4) + 0x1024);
    }
    else {
      if (iVar8 < iVar3) {
        iVar3 = iVar8;
      }
      local_a4 = *(int *)(*(int *)(iVar6 + iVar3 * 4) + 0x1024);
    }
    local_a4 = local_a4 + -1;
  }
  local_ac = 0;
  if (-1 < local_a4) {
    local_b0 = param_1 + 8;
    local_a8 = 0;
    local_b4 = 0x24;
    do {
      if ((param_4 < 0) ||
         ((*(uint *)(param_1[7] + (local_ac >> 5) * 4) & 1 << ((byte)local_ac & 0x1f)) == 0)) {
        iVar3 = param_1[3] + -1;
        iVar4 = param_2;
        if (iVar3 <= param_2) {
          iVar4 = iVar3;
        }
        iVar8 = *param_1;
        pfVar5 = (float *)(*(int *)(iVar8 + iVar4 * 4) + local_b4);
        iVar4 = param_2 + 1;
        iVar6 = iVar4;
        if (iVar3 <= iVar4) {
          iVar6 = iVar3;
        }
        pfVar9 = (float *)(*(int *)(iVar8 + iVar6 * 4) + local_b4);
        local_8c = *pfVar5 + (*pfVar9 - *pfVar5) * param_3;
        local_88 = pfVar5[1] + (pfVar9[1] - pfVar5[1]) * param_3;
        local_84 = (pfVar9[2] - pfVar5[2]) * param_3 + pfVar5[2];
        iVar6 = param_2;
        if (iVar3 <= param_2) {
          iVar6 = iVar3;
        }
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        FUN_102bebf0(*(int *)(iVar8 + iVar6 * 4) + 0x624 + local_a8,
                     *(int *)(iVar8 + iVar3 * 4) + 0x624 + local_a8,param_3,local_70);
        FUN_102bec30(local_70,&local_8c,local_60);
        if (*(int *)(iVar2 + 0x7c8) == 0) {
          iVar3 = (**(code **)(*(int *)(iVar2 + 4) + 0x28))();
          if (iVar3 != 0) {
            FUN_10030c10();
          }
        }
        piVar7 = *(int **)(iVar2 + 0x7c8);
        if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
          piVar7 = (int *)0x0;
        }
        iVar3 = *(int *)(piVar7[0x10] + local_ac * 4);
        if (iVar3 < 0) {
          iVar3 = param_1[3] + -1;
          iVar8 = param_2;
          if (iVar3 <= param_2) {
            iVar8 = iVar3;
          }
          iVar6 = *param_1;
          iVar8 = *(int *)(iVar6 + iVar8 * 4);
          iVar10 = iVar4;
          if (iVar3 <= iVar4) {
            iVar10 = iVar3;
          }
          iVar10 = *(int *)(iVar6 + iVar10 * 4);
          fStack_98 = *(float *)(iVar8 + 8) +
                      (*(float *)(iVar10 + 8) - *(float *)(iVar8 + 8)) * param_3;
          fStack_94 = *(float *)(iVar8 + 0xc) +
                      (*(float *)(iVar10 + 0xc) - *(float *)(iVar8 + 0xc)) * param_3;
          fStack_90 = (*(float *)(iVar10 + 0x10) - *(float *)(iVar8 + 0x10)) * param_3 +
                      *(float *)(iVar8 + 0x10);
          iVar8 = param_2;
          if (iVar3 <= param_2) {
            iVar8 = iVar3;
          }
          if (iVar4 < iVar3) {
            iVar3 = iVar4;
          }
          FUN_102bebf0(*(int *)(iVar6 + iVar8 * 4) + 0x14,*(int *)(iVar6 + iVar3 * 4) + 0x14,param_3
                       ,auStack_80);
          FUN_102bec30(auStack_80,&fStack_98,auStack_30);
          FUN_102bb940(auStack_30,local_60,local_b0);
        }
        else {
          FUN_102bb940(param_1 + iVar3 * 0xc + 8,local_60,local_b0);
        }
        puVar1 = (uint *)(param_1[7] + (local_ac >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)local_ac & 0x1f);
      }
      local_b4 = local_b4 + 0xc;
      local_b0 = local_b0 + 0xc;
      local_a8 = local_a8 + 0x10;
      local_ac = local_ac + 1;
    } while (local_ac <= local_a4);
  }
  param_1[5] = (int)param_3;
  param_1[6] = param_2;
  return;
}



float10 __thiscall FUN_100603c0(int *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_28;
  float local_24;
  undefined1 local_18 [8];
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_28 = 0.0;
  iVar6 = param_1[3] + -1;
  iVar2 = FUN_1005fd30();
  iVar3 = iVar6;
  iVar5 = iVar2;
  local_24 = param_2;
  do {
    if (iVar6 <= iVar2) {
      Warning("Couldn\'t find next still time for range given! (start seek time: %f  still time: %f  change thresh: %f\n"
              ,(double)param_2,(double)param_3,(double)param_4);
      iVar3 = param_1[3] + -1;
      if (iVar6 < param_1[3] + -1) {
        iVar3 = iVar6;
      }
      return (float10)**(float **)(*param_1 + iVar3 * 4);
    }
    iVar5 = iVar5 + 1;
    if (iVar5 < iVar3) {
      iVar3 = iVar5;
    }
    FUN_102bed40(*(int *)(*param_1 + iVar3 * 4) + 0x14,local_18);
    fVar1 = local_10 * 57.295776;
    iVar3 = param_1[3] + -1;
    if (iVar2 < param_1[3] + -1) {
      iVar3 = iVar2;
    }
    FUN_102bed40(*(int *)(*param_1 + iVar3 * 4) + 0x14,local_c);
    local_28 = ABS(fVar1 - local_4 * 57.295776) + local_28;
    iVar3 = param_1[3] + -1;
    if (local_28 < param_4) {
      iVar4 = iVar5;
      if (iVar3 <= iVar5) {
        iVar4 = iVar3;
      }
      if ((float10)param_3 <= (float10)**(float **)(*param_1 + iVar4 * 4) - (float10)local_24) {
        return (float10)local_24;
      }
    }
    else {
      local_28 = 0.0;
      iVar4 = iVar5;
      if (iVar3 <= iVar5) {
        iVar4 = iVar3;
      }
      local_24 = **(float **)(*param_1 + iVar4 * 4);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}



void __thiscall FUN_10060510(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  int *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 3);
  if (uVar1 != 0xffff) {
    iVar2 = *param_1;
    local_4 = param_1;
    do {
      iVar2 = FUN_1005fd30(param_2,&local_4,*(undefined4 *)(*(int *)(iVar2 + uVar1 * 8) + 0x1820));
      *(uint *)(extraout_ECX + 0x1820) = iVar2 - 200U & ((int)(iVar2 - 200U) < 0) - 1;
      iVar2 = *param_1;
      uVar1 = (uint)*(ushort *)(iVar2 + 6 + uVar1 * 8);
    } while (uVar1 != 0xffff);
  }
  return;
}



undefined4 * __thiscall
FUN_10060580(int *param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == -1) {
    iVar3 = param_1[3] + -1;
    iVar2 = param_3;
    if (iVar3 <= param_3) {
      iVar2 = iVar3;
    }
    if (param_3 + 1 < iVar3) {
      iVar3 = param_3 + 1;
    }
    FUN_102bebf0(*(int *)(*param_1 + iVar2 * 4) + 0x14,*(int *)(*param_1 + iVar3 * 4) + 0x14,param_5
                 ,param_2);
    return param_2;
  }
  if ((param_1[6] == param_3) && (param_5 == (float)param_1[5])) {
    if ((param_1[7] != 0) &&
       ((*(uint *)(param_1[7] + (param_4 >> 5) * 4) & 1 << ((byte)param_4 & 0x1f)) != 0))
    goto LAB_10060631;
  }
  else {
    puVar1 = (undefined4 *)param_1[7];
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
  }
  FUN_100600b0(param_3,param_5,param_4);
LAB_10060631:
  FUN_102bed10(param_1 + param_4 * 0xc + 8,&local_10);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_4;
  return param_2;
}



undefined4 * __thiscall
FUN_10060670(int param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == -1) {
    FUN_1005fe60(param_2,param_3,param_5);
    return param_2;
  }
  if ((*(int *)(param_1 + 0x18) == param_3) && (param_5 == *(float *)(param_1 + 0x14))) {
    if ((*(int *)(param_1 + 0x1c) != 0) &&
       ((*(uint *)(*(int *)(param_1 + 0x1c) + (param_4 >> 5) * 4) & 1 << ((byte)param_4 & 0x1f)) !=
        0)) goto LAB_100606f8;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
  }
  FUN_100600b0(param_3,param_5,param_4);
LAB_100606f8:
  FUN_102bb740(param_4 * 0x30 + 0x20 + param_1,3,&local_c);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return param_2;
}



undefined4 FUN_10060740(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  pfVar6 = (float *)FUN_10060670(local_18,param_2,*(undefined4 *)(param_1 + 0x40),0);
  pfVar7 = (float *)FUN_10060670(local_c,param_2,uVar5,0);
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar3 = pfVar7[1];
  fVar4 = pfVar6[1];
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  pfVar6 = (float *)FUN_10060670(local_c,param_2,*(undefined4 *)(param_1 + 4),0);
  pfVar7 = (float *)FUN_10060670(local_18,param_2,uVar5,0);
  if (0.0 < (pfVar7[1] - pfVar6[1]) * (fVar3 - fVar4) + (*pfVar7 - *pfVar6) * (fVar1 - fVar2)) {
    Msg("RIGHT foot front\n");
    return 1;
  }
  Msg("LEFT foot front\n");
  return 0;
}



undefined4
FUN_10060830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_64 [12];
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  uVar1 = FUN_10060580(local_40,param_4,param_3,param_5);
  FUN_102bed40(uVar1,local_64);
  puVar2 = local_30;
  uVar1 = FUN_10060670(local_4c,param_4,param_3,param_5);
  FUN_102bf370(local_64,uVar1,puVar2);
  FUN_10060670(local_58,param_4,param_2,param_5);
  FUN_102bb600(local_58,local_30,param_1);
  return param_1;
}



int __thiscall FUN_100608e0(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10227a50((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar2 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_10060950(void)

{
  if ((_DAT_104e6c0c & 1) == 0) {
    _DAT_104e6c0c = _DAT_104e6c0c | 1;
    DAT_104e6bf0 = 0;
    _DAT_104e6bf4 = 0;
    DAT_104e6bf8 = 0;
    _DAT_104e6c04 = 0xffff;
    _DAT_104e6bfc = 0xffff;
    _DAT_104e6bfe = 0xffff;
    _DAT_104e6c00 = 0xffff;
    _DAT_104e6c02 = 0;
    _DAT_104e6c08 = 0;
    _atexit((_func_4879 *)&LAB_10364110);
  }
  return &DAT_104e6bf0;
}



void __thiscall FUN_100609c0(int param_1,int param_2,void *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  void *local_20;
  int local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_20 = (void *)FUN_10001310(0x1034);
  iVar4 = 0;
  if (local_20 == (void *)0x0) {
    local_20 = (void *)0x0;
  }
  else {
    *(undefined4 *)((int)local_20 + 0x1030) = 0;
    *(undefined4 *)((int)local_20 + 0x102c) = 0;
  }
  _memcpy(local_20,param_3,0x102c);
  FUN_100608e0(*(undefined4 *)(param_1 + 0xc),&local_20);
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0xc);
    local_1c = iVar1 + -2;
    do {
      if (iVar4 == 0) {
        uVar5 = *(undefined4 *)(param_2 + 0x40);
      }
      else {
        uVar5 = *(undefined4 *)(param_2 + 0x50);
      }
      pfVar2 = (float *)FUN_10060670(local_18,iVar1 + -1,uVar5,0);
      pfVar3 = (float *)FUN_10060670(local_c,local_1c,uVar5,0);
      fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                                  (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                                  (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
      *(uint *)((int)local_20 + iVar4 * 4 + 0x102c) = (uint)((float10)0.1 <= fVar6);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}



undefined4 * __fastcall FUN_10060ae0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0x608] = 0;
  local_4 = param_1;
  FUN_10060950();
  _AssertValidReadPtr(param_1,1);
  FUN_100499e0(&local_4);
  puVar1 = (undefined4 *)FUN_10001310(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[7] = 0;
    return param_1;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  param_1[7] = puVar1;
  return param_1;
}



void __fastcall FUN_10060b60(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_10060950();
  _AssertValidReadPtr(param_1,1);
  FUN_100fbe60(&local_4);
  FUN_100012f0(*(undefined4 *)(param_1 + 0x1c));
  FUN_101499e0();
  return;
}



undefined ** FUN_10060ba0(void)

{
  return &PTR_LAB_104a7da8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10060bb0(void)

{
  if ((_DAT_104e6cc4 & 1) == 0) {
    _DAT_104e6cc4 = _DAT_104e6cc4 | 1;
    FUN_100c78d0(&DAT_104e6c10,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e6c4c,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_10144f50(&DAT_104e6c88,"m_noGhostCollision",0x7d8,1);
  }
  FUN_100c7610(&DAT_104e6c4c,2,"DT_BreakableProp");
  return 1;
}



undefined4 * __fastcall FUN_10060c30(undefined4 *param_1)

{
  FUN_10039c20();
  *param_1 = C_BreakableProp::vftable;
  param_1[1] = C_BreakableProp::vftable;
  param_1[2] = C_BreakableProp::vftable;
  param_1[3] = C_BreakableProp::vftable;
  param_1[0x132] = C_BreakableProp::vftable;
  *(undefined1 *)((int)param_1 + 0x8a) = 2;
  return param_1;
}



uint __fastcall FUN_10060c70(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x7d8) == '\0') {
    uVar1 = FUN_10125340();
    return uVar1;
  }
  uVar1 = FUN_10125340();
  return uVar1 | 0x200;
}



void __thiscall FUN_10060c90(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x548) = param_2;
  *(undefined4 *)(param_1 + 0x54c) = param_3;
  return;
}



void __thiscall FUN_10060cb0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_2 + 0x550);
  return;
}



undefined ** FUN_10060d40(void)

{
  return &PTR_LAB_104a7de4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10060d50(void)

{
  if ((_DAT_104e6ec0 & 1) == 0) {
    _DAT_104e6ec0 = _DAT_104e6ec0 | 1;
    FUN_100c78d0(&DAT_104e6ce0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e6d1c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_104e6d58,"m_vecOrigin",0x4c8,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_104e6d94,"m_minFalloff",0x4d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e6dd0,"m_maxFalloff",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e6e0c,"m_flCurWeight",0x4dc,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_104e6e48,"m_netLookupFilename",0x4e0,0x104,0,&LAB_100c7830);
    FUN_10144f50(&DAT_104e6e84,"m_bEnabled",0x5e4,1);
  }
  FUN_100c7610(&DAT_104e6d1c,7,"DT_ColorCorrection");
  return 1;
}



void __thiscall FUN_10060e70(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_208 [260];
  undefined1 auStack_104 [260];
  
  FUN_100497e0(param_2);
  if ((param_2 == 0) && (param_1[0x178] == 0)) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
    FUN_102c5470(auStack_104,0x104,"%s_%d",param_1 + 0x136,uVar1);
    FUN_102c53f0(auStack_208,param_1 + 0x136,0x104);
    iVar2 = FUN_100bba60(auStack_104,auStack_208);
    param_1[0x178] = iVar2;
    (**(code **)(param_1[-2] + 0x1ac))((float)(int)((-(uint)(iVar2 != 0) & 0xfffffaf4) - 1));
  }
  return;
}



undefined4 * __thiscall FUN_10060f30(undefined4 *param_1,byte param_2)

{
  *param_1 = C_ColorCorrection::vftable;
  param_1[1] = C_ColorCorrection::vftable;
  param_1[2] = C_ColorCorrection::vftable;
  param_1[3] = C_ColorCorrection::vftable;
  FUN_100bbb00(param_1[0x17a]);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10060f80(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float fStack_24;
  
  if (*(int *)(param_1 + 0x5dc) == 0) {
    return;
  }
  iVar1 = 0;
  if ((_DAT_104e6edc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104e6ee4) != 0) {
    FUN_100bbb50(*(undefined4 *)(param_1 + 0x5dc),0);
    return;
  }
  if ((*(char *)(param_1 + 0x5d8) == '\0') && (*(float *)(param_1 + 0x4d0) == 0.0)) {
    FUN_100bbb50(*(undefined4 *)(param_1 + 0x5dc),0);
    return;
  }
  FUN_1009e060("C_ColorCorrection::ClientThink()");
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x28))();
    fStack_24 = 0.0;
    if (((*(float *)(param_1 + 0x4c8) != -1.0) && (*(float *)(param_1 + 0x4cc) != -1.0)) &&
       (*(float *)(param_1 + 0x4cc) != *(float *)(param_1 + 0x4c8))) {
      fVar3 = (float10)FUN_10018210();
      fVar4 = (fVar3 - (float10)*(float *)(param_1 + 0x4c8)) /
              ((float10)*(float *)(param_1 + 0x4cc) - (float10)*(float *)(param_1 + 0x4c8));
      fStack_24 = (float)fVar4;
      fVar3 = (float10)0;
      if ((fVar4 < fVar3) || (fVar3 = (float10)1, fVar3 < fVar4)) {
        fStack_24 = (float)fVar3;
      }
    }
    piVar2 = (int *)FUN_101c1910();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x94))();
    FUN_100bbb50(*(undefined4 *)(param_1 + 0x5dc),
                 (float)(((float10)1 - (float10)fStack_24) * fVar3 *
                        (float10)*(float *)(param_1 + 0x4d0)));
    FUN_10245e20();
  }
  FUN_100986e0();
  return;
}



undefined ** FUN_100611c0(void)

{
  return &PTR_LAB_104a7e38;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100611d0(void)

{
  if ((_DAT_104e70c0 & 1) == 0) {
    _DAT_104e70c0 = _DAT_104e70c0 | 1;
    FUN_100c78d0(&DAT_104e6f58,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e6f94,"baseclass",0,0,PTR_DAT_104a7bfc,&LAB_100c7870);
    FUN_10144f50(&DAT_104e6fd0,"m_bEnabled",0x4d8,1);
    FUN_100c7640(&DAT_104e700c,"m_MaxWeight",0x4dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7048,"m_FadeDuration",0x4e0,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_104e7084,"m_lookupFilename",0x4e8,0x104,0,&LAB_100c7830);
  }
  FUN_100c7610(&DAT_104e6f94,5,"DT_ColorCorrectionVolume");
  return 1;
}



undefined * FUN_100612b0(void)

{
  return &DAT_104a7e20;
}



void __fastcall FUN_100612c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4e4);
  return;
}



void __fastcall FUN_100612e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(param_1 + 0x4e4);
  return;
}



undefined4 * __thiscall FUN_10061370(undefined4 *param_1,byte param_2)

{
  *param_1 = C_ColorCorrectionVolume::vftable;
  param_1[1] = C_ColorCorrectionVolume::vftable;
  param_1[2] = C_ColorCorrectionVolume::vftable;
  param_1[3] = C_ColorCorrectionVolume::vftable;
  FUN_100bbb00(param_1[0x17b]);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100613c0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_208 [260];
  undefined1 auStack_104 [260];
  
  FUN_100497e0(param_2);
  if ((param_2 == 0) && (param_1[0x179] == 0)) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
    FUN_102c5470(auStack_104,0x104,"%s_%d",param_1 + 0x138,uVar1);
    FUN_102c53f0(auStack_208,param_1 + 0x138,0x104);
    iVar2 = FUN_100bba60(auStack_104,auStack_208);
    param_1[0x179] = iVar2;
    (**(code **)(param_1[-2] + 0x1ac))((float)(int)((-(uint)(iVar2 != 0) & 0xfffffaf4) - 1));
    FUN_100b92d0(1);
    FUN_100b93b0(0xc);
  }
  return;
}



void __fastcall FUN_10061490(int param_1)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  float10 fVar7;
  undefined1 local_c [12];
  
  FUN_1009e060("C_ColorCorrectionVolume::ClientThink()");
  piVar4 = (int *)FUN_100579a0();
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 0x230))(local_c);
    cVar3 = FUN_100b8430(uVar5);
    bVar1 = *(float *)(param_1 + 0x4c8) < *(float *)(param_1 + 0x4c0);
    if (cVar3 == '\0') {
      if (!bVar1) goto LAB_10061511;
      pcVar6 = *(code **)(*(int *)(param_1 + -0xc) + 0x204);
    }
    else {
      if (bVar1) goto LAB_10061511;
      pcVar6 = *(code **)(*(int *)(param_1 + -0xc) + 0x1fc);
    }
    (*pcVar6)(piVar4);
  }
LAB_10061511:
  if (*(char *)(param_1 + 0x4cc) == '\0') {
    *(undefined4 *)(param_1 + 0x4d8) = 0;
  }
  else if (*(float *)(param_1 + 0x4c0) <= *(float *)(param_1 + 0x4c8)) {
    if (0.0 < *(float *)(param_1 + 0x4d8)) {
      fVar2 = (1.0 - *(float *)(param_1 + 0x4c4)) +
              (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x4c8)) /
              (*(float *)(param_1 + 0x4d4) * *(float *)(param_1 + 0x4c4));
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      *(float *)(param_1 + 0x4d8) = 1.0 - fVar2;
    }
  }
  else if (*(float *)(param_1 + 0x4d8) < 1.0) {
    fVar2 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x4c0)) /
            ((1.0 - *(float *)(param_1 + 0x4bc)) * *(float *)(param_1 + 0x4d4)) +
            *(float *)(param_1 + 0x4bc);
    if (fVar2 <= 1.0) {
      *(float *)(param_1 + 0x4d8) = fVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x4d8) = 0x3f800000;
    }
  }
  piVar4 = (int *)FUN_101c1910();
  fVar7 = (float10)(**(code **)(*piVar4 + 0x94))();
  FUN_100bbb50(*(undefined4 *)(param_1 + 0x5e0),
               (float)(fVar7 * (float10)*(float *)(param_1 + 0x4d8)));
  FUN_100986e0();
  return;
}



void __thiscall FUN_10061620(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



float10 __thiscall FUN_10061630(undefined4 *param_1,int param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  float local_8;
  
  if ((int)param_1[4] < 2) {
    return (float10)0;
  }
  iVar1 = param_1[4] + -1;
  iVar9 = param_2 + 1;
  if (iVar1 <= param_2 + 1) {
    iVar9 = iVar1;
  }
  iVar8 = iVar9 + 1;
  if (iVar1 <= iVar9 + 1) {
    iVar8 = iVar1;
  }
  iVar1 = param_1[1];
  puVar2 = *(undefined4 **)(iVar1 + (((int)(param_2 - 1U) < 0) - 1 & param_2 - 1U) * 4);
  pfVar3 = *(float **)(iVar1 + param_2 * 4);
  local_18 = *puVar2;
  pfVar4 = *(float **)(iVar1 + iVar9 * 4);
  local_24 = *pfVar3;
  puVar5 = *(undefined4 **)(iVar1 + iVar8 * 4);
  local_30 = *pfVar4;
  local_3c = *puVar5;
  local_14 = puVar2[1];
  local_20 = pfVar3[1];
  local_2c = pfVar4[1];
  local_38 = puVar5[1];
  fVar7 = local_30 - local_24;
  if (fVar7 < 0.0001) {
    fVar7 = 0.0001;
  }
  local_34 = 0;
  local_28 = 0;
  local_1c = 0;
  local_10 = 0;
  FUN_10105750(*param_1,&local_18,&local_24,&local_30,&local_3c,(param_3 - local_24) / fVar7,local_c
              );
  fVar10 = (float10)local_8;
  fVar6 = (float10)0;
  if (fVar6 <= fVar10) {
    if (fVar10 <= (float10)1) {
      if (fVar10 < fVar6) {
        return fVar6;
      }
    }
    else {
      fVar10 = (float10)1;
    }
    return fVar10;
  }
  return fVar6;
}



void __thiscall FUN_10061770(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar1 = **(float **)(*(int *)(param_1 + 4) + (param_2 - 1U & ((int)(param_2 - 1U) < 0) - 1) * 4);
  iVar4 = param_2 + 1;
  if (*(int *)(param_1 + 0x10) + -1 < iVar4) {
    iVar4 = *(int *)(param_1 + 0x10) + -1;
  }
  fVar2 = **(float **)(*(int *)(param_1 + 4) + iVar4 * 4);
  if (param_3 <= fVar2) {
    fVar3 = param_3;
  }
  else {
    fVar3 = fVar2;
  }
  if (fVar1 <= fVar3) {
    if (param_3 <= fVar2) goto LAB_100617c5;
  }
  else {
    param_3 = fVar1;
LAB_100617c5:
    fVar2 = param_3;
  }
  **(float **)(*(int *)(param_1 + 4) + param_2 * 4) = fVar2;
  if (1.0 < param_4) {
LAB_10061811:
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 4) = 0x3f800000;
    return;
  }
  if (0.0 <= param_4) {
    if (1.0 < param_4) goto LAB_10061811;
  }
  else {
    param_4 = 0.0;
  }
  *(float *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 4) = param_4;
  return;
}



int __thiscall FUN_10061820(int param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) {
    return 0;
  }
  if (!NAN(param_2) && 1.0 < param_2 != (param_2 == 1.0)) {
    return *(int *)(param_1 + 0x10) + -1;
  }
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  iVar3 = 0;
  if (0 < iVar2) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    do {
      if ((*(float *)*puVar1 <= param_2) && (param_2 < *(float *)puVar1[1])) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 < iVar2);
  }
  return -1;
}



int __thiscall FUN_10061890(int param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0.0) {
    return 0;
  }
  if (param_2 == 1.0) {
    return *(int *)(param_1 + 0x10) + -1;
  }
  iVar3 = *(int *)(param_1 + 0x10) + -1;
  iVar4 = 0;
  if (0 < iVar3) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    do {
      if ((*(float *)*puVar2 <= param_2) &&
         (fVar1 = *(float *)puVar2[1],
         (!NAN(param_2) && !NAN(fVar1)) && param_2 < fVar1 != (param_2 == fVar1))) {
        if (param_2 - *(float *)*puVar2 < *(float *)puVar2[1] - param_2) {
          return iVar4;
        }
        return iVar4 + 1;
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return -1;
}



undefined4 __thiscall FUN_10061920(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}



void __thiscall FUN_10061930(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
  iVar1 = (*(int *)(param_1 + 0x10) - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*(int *)(param_1 + 4) + param_2 * 4);
    _memmove(_Dst,(void *)((int)_Dst + 4),iVar1 * 4);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return;
}



float10 FUN_10061980(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_10061820(param_1,0);
  if (iVar1 < 0) {
    return (float10)0;
  }
  fVar2 = (float10)FUN_10061630(iVar1,param_1);
  return fVar2;
}



void __fastcall FUN_100619c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0xc) < 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_10061a10(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



void __fastcall FUN_10061a30(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x14) = *piVar1;
  FUN_101499e0();
  return;
}



int __thiscall FUN_10061a80(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = FUN_10061820(param_3 + (float)param_2,param_3);
  if (iVar2 < 0) {
    return -1;
  }
  fVar1 = **(float **)(*(int *)(param_1 + 4) + iVar2 * 4);
  if ((fVar1 < 1.0) && (param_3 < ABS((float)param_2 - fVar1))) {
    pfVar3 = (float *)FUN_10001310(8);
    if (pfVar3 == (float *)0x0) {
      param_2 = (float *)0x0;
      FUN_100608e0(iVar2 + 1,&param_2);
      return iVar2 + 1;
    }
    *pfVar3 = (float)param_2;
    pfVar3[1] = param_4;
    param_2 = pfVar3;
    FUN_100608e0(iVar2 + 1,&param_2);
    return iVar2 + 1;
  }
  return iVar2;
}



undefined4 __thiscall FUN_10061b30(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char *_Src;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_100619c0();
  uVar1 = FUN_102c87e0("curve_type","default");
  uVar1 = FUN_10105570(uVar1);
  *param_1 = uVar1;
  iVar3 = 0;
  do {
    FUN_102c5470(local_10,8,&DAT_1038d7e0,iVar3);
    _Src = (char *)FUN_102c87e0(local_10,0);
    if (_Src == (char *)0x0) {
      return 1;
    }
    FID_conflict__sscanf(_Src,"%f %f",&local_18,&local_14);
    local_20 = local_18;
    local_1c = local_14;
    puVar2 = (undefined4 *)FUN_10001310(8);
    if (puVar2 == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = local_20;
      puVar2[1] = local_1c;
      local_20 = puVar2;
    }
    FUN_100608e0(param_1[4],&local_20);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * thunk_FUN_10066f40(void)

{
  if ((_DAT_104e79dc & 1) == 0) {
    _DAT_104e79dc = _DAT_104e79dc | 1;
    FUN_10066e30();
    _atexit((_func_4879 *)&LAB_103642e0);
  }
  return &DAT_104e7878;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 * thunk_FUN_100644c0(void)

{
  if ((_DAT_104e781c & 1) == 0) {
    _DAT_104e781c = _DAT_104e781c | 1;
    DAT_104e77d0 = 0;
    _DAT_104e77d4 = 0;
    _DAT_104e77d8 = 0;
    _DAT_104e77dc = 0;
    _DAT_104e77e0 = 0;
    _DAT_104e77e4 = 0;
    _DAT_104e77f0 = 0;
    _DAT_104e77f4 = 0;
    _DAT_104e7800 = 0;
    _DAT_104e7804 = 0;
    DAT_104e7814 = 0;
    _DAT_104e7818 = 0;
    _atexit((_func_4879 *)&LAB_103642a0);
  }
  return &DAT_104e77d0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10061c30(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104e70fc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_104e7104) != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10061c70(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_104e70fc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e7104) != 0) {
    cVar1 = (**(code **)(*DAT_104f319c + 0x130))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10061cc0(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_104e70fc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e7104) != 0) {
    cVar1 = (**(code **)(*DAT_104f319c + 300))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10061d10(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  iVar2 = 0;
  if ((_DAT_104e72dc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))(param_1);
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e72e4) != 0) {
    if ((_DAT_104e70e0 & 1) == 0) {
      _DAT_104e70dc = *(float *)PTR_DAT_104aa844;
      _DAT_104e70e0 = _DAT_104e70e0 | 1;
    }
    if (0.025 <= *(float *)PTR_DAT_104aa844 - _DAT_104e70dc) {
      iVar2 = 0;
      if ((_DAT_104e70fc & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_102c6690(*(int *)((iVar2 + 3) * 0x10 + DAT_104e7104) == 0);
      _DAT_104e70dc = *(float *)PTR_DAT_104aa844;
    }
  }
  iVar2 = 0;
  if ((_DAT_104e70fc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e7104) != 0) {
    cVar1 = (**(code **)(*DAT_104f319c + 300))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_104f319c + 0x130))(), cVar1 == '\0')) {
      return;
    }
    cVar1 = FUN_10061c70();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_104f319c + 0x138))();
      fVar4 = (float)iVar2 * *(float *)(PTR_DAT_104aa844 + 0x1c);
      FUN_10066f40(fVar4);
      FUN_10066bf0(fVar4);
      return;
    }
    cVar1 = FUN_10061cc0();
    if (cVar1 != '\0') {
      FUN_100644c0();
      fVar3 = (float10)FUN_10063340();
      fVar4 = (float)fVar3;
      FUN_100644c0(fVar4);
      FUN_100643a0(fVar4);
    }
  }
  return;
}



undefined4 __fastcall FUN_10061f20(undefined4 *param_1)

{
  return *param_1;
}



int FUN_10061f30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_10001b40();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar1 = FUN_10275ad0();
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}



int FUN_10061f60(char *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_10001b40();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    _Str2 = param_1;
    _Str1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(_Str1,_Str2);
    if (iVar2 == 0) break;
    iVar1 = FUN_10275ad0();
  }
  return iVar1;
}



void __fastcall FUN_10061fb0(int param_1)

{
  if (DAT_10562cc4 == 0) {
    FUN_102c86c0(0,param_1 + 0x104,0);
    return;
  }
  FUN_102c86c0(DAT_10562cc4 + 4,param_1 + 0x104,0);
  return;
}



float10 FUN_10061ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_10061f60((&PTR_s_Clock_104a7ee8)[param_1]);
  if (iVar1 != 0) {
    iVar1 = FUN_102c7970(param_2,0);
    if (iVar1 != 0) {
      iVar1 = FUN_102c7970("value",0);
      fVar2 = (float10)0;
      if (iVar1 != 0) {
        fVar2 = (float10)FUN_102c7c20("default",(float)fVar2);
      }
      return fVar2;
    }
  }
  return (float10)0;
}



int FUN_10062050(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_s_Clock_104a7ee8)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return -1;
}



undefined2 * __thiscall FUN_10062090(int param_1,ushort param_2)

{
  if ((DAT_104e77cc & 1) == 0) {
    DAT_104e77cc = DAT_104e77cc | 1;
    DAT_104e77c4 = 0xffff;
    DAT_104e77c6 = 0xffff;
    DAT_104e77c8 = 0xffff;
    DAT_104e77ca = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104e77c4;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_100620f0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104e77c4;
        uVar1 = DAT_104e77c4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10062200(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10062090(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10062090(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10062090(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10062090(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10062090(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10062090(param_2);
    psVar4 = (short *)FUN_10062090(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10062090(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10062090(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100622f0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10062090(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10062090(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10062090(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10062090(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10062090(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10062090(param_2);
    iVar3 = FUN_10062090(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10062090(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10062090(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_100623f0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_104e77c4;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_104e77c4;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100624f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  uint local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    uVar5 = (0 < iVar2) - 1;
    sVar6 = (short)uVar5;
    uVar3 = uVar5 & 0xffff;
    while (sVar6 != -1) {
      local_4 = uVar5 & 0xffff;
      uVar5 = uVar3 & 0xffff;
      uVar7 = (ushort)uVar3;
      if ((((int)uVar5 < iVar2) && (uVar7 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_10062090(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
        *(ushort *)(param_1 + 0x14) = uVar7;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar7 == uVar1) break;
      iVar2 = *(int *)(param_1 + 8);
      uVar5 = uVar5 + 1;
      if (iVar2 <= (int)(local_4 + 1 & 0xffff)) {
        uVar5 = 0xffff;
      }
      uVar3 = uVar5;
      sVar6 = (short)uVar5;
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_100625b0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_104e77cc;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104e77c4 = 0xffff;
      DAT_104e77c6 = 0xffff;
      DAT_104e77c8 = 0xffff;
      DAT_104e77ca = 1;
      DAT_104e77cc = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_104e77c4;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104e77c4 = 0xffff;
      DAT_104e77c6 = 0xffff;
      DAT_104e77c8 = 0xffff;
      DAT_104e77ca = 1;
      DAT_104e77cc = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_104e77c4;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10062660(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10062090(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10062090(param_2);
    uVar5 = DAT_104e77cc;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
        DAT_104e77cc = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_104e77c4;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
        DAT_104e77cc = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_104e77c4;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
        DAT_104e77cc = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10062090(param_2);
    uVar5 = DAT_104e77cc;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
        DAT_104e77cc = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_104e77c4;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
        DAT_104e77cc = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_104e77c4;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10062810(int param_1,uint param_2)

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
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104e77c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104e77cc & 1) == 0) {
        DAT_104e77cc = DAT_104e77cc | 1;
        DAT_104e77c4 = 0xffff;
        DAT_104e77c6 = 0xffff;
        DAT_104e77c8 = 0xffff;
        DAT_104e77ca = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_104e77c4;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104e77c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104e77c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10062c30:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_104e77cc & 1) == 0) {
            DAT_104e77cc = DAT_104e77cc | 1;
            DAT_104e77c4 = 0xffff;
            DAT_104e77c6 = 0xffff;
            DAT_104e77c8 = 0xffff;
            DAT_104e77ca = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_104e77c4;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_104e77cc & 1) == 0) {
            DAT_104e77cc = DAT_104e77cc | 1;
            DAT_104e77c4 = 0xffff;
            DAT_104e77c6 = 0xffff;
            DAT_104e77c8 = 0xffff;
            DAT_104e77ca = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_104e77c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10062200(uVar8);
            if ((DAT_104e77cc & 1) == 0) {
              DAT_104e77cc = DAT_104e77cc | 1;
              DAT_104e77c4 = 0xffff;
              DAT_104e77c6 = 0xffff;
              DAT_104e77c8 = 0xffff;
              DAT_104e77ca = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104e77c4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_104e77cc & 1) == 0) {
              DAT_104e77cc = DAT_104e77cc | 1;
              DAT_104e77c4 = 0xffff;
              DAT_104e77c6 = 0xffff;
              DAT_104e77c8 = 0xffff;
              DAT_104e77ca = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104e77c4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100622f0(uVar6);
        }
      }
      else {
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_104e77c4;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104e77c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10062c30;
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_104e77c4;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_104e77cc & 1) == 0) {
          DAT_104e77cc = DAT_104e77cc | 1;
          DAT_104e77c4 = 0xffff;
          DAT_104e77c6 = 0xffff;
          DAT_104e77c8 = 0xffff;
          DAT_104e77ca = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_104e77c4;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100622f0(uVar8);
          if ((DAT_104e77cc & 1) == 0) {
            DAT_104e77cc = DAT_104e77cc | 1;
            DAT_104e77c4 = 0xffff;
            DAT_104e77c6 = 0xffff;
            DAT_104e77c8 = 0xffff;
            DAT_104e77ca = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104e77c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_104e77cc & 1) == 0) {
            DAT_104e77cc = DAT_104e77cc | 1;
            DAT_104e77c4 = 0xffff;
            DAT_104e77c6 = 0xffff;
            DAT_104e77c8 = 0xffff;
            DAT_104e77ca = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104e77c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10062200(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10062df0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_100625b0(); uVar1 != 0xffff; uVar1 = FUN_10062660((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_100624f0();
  return;
}



void __fastcall FUN_10062e40(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_100625b0(); uVar1 != 0xffff; uVar1 = FUN_10062660((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 4)));
    iVar2 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 4));
    if (iVar2 != 0) {
      FUN_10061a30();
      FUN_100012f0(iVar2);
    }
  }
  FUN_100624f0();
  return;
}



undefined4 __thiscall FUN_10062eb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_8 [2];
  
  if (param_3 == 0) {
    uVar1 = FUN_100625b0();
  }
  else {
    local_8[0] = param_3;
    uVar1 = FUN_100623f0(local_8);
  }
  return *(undefined4 *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + param_2 * 0x1c + 0xc));
}



void FUN_10062f10(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 local_100 [256];
  
  FUN_102c5470(local_100,0x100,"%s.%c",param_2,(int)(char)(&DAT_1038dd74)[param_3]);
  FUN_10062eb0(param_1,local_100);
  return;
}



undefined4 FUN_10062f60(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10062050(param_1);
  if (uVar1 < 9) {
    uVar2 = FUN_10062eb0(uVar1,param_2);
    return uVar2;
  }
  return 0;
}



void __fastcall FUN_10062f90(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_102c8290();
  iVar2 = 9;
  do {
    iVar1 = iVar2;
    FUN_10062e40();
    iVar2 = iVar1 + -1;
  } while (iVar2 != 0);
  iVar1 = iVar1 + 7;
  DAT_104e77c0 = 0;
  iVar2 = param_1 + 0x104;
  do {
    FUN_10062df0();
    FUN_100624f0();
    *(undefined2 *)(iVar2 + -8) = 0xffff;
    if (-1 < *(int *)(iVar2 + -0x10)) {
      if (*(int *)(iVar2 + -0x18) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar2 + -0x18));
        *(undefined4 *)(iVar2 + -0x18) = 0;
      }
      *(undefined4 *)(iVar2 + -0x14) = 0;
    }
    *(undefined2 *)(iVar2 + -6) = 0xffff;
    if (-1 < *(int *)(iVar2 + -0x10)) {
      if (*(int *)(iVar2 + -0x18) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar2 + -0x18));
        *(undefined4 *)(iVar2 + -0x18) = 0;
      }
      *(undefined4 *)(iVar2 + -0x14) = 0;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + -0x1c;
  } while (-1 < iVar1);
  return;
}



void __fastcall FUN_10063040(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = 8;
  puVar3 = param_1 + 5;
  do {
    *piVar4 = 0;
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *(undefined2 *)(puVar3 + 2) = 0xffff;
    *(undefined2 *)((int)puVar3 + 10) = 0xffff;
    iVar1 = *piVar4;
    puVar3[3] = puVar3[-2];
    if (iVar1 == 0) {
      *piVar4 = (int)&LAB_100035f0;
    }
    piVar4 = piVar4 + 7;
    puVar3 = puVar3 + 7;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  DAT_104e77c0 = param_1;
  *(undefined1 *)(param_1 + 0x41) = 0;
  return;
}



undefined4 __fastcall FUN_100630b0(int *param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int *unaff_EBX;
  int iVar10;
  char *pcVar11;
  undefined4 uStack_40;
  char *pcStack_3c;
  int iStack_28;
  int iStack_24;
  int *local_14;
  
  pcStack_3c = (char *)0x20;
  uStack_40 = 0x100630ca;
  local_14 = param_1;
  iVar5 = FUN_102c7000();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    pcStack_3c = "Demo_Polish_Config";
    uStack_40 = 0x100630dd;
    iVar5 = FUN_102c7020();
  }
  pcStack_3c = (char *)0x0;
  uStack_40 = 0;
  param_1[1] = iVar5;
  (**(code **)(*DAT_104f31c8 + 0x30))("demo_polish_settings.cfg",&DAT_10389ac0,param_1 + 0x41,0x104)
  ;
  if (DAT_10562cc4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_10562cc4 + 4;
  }
  FUN_102c7070(iVar5,param_1 + 0x41,0);
  iVar5 = FUN_10001b40();
  do {
    if (iVar5 == 0) {
      return 1;
    }
    *param_1 = *param_1 + 1;
    pcVar6 = (char *)FUN_102c6cb0();
    iVar5 = 0;
    do {
      iVar7 = __stricmp(pcVar6,(&PTR_s_Clock_104a7ee8)[iVar5]);
      if (iVar7 == 0) {
        if (-1 < iVar5) {
          iVar7 = FUN_10001b40();
          goto joined_r0x10063190;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 9);
LAB_10063311:
    iVar5 = FUN_10275ad0();
  } while( true );
joined_r0x10063190:
  if (iVar7 == 0) goto LAB_10063311;
  pcVar11 = "curve";
  pcVar6 = (char *)FUN_102c87e0(&DAT_1038dd78,&DAT_10372001);
  iVar8 = __stricmp(pcVar6,pcVar11);
  if (iVar8 == 0) {
    pcVar6 = (char *)FUN_102c6cb0();
    iVar8 = FUN_10001310(0x18);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_10061a10();
    }
    if (pcVar6 == (char *)0x0) {
LAB_10063246:
      iStack_28 = 0;
    }
    else {
      pcVar11 = pcVar6;
      do {
        cVar3 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar3 != '\0');
      iStack_28 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar11 + (1 - (int)(pcVar6 + 1)));
      if (iStack_28 == 0) goto LAB_10063246;
      iVar10 = iStack_28 - (int)pcVar6;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar10] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
    }
    iStack_24 = iVar8;
    FUN_100620f0(&iStack_28,&pcStack_3c,(int)&uStack_40 + 3);
    uVar4 = FUN_10128e10();
    iVar8 = (uint)uVar4 * 0x10;
    puVar9 = (undefined2 *)(unaff_EBX[iVar5 * 7 + 3] + iVar8);
    puVar9[2] = (short)pcStack_3c;
    puVar9[1] = 0xffff;
    *puVar9 = 0xffff;
    puVar9[3] = 0;
    if ((short)pcStack_3c == -1) {
      *(ushort *)(unaff_EBX + iVar5 * 7 + 6) = uVar4;
    }
    else {
      iVar10 = ((uint)pcStack_3c & 0xffff) * 0x10;
      if (uStack_40._3_1_ == '\0') {
        *(ushort *)(iVar10 + 2 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
      else {
        *(ushort *)(iVar10 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
    }
    FUN_10062810((uint)uVar4);
    iVar10 = unaff_EBX[iVar5 * 7 + 3];
    psVar1 = (short *)((int)unaff_EBX + iVar5 * 0x1c + 0x1a);
    *psVar1 = *psVar1 + 1;
    piVar2 = (int *)(iVar8 + 8 + iVar10);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iStack_28;
      piVar2[1] = iStack_24;
    }
    FUN_10061b30(iVar7);
    param_1 = unaff_EBX;
  }
  iVar7 = FUN_10275ad0();
  goto joined_r0x10063190;
}



undefined4 __fastcall thunk_FUN_100630b0(int *param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int *unaff_EBX;
  int iVar10;
  char *pcVar11;
  undefined4 uStack_40;
  char *pcStack_3c;
  int iStack_28;
  int iStack_24;
  int *piStack_14;
  
  pcStack_3c = (char *)0x20;
  uStack_40 = 0x100630ca;
  piStack_14 = param_1;
  iVar5 = FUN_102c7000();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    pcStack_3c = "Demo_Polish_Config";
    uStack_40 = 0x100630dd;
    iVar5 = FUN_102c7020();
  }
  pcStack_3c = (char *)0x0;
  uStack_40 = 0;
  param_1[1] = iVar5;
  (**(code **)(*DAT_104f31c8 + 0x30))("demo_polish_settings.cfg",&DAT_10389ac0,param_1 + 0x41,0x104)
  ;
  if (DAT_10562cc4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_10562cc4 + 4;
  }
  FUN_102c7070(iVar5,param_1 + 0x41,0);
  iVar5 = FUN_10001b40();
  do {
    if (iVar5 == 0) {
      return 1;
    }
    *param_1 = *param_1 + 1;
    pcVar6 = (char *)FUN_102c6cb0();
    iVar5 = 0;
    do {
      iVar7 = __stricmp(pcVar6,(&PTR_s_Clock_104a7ee8)[iVar5]);
      if (iVar7 == 0) {
        if (-1 < iVar5) {
          iVar7 = FUN_10001b40();
          goto joined_r0x10063190;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 9);
LAB_10063311:
    iVar5 = FUN_10275ad0();
  } while( true );
joined_r0x10063190:
  if (iVar7 == 0) goto LAB_10063311;
  pcVar11 = "curve";
  pcVar6 = (char *)FUN_102c87e0(&DAT_1038dd78,&DAT_10372001);
  iVar8 = __stricmp(pcVar6,pcVar11);
  if (iVar8 == 0) {
    pcVar6 = (char *)FUN_102c6cb0();
    iVar8 = FUN_10001310(0x18);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_10061a10();
    }
    if (pcVar6 == (char *)0x0) {
LAB_10063246:
      iStack_28 = 0;
    }
    else {
      pcVar11 = pcVar6;
      do {
        cVar3 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar3 != '\0');
      iStack_28 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar11 + (1 - (int)(pcVar6 + 1)));
      if (iStack_28 == 0) goto LAB_10063246;
      iVar10 = iStack_28 - (int)pcVar6;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar10] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
    }
    iStack_24 = iVar8;
    FUN_100620f0(&iStack_28,&pcStack_3c,(int)&uStack_40 + 3);
    uVar4 = FUN_10128e10();
    iVar8 = (uint)uVar4 * 0x10;
    puVar9 = (undefined2 *)(unaff_EBX[iVar5 * 7 + 3] + iVar8);
    puVar9[2] = (short)pcStack_3c;
    puVar9[1] = 0xffff;
    *puVar9 = 0xffff;
    puVar9[3] = 0;
    if ((short)pcStack_3c == -1) {
      *(ushort *)(unaff_EBX + iVar5 * 7 + 6) = uVar4;
    }
    else {
      iVar10 = ((uint)pcStack_3c & 0xffff) * 0x10;
      if (uStack_40._3_1_ == '\0') {
        *(ushort *)(iVar10 + 2 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
      else {
        *(ushort *)(iVar10 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
    }
    FUN_10062810((uint)uVar4);
    iVar10 = unaff_EBX[iVar5 * 7 + 3];
    psVar1 = (short *)((int)unaff_EBX + iVar5 * 0x1c + 0x1a);
    *psVar1 = *psVar1 + 1;
    piVar2 = (int *)(iVar8 + 8 + iVar10);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iStack_28;
      piVar2[1] = iStack_24;
    }
    FUN_10061b30(iVar7);
    param_1 = unaff_EBX;
  }
  iVar7 = FUN_10275ad0();
  goto joined_r0x10063190;
}



float10 FUN_10063340(void)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(PTR_DAT_104aa844 + 0x1c);
  iVar1 = (**(code **)(*DAT_104f319c + 0x13c))();
  return (float10)*(float *)(PTR_DAT_104aa844 + 0x20) * (float10)*pfVar2 +
         (float10)iVar1 * (float10)*pfVar2;
}



undefined4 FUN_10063380(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_104f31bc + 4))(4);
  (*(code *)**(undefined4 **)PTR_PTR_104a8024)(uVar1);
  return 1;
}



void __thiscall FUN_100633a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_1006c990(param_2);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 == 0) {
      DevMsg("Firing step in place event at time: %f\n",(double)(float)piVar1[1]);
      pcVar3 = *(code **)(**(int **)(param_1 + 0x2c) + 4);
LAB_10063403:
      (*pcVar3)();
    }
    else if (iVar2 == 2) {
      DevMsg("Firing anticipation for upcoming jump!\n");
      pcVar3 = *(code **)(**(int **)(param_1 + 0x2c) + 8);
      goto LAB_10063403;
    }
    (**(code **)*piVar1)();
    piVar1 = (int *)FUN_1006c990();
  } while( true );
}



undefined4 __thiscall FUN_10063430(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x40) = 0x447a0000;
  iVar2 = FUN_10001310(0x420);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1007b150();
  }
  *(int *)(param_1 + 0x20) = iVar2;
  if ((iVar2 != 0) && (cVar1 = FUN_1007b190(param_2), cVar1 != '\0')) {
    iVar2 = FUN_10001310(0x18);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_1006ca50();
    }
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_10001310(0x15c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        uVar4 = 1;
        uVar3 = FUN_1007b270(1);
        iVar2 = FUN_10064820(uVar3,uVar4);
      }
      *(int *)(param_1 + 0x24) = iVar2;
      if ((iVar2 != 0) && (cVar1 = FUN_10064ca0(), cVar1 != '\0')) {
        iVar2 = FUN_10001310(0x208);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_10063040();
        }
        *(int *)(param_1 + 0x34) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        cVar1 = thunk_FUN_100630b0();
        if (cVar1 == '\0') {
          return 0;
        }
        cVar1 = FUN_10063380();
        if (cVar1 == '\0') {
          return 0;
        }
        *param_1 = 1;
        return 1;
      }
      uVar3 = FUN_1007b270();
      Warning("Failed to read demo polisher header file, \"%s\"\n",uVar3);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10063550(int param_1,undefined4 param_2,undefined4 param_3)

{
  char local_230;
  undefined1 local_204 [260];
  undefined1 local_100 [256];
  
  FUN_102c5470(local_100,0x100,"player%d_events.bin",param_2);
  FUN_1007b280(local_204,0x104,local_100);
  FUN_10064640(local_204,param_3,1);
  if (local_230 == '\0') {
    FUN_10064ae0(*(undefined4 *)(param_1 + 0x28));
    FUN_100645b0();
    return 1;
  }
  Warning("Failed to open file, \"%s\"",local_204);
  FUN_100645b0();
  return 0;
}



int __thiscall FUN_10063610(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 4);
    do {
      if (param_2 == *(int *)(*piVar2 + 4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  return -1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10063640(int param_1,uint *param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 auStack_4e [2];
  undefined1 local_4c [16];
  undefined1 local_3c [60];
  
  piVar4 = (int *)param_2;
  iVar5 = param_2[3] + -1;
  iVar8 = iVar5;
  if (param_3 <= iVar5) {
    iVar8 = param_3;
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_3;
    if (iVar5 < param_3) {
      iVar8 = iVar5;
    }
  }
  local_64 = 0xffffffff;
  local_68 = param_4;
  FUN_100600b0(iVar8);
  iVar5 = param_2[3] + -1;
  if (iVar8 < (int)(param_2[3] + -1)) {
    iVar5 = iVar8;
  }
  iVar5 = *(int *)(*param_2 + iVar5 * 4);
  iVar11 = *(int *)(iVar5 + 0x1024);
  iVar15 = 0;
  param_3 = iVar11;
  if (0 < iVar11) {
    param_2 = (uint *)(iVar5 + 0xe24);
    do {
      if ((*(uint *)(iVar5 + 0x1028) & *param_2) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x40) + iVar15 * 4);
        if (-1 < iVar3) {
          iVar11 = *DAT_104f31ac;
          local_64 = 0;
          local_68 = (undefined4 *)0x1;
          uVar9 = param_5;
          uVar10 = param_6;
          uVar18 = param_7;
          uVar6 = FUN_10060670(local_4c,iVar8,iVar3,param_4);
          uVar7 = FUN_10060670(local_3c,iVar8,iVar15,param_4);
          (**(code **)(iVar11 + 0xc))(uVar7,uVar6,uVar9,uVar10,uVar18);
          iVar11 = param_3;
        }
      }
      param_2 = param_2 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar11);
  }
  iVar8 = 0;
  if ((_DAT_104e7534 & 0x200) != 0) {
    local_64 = 0x1006375f;
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_104e753c) != 0) {
    iVar8 = piVar4[3];
    pfVar16 = (float *)(PTR_DAT_104aa844 + 0x1c);
    local_64 = 0x10063791;
    param_4 = (undefined4 *)(**(code **)(*DAT_104f319c + 0x13c))();
    local_64 = 0;
    local_68 = &param_3;
    iVar5 = FUN_1005fd30(*(float *)(PTR_DAT_104aa844 + 0x20) * *pfVar16 +
                         (float)(int)param_4 * *pfVar16);
    param_4 = (undefined4 *)(iVar5 + 10);
    uVar12 = ((int)(iVar5 - 10U) < 0) - 1 & iVar5 - 10U;
    if (iVar8 + -1 < (int)param_4) {
      param_4 = (undefined4 *)(iVar8 + -1);
    }
    if ((int)uVar12 < (int)param_4) {
      do {
        uVar1 = piVar4[3] - 1;
        uVar13 = uVar12;
        if ((int)uVar1 <= (int)uVar12) {
          uVar13 = uVar1;
        }
        uVar2 = uVar12 + 1;
        uVar14 = uVar2;
        if ((int)uVar1 <= (int)uVar2) {
          uVar14 = uVar1;
        }
        local_64 = 0;
        local_68 = (undefined4 *)0x1;
        (**(code **)(*DAT_104f31ac + 0xc))
                  (*(int *)(*piVar4 + uVar13 * 4) + 8,*(int *)(*piVar4 + uVar14 * 4) + 8,0xff,0,0);
        puVar17 = local_4c;
        uVar9 = FUN_1005fe60(auStack_4e + -10,uVar12,0);
        uVar10 = FUN_1005fe10(&local_68,uVar12,0);
        FUN_102bec30(uVar10,uVar9,puVar17);
        (**(code **)(*DAT_104f31ac + 0x24))(local_4c,0x41200000,0);
        uVar12 = uVar2;
      } while ((int)uVar2 < (int)param_4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100638b0(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  пfloat10 fVar5;
  undefined4 *puVar6;п
  undefined4 uVar7;
  
  iVar1 = param_3;
  if ((((*param_1 != '\0') && (param_3 != 0)) && (iVar2 = FUN_10063610(param_2), -1 < iVar2)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4), iVar2 != 0)) {
    uVar7 = 0;
    puVar6 = &param_3;
    fVar5 = (float10)FUN_10063340(puVar6,0);
    iVar3 = FUN_1005fd30((float)fVar5,puVar6,uVar7);
    iVar4 = 0;
    if ((_DAT_104e769c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_104e76a4) != 0) {
      FUN_10063640(iVar1,iVar2,iVar3 + -3,0,0xff,0,0);
      FUN_10063640(iVar1,iVar2,iVar3 + -2,0,0xff,0x80,0);
      FUN_10063640(iVar1,iVar2,iVar3 + -1,0,0xff,0xff,0);
    }
    FUN_10063640(iVar1,iVar2,iVar3,0,0,0xff,0);
    iVar4 = 0;
    if ((_DAT_104e7714 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_104e771c) != 0) {
      FUN_10063640(iVar1,iVar2,iVar3 + 1,0,0,0,0xff);
      FUN_10063640(iVar1,iVar2,iVar3 + 2,0,0x4b,0,0x82);
      FUN_10063640(iVar1,iVar2,iVar3 + 3,0,0x7f,0,0xff);
    }
  }
  return;
}



undefined4 __thiscall FUN_10063a30(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != '\0') {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      piVar2 = *(int **)(param_1 + 4);
      do {
        if (param_2 == *(int *)(*piVar2 + 4)) {
          return 0xffffffff;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x10));
    }
  }
  return 0xffffffff;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10063a60(char *param_1,undefined4 param_2,int param_3,undefined4 param_4,float param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_b4;
  float *pfStack_b0;
  float fStack_ac;
  float *pfStack_a8;
  float fStack_a4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float afStack_7c [2];
  undefined1 auStack_74 [84];
  undefined4 uStack_20;
  int iStack_8;
  
  if (*param_1 != '\0') {
    iVar3 = 0;
    if ((_DAT_104e7444 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((((*(int *)((iVar3 + 3) * 0x10 + DAT_104e744c) != 0) && (param_3 != 0)) && (param_5 != 0.0)
         ) && ((param_6 != (float *)0x0 && (iVar3 = FUN_10063610(), -1 < iVar3)))) &&
       (afStack_7c[0] = *(float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4), afStack_7c[0] != 0.0)) {
      fStack_a4 = 2.6472298e-29;
      fVar9 = (float10)FUN_10063340();
      fStack_90 = (float)fVar9;
      fStack_a4 = 0.0;
      pfStack_a8 = afStack_7c + 1;
      fStack_ac = (float)fVar9;
      pfStack_b0 = (float *)0x10063b18;
      fStack_a4 = (float)FUN_1005fd30();
      pfVar6 = (float *)0x0;
      pfStack_a8 = (float *)0x10063b26;
      fStack_80 = fStack_a4;
      iVar3 = FUN_1005fdf0();
      if (0 < iVar3) {
        puVar8 = (undefined4 *)((int)param_5 + 8);
        pfVar7 = param_6;
        do {
          fStack_a4 = afStack_7c[1];
          fStack_ac = fStack_80;
          pfStack_b0 = &fStack_8c;
          fStack_b4 = 2.647257e-29;
          pfStack_a8 = pfVar6;
          puVar4 = (undefined4 *)FUN_1005ff30();
          puVar8[-2] = *puVar4;
          puVar8[-1] = puVar4[1];
          pfStack_b0 = (float *)auStack_74;
          *puVar8 = puVar4[2];
          fStack_a4 = afStack_7c[1];
          fStack_ac = fStack_80;
          fStack_b4 = 2.6472702e-29;
          pfStack_a8 = pfVar6;
          pfVar5 = (float *)FUN_1005fed0();
          *pfVar7 = *pfVar5;
          pfVar7[1] = pfVar5[1];
          pfVar7[2] = pfVar5[2];
          pfVar7[3] = pfVar5[3];
          fStack_a4 = fStack_80;
          pfVar6 = (float *)((int)pfVar6 + 1);
          puVar8 = puVar8 + 3;
          pfVar7 = pfVar7 + 4;
          pfStack_a8 = (float *)0x10063bb5;
          iVar3 = FUN_1005fdf0();
        } while ((int)pfVar6 < iVar3);
      }
      fStack_a4 = (float)param_7;
      pfStack_a8 = param_6;
      fStack_ac = param_5;
      pfStack_b0 = (float *)param_3;
      fStack_b4 = fStack_90;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 4) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 4) + 0x14))(fStack_a4,param_5);
      fStack_80 = fStack_ac * 0.3;
      pfVar6 = (float *)(param_1 + 0x38);
      *pfVar6 = fStack_80;
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 4);
      afStack_7c[0] = *(float *)(param_1 + 0x3c) + 1000.0;
      afStack_7c[1] = *(float *)(param_1 + 0x40);
      fVar9 = (float10)FUN_102bf410(&fStack_80);
      fVar10 = (float10)0.3;
      if (fVar9 <= fVar10) {
        fStack_90 = *pfVar6;
        fStack_8c = *(float *)(param_1 + 0x3c) + 1000.0;
        fStack_88 = *(float *)(param_1 + 0x40);
        fVar9 = (float10)FUN_102bf410(&fStack_90);
        fVar10 = (float10)-0.3;
        if (fVar10 <= fVar9) {
          pfStack_a8 = (float *)*pfVar6;
          fStack_a4 = *(float *)(param_1 + 0x3c) + 1000.0;
          fVar10 = (float10)FUN_102bf410(&pfStack_a8);
        }
      }
      pfVar7 = (float *)((int)param_5 + iVar3 * 0xc);
      *pfVar7 = (float)(fVar10 * (float10)3.0 + (float10)*pfVar7);
      pfStack_a8 = (float *)*pfVar6;
      fStack_a4 = *(float *)(param_1 + 0x3c);
      fVar9 = (float10)FUN_102bf410(&pfStack_a8);
      fVar10 = (float10)0.3;
      if (fVar9 <= fVar10) {
        fStack_90 = *pfVar6;
        fStack_8c = *(float *)(param_1 + 0x3c);
        fStack_88 = *(float *)(param_1 + 0x40) + 1000.0;
        fVar9 = (float10)FUN_102bf410(&fStack_90);
        fVar10 = (float10)-0.3;
        if (fVar10 <= fVar9) {
          fStack_80 = *pfVar6;
          afStack_7c[0] = *(float *)(param_1 + 0x3c);
          afStack_7c[1] = *(float *)(param_1 + 0x40) + 1000.0;
          fVar10 = (float10)FUN_102bf410(&fStack_80);
        }
      }
      pfVar7[1] = (float)(fVar10 * (float10)3.0 + (float10)pfVar7[1]);
      fVar9 = (float10)FUN_102bf410(pfVar6);
      fVar10 = (float10)0.3;
      if (fVar9 <= fVar10) {
        fVar9 = (float10)FUN_102bf410(pfVar6);
        fVar10 = (float10)-0.3;
        if (fVar10 <= fVar9) {
          fVar10 = (float10)FUN_102bf410(pfVar6);
        }
      }
      pfVar7[2] = (float)(fVar10 * (float10)3.0 + (float10)pfVar7[2]);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x14) + 8))(fStack_ac,param_5,iStack_8);
      FUN_1005fc70();
      iVar3 = 0;
      if ((_DAT_104e7264 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_104e726c);
      cVar2 = FUN_1005fcc0(uStack_20);
      if (((cVar2 != '\0') && (-1 < iVar3)) && (fVar1 = afStack_7c[iVar3], -1 < (int)fVar1)) {
        fVar9 = (float10)fsin((float10)*(float *)PTR_DAT_104aa844 * (float10)2.5);
        fStack_b4 = 0.0;
        fStack_ac = 0.0;
        pfStack_b0 = (float *)(float)(fVar9 * (float10)-25.0);
        FUN_102bcd10(&fStack_b4,afStack_7c + -8);
        iStack_8 = (int)fVar1 * 0x10 + iStack_8;
        FUN_102bc970(iStack_8,afStack_7c + -8,iStack_8);
        pfVar6 = (float *)((int)param_5 + (int)fVar1 * 0xc);
        fVar9 = (float10)fsin((float10)*(float *)PTR_DAT_104aa844 * (float10)5.0);
        *pfVar6 = (float)(fVar9 * (float10)15.0 + (float10)*pfVar6);
        fVar9 = (float10)fcos((float10)*(float *)PTR_DAT_104aa844 * (float10)5.0);
        pfVar6[1] = (float)(fVar9 * (float10)15.0 + (float10)pfVar6[1]);
        pfVar6[2] = pfVar6[2] - 12.0;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10063ee0(char *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_28 [4];
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (*param_1 != '\0') {
    iVar1 = 0;
    if ((_DAT_104e73cc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((*(int *)((iVar1 + 3) * 0x10 + DAT_104e73d4) != 0) && (param_3 != 0)) &&
       (iVar1 = FUN_10063610(param_2), -1 < iVar1)) {
      *(undefined4 *)(param_5 + 0xc) = 0x7ff00;
      *(undefined4 *)(param_5 + 8) = 0x7ff00;
      *param_4 = 0x7ff00;
      uVar7 = 0;
      puVar6 = auStack_28;
      fVar5 = (float10)FUN_10063340(puVar6,0);
      uVar7 = FUN_1005fd30((float)fVar5,puVar6,uVar7);
      (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,2,"frame: %d\n",uVar7);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 8) + 0x10))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
      iVar4 = 0;
      do {
        iVar2 = FUN_1005fd10(uVar7);
        if (*(int *)(iVar2 + 0x102c + iVar4 * 4) == 0) {
          if (iVar4 == 0) {
            uVar3 = *(undefined4 *)(iVar1 + 0x40);
          }
          else {
            uVar3 = *(undefined4 *)(iVar1 + 0x50);
          }
          FUN_10060670(&fStack_24,uVar7,uVar3,0);
          fStack_18 = fStack_24;
          uStack_14 = uStack_20;
          fStack_10 = fStack_1c + 50.0;
          fStack_c = fStack_24 + 5.0;
          uStack_8 = uStack_20;
          fStack_4 = fStack_1c;
          (**(code **)(*DAT_104f31ac + 0xc))(&fStack_c,&fStack_18,0xff,0,0xff,1,0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 2);
    }
  }
  return;
}



void __fastcall FUN_10064050(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  param_1[3] = 0;
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[4] = *param_1;
  return;
}



undefined4 __fastcall FUN_100640c0(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    FUN_10062f90();
    FUN_100012f0(iVar2);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  (**(code **)(*(int *)PTR_PTR_104a8024 + 4))();
  FUN_10064050();
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(iVar2 + *(int *)(param_1 + 0x1c));
    if (iVar1 != 0) {
      FUN_10060b60();
      FUN_100012f0(iVar1);
    }
    *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x1c)) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x10);
  *param_1 = 0;
  param_1[0x44] = 0;
  return 1;
}



uint __fastcall FUN_10064160(int param_1)

{
  void *_Src;
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_214 [4];
  undefined1 auStack_204 [260];
  undefined1 auStack_100 [256];
  
  iVar9 = 1;
  iVar10 = 0;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar4 = (int *)FUN_1015b0a0(iVar9);
      if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x214))(), cVar3 != '\0')) {
        auStack_214[iVar10] = piVar4;
        iVar10 = iVar10 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  uVar5 = FUN_10001310(0x10);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  iVar9 = 0;
  do {
    iVar6 = FUN_10001310(0x1824);
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_10064222;
    iVar6 = FUN_10060ae0();
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_10064222;
    *(int *)(iVar9 + *(int *)(param_1 + 0x1c)) = iVar6;
    iVar9 = iVar9 + 4;
  } while (iVar9 < 0x10);
  iVar9 = FUN_10079b30(auStack_214[0],**(undefined4 **)(param_1 + 0x1c));
  *(int *)(param_1 + 0x2c) = iVar9;
  uVar7 = 0;
  if (iVar9 != 0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x154);
    if (iVar10 == iVar9) {
      iVar10 = 0;
      if (0 < iVar9) {
        do {
          iVar9 = FUN_10064670(iVar10);
          FUN_102c5470(auStack_100,0x100,"player%d_anim.bin",iVar10);
          FUN_1007b280(auStack_204,0x104,auStack_100);
          iVar6 = FUN_10001310(0x148);
          if (((iVar6 == 0) ||
              (iVar6 = FUN_100645e0(auStack_204,*(undefined4 *)(iVar9 + 0x304),1), iVar6 == 0)) ||
             (*(char *)(iVar6 + 0x11c) != '\0')) {
            uVar7 = Warning("Failed to open file, \"%s\"",auStack_204);
            return uVar7 & 0xffffff00;
          }
          iVar1 = *(int *)(param_1 + 0x10);
          if (*(int *)(param_1 + 8) < iVar1 + 1) {
            FUN_10227a50((iVar1 - *(int *)(param_1 + 8)) + 1);
          }
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          iVar2 = *(int *)(param_1 + 4);
          iVar8 = (*(int *)(param_1 + 0x10) - iVar1) + -1;
          *(int *)(param_1 + 0x14) = iVar2;
          if (0 < iVar8) {
            _Src = (void *)(iVar2 + iVar1 * 4);
            _memmove((void *)((int)_Src + 4),_Src,iVar8 * 4);
          }
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar1 * 4);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar6;
          }
          FUN_10064680(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c),
                       *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar10 * 4));
          uVar7 = FUN_10063550(iVar10,*(undefined4 *)(iVar9 + 0x304));
          if ((char)uVar7 == '\0') goto LAB_10064222;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(*(int *)(param_1 + 0x24) + 0x154));
      }
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
      return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x10) >> 8),1);
    }
    uVar7 = Warning("Invalid number of players in demo polish header file!\n");
  }
LAB_10064222:
  return uVar7 & 0xffffff00;
}



void __thiscall FUN_100643a0(char *param_1,float param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_2e [46];
  
  if (*param_1 != '\0') {
    (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,1,"time: %f\n",(double)param_2);
    uVar2 = FUN_100579a0();
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    FUN_10060950();
    FUN_10060510();
    if (param_1[0x44] == '\0') {
      cVar1 = FUN_10064160();
      if (cVar1 == '\0') {
        return;
      }
      param_1[0x44] = '\x01';
    }
    FUN_100633a0(param_2);
    (**(code **)**(undefined4 **)(param_1 + 0x2c))(param_2);
    iVar3 = FUN_100579a0();
    if ((*(int *)(iVar3 + 0x7c8) == 0) &&
       (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))(), iVar4 != 0)) {
      FUN_10030c10();
    }
    piVar5 = *(int **)(iVar3 + 0x7c8);
    if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
      piVar5 = (int *)0x0;
    }
    FUN_10063640(piVar5,**(undefined4 **)(param_1 + 0x1c),0,0,0xff,0xff,0xff);
    FUN_102bc090(auStack_2e + -6);
    (**(code **)(*DAT_104f31ac + 0x24))(auStack_2e + -6,0x42c80000,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 * FUN_100644c0(void)

{
  if ((_DAT_104e781c & 1) == 0) {
    _DAT_104e781c = _DAT_104e781c | 1;
    DAT_104e77d0 = 0;
    _DAT_104e77d4 = 0;
    _DAT_104e77d8 = 0;
    _DAT_104e77dc = 0;
    _DAT_104e77e0 = 0;
    _DAT_104e77e4 = 0;
    _DAT_104e77f0 = 0;
    _DAT_104e77f4 = 0;
    _DAT_104e7800 = 0;
    _DAT_104e7804 = 0;
    DAT_104e7814 = 0;
    _DAT_104e7818 = 0;
    _atexit((_func_4879 *)&LAB_103642a0);
  }
  return &DAT_104e77d0;
}



undefined4 * __thiscall FUN_10064530(undefined4 *param_1,byte param_2)

{
  *param_1 = IDemoPolishEvent::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10064550(undefined4 *param_1,char *param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  *param_1 = CDemoPolishFile::vftable;
  param_1[1] = param_3;
  FUN_10284b90(param_2,&DAT_10389ac0,-(param_4 != '\0') & 8,0,0);
  iVar2 = 8 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)param_1 + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return param_1;
}



void __fastcall FUN_100645b0(undefined4 *param_1)

{
  char cVar1;
  
  *param_1 = CDemoPolishFile::vftable;
  cVar1 = FUN_102847c0();
  if (cVar1 != '\0') {
    FUN_10284860();
  }
  FUN_10284cd0();
  return;
}



undefined4 * __thiscall
FUN_100645e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10064550(param_2,param_3,param_4);
  *param_1 = CAnimDataFile::vftable;
  return param_1;
}



bool __thiscall FUN_10064610(int param_1,undefined4 param_2)

{
  FUN_102cc710(param_2,0x2204);
  return *(char *)(param_1 + 0x11c) == '\0';
}



undefined4 * __thiscall
FUN_10064640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10064550(param_2,param_3,param_4);
  *param_1 = CEventDataFile::vftable;
  return param_1;
}



undefined4 __thiscall FUN_10064670(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x148) + param_2 * 4);
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 __thiscall FUN_10064680(int param_1,undefined4 param_2)

{
  undefined1 local_2204 [4568];
  undefined1 local_102c [4136];
  undefined4 uStack_4;
  
  uStack_4 = 0x1006468a;
  do {
    FUN_102cc2b0(local_2204,0x2204);
    FUN_100609c0(param_2,local_102c);
  } while (*(char *)(param_1 + 0x11c) == '\0');
  return 1;
}



undefined4 * __thiscall FUN_100646e0(undefined4 *param_1,byte param_2)

{
  char cVar1;
  
  *param_1 = CDemoPolishFile::vftable;
  cVar1 = FUN_102847c0();
  if (cVar1 != '\0') {
    FUN_10284860();
  }
  FUN_10284cd0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10064720(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_102cbe50(4);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
    *param_2 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
    param_1[3] = param_1[3] + 4;
    return;
  }
  FUN_1004b090(param_2,(param_1[3] - param_1[8]) + *param_1,1);
  param_1[3] = param_1[3] + 4;
  return;
}



void __thiscall FUN_10064780(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_102cc160(4);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      FUN_1004b090((param_1[4] - param_1[8]) + *param_1,&param_2,1);
      param_1[4] = param_1[4] + 4;
      FUN_102cc1b0();
      return;
    }
    *(undefined4 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 4;
    FUN_102cc1b0();
  }
  return;
}



int __fastcall FUN_100647e0(int param_1)

{
  int local_4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_10064720(&local_4);
    return local_4;
  }
  local_4 = 0;
  FUN_102cd140(param_1,&DAT_1038254c,&local_4);
  return local_4;
}



undefined4 * __thiscall FUN_10064820(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10064550(param_2,0xffffffff,param_3);
  *param_1 = CHeaderFile::vftable;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}



void __fastcall FUN_10064870(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = CHeaderFile::vftable;
  if (0 < (int)param_1[0x55]) {
    do {
      FUN_100012f0(*(undefined4 *)(param_1[0x52] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x55]);
  }
  param_1[0x55] = 0;
  if (-1 < (int)param_1[0x54]) {
    if (param_1[0x52] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x52]);
      param_1[0x52] = 0;
    }
    param_1[0x53] = 0;
  }
  iVar2 = param_1[0x52];
  param_1[0x56] = iVar2;
  if (-1 < (int)param_1[0x54]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x52] = 0;
    }
    param_1[0x53] = 0;
  }
  *param_1 = CDemoPolishFile::vftable;
  cVar1 = FUN_102847c0();
  if (cVar1 != '\0') {
    FUN_10284860();
  }
  FUN_10284cd0();
  return;
}



undefined4 __fastcall FUN_10064940(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
    FUN_10064780(iVar1);
  }
  else {
    FUN_102ccaf0(param_1 + 0x108,&DAT_1038254c,iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x148) + iVar3 * 4);
      _AssertValidReadPtr(uVar2,1);
      FUN_102cc710(uVar2,0x308);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        Warning("Failed to write data for player %d in demo polish header file!\n",iVar3);
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 1;
}



undefined4 __thiscall FUN_100649e0(undefined4 param_1,byte param_2)

{
  FUN_10064870();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10064a00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  _Dst = (undefined4 *)FUN_10001310(0x308);
  if (_Dst == (undefined4 *)0x0) {
    Warning("Failed to allocate memory for player data in demo polisher!\n");
    return 0;
  }
  _memset(_Dst,0,0x308);
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = _Dst;
    for (iVar1 = 0xc2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  local_4 = _Dst;
  FUN_100608e0(param_1[0x55],&local_4);
  return 1;
}



bool __thiscall FUN_10064a80(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x11c) == '\0') {
    if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
      FUN_10064780(0);
    }
    else {
      FUN_102ccaf0(param_1 + 0x108,&DAT_1038254c,0);
    }
  }
  FUN_102cc710(param_2,0x14);
  return *(char *)(param_1 + 0x11c) == '\0';
}



undefined4 __thiscall FUN_10064ae0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x11c) != '\0') {
    return 1;
  }
  iVar4 = param_1;
  local_18 = param_1;
  do {
    if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
      cVar1 = FUN_102cbe50(4);
      if (cVar1 == '\0') {
        param_2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x128);
        if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
          param_2 = *(int *)(iVar2 + *(int *)(param_1 + 0x114));
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 4;
        }
        else {
          FUN_1004b090(&param_2,iVar2 + *(int *)(param_1 + 0x114),1);
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 4;
        }
      }
    }
    else {
      param_2 = 0;
      FUN_102cd140((int *)(param_1 + 0x108),&DAT_1038254c,&param_2);
    }
    if (param_2 == 0) {
      FUN_102cc2b0(local_14,0x14);
      puVar3 = (undefined4 *)FUN_10001310(0x14);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = CStepInPlaceEvent::vftable;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
      }
      puVar3[4] = local_4;
      puVar3[2] = local_c;
      puVar3[3] = local_8;
      puVar3[1] = local_10;
      FUN_1006ca70(puVar3);
    }
    else if (param_2 == 1) {
      FUN_102cc2b0(&local_1c,4);
      puVar3 = (undefined4 *)FUN_10001310(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = CJumpAnticipationEvent::vftable;
        puVar3[1] = 0;
      }
      fVar5 = (float10)FUN_10061ff0(7,"anticipation_duration");
      fVar6 = (float10)0;
      if (fVar6 <= (float10)local_1c - fVar5) {
        fVar6 = (float10)FUN_10061ff0(7,"anticipation_duration");
        fVar6 = (float10)local_1c - fVar6;
      }
      puVar3[1] = (float)fVar6;
      FUN_1006ca70(puVar3);
      puVar3 = (undefined4 *)FUN_10001310(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = CJumpEvent::vftable;
        puVar3[1] = 0;
      }
      puVar3[1] = local_1c;
      FUN_1006ca70(puVar3);
      iVar4 = local_18;
    }
  } while (*(char *)(iVar4 + 0x11c) == '\0');
  return 0;
}



undefined4 __fastcall FUN_10064ca0(int param_1)

{
  undefined4 uVar1;
  void *_Dst;
  int iVar2;
  int local_8;
  void *local_4;
  
  if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
    FUN_10064720(&local_8);
  }
  else {
    local_8 = 0;
    FUN_102cd140(param_1 + 0x108,&DAT_1038254c,&local_8);
  }
  if (local_8 < 1) {
    Warning("Invalid number of players in demo polish header file!\n");
    return 0;
  }
  iVar2 = 0;
  if (0 < local_8) {
    do {
      _Dst = (void *)FUN_10001310(0x308);
      if (_Dst == (void *)0x0) {
        Warning("Failed to allocate memory for player data in demo polisher!\n");
        return 0;
      }
      _memset(_Dst,0,0x308);
      local_4 = _Dst;
      FUN_100608e0(*(undefined4 *)(param_1 + 0x154),&local_4);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x148) + iVar2 * 4);
      _AssertValidWritePtr(uVar1,1);
      FUN_102cc2b0(uVar1,0x308);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        Warning("Failed to read data for player %d in demo polish header file!\n",iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  return 1;
}



void __thiscall FUN_10064dd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_102e8c90(param_2);
  if (*(int *)(param_1 + 0x19c) == 0) {
    return;
  }
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
                    // WARNING: Could not recover jumptable at 0x10064e0b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x390))(uVar1);
  return;
}



void FUN_10064e20(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102c87e0(0,&DAT_10372001);
  uVar1 = FUN_102c6cb0(uVar1);
  Msg("name: %s  value: %s\n",uVar1);
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    uVar1 = FUN_102c87e0(0,&DAT_10372001);
    uVar1 = FUN_102c6cb0(uVar1);
    Msg("  name: %s  value: %s\n",uVar1);
    iVar2 = FUN_10275ad0();
  }
  return;
}



void __thiscall FUN_10064ea0(int *param_1,int param_2)

{
  if (param_2 == 0x43) {
                    // WARNING: Could not recover jumptable at 0x10064eb9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x168))();
    return;
  }
  if (param_2 == 0x40) {
    return;
  }
  FUN_102d0a70();
  return;
}



void __thiscall FUN_10064ed0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = __stricmp(param_2,"save");
  if (iVar2 == 0) {
    if (DAT_104e77c0 != 0) {
      cVar1 = FUN_10061fb0();
      if (cVar1 != '\0') {
        (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,0,"Saved!");
                    // WARNING: Could not recover jumptable at 0x10064f2c. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*DAT_105831a8 + 300))();
        return;
      }
    }
  }
  else {
    iVar2 = __stricmp(param_2,"close");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x7c))(0);
    }
  }
  return;
}



void __fastcall FUN_10064f50(int *param_1)

{
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



undefined4 * __thiscall
FUN_10064fb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10283580(param_2,param_3);
  *param_1 = CMyCurveEditorPanel::vftable;
  if (DAT_104e7848 == '\0') {
    DAT_104e7848 = '\x01';
    iVar1 = FUN_102dc8c0("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10064db0;
    uVar2 = FUN_102dc8c0("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_104e7849 == '\0') {
    DAT_104e7849 = '\x01';
    iVar1 = FUN_102e28e0("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10064db0;
    uVar2 = FUN_102e28e0("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_104e784a == '\0') {
    DAT_104e784a = '\x01';
    iVar1 = FUN_102dc900("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10064db0;
    uVar2 = FUN_102dc900("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x37] = param_4;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  return param_1;
}



void __fastcall FUN_10065090(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_240 [256];
  undefined1 auStack_140 [316];
  
  FUN_10282ff0();
  if (DAT_104e7820 != 0) {
    uVar5 = 0;
    uVar1 = (**(code **)(*param_1 + 0x48))();
    iVar2 = FUN_102c7970(uVar1,uVar5);
    if (iVar2 != 0) {
      iVar4 = 0;
      iVar2 = (**(code **)(*param_1 + 0x314))();
      if (0 < iVar2) {
        do {
          pfVar3 = (float *)FUN_10061920();
          FUN_102c5470(auStack_140,0x100,&DAT_1038d7e0,iVar4);
          FUN_102c5470(auStack_240,0x100,"%f %f",(double)*pfVar3,(double)pfVar3[1]);
          FUN_102c7ea0(auStack_140,auStack_240);
          iVar4 = iVar4 + 1;
          iVar2 = (**(code **)(*param_1 + 0x314))();
        } while (iVar4 < iVar2);
      }
    }
  }
  return;
}



void FUN_10065170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10061a80(param_1,param_2,param_3);
  return;
}



void FUN_100651a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10061890(param_1,param_2);
  return;
}



int __thiscall FUN_100651c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    if ((char)param_1[0x38] == '\0') {
      FUN_10061770(0,0,param_4);
      return 0;
    }
LAB_100651d5:
    (**(code **)(*DAT_105831a8 + 300))("player/suit_denydevice.wav");
    return -1;
  }
  iVar1 = (**(code **)(*param_1 + 0x314))();
  if (param_2 == iVar1 + -1) {
    if (*(char *)((int)param_1 + 0xe1) != '\0') goto LAB_100651d5;
    param_3 = 0x3f800000;
  }
  FUN_10061770(param_2,param_3,param_4);
  return param_2;
}



void __thiscall FUN_10065270(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_100 [256];
  
  if (((param_2 != 0) && (iVar1 = (**(code **)(*param_1 + 0x314))(), param_2 != iVar1 + -1)) &&
     (iVar1 = (**(code **)(*param_1 + 0x314))(), 2 < iVar1)) {
    uVar3 = 0;
    uVar2 = (**(code **)(*param_1 + 0x48))(0);
    iVar1 = FUN_102c7970(uVar2,uVar3);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x314))();
      FUN_102c5470(auStack_100,0x100,&DAT_1038d7e0,iVar1 + -1);
      iVar1 = FUN_102c7970(auStack_100,0);
      if (iVar1 != 0) {
        FUN_102c6ed0(iVar1);
      }
      FUN_10061930(param_2);
    }
  }
  return;
}



void FUN_10065330(undefined4 param_1)

{
  FUN_10061980(param_1);
  return;
}



void FUN_10065350(void)

{
  FUN_10275af0();
  return;
}



void FUN_10065360(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10061920(param_1);
  *param_2 = *puVar1;
  *param_3 = puVar1[1];
  return;
}



void FUN_10065390(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,local_4);
  uVar4 = 0x80;
  uVar3 = 0xff;
  (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0xff,0xff,0x80);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,uVar3,uVar4);
  iVar2 = 0;
  (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
  iVar1 = 0;
  iVar2 = iVar2 + -1;
  (**(code **)(*DAT_105831a8 + 0x3c))(0,0,iVar2,0);
  iVar2 = iVar2 + -1;
  (**(code **)(*DAT_105831a8 + 0x3c))(iVar2,0,iVar2,iVar1);
  iVar1 = iVar1 + -1;
  (**(code **)(*DAT_105831a8 + 0x3c))(iVar2 + -1,iVar1,0,iVar1);
  (**(code **)(*DAT_105831a8 + 0x3c))(0,iVar1 + -1,0,0);
  FUN_102d3740();
  return;
}



void __fastcall thunk_FUN_10283300(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  uint unaff_ESI;
  int unaff_EDI;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [20];
  
  uStack_38 = auStack_14;
  puStack_3c = auStack_18;
  uStack_40 = 0x1028331a;
  FUN_102d0100();
  uStack_38 = (undefined1 *)0xff;
  puStack_3c = (undefined1 *)0x0;
  uStack_40 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  (**(code **)(*DAT_105831a8 + 0x2c))(0);
  if (0 < unaff_EBX) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x310))((float)iVar2 / (float)(unaff_EBX + -1));
      iVar4 = uStack_24;
      uVar6 = uStack_24 - 1;
      iVar1 = FUN_10323720();
      uVar5 = (iVar4 - iVar1) - 1;
      if ((int)uVar5 <= (int)uVar6) {
        uVar6 = uVar5 & ((int)uVar5 < 0) - 1;
      }
      if (iVar2 != 0) {
        (**(code **)(*DAT_105831a8 + 0x3c))(unaff_EDI,unaff_ESI,iVar2,uVar6);
      }
      iVar4 = iVar2 + 1;
      unaff_EDI = iVar2;
      unaff_ESI = uVar6;
      iVar2 = iVar4;
    } while (iVar4 < unaff_EBX);
  }
  iVar2 = (**(code **)(*param_1 + 0x314))();
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    (**(code **)(*param_1 + 0x318))(iVar2,auStack_18 + -0x14,auStack_18 + -0x18);
    uStack_20 = puStack_3c;
    FUN_102d0100(&uStack_40,&uStack_24);
    iVar1 = FUN_10323720();
    iVar4 = uStack_24;
    iVar3 = FUN_10323720();
    iVar4 = iVar4 - iVar3;
    if ((iVar2 == param_1[0x34]) || ((param_1[0x34] == -1 && (iVar2 == param_1[0x35])))) {
      (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0,0,0xff);
      (**(code **)(*DAT_105831a8 + 0x30))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
    else {
      (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
      (**(code **)(*DAT_105831a8 + 0x38))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
  }
  return;
}



void __thiscall FUN_10065490(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_ESI;
  undefined4 *puStack_20;
  int local_18;
  undefined4 local_14 [2];
  undefined1 auStack_c [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (param_2 == (undefined4 *)0x6c) {
    puStack_20 = &local_8;
    FUN_102d0100(local_14);
    puStack_20 = &param_2;
    (**(code **)(*DAT_105831a4 + 0x1c))(&local_18);
    FUN_102d0d50(&puStack_20,&uStack_4);
    FUN_10282ec0(puStack_20,uStack_4,local_14,auStack_c);
    local_18 = unaff_ESI + -1;
    uVar1 = (**(code **)(*param_1 + 0x304))(local_14[0],5.0 / (float)local_18);
    (**(code **)(*param_1 + 0x30c))(uVar1);
    return;
  }
  puStack_20 = param_2;
  FUN_10282f10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10065550(void)

{
  if ((_DAT_104e7850 & 1) == 0) {
    _DAT_104e7850 = _DAT_104e7850 | 1;
    DAT_104e784c = FUN_102dc8c0("CMyCurveEditorPanel");
    return DAT_104e784c;
  }
  return DAT_104e784c;
}



void FUN_10065580(void)

{
  FUN_102e28e0("CMyCurveEditorPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10065590(void)

{
  if ((_DAT_104e7858 & 1) == 0) {
    _DAT_104e7858 = _DAT_104e7858 | 1;
    DAT_104e7854 = FUN_102dc900("CMyCurveEditorPanel");
    return DAT_104e7854;
  }
  return DAT_104e7854;
}



undefined4 __thiscall FUN_100655c0(undefined4 param_1,byte param_2)

{
  FUN_10282eb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100655e0(void)

{
  if ((_DAT_104e7864 & 1) == 0) {
    _DAT_104e7864 = _DAT_104e7864 | 1;
    DAT_104e7860 = FUN_102dc8c0("CDemoPolishPanel");
    return DAT_104e7860;
  }
  return DAT_104e7860;
}



void FUN_10065610(void)

{
  FUN_102e28e0("CDemoPolishPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10065620(void)

{
  if ((_DAT_104e7870 & 1) == 0) {
    _DAT_104e7870 = _DAT_104e7870 | 1;
    DAT_104e786c = FUN_102dc900("CDemoPolishPanel");
    return DAT_104e786c;
  }
  return DAT_104e786c;
}



undefined4 * __thiscall FUN_10065650(undefined4 *param_1,byte param_2)

{
  *param_1 = CDemoPolishPanel::vftable;
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10065680(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar4;
  undefined4 uVar5;
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  FUN_10064e20(param_2);
  uVar1 = FUN_102c7ae0("panel",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,0,&vgui::Panel::RTTI_Type_Descriptor,
                                   &vgui::Slider::RTTI_Type_Descriptor,0);
  if ((DAT_104e77c0 != 0) && (piVar2 != (int *)0x0)) {
    iVar3 = FUN_10061f60(param_1 + 0x1a0);
    if (iVar3 != 0) {
      FUN_10064e20(iVar3);
      uVar5 = 0;
      uVar1 = (**(code **)(*piVar2 + 0x48))(0);
      iVar3 = FUN_102c7970(uVar1,uVar5);
      if (iVar3 != 0) {
        FUN_10064e20(iVar3);
        (**(code **)(*piVar2 + 0x304))();
        (**(code **)(*piVar2 + 0x30c))(afStack_c,&fStack_10);
        afStack_c[0] = (float)(int)fStack_4;
        fStack_4 = (float)(unaff_EDI - unaff_ESI);
        afStack_c[0] = afStack_c[0] / (float)(int)fStack_4;
        fVar4 = (float10)FUN_102c7c20(&DAT_1038e808,0);
        fStack_4 = (float)fVar4;
        fVar4 = (float10)FUN_102c7c20(&DAT_1038e804,0);
        fStack_10 = (float)fVar4;
        iVar3 = FUN_102c7970("value",0);
        if (iVar3 != 0) {
          FUN_102c8010("default",(fStack_4 - fStack_10) * afStack_c[0] + fStack_10);
        }
      }
    }
  }
  return;
}



void __fastcall FUN_100657c0(float param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  float10 fVar15;
  int *piVar16;
  float fVar17;
  int *piStack_134;
  int *piStack_12c;
  int iStack_124;
  float fStack_120;
  int iStack_110;
  undefined1 auStack_10c [4];
  int iStack_108;
  undefined1 auStack_104 [260];
  
  if (*(int *)((int)param_1 + 0x19c) != 0) {
    if (*(int **)((int)param_1 + 0x198) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x198) + 0x78))(1);
    }
    FUN_102d12c0();
    iVar2 = FUN_102d12f0();
    iVar2 = iVar2 + -0x96;
    iStack_108 = FUN_102d12c0();
    iStack_108 = iStack_108 + -0x55;
    iVar3 = FUN_10001310(0x124);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_102f4e80(param_1,"Panel");
    }
    FUN_102cff80();
    *(int **)((int)param_1 + 0x198) = piVar4;
    fVar17 = 1.4013e-45;
    (**(code **)(*piVar4 + 0x7c))(1);
    uVar5 = FUN_102d12c0(iVar2);
    FUN_102d00d0(uVar5,iVar2);
    FUN_102f46e0(0x55);
    FUN_102d00a0(&iStack_108,&iStack_110);
    iVar2 = FUN_102d12f0();
    FUN_102d0070(iStack_108,iVar2 + 0xf + iStack_110);
    iVar2 = FUN_10001b40();
    if (iVar2 != 0) {
      iVar2 = 0;
      uVar5 = FUN_102c87e0(0,&DAT_10372001);
      iVar3 = FUN_10061f60(uVar5);
      if (iVar3 != 0) {
        FUN_10064e20(iVar3);
        iVar3 = FUN_10001b40();
        while (iVar3 != 0) {
          FUN_10064e20(iVar3);
          pcVar6 = (char *)FUN_102c87e0(&DAT_1038dd78,0);
          if (pcVar6 != (char *)0x0) {
            iVar7 = __stricmp(pcVar6,"scalar");
            if (iVar7 == 0) {
              uVar5 = FUN_102c6cb0();
              FUN_102c5470(auStack_104,0x100,&DAT_10381128,uVar5);
              iVar3 = FUN_10001310(0x11c);
              if (iVar3 == 0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = (int *)FUN_102e54c0(*(undefined4 *)((int)param_1 + 0x198),"label",
                                             auStack_104);
              }
              FUN_102cff80();
              FUN_102d0070(0,iVar2 + 5);
              (**(code **)(*piVar4 + 0x330))(*(undefined4 *)((int)param_1 + 0x2a0));
              (**(code **)(*piVar4 + 0x36c))();
              piVar9 = &iStack_108;
              FUN_102d1b20(piVar9);
              FUN_102f4380(piVar9);
              uVar5 = 1;
              (**(code **)(*piVar4 + 0x7c))(1);
              FUN_102d12c0();
              fVar15 = (float10)FUN_102c7c20(&DAT_1038e804,0);
              fStack_120 = (float)fVar15;
              fVar15 = (float10)FUN_102c7c20(&DAT_1038e808,0);
              if ((float10)fStack_120 - fVar15 == (float10)0.0) {
                iVar2 = FUN_10001310(0x3b0);
                if (iVar2 == 0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  uVar8 = FUN_102c6cb0();
                  piVar9 = (int *)FUN_102f1640(*(undefined4 *)((int)param_1 + 0x198),uVar8);
                }
                FUN_102cff80();
                FUN_102edc60(1);
                iVar3 = FUN_102c7970("value",0);
                if (iVar3 != 0) {
                  puVar10 = (undefined1 *)FUN_102c87e0("default",0);
                  puVar11 = (undefined1 *)FUN_102c87e0("default",0);
                  if ((puVar11 == (undefined1 *)0x0) &&
                     (puVar11 = puVar10, puVar10 == (undefined1 *)0x0)) {
                    puVar11 = &DAT_10372001;
                  }
                  (**(code **)(*piVar9 + 0x300))(puVar11);
                }
                (**(code **)(*piVar9 + 0x390))(*(undefined4 *)((int)param_1 + 0x2a0));
                FUN_102d00d0((int)piStack_134 - (int)fVar17,0x14);
              }
              else {
                FUN_10323720();
                iVar2 = FUN_10001310(300);
                if (iVar2 == 0) {
                  piStack_12c = (int *)0x0;
                }
                else {
                  uVar8 = FUN_102c6cb0();
                  piStack_12c = (int *)FUN_102f3a80(*(undefined4 *)((int)param_1 + 0x198),uVar8);
                }
                FUN_102cff80();
                (**(code **)(*piStack_12c + 0x308))(0,1000);
                FUN_102d00d0(piStack_12c,0x14);
                iVar3 = FUN_102c7970("value",0);
                fVar15 = (float10)0;
                if (iVar3 != 0) {
                  fVar15 = (float10)FUN_102c7c20("default",(float)fVar15);
                }
                fVar17 = (float)fVar15;
                iVar2 = FUN_102c7970("default",0);
                if (iVar2 != 0) {
                  FUN_102c7c20("default",fVar17);
                }
                unaff_EDI = *piStack_12c;
                uVar8 = FUN_10323720(0);
                (**(code **)(unaff_EDI + 0x300))(uVar8);
                piVar9 = piStack_134;
              }
              uVar8 = FUN_102c87e0(&DAT_1038e8b0,&DAT_10372001);
              FUN_102d1b20(uVar8);
              FUN_102f4380(uVar8);
              FUN_102d0070(fVar17,uVar5);
              (**(code **)(*piVar9 + 0xac))(param_1);
              (**(code **)(*piVar9 + 0x7c))(1);
              (**(code **)(**(int **)((int)param_1 + 0x198) + 0x300))(piVar4,piVar9);
              iVar2 = FUN_102d12f0();
              iVar2 = iVar3 + 0xf + iVar2;
            }
            else {
              iVar7 = __stricmp(pcVar6,"curve");
              if (iVar7 == 0) {
                uVar5 = FUN_102c6cb0();
                uVar8 = FUN_102c6cb0(uVar5);
                iVar7 = FUN_10062f60(uVar8,uVar5);
                if (iVar7 != 0) {
                  iVar12 = FUN_10001310(0x11c);
                  if (iVar12 == 0) {
                    piVar4 = (int *)0x0;
                  }
                  else {
                    uVar5 = FUN_102c6cb0();
                    piVar4 = (int *)FUN_102e54c0(*(undefined4 *)((int)param_1 + 0x198),"label",uVar5
                                                );
                  }
                  FUN_102cff80();
                  FUN_102d0070(0,iVar2 + 5);
                  (**(code **)(*piVar4 + 0x330))(*(undefined4 *)((int)param_1 + 0x2a0));
                  (**(code **)(*piVar4 + 0x36c))();
                  uVar5 = FUN_102c6cb0();
                  FUN_102d1b20(uVar5);
                  FUN_102f4380(uVar5);
                  (**(code **)(*piVar4 + 0x7c))(1);
                  iVar2 = FUN_102d12c0();
                  iVar2 = iVar2 + 10;
                  uVar5 = FUN_102c6cb0();
                  FUN_102c5470(auStack_10c,0x100,"%s_curve_type",uVar5);
                  iVar12 = FUN_10001310(0x3cc);
                  if (iVar12 == 0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piVar9 = (int *)FUN_102ec110(*(undefined4 *)((int)param_1 + 0x198),auStack_10c,
                                                 0x10,0);
                  }
                  FUN_102cff80();
                  FUN_102d0070(iVar2,unaff_EDI);
                  FUN_102d3f30(iStack_124 - iVar2);
                  (**(code **)(*piVar9 + 0x390))(*(undefined4 *)((int)param_1 + 0x2a0));
                  pcVar6 = "Speicifes the type of interpolation to use for the associated curve.";
                  FUN_102d1b20(
                              "Speicifes the type of interpolation to use for the associated curve."
                              );
                  FUN_102f4380(pcVar6);
                  piVar16 = piVar9;
                  (**(code **)(**(int **)((int)param_1 + 0x198) + 0x300))(piVar4);
                  iVar12 = 0;
                  do {
                    iVar13 = FUN_102c7000(0x20);
                    if (iVar13 == 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = FUN_102c7020(&DAT_1038e850);
                    }
                    FUN_102c8030("curve",unaff_ESI);
                    FUN_102c7fa0(&DAT_1038dd78,iVar12);
                    FUN_102c8030("keyvalues_ptr",iVar3);
                    puVar14 = (undefined4 *)(*piVar9 + 0x430);
                    uVar5 = FUN_10105600(iVar12,0,uVar5);
                    (*(code *)*puVar14)(uVar5);
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < 0x10);
                  uVar5 = *unaff_ESI;
                  piVar4 = (int *)(**(code **)(*piVar9 + 0x460))();
                  (**(code **)(*piVar4 + 0x3a0))(uVar5);
                  (**(code **)(*piVar9 + 0xac))(iVar2);
                  (**(code **)(*piVar9 + 0x7c))(1);
                  iVar2 = FUN_102d12f0();
                  iVar2 = (int)piVar16 + iVar2 + 0xf;
                  iVar3 = FUN_10001310(0xe4);
                  if (iVar3 == 0) {
                    piVar4 = (int *)0x0;
                  }
                  else {
                    uVar5 = FUN_102c6cb0(iVar12);
                    piVar4 = (int *)FUN_10064fb0(unaff_ESI[0x66],uVar5,iVar12);
                  }
                  FUN_102cff80();
                  FUN_102d00d0(iVar7,iVar7);
                  FUN_102d0070(0,iVar2);
                  fVar17 = -1.7146522e+38;
                  (**(code **)(*piVar4 + 0xdc))(0xff00ff00);
                  iVar3 = FUN_102c7ae0("constrain_min",0);
                  *(bool *)(piVar4 + 0x38) = iVar3 != 0;
                  iVar3 = FUN_102c7ae0("constrain_max",0);
                  pcVar1 = *(code **)(*piVar4 + 0x7c);
                  *(bool *)((int)piVar4 + 0xe1) = iVar3 != 0;
                  (*pcVar1)(1);
                  uVar5 = FUN_102c87e0(&DAT_1038e8b0,&DAT_10372001);
                  FUN_102d1b20(uVar5);
                  FUN_102f4380(uVar5);
                  (**(code **)(**(int **)((int)fVar17 + 0x198) + 0x300))(0,piVar4);
                  iVar2 = iVar2 + 0xf + iVar7;
                  param_1 = fStack_120;
                }
              }
            }
          }
          iVar3 = FUN_10275ad0();
        }
      }
    }
    iVar2 = (int)param_1 + 0x1a0;
    (**(code **)(**(int **)((int)param_1 + 0x19c) + 0x30c))(iVar2,0x100);
    FUN_100644c0(iVar2);
    DAT_104e7820 = FUN_10061f60(iVar2);
  }
  return;
}



void __thiscall FUN_10066030(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  undefined4 uVar9;
  char acStack_102 [2];
  undefined1 auStack_100 [256];
  
  FUN_10064e20(param_2);
  uVar1 = FUN_102c7ae0("panel",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,0,&vgui::Panel::RTTI_Type_Descriptor,
                                   &vgui::ComboBox::RTTI_Type_Descriptor,0);
  piVar3 = (int *)___RTDynamicCast(uVar1,0,&vgui::Panel::RTTI_Type_Descriptor,
                                   &vgui::TextEntry::RTTI_Type_Descriptor,0);
  if ((DAT_104e77c0 != 0) && (*(int **)(param_1 + 0x19c) != (int *)0x0)) {
    if (*(int **)(param_1 + 0x19c) == piVar2) {
      FUN_100657c0(param_2);
      return;
    }
    if ((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x48))(), iVar4 != 0)) {
      pcVar5 = (char *)(**(code **)(*piVar2 + 0x48))();
      pcVar5 = _strstr(pcVar5,"curve_type");
      if (pcVar5 != (char *)0x0) {
        iVar4 = FUN_102eb4d0();
        if (iVar4 == 0) {
          return;
        }
        iVar4 = FUN_102c7bf0("curve",0);
        if (iVar4 == 0) {
          return;
        }
        uVar6 = FUN_102c7ae0(&DAT_1038dd78,0);
        FUN_10061620(uVar6);
        iVar4 = FUN_102c7bf0("keyvalues_ptr",0);
        if (iVar4 == 0) {
          return;
        }
        uVar1 = FUN_10105600((uVar6 & 0xff) << 8 | uVar6 & 0xff,0);
        FUN_102c7ea0("curve_type",uVar1);
        return;
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar4 = FUN_10061f60(param_1 + 0x1a0), iVar4 != 0)) {
      FUN_10064e20(iVar4);
      uVar9 = 0;
      uVar1 = (**(code **)(*piVar3 + 0x48))(0);
      iVar4 = FUN_102c7970(uVar1,uVar9);
      if ((iVar4 != 0) && (iVar7 = FUN_102c7970("value",0), iVar7 != 0)) {
        FUN_10064e20(iVar4);
        (**(code **)(*piVar3 + 0x30c))(auStack_100,0x100);
        dVar8 = _atof(acStack_102 + -6);
        FUN_102c8010("default",(float)dVar8);
      }
    }
  }
  return;
}



void FUN_10066230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_102dc8c0("CDemoPolishPanel");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 * __thiscall FUN_100662b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  
  pcStack_18 = (char *)0x1;
  pcStack_1c = "DemoPolish";
  iVar4 = 0;
  uStack_20 = 0;
  uStack_24 = 0x100662c6;
  FUN_102ea5c0();
  *param_1 = CDemoPolishPanel::vftable;
  if (DAT_104e785c == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_104e785c = '\x01';
    pcStack_1c = (char *)0x100662eb;
    iVar1 = FUN_102dc8c0();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10064dc0;
    uStack_20 = 0x100662fa;
    uVar2 = FUN_102dc8c0();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_104e7868 == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_104e7868 = '\x01';
    pcStack_1c = (char *)0x1006631a;
    iVar1 = FUN_102e28e0();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10064dc0;
    uStack_20 = 0x10066329;
    uVar2 = FUN_102e28e0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_104e7869 == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_104e7869 = '\x01';
    pcStack_1c = (char *)0x10066349;
    iVar1 = FUN_102dc900();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10064dc0;
    uStack_20 = 0x10066358;
    uVar2 = FUN_102dc900();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_104e7874 == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    uStack_20 = 0;
    uStack_24 = 6;
    DAT_104e7874 = '\x01';
    FUN_10066230("TextChanged",&LAB_1031f430,0,0,0,1);
  }
  if (DAT_104e7875 == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    uStack_20 = 0;
    uStack_24 = 6;
    DAT_104e7875 = '\x01';
    FUN_10066230("SliderMoved",&LAB_10064fa0,0,0,0,1);
  }
  if (DAT_104e7876 == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    uStack_20 = 0;
    uStack_24 = 6;
    DAT_104e7876 = '\x01';
    FUN_10066230("ScrollBarSliderMoved",&LAB_10064f90,0,0,0,1);
  }
  pcStack_18 = (char *)param_2;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  pcStack_1c = (char *)0x1006643f;
  FUN_102d5130();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x10066448;
  FUN_102d1b50();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x10066451;
  FUN_102d1c60();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1006645a;
  FUN_102d4940();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x10066463;
  FUN_102d0240();
  pcStack_18 = "SourceScheme";
  pcStack_1c = "resource/SourceScheme.res";
  uStack_20 = 0x1006647a;
  uStack_20 = (**(code **)(*DAT_105831b8 + 4))();
  uStack_24 = 0x10066482;
  FUN_102d0750();
  uStack_20 = 0;
  uStack_24 = 0;
  FUN_102e9590("resource/UI/DemoPolish.res");
  uStack_20 = 1;
  uStack_24 = 0x10066499;
  FUN_102e98a0();
  uStack_20 = 0;
  uStack_24 = 0x100664a1;
  FUN_102e9460();
  uStack_24 = 0;
  FUN_102e9450();
  FUN_102e9480(1);
  iVar1 = *DAT_105831b8;
  uVar2 = FUN_102d06a0();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  uVar2 = (**(code **)(*piVar3 + 0xc))("DefaultVerySmall",0);
  param_1[0xa8] = uVar2;
  piVar3 = (int *)FUN_102d3b10("Button_save",0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x40c))(&DAT_1038e938);
    (**(code **)(*piVar3 + 0x330))(param_1[0xa8]);
  }
  iVar1 = FUN_102d3b10("Combo_selector",0);
  param_1[0x67] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_10061f20();
    if (0 < iVar1) {
      do {
        uVar2 = FUN_10061f30(iVar4);
        iVar1 = *(int *)param_1[0x67];
        uVar2 = FUN_102c6cb0(uVar2);
        (**(code **)(iVar1 + 0x430))(uVar2);
        iVar4 = iVar4 + 1;
        iVar1 = FUN_10061f20();
      } while (iVar4 < iVar1);
    }
    (**(code **)(*(int *)param_1[0x67] + 0x398))(0);
    (**(code **)(*(int *)param_1[0x67] + 0x428))(0x14);
    if (piVar3 != (int *)0x0) {
      FUN_102d00a0(&pcStack_1c,&uStack_24);
      iVar4 = FUN_102d12f0();
      iVar1 = FUN_102d12f0();
      FUN_102d0070(pcStack_1c,iVar1 + (-10 - iVar4));
    }
  }
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],100);
  DevMsg("Demo polish options panel constructed.\n");
  return param_1;
}



void __thiscall FUN_10066610(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x2a8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_102d0070(5,5);
    return;
  }
  uVar2 = FUN_100662b0(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_102d0070(5,5);
  return;
}



undefined4 __fastcall FUN_10066660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x420);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1007b150();
  }
  *(int *)(param_1 + 0x160) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_1007b190(param_1 + 1);
  return uVar2;
}



undefined1 FUN_100666a0(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char acStack_408 [256];
  char acStack_308 [256];
  char acStack_208 [256];
  char acStack_108 [256];
  undefined1 uStack_8;
  undefined4 uStack_4;
  
  uVar10 = 0;
  uVar3 = FUN_1007b270(0);
  FUN_10064820(uVar3,uVar10);
  iVar8 = 1;
  iVar9 = 0;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar4 = (int *)FUN_1015b0a0(iVar8);
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x214))();
        if (cVar1 != '\0') {
          if (3 < iVar9) {
            Warning("Demo polisher does not currently support more than %d players!\n",4);
            FUN_10064870();
            return 0;
          }
          FUN_102c5470(acStack_408,0x100,"player%d_anim.bin",iVar9);
          uStack_8 = FUN_10058260(piVar4);
          uStack_4 = (**(code **)(piVar4[2] + 0x24))();
          iVar5 = 0;
          do {
            cVar1 = "default"[iVar5];
            acStack_308[iVar5] = cVar1;
            iVar5 = iVar5 + 1;
          } while (cVar1 != '\0');
          pcVar6 = (char *)FUN_10057920();
          pcVar7 = acStack_108;
          do {
            cVar1 = *pcVar6;
            *pcVar7 = cVar1;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          iVar5 = 0;
          do {
            pcVar7 = acStack_408 + iVar5;
            acStack_208[iVar5] = *pcVar7;
            iVar5 = iVar5 + 1;
          } while (*pcVar7 != '\0');
          FUN_10064a00(acStack_308);
          iVar9 = iVar9 + 1;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  uVar2 = FUN_10064940();
  FUN_10064870();
  return uVar2;
}



bool __thiscall FUN_10066810(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0x108 + param_2 * 4);
  iVar6 = 0;
  bVar4 = true;
  if (piVar2[3] < 1) {
    piVar2[3] = 0;
    return true;
  }
  do {
    piVar1 = (int *)(*piVar2 + iVar6 * 4);
    if ((*(int *)(*piVar2 + iVar6 * 4) == 0) || (bVar5 = true, *(char *)(*piVar1 + 0x11c) != '\0'))
    {
      bVar5 = false;
    }
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    if ((bVar4) && (bVar5)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < piVar2[3]);
  piVar2[3] = 0;
  return bVar4;
}



undefined4 __thiscall FUN_10066890(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    piVar2 = *(int **)(param_1 + 0x138);
    do {
      if (param_2 == *piVar2) {
        return *(undefined4 *)(**(int **)(param_1 + 0x108 + param_3 * 4) + iVar1 * 4);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x144));
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100668e0(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  int iStack_223c;
  undefined4 uStack_2228;
  undefined4 uStack_2224;
  undefined4 uStack_2220;
  undefined4 uStack_221c;
  undefined4 uStack_2218;
  undefined4 uStack_2214;
  undefined4 uStack_2210;
  undefined4 uStack_220c;
  undefined4 uStack_2208;
  int iStack_2200;
  undefined4 *puStack_21fc;
  float fStack_21f8;
  undefined4 uStack_21f4;
  undefined4 uStack_21f0;
  undefined1 auStack_21ec [512];
  undefined4 auStack_1fec [1008];
  float fStack_102c;
  undefined4 uStack_1028;
  undefined1 auStack_1024 [12];
  undefined1 auStack_1018 [12];
  int aiStack_100c [382];
  undefined4 auStack_a14 [512];
  undefined4 auStack_214 [131];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x100668ea;
  iVar10 = 0;
  if (((param_2 != (int *)0x0) && (iVar2 = FUN_10066890(param_1,0), iVar2 != 0)) &&
     (iVar2 = FUN_100579a0(), iVar2 != 0)) {
    iVar3 = (**(code **)(*DAT_104f319c + 0x138))();
    fStack_21f8 = (float)iVar3 * *(float *)(PTR_DAT_104aa844 + 0x1c);
    puStack_21fc = param_3;
    uStack_21f4 = (**(code **)(*DAT_104f319c + 0x138))();
    uStack_21f0 = *(undefined4 *)(iVar2 + 0x738);
    uVar4 = FUN_10034ab0(*(undefined4 *)(iVar2 + 0x738));
    FUN_1004a6a0(auStack_21ec,uVar4);
    iStack_223c = 0;
    iVar2 = FUN_1003c6d0();
    if (0 < iVar2) {
      do {
        puVar5 = (undefined4 *)FUN_1003cb50(iVar10);
        iVar2 = FUN_10155580(*puVar5);
        iVar3 = 4;
        bVar13 = true;
        pcVar9 = (char *)(*(int *)(iVar2 + 4) + iVar2);
        pcVar7 = "ref";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar13 = *pcVar9 == *pcVar7;
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar13);
        if (!bVar13) {
          iStack_223c = iVar10 + 1;
        }
        iVar10 = iVar10 + 1;
        iVar2 = FUN_1003c6d0();
      } while (iVar10 < iVar2);
    }
    iVar10 = 0;
    if (0 < iStack_223c) {
      puVar5 = auStack_1fec;
      do {
        puVar6 = (undefined4 *)FUN_1003cb50(iVar10);
        iVar2 = FUN_10155580(*puVar6);
        pcVar7 = (char *)(*(int *)(iVar2 + 4) + iVar2);
        pcVar9 = (char *)(puVar5 + -0x40);
        do {
          cVar1 = *pcVar7;
          *pcVar9 = cVar1;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[5];
        iVar10 = iVar10 + 1;
        puVar5[2] = puVar6[2];
        puVar5 = puVar5 + 0x43;
      } while (iVar10 < iStack_223c);
    }
    iStack_2200 = iStack_223c;
    uStack_8 = *(undefined4 *)(*param_2 + 0x9c);
    uStack_4 = param_7;
    uStack_1028 = (**(code **)(*DAT_104f319c + 0x138))();
    iVar10 = (**(code **)(*DAT_104f319c + 0x138))();
    fStack_102c = (float)iVar10 * *(float *)(PTR_DAT_104aa844 + 0x1c);
    FUN_102bb740(param_4,3,auStack_1024);
    FUN_102bed10(param_4,auStack_1018);
    uStack_2228 = 0xff;
    uStack_2224 = 0xff;
    uStack_2220 = 0xff;
    uStack_2218 = 0xff;
    uStack_2214 = 0xff;
    uStack_2210 = 0xff;
    uStack_2208 = 0xff;
    uStack_221c = 0;
    uStack_220c = 0;
    (**(code **)(*DAT_104f31ac + 0x24))(param_4,0x43480000,&uStack_2228);
    iVar10 = *param_2;
    iVar2 = 0;
    if (0 < *(int *)(iVar10 + 0x9c)) {
      puVar5 = (undefined4 *)param_2[0xb];
      iVar11 = (int)auStack_214 - (int)puVar5;
      iVar3 = -(int)param_3;
      piVar8 = aiStack_100c;
      piVar12 = param_2 + 2;
      while( true ) {
        *(undefined4 *)(iVar11 + (int)puVar5) = *puVar5;
        uVar4 = *param_3;
        piVar8[-2] = *(int *)(((int)param_2 - (int)aiStack_100c) + (int)piVar8);
        puVar5 = puVar5 + 1;
        piVar8[-1] = piVar12[-1];
        *piVar8 = *piVar12;
        *(undefined4 *)((int)auStack_a14 + iVar3 + (int)param_3) = uVar4;
        *(undefined4 *)((int)auStack_a14 + iVar3 + 4 + (int)param_3) = param_3[1];
        *(undefined4 *)((int)auStack_a14 + iVar3 + 8 + (int)param_3) = param_3[2];
        *(undefined4 *)((int)auStack_a14 + iVar3 + 0xc + (int)param_3) = param_3[3];
        iVar2 = iVar2 + 1;
        param_3 = param_3 + 4;
        if (*(int *)(iVar10 + 0x9c) <= iVar2) break;
        piVar8 = piVar8 + 3;
        piVar12 = piVar12 + 3;
      }
    }
    FUN_10064610(&uStack_2210);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10066bf0(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_c;
  float local_8;
  
  iVar5 = 0;
  local_c = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x14c) + iVar5 * 4);
      local_8 = 0.0;
      iVar8 = iVar5 + 1;
      iVar7 = 0;
      if (iVar8 < *(int *)(param_1 + 0x158)) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14c) + 4 + iVar5 * 4);
        local_8 = *(float *)(iVar7 + 4) - (float)piVar2[1];
      }
      bVar3 = 1.0 <= param_2 - (float)piVar2[1];
      if (iVar7 == 0) {
LAB_10066c99:
        bVar4 = true;
      }
      else {
        iVar5 = 0;
        if ((_DAT_104e79f4 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e79fc);
        bVar4 = false;
        if ((!NAN(fVar1) && !NAN(local_8)) && fVar1 < local_8 != (fVar1 == local_8))
        goto LAB_10066c99;
      }
      if ((bVar3) && (bVar4)) {
        iVar5 = 0;
        if (0 < *(int *)(param_1 + 0x144)) {
          piVar6 = *(int **)(param_1 + 0x138);
          do {
            if (*piVar2 == *piVar6) {
              if (*(int *)(**(int **)(param_1 + 0x10c) + iVar5 * 4) != 0) {
                FUN_10064a80();
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)(param_1 + 0x144));
        }
        Msg("Flushing turn in place event for time %f (current time: %f)\n",(double)(float)piVar2[1]
            ,(double)param_2);
      }
      if ((iVar7 == 0) || (bVar4)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
        *(int *)(iVar7 + 8) = piVar2[2];
        *(int *)(iVar7 + 4) = piVar2[1];
        *(float *)(iVar7 + 0x10) = (float)piVar2[4] + *(float *)(iVar7 + 0x10);
      }
      if ((bVar3) || (bVar4)) {
        local_c = local_c + 1;
      }
      iVar5 = iVar8;
    } while (iVar8 < *(int *)(param_1 + 0x158));
    iVar8 = local_c;
  }
  if (0 < iVar8) {
    do {
      FUN_100012f0(**(undefined4 **)(param_1 + 0x14c));
      iVar5 = *(int *)(param_1 + 0x158) + -1;
      if (0 < iVar5) {
        _memmove(*(void **)(param_1 + 0x14c),(void *)((int)*(void **)(param_1 + 0x14c) + 4),
                 iVar5 * 4);
      }
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + -1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}



void __fastcall FUN_10066dc0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[3]) {
    do {
      FUN_100012f0(*(undefined4 *)(*param_1 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[3]);
  }
  param_1[3] = 0;
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[4] = *param_1;
  return;
}



void __fastcall FUN_10066e30(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}



void __fastcall FUN_10066ec0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14c) + iVar4 * 4);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x144)) {
        piVar3 = *(int **)(param_1 + 0x138);
        do {
          if (*piVar1 == *piVar3) {
            if (*(int *)(**(int **)(param_1 + 0x10c) + iVar2 * 4) != 0) {
              FUN_10064a80(piVar1);
            }
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x144));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x158));
  }
  FUN_10066dc0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10066f40(void)

{
  if ((_DAT_104e79dc & 1) == 0) {
    _DAT_104e79dc = _DAT_104e79dc | 1;
    FUN_10066e30();
    _atexit((_func_4879 *)&LAB_103642e0);
  }
  return &DAT_104e7878;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __fastcall FUN_10066f70(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == '\0') {
    return false;
  }
  *param_1 = '\0';
  FUN_10066ec0();
  iVar2 = 0;
  bVar3 = true;
  do {
    FUN_10066810(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  iVar2 = 0;
  if ((_DAT_104e71ec & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e71f4) != 0) {
    cVar1 = FUN_100672a0(*(undefined4 *)(param_1 + 0x160),param_1 + 1);
    bVar3 = cVar1 != '\0';
  }
  FUN_100012f0(*(undefined4 *)(param_1 + 0x160));
  param_1[0x160] = '\0';
  param_1[0x161] = '\0';
  param_1[0x162] = '\0';
  param_1[0x163] = '\0';
  return bVar3;
}



undefined4
FUN_10067010(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int local_208;
  undefined1 local_204 [260];
  undefined1 local_100 [256];
  
  FUN_102c5470(local_100,0x100,"player%d_%s.bin",param_2,param_1);
  FUN_1007b280(local_204,0x104,local_100);
  if (param_5 == 1) {
    iVar1 = FUN_10001310(0x148);
    if (iVar1 == 0) {
      return 0;
    }
    local_208 = FUN_100645e0(local_204,param_3,0);
  }
  else {
    if (param_5 != 2) {
      return 0;
    }
    iVar1 = FUN_10001310(0x148);
    if (iVar1 == 0) {
      return 0;
    }
    local_208 = FUN_10064640(local_204,param_3,0);
  }
  if (local_208 == 0) {
    return 0;
  }
  FUN_100608e0(*(undefined4 *)(param_4 + 0xc),&local_208);
  return 1;
}



undefined4 __fastcall FUN_100670f0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  iVar5 = 1;
  iVar4 = 0;
  iStack_4 = param_1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar5);
      if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) {
        iVar3 = (**(code **)(piVar2[2] + 0x24))();
        iStack_4 = iVar3;
        cVar1 = FUN_10067010(&DAT_1038ea5c,iVar4,iVar3,param_1 + 0x110,1);
        if ((cVar1 == '\0') ||
           (cVar1 = FUN_10067010("events",iVar4,iVar3,param_1 + 0x124,2), cVar1 == '\0')) {
          return 0;
        }
        FUN_100608e0(*(undefined4 *)(param_1 + 0x144),&iStack_4);
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  *(int *)(param_1 + 0x10c) = param_1 + 0x124;
  *(int *)(param_1 + 0x108) = param_1 + 0x110;
  return 1;
}



uint __thiscall FUN_100671d0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_2 != (char *)0x0) {
    pcVar3 = param_2;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (pcVar3 != param_2 + 1) {
      iVar1 = 1 - (int)param_2;
      do {
        cVar2 = *param_2;
        param_2[(int)(param_1 + iVar1)] = cVar2;
        param_2 = param_2 + 1;
      } while (cVar2 != '\0');
      cVar2 = FUN_10066660();
      if (cVar2 != '\0') {
        cVar2 = FUN_100670f0();
        if (cVar2 != '\0') {
          cVar2 = FUN_100666a0();
          if (cVar2 != '\0') {
            *param_1 = 1;
            return 1;
          }
        }
      }
      *param_1 = 0;
      return 0;
    }
  }
  return (uint)param_2 & 0xffffff00;
}



undefined4 FUN_10067240(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = FUN_1007b270(1);
  FUN_10064820(uVar2,uVar3);
  cVar1 = FUN_10064ca0();
  if (cVar1 == '\0') {
    Warning("Failed to read demo polish header file!\n");
    FUN_10064870();
    return 0;
  }
  FUN_10064870();
  return 1;
}



undefined1 FUN_100672a0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_10067240(param_1,param_2);
  FUN_101499e0();
  return uVar1;
}



undefined ** FUN_100673f0(void)

{
  return &PTR_LAB_104a8154;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10067400(void)

{
  if ((_DAT_104e7c9c & 1) == 0) {
    _DAT_104e7c9c = _DAT_104e7c9c | 1;
    FUN_100c78d0(&DAT_104e7a80,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e7abc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e7af8,"m_Flags",0x4c8,1,0,0);
    FUN_100c78d0(&DAT_104e7b34,"m_LightStyle",0x4c9,1,0,0);
    FUN_100c7640(&DAT_104e7b70,"m_Radius",0x4cc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e7bac,"m_Exponent",0x4d0,4,0,0);
    FUN_100c7640(&DAT_104e7be8,"m_InnerAngle",0x4d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7c24,"m_OuterAngle",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7c60,"m_SpotRadius",0x4dc,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e7abc,8,"DT_DynamicLight");
  return 1;
}



void __thiscall FUN_10067530(int param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.05);
  }
  FUN_100497e0(param_2);
  return;
}



void __fastcall FUN_10067570(int param_1)

{
  if (*(int *)(param_1 + 0x4d8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4d8) + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined4 *)(param_1 + 0x4d8) = 0;
  }
  if (*(int *)(param_1 + 0x4dc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4dc) + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined4 *)(param_1 + 0x4dc) = 0;
  }
  FUN_10048b10();
  return;
}



void FUN_100675c0(void)

{
  FUN_10067570();
  return;
}



void __fastcall FUN_10067640(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined1 uStack_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_28;
  
  piVar1 = (int *)(param_1 + -0xc);
  uVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 0x2c))(&local_6c);
  FUN_102bbcf0(uVar3);
  iVar4 = *(int *)(param_1 + 0x4d4);
  if ((*(byte *)(param_1 + 0x4bc) & 2) == 0) {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x24) != *(int *)(param_1 + 0x44))) {
      iVar4 = (**(code **)(*DAT_104f31a4 + 0x10))(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x4d4) = iVar4;
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    *(uint *)(*(int *)(param_1 + 0x4d4) + 0x28) = (uint)*(byte *)(param_1 + 0x4bd);
    *(undefined4 *)(*(int *)(param_1 + 0x4d4) + 0x10) = *(undefined4 *)(param_1 + 0x4c0);
    **(uint **)(param_1 + 0x4d4) = (uint)*(byte *)(param_1 + 0x4bc);
    if (0.0 < *(float *)(param_1 + 0x4cc)) {
      **(uint **)(param_1 + 0x4d4) = **(uint **)(param_1 + 0x4d4) | 1;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x4d4) + 0x14) = *(undefined1 *)(param_1 + 0x4c);
    *(undefined1 *)(*(int *)(param_1 + 0x4d4) + 0x15) = *(undefined1 *)(param_1 + 0x4d);
    *(undefined1 *)(*(int *)(param_1 + 0x4d4) + 0x16) = *(undefined1 *)(param_1 + 0x4e);
    *(undefined1 *)(*(int *)(param_1 + 0x4d4) + 0x17) = *(undefined1 *)(param_1 + 0x4c4);
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    iVar4 = *(int *)(param_1 + 0x4d4);
    *(undefined4 *)(iVar4 + 4) = *puVar5;
    *(undefined4 *)(iVar4 + 8) = puVar5[1];
    *(undefined4 *)(iVar4 + 0xc) = puVar5[2];
    *(undefined4 *)(*(int *)(param_1 + 0x4d4) + 0x38) = *(undefined4 *)(param_1 + 0x4c8);
    *(undefined4 *)(*(int *)(param_1 + 0x4d4) + 0x3c) = *(undefined4 *)(param_1 + 0x4cc);
    *(float *)(*(int *)(param_1 + 0x4d4) + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1e+06;
    iVar4 = *(int *)(param_1 + 0x4d4);
    *(float *)(iVar4 + 0x2c) = local_6c;
    *(float *)(iVar4 + 0x30) = fStack_68;
    *(float *)(iVar4 + 0x34) = fStack_64;
  }
  else if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  if ((*(float *)(param_1 + 0x4cc) <= 0.0) || ((*(byte *)(param_1 + 0x4bc) & 1) != 0)) {
    if (*(int *)(param_1 + 0x4d8) == 0) goto LAB_10067a09;
    *(undefined4 *)(*(int *)(param_1 + 0x4d8) + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  else {
    if ((*(int *)(param_1 + 0x4d8) == 0) ||
       (*(int *)(*(int *)(param_1 + 0x4d8) + 0x24) != -*(int *)(param_1 + 0x44))) {
      uVar3 = (**(code **)(*DAT_104f31a4 + 0x10))(-*(int *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x4d8) = uVar3;
    }
    fVar2 = *(float *)(param_1 + 0x4c0);
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x28))();
    fStack_60 = local_6c * fVar2 + *pfVar6;
    fStack_5c = fStack_68 * fVar2 + pfVar6[1];
    fStack_58 = fVar2 * fStack_64 + pfVar6[2];
    FUN_100405d0(0);
    uVar3 = (**(code **)(*piVar1 + 0x28))(&fStack_60,0x2000b,0,0,auStack_54);
    FUN_100114f0(uVar3);
    FUN_10040610();
    iVar4 = *(int *)(param_1 + 0x4d8);
    *(undefined4 *)(iVar4 + 4) = uStack_48;
    *(undefined4 *)(iVar4 + 8) = uStack_44;
    *(undefined4 *)(iVar4 + 0xc) = uStack_40;
    if (fStack_28 != 1.0) {
      *(uint *)(*(int *)(param_1 + 0x4d8) + 0x28) = (uint)*(byte *)(param_1 + 0x4bd);
      fVar2 = (1.0 - fStack_28) * (1.0 - fStack_28);
      **(uint **)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4bc) & 0xc | 2;
      *(undefined4 *)(*(int *)(param_1 + 0x4d8) + 0x10) = *(undefined4 *)(param_1 + 0x4d0);
      *(float *)(*(int *)(param_1 + 0x4d8) + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1e+06;
      uStack_70 = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x4c) * fVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x4d8) + 0x14) = uStack_70;
      uStack_70 = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x4d) * fVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x4d8) + 0x15) = uStack_70;
      uStack_70 = (undefined1)(int)ROUND(fVar2 * (float)*(byte *)(param_1 + 0x4e));
      *(undefined1 *)(*(int *)(param_1 + 0x4d8) + 0x16) = uStack_70;
      *(undefined1 *)(*(int *)(param_1 + 0x4d8) + 0x17) = *(undefined1 *)(param_1 + 0x4c4);
      iVar4 = *(int *)(param_1 + 0x4d8);
      *(float *)(iVar4 + 0x2c) = local_6c;
      *(float *)(iVar4 + 0x30) = fStack_68;
      *(float *)(iVar4 + 0x34) = fStack_64;
      (**(code **)(*DAT_104f31a8 + 8))(*(undefined4 *)(param_1 + 0x4d8));
      goto LAB_10067a09;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4d8) + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x4d8) = 0;
LAB_10067a09:
  (**(code **)(*piVar1 + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.001);
  return;
}



undefined ** FUN_10067a30(void)

{
  return &PTR_LAB_104a8190;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10067a40(void)

{
  if ((_DAT_104e7fb8 & 1) == 0) {
    _DAT_104e7fb8 = _DAT_104e7fb8 | 1;
    FUN_100c78d0(&DAT_104e7ce8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e7d24,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f80(&DAT_104e7d60,"m_flStartTime",0x4cc,4);
    FUN_100c7640(&DAT_104e7d9c,"m_flFadeOutStart",0x4d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7dd8,"m_flFadeOutLength",0x4d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7e14,"m_flFadeOutModelStart",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7e50,"m_flFadeOutModelLength",0x4dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7e8c,"m_flFadeInStart",0x4e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e7ec8,"m_flFadeInLength",0x4e4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e7f04,"m_nDissolveType",0x4e8,4,0,0);
    FUN_100c7690(&DAT_104e7f40,"m_vDissolverOrigin",0x4f0,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104e7f7c,"m_nMagnitude",0x4fc,4,0,0);
  }
  FUN_100c7610(&DAT_104e7d24,0xb,"DT_EntityDissolve");
  return 1;
}



void __thiscall FUN_10067bd0(int param_1,int param_2)

{
  code *pcVar1;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + -8) + 0x1ac);
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4c4);
    (*pcVar1)(0xc4a1a000);
  }
  return;
}



void __fastcall FUN_10067c10(int param_1)

{
  if (*(int *)(param_1 + 0x50c) != 0) {
    (**(code **)(*DAT_10519494 + 0x78))(*(int *)(param_1 + 0x50c));
    *(undefined4 *)(param_1 + 0x50c) = 0;
  }
  FUN_10048200();
  return;
}



float10 __fastcall FUN_10067c40(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x4cc);
  if (fVar1 <= (float10)*(float *)(param_1 + 0x4d0)) {
    if (fVar1 < (float10)*(float *)(param_1 + 0x4e0)) {
      return (float10)0;
    }
    if (((float10)*(float *)(param_1 + 0x4e0) < fVar1) &&
       (fVar1 < (float10)*(float *)(param_1 + 0x4e0) + (float10)*(float *)(param_1 + 0x4e4))) {
      return (fVar1 - (float10)*(float *)(param_1 + 0x4e0)) / (float10)*(float *)(param_1 + 0x4e4);
    }
  }
  return (float10)1;
}



float10 __fastcall FUN_10067cb0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x4cc);
  if (((float10)*(float *)(param_1 + 0x4e0) <= fVar1) &&
     ((float10)*(float *)(param_1 + 0x4d0) < fVar1)) {
    fVar1 = fVar1 - (float10)*(float *)(param_1 + 0x4d0);
    if ((float10)*(float *)(param_1 + 0x4d4) < fVar1) {
      return (float10)0;
    }
    return (float10)1 - fVar1 / (float10)*(float *)(param_1 + 0x4d4);
  }
  return (float10)1;
}



float10 __fastcall FUN_10067d00(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x4cc);
  if (((float10)*(float *)(param_1 + 0x4d8) <= fVar1) &&
     ((float10)*(float *)(param_1 + 0x4d8) < fVar1)) {
    fVar1 = fVar1 - (float10)*(float *)(param_1 + 0x4d8);
    if ((float10)*(float *)(param_1 + 0x4dc) < fVar1) {
      return (float10)0;
    }
    return (float10)1 - fVar1 / (float10)*(float *)(param_1 + 0x4dc);
  }
  return (float10)1;
}



float10 FUN_10067d50(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    fVar1 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
    fVar2 = fVar1 * fVar1 * fVar1;
    return ((float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2)) * ((float10)param_5 - (float10)param_4)
           + (float10)param_4;
  }
  fVar2 = (float10)param_1;
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return (float10)param_4;
  }
  return (float10)param_5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4
FUN_10067db0(float param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 *param_5)

{
  code *pcVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 local_c [12];
  
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  iVar2 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pcVar1 = *(code **)(*param_2 + 0xd0);
  param_4[2] = param_4[2] - *(float *)(iVar2 * 0x10 + 0x2c + DAT_105172bc) * -1.02;
  (*pcVar1)(&local_24);
  fStack_20 = *param_4 * param_1 + (float)local_c;
  fStack_1c = unaff_ESI + param_4[1] * param_1;
  local_24 = param_4[2] * param_1 + local_24;
  fStack_18 = local_24;
  fVar3 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if (fVar3 <= (float10)50.0) {
    return 3;
  }
  fVar3 = ((float10)50.0 - fVar3) * ((float10)1 / (float10)param_1);
  fVar4 = ((float10)1 / (float10)param_1) * (float10)-40.0;
  if (fVar3 < fVar4) {
    fVar3 = fVar4;
  }
  *param_4 = (float)((float10)fStack_20 * fVar3 + (float10)*param_4);
  param_4[1] = (float)((float10)fStack_1c * fVar3 + (float10)param_4[1]);
  param_4[2] = (float)(fVar3 * (float10)fStack_18 + (float10)param_4[2]);
  return 3;
}



void FUN_10067ee0(void)

{
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  
  local_98 = 0x3f800000;
  local_9c = 0x3e800000;
  uStack_a0 = 0x10067f7c;
  (**(code **)(*DAT_104f31d8 + 4))();
  uStack_a0 = 0x41600000;
  (**(code **)(*DAT_104f31d8 + 4))(0x41000000);
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x28))(&uStack_a0);
  return;
}



void FUN_10068020(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float local_54 [3];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24 [4];
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  local_3c = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x14)) * 0.5;
  local_38 = (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18)) * 0.5;
  local_34 = (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c)) * 0.5;
  FUN_102bb5a0(&local_3c,param_2,param_3);
  FUN_102bb740(param_2,0,local_24);
  FUN_102bb740(param_2,1,local_24 + 3);
  FUN_102bb740(param_2,2,&local_c);
  pfVar7 = (float *)FUN_10173660();
  local_54[0] = *pfVar7 - *param_3;
  local_54[1] = pfVar7[1] - param_3[1];
  local_54[2] = pfVar7[2] - param_3[2];
  (*(code *)PTR_FUN_104d4da8)();
  fStack_30 = local_24[2] * local_54[2] + local_24[1] * local_54[1] + local_24[0] * local_54[0];
  fStack_2c = local_24[3] * local_54[0] + fStack_14 * local_54[1] + fStack_10 * local_54[2];
  fStack_28 = local_54[0] * local_c + fStack_4 * local_54[2] + fStack_8 * local_54[1];
  FUN_100aa390();
  iVar6 = iStack_44;
  iVar5 = iStack_48;
  *param_4 = local_24[iStack_48 * 3];
  iVar3 = iStack_48 * 3;
  param_4[1] = local_24[iStack_48 * 3 + 1];
  iVar4 = iStack_44 * 3;
  param_4[2] = local_24[iStack_48 * 3 + 2];
  *param_5 = local_24[iVar4];
  param_5[1] = local_24[iStack_44 * 3 + 1];
  param_5[2] = local_24[iStack_44 * 3 + 2];
  fVar1 = local_54[1] * param_4[1] + param_4[2] * local_54[2] + *param_4 * local_54[0];
  *param_4 = *param_4 - fVar1 * local_54[0];
  param_4[1] = param_4[1] - local_54[1] * fVar1;
  param_4[2] = param_4[2] - local_54[2] * fVar1;
  fVar1 = param_5[1] * local_54[1] + local_54[2] * param_5[2] + *param_5 * local_54[0];
  *param_5 = *param_5 - fVar1 * local_54[0];
  param_5[1] = param_5[1] - local_54[1] * fVar1;
  param_5[2] = param_5[2] - fVar1 * local_54[2];
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  local_54[0] = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  local_54[1] = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  local_54[2] = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  fVar1 = (ABS(local_24[iStack_40 * 3] * *param_4 +
               local_24[iStack_40 * 3 + 1] * param_4[1] + local_24[iStack_40 * 3 + 2] * param_4[2])
           * local_54[iStack_40] +
          ABS(local_24[iVar3] * *param_4 +
              local_24[iVar5 * 3 + 1] * param_4[1] + local_24[iVar5 * 3 + 2] * param_4[2]) *
          local_54[iStack_48]) * 2.0;
  fVar2 = (ABS(local_24[iStack_40 * 3] * *param_5 +
               local_24[iStack_40 * 3 + 2] * param_5[2] + local_24[iStack_40 * 3 + 1] * param_5[1])
           * local_54[iStack_40] +
          ABS(local_24[iVar4] * *param_5 +
              local_24[iVar6 * 3 + 2] * param_5[2] + local_24[iVar6 * 3 + 1] * param_5[1]) *
          local_54[iStack_44]) * 2.0;
  if (fVar1 <= 10.0) {
    fVar1 = 10.0;
  }
  if (fVar2 <= 10.0) {
    fVar2 = 10.0;
  }
  fVar1 = fVar1 * 0.5;
  *param_4 = *param_4 * fVar1;
  param_4[1] = fVar1 * param_4[1];
  param_4[2] = param_4[2] * fVar1;
  fVar2 = fVar2 * 0.5;
  *param_5 = *param_5 * fVar2;
  param_5[1] = param_5[1] * fVar2;
  param_5[2] = fVar2 * param_5[2];
  return;
}



int __thiscall FUN_10068320(int *param_1,int param_2)

{
  if (param_2 != *param_1) {
    if (param_2 != 0) {
      FUN_10120400();
    }
    if (*param_1 != 0) {
      FUN_101209a0();
    }
    *param_1 = param_2;
  }
  return param_2;
}



undefined4 * __fastcall FUN_10068350(undefined4 *param_1)

{
  FUN_10049070();
  param_1[0x132] = IMotionEvent::vftable;
  *param_1 = C_EntityDissolve::vftable;
  param_1[1] = C_EntityDissolve::vftable;
  param_1[2] = C_EntityDissolve::vftable;
  param_1[3] = C_EntityDissolve::vftable;
  param_1[0x132] = C_EntityDissolve::vftable;
  param_1[0x141] = 0;
  param_1[0x143] = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  *(undefined1 *)(param_1 + 0x142) = 1;
  return param_1;
}



void __thiscall FUN_100683b0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x168);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x168);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
                    // WARNING: Could not recover jumptable at 0x10068411. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar3 + 4) + 0x54))();
      return;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  param_2[2] = puVar2[2];
  return;
}



int __thiscall FUN_10068480(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x504) != 0) {
    FUN_101209a0();
  }
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_100684b0(int param_1,undefined4 param_2,undefined4 param_3,char param_4,float param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  char cStack_a4;
  int iStack_a0;
  float local_9c;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_28;
  
  FUN_102bb740(param_3,3,&local_6c);
  FUN_102bb4f0(param_3,&local_60);
  uVar1 = *(uint *)(param_1 + 0x16c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar5 = 0;
    iVar4 = -1;
  }
  else {
    uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    iVar4 = -1;
  }
  do {
    iVar4 = iVar4 + 1;
    if (param_4 == '\0') {
      local_98 = local_5c + param_5;
      local_9c = local_60;
      local_94 = local_58;
      FUN_102bbcf0(&local_9c,&local_78);
      fVar6 = (float10)RandomFloat(0xbf800000,0x3f800000);
    }
    else {
      iStack_a0 = FUN_10144ec0();
      fStack_84 = ((float)iStack_a0 * 3.051851e-05 + (float)iStack_a0 * 3.051851e-05) - 1.0;
      iStack_a0 = FUN_10144ec0();
      fStack_80 = ((float)iStack_a0 * 3.051851e-05 + (float)iStack_a0 * 3.051851e-05) - 1.0;
      iStack_a0 = FUN_10144ec0();
      fVar6 = ((float10)iStack_a0 * (float10)3.051851e-05 +
              (float10)iStack_a0 * (float10)3.051851e-05) - (float10)1.0;
      local_78 = fStack_84;
      fStack_74 = fStack_80;
    }
    fStack_70 = (float)fVar6;
    fVar7 = (float10)192.0;
    fStack_90 = (float)((float10)local_6c + (float10)local_78 * fVar7);
    fStack_8c = (float)((float10)fStack_68 + (float10)fStack_74 * fVar7);
    fStack_88 = (float)(fVar6 * fVar7 + (float10)fStack_64);
    FUN_100114f0(&local_6c,&fStack_90,0x46004003,uVar5,0,auStack_54);
  } while ((1.0 <= fStack_28) && (iVar4 < 3));
  if ((fStack_28 < 1.0) && (cVar2 = FUN_101aeeb0(&fStack_48,0), cVar2 == '\0')) {
    local_9c = fStack_48;
    local_98 = fStack_44;
    local_94 = fStack_40;
    uVar3 = FUN_10164610(&fStack_90);
    FUN_102bbcf0(uVar3);
    local_9c = local_9c - fStack_90 * 8.0;
    local_98 = local_98 - fStack_8c * 8.0;
    local_94 = local_94 - fStack_88 * 8.0;
    fStack_84 = -fStack_90;
    fStack_80 = -fStack_8c;
    fStack_7c = -fStack_88;
    (**(code **)(*(int *)PTR_PTR_104adf70 + 0x1c))(&local_9c,&fStack_84,0);
    FUN_10120c30(&iStack_a0,&DAT_1038f4f8);
    FUN_10120a10(&local_9c);
    pfVar10 = &local_9c;
    uVar3 = FUN_10120460("effects/tesla_glow_noz");
    iVar4 = FUN_10120670(0x3c,uVar3,pfVar10);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar6 = (float10)RandomFloat(0x3f000000,0x3f800000);
      *(float *)(iVar4 + 0x28) = (float)fVar6;
      *(undefined4 *)(iVar4 + 0x18) = DAT_1056cff0;
      *(undefined4 *)(iVar4 + 0x1c) = DAT_1056cff4;
      *(undefined4 *)(iVar4 + 0x20) = DAT_1056cff8;
      fVar7 = (float10)RandomFloat(0x3f400000,0x3fa00000);
      fVar6 = (float10)1;
      if (fVar7 <= fVar6) {
        fVar9 = fVar7;
      }
      else {
        fVar9 = fVar6;
      }
      fVar8 = (float10)255.0;
      cStack_a4 = (char)(int)ROUND(fVar9 * fVar8);
      *(char *)(iVar4 + 0x30) = cStack_a4;
      if (fVar7 <= fVar6) {
        fVar9 = fVar7;
      }
      else {
        fVar9 = fVar6;
      }
      cStack_a4 = (char)(int)ROUND(fVar9 * fVar8);
      *(char *)(iVar4 + 0x31) = cStack_a4;
      if (fVar6 < fVar7) {
        fVar7 = fVar6;
      }
      cStack_a4 = (char)(int)ROUND(fVar8 * fVar7);
      *(char *)(iVar4 + 0x32) = cStack_a4;
      fVar6 = (float10)RandomFloat(0x40c00000,0x41500000);
      *(undefined1 *)(iVar4 + 0x33) = 0xff;
      *(undefined1 *)(iVar4 + 0x34) = 10;
      cStack_a4 = (char)(int)ROUND(fVar6);
      *(char *)(iVar4 + 0x35) = cStack_a4;
      *(char *)(iVar4 + 0x36) = cStack_a4 + -2;
      fVar6 = (float10)RandomFloat(0,0x43b40000);
      *(float *)(iVar4 + 0x24) = (float)fVar6;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    }
    if (iStack_a0 != 0) {
      FUN_101209a0();
    }
  }
  FUN_10067ee0(uVar5);
  return;
}



void __thiscall FUN_10068900(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  
  puVar3 = PTR_DAT_104aa844;
  if (*(float *)(param_1 + 0x4ec) <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
    fVar1 = (*(float *)(param_1 + 0x4cc) + *(float *)(param_1 + 0x4d0)) -
            *(float *)(PTR_DAT_104aa844 + 0xc);
    if (fVar1 <= *(float *)(param_1 + 0x4d0)) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x4d0);
    }
    if (*(int *)(param_1 + 0x4e8) == 1) {
      uVar10 = 0x3ecccccd;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0x1c) + *(float *)(PTR_DAT_104aa844 + 0x1c);
    }
    else {
      uVar10 = 0x3f800000;
      fVar2 = 0.3;
    }
    fVar9 = (float10)FUN_10067d50(fVar1,0,*(undefined4 *)(param_1 + 0x4d0),fVar2,uVar10);
    *(float *)(param_1 + 0x4ec) = (float)(fVar9 + (float10)*(float *)(puVar3 + 0xc));
    RandomFloat(0,0x43b40000);
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,*(int *)(param_2 + 4) + -1);
      fVar1 = 0.0;
      piVar8 = (int *)(param_2 + iVar5 * 0x44 + *(int *)(param_2 + 8));
      if (1 >= iVar6) {
        uVar4 = FUN_10323720();
        fVar1 = (float)uVar4 * 0.005493164;
      }
      FUN_100684b0(piVar8,*(undefined4 *)(param_3 + *piVar8 * 4),1 < iVar6,fVar1);
      iVar7 = iVar7 + 0x78;
      iVar6 = iVar6 + 1;
    } while (iVar7 < 0x168);
  }
  return;
}



void __fastcall FUN_10068a80(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *local_4;
  
  if (param_1[0x141] == 0) {
    local_4 = param_1;
    piVar2 = (int *)FUN_10120c30(&local_4,"C_EntityDissolve");
    iVar1 = *piVar2;
    if (iVar1 != param_1[0x141]) {
      if (iVar1 != 0) {
        FUN_10120400();
      }
      if (param_1[0x141] != 0) {
        FUN_101209a0();
      }
      param_1[0x141] = iVar1;
    }
    if (local_4 != (int *)0x0) {
      FUN_101209a0();
    }
    uVar3 = (**(code **)(*param_1 + 0x28))();
    FUN_10120a10(uVar3);
  }
  return;
}



undefined4 __fastcall FUN_10068b00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 fVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined1 uStack_2f4;
  int iStack_2f0;
  undefined1 uStack_2ec;
  float fStack_2e8;
  int iStack_2e4;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  int iStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  int iStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  int iStack_288;
  int iStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [512];
  
  if ((*(float *)(PTR_DAT_104aa844 + 0x10) == 0.0) || (*(char *)(param_1 + 0x78) == '\0')) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x168);
  if (((uVar4 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) != 0)) {
    piVar6 = (int *)FUN_10016010();
    iVar7 = (**(code **)(*piVar6 + 0x9c))();
    if ((iVar7 != 0) && (cVar5 = FUN_100338b0(auStack_200), cVar5 != '\0')) {
      iVar9 = *DAT_104f31b8;
      uVar8 = (**(code **)(*(int *)(iVar7 + 4) + 0x28))();
      iVar7 = (**(code **)(iVar9 + 0x70))(uVar8);
      if (iVar7 != 0) {
        iVar9 = FUN_1002ff80();
        iVar7 = *(int *)(iVar7 + 0xb0) + iVar9 * 0xc + iVar7;
        if (iVar7 != 0) {
          iStack_288 = iVar7;
          FUN_10068a80();
          fVar12 = (float10)FUN_10067c40();
          fVar13 = (float10)1;
          if ((!NAN(fVar13) && !NAN(fVar12)) && fVar13 < fVar12 != (fVar13 == fVar12)) {
            fVar12 = (float10)FUN_10067cb0();
          }
          fVar1 = (float)fVar12;
          if ((fVar12 < (float10)0.99) &&
             ((*(int *)(param_1 + 0x4e4) == 1 || (*(int *)(param_1 + 0x4e4) == 2)))) {
            FUN_10068900(iVar7,&uStack_204);
            fVar12 = (float10)fVar1;
          }
          fVar2 = (float)((float10)8.0 - ((float10)1 - fVar12) * (float10)32.0);
          pfVar10 = (float *)FUN_10173680();
          fStack_294 = *pfVar10 * fVar2;
          fStack_290 = pfVar10[1] * fVar2;
          fStack_28c = fVar2 * pfVar10[2];
          fStack_2e8 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x4c8)) /
                       *(float *)(param_1 + 0x4d0);
          if (fStack_2e8 <= 1.0) {
            if (fStack_2e8 < 0.75) {
              fStack_2e8 = 0.75;
            }
          }
          else {
            fStack_2e8 = 1.0;
          }
          if (DAT_1052ce10 == 0) {
            pcVar16 = "effects/spark";
            FUN_1011e290("effects/spark");
            DAT_1052ce10 = FUN_1011e2c0(pcVar16);
          }
          if (DAT_104e7cb8 == 0) {
            pcVar16 = "effects/combinemuzzle2";
            FUN_1011e290("effects/combinemuzzle2");
            DAT_104e7cb8 = FUN_1011e2c0(pcVar16);
          }
          iStack_2e4 = 0;
          if (*(int *)(iVar7 + 4) < 1) {
            return 1;
          }
          iStack_2b8 = 0;
          fStack_25c = fVar1 * 3.0;
          do {
            piVar6 = (int *)(*(int *)(iVar7 + 8) + iStack_2b8 + iVar7);
            FUN_10068020(piVar6,*(undefined4 *)(auStack_200 + *piVar6 * 4 + -4),&fStack_2d4,
                         &fStack_228,&fStack_210);
            fStack_2b0 = fStack_228;
            fStack_2ac = fStack_224;
            fStack_2a8 = fStack_220;
            fVar13 = (float10)(*(code *)PTR_FUN_104d4da8)();
            fStack_298 = (float)(fVar13 * (float10)0.75);
            fStack_2a4 = fStack_210;
            fStack_2a0 = fStack_20c;
            fStack_29c = fStack_208;
            fVar13 = (float10)(*(code *)PTR_FUN_104d4da8)();
            iStack_2f0 = FUN_10323720();
            iStack_2c4 = 2;
            if ((*(int *)(param_1 + 0x4e4) == 3) && (*(char *)(param_1 + 0x4fc) == '\x01')) {
              iStack_2f0 = 0xf;
              iStack_2c4 = 0x14;
            }
            iStack_284 = 0;
            fVar12 = extraout_ST0;
            if (iStack_2c4 != 0) {
              fStack_2b4 = (float)(extraout_ST0 * (float10)0.5);
              fStack_2c0 = (float)(extraout_ST0 * (float10)-0.5);
              fStack_2c8 = (float)((float10)fStack_298 * (float10)0.5);
              fStack_2bc = (float)((float10)fStack_298 * (float10)-0.5);
              do {
                fVar12 = (float10)FUN_10118cb0(fStack_2c0,fStack_2b4);
                fStack_268 = (float)((float10)fStack_2a4 * fVar12);
                fStack_264 = (float)((float10)fStack_2a0 * fVar12);
                fStack_260 = (float)(fVar12 * (float10)fStack_29c);
                fVar12 = (float10)FUN_10118cb0(fStack_2bc,fStack_2c8);
                fVar1 = (float)((float10)fStack_2b0 * fVar12 + (float10)fStack_268 +
                               (float10)fStack_294);
                fVar2 = (float)((float10)fStack_2ac * fVar12 + (float10)fStack_264 +
                               (float10)fStack_290);
                fVar3 = (float)((float10)fStack_2a8 * fVar12 + (float10)fStack_260 +
                               (float10)fStack_28c);
                iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,2);
                if (iVar7 == 0) {
                  fStack_24c = fStack_2d4 + fVar1;
                  fStack_248 = fStack_2d0 + fVar2;
                  fStack_244 = fStack_2cc + fVar3;
                  iVar7 = FUN_10120670(0x3c,DAT_1052ce10,&fStack_24c);
                  if (iVar7 == 0) {
                    return 1;
                  }
                  fVar12 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
                  fStack_240 = (float)fVar12;
                  fVar12 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
                  fStack_23c = (float)fVar12;
                  fVar12 = (float10)FUN_10118cb0(0x41800000,0x42800000);
                  *(float *)(iVar7 + 0x18) = fStack_240;
                  *(float *)(iVar7 + 0x1c) = fStack_23c;
                  *(float *)(iVar7 + 0x20) = (float)fVar12;
                  if ((*(int *)(param_1 + 0x4e4) == 3) && (*(char *)(param_1 + 0x4fc) == '\x01')) {
                    fStack_280 = (fStack_2d4 + fVar1) - *(float *)(param_1 + 0x4ec);
                    fStack_27c = (fStack_2d0 + fVar2) - *(float *)(param_1 + 0x4f0);
                    fStack_278 = (fStack_2cc + fVar3) - *(float *)(param_1 + 0x4f4);
                    (*(code *)PTR_FUN_104d4da8)();
                    fVar1 = (float)*(int *)(param_1 + 0x4f8);
                    *(float *)(iVar7 + 0x18) = fStack_280 * fVar1;
                    *(float *)(iVar7 + 0x1c) = fStack_27c * fVar1;
                    *(float *)(iVar7 + 0x20) = fStack_278 * fVar1;
                  }
                  if (*(float *)(iVar7 + 0x20) <= 0.0) {
                    uStack_2f4 = (undefined1)(int)ROUND(fStack_2e8 + fStack_2e8);
                    *(undefined1 *)(iVar7 + 0x35) = uStack_2f4;
                  }
                  else {
                    fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x40c00000);
                    uStack_2f4 = (undefined1)(int)ROUND(fVar12 * (float10)fStack_2e8);
                    *(undefined1 *)(iVar7 + 0x35) = uStack_2f4;
                  }
                  fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ecccccd,0x3f000000);
                  *(float *)(iVar7 + 0x28) = (float)fVar12;
                  if (iStack_2f0 == 0) {
                    *(float *)(iVar7 + 0x28) = (float)(fVar12 * (float10)2.0);
                    uStack_2f4 = (undefined1)(int)ROUND((float10)2.0 * (float10)fStack_2e8);
                    *(undefined1 *)(iVar7 + 0x35) = uStack_2f4;
                    fVar12 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
                    *(float *)(iVar7 + 0x38) = (float)fVar12;
                    if ((*(int *)(param_1 + 0x4e4) == 3) && (*(char *)(param_1 + 0x4fc) == '\x01'))
                    {
                      *(float *)(iVar7 + 0x28) = *(float *)(iVar7 + 0x28) + *(float *)(iVar7 + 0x28)
                      ;
                      uVar17 = 0x3f800000;
                      uVar8 = 0xbf800000;
                      goto LAB_100691cc;
                    }
                  }
                  else {
                    uVar17 = 0x41000000;
                    uVar8 = 0xc1000000;
LAB_100691cc:
                    fVar12 = (float10)FUN_10118cb0(uVar8,uVar17);
                    *(float *)(iVar7 + 0x38) = (float)fVar12;
                  }
                  *(undefined4 *)(iVar7 + 0x2c) = 0;
                  iVar9 = FUN_10118cd0(0,0x168);
                  *(undefined1 *)(iVar7 + 0x30) = 0xff;
                  *(undefined1 *)(iVar7 + 0x31) = 0xff;
                  *(float *)(iVar7 + 0x24) = (float)iVar9;
                  *(undefined1 *)(iVar7 + 0x32) = 0xff;
                  *(undefined1 *)(iVar7 + 0x33) = 0xff;
                  *(undefined1 *)(iVar7 + 0x34) = 0;
                  *(undefined1 *)(iVar7 + 0x36) = 0;
                }
                iStack_284 = iStack_284 + 1;
              } while (iStack_284 < iStack_2c4);
              fVar12 = (float10)(float)(fVar13 * (float10)0.75);
            }
            iVar7 = 0;
            if (0 < iStack_2f0) {
              fStack_2b4 = (float)(fVar12 * (float10)0.5);
              fStack_2c0 = (float)(fVar12 * (float10)-0.5);
              fStack_2c8 = (float)((float10)fStack_298 * (float10)0.5);
              fStack_2bc = (float)((float10)fStack_298 * (float10)-0.5);
              do {
                fVar13 = (float10)FUN_10118cb0(fStack_2c0,fStack_2b4);
                fStack_258 = (float)((float10)fStack_2a4 * fVar13);
                fStack_254 = (float)((float10)fStack_2a0 * fVar13);
                fStack_250 = (float)(fVar13 * (float10)fStack_29c);
                fVar13 = (float10)FUN_10118cb0(fStack_2bc,fStack_2c8);
                fVar12 = (float10)fStack_2b0 * fVar13 + (float10)fStack_258 + (float10)fStack_294;
                fVar14 = (float10)fStack_2ac * fVar13 + (float10)fStack_254 + (float10)fStack_290;
                fVar13 = (float10)fStack_2a8 * fVar13 + (float10)fStack_250 + (float10)fStack_28c;
                fStack_234 = (float)((float10)fStack_2d4 + fVar12);
                fStack_230 = (float)(fVar14 + (float10)fStack_2d0);
                fStack_22c = (float)(fVar13 + (float10)fStack_2cc);
                iVar9 = FUN_10120670(0x3c,DAT_104e7cb8,&fStack_234);
                if (iVar9 == 0) {
                  return 1;
                }
                fVar15 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
                fStack_21c = (float)fVar15;
                fVar15 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
                fStack_218 = (float)fVar15;
                fVar15 = (float10)FUN_10118cb0(0xc2800000,0x43000000);
                *(float *)(iVar9 + 0x18) = fStack_21c;
                *(float *)(iVar9 + 0x1c) = fStack_218;
                *(float *)(iVar9 + 0x20) = (float)fVar15;
                fVar15 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x41400000);
                uStack_2ec = (undefined1)(int)ROUND(fVar15 * (float10)fStack_2e8);
                *(undefined1 *)(iVar9 + 0x35) = uStack_2ec;
                *(undefined4 *)(iVar9 + 0x28) = 0x3dcccccd;
                *(undefined4 *)(iVar9 + 0x2c) = 0;
                iVar11 = FUN_10118cd0(0,0x168);
                *(float *)(iVar9 + 0x24) = (float)iVar11;
                fVar15 = (float10)FUN_10118cb0(0xc0000000,0x40000000);
                *(float *)(iVar9 + 0x38) = (float)fVar15;
                *(undefined1 *)(iVar9 + 0x30) = 0xff;
                *(undefined1 *)(iVar9 + 0x31) = 0xff;
                *(undefined1 *)(iVar9 + 0x32) = 0xff;
                *(undefined1 *)(iVar9 + 0x33) = 0xff;
                *(undefined1 *)(iVar9 + 0x34) = 0;
                *(undefined1 *)(iVar9 + 0x36) = 0;
                if ((*(int *)(param_1 + 0x4e4) == 3) && (*(char *)(param_1 + 0x4fc) == '\x01')) {
                  fStack_274 = (fStack_2d4 + (float)fVar12) - *(float *)(param_1 + 0x4ec);
                  fStack_270 = (fStack_2d0 + (float)fVar14) - *(float *)(param_1 + 0x4f0);
                  fStack_26c = (fStack_2cc + (float)fVar13) - *(float *)(param_1 + 0x4f4);
                  (*(code *)PTR_FUN_104d4da8)();
                  fVar1 = (float)*(int *)(param_1 + 0x4f8);
                  *(float *)(iVar9 + 0x18) = fStack_274 * fVar1;
                  *(float *)(iVar9 + 0x1c) = fStack_270 * fVar1;
                  *(float *)(iVar9 + 0x20) = fStack_26c * fVar1;
                  *(undefined4 *)(iVar9 + 0x28) = 0x3f000000;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iStack_2f0);
            }
            iStack_2b8 = iStack_2b8 + 0x44;
            iStack_2e4 = iStack_2e4 + 1;
            if (*(int *)(iStack_288 + 4) <= iStack_2e4) {
              return 1;
            }
            iVar7 = iStack_288;
          } while( true );
        }
      }
      return 0;
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_10069560(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 uStack_1008;
  undefined1 uStack_1007;
  undefined1 uStack_1006;
  undefined1 uStack_1005;
  undefined4 uStack_1004;
  undefined4 auStack_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1006956a;
  uVar1 = *(uint *)(param_1 + 0x160);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x160);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x9c))();
    if (piVar4 != (int *)0x0) {
      if (((*(int *)(param_1 + 0x500) == 0) && (*(int *)(param_1 + 0x4dc) == 0)) &&
         ((cVar3 = FUN_1002fe40(), cVar3 != '\0' &&
          (iVar5 = (**(code **)(*piVar4 + 0xf0))(auStack_1000,0x400), 0 < iVar5)))) {
        if (param_1 == 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = param_1 + 0x4bc;
        }
        uVar6 = (**(code **)(*DAT_10519494 + 0x74))(iVar7);
        iVar7 = 0;
        *(undefined4 *)(param_1 + 0x500) = uVar6;
        if (0 < iVar5) {
          do {
            (**(code **)(**(int **)(param_1 + 0x500) + 8))(auStack_1000[iVar7],1);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar5);
        }
      }
      fVar8 = (float10)FUN_10067c40();
      uStack_1004 = (int)ROUND(((float10)1 - fVar8) * (float10)255.0);
      uVar2 = (undefined1)uStack_1004;
      fVar8 = (float10)FUN_10067d00();
      uStack_1004._0_1_ = (undefined1)(int)ROUND(fVar8 * (float10)255.0);
      uStack_1004._3_1_ = (undefined1)uStack_1004;
      uStack_1004._0_3_ = (undefined3)(int)ROUND(fVar8 * (float10)255.0);
      FUN_100412e0(1,0);
      uStack_1005 = uStack_1004._3_1_;
      _uStack_1008 = CONCAT11(uVar2,uVar2);
      uStack_1006 = uVar2;
      FUN_10016070(&uStack_1008);
      fVar9 = (float10)FUN_10067d00();
      fVar8 = (float10)0.2;
      if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
        *(undefined1 *)(param_1 + 0x4f4) = 1;
      }
      fVar9 = (float10)FUN_10067cb0();
      fVar8 = (float10)0.0;
      if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
        (**(code **)(*DAT_104f31c4 + 0x14))(0x8c,*(undefined2 *)(param_1 + 0x1a2));
        FUN_10042550();
        if (*(char *)(param_1 + 0x4fc) == '\0') {
          (**(code **)(*(int *)(param_1 + -4) + 4))();
          iVar5 = ___RTDynamicCast(piVar4,0,&C_BaseAnimating::RTTI_Type_Descriptor,
                                   &C_ClientRagdoll::RTTI_Type_Descriptor,0);
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0x814) = 1;
          }
        }
      }
    }
  }
  return;
}



undefined ** FUN_10069790(void)

{
  return &PTR_LAB_104a8274;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100697a0(void)

{
  if ((_DAT_104e80ec & 1) == 0) {
    _DAT_104e80ec = _DAT_104e80ec | 1;
    FUN_100c78d0(&DAT_104e7fc0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e7ffc,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e8038,"m_iMaterialName",0x5b0,4,0,0);
    FUN_100c7730(&DAT_104e8074,"m_Info",0x5b4,0,&DAT_1050e5e4,&LAB_100c7870);
    FUN_10144f20(&DAT_104e80b0,"m_hConstraintEntity",0x5c8,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104e7ffc,4,"DT_EntityParticleTrail");
  return 1;
}



void FUN_10069860(void)

{
  FUN_10069ac0();
  return;
}



int __fastcall FUN_10069870(int param_1)

{
  return param_1 + 0x60;
}



void FUN_10069880(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_10;
  undefined1 local_c;
  undefined1 local_8;
  
  if ((0.001 <= param_4) && (iVar6 = param_1[1], iVar6 != 0)) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    local_8 = (undefined1)(int)ROUND(param_3[2] * 254.9);
    fVar4 = param_2[2];
    param_4._0_1_ = (undefined1)(int)ROUND(param_4 * 254.9);
    *pfVar7 = *param_2 - param_5;
    pfVar7[1] = fVar3 - param_5;
    local_10 = (undefined1)(int)ROUND(fVar1 * 254.9);
    pfVar7[2] = fVar4;
    local_c = (undefined1)(int)ROUND(fVar2 * 254.9);
    uVar9 = CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,local_10),local_c),local_8);
    **(undefined4 **)(iVar6 + 0x1d4) = uVar9;
    uVar5 = ((undefined4 *)*param_1)[3];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar5;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    puVar8 = *(undefined4 **)(iVar6 + 0x1d4);
    fVar2 = param_2[2];
    *pfVar7 = *param_2 - param_5;
    pfVar7[1] = fVar1 + param_5;
    pfVar7[2] = fVar2;
    *puVar8 = uVar9;
    uVar5 = ((undefined4 *)*param_1)[1];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar5;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    *pfVar7 = *param_2 + param_5;
    pfVar7[1] = fVar1 + param_5;
    pfVar7[2] = fVar2;
    **(undefined4 **)(iVar6 + 0x1d4) = uVar9;
    uVar5 = *(undefined4 *)(*param_1 + 4);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    puVar8 = *(undefined4 **)(iVar6 + 0x1d4);
    fVar2 = param_2[2];
    *pfVar7 = *param_2 + param_5;
    pfVar7[1] = fVar1 - param_5;
    pfVar7[2] = fVar2;
    *puVar8 = uVar9;
    uVar5 = *(undefined4 *)(*param_1 + 0xc);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    FUN_1001e0e0();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_10069a60(undefined4 *param_1)

{
  FUN_10018910();
  *param_1 = C_EntityParticleTrail::vftable;
  param_1[1] = C_EntityParticleTrail::vftable;
  param_1[2] = C_EntityParticleTrail::vftable;
  param_1[3] = C_EntityParticleTrail::vftable;
  param_1[0x132] = C_EntityParticleTrail::vftable;
  FUN_100c8f50();
  param_1[0x172] = 0xffffffff;
  param_1[0x174] = 0xbf800000;
  param_1[0x175] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10069ac0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x133;
  *param_1 = C_EntityParticleTrail::vftable;
  param_1[1] = C_EntityParticleTrail::vftable;
  param_1[2] = C_EntityParticleTrail::vftable;
  param_1[3] = C_EntityParticleTrail::vftable;
  param_1[0x132] = C_EntityParticleTrail::vftable;
  FUN_1011e290(puVar1);
  FUN_1011d2e0(puVar1);
  FUN_100189c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10069b20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x4c8;
  }
  iVar4 = param_1 + 0x4cc;
  FUN_1011e290(iVar4,iVar2);
  cVar1 = FUN_1011da40(iVar4,iVar2);
  if (cVar1 != '\0') {
    iVar2 = FUN_10098900(*(undefined4 *)(param_1 + 0x5b0));
    if (iVar2 != 0) {
      FUN_1011e290(iVar2);
      uVar3 = FUN_1011e2c0(iVar2);
      *(undefined4 *)(param_1 + 0x5cc) = uVar3;
      *(undefined4 *)(param_1 + 0x5d0) = 0x3bda740e;
      *(undefined4 *)(param_1 + 0x5d4) = 0;
    }
  }
  return;
}



void FUN_10069b90(int param_1)

{
