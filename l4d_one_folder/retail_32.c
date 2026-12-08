}



int __thiscall FUN_1027a610(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8 [2];
  
  iVar1 = DAT_1051e568;
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x158);
  if (*(int *)(param_2 + 0x158) == 0) {
    DAT_1051e568 = DAT_1051e568 + 1;
    FUN_10278700(iVar1,param_2);
    FUN_1027a560(local_8);
    FUN_10231af0(*(undefined4 *)(param_1 + 0x30),local_8);
    iVar2 = local_8[0];
  }
  return iVar2;
}



undefined4 FUN_1027a840(void)

{
  char cVar1;
  
  if (DAT_1051e5f4 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_1051e5f4 + 0x38))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined ** FUN_1027a860(void)

{
  return &PTR_PTR_1051e5f0;
}



uint FUN_1027a960(void)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_1051e5f4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x1027a972. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_1051e5f4 + 0x34))();
  return uVar1;
}



void FUN_1027a980(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1051e5f4 != (int *)0x0) {
    (**(code **)(*DAT_1051e5f4 + 0x1c))(param_1,param_2);
  }
  return;
}



void FUN_1027a9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1051e5f4 != (int *)0x0) {
    (**(code **)(*DAT_1051e5f4 + 0x20))(param_1,param_2,param_3,param_4);
  }
  return;
}



uint FUN_1027a9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_1051e5f4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_1051e5f4 + 0x24))(param_1,param_2,param_3);
  return uVar1;
}



uint FUN_1027aa00(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_1051e5f4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_1051e5f4 + 0x28))(param_1);
  return uVar1;
}



void FUN_1027aa20(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  undefined4 uStack_154;
  int iStack_150;
  undefined1 auStack_140 [316];
  
  if ((((param_1 != (int *)0x0) &&
       (cVar2 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))(), cVar2 != '\0')) &&
      (iVar3 = (**(code **)(*DAT_10595358 + 0x70))(), iVar3 != 0)) &&
     (cVar2 = FUN_10019740(), cVar2 != '\0')) {
    iVar4 = FUN_102de0e0();
    if (iVar4 == 0) {
      uStack_154 = 0;
    }
    else {
      uStack_154 = FUN_102de100();
    }
    uVar5 = (**(code **)*param_1)();
    FUN_102dee10("mtlName",uVar5);
    uVar5 = (**(code **)(*param_1 + 4))();
    FUN_102dee10("groupName",uVar5);
    iVar4 = (**(code **)(*param_1 + 0xa0))();
    iVar6 = (**(code **)(*param_1 + 0xa4))();
    iStack_150 = 0;
    if (0 < iVar4) {
      do {
        piVar1 = *(int **)(iVar6 + iStack_150 * 4);
        uVar5 = (**(code **)(*piVar1 + 4))();
        switch(*(byte *)(piVar1 + 7) & 0xf) {
        case 0:
          fVar11 = (float10)(**(code **)(*piVar1 + 0x6c))();
          FUN_102def80(uVar5,(float)fVar11);
          break;
        case 1:
          puVar8 = (undefined1 *)(**(code **)(*piVar1 + 0x18))();
          goto LAB_1027ace1;
        case 2:
          (**(code **)(*piVar1 + 0x74))();
          iVar9 = (**(code **)(*piVar1 + 0x78))();
          if (iVar9 == 2) {
            FUN_102db0e0();
          }
          else if (iVar9 == 3) {
            FUN_102db0e0();
          }
          else if (iVar9 == 4) {
            FUN_102db0e0();
          }
          else {
            auStack_140[0] = 0;
          }
          FUN_102dee10(uVar5,auStack_140);
          break;
        case 4:
          uVar7 = (**(code **)(*piVar1 + 0x68))();
          FUN_102def10(uVar5,uVar7);
          break;
        case 7:
          pfVar10 = (float *)(**(code **)(*piVar1 + 0x50))();
          FUN_102db0e0(auStack_140,0x100,"matrix: %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f",
                       (double)*pfVar10,(double)pfVar10[1],(double)pfVar10[2],(double)pfVar10[3],
                       (double)pfVar10[4],(double)pfVar10[5],(double)pfVar10[6],(double)pfVar10[7],
                       (double)pfVar10[8],(double)pfVar10[9],(double)pfVar10[10],
                       (double)pfVar10[0xb],(double)pfVar10[0xc],(double)pfVar10[0xd],
                       (double)pfVar10[0xe],(double)pfVar10[0xf]);
          puVar8 = auStack_140;
LAB_1027ace1:
          FUN_102dee10(uVar5,puVar8);
        }
        iStack_150 = iStack_150 + 1;
      } while (iStack_150 < iVar4);
    }
    if (DAT_1051e5f4 != (int *)0x0) {
      (**(code **)(*DAT_1051e5f4 + 0x1c))(*(undefined4 *)(iVar3 + 0x158),uStack_154);
    }
    FUN_102df1f0();
  }
  return;
}



char * __thiscall FUN_1027adc0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    pcVar2 = *(char **)(param_2 + 4);
    if (pcVar2 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_10001090(pcVar3 + (1 - (int)(pcVar2 + 1)));
      FUN_102db010(uVar4,pcVar2,pcVar3 + (1 - (int)(pcVar2 + 1)));
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 4) = uVar4;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return param_1;
}



void FUN_1027ae30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102e06e0();
  if ((iVar1 != 0) && (param_1 != 0)) {
    uVar2 = FUN_102e06e0(param_1);
    iVar1 = FUN_102da0e0(uVar2);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_102e0870(param_1);
  return;
}



undefined1 * FUN_1027ae70(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_102e06e0();
  if (iVar1 == 0) {
    return &DAT_103b65cf;
  }
  puVar2 = (undefined1 *)FUN_102e06e0();
  return puVar2;
}



void __thiscall FUN_1027aec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 8))(uVar2);
  return;
}



void __thiscall FUN_1027aef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0xc))(uVar2);
  return;
}



void __thiscall FUN_1027af20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x10))(uVar2);
  return;
}



void __thiscall FUN_1027af50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return;
}



void __thiscall FUN_1027af80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 8))(uVar2);
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(unaff_retaddr,param_2);
  (**(code **)(iVar1 + 0x10))(uVar2);
  return;
}



void __thiscall FUN_1027afd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0xc))(uVar2);
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(unaff_retaddr,param_2);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return;
}



undefined4 __fastcall FUN_1027b040(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0x50))(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *DAT_105c5e40;
  uVar2 = FUN_102c4140();
  uVar2 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar2);
  return uVar2;
}



void __thiscall FUN_1027b090(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x38))(uVar2);
  return;
}



void __fastcall FUN_1027b0c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x3c))(uVar2);
  return;
}



void __fastcall FUN_1027b0e0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)*param_1)();
  cVar2 = (**(code **)(iVar1 + 0xe0))(uVar3);
  if ((char)unaff_retaddr != cVar2) {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)(unaff_retaddr);
    (**(code **)(iVar1 + 0xe4))(uVar3);
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_1027b190(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)param_1[0x17];
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 8))(uVar2);
  return;
}



void __fastcall FUN_1027b1b0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)(local_4,local_8);
  (**(code **)(iVar2 + 0x14))(uVar1);
  iVar3 = 0xff;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
  iVar2 = 2;
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,iVar3,2);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,iVar3 + -2,iVar2,iVar3);
  iVar2 = iVar2 + -2;
  iVar3 = 2;
  (**(code **)(*DAT_105c5e3c + 0x30))(0,2,2,iVar2);
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar2 + -2,2,iVar2,iVar3 + -2);
  return;
}



byte __fastcall FUN_1027b270(int param_1)

{
  return *(byte *)(param_1 + 0xa4) >> 2 & 1;
}



byte __fastcall FUN_1027b280(int param_1)

{
  return *(byte *)(param_1 + 0xa4) >> 4 & 1;
}



void __thiscall FUN_1027b290(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x9c))(0);
    return;
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)*param_2)();
  (**(code **)(iVar1 + 0x9c))(uVar2);
  return;
}



void __fastcall FUN_1027b2d0(int *param_1)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = 0;
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x1027b2e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf8))();
  return;
}



void __thiscall FUN_1027b2f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x20))(uVar2);
  return;
}



void __thiscall FUN_1027b320(int param_1,int param_2)

{
  *(float *)(param_1 + 0x110) = (float)param_2;
  return;
}



void FUN_1027b330(void)

{
  FUN_10362b70();
  return;
}



void __fastcall FUN_1027b340(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xd4))();
  if (cVar2 == '\0') {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 0x54))(uVar3);
    return;
  }
  iVar1 = *DAT_105c5e3c;
  uVar3 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x9c))(uVar3);
  return;
}



int * __fastcall FUN_1027b3c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)(*param_1 + 0x98))();
  iVar1 = (**(code **)(iVar1 + 0x44))(uVar2);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar5 = *DAT_105c5e40;
      uVar2 = (**(code **)(*param_1 + 0x98))(iVar6);
      uVar2 = (**(code **)(iVar5 + 0x48))(uVar2);
      iVar5 = *DAT_105c5e40;
      uVar3 = FUN_102c4140();
      piVar4 = (int *)(**(code **)(iVar5 + 0xdc))(uVar2,uVar3);
      uVar2 = (**(code **)(*piVar4 + 0x48))(unaff_EBP);
      iVar5 = FUN_102da170(uVar2);
      if (iVar5 == 0) {
        return piVar4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return (int *)0x0;
}



void __thiscall FUN_1027b4a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)();
    uVar2 = (**(code **)(*param_1 + 0x98))(param_2,uVar2);
    (**(code **)(iVar1 + 0x98))(uVar2);
  }
  if (param_2 != 0) {
    FUN_102df1f0();
  }
  return;
}



void __fastcall FUN_1027b500(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x2a] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x98))();
    if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x1027b549. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105c5e4c + 0x10))();
      return;
    }
    iVar1 = *DAT_105c5e40;
    uVar2 = (**(code **)(*param_1 + 0x98))();
    (**(code **)(iVar1 + 0x6c))(uVar2);
  }
  return;
}



void __thiscall FUN_1027b550(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 != param_2 + 1) {
    iVar3 = (**(code **)(*DAT_105c5e4c + 0x14))(param_2);
    if (iVar3 != 0) {
      iVar3 = *param_1;
      uVar4 = (**(code **)(*DAT_105c5e4c + 0x14))(param_2);
      (**(code **)(iVar3 + 0x140))(uVar4);
    }
  }
  return;
}



void __thiscall FUN_1027b5b0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xa8)) {
    *(int *)(param_1 + 0xa8) = param_2;
  }
  return;
}



void __fastcall FUN_1027b5d0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x128))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x124))();
      if (cVar1 == '\0') {
        if (param_1[0xd] != 0) {
          FUN_102a04e0();
          FUN_102a0ae0(param_1);
        }
                    // WARNING: Could not recover jumptable at 0x1027b621. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x188))();
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_1027b630(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x128))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x124))();
      if (cVar1 == '\0') {
        if (param_1[0xd] != 0) {
          FUN_102a0780();
        }
                    // WARNING: Could not recover jumptable at 0x1027b678. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x18c))();
        return;
      }
    }
  }
  return;
}



bool __fastcall FUN_1027b680(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  if (iVar3 == 0) {
    return true;
  }
  iVar1 = *DAT_105c5e40;
  uVar4 = (**(code **)*param_1)(iVar3);
  cVar2 = (**(code **)(iVar1 + 0x5c))(uVar4);
  return cVar2 != '\0';
}



bool FUN_1027b6c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = (**(code **)(*DAT_105c5e38 + 0xec))();
  if (iVar2 == 0) {
    return true;
  }
  bVar3 = false;
  iVar2 = (**(code **)(*DAT_105c5e38 + 0xec))();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*DAT_105c5e40 + 0x5c))(param_1,iVar2);
    if (cVar1 == '\0') goto LAB_1027b707;
  }
  bVar3 = true;
LAB_1027b707:
  cVar1 = (**(code **)(*DAT_105c5e38 + 0xf4))();
  if (cVar1 == '\0') {
    return bVar3 == false;
  }
  return bVar3;
}



void __thiscall FUN_1027b730(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  pcVar1 = *(code **)*param_1;
  param_1[0xf] = 0;
  uVar3 = (*pcVar1)();
  cVar2 = FUN_1027b6c0(uVar3);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x128))(), cVar2 == '\0')) {
    cVar2 = (**(code **)(*param_1 + 0x210))();
    iVar4 = *param_1;
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(iVar4 + 0x124))();
      if (cVar2 != '\0') {
        return;
      }
      (**(code **)(*param_1 + 0x1a8))(param_2);
      iVar4 = *param_1;
    }
    (**(code **)(iVar4 + 0x2d4))();
  }
  return;
}



void __thiscall FUN_1027b7a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x124))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)*param_1)();
      cVar1 = FUN_1027b6c0(uVar2);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x19c))(param_2);
      }
    }
  }
  return;
}



void __thiscall FUN_1027b7f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_1027b6c0(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x1d0))(param_2);
      return;
    }
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 != 0) {
      uVar2 = FUN_102df4a0("KeyCodePressed",&DAT_104084ec,param_2);
      FUN_1027b4a0(uVar2);
      return;
    }
    FUN_1027b4a0(0);
  }
  return;
}



undefined4 __fastcall FUN_1027b870(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



void __fastcall FUN_1027b8a0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x124))();
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1027b8bc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x1e0))();
    return;
  }
  return;
}



void FUN_1027b8c0(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df4a0("KeyTyped","unichar",param_1);
  FUN_1027b4a0(uVar2);
  return;
}



void FUN_1027b910(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df4a0("KeyCodeReleased",&DAT_104084ec,param_1);
  FUN_1027b4a0(uVar2);
  return;
}



bool __fastcall FUN_1027b9e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(&local_10);
  (**(code **)(iVar1 + 0x2c))(uVar2);
  if (((local_10 < (int)&local_c) || (local_c < (int)local_8)) || ((int)local_4 <= local_10)) {
    return false;
  }
  return local_c < unaff_EDI;
}



void __fastcall FUN_1027ba40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = (int)&local_4 + *local_8;
  *local_4 = *local_4 + unaff_EDI;
  return;
}



void __fastcall FUN_1027ba90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = *local_8 - (int)&local_4;
  *local_4 = *local_4 - unaff_EDI;
  return;
}



void __fastcall FUN_1027bae0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)(*param_1 + 0x98))(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = (int)&local_4 + *local_8;
  *local_4 = *local_4 + unaff_EDI;
  return;
}



void __thiscall FUN_1027bb30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(0,param_2,param_3,1,1);
  (**(code **)(iVar1 + 0xbc))(uVar2);
  return;
}



void __thiscall FUN_1027bb70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x18))(uVar2);
  return;
}



void __thiscall FUN_1027bba0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x1c))(uVar2);
  return;
}



void __thiscall FUN_1027bbd0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0xa4) = *(ushort *)(param_1 + 0xa4) & 0xfffe;
    return;
  }
  *(ushort *)(param_1 + 0xa4) = *(ushort *)(param_1 + 0xa4) | 1;
  return;
}



byte __fastcall FUN_1027bbf0(int param_1)

{
  return *(byte *)(param_1 + 0xa4) >> 1 & 1;
}



void __thiscall FUN_1027bc00(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0xa4) = *(ushort *)(param_1 + 0xa4) & 0xfffd;
    return;
  }
  *(ushort *)(param_1 + 0xa4) = *(ushort *)(param_1 + 0xa4) | 2;
  return;
}



void __fastcall FUN_1027bc60(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x44))(uVar2);
  return;
}



void __thiscall FUN_1027bc80(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *DAT_105c5e40;
  iVar2 = *DAT_105c5e40;
  uVar3 = FUN_102c4140();
  uVar3 = (**(code **)*param_1)(param_2,uVar3);
  uVar3 = (**(code **)(iVar1 + 0x48))(uVar3);
  (**(code **)(iVar2 + 0xdc))(uVar3);
  return;
}



undefined4 __fastcall FUN_1027bcd0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2);
  uVar2 = (**(code **)(iVar1 + 0xc4))(uVar2);
  return uVar2;
}



undefined4 __fastcall FUN_1027bd20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2);
  uVar2 = (**(code **)(iVar1 + 200))(uVar2);
  return uVar2;
}



void __fastcall FUN_1027bd70(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_1;
  uVar2 = (*(code *)*puVar1)(0);
  (*(code *)puVar1[0xb8])(uVar2);
  return;
}



void FUN_1027bd90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df580("OnRequestFocus","subFocus",param_1,"defaultPanel",param_2);
  FUN_1027b4a0(uVar2);
  return;
}



bool __fastcall FUN_1027bde0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x10))();
  iVar2 = (**(code **)*param_1)();
  return iVar1 == iVar2;
}



void __fastcall FUN_1027be30(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  FUN_102a04e0();
  return;
}



void __thiscall FUN_1027be40(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar2 = param_2;
  param_1[0x17] = (int)param_2;
  if (param_2 == (int *)0x0) {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)(0,0,0,0);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  }
  (**(code **)(*param_2 + 0x10))(local_4,local_8,&local_c,&param_2);
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)*param_1)(unaff_ESI,unaff_EDI,unaff_EBP,local_c);
  (**(code **)(iVar1 + 0x30))(uVar3);
  iVar1 = *param_1;
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  (**(code **)(iVar1 + 0x118))(uVar3);
  return;
}



void __thiscall FUN_1027bf70(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar2;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  local_8 = *DAT_105c5e40;
  piVar2 = param_2;
  iVar1 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(local_8 + 0x14))();
  if (param_1[0x17] != 0) {
    (**(code **)(*(int *)param_1[0x17] + 0x10))
              (&local_8,auStack_4 + -0xc,auStack_4,auStack_4 + -0x10);
    *param_2 = *param_2 - (unaff_EDI + unaff_ESI);
    *param_3 = *param_3 - ((int)piVar2 + iVar1);
  }
  return;
}



undefined1 * __fastcall FUN_1027bff0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(local_8);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return local_4;
}



undefined1 * __fastcall FUN_1027c020(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(local_4);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return local_8;
}



void __fastcall FUN_1027c050(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  piVar2 = DAT_105c5e40;
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)*param_1)(&local_8,local_4);
  (**(code **)(iVar1 + 0x14))(uVar3);
  iVar1 = *piVar2;
  uVar3 = (**(code **)*param_1)(unaff_ESI,local_8);
  (**(code **)(iVar1 + 0x10))(uVar3);
  return;
}



void __thiscall FUN_1027c0b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}



void __thiscall FUN_1027c0c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



void __thiscall FUN_1027c0e0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x8c);
  return;
}



void __thiscall FUN_1027c140(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb8))(0);
    return;
  }
  uVar2 = FUN_102de100(param_2);
  (**(code **)(*param_1 + 0xb8))(uVar2);
  return;
}



void __thiscall
FUN_1027c190(int param_1,byte param_2,char param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7)

{
  *(byte *)(param_1 + 0xa6) = param_3 << 4 | param_2 & 0xf;
  *(undefined2 *)(param_1 + 0x98) = param_4;
  *(undefined2 *)(param_1 + 0x9a) = param_5;
  *(undefined2 *)(param_1 + 0x9c) = param_6;
  *(undefined2 *)(param_1 + 0x9e) = param_7;
  return;
}



void __thiscall FUN_1027c1e0(int param_1,byte param_2,undefined2 param_3,undefined2 param_4)

{
  *(byte *)(param_1 + 0xa6) = param_2 & 0xf;
  *(undefined2 *)(param_1 + 0x9a) = param_4;
  *(undefined2 *)(param_1 + 0x98) = param_3;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  return;
}



byte __fastcall FUN_1027c220(int param_1)

{
  return *(byte *)(param_1 + 0xa6) & 0xf;
}



void __thiscall FUN_1027c230(int param_1,int *param_2,int *param_3)

{
  *param_2 = (int)*(short *)(param_1 + 0x98);
  *param_3 = (int)*(short *)(param_1 + 0x9a);
  return;
}



byte __fastcall FUN_1027c250(int param_1)

{
  return *(byte *)(param_1 + 0xa6) >> 4;
}



void __thiscall FUN_1027c260(int param_1,int *param_2,int *param_3)

{
  *param_2 = (int)*(short *)(param_1 + 0x9c);
  *param_3 = (int)*(short *)(param_1 + 0x9e);
  return;
}



void __fastcall FUN_1027c280(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_EBX;
  undefined2 uVar10;
  undefined1 auStack_3c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined1 local_14 [20];
  
  iVar6 = *DAT_105c5e40;
  uVar5 = (**(code **)*param_1)(local_14);
  (**(code **)(iVar6 + 0xc))(uVar5);
  iVar6 = *DAT_105c5e40;
  uVar5 = (**(code **)*param_1)(auStack_3c + 0xc,&uStack_28);
  (**(code **)(iVar6 + 0x14))(uVar5);
  iStack_1c = FUN_102dea20("AutoResize",0);
  uStack_24 = FUN_102dea20("PinCorner",0);
  iVar6 = (**(code **)(*param_1 + 0x94))();
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x94))();
    iVar6 = *DAT_105c5e40;
    uVar5 = (**(code **)*puVar7)(auStack_3c + 4,auStack_3c + 0xc);
    (**(code **)(iVar6 + 0x14))(uVar5);
  }
  uVar5 = 0;
  uVar9 = 0;
  switch(uStack_24) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_1027c358_default;
  }
  uVar5 = unaff_EBX;
  uVar9 = uStack_28;
switchD_1027c358_default:
  uVar8 = uVar9;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 == '\0') {
    uVar3 = FUN_102dea20("PinnedCornerOffsetX",uVar5);
    uVar2 = FUN_102dea20("PinnedCornerOffsetY",uVar8);
    uVar4 = FUN_102dea20("UnpinnedCornerOffsetX",uVar5);
    uVar9 = FUN_102dea20("UnpinnedCornerOffsetY",uVar9);
  }
  else {
    iVar6 = FUN_102de890("PinnedCornerOffsetX",0);
    uVar2 = (undefined2)uVar8;
    uVar8 = uVar5;
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105c5e4c;
      uVar8 = FUN_102dea20("PinnedCornerOffsetX",0);
      uVar8 = (**(code **)(*param_1 + 0x50))(uVar8);
      uVar8 = (*(code *)piStack_20[0xd])(uVar8);
    }
    uVar3 = (undefined2)uVar8;
    iVar6 = FUN_102de890("PinnedCornerOffsetY",0);
    if (iVar6 != 0) {
      iVar6 = *DAT_105c5e4c;
      piStack_20 = DAT_105c5e4c;
      uVar8 = FUN_102dea20("PinnedCornerOffsetY",0);
      uVar8 = (**(code **)(*param_1 + 0x50))(uVar8);
      uVar2 = (**(code **)(iVar6 + 0x34))(uVar8);
    }
    iVar6 = FUN_102de890("UnpinnedCornerOffsetX",0);
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105c5e4c;
      uVar5 = FUN_102dea20("UnpinnedCornerOffsetX",0);
      uVar5 = (**(code **)(*param_1 + 0x50))(uVar5);
      uVar5 = (*(code *)piStack_20[0xd])(uVar5);
    }
    uVar4 = (undefined2)uVar5;
    iVar6 = FUN_102de890("UnpinnedCornerOffsetY",0);
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105c5e4c;
      uVar5 = FUN_102dea20("UnpinnedCornerOffsetY",0);
      uVar5 = (**(code **)(*param_1 + 0x50))(uVar5);
      uVar9 = (**(code **)((int)piStack_20 + 0x34))(uVar5);
    }
  }
  uVar10 = (undefined2)uVar9;
  if (iStack_1c == 0) {
    uVar10 = 0;
    uVar4 = 0;
  }
  *(undefined2 *)((int)param_1 + 0x9e) = uVar10;
  *(undefined2 *)(param_1 + 0x26) = uVar3;
  *(undefined2 *)(param_1 + 0x27) = uVar4;
  *(byte *)((int)param_1 + 0xa6) = (char)iStack_1c << 4 | (byte)uStack_24 & 0xf;
  *(undefined2 *)((int)param_1 + 0x9a) = uVar2;
  return;
}



undefined * FUN_1027c5f0(void)

{
  return PTR_s_string_fieldName__int_xpos__int_y_1051ebf0;
}



void __thiscall
FUN_1027c720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)*param_1)(param_4);
  (**(code **)(iVar1 + 0x50))(param_2,param_3,uVar2);
  return;
}



void FUN_1027c770(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  for (piVar1 = param_1; (piVar1 != (int *)0x0 && (piVar1[4] == 0)); piVar1 = (int *)piVar1[3]) {
    if (piVar1[3] == 1) {
      piVar1[3] = (int)&PTR_PTR_1051eb04;
    }
    param_1 = (int *)0x0;
    if (0 < piVar1[1]) {
      iVar4 = 0;
      do {
        piVar5 = (int *)(*piVar1 + iVar4);
        if (*piVar5 == 0) {
          piVar5[0xd] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(*piVar5,1);
          piVar5[0xd] = iVar3;
        }
        if (piVar5[10] == 0) {
          piVar5[0xe] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[10],1);
          piVar5[0xe] = iVar3;
        }
        if (piVar5[0xc] == 0) {
          piVar5[0xf] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[0xc],1);
          piVar5[0xf] = iVar3;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)param_1 < piVar1[1]);
    }
    piVar1[4] = 1;
  }
  return;
}



undefined4 __fastcall FUN_1027c860(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105c5e44 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar3 = FUN_102c4140();
      uVar3 = (**(code **)(iVar1 + 0xdc))(iVar2,uVar3);
      return uVar3;
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_1027c8a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    *param_1 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)*param_2)();
  uVar2 = (**(code **)(iVar1 + 0x3c))(uVar2);
  *param_1 = uVar2;
  return param_2;
}



undefined4 __fastcall FUN_1027c8e0(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == -1) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_105c5e44 + 0x40))(*param_1);
  return uVar1;
}



int __thiscall FUN_1027c900(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    *param_1 = 0xffffffff;
    return 0;
  }
  uVar1 = (**(code **)(*DAT_105c5e44 + 0x3c))(param_2);
  *param_1 = uVar1;
  return param_2;
}



void __thiscall FUN_1027c930(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  char cStack_8;
  
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar2 + 0x7c))(uVar1);
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105c5e40;
      iVar4 = *DAT_105c5e40;
      uVar1 = FUN_102c4140();
      uVar1 = (**(code **)*param_1)(unaff_EDI,uVar1);
      uVar1 = (**(code **)(iVar2 + 0x48))(uVar1);
      piVar3 = (int *)(**(code **)(iVar4 + 0xdc))(uVar1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x20c))(param_2);
      }
      iVar2 = *DAT_105c5e40;
      iVar4 = unaff_EBP + 1;
      unaff_EBP = iVar4;
      uVar1 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
    } while (iVar4 < iVar2);
  }
  if ((cStack_8 == '\0') && (piVar3 = (int *)(**(code **)(*param_1 + 0x94))(), piVar3 != (int *)0x0)
     ) {
    iVar2 = (**(code **)(*piVar3 + 0x40))();
    iVar4 = (**(code **)*param_1)();
    if (iVar2 == iVar4) {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  return;
}



void __thiscall FUN_1027ca40(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x80))(uVar2);
  (**(code **)(*DAT_105c5e3c + 0x168))();
  return;
}



void FUN_1027cac0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  (*(code *)param_3[5])(param_1);
  iVar2 = *DAT_105c5e4c;
  uVar1 = FUN_10362b70();
  uVar1 = (**(code **)(*param_1 + 0x50))(uVar1);
  iVar2 = (**(code **)(iVar2 + 0x38))(uVar1);
  FUN_102def80(*param_3,(float)iVar2);
  return;
}



void FUN_1027cb20(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  
  pfVar1 = (float *)(*(code *)param_3[5])(param_1);
  FUN_102deb90(*param_3,0);
  iVar3 = *DAT_105c5e4c;
  uVar2 = FUN_10362b70();
  uVar2 = (**(code **)(*param_1 + 0x50))(uVar2);
  iVar3 = (**(code **)(iVar3 + 0x34))(uVar2);
  *pfVar1 = (float)iVar3;
  return;
}



void FUN_1027cb80(int *param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  
  pfVar1 = (float *)(**(code **)(param_2 + 0x14))(param_1);
  _atof(*(char **)(param_2 + 0xc));
  iVar3 = *DAT_105c5e4c;
  uVar2 = FUN_10362b70();
  uVar2 = (**(code **)(*param_1 + 0x50))(uVar2);
  iVar3 = (**(code **)(iVar3 + 0x34))(uVar2);
  *pfVar1 = (float)iVar3;
  return;
}



void FUN_1027cc60(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(code *)param_3[5])(param_1);
  uVar3 = FUN_102dea20(*param_3,0);
  iVar1 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(uVar3);
  uVar3 = (**(code **)(iVar1 + 0x34))(uVar3);
  *puVar2 = uVar3;
  return;
}



void FUN_1027ccb0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)(**(code **)(param_2 + 0x14))(param_1);
  lVar3 = _atol(*(char **)(param_2 + 0xc));
  iVar1 = *DAT_105c5e4c;
  uVar4 = (**(code **)(*param_1 + 0x50))(lVar3);
  uVar4 = (**(code **)(iVar1 + 0x34))(uVar4);
  *puVar2 = uVar4;
  return;
}



int __thiscall FUN_1027d120(int param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *in_EAX;
  long lVar4;
  
  bVar2 = false;
  bVar3 = false;
  if (in_EAX == (char *)0x0) {
    return param_2;
  }
  cVar1 = *in_EAX;
  if ((cVar1 == 'r') || (cVar1 == 'R')) {
    bVar2 = true;
  }
  else {
    if ((cVar1 != 'c') && (cVar1 != 'C')) goto LAB_1027d151;
    bVar3 = true;
    bVar2 = false;
  }
  in_EAX = in_EAX + 1;
LAB_1027d151:
  lVar4 = _atol(in_EAX);
  if (param_3 != '\0') {
    lVar4 = (**(code **)(*DAT_105c5e4c + 0x34))(param_4,lVar4);
  }
  if (bVar2) {
    return param_1 - lVar4;
  }
  if (bVar3) {
    lVar4 = lVar4 + param_1 / 2;
  }
  return lVar4;
}



void FUN_1027d2c0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(code *)param_3[5])(param_1);
  iVar1 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(*puVar2);
  uVar3 = (**(code **)(iVar1 + 0x38))(uVar3);
  FUN_102def10(*param_3,uVar3);
  return;
}



undefined4 __fastcall FUN_1027d420(int param_1)

{
  return *(undefined4 *)(param_1 + 0x118);
}



void __thiscall
FUN_1027d710(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,uint param_6
            ,float param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  float10 fVar8;
  int unaff_retaddr;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  char cVar13;
  int in_stack_ffffffac;
  int in_stack_ffffffb0;
  undefined4 uVar14;
  undefined1 auStack_10 [4];
  int iStack_c;
  int *local_8;
  int iStack_4;
  
  if ((((param_1[0x48] != -1) && (param_1[0x4a] != -1)) && (param_1[0x4c] != -1)) &&
     ((param_1[0x4e] != -1 &&
      (local_8 = param_1, fVar8 = (float10)(**(code **)(*DAT_105c5e3c + 0x1a8))(),
      fVar8 != (float10)0.0)))) {
    puVar12 = auStack_10;
    iStack_4 = (int)ROUND((float)(param_6 >> 0x18) * param_7);
    piVar9 = &iStack_c;
    (**(code **)(*param_1 + 0x29c))(piVar9);
    (**(code **)(*DAT_105c5e3c + 0x28))(param_4);
    iVar2 = iStack_4;
    piVar1 = local_8;
    if ((char)param_8 == '\0') {
      iVar4 = param_5;
      iVar5 = param_5;
      (**(code **)(*DAT_105c5e3c + 0x1cc))
                (unaff_EBX + (int)local_8,iStack_4,(int)local_8 + (unaff_retaddr - unaff_EBX),
                 unaff_EBP + iStack_4,param_5,param_5,0);
      if ((char)unaff_retaddr == '\0') {
        iVar11 = *DAT_105c5e3c;
        piVar6 = piVar1;
        in_stack_ffffffac = param_5;
      }
      else {
        (**(code **)(*DAT_105c5e3c + 0x1cc))
                  (piVar1,iVar4 + iVar2,iVar5 + (int)piVar1,(iVar2 - iVar4) + unaff_EBX,param_5,
                   local_8,0);
        iVar11 = *DAT_105c5e3c;
        piVar6 = (int *)((int)piVar1 + (unaff_retaddr - iVar5));
        in_stack_ffffffac = iStack_c;
      }
      uVar14 = 0;
      piVar9 = local_8;
      (**(code **)(iVar11 + 0x1cc))
                (piVar6,iVar4 + iVar2,(int)piVar1 + unaff_retaddr,(iVar2 - iVar4) + unaff_EBX,
                 in_stack_ffffffac,local_8,0);
      iVar5 = *DAT_105c5e3c;
      unaff_EDI = 0;
      iVar4 = iVar2 + unaff_EBX;
      iVar7 = (iVar2 - in_stack_ffffffac) + unaff_EBX;
      iVar11 = unaff_retaddr - (int)piVar9;
    }
    else {
      uVar14 = 0x1027d90e;
      unaff_retaddr = param_5;
      (**(code **)(*DAT_105c5e3c + 0x1cc))
                (local_8,unaff_EBP + iStack_4,unaff_EBX + (int)local_8,
                 (iStack_4 - unaff_EBP) + param_2,param_5,param_5,param_8);
      if ((char)unaff_EBP == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x1cc))
                  (in_stack_ffffffb0 + (int)piVar1,iVar2,
                   (int)piVar1 + (unaff_retaddr - in_stack_ffffffb0),iVar2 + param_2,piVar9,puVar12,
                   unaff_EDI);
      }
      iVar5 = *DAT_105c5e3c;
      iVar4 = (iVar2 - in_stack_ffffffac) + param_2;
      iVar7 = in_stack_ffffffac + iVar2;
      piVar9 = (int *)(unaff_retaddr - in_stack_ffffffb0);
      unaff_EBX = param_2;
      iVar11 = unaff_retaddr;
    }
    iVar11 = (int)piVar1 + iVar11;
    iVar10 = (int)piVar9 + (int)piVar1;
    cVar13 = (char)in_stack_ffffffac;
    (**(code **)(iVar5 + 0x1cc))(iVar10,iVar7,iVar11,iVar4,puVar12,puVar12,unaff_EDI);
    uVar3 = FUN_10362b70();
    FUN_10362b70();
    (**(code **)(*DAT_105c5e3c + 0x28))(CONCAT13(uVar3,(int3)uVar14));
    iVar5 = *(int *)(puVar12 + 0x120);
    (**(code **)(*DAT_105c5e3c + 0x80))();
    uVar3 = SUB41(puVar12,0);
    iVar7 = iVar11 + iVar2;
    piVar9 = piVar1;
    (**(code **)(*DAT_105c5e3c + 0x88))(piVar1,iVar2,iVar4 + (int)piVar1,iVar7);
    if (cVar13 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(iVar10 + 0x128));
      iVar7 = iVar7 + iVar2;
      iVar4 = (int)piVar1 + unaff_retaddr;
      iVar10 = (int)piVar1 + (unaff_retaddr - iVar5);
      (**(code **)(*DAT_105c5e3c + 0x88))(iVar10,iVar2,iVar4,iVar7);
      (**(code **)(*DAT_105c5e3c + 0x28))(CONCAT13(uVar3,(int3)iVar11));
      iVar11 = piVar9[0x4c];
      (**(code **)(*DAT_105c5e3c + 0x80))(iVar11);
      iVar5 = iVar2 + unaff_EBX;
      (**(code **)(*DAT_105c5e3c + 0x88))
                ((int)piVar1 + (unaff_retaddr - iVar7),(iVar2 - iVar4) + unaff_EBX,
                 (int)piVar1 + unaff_retaddr,iVar5);
      (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(iVar10 + 0x138));
      (**(code **)(*DAT_105c5e3c + 0x88))
                (piVar1,(iVar2 - iVar5) + unaff_EBX,iVar11 + (int)piVar1,iVar2 + unaff_EBX);
      return;
    }
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(iVar10 + 0x138));
    iVar4 = iVar2 + unaff_EBX;
    iVar5 = iVar5 + (int)piVar1;
    piVar6 = piVar1;
    (**(code **)(*DAT_105c5e3c + 0x88))(piVar1,(iVar2 - iVar7) + unaff_EBX,iVar5,iVar4);
    (**(code **)(*DAT_105c5e3c + 0x28))(CONCAT13(uVar3,(int3)iVar11));
    iVar11 = piVar9[0x4a];
    (**(code **)(*DAT_105c5e3c + 0x80))(iVar11);
    iVar5 = iVar5 + iVar2;
    (**(code **)(*DAT_105c5e3c + 0x88))
              ((int)piVar1 + (unaff_retaddr - iVar4),iVar2,(int)piVar1 + unaff_retaddr,iVar5);
    (**(code **)(*DAT_105c5e3c + 0x80))(piVar6[0x4c]);
    (**(code **)(*DAT_105c5e3c + 0x88))
              ((int)piVar1 + (unaff_retaddr - iVar11),(iVar2 - iVar5) + unaff_EBX,
               (int)piVar1 + unaff_retaddr,iVar2 + unaff_EBX);
  }
  return;
}



void __thiscall FUN_1027dcd0(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    *(char *)param_1[10] = param_2;
    return;
  }
  if (((undefined1 *)param_1[10])[2] == '\0') {
    *(undefined1 *)param_1[10] = 0;
    return;
  }
  (**(code **)(*param_1 + 0x2d0))(0,0xffffffff,0);
  *(undefined1 *)param_1[10] = 0;
  return;
}



undefined4 __fastcall FUN_1027dd10(int param_1)

{
  return CONCAT31((int3)((uint)*(undefined1 **)(param_1 + 0x28) >> 8),
                  **(undefined1 **)(param_1 + 0x28));
}



void __thiscall FUN_1027dd30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x58) = param_2;
  return;
}



void __thiscall FUN_1027dd70(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x40) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x44) = param_3;
  return;
}



int * __thiscall FUN_1027dda0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1[10] + 0x40) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x268))(param_2);
    if (cVar1 != '\0') {
      return param_1;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x94))();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x94))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x280))(param_2);
  return piVar3;
}



int * __fastcall FUN_1027de00(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((char *)param_1[10])[0x58] == '\0') {
    if (*(char *)param_1[10] != '\0') {
      return param_1;
    }
    iVar1 = (**(code **)(*param_1 + 0x94))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x94))();
                    // WARNING: Could not recover jumptable at 0x1027de3a. Too many branches
                    // WARNING: Treating indirect jump as call
      piVar2 = (int *)(**(code **)(*piVar2 + 0x284))();
      return piVar2;
    }
  }
  return (int *)0x0;
}



void __thiscall
FUN_1027df30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_32 [10];
  undefined1 local_28 [4];
  undefined1 *local_24;
  int iStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  puVar3 = param_7;
  iVar2 = *DAT_105c5e40;
  uStack_48 = &local_24;
  puStack_4c = local_28;
  iVar5 = (**(code **)*param_7)();
  (**(code **)(iVar2 + 0x14))();
  iVar2 = *DAT_105c5e40;
  uVar6 = (**(code **)*puVar3)();
  (**(code **)(iVar2 + 0x28))(uVar6);
  iVar2 = *DAT_105c5e40;
  uVar6 = (**(code **)*param_1)(&puStack_4c,auStack_32 + -0x12);
  (**(code **)(iVar2 + 0x28))(uVar6);
  iVar9 = iStack_c - (int)&param_4;
  puVar8 = auStack_32 + (-10 - iVar5);
  (**(code **)(*DAT_105c5e3c + 0x28))(iStack_20);
  iVar4 = iStack_20;
  iVar2 = iStack_18 + iStack_20;
  puVar1 = puStack_1c + iStack_14;
  puVar7 = puStack_4c + (int)puVar8;
  local_24 = puStack_1c;
  puStack_10 = puVar1;
  if ((int)puStack_1c < (int)puVar8) {
    iStack_20 = *DAT_105c5e3c;
    local_24 = puVar8;
    (**(code **)(iStack_20 + 0x30))(iVar4,puStack_1c,iVar2,puVar8);
  }
  if ((int)puVar7 < (int)puVar1) {
    puStack_10 = puVar7;
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar4,puVar7,iVar2,puVar1);
  }
  if (iVar4 < iVar9) {
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar4,local_24,iVar9,puStack_10);
  }
  if (iVar5 + iVar9 < iVar2) {
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar5 + iVar9,local_24,iVar2,puStack_10);
  }
  return;
}



void __fastcall FUN_1027e0a0(int param_1)

{
  (**(code **)(*DAT_105c5e44 + 0x3c))(*(undefined4 *)(param_1 + 0x48));
  return;
}



void __fastcall FUN_1027e0c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = (**(code **)(*param_1 + 0x48))();
  uVar2 = FUN_102df3e0("OnNavigateTo","panelName",uVar2);
  FUN_1027b4a0(uVar2);
  return;
}



void __fastcall FUN_1027e110(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int iStack_1c;
  
  iVar1 = *DAT_105c5e40;
  iStack_1c = (**(code **)*param_1)();
  iVar1 = (**(code **)(iVar1 + 0x44))();
  if (0 < iVar1) {
    do {
      iVar1 = *DAT_105c5e40;
      iVar4 = *DAT_105c5e40;
      uVar2 = FUN_102c4140();
      uVar2 = (**(code **)*param_1)(unaff_EBX,uVar2);
      uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
      piVar3 = (int *)(**(code **)(iVar4 + 0xdc))(uVar2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x2b8))();
      }
      iVar1 = *DAT_105c5e40;
      iStack_1c = iStack_1c + 1;
      uVar2 = (**(code **)*param_1)();
      iVar1 = (**(code **)(iVar1 + 0x44))(uVar2);
    } while (iStack_1c < iVar1);
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x48))();
    iVar1 = FUN_102df3e0("OnNavigateFrom","panelName",uVar2);
  }
  iVar4 = (**(code **)(*param_1 + 0x98))();
  if (iVar4 != 0) {
    iVar4 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)();
    uVar2 = (**(code **)(*param_1 + 0x98))(iVar1,uVar2);
    (**(code **)(iVar4 + 0x98))(uVar2);
  }
  if (iVar1 != 0) {
    FUN_102df1f0();
  }
  if (param_1[0xd] != 0) {
    FUN_102a0780();
  }
  param_1[5] = 5;
  return;
}



void __fastcall FUN_1027e250(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar4;
  int *unaff_retaddr;
  
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  if (iVar2 != 0) {
    do {
      iVar2 = *DAT_105c5e40;
      iVar4 = *DAT_105c5e40;
      uVar1 = FUN_102c4140();
      uVar1 = (**(code **)*param_1)(unaff_EBX,uVar1);
      uVar1 = (**(code **)(iVar2 + 0x48))(uVar1);
      piVar3 = (int *)(**(code **)(iVar4 + 0xdc))(uVar1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x2b8))();
      }
      iVar2 = *DAT_105c5e40;
      iVar4 = unaff_EBP + 1;
      unaff_EBP = iVar4;
      uVar1 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
    } while (iVar4 != iVar2);
  }
  (**(code **)(*unaff_retaddr + 0x2b4))();
  return;
}



byte __fastcall FUN_1027e310(int param_1)

{
  return *(byte *)(param_1 + 0xac) >> 1 & 1;
}



undefined4 __fastcall FUN_1027e320(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105c5e44 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar3 = FUN_102c4140();
      uVar3 = (**(code **)(iVar1 + 0xdc))(iVar2,uVar3);
      return uVar3;
    }
  }
  return 0;
}



bool __fastcall FUN_1027e510(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105c5e44 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar3 = FUN_102c4140();
      iVar2 = (**(code **)(iVar1 + 0xdc))(iVar2,uVar3);
      return iVar2 != 0;
    }
  }
  return false;
}



void __fastcall FUN_1027e570(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_EBX;
  int unaff_EBP;
  int iVar3;
  char *pcStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *DAT_105c5e40;
  iVar3 = 0;
  uStack_2c = 0x1027e58c;
  uStack_2c = (**(code **)*param_1)();
  puStack_30 = (undefined1 *)0x1027e593;
  iVar1 = (**(code **)(iVar1 + 0x44))();
  if (0 < iVar1) {
    do {
      iVar1 = *DAT_105c5e40;
      puStack_34 = (undefined1 *)0x1027e5b4;
      puStack_30 = (undefined1 *)iVar3;
      puStack_34 = (undefined1 *)(**(code **)*param_1)();
      iStack_38 = 0x1027e5bb;
      uVar2 = (**(code **)(iVar1 + 0x48))();
      iStack_38 = 0x24;
      pcStack_3c = (char *)0x1027e5c4;
      iVar1 = FUN_102de0e0();
      if (iVar1 == 0) {
        pcStack_3c = (char *)0x0;
      }
      else {
        iStack_38 = iStack_4;
        pcStack_3c = "oldtall";
        pcStack_3c = (char *)FUN_102df580("OnScreenSizeChanged","oldwide",uStack_8);
      }
      iStack_38 = 0;
      (**(code **)(*param_1 + 0x8c))(uVar2);
      iVar1 = *DAT_105c5e40;
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)*param_1)();
      iVar1 = (**(code **)(iVar1 + 0x44))(uVar2);
    } while (iVar3 < iVar1);
  }
  iVar1 = *DAT_105c5e40;
  puStack_30 = auStack_10;
  puStack_34 = auStack_14;
  iStack_38 = 0x1027e645;
  iStack_38 = (**(code **)*param_1)();
  pcStack_3c = (char *)0x1027e64c;
  (**(code **)(iVar1 + 0xc))();
  iVar1 = *DAT_105c5e40;
  pcStack_3c = auStack_16 + -0x12;
  uVar2 = (**(code **)*param_1)(auStack_16 + -0xe);
  (**(code **)(iVar1 + 0x14))(uVar2);
  (**(code **)(*DAT_105c5e3c + 0x94))(auStack_16 + -10,auStack_16 + -0xe);
  if ((((puStack_34 == (undefined1 *)0x0) && (puStack_30 == (undefined1 *)0x0)) &&
      (unaff_EBP == iStack_38)) && (pcStack_3c == unaff_EBX)) {
    (**(code **)(*DAT_105c5e3c + 0x94))(&iStack_38,&pcStack_3c);
    FUN_1027af80(0,0,iStack_38,pcStack_3c);
  }
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x100;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_1027e700(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 2;
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xc4))(uVar2);
  return;
}



void __fastcall FUN_1027e730(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 auStack_10 [16];
  
  iVar3 = *DAT_105c5e40;
  puStack_2c = &local_18;
  puStack_30 = local_14;
  uStack_34 = 0x1027e753;
  uStack_34 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 0x14))();
  if (param_1[0xe] == -1) goto LAB_1027e90a;
  iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0xe]);
  if (iVar3 == 0) goto LAB_1027e90a;
  local_18 = *DAT_105c5e40;
  uVar4 = FUN_102c4140();
  iVar3 = (**(code **)(local_18 + 0xdc))(iVar3,uVar4);
  if (iVar3 == 0) goto LAB_1027e90a;
  if (param_1[0xe] == -1) {
LAB_1027e7e9:
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0xe]);
    if (iVar3 == 0) goto LAB_1027e7e9;
    local_18 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(local_18 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = (**(code **)(*piVar5 + 0x84))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x298))();
    if (iVar3 == 2) {
      puVar6 = &local_18;
      (**(code **)(*param_1 + 0x29c))(puVar6,local_14 + -8);
      puVar9 = local_14 + -8;
      (**(code **)(*param_1 + 0xe4))(puVar9);
      iVar3 = 0x3f800000;
      puVar7 = puStack_30;
      (**(code **)(*param_1 + 0x224))(0,0,puStack_2c,puStack_30,unaff_EBP,0x3f800000);
      iVar1 = *param_1;
      iVar3 = iVar3 + (int)puVar6 * -2;
      iVar8 = unaff_EBP + (int)puVar9 * -2;
      puVar6 = (undefined4 *)(**(code **)(iVar1 + 0xe4))(&uStack_34);
      uVar4 = FUN_1027c860();
      (**(code **)(iVar1 + 0x294))(*puVar6,puVar9,iVar3,iVar8,puVar7,uVar4);
      return;
    }
    iVar3 = *param_1;
    puVar6 = (undefined4 *)(**(code **)(iVar3 + 0xe4))(auStack_10);
    uVar4 = FUN_1027c860();
    (**(code **)(iVar3 + 0x294))(*puVar6,0,0,unaff_ESI,unaff_EDI,uVar4);
    return;
  }
LAB_1027e90a:
  (**(code **)(*param_1 + 0xe4))(local_14 + -8);
  iVar3 = param_1[0x46];
  if (iVar3 == 1) {
    (**(code **)(*param_1 + 0x218))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000);
    return;
  }
  if (iVar3 == 2) {
    (**(code **)(*param_1 + 0x21c))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0);
    return;
  }
  if (iVar3 == 3) {
    (**(code **)(*param_1 + 0x220))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0xff,0,1,0);
    return;
  }
  (**(code **)(*DAT_105c5e3c + 0x28))(unaff_EBP);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,unaff_EDI,puStack_2c);
  return;
}



int __fastcall FUN_1027ea00(int *param_1)

{
  char extraout_AL;
  uint3 extraout_var;
  
  (**(code **)(*param_1 + 0x84))();
  if (((extraout_AL == '\0') || ((*(byte *)(param_1 + 0x18) >> 3 & 1) == 0)) ||
     (*(char *)((int)param_1 + 0x93) != -1)) {
    return (uint)extraout_var << 8;
  }
  return CONCAT31(extraout_var,1);
}



void __thiscall FUN_1027ea30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar2 + 0xf0))(uVar1);
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105c5e40;
      iVar3 = *DAT_105c5e40;
      uVar1 = FUN_102c4140();
      uVar1 = (**(code **)*param_1)(unaff_EDI,uVar1);
      uVar1 = (**(code **)(iVar2 + 0x48))(uVar1);
      iVar2 = (**(code **)(iVar3 + 0xdc))(uVar1);
      if (iVar2 != 0) {
        FUN_1027ea30(param_2);
      }
      iVar2 = *DAT_105c5e40;
      iVar3 = unaff_EBP + 1;
      unaff_EBP = iVar3;
      uVar1 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
    } while (iVar3 < iVar2);
  }
  return;
}



int * __fastcall FUN_1027eb00(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iStack_1c;
  
  iVar2 = *DAT_105c5e40;
  iStack_1c = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))();
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105c5e40;
      iVar1 = *DAT_105c5e40;
      uVar3 = FUN_102c4140();
      uVar3 = (**(code **)*param_1)(unaff_EBX,uVar3);
      uVar3 = (**(code **)(iVar2 + 0x48))(uVar3);
      piVar4 = (int *)(**(code **)(iVar1 + 0xdc))(uVar3);
      if (piVar4 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar4 + 0x48))(unaff_EBP);
        iVar2 = FUN_102da170(uVar3);
        if (iVar2 == 0) {
          return piVar4;
        }
        if (((char)unaff_EBX != '\0') &&
           (piVar4 = (int *)FUN_1027eb00(unaff_EBP,unaff_EBX), piVar4 != (int *)0x0)) {
          return piVar4;
        }
      }
      iVar2 = *DAT_105c5e40;
      iStack_1c = iStack_1c + 1;
      uVar3 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar3);
    } while (iStack_1c < iVar2);
  }
  return (int *)0x0;
}



void __thiscall FUN_1027ec40(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xdfff;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 0x2000;
  return;
}



void __thiscall FUN_1027ec70(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xfbff;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 0x400;
  return;
}



void __fastcall FUN_1027ec90(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
    bVar1 = false;
    if (cVar2 != '\0') goto LAB_1027ecc0;
  }
  else {
LAB_1027ecc0:
    bVar1 = true;
  }
  if (((*(byte *)(param_1 + 0x2b) & 2) == 0) || (bVar1)) goto LAB_1027ed71;
  uVar3 = FUN_100b4520(unaff_retaddr);
  switch(uVar3) {
  case 0x58:
  case 0xf2:
  case 0x105:
  case 0x10b:
    if (DAT_105c04e8 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x2a4);
LAB_1027ed0d:
      iVar5 = (*pcVar4)();
      if (iVar5 != 0) {
        DAT_105c04e8 = 1;
        (**(code **)(*DAT_105c5e3c + 300))("UI/menu_focus.wav");
        goto LAB_1027ed71;
      }
    }
    break;
  case 0x59:
  case 0xf5:
  case 0x103:
  case 0x109:
    if (DAT_105c04e8 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x2ac);
      goto LAB_1027ed0d;
    }
    break;
  case 0x5a:
  case 0xf4:
  case 0x104:
  case 0x10a:
    if (DAT_105c04e8 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x2a8);
      goto LAB_1027ed0d;
    }
    break;
  case 0x5b:
  case 0xf3:
  case 0x102:
  case 0x108:
    if (DAT_105c04e8 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x2b0);
      goto LAB_1027ed0d;
    }
  }
  if (*(char *)((int)param_1 + 0x13) == '\0') {
    return;
  }
LAB_1027ed71:
  iVar5 = FUN_102de0e0(0x24);
  if (iVar5 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar3 = FUN_102df4a0("KeyCodePressed",&DAT_104084ec,unaff_retaddr);
  FUN_1027b4a0(uVar3);
  return;
}



void __thiscall FUN_1027ee80(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = FUN_100b4520(param_2);
  piVar2 = DAT_105c5e3c;
  if ((*(byte *)(param_1 + 0x2b) & 2) != 0) {
    switch(iVar4) {
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10b:
      goto switchD_1027eeae_caseD_58;
    }
  }
  if (iVar4 != 0x43) {
    iVar4 = (**(code **)*param_1)();
    iVar5 = (**(code **)(*piVar2 + 0x18))();
    if (iVar4 == iVar5) {
      (**(code **)(*DAT_105c5e38 + 0xe0))(param_2);
    }
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 != 0) {
      uVar6 = FUN_102df4a0("KeyCodeTyped",&DAT_104084ec,param_2);
      FUN_1027b4a0(uVar6);
      return;
    }
    FUN_1027b4a0(0);
switchD_1027eeae_caseD_58:
    return;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
    bVar1 = false;
    if (cVar3 == '\0') goto LAB_1027eee2;
  }
  bVar1 = true;
LAB_1027eee2:
  iVar4 = *param_1;
  if ((*(byte *)(param_1 + 0x2b) & 2) == 0) {
    if (bVar1) {
      (**(code **)(iVar4 + 0x34))();
      return;
    }
    (**(code **)(iVar4 + 0x38))(0);
    return;
  }
  if (bVar1) {
    (**(code **)(iVar4 + 0x2a4))();
    return;
  }
  (**(code **)(iVar4 + 0x2a8))();
  return;
}



void __thiscall FUN_1027f060(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xfffb;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 4;
  return;
}



void __thiscall FUN_1027f080(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xfff7;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 8;
  return;
}



void __thiscall FUN_1027f0a0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 0x10;
  return;
}



void __thiscall FUN_1027f0c0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xffdf;
    return;
  }
  *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) | 0x20;
  return;
}



void __fastcall FUN_1027f0e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  piVar2 = DAT_105c5e40;
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)*param_1)(local_4,&local_8);
  (**(code **)(iVar1 + 0x14))(uVar3);
  iVar1 = *piVar2;
  uVar3 = (**(code **)*param_1)(local_8,unaff_ESI);
  (**(code **)(iVar1 + 0x10))(uVar3);
  return;
}



void __thiscall FUN_1027f140(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x80;
  if (param_3 != '\0') {
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x100;
    iVar3 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105c5e40;
        iVar1 = *DAT_105c5e40;
        uVar2 = FUN_102c4140();
        uVar2 = (**(code **)*param_1)(param_2,uVar2);
        uVar2 = (**(code **)(iVar3 + 0x48))(uVar2);
        piVar4 = (int *)(**(code **)(iVar1 + 0xdc))(uVar2);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xf8))(unaff_EDI,1);
        }
        iVar3 = *DAT_105c5e40;
        unaff_EBX = unaff_EBX + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (unaff_EBX < iVar3);
    }
    (**(code **)(*param_1 + 8))();
  }
  if ((char)param_2 != '\0') {
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x800;
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xff7f;
    (**(code **)(*param_1 + 0x1fc))();
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xf7ff;
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_1027f240(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 1;
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xffbf;
    cVar2 = (**(code **)(*DAT_105c5e44 + 0x1c))();
    if (cVar2 != '\0') {
      iVar1 = *DAT_105c5e44;
      uVar3 = (**(code **)*param_1)();
      (**(code **)(iVar1 + 0x44))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0x7c))(1);
  }
  return;
}



void __fastcall FUN_1027f2b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1[0x2c] == 0) {
    iVar3 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)(0,0,0);
    (**(code **)(iVar3 + 0xf8))(uVar2);
    return;
  }
  if (param_1[0x2e] != -1) {
    iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0x2e]);
    if (iVar3 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar2 = FUN_102c4140();
      iVar3 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar2);
      if (iVar3 != 0) goto LAB_1027f338;
    }
  }
  uVar2 = FUN_1027b3c0(param_1[0x2c]);
  thunk_FUN_1027c8a0(uVar2);
LAB_1027f338:
  if (param_1[0x2e] != -1) {
    iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0x2e]);
    if (iVar3 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar2 = FUN_102c4140();
      iVar3 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar2);
      if (iVar3 != 0) {
        puVar4 = (undefined4 *)thunk_FUN_1027c860();
        iVar3 = *DAT_105c5e40;
        uVar2 = (**(code **)*puVar4)
                          (*(undefined1 *)((int)param_1 + 0xb5),*(undefined1 *)(param_1 + 0x2d));
        uVar2 = (**(code **)*param_1)(uVar2);
        (**(code **)(iVar3 + 0xf8))(uVar2);
        return;
      }
    }
  }
  iVar3 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(0,0,0);
  (**(code **)(iVar3 + 0xf8))(uVar2);
  return;
}



undefined4 FUN_1027f3e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  (**(code **)(*param_3 + 0x14))(param_1,param_2,0xffffffff);
  return param_1;
}



void __thiscall FUN_1027f420(int *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  float10 fVar11;
  char *pcVar12;
  int *piStack_11c;
  code *local_114;
  
  bVar9 = false;
  bVar3 = false;
  local_114 = (code *)FUN_102ddbe0();
  piStack_11c = (int *)(**(code **)(*param_1 + 0x200))();
  if (piStack_11c[4] == 0) {
    FUN_1027c770(piStack_11c);
  }
  do {
    piVar5 = DAT_105c5e44;
    if (bVar9) {
      return;
    }
    iVar6 = *piStack_11c;
    iVar10 = 0;
    if (0 < piStack_11c[1]) {
      piVar8 = (int *)(iVar6 + 0x34);
      do {
        if (local_114 == (code *)*piVar8) {
          iVar1 = *(int *)(iVar10 * 0x40 + 0x20 + iVar6);
          iVar6 = iVar10 * 0x40 + iVar6;
          if (iVar1 == 1) {
            switch(*(undefined4 *)(iVar6 + 0x24)) {
            case 1:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102df740(*(undefined4 *)(iVar6 + 0x28),&DAT_103b65cf);
              (*pcVar2)(uVar7);
              break;
            case 2:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar7);
              break;
            case 3:
              pcVar2 = *(code **)(iVar6 + 0x10);
              fVar11 = (float10)FUN_102deb90(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)((float)fVar11);
              break;
            case 4:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102deb60(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar7);
              break;
            case 5:
              pcVar2 = *(code **)(iVar6 + 0x10);
              iVar6 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(iVar6 != 0);
              break;
            case 6:
              if (*(int *)(iVar6 + 0x28) == 0) {
                (**(code **)(iVar6 + 0x10))(param_2);
              }
              else {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102deb60(*(int *)(iVar6 + 0x28),0);
                (*pcVar2)(uVar7);
              }
              break;
            case 7:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102df890(*(undefined4 *)(iVar6 + 0x28),&DAT_103c6910);
              (*pcVar2)(uVar7);
              break;
            default:
              iVar6 = *DAT_105c5e44;
              uVar7 = (**(code **)(*param_1 + 0x48))();
              uVar7 = FUN_102ddbb0(uVar7);
              pcVar12 = "Message \'%s\', sent to \'%s\', has an invalid parameter type\n";
LAB_1027fad6:
              (**(code **)(iVar6 + 0x30))(piVar5,pcVar12,uVar7);
              break;
            case 9:
              iVar10 = *DAT_105c5e44;
              uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
              uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
              iVar10 = *DAT_105c5e40;
              piStack_11c = DAT_105c5e40;
              uVar4 = (**(code **)(*param_1 + 0x68))();
              uVar7 = (**(code **)(iVar10 + 0xdc))(uVar7,uVar4);
              (**(code **)(iVar6 + 0x10))(uVar7);
            }
          }
          else if (iVar1 == 2) {
            iVar10 = *(int *)(iVar6 + 0x24);
            if ((iVar10 == 2) && (*(int *)(iVar6 + 0x2c) == 2)) {
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x30),0);
              uVar4 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar4,uVar7);
            }
            else if ((iVar10 == 4) && (*(int *)(iVar6 + 0x2c) == 2)) {
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x30),0);
              uVar4 = FUN_102deb60(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar4,uVar7);
            }
            else if (iVar10 == 1) {
              if (*(int *)(iVar6 + 0x2c) == 2) {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x30),0);
                uVar4 = FUN_102df740(*(undefined4 *)(iVar6 + 0x28),&DAT_103b65cf);
                (*pcVar2)(uVar4,uVar7);
              }
              else {
                if (*(int *)(iVar6 + 0x2c) != 1) goto LAB_1027f636;
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102df740(*(undefined4 *)(iVar6 + 0x30),&DAT_103b65cf);
                uVar4 = FUN_102df740(*(undefined4 *)(iVar6 + 0x28),&DAT_103b65cf);
                (*pcVar2)(uVar4,uVar7);
              }
            }
            else {
LAB_1027f636:
              if ((iVar10 == 2) && (*(int *)(iVar6 + 0x2c) == 1)) {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102df740(*(undefined4 *)(iVar6 + 0x30),&DAT_103b65cf);
                uVar4 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
                (*pcVar2)(uVar4,uVar7);
              }
              else if (iVar10 == 4) {
                if (*(int *)(iVar6 + 0x2c) == 1) {
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar7 = FUN_102df740(*(undefined4 *)(iVar6 + 0x30),&DAT_103b65cf);
                  uVar4 = FUN_102deb60(*(undefined4 *)(iVar6 + 0x28),0);
                  (*pcVar2)(uVar4,uVar7);
                }
                else {
                  if (*(int *)(iVar6 + 0x2c) != 7) goto LAB_1027f74b;
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar7 = FUN_102df890(*(undefined4 *)(iVar6 + 0x30),&DAT_103c6910);
                  uVar4 = FUN_102deb60(*(undefined4 *)(iVar6 + 0x28),0);
                  (*pcVar2)(uVar4,uVar7);
                }
              }
              else {
LAB_1027f74b:
                if (iVar10 != 9) {
LAB_1027f82c:
                  iVar6 = *DAT_105c5e44;
                  uVar7 = (**(code **)(*param_1 + 0x48))();
                  uVar7 = FUN_102ddbb0(uVar7);
                  pcVar12 = "Message \'%s\', sent to \'%s\', has invalid parameter types\n";
                  goto LAB_1027fad6;
                }
                if (*(int *)(iVar6 + 0x2c) == 1) {
                  iVar10 = *DAT_105c5e44;
                  uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
                  uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
                  local_114 = *(code **)(iVar6 + 0x10);
                  uVar4 = FUN_102df740(*(undefined4 *)(iVar6 + 0x30),&DAT_103b65cf);
                  (*local_114)(uVar7,uVar4);
                }
                else {
                  if (*(int *)(iVar6 + 0x2c) != 7) goto LAB_1027f82c;
                  iVar10 = *DAT_105c5e44;
                  uVar7 = FUN_102dea20(*(undefined4 *)(iVar6 + 0x28),0);
                  uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar4 = FUN_102df890(*(undefined4 *)(iVar6 + 0x30),&DAT_103c6910);
                  (*pcVar2)(uVar7,uVar4);
                }
              }
            }
          }
          else {
            (**(code **)(iVar6 + 0x10))();
          }
          bVar9 = true;
          bVar3 = true;
          goto LAB_1027fae4;
        }
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 0x10;
      } while (iVar10 < piStack_11c[1]);
      bVar9 = bVar3;
    }
LAB_1027fae4:
    piStack_11c = (int *)piStack_11c[3];
    if (piStack_11c == (int *)0x0) {
      if (bVar9) {
        return;
      }
      if (DAT_1051ed54 == 0xffffffff) {
        piVar5 = (int *)CommandLine_Tier0();
        iVar6 = (**(code **)(*piVar5 + 0x28))("-vguimessages");
        DAT_1051ed54 = (uint)(iVar6 != 0);
      }
      piVar5 = DAT_105c5e44;
      if (DAT_1051ed54 == 1) {
        iVar6 = *DAT_105c5e44;
        uVar7 = (**(code **)(*param_1 + 0x48))();
        uVar7 = FUN_102ddbb0(uVar7);
        (**(code **)(iVar6 + 0x30))(piVar5,"Message \'%s\' not handled by panel \'%s\'\n",uVar7);
        return;
      }
      return;
    }
  } while( true );
}



undefined4 __fastcall FUN_1027fc20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar1 = FUN_10001090(0x28);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102a0d90(param_1,0);
    }
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    if ((*(byte *)(param_1 + 0xac) & 2) == 0) {
      return uVar2;
    }
    FUN_102a04c0(0);
  }
  return *(undefined4 *)(param_1 + 0x34);
}



void __thiscall FUN_1027fc60(int *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != ((byte)((uint)param_1[0x18] >> 8) >> 4 & 1)) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xefff;
    }
    else {
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x1000;
    }
    iVar3 = *DAT_105c5e40;
    iVar5 = 0;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105c5e40;
        iVar1 = *DAT_105c5e40;
        uVar2 = FUN_102c4140();
        uVar2 = (**(code **)*param_1)(iVar5,uVar2);
        uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
        piVar4 = (int *)(**(code **)(iVar3 + 0xdc))(uVar2);
        iVar3 = *piVar4;
        uVar2 = (**(code **)(*param_1 + 0x54))();
        (**(code **)(iVar3 + 0x204))(uVar2);
        iVar3 = *DAT_105c5e40;
        iVar5 = iVar5 + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (iVar5 < iVar3);
    }
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void FUN_1027fd40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 uStack00000000;
  
  piVar2 = param_1;
  iVar1 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))();
  piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
  puVar7 = param_2;
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(*(code *)param_2[5])(piVar2);
    pcVar6 = (char *)FUN_102df740(*puVar7,&DAT_103b65cf);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      param_1 = (int *)0x0;
      puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(&param_1,pcVar6,0);
      *puVar5 = *puVar7;
      return;
    }
    puVar7 = (undefined4 *)FUN_102dec60(&param_1,*puVar7,&uStack00000000);
    *puVar5 = *puVar7;
  }
  return;
}



void __fastcall FUN_1027ff00(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6b);
  if (((cVar1 == '\0') || (*(char *)param_1[10] == '\0')) || (((char *)param_1[10])[2] != '\0')) {
    return;
  }
  thunk_FUN_1027c8a0(param_1);
  *(undefined1 *)(param_1[10] + 3) = 0;
  *(undefined1 *)(param_1[10] + 2) = 1;
  (**(code **)(*DAT_105c5e38 + 0x20))(param_1[10] + 8,param_1[10] + 0xc);
  *(undefined4 *)(param_1[10] + 0x10) = *(undefined4 *)(param_1[10] + 8);
  *(undefined4 *)(param_1[10] + 0x14) = *(undefined4 *)(param_1[10] + 0xc);
                    // WARNING: Could not recover jumptable at 0x1027ff74. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x2cc))();
  return;
}



undefined4 __thiscall
FUN_1027ff80(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int unaff_retaddr;
  
  if ((*(ushort *)(param_1 + 0x18) >> 0xe & 1) != 0) {
    iVar4 = *DAT_105c5e40;
    uVar1 = (**(code **)*param_1)(&param_2,&param_3);
    (**(code **)(iVar4 + 0x28))(uVar1);
    iVar4 = param_2 - unaff_ESI;
    if ((-1 < unaff_retaddr - unaff_EBX) && (-1 < iVar4)) {
      iVar2 = FUN_1027bff0();
      if (unaff_retaddr - unaff_EBX <= iVar2) {
        iVar2 = FUN_1027c020();
        if (iVar4 <= iVar2) {
          return 0;
        }
      }
    }
    return 1;
  }
  uVar3 = param_4 - param_2 >> 0x1f;
  if ((*(int *)(param_1[10] + 4) < (int)((param_4 - param_2 ^ uVar3) - uVar3)) ||
     (uVar3 = param_5 - param_3 >> 0x1f,
     *(int *)(param_1[10] + 4) < (int)((param_5 - param_3 ^ uVar3) - uVar3))) {
    return 1;
  }
  return 0;
}



undefined4 __thiscall FUN_102803a0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_8;
  
  cVar2 = FUN_1027e510();
  if ((cVar2 == '\0') && (iVar3 = FUN_102e06d0(), 0 < iVar3)) {
    uVar6 = 1;
    uVar4 = FUN_102e06e0(1);
    (**(code **)(*param_1 + 0x94))(uVar4);
    iVar3 = FUN_1027eb00(uVar4,uVar6);
    if (iVar3 != 0) {
      thunk_FUN_1027c8a0(iVar3);
    }
  }
  iVar3 = param_1[0x33];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    uStack_8 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = FUN_1027e510();
  if (cVar2 == '\0') {
    return uStack_8;
  }
  iVar3 = param_1[0x33];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  if (piVar5 != param_2) {
    piVar5 = (int *)thunk_FUN_1027c860();
    cVar2 = (**(code **)(*piVar5 + 0x84))();
    if (cVar2 == '\0') {
      if (param_2 != (int *)0x0) {
        param_1 = param_2;
      }
      uVar4 = FUN_102803a0(param_1);
      return uVar4;
    }
  }
  return uStack_8;
}



undefined4 __thiscall FUN_102804d0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_8;
  
  cVar2 = FUN_1027e510();
  if ((cVar2 == '\0') && (iVar3 = FUN_102e06d0(), 0 < iVar3)) {
    uVar6 = 1;
    uVar4 = FUN_102e06e0(1);
    (**(code **)(*param_1 + 0x94))(uVar4);
    piVar5 = (int *)FUN_1027eb00(uVar4,uVar6);
    if (piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar5 + 100))();
      thunk_FUN_1027c8a0(uVar4);
    }
  }
  iVar3 = param_1[0x38];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    uStack_8 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = FUN_1027e510();
  if (cVar2 == '\0') {
    return uStack_8;
  }
  iVar3 = param_1[0x38];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  if (piVar5 != param_2) {
    piVar5 = (int *)thunk_FUN_1027c860();
    cVar2 = (**(code **)(*piVar5 + 0x84))();
    if (cVar2 == '\0') {
      if (param_2 != (int *)0x0) {
        param_1 = param_2;
      }
      uVar4 = FUN_102804d0(param_1);
      return uVar4;
    }
  }
  return uStack_8;
}



undefined4 __thiscall FUN_10280610(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_8;
  
  cVar2 = FUN_1027e510();
  if ((cVar2 == '\0') && (iVar3 = FUN_102e06d0(), 0 < iVar3)) {
    uVar6 = 1;
    uVar4 = FUN_102e06e0(1);
    (**(code **)(*param_1 + 0x94))(uVar4);
    piVar5 = (int *)FUN_1027eb00(uVar4,uVar6);
    if (piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar5 + 100))();
      thunk_FUN_1027c8a0(uVar4);
    }
  }
  iVar3 = param_1[0x3d];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    uStack_8 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = FUN_1027e510();
  if (cVar2 == '\0') {
    return uStack_8;
  }
  iVar3 = param_1[0x3d];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  if (piVar5 != param_2) {
    piVar5 = (int *)thunk_FUN_1027c860();
    cVar2 = (**(code **)(*piVar5 + 0x84))();
    if (cVar2 == '\0') {
      if (param_2 != (int *)0x0) {
        param_1 = param_2;
      }
      uVar4 = FUN_10280610(param_1);
      return uVar4;
    }
  }
  return uStack_8;
}



undefined4 __thiscall FUN_10280750(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_8;
  
  cVar2 = FUN_1027e510();
  if ((cVar2 == '\0') && (iVar3 = FUN_102e06d0(), 0 < iVar3)) {
    uVar6 = 1;
    uVar4 = FUN_102e06e0(1);
    (**(code **)(*param_1 + 0x94))(uVar4);
    piVar5 = (int *)FUN_1027eb00(uVar4,uVar6);
    if (piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar5 + 100))();
      thunk_FUN_1027c8a0(uVar4);
    }
  }
  iVar3 = param_1[0x42];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    uStack_8 = (**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = FUN_1027e510();
  if (cVar2 == '\0') {
    return uStack_8;
  }
  iVar3 = param_1[0x42];
  if ((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar3), iVar3 == 0)) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(iVar1 + 0xdc))(iVar3,uVar4);
  }
  if (piVar5 != param_2) {
    piVar5 = (int *)thunk_FUN_1027c860();
    cVar2 = (**(code **)(*piVar5 + 0x84))();
    if (cVar2 == '\0') {
      if (param_2 != (int *)0x0) {
        param_1 = param_2;
      }
      uVar4 = FUN_10280750(param_1);
      return uVar4;
    }
  }
  return uStack_8;
}



undefined4 __thiscall FUN_10280890(int param_1,int param_2)

{
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05c0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void __fastcall FUN_102808e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1027f2b0();
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(1);
  (**(code **)(iVar1 + 0x150))(uVar2);
  return;
}



void __fastcall FUN_10280910(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 != '\0') {
    if (param_1[0xd] != 0) {
      FUN_102a07c0();
    }
    if ((char)param_1[0x18] < '\0') {
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x800;
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xff7f;
      (**(code **)(*param_1 + 0x1fc))();
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xf7ff;
    }
  }
                    // WARNING: Could not recover jumptable at 0x10280960. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x180))();
  return;
}



void __thiscall FUN_10280970(int *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int unaff_EDI;
  float10 fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  cVar2 = (**(code **)(*param_1 + 0x84))();
  if (cVar2 != '\0') {
    fVar7 = (float10)(**(code **)(*DAT_105c5e3c + 0x1a8))();
    fVar9 = (float)param_1[0x44];
    if (((param_2 == '\0') && (param_3 != '\0')) && ((*(byte *)(param_1 + 0x18) >> 1 & 1) != 0)) {
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xfffd;
    }
    uVar4 = (**(code **)*param_1)();
    puVar13 = auStack_8;
    puVar11 = auStack_c;
    (**(code **)(*DAT_105c5e40 + 0x2c))(uVar4,auStack_10,puVar11,puVar13,auStack_4);
    if ((iStack_1c <= unaff_EDI) ||
       (iStack_18 <= (int)(float)(fVar7 * (float10)fVar9 * (float10)0.003921569))) {
      auStack_10[0] = 0;
    }
    (**(code **)(*DAT_105c5e3c + 0x1a4))(puVar11);
    cStack_14 = SUB41((float)fVar7,0);
    if (cStack_14 != '\0') {
      if ((*(byte *)(param_1 + 0x18) >> 3 & 1) != 0) {
        (**(code **)(*DAT_105c5e3c + 0x20))(uVar4,0);
        (**(code **)(*param_1 + 0x1e8))();
        (**(code **)(*DAT_105c5e3c + 0x24))(uVar4);
      }
      if ((*(byte *)(param_1 + 0x18) >> 4 & 1) != 0) {
        (**(code **)(*DAT_105c5e3c + 0x20))(uVar4,1);
        (**(code **)(*param_1 + 0x1ec))();
        (**(code **)(*DAT_105c5e3c + 0x24))(uVar4);
      }
    }
    piVar5 = (int *)(**(code **)(*DAT_105c5e40 + 0x4c))(uVar4);
    iVar12 = piVar5[3];
    iVar10 = 0;
    if (0 < iVar12) {
      do {
        uVar1 = *(undefined4 *)(*piVar5 + iVar10 * 4);
        cVar2 = (**(code **)(*DAT_105c5e40 + 0x3c))(uVar1);
        if ((cVar2 == '\0') || (cVar3 = (**(code **)(*DAT_105c5e3c + 0x138))(uVar1), cVar3 == '\0'))
        {
          (**(code **)(*DAT_105c5e3c + 0xc4))(uVar1);
          if (cVar2 != '\0') {
            pcVar6 = *(code **)(*DAT_105c5e40 + 0xa4);
            fVar9 = 0.0;
            iVar8 = 0;
            goto LAB_10280b47;
          }
        }
        else {
          pcVar6 = *(code **)(*DAT_105c5e40 + 0xa4);
          iVar8 = iStack_18;
          fVar9 = (float)fVar7;
LAB_10280b47:
          (*pcVar6)(uVar1,iVar8,fVar9);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar12);
    }
    if ((char)iStack_18 != '\0') {
      if (((*(byte *)(param_1 + 0x18) >> 2 & 1) != 0) && (param_1[0x17] != 0)) {
        (**(code **)(*DAT_105c5e3c + 0x20))(uVar4,0);
        (**(code **)(*param_1 + 0x1f0))();
        (**(code **)(*DAT_105c5e3c + 0x24))(uVar4);
      }
      if ((*(byte *)(param_1 + 0x18) >> 5 & 1) != 0) {
        (**(code **)(*DAT_105c5e3c + 0x20))(uVar4,0);
        (**(code **)(*param_1 + 0x1f8))();
        (**(code **)(*DAT_105c5e3c + 0x24))(uVar4);
      }
    }
    (**(code **)(*DAT_105c5e3c + 0x1a4))(puVar13);
    (**(code **)(*DAT_105c5e3c + 0xc0))(uVar4);
  }
  return;
}



void __thiscall FUN_10280c10(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *DAT_105c5e40;
  if (param_2 == 0) {
    uVar4 = (**(code **)*param_1)(0);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  else {
    uVar4 = (**(code **)*param_1)(param_2);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  iVar5 = (**(code **)(*param_1 + 0x98))();
  if ((iVar5 != 0) && (cVar2 = (**(code **)(*param_1 + 0xd4))(), cVar2 == '\0')) {
    iVar5 = *param_1;
    iVar1 = *DAT_105c5e40;
    uVar4 = (**(code **)(iVar5 + 0x98))();
    uVar4 = (**(code **)(iVar1 + 0x70))(uVar4);
    (**(code **)(iVar5 + 0x204))(uVar4);
    iVar5 = *DAT_105c5e40;
    uVar4 = (**(code **)(*param_1 + 0x98))();
    cVar2 = (**(code **)(iVar5 + 0x84))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x214))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105c5e40;
      uVar4 = (**(code **)(iVar5 + 0x98))();
      uVar4 = (**(code **)(iVar1 + 0x84))(uVar4);
      (**(code **)(iVar5 + 0x20c))(uVar4);
    }
    iVar5 = *DAT_105c5e40;
    uVar4 = (**(code **)(*param_1 + 0x98))();
    cVar2 = (**(code **)(iVar5 + 0x88))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x210))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105c5e40;
      uVar4 = (**(code **)(iVar5 + 0x98))();
      uVar4 = (**(code **)(iVar1 + 0x88))(uVar4);
      (**(code **)(iVar5 + 0x208))(uVar4);
    }
  }
  iVar5 = (**(code **)(*param_1 + 0x98))();
  if (iVar5 != 0) {
    iVar5 = *DAT_105c5e40;
    uVar4 = (**(code **)(*param_1 + 0x98))();
    uVar4 = (**(code **)(iVar5 + 0xf4))(uVar4);
    FUN_1027ea30(uVar4);
  }
  FUN_1027f2b0();
  return;
}



int __thiscall FUN_10280da0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x78))();
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = piVar3[3];
    iVar5 = 0;
    if (0 < iVar1) {
      iVar6 = 0;
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_102da170(*(undefined4 *)(iVar2 + iVar6),param_2);
        if (iVar4 == 0) {
          return iVar2 + iVar6;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar5 < iVar1);
    }
    piVar3 = (int *)piVar3[6];
  } while( true );
}



int * __thiscall FUN_10280e10(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar1 = piVar2[3];
    iVar5 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar3 = FUN_102da170(*(undefined4 *)(*piVar2 + iVar4),param_2);
        if (iVar3 == 0) {
          return piVar2;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x30;
      } while (iVar5 < iVar1);
    }
    piVar2 = (int *)piVar2[6];
  } while( true );
}



int __thiscall FUN_10280e70(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x78))();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 0x3c);
    iVar5 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(iVar2 + 0x30) + iVar4;
        if (((*(int *)(iVar3 + 8) == param_2) && (*(int *)(iVar3 + 0xc) == param_3)) &&
           (iVar3 = FUN_10280da0(*(undefined4 *)(iVar3 + 4)), iVar3 != 0)) {
          return iVar3;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar5 < iVar1);
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}



undefined4 __thiscall FUN_10280ee0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if (cVar1 != '\0') {
    iVar2 = FUN_10280e70(param_2,param_3);
    if (iVar2 != 0) {
      cVar1 = FUN_1027b680();
      if (cVar1 != '\0') {
        if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
          (**(code **)(iVar2 + 0x10))();
        }
        if (*(char *)(iVar2 + 0x28) == '\0') {
          return 1;
        }
      }
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x94))();
  if (((*(ushort *)(param_1 + 0x18) >> 10 & 1) != 0) && (piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*param_1 + 0x1bc))(param_2,param_3);
    if (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar3 + 0x1b8))(param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}



int __thiscall FUN_10280f90(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  int iVar6;
  undefined4 unaff_retaddr;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0x210))(), cVar1 == '\0')) {
    return 0;
  }
  if (param_4 == '\0') {
    cVar1 = FUN_1027b9e0(param_2,param_3);
    if (cVar1 != '\0') {
      iVar4 = *DAT_105c5e40;
      uVar2 = (**(code **)*param_1)();
      piVar3 = (int *)(**(code **)(iVar4 + 0x4c))(uVar2);
      iVar4 = piVar3[3];
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          if ((short)param_1[0x18] < 0) {
            return 0;
          }
          iVar4 = (**(code **)*param_1)();
          return iVar4;
        }
        uVar2 = *(undefined4 *)(*piVar3 + iVar4 * 4);
        cVar1 = (**(code **)(*DAT_105c5e40 + 0x60))(uVar2);
      } while ((cVar1 != '\0') ||
              (iVar6 = (**(code **)(*DAT_105c5e40 + 0xac))(uVar2,unaff_retaddr,param_2,0),
              iVar6 == 0));
      return iVar6;
    }
  }
  else {
    iVar4 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)();
    piVar3 = (int *)(**(code **)(iVar4 + 0x4c))(uVar2);
    iVar4 = piVar3[3] + -1;
    for (iVar6 = iVar4; -1 < iVar6; iVar6 = iVar6 + -1) {
      uVar2 = *(undefined4 *)(*piVar3 + iVar6 * 4);
      cVar1 = (**(code **)(*DAT_105c5e40 + 0x60))(uVar2);
      if ((cVar1 != '\0') &&
         (iVar5 = (**(code **)(*DAT_105c5e40 + 0xac))(uVar2,unaff_retaddr,param_2,1), iVar5 != 0)) {
        return iVar5;
      }
    }
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      uVar2 = *(undefined4 *)(*piVar3 + iVar4 * 4);
      cVar1 = (**(code **)(*DAT_105c5e40 + 0x60))(uVar2);
      if ((cVar1 == '\0') &&
         (iVar6 = (**(code **)(*DAT_105c5e40 + 0xac))(uVar2,unaff_retaddr,param_2,1), iVar6 != 0)) {
        return iVar6;
      }
    }
    if ((-1 < *(short *)(unaff_EBX + 0x18)) &&
       (cVar1 = FUN_1027b9e0(unaff_retaddr,param_2), cVar1 != '\0')) {
      iVar4 = (**(code **)*unaff_EBX)();
      return iVar4;
    }
  }
  return 0;
}



void __thiscall FUN_10281240(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xb5) = param_3;
  *(undefined1 *)(param_1 + 0xb4) = param_4;
  if (((*(int *)(param_1 + 0xb0) != 0) && (param_2 != 0)) &&
     (iVar1 = FUN_102da0e0(*(int *)(param_1 + 0xb0),param_2), iVar1 == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0xb0));
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (param_2 != 0) {
    iVar1 = FUN_102da090(param_2);
    uVar2 = FUN_10001090(iVar1 + 1);
    *(undefined4 *)(param_1 + 0xb0) = uVar2;
    FUN_102db010(uVar2,param_2,iVar1 + 1);
  }
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  FUN_1027f2b0();
  return;
}



void __fastcall FUN_102812e0(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int unaff_EBP;
  int unaff_EDI;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [36];
  
  uVar5 = (**(code **)(*param_1 + 0x4c))();
  FUN_102dee10("ControlName",uVar5);
  uVar5 = FUN_102e06e0();
  FUN_102dee10("fieldName",uVar5);
  puVar7 = auStack_24;
  puVar12 = auStack_2c;
  (**(code **)(*DAT_105c5e3c + 0x94))(puVar12,puVar7);
  iVar8 = *DAT_105c5e40;
  puVar6 = auStack_34 + -8;
  uVar5 = (**(code **)*param_1)(auStack_34 + -0xc,puVar6);
  (**(code **)(iVar8 + 0xc))(uVar5);
  cVar3 = (**(code **)(*param_1 + 0x54))();
  if (cVar3 != '\0') {
    iVar8 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar7);
    puVar6 = (undefined1 *)(**(code **)(iVar8 + 0x38))(uVar5);
    iVar8 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    unaff_EDI = (**(code **)(iVar8 + 0x38))(uVar5);
  }
  if ((*(ushort *)(param_1 + 0x29) & 4) == 0) {
    if ((*(ushort *)(param_1 + 0x29) & 8) != 0) {
      puVar7 = puVar7 + unaff_EBP / 2;
      puVar11 = &DAT_1046b814;
      goto LAB_102813e2;
    }
    FUN_102def10(&DAT_104084cc,puVar7);
  }
  else {
    puVar7 = (undefined1 *)(unaff_EBP - (int)puVar7);
    puVar11 = &DAT_1046b818;
LAB_102813e2:
    FUN_102db0e0(auStack_34,0x20,puVar11,puVar7);
    FUN_102dee10(&DAT_104084cc,auStack_34);
  }
  if ((*(ushort *)(param_1 + 0x29) & 0x10) == 0) {
    if ((*(ushort *)(param_1 + 0x29) & 0x20) == 0) {
      FUN_102def10(&DAT_104084d4,unaff_EDI);
      goto LAB_10281486;
    }
    iVar8 = unaff_EDI + uStack_38 / 2;
    puVar11 = &DAT_1046b814;
  }
  else {
    iVar8 = uStack_38 - unaff_EDI;
    puVar11 = &DAT_1046b818;
  }
  FUN_102db0e0(auStack_34,0x20,puVar11,iVar8);
  FUN_102dee10(&DAT_104084d4,auStack_34);
LAB_10281486:
  if (param_1[0xd] != 0) {
    pcVar9 = (char *)FUN_10141b50();
    pcVar1 = pcVar9 + 1;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    if (pcVar9 != pcVar1) {
      uVar5 = FUN_10141b50();
      FUN_102dee10("tooltiptext",uVar5);
    }
  }
  iVar8 = *DAT_105c5e40;
  uVar5 = (**(code **)*param_1)(auStack_34 + -0x10,auStack_34 + -8);
  (**(code **)(iVar8 + 0x14))(uVar5);
  cVar3 = (**(code **)(*param_1 + 0x54))();
  if (cVar3 != '\0') {
    iVar8 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    (**(code **)(iVar8 + 0x38))(uVar5);
    iVar8 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    (**(code **)(iVar8 + 0x38))(uVar5);
  }
  iVar8 = *DAT_105c5e40;
  uVar5 = (**(code **)*param_1)();
  iVar8 = (**(code **)(iVar8 + 0x24))(uVar5);
  if (iVar8 != 0) {
    FUN_102def10(&DAT_1046b800,iVar8);
  }
  if ((*(byte *)(param_1 + 0x29) & 0x40) == 0) {
    FUN_102def10(&DAT_1046b7f4,puVar6);
  }
  else {
    FUN_102db0e0(auStack_34 + -0x10,0x20,&DAT_1046b7fc,(int)puVar12 - (int)puVar6);
    FUN_102dee10(&DAT_1046b7f4,auStack_34 + -0x10);
  }
  FUN_102def10(&DAT_1046b7ec,puVar7);
  FUN_102def10("AutoResize",*(byte *)((int)param_1 + 0xa6) >> 4);
  FUN_102def10("PinCorner",*(byte *)((int)param_1 + 0xa6) & 0xf);
  FUN_102dee10("pin_to_sibling",param_1[0x2c]);
  FUN_102def10("pin_corner_to_sibling",*(undefined1 *)((int)param_1 + 0xb5));
  FUN_102def10("pin_to_sibling_corner",(char)param_1[0x2d]);
  uVar4 = (**(code **)(*param_1 + 0x84))();
  FUN_102def10("visible",uVar4);
  uVar4 = (**(code **)(*param_1 + 0xd0))();
  FUN_102def10("enabled",uVar4);
  uVar5 = (**(code **)(*param_1 + 0x44))();
  FUN_102def10("tabPosition",uVar5);
  iVar8 = 0;
  if (0 < param_1[0x21]) {
    iVar10 = 0;
    do {
      puVar2 = (undefined4 *)(param_1[0x1e] + iVar10);
      if (*(char *)(param_1[0x1e] + 0xe + iVar10) != '\0') {
        if (*(short *)(puVar2 + 3) == -1) {
          FUN_102dede0(*puVar2,puVar2[2]);
        }
        else {
          uVar5 = FUN_102e11e0(*(short *)(puVar2 + 3));
          FUN_102dee10(*(undefined4 *)(param_1[0x1e] + iVar10),uVar5);
        }
      }
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 0x10;
    } while (iVar8 < param_1[0x21]);
  }
  return;
}



void __thiscall FUN_102816e0(int param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_4;
  
  piVar2 = param_2;
  iVar7 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    do {
      iVar3 = *(int *)(param_1 + 0x78) + iVar7;
      if (*(char *)(iVar3 + 0xe) != '\0') {
        sVar1 = *(short *)(iVar3 + 0xc);
        if (sVar1 == -1) {
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x78) + 4 + iVar7);
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8 + iVar7);
        }
        else {
          uVar4 = FUN_102e11e0(sVar1);
          iVar3 = iVar7 + *(int *)(param_1 + 0x78);
          puVar5 = (undefined4 *)
                   (**(code **)(*piVar2 + 0x14))(&param_2,uVar4,**(undefined4 **)(iVar3 + 4));
          puVar6 = *(undefined4 **)(iVar3 + 4);
          uVar4 = *puVar5;
        }
        *puVar6 = uVar4;
      }
      local_4 = local_4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (local_4 < *(int *)(param_1 + 0x84));
  }
  return;
}



void __thiscall FUN_10281780(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x78) + 4);
    do {
      if ((*(char *)((int)piVar1 + 10) != '\0') && ((undefined4 *)*piVar1 == param_2)) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x84));
  }
  *param_2 = *param_3;
  return;
}



void FUN_102817c0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  for (piVar1 = param_1; (piVar1 != (int *)0x0 && ((char)piVar1[5] == '\0'));
      piVar1 = (int *)piVar1[6]) {
    param_1 = (int *)0x0;
    if (0 < piVar1[3]) {
      iVar4 = 0;
      do {
        piVar5 = (int *)(*piVar1 + iVar4);
        if (*piVar5 == 0) {
          piVar5[0xd] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(*piVar5,1);
          piVar5[0xd] = iVar3;
        }
        if (piVar5[10] == 0) {
          piVar5[0xe] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[10],1);
          piVar5[0xe] = iVar3;
        }
        if (piVar5[0xc] == 0) {
          piVar5[0xf] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[0xc],1);
          piVar5[0xf] = iVar3;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)param_1 < piVar1[3]);
    }
    *(undefined1 *)(piVar1 + 5) = 1;
  }
  return;
}



void __thiscall FUN_10281890(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  undefined8 uVar10;
  int *piStack_98;
  
  piStack_98 = (int *)(**(code **)(*param_1 + 0x70))();
  bVar2 = false;
  iVar4 = FUN_102ddbe0();
  if ((char)piStack_98[5] == '\0') {
    FUN_102817c0(piStack_98);
  }
  do {
    if (bVar2) {
      return;
    }
    iVar5 = 0;
    if (0 < piStack_98[3]) {
      iVar8 = *piStack_98;
      do {
        if (iVar4 == *(int *)(iVar8 + 0x34)) {
          iVar5 = *(int *)(iVar8 + 0x20);
          if (iVar5 == 0) {
            (**(code **)(iVar8 + 0x10))();
          }
          else if (iVar5 == 1) {
            FUN_102dddd0(*(undefined4 *)(iVar8 + 0x38));
            switch(*(undefined4 *)(iVar8 + 0x24)) {
            case 1:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102df740(0,&DAT_103b65cf);
              (*pcVar1)(uVar6);
              break;
            case 2:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102dea20(0,0);
              (*pcVar1)(uVar6);
              break;
            case 3:
              pcVar1 = *(code **)(iVar8 + 0x10);
              fVar9 = (float10)FUN_102deb90(0,0);
              (*pcVar1)((float)fVar9);
              break;
            case 4:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102deb60(0,0);
              (*pcVar1)(uVar6);
              break;
            case 6:
              if (*(int *)(iVar8 + 0x28) == 0) {
                (**(code **)(iVar8 + 0x10))(param_2);
              }
              else {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102deb60(0,0);
                (*pcVar1)(uVar6);
              }
              break;
            case 7:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102df890(0,&DAT_103c6910);
              (*pcVar1)(uVar6);
              break;
            case 8:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar10 = FUN_102deaa0(0,0,0);
              (*pcVar1)(uVar10);
              break;
            case 9:
              iVar5 = *DAT_105c5e44;
              uVar6 = FUN_102dea20(0,0);
              uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
              (**(code **)(iVar8 + 0x10))(uVar6);
            }
          }
          else if (iVar5 == 2) {
            FUN_102dddd0(*(undefined4 *)(iVar8 + 0x38));
            FUN_102dddd0(*(undefined4 *)(iVar8 + 0x3c));
            piVar3 = DAT_105c5e44;
            iVar5 = *(int *)(iVar8 + 0x24);
            if ((iVar5 == 2) && (*(int *)(iVar8 + 0x2c) == 2)) {
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102dea20(0,0);
              uVar7 = FUN_102dea20(0,0);
              (*pcVar1)(uVar7,uVar6);
            }
            else if ((iVar5 == 4) && (*(int *)(iVar8 + 0x2c) == 2)) {
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102dea20(0,0);
              uVar7 = FUN_102deb60(0,0);
              (*pcVar1)(uVar7,uVar6);
            }
            else if (iVar5 == 1) {
              if (*(int *)(iVar8 + 0x2c) == 2) {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102dea20(0,0);
                uVar7 = FUN_102df740(0,&DAT_103b65cf);
                (*pcVar1)(uVar7,uVar6);
              }
              else {
                if (*(int *)(iVar8 + 0x2c) != 1) goto LAB_10281ac3;
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102df740(0,&DAT_103b65cf);
                uVar7 = FUN_102df740(0,&DAT_103b65cf);
                (*pcVar1)(uVar7,uVar6);
              }
            }
            else {
LAB_10281ac3:
              if ((iVar5 == 2) && (*(int *)(iVar8 + 0x2c) == 1)) {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102df740(0,&DAT_103b65cf);
                uVar7 = FUN_102dea20(0,0);
                (*pcVar1)(uVar7,uVar6);
              }
              else if (iVar5 == 4) {
                if (*(int *)(iVar8 + 0x2c) == 1) {
                  pcVar1 = *(code **)(iVar8 + 0x10);
                  uVar6 = FUN_102df740(0,&DAT_103b65cf);
                  uVar7 = FUN_102deb60(0,0);
                  (*pcVar1)(uVar7,uVar6);
                }
                else {
                  if (*(int *)(iVar8 + 0x2c) != 7) goto LAB_10281bcb;
                  pcVar1 = *(code **)(iVar8 + 0x10);
                  uVar6 = FUN_102df890(0,&DAT_103c6910);
                  uVar7 = FUN_102deb60(0,0);
                  (*pcVar1)(uVar7,uVar6);
                }
              }
              else {
LAB_10281bcb:
                if (iVar5 == 9) {
                  if (*(int *)(iVar8 + 0x2c) == 1) {
                    iVar5 = *DAT_105c5e44;
                    uVar6 = FUN_102dea20(0,0);
                    uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
                    pcVar1 = *(code **)(iVar8 + 0x10);
                    uVar7 = FUN_102df740(0,&DAT_103b65cf);
                    (*pcVar1)(uVar6,uVar7);
                  }
                  else {
                    if (*(int *)(iVar8 + 0x2c) != 7) goto LAB_10281ccb;
                    iVar5 = *DAT_105c5e44;
                    uVar6 = FUN_102dea20(0,0);
                    uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
                    pcVar1 = *(code **)(iVar8 + 0x10);
                    uVar7 = FUN_102df890(0,&DAT_103c6910);
                    (*pcVar1)(uVar6,uVar7);
                  }
                }
                else {
LAB_10281ccb:
                  iVar5 = *DAT_105c5e44;
                  uVar6 = (**(code **)(*param_1 + 0x48))();
                  uVar6 = FUN_102ddbb0(uVar6);
                  (**(code **)(iVar5 + 0x30))
                            (piVar3,"Message \'%s\', sent to \'%s\', has invalid parameter types\n",
                             uVar6);
                }
              }
            }
          }
          bVar2 = true;
          break;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x40;
      } while (iVar5 < piStack_98[3]);
    }
    piStack_98 = (int *)piStack_98[6];
    if (piStack_98 == (int *)0x0) {
      if (!bVar2) {
        FUN_1027f420(param_2,param_3);
      }
      return;
    }
  } while( true );
}



int FUN_10281f10(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  do {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar1 = param_2[3];
    iVar4 = 0;
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar2 = *param_2;
        iVar3 = FUN_102da170(*(undefined4 *)(iVar2 + iVar5),param_1);
        if (iVar3 == 0) {
          return iVar2 + iVar5;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x18;
      } while (iVar4 < iVar1);
    }
    param_2 = (int *)param_2[5];
  } while( true );
}



uint FUN_10281f70(int *param_1)

{
  int iVar1;
  
  if ((param_1[3] == 0) || (param_1 = (int *)*param_1, *param_1 == 0)) {
    return (uint)param_1 & 0xffffff00;
  }
  iVar1 = FUN_102dea20("selfDroppable",0);
  return (uint)(iVar1 != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_102820a0(int param_1,int param_2)

{
  if ((_DAT_105c05b4 & 1) == 0) {
    _DAT_105c05b4 = _DAT_105c05b4 | 1;
    DAT_105c05a4 = 0xffffffff;
    DAT_105c05a8 = 0xffffffff;
    _DAT_105c05ac = 0xffffffff;
    _DAT_105c05b0 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05a4;
  }
  return *(undefined4 *)(param_2 * 0x2c + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_102820f0(int param_1,int param_2)

{
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05b8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10282140(int param_1,int param_2)

{
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05bc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_10282190(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05b8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05b8;
        iVar1 = DAT_105c05b8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_10282280(int param_1,int param_2)

{
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05d4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102822d0(int param_1,int param_2)

{
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05cc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10282320(int param_1,int param_2)

{
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05d0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_10282370(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05cc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05cc;
        iVar1 = DAT_105c05cc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_10282460(int param_1,int param_2)

{
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05e8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102824b0(int param_1,int param_2)

{
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05e0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10282500(int param_1,int param_2)

{
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (param_2 == -1) {
    return DAT_105c05e4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_10282550(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05e0;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c05e0;
        iVar1 = DAT_105c05e0;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_10282640(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c05c8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05b8 = -1;
      DAT_105c05bc = 0xffffffff;
      DAT_105c05c0 = 0xffffffff;
      DAT_105c05c4 = 1;
      DAT_105c05c8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105c05b8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05b8 = -1;
      DAT_105c05bc = 0xffffffff;
      DAT_105c05c0 = 0xffffffff;
      DAT_105c05c4 = 1;
      DAT_105c05c8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c05b8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



int __fastcall FUN_102826e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 4);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
    iVar1 = iVar1 + 1;
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      iVar1 = -1;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    iVar1 = (0 < iVar2) - 1;
  }
  if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
    FUN_10355590(1);
    iVar1 = *(int *)(param_1 + 0x1c);
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = (0 < iVar2) - 1;
    }
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar1;
}



undefined4 __thiscall FUN_102827c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10280890(param_2);
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = -1;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105c05,DAT_105c05b8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10282830(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10282140(param_2);
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105c05b8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105c05b8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102820f0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10280890(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102827c0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10280890(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10280890(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10282960(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105c05c8 & 1) == 0) {
    DAT_105c05c8 = DAT_105c05c8 | 1;
    DAT_105c05b8 = 0xffffffff;
    DAT_105c05bc = 0xffffffff;
    DAT_105c05c0 = 0xffffffff;
    DAT_105c05c4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105c05b8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10282140(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10282140(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10282140(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10280890(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10280890(param_2);
    iVar4 = FUN_10282140(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10280890(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10280890(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_10282a60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10282280(param_2);
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = -1;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105c05,DAT_105c05cc == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10282ad0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10282320(param_2);
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105c05cc;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105c05cc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102822d0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10282280(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10282a60(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10282280(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10282280(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10282c00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105c05dc & 1) == 0) {
    DAT_105c05dc = DAT_105c05dc | 1;
    DAT_105c05cc = 0xffffffff;
    DAT_105c05d0 = 0xffffffff;
    DAT_105c05d4 = 0xffffffff;
    DAT_105c05d8 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105c05cc;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10282320(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10282320(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10282320(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10282280(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10282280(param_2);
    iVar4 = FUN_10282320(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10282280(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10282280(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_10282d00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10282460(param_2);
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = -1;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105c05,DAT_105c05e0 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10282d70(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10282500(param_2);
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105c05e0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105c05e0;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102824b0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10282460(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10282d00(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10282460(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10282460(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10282ea0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105c05f0 & 1) == 0) {
    DAT_105c05f0 = DAT_105c05f0 | 1;
    DAT_105c05e0 = 0xffffffff;
    DAT_105c05e4 = 0xffffffff;
    DAT_105c05e8 = 0xffffffff;
    DAT_105c05ec = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105c05e0;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10282500(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10282500(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10282500(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10282460(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10282460(param_2);
    iVar4 = FUN_10282500(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10282460(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10282460(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_10282fa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14c) + -1;
  if (-1 < iVar4) {
    while( true ) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x140) + iVar4 * 4);
      if ((iVar2 == -1) || (iVar2 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar2), iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar1 = *DAT_105c5e40;
        uVar3 = FUN_102c4140();
        iVar2 = (**(code **)(iVar1 + 0xdc))(iVar2,uVar3);
      }
      if (iVar2 == param_2) break;
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return;
      }
    }
    iVar2 = (*(int *)(param_1 + 0x14c) - iVar4) + -1;
    if (0 < iVar2) {
      iVar4 = *(int *)(param_1 + 0x140) + iVar4 * 4;
      FUN_102dafa0(iVar4,iVar4 + 4,iVar2 * 4);
    }
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_10283060(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[4];
  if (iVar3 == -1) {
    return -1;
  }
  do {
    iVar4 = iVar3 * 0x2c;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar4,param_2);
      if (cVar1 == '\0') {
        return iVar3;
      }
      if ((_DAT_105c05b4 & 1) == 0) {
        _DAT_105c05b4 = _DAT_105c05b4 | 1;
        DAT_105c05a4 = -1;
        DAT_105c05a8 = 0xffffffff;
        _DAT_105c05ac = 0xffffffff;
        _DAT_105c05b0 = 1;
      }
      if (iVar3 == -1) {
        puVar2 = &DAT_105c05a4;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar4);
      }
      iVar3 = puVar2[1];
    }
    else {
      if ((_DAT_105c05b4 & 1) == 0) {
        _DAT_105c05b4 = _DAT_105c05b4 | 1;
        DAT_105c05a4 = -1;
        DAT_105c05a8 = 0xffffffff;
        _DAT_105c05ac = 0xffffffff;
        _DAT_105c05b0 = 1;
      }
      if (iVar3 == -1) {
        iVar3 = DAT_105c05a4;
      }
      else {
        iVar3 = *(int *)(param_1[1] + iVar4);
      }
    }
  } while (iVar3 != -1);
  return -1;
}



int __thiscall FUN_10283150(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_1027adc0(param_3);
  }
  return param_2;
}



int __thiscall FUN_102831c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105c05b8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



int __thiscall FUN_102832b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105c05cc;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_102833a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_102822d0(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_10283430(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c05dc;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05cc = -1;
      DAT_105c05d0 = 0xffffffff;
      DAT_105c05d4 = 0xffffffff;
      DAT_105c05d8 = 1;
      DAT_105c05dc = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105c05cc;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05cc = -1;
      DAT_105c05d0 = 0xffffffff;
      DAT_105c05d4 = 0xffffffff;
      DAT_105c05d8 = 1;
      DAT_105c05dc = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c05cc;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_102834d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10282320(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10282280(param_2);
    uVar5 = DAT_105c05dc;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
        DAT_105c05dc = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105c05cc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
        DAT_105c05dc = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105c05cc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
        DAT_105c05dc = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10282320(param_2);
    uVar5 = DAT_105c05dc;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
        DAT_105c05dc = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105c05cc;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05cc = -1;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
        DAT_105c05dc = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105c05cc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



int __thiscall FUN_10283660(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105c05e0;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_10283750(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_102824b0(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_102837e0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c05f0;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05e0 = -1;
      DAT_105c05e4 = 0xffffffff;
      DAT_105c05e8 = 0xffffffff;
      DAT_105c05ec = 1;
      DAT_105c05f0 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105c05e0;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c05e0 = -1;
      DAT_105c05e4 = 0xffffffff;
      DAT_105c05e8 = 0xffffffff;
      DAT_105c05ec = 1;
      DAT_105c05f0 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c05e0;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_10283880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10282500(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10282460(param_2);
    uVar5 = DAT_105c05f0;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
        DAT_105c05f0 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105c05e0;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
        DAT_105c05f0 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105c05e0;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
        DAT_105c05f0 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10282500(param_2);
    uVar5 = DAT_105c05f0;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
        DAT_105c05f0 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105c05e0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05e0 = -1;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
        DAT_105c05f0 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105c05e0;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_10283a10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_102820f0(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_10283aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10282140(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10280890(param_2);
    uVar5 = DAT_105c05c8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
        DAT_105c05c8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105c05b8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
        DAT_105c05c8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105c05b8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
        DAT_105c05c8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10282140(param_2);
    uVar5 = DAT_105c05c8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
        DAT_105c05c8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105c05b8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c05b8 = -1;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
        DAT_105c05c8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105c05b8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_10283c30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105c05c8 & 1) == 0) {
        DAT_105c05c8 = DAT_105c05c8 | 1;
        DAT_105c05b8 = 0xffffffff;
        DAT_105c05bc = 0xffffffff;
        DAT_105c05c0 = 0xffffffff;
        DAT_105c05c4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105c05b8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105c05c8 & 1) == 0) {
          DAT_105c05c8 = DAT_105c05c8 | 1;
          DAT_105c05b8 = 0xffffffff;
          DAT_105c05bc = 0xffffffff;
          DAT_105c05c0 = 0xffffffff;
          DAT_105c05c4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c05b8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105c05c8 & 1) == 0) {
          DAT_105c05c8 = DAT_105c05c8 | 1;
          DAT_105c05b8 = 0xffffffff;
          DAT_105c05bc = 0xffffffff;
          DAT_105c05c0 = 0xffffffff;
          DAT_105c05c4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05b8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105c05c8 & 1) == 0) {
            DAT_105c05c8 = DAT_105c05c8 | 1;
            DAT_105c05b8 = 0xffffffff;
            DAT_105c05bc = 0xffffffff;
            DAT_105c05c0 = 0xffffffff;
            DAT_105c05c4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c05b8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105c05c8 & 1) == 0) {
            DAT_105c05c8 = DAT_105c05c8 | 1;
            DAT_105c05b8 = 0xffffffff;
            DAT_105c05bc = 0xffffffff;
            DAT_105c05c0 = 0xffffffff;
            DAT_105c05c4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105c05b8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10282830(iVar1);
            if ((DAT_105c05c8 & 1) == 0) {
              DAT_105c05c8 = DAT_105c05c8 | 1;
              DAT_105c05b8 = 0xffffffff;
              DAT_105c05bc = 0xffffffff;
              DAT_105c05c0 = 0xffffffff;
              DAT_105c05c4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05c8 & 1) == 0) {
              DAT_105c05c8 = DAT_105c05c8 | 1;
              DAT_105c05b8 = 0xffffffff;
              DAT_105c05bc = 0xffffffff;
              DAT_105c05c0 = 0xffffffff;
              DAT_105c05c4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282960(iVar5);
        }
      }
      else {
        if ((DAT_105c05c8 & 1) == 0) {
          DAT_105c05c8 = DAT_105c05c8 | 1;
          DAT_105c05b8 = 0xffffffff;
          DAT_105c05bc = 0xffffffff;
          DAT_105c05c0 = 0xffffffff;
          DAT_105c05c4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105c05b8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105c05c8 & 1) == 0) {
          DAT_105c05c8 = DAT_105c05c8 | 1;
          DAT_105c05b8 = 0xffffffff;
          DAT_105c05bc = 0xffffffff;
          DAT_105c05c0 = 0xffffffff;
          DAT_105c05c4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05b8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_102827c0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10282960(iVar1);
            if ((DAT_105c05c8 & 1) == 0) {
              DAT_105c05c8 = DAT_105c05c8 | 1;
              DAT_105c05b8 = 0xffffffff;
              DAT_105c05bc = 0xffffffff;
              DAT_105c05c0 = 0xffffffff;
              DAT_105c05c4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05c8 & 1) == 0) {
              DAT_105c05c8 = DAT_105c05c8 | 1;
              DAT_105c05b8 = 0xffffffff;
              DAT_105c05bc = 0xffffffff;
              DAT_105c05c0 = 0xffffffff;
              DAT_105c05c4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282830(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_10284170(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105c05dc & 1) == 0) {
        DAT_105c05dc = DAT_105c05dc | 1;
        DAT_105c05cc = 0xffffffff;
        DAT_105c05d0 = 0xffffffff;
        DAT_105c05d4 = 0xffffffff;
        DAT_105c05d8 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105c05cc;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105c05dc & 1) == 0) {
          DAT_105c05dc = DAT_105c05dc | 1;
          DAT_105c05cc = 0xffffffff;
          DAT_105c05d0 = 0xffffffff;
          DAT_105c05d4 = 0xffffffff;
          DAT_105c05d8 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c05cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105c05dc & 1) == 0) {
          DAT_105c05dc = DAT_105c05dc | 1;
          DAT_105c05cc = 0xffffffff;
          DAT_105c05d0 = 0xffffffff;
          DAT_105c05d4 = 0xffffffff;
          DAT_105c05d8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105c05dc & 1) == 0) {
            DAT_105c05dc = DAT_105c05dc | 1;
            DAT_105c05cc = 0xffffffff;
            DAT_105c05d0 = 0xffffffff;
            DAT_105c05d4 = 0xffffffff;
            DAT_105c05d8 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c05cc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105c05dc & 1) == 0) {
            DAT_105c05dc = DAT_105c05dc | 1;
            DAT_105c05cc = 0xffffffff;
            DAT_105c05d0 = 0xffffffff;
            DAT_105c05d4 = 0xffffffff;
            DAT_105c05d8 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105c05cc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10282ad0(iVar1);
            if ((DAT_105c05dc & 1) == 0) {
              DAT_105c05dc = DAT_105c05dc | 1;
              DAT_105c05cc = 0xffffffff;
              DAT_105c05d0 = 0xffffffff;
              DAT_105c05d4 = 0xffffffff;
              DAT_105c05d8 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05dc & 1) == 0) {
              DAT_105c05dc = DAT_105c05dc | 1;
              DAT_105c05cc = 0xffffffff;
              DAT_105c05d0 = 0xffffffff;
              DAT_105c05d4 = 0xffffffff;
              DAT_105c05d8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282c00(iVar5);
        }
      }
      else {
        if ((DAT_105c05dc & 1) == 0) {
          DAT_105c05dc = DAT_105c05dc | 1;
          DAT_105c05cc = 0xffffffff;
          DAT_105c05d0 = 0xffffffff;
          DAT_105c05d4 = 0xffffffff;
          DAT_105c05d8 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105c05cc;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105c05dc & 1) == 0) {
          DAT_105c05dc = DAT_105c05dc | 1;
          DAT_105c05cc = 0xffffffff;
          DAT_105c05d0 = 0xffffffff;
          DAT_105c05d4 = 0xffffffff;
          DAT_105c05d8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_10282a60(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10282c00(iVar1);
            if ((DAT_105c05dc & 1) == 0) {
              DAT_105c05dc = DAT_105c05dc | 1;
              DAT_105c05cc = 0xffffffff;
              DAT_105c05d0 = 0xffffffff;
              DAT_105c05d4 = 0xffffffff;
              DAT_105c05d8 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05dc & 1) == 0) {
              DAT_105c05dc = DAT_105c05dc | 1;
              DAT_105c05cc = 0xffffffff;
              DAT_105c05d0 = 0xffffffff;
              DAT_105c05d4 = 0xffffffff;
              DAT_105c05d8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282ad0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_102846b0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c05e0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105c05f0 & 1) == 0) {
        DAT_105c05f0 = DAT_105c05f0 | 1;
        DAT_105c05e0 = 0xffffffff;
        DAT_105c05e4 = 0xffffffff;
        DAT_105c05e8 = 0xffffffff;
        DAT_105c05ec = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105c05e0;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105c05f0 & 1) == 0) {
          DAT_105c05f0 = DAT_105c05f0 | 1;
          DAT_105c05e0 = 0xffffffff;
          DAT_105c05e4 = 0xffffffff;
          DAT_105c05e8 = 0xffffffff;
          DAT_105c05ec = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c05e0;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105c05f0 & 1) == 0) {
          DAT_105c05f0 = DAT_105c05f0 | 1;
          DAT_105c05e0 = 0xffffffff;
          DAT_105c05e4 = 0xffffffff;
          DAT_105c05e8 = 0xffffffff;
          DAT_105c05ec = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05e0;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105c05f0 & 1) == 0) {
            DAT_105c05f0 = DAT_105c05f0 | 1;
            DAT_105c05e0 = 0xffffffff;
            DAT_105c05e4 = 0xffffffff;
            DAT_105c05e8 = 0xffffffff;
            DAT_105c05ec = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c05e0;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105c05f0 & 1) == 0) {
            DAT_105c05f0 = DAT_105c05f0 | 1;
            DAT_105c05e0 = 0xffffffff;
            DAT_105c05e4 = 0xffffffff;
            DAT_105c05e8 = 0xffffffff;
            DAT_105c05ec = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105c05e0;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10282d70(iVar1);
            if ((DAT_105c05f0 & 1) == 0) {
              DAT_105c05f0 = DAT_105c05f0 | 1;
              DAT_105c05e0 = 0xffffffff;
              DAT_105c05e4 = 0xffffffff;
              DAT_105c05e8 = 0xffffffff;
              DAT_105c05ec = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05e0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05f0 & 1) == 0) {
              DAT_105c05f0 = DAT_105c05f0 | 1;
              DAT_105c05e0 = 0xffffffff;
              DAT_105c05e4 = 0xffffffff;
              DAT_105c05e8 = 0xffffffff;
              DAT_105c05ec = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05e0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282ea0(iVar5);
        }
      }
      else {
        if ((DAT_105c05f0 & 1) == 0) {
          DAT_105c05f0 = DAT_105c05f0 | 1;
          DAT_105c05e0 = 0xffffffff;
          DAT_105c05e4 = 0xffffffff;
          DAT_105c05e8 = 0xffffffff;
          DAT_105c05ec = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105c05e0;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105c05f0 & 1) == 0) {
          DAT_105c05f0 = DAT_105c05f0 | 1;
          DAT_105c05e0 = 0xffffffff;
          DAT_105c05e4 = 0xffffffff;
          DAT_105c05e8 = 0xffffffff;
          DAT_105c05ec = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c05e0;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_10282d00(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10282ea0(iVar1);
            if ((DAT_105c05f0 & 1) == 0) {
              DAT_105c05f0 = DAT_105c05f0 | 1;
              DAT_105c05e0 = 0xffffffff;
              DAT_105c05e4 = 0xffffffff;
              DAT_105c05e8 = 0xffffffff;
              DAT_105c05ec = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c05e0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c05f0 & 1) == 0) {
              DAT_105c05f0 = DAT_105c05f0 | 1;
              DAT_105c05e0 = 0xffffffff;
              DAT_105c05e4 = 0xffffffff;
              DAT_105c05e8 = 0xffffffff;
              DAT_105c05ec = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c05e0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10282d70(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_10284bf0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 8;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



void __fastcall FUN_10284c50(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  code *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_26 [2];
  undefined4 uStack_24;
  
  pcVar10 = (char *)param_1[10];
  if (*pcVar10 == '\0') {
    return;
  }
  if (pcVar10[2] == '\0') {
    return;
  }
  if (pcVar10[3] == '\0') {
    return;
  }
  uStack_24 = 0x46;
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))();
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x2cc))();
    uStack_34 = 0x10284ca7;
    (**(code **)(*param_1 + 0x2d0))();
    return;
  }
  cVar3 = FUN_1027e510();
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x2c))();
  if (cVar3 == '\0') {
    (**(code **)(*param_1 + 0x2cc))();
    uStack_34 = 1;
    uStack_38 = 0x10284cf0;
    (**(code **)(*param_1 + 0x2d0))();
    return;
  }
  uStack_34 = 0x10284d02;
  piVar4 = (int *)thunk_FUN_1027c860();
  iVar6 = *DAT_105c5e3c;
  uStack_34 = param_1[10] + 0x18;
  uStack_38 = 0x10284d1d;
  uStack_38 = (**(code **)(*piVar4 + 0x28c))();
  (**(code **)(iVar6 + 200))();
  if (*(char *)(param_1[10] + 0x50) != '\0') {
    return;
  }
  iVar6 = param_1[10];
  iVar5 = (**(code **)(*DAT_105c5e50 + 0x18))();
  fVar2 = (float)(iVar5 - *(int *)(iVar6 + 0x4c)) * 0.001;
  piVar4 = (int *)thunk_FUN_1027c860();
  iVar6 = (**(code **)(*piVar4 + 0x25c))();
  if (*(float *)(iVar6 + 0x44) == 0.0) {
    return;
  }
  fVar1 = *(float *)(iVar6 + 0x44);
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return;
  }
  *(undefined1 *)(param_1[10] + 0x50) = 1;
  puVar12 = &uStack_24;
  uStack_24 = 0;
  (**(code **)(*param_1 + 0x2d8))(puVar12);
  puVar11 = auStack_26 + -10;
  (**(code **)(*DAT_105c5e38 + 0x20))(auStack_26 + -6,puVar11);
  iVar6 = FUN_1027e320();
  if ((iVar6 != 0) && (piVar4 = (int *)FUN_1027e320(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))(1);
  }
  iVar6 = FUN_10001090(0x410);
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    pcVar10 = "DropContext";
    uVar7 = FUN_1027c860("DropContext");
    piVar4 = (int *)FUN_102b7290(uVar7,pcVar10);
  }
  piVar8 = (int *)thunk_FUN_1027c860();
  cVar3 = (**(code **)(*piVar8 + 0x250))(piVar4,auStack_26 + -10);
  if (cVar3 == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_10284ef4;
    pcVar9 = *(code **)(*piVar4 + 0x7c);
  }
  else {
    FUN_1027c8a0(piVar4);
    FUN_1027aec0(puVar12,puVar11);
    (**(code **)(*piVar4 + 0x80))(1);
    FUN_1027bb30(1,0);
    iVar6 = *DAT_105c5e3c;
    uVar7 = (**(code **)*piVar4)();
    (**(code **)(iVar6 + 0x148))(uVar7);
    iVar6 = (**(code **)(*piVar4 + 0x3d4))();
    if (iVar6 < 1) goto LAB_10284ef4;
    uVar7 = (**(code **)(*piVar4 + 0x3d8))(0);
    FUN_102b5c10(uVar7);
    piVar4 = (int *)FUN_102b4e30(uVar7);
    pcVar9 = *(code **)(*piVar4 + 0x3bc);
  }
  (*pcVar9)(1);
LAB_10284ef4:
  piVar4 = (int *)thunk_FUN_1027c860();
  (**(code **)(*piVar4 + 0x254))(&uStack_38);
  FUN_100918b0();
  return;
}



void __fastcall FUN_10284f60(int param_1)

{
  FUN_102833a0();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_10284fc0(int param_1)

{
  FUN_10283750();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __thiscall FUN_10285020(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10283c30(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_10283c30(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_10283c30(param_2);
  return;
}



void __thiscall FUN_10285090(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10284170(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_10284170(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_10284170(param_2);
  return;
}



void __thiscall FUN_10285100(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102846b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102846b0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102846b0(param_2);
  return;
}



void FUN_10285170(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f4 == '\0') {
    DAT_105c05f4 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "alpha";
    local_14 = "m_flAlpha";
    local_10 = "float";
    local_c = &DAT_103eeb30;
    local_4 = &LAB_1027ad50;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102851d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f5 == '\0') {
    DAT_105c05f5 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "PaintBackgroundType";
    local_14 = "m_nPaintBackgroundType";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_1027ad60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10285230(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f6 == '\0') {
    DAT_105c05f6 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "Texture1";
    local_14 = "m_nBgTextureId1";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner1";
    local_4 = &LAB_1027ad70;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10285290(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f7 == '\0') {
    DAT_105c05f7 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "Texture2";
    local_14 = "m_nBgTextureId2";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner2";
    local_4 = &LAB_1027ad80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102852f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f8 == '\0') {
    DAT_105c05f8 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "Texture3";
    local_14 = "m_nBgTextureId3";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner3";
    local_4 = &LAB_1027ad90;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10285350(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c05f9 == '\0') {
    DAT_105c05f9 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    local_18 = "Texture4";
    local_14 = "m_nBgTextureId4";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner4";
    local_4 = &LAB_1027ada0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



int __thiscall FUN_102853b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xffff;
  local_16 = 0xffff;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_1c = param_2;
  iVar2 = FUN_10283060(&local_1c);
  if (iVar2 == -1) {
    FUN_100918b0();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_100918b0();
  return iVar2 * 0x2c + 0x10 + iVar1;
}



void __fastcall FUN_10285420(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  
  FUN_102e0870(0);
  param_1[0x2c] = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  uVar2 = (**(code **)(*DAT_105c5e44 + 0x28))();
  param_1[0x12] = uVar2;
  (**(code **)(*DAT_105c5e40 + 4))(uVar2,param_1);
  iVar3 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(unaff_EBX,unaff_retaddr);
  (**(code **)(iVar3 + 8))(uVar2);
  iVar3 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(unaff_EBP,unaff_EBX);
  (**(code **)(iVar3 + 0x10))(uVar2);
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x7dc;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  param_1[0x28] = 2;
  param_1[0x17] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x44] = 0x437f0000;
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfe;
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0xd] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  iVar3 = FUN_10001090(0x5c);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10284bf0();
  }
  piVar1 = param_1 + 0x1e;
  param_1[10] = uVar2;
  param_1[0xf] = 0;
  param_1[0x11] = 0xffffffff;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "fgcolor_override";
  *(undefined4 **)(*piVar1 + 4 + iVar3) = param_1 + 0x23;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "bgcolor_override";
  *(undefined4 **)(*piVar1 + 4 + iVar3) = param_1 + 0x24;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfd;
  param_1[0x33] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  FUN_102e0870(0);
  FUN_102e0870(0);
  FUN_102e0870(0);
  FUN_102e0870(0);
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  param_1[5] = 5;
  return;
}



void FUN_10285610(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_10280e10(param_1);
  if (iVar2 != 0) {
    local_10[0] = 0;
    if (param_1 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      pcVar3 = param_1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_10001090(pcVar3 + (1 - (int)(param_1 + 1)));
      FUN_102db010(uVar4,param_1,pcVar3 + (1 - (int)(param_1 + 1)));
    }
    local_4 = param_3;
    local_8 = param_2;
    local_c = uVar4;
    FUN_10283150(*(undefined4 *)(iVar2 + 0x3c),local_10);
    FUN_10046ec0(uVar4);
  }
  return;
}



void __thiscall FUN_10285700(int *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  int unaff_EBX;
  int iVar13;
  int iVar14;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int local_124;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [260];
  char cStack_4;
  
  DAT_1051eb5c = 0xffffffff;
  if (*(char *)param_1[10] == '\0') {
    DAT_1051eb5c = 0xffffffff;
    return;
  }
  if (((char *)param_1[10])[2] == '\0') {
    DAT_1051eb5c = 0xffffffff;
    return;
  }
  (**(code **)(*DAT_105c5e38 + 0x20))(&local_120);
  *(undefined4 *)(param_1[10] + 0x10) = uStack_128;
  *(undefined4 *)(param_1[10] + 0x14) = uStack_12c;
  iVar5 = FUN_1027e320();
  if (iVar5 != 0) {
    piVar7 = param_1;
    FUN_1027e320(param_1);
    FUN_10282fa0(piVar7);
  }
  *(undefined1 *)(param_1[10] + 2) = 0;
  iVar5 = param_1[10];
  iVar13 = *(int *)(iVar5 + 0x24);
  piStack_130 = (int *)(iVar5 + 0x18);
  piStack_110 = (int *)0x0;
  bVar3 = false;
  if (*(char *)(iVar5 + 3) == '\0') goto LAB_10285a11;
  FUN_102db010(auStack_108,"default",0x100);
  iVar5 = iVar13;
  if (((cStack_4 != '\0') && (cVar4 = FUN_1027e510(), cVar4 != '\0')) &&
     (iVar6 = FUN_1027e320(), iVar6 != 0)) {
    piVar7 = (int *)FUN_1027e320();
    iVar6 = (**(code **)(*piVar7 + 0x14))(uStack_128,uStack_12c,0);
    if (iVar6 != 0) {
      iVar5 = *DAT_105c5e40;
      uVar8 = (**(code **)(*param_1 + 0x68))();
      piVar9 = (int *)(**(code **)(iVar5 + 0xdc))(iVar6,uVar8);
      iVar5 = unaff_EBX;
      if (piVar9 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar7 + 0x3d4))();
        iVar14 = 0;
        iVar5 = unaff_EBX;
        if (0 < iVar6) {
          do {
            uVar8 = (**(code **)(*piVar7 + 0x3d8))(iVar14);
            piVar10 = (int *)FUN_102b4e30(uVar8);
            if (((piVar10 == piVar9) && (iVar11 = (**(code **)(*piVar10 + 0x43c))(), iVar11 != 0))
               && ((pcVar12 = (char *)FUN_102df740("command",&DAT_103b65cf), pcVar12 != (char *)0x0
                   && (*pcVar12 != '\0')))) {
              FUN_102db010(&iStack_114,pcVar12,0x100);
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar6);
        }
      }
    }
    (**(code **)(*piVar7 + 0x7c))(1);
    *(undefined4 *)(param_1[10] + 0x54) = 0xffffffff;
  }
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      FUN_102dee10("command",auStack_108);
      FUN_102def10("screenx",uStack_128);
      FUN_102def10("screeny",uStack_12c);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  if (*(int *)(param_1[10] + 0x48) == -1) {
LAB_102859f3:
    iVar13 = iVar5;
    piStack_110 = (int *)0x0;
  }
  else {
    iVar5 = (**(code **)(*DAT_105c5e44 + 0x40))(*(int *)(param_1[10] + 0x48));
    if (iVar5 == 0) {
      iVar5 = iVar13;
      goto LAB_102859f3;
    }
    iVar6 = *DAT_105c5e40;
    uVar8 = FUN_102c4140();
    piStack_110 = (int *)(**(code **)(iVar6 + 0xdc))(iVar5,uVar8);
    if ((piStack_110 != (int *)0x0) && (param_2 == '\0')) {
      uStack_10c = uStack_128;
      uStack_134 = uStack_12c;
      FUN_1027ba90(&uStack_10c,&uStack_134);
      uVar8 = uStack_10c;
      iVar5 = 0;
      if (0 < iVar13) {
        do {
          FUN_102def10(&DAT_103f380c,uVar8);
          FUN_102def10(&DAT_103f3808,uStack_134);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar13);
      }
      bVar3 = true;
      goto LAB_10285a11;
    }
  }
  (**(code **)(*param_1 + 0x234))(piStack_130);
LAB_10285a11:
  iVar5 = 0;
  *(undefined1 *)(param_1[10] + 3) = 0;
  *(undefined4 *)(param_1[10] + 0x38) = 0;
  *(undefined4 *)(param_1[10] + 0x48) = 0xffffffff;
  local_124 = 0;
  local_120 = 0;
  iStack_11c = 0;
  iStack_118 = 0;
  iStack_114 = 0;
  if (0 < iVar13) {
    do {
      iVar14 = iStack_118;
      iVar6 = *piStack_130;
      if (local_120 < iStack_118 + 1) {
        FUN_1016cb60((iStack_118 - local_120) + 1);
      }
      iStack_118 = iStack_118 + 1;
      iVar11 = (iStack_118 - iVar14) + -1;
      iStack_114 = local_124;
      if (0 < iVar11) {
        iVar1 = local_124 + iVar14 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar11 * 4);
      }
      puVar2 = (undefined4 *)(local_124 + iVar14 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(iVar6 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar13);
  }
  piStack_130[3] = 0;
  if ((bVar3) && (piStack_110 != (int *)0x0)) {
    (**(code **)(*piStack_110 + 0x274))(&local_124);
  }
  iVar5 = 0;
  if (0 < iVar13) {
    do {
      FUN_102df1f0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar13);
  }
  iStack_118 = 0;
  if (-1 < iStack_11c) {
    if (local_124 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_124);
      local_124 = 0;
    }
    local_120 = 0;
  }
  if ((-1 < iStack_11c) && (local_124 != 0)) {
    iStack_114 = local_124;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_124);
  }
  return;
}



void __fastcall FUN_10285b60(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iVar8 = 0;
  if (*(int *)(param_1[10] + 0x24) == 0) {
    iVar9 = *DAT_105c5e44;
    uVar4 = (**(code **)*param_1)();
    (**(code **)(iVar9 + 0x3c))(uVar4);
    FUN_10231af0(*(undefined4 *)(param_1[10] + 0x38),(int)register0x00000010 + -0x20);
    uStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    (**(code **)(*param_1 + 0x260))(&uStack_18);
    iVar9 = iStack_10;
    if (0 < iStack_10) {
      do {
        puVar1 = *(undefined4 **)(uStack_1c + iVar8 * 4);
        if (puVar1 == (undefined4 *)0x0) {
          uVar4 = 0xffffffff;
        }
        else {
          iVar6 = *DAT_105c5e44;
          uVar4 = (**(code **)*puVar1)();
          uVar4 = (**(code **)(iVar6 + 0x3c))(uVar4);
        }
        iVar6 = param_1[10];
        iVar2 = *(int *)(iVar6 + 0x38);
        if (*(int *)(iVar6 + 0x30) < iVar2 + 1) {
          FUN_1016cb60((iVar2 - *(int *)(iVar6 + 0x30)) + 1);
        }
        *(int *)(iVar6 + 0x38) = *(int *)(iVar6 + 0x38) + 1;
        iVar3 = *(int *)(iVar6 + 0x2c);
        iVar5 = (*(int *)(iVar6 + 0x38) - iVar2) + -1;
        *(int *)(iVar6 + 0x3c) = iVar3;
        if (0 < iVar5) {
          iVar3 = iVar3 + iVar2 * 4;
          FUN_102dafa0(iVar3 + 4,iVar3,iVar5 * 4);
        }
        puVar1 = (undefined4 *)(*(int *)(iVar6 + 0x2c) + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
    iVar8 = *(int *)(param_1[10] + 0x38);
    iVar9 = 0;
    if (0 < iVar8) {
      do {
        iVar6 = *(int *)(*(int *)(param_1[10] + 0x2c) + iVar9 * 4);
        if ((iVar6 != -1) && (iVar6 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar6), iVar6 != 0)) {
          iVar2 = *DAT_105c5e40;
          uVar4 = FUN_102c4140();
          piVar7 = (int *)(**(code **)(iVar2 + 0xdc))(iVar6,uVar4);
          if (piVar7 != (int *)0x0) {
            iVar6 = FUN_102de0e0(0x24);
            if (iVar6 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_102de100("DragDrop");
            }
            FUN_102defa0("panel",piVar7);
            (**(code **)(*piVar7 + 0x264))(uVar4);
            iVar6 = param_1[10];
            iVar2 = *(int *)(iVar6 + 0x24);
            if (*(int *)(iVar6 + 0x1c) < iVar2 + 1) {
              FUN_1016cb60((iVar2 - *(int *)(iVar6 + 0x1c)) + 1);
            }
            *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
            iVar3 = *(int *)(iVar6 + 0x18);
            iVar5 = (*(int *)(iVar6 + 0x24) - iVar2) + -1;
            *(int *)(iVar6 + 0x28) = iVar3;
            if (0 < iVar5) {
              iVar3 = iVar3 + iVar2 * 4;
              FUN_102dafa0(iVar3 + 4,iVar3,iVar5 * 4);
            }
            puVar1 = (undefined4 *)(*(int *)(iVar6 + 0x18) + iVar2 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = uVar4;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar8);
    }
    iStack_10 = 0;
    if (-1 < iStack_14) {
      if (uStack_1c != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
        uStack_1c = 0;
      }
      uStack_18 = 0;
    }
    if ((-1 < iStack_14) && (uStack_1c != 0)) {
      iStack_c = uStack_1c;
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
    }
  }
  return;
}



void __fastcall FUN_10285e90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int local_18;
  int aiStack_14 [5];
  
  local_18 = param_1[0x53];
  local_2c = local_18 + -1;
  if (-1 < local_2c) {
    do {
      iVar1 = *(int *)(param_1[0x50] + local_2c * 4);
      if ((iVar1 == -1) || (iVar1 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar1), iVar1 == 0)) {
LAB_10285f0b:
        iVar1 = (param_1[0x53] - local_2c) + -1;
        if (0 < iVar1) {
          iVar5 = local_2c * 4 + param_1[0x50];
          FUN_102dafa0(iVar5,iVar5 + 4,iVar1 * 4);
        }
        param_1[0x53] = param_1[0x53] + -1;
      }
      else {
        iVar5 = *DAT_105c5e40;
        uVar2 = FUN_102c4140();
        piVar3 = (int *)(**(code **)(iVar5 + 0xdc))(iVar1,uVar2);
        if (piVar3 == (int *)0x0) goto LAB_10285f0b;
        iVar1 = (**(code **)(*piVar3 + 0x25c))();
        if (*(int *)(iVar1 + 0x48) == -1) {
LAB_10285f9c:
          (**(code **)(*piVar3 + 0x26c))();
        }
        else {
          iVar1 = (**(code **)(*DAT_105c5e44 + 0x40))(*(int *)(iVar1 + 0x48));
          if (iVar1 == 0) goto LAB_10285f9c;
          iVar5 = *DAT_105c5e40;
          uVar2 = FUN_102c4140();
          piVar4 = (int *)(**(code **)(iVar5 + 0xdc))(iVar1,uVar2);
          piStack_20 = piVar4;
          if (piVar4 == (int *)0x0) goto LAB_10285f9c;
          aiStack_14[0] = 0;
          aiStack_14[1] = 0;
          aiStack_14[2] = 0;
          aiStack_14[3] = 0;
          aiStack_14[4] = 0;
          iVar1 = (**(code **)(*piVar3 + 0x25c))();
          iStack_1c = (**(code **)(*piVar3 + 0x25c))();
          iStack_24 = *(int *)(iVar1 + 0x38);
          iStack_1c = iStack_1c + 0x18;
          iStack_28 = 0;
          if (0 < iStack_24) {
            do {
              iVar6 = iStack_28;
              iVar5 = *(int *)(*(int *)(iVar1 + 0x2c) + iStack_28 * 4);
              if ((iVar5 == -1) || (iVar5 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar5), iVar5 == 0))
              {
                iVar5 = 0;
              }
              else {
                iVar6 = *DAT_105c5e40;
                uVar2 = FUN_102c4140();
                iVar5 = (**(code **)(iVar6 + 0xdc))(iVar5,uVar2);
                iVar6 = iStack_28;
              }
              if (iVar5 != 0) {
                iStack_28 = iVar5;
                FUN_10231af0(aiStack_14[3],&iStack_28);
              }
              iStack_28 = iVar6 + 1;
            } while (iStack_28 < iStack_24);
            piVar4 = piStack_20;
          }
          (**(code **)(*piVar4 + 0x270))(iStack_1c,aiStack_14);
          aiStack_14[3] = 0;
          if (-1 < aiStack_14[2]) {
            if (aiStack_14[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_14[0]);
              aiStack_14[0] = 0;
            }
            aiStack_14[1] = 0;
          }
          aiStack_14[4] = aiStack_14[0];
          if ((-1 < aiStack_14[2]) && (aiStack_14[0] != 0)) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_14[0]);
          }
        }
      }
      local_2c = local_2c + -1;
    } while (-1 < local_2c);
  }
  if (local_18 == 0) {
                    // WARNING: Could not recover jumptable at 0x102860f9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x130))();
    return;
  }
  return;
}



void __thiscall FUN_10286100(undefined4 *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  int unaff_EBP;
  int iVar8;
  undefined4 *unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 0x25c))();
    if ((*(int *)(iVar3 + 0x54) == -1) ||
       (iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(*(int *)(iVar3 + 0x54)), iVar3 == 0)) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar8 = *DAT_105c5e40;
      uVar4 = FUN_102c4140();
      piVar5 = (int *)(**(code **)(iVar8 + 0xdc))(iVar3,uVar4);
    }
    iVar3 = *DAT_105c5e3c;
    uVar4 = (**(code **)*param_1)();
    (**(code **)(iVar3 + 0x148))(uVar4);
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0xd4))(), cVar2 != '\0')) {
      iVar3 = *DAT_105c5e3c;
      uVar4 = (**(code **)*piVar5)();
      (**(code **)(iVar3 + 0x148))(uVar4);
    }
    iVar3 = param_1[0x53];
    iVar8 = 0;
    if (0 < iVar3) {
      do {
        iVar6 = *(int *)(*(int *)(unaff_EBP + 0x140) + iVar8 * 4);
        if ((iVar6 == -1) || (iVar6 = (**(code **)(*DAT_105c5e44 + 0x40))(iVar6), iVar6 == 0)) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          iVar1 = *DAT_105c5e40;
          uVar4 = FUN_102c4140();
          puVar7 = (undefined4 *)(**(code **)(iVar1 + 0xdc))(iVar6,uVar4);
        }
        if (puVar7 == unaff_retaddr) {
          return;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    iVar3 = *DAT_105c5e44;
    uVar4 = (**(code **)*unaff_retaddr)();
    uVar4 = (**(code **)(iVar3 + 0x3c))(uVar4);
    iVar3 = *(int *)(unaff_EBX + 0x14c);
    if (*(int *)(unaff_EBX + 0x144) < iVar3 + 1) {
      FUN_1016cb60((iVar3 - *(int *)(unaff_EBX + 0x144)) + 1);
    }
    *(int *)(unaff_EBX + 0x14c) = *(int *)(unaff_EBX + 0x14c) + 1;
    iVar8 = *(int *)(unaff_EBX + 0x140);
    iVar6 = (*(int *)(unaff_EBX + 0x14c) - iVar3) + -1;
    *(int *)(unaff_EBX + 0x150) = iVar8;
    if (0 < iVar6) {
      iVar8 = iVar8 + iVar3 * 4;
      FUN_102dafa0(iVar8 + 4,iVar8,iVar6 * 4);
    }
    puVar7 = (undefined4 *)(*(int *)(unaff_EBX + 0x140) + iVar3 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = uVar4;
    }
  }
  return;
}



void __thiscall
FUN_102862b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_retaddr;
  
  uVar1 = param_5;
  cVar2 = (**(code **)(*DAT_105c5e40 + 0x68))(param_5);
  if (cVar2 != '\0') {
    cVar2 = FUN_1027b6c0(uVar1);
    if ((cVar2 != '\0') &&
       (iVar3 = (**(code **)(*DAT_105c5e40 + 0xac))(uVar1,param_2,param_3,0), iVar3 != 0)) {
      FUN_10231af0(*(undefined4 *)(unaff_retaddr + 0xc),&param_4);
    }
    piVar4 = (int *)(**(code **)(*DAT_105c5e40 + 0x4c))(uVar1);
    iVar3 = piVar4[3];
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        FUN_102862b0(param_1,unaff_retaddr,param_3,*(undefined4 *)(*piVar4 + iVar5 * 4));
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  return;
}



int FUN_10286360(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uStack_28;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (DAT_1051eb30 == -1) {
    return 0;
  }
  iVar8 = DAT_1051eb30;
  iVar2 = (**(code **)(*DAT_105c5e44 + 0x40))(DAT_1051eb30);
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = *DAT_105c5e40;
  uVar3 = FUN_102c4140();
  iVar2 = (**(code **)(iVar4 + 0xdc))(iVar2,uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  local_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  (**(code **)(*DAT_105c5e38 + 0x20))
            ((int)register0x00000010 + -0x30,(int)register0x00000010 + -0x34);
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x18))();
  if ((DAT_1051eb30 == -1) ||
     (iVar4 = (**(code **)(*DAT_105c5e44 + 0x40))(DAT_1051eb30), iVar4 == 0)) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *DAT_105c5e40;
    uVar3 = FUN_102c4140();
    puVar5 = (undefined4 *)(**(code **)(iVar6 + 0xdc))(iVar4,uVar3);
  }
  iVar4 = (**(code **)*puVar5)();
  cVar1 = (**(code **)(*DAT_105c5e3c + 0xcc))();
  if ((cVar1 == '\0') ||
     (cVar1 = (**(code **)(*DAT_105c5e3c + 0xd4))(unaff_EDI,iVar8), cVar1 == '\0')) {
LAB_1028650c:
    iVar7 = iStack_1c;
    if (iStack_1c == 0) goto LAB_10286555;
  }
  else {
    iVar6 = (**(code **)(*DAT_105c5e3c + 0x130))();
    while (iVar6 = iVar6 + -1, iVar7 = iStack_1c, -1 < iVar6) {
      if (iStack_1c != 0) goto joined_r0x10286519;
      iVar7 = (**(code **)(*DAT_105c5e3c + 0x134))(iVar6);
      if (((iVar7 != iVar2) && (iVar7 != iVar4)) &&
         (cVar1 = (**(code **)(*DAT_105c5e40 + 0x68))(iVar7), cVar1 != '\0')) {
        FUN_102862b0(&uStack_28,unaff_EDI,iVar8,iVar7);
      }
    }
    if (iStack_1c == 0) {
      FUN_102862b0(&uStack_28,unaff_EDI,iVar8,iVar2);
      goto LAB_1028650c;
    }
  }
joined_r0x10286519:
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    iVar8 = *DAT_105c5e40;
    puVar5 = (undefined4 *)(uStack_28 + iVar7 * 4);
    uVar3 = (**(code **)(*unaff_ESI + 0x68))();
    iVar8 = (**(code **)(iVar8 + 0xdc))(*puVar5,uVar3);
    if (iVar8 != 0) {
      FUN_100918b0();
      return iVar8;
    }
  }
LAB_10286555:
  FUN_100918b0();
  return 0;
}



undefined4 __fastcall FUN_10286580(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if ((uVar1 != 0xffffffff) && (uVar3 = uVar1 & 0xfffff, uVar3 < DAT_105c5c24)) {
    uVar2 = *(uint *)(DAT_105c5c18 + uVar3 * 8);
    if ((((uVar1 >> 0x14 & 0x7ff ^ uVar2) & 0x7fffffff) == 0) &&
       ((uVar2 & 0x80000000) != 0x80000000)) {
      return *(undefined4 *)(DAT_105c5c18 + 4 + uVar3 * 8);
    }
  }
  return 0;
}



void __fastcall FUN_102865d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10283430();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_102834d0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102833a0();
  return;
}



void __fastcall FUN_10286620(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102837e0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_10283880(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10283750();
  return;
}



void __fastcall FUN_10286670(int param_1)

{
  FUN_10283a10();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_102866d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10282640();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_10283aa0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10283a10();
  return;
}



void FUN_10286720(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  piVar1 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x48))();
  if ((iVar2 == 0) || (pcVar3 = (char *)(**(code **)(*piVar1 + 0x48))(), *pcVar3 == '\0')) {
    Warning("Can\'t add Keybindings Context for unnamed panels\n");
    return;
  }
  iVar2 = FUN_102853b0(param_1);
  if (iVar2 == 0) {
    return;
  }
  iVar4 = FUN_102c5770(&param_2);
  if (iVar4 == -1) {
    FUN_10231af0(*(undefined4 *)(iVar2 + 0x14),&param_2);
    return;
  }
  return;
}



void __fastcall FUN_10286790(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_1046b9bc;
  local_4 = param_1;
  iVar2 = FUN_1027b870();
  if ((iVar2 != -1) && (local_4 = param_1, iVar2 = FUN_102853b0(param_1[0x11]), iVar2 != 0)) {
    FUN_1004af20(&local_4);
  }
  if (*(char *)(param_1[10] + 2) != '\0') {
    FUN_10285700(0,0xffffffff,0);
  }
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xffbf;
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 1;
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    FUN_102a0be0();
    FUN_10046ec0(iVar2);
  }
  FUN_10280c10(0);
  iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(param_1[0x12]);
  while (iVar2 != 0) {
    uVar3 = (**(code **)(*DAT_105c5e40 + 0x48))(param_1[0x12],0);
    cVar1 = (**(code **)(*DAT_105c5e40 + 0x74))(uVar3);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_105c5e40 + 0x40))(uVar3,0);
    }
    else {
      (**(code **)(*DAT_105c5e40 + 0x78))(uVar3);
    }
    iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(param_1[0x12]);
  }
  (**(code **)(*DAT_105c5e44 + 0x2c))(param_1[0x12]);
  FUN_10046ec0(param_1[0x2c]);
  iVar2 = param_1[10];
  param_1[0x12] = 0;
  if (iVar2 != 0) {
    FUN_100918b0();
    FUN_100918b0();
    FUN_10046ec0(iVar2);
  }
  if (-1 < (int)param_1[0x40]) {
    if (param_1[0x3e] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x3e]);
      param_1[0x3e] = 0;
    }
    param_1[0x3f] = 0;
  }
  if (-1 < (int)param_1[0x3b]) {
    if (param_1[0x39] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x39]);
      param_1[0x39] = 0;
    }
    param_1[0x3a] = 0;
  }
  if (-1 < (int)param_1[0x36]) {
    if (param_1[0x34] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x34]);
      param_1[0x34] = 0;
    }
    param_1[0x35] = 0;
  }
  if (-1 < (int)param_1[0x31]) {
    if (param_1[0x2f] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x2f]);
      param_1[0x2f] = 0;
    }
    param_1[0x30] = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  if (-1 < (int)param_1[0x15]) {
    if (param_1[0x13] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x13]);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  return;
}



void __thiscall FUN_10286b90(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
  cVar1 = (**(code **)(*param_1 + 0x1a4))();
  if ((cVar1 != '\0') && (iVar2 - param_1[0xf] < 300)) {
    (**(code **)(*param_1 + 0x2fc))(param_2);
    return;
  }
  FUN_102b6740(param_1,param_2);
  uVar3 = (**(code **)*param_1)();
  cVar1 = FUN_1027b6c0(uVar3);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x128))(), cVar1 == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x2d4))();
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x124))();
    if (cVar1 != '\0') {
      piVar4 = (int *)FUN_10286580();
      cVar1 = (**(code **)(*piVar4 + 0x30))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 400))(param_2);
    (**(code **)(*param_1 + 0x2d4))();
  }
  return;
}



void __thiscall FUN_10286c70(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
  param_1[0xf] = iVar2;
  uVar3 = (**(code **)*param_1)();
  cVar1 = FUN_1027b6c0(uVar3);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x128))(), cVar1 == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x2d4))();
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x124))();
    if (cVar1 != '\0') {
      piVar4 = (int *)FUN_10286580();
      cVar1 = (**(code **)(*piVar4 + 0x50))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x194))(param_2);
    (**(code **)(*param_1 + 0x2d4))();
  }
  return;
}



void __thiscall FUN_10287090(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_1027b6c0(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 == '\0') {
      iVar4 = FUN_102de0e0(0x24);
      if (iVar4 == 0) {
        FUN_1027b4a0(0);
        return;
      }
      uVar2 = FUN_102df4a0("KeyTyped","unichar",param_2);
      FUN_1027b4a0(uVar2);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x124))();
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_10286580();
      cVar1 = (**(code **)(*piVar3 + 0x60))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x1d8))(param_2);
  }
  return;
}



void __thiscall FUN_10287140(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_1027b6c0(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 == '\0') {
      iVar4 = FUN_102de0e0(0x24);
      if (iVar4 == 0) {
        FUN_1027b4a0(0);
        return;
      }
      uVar2 = FUN_102df4a0("KeyCodeReleased",&DAT_104084ec,param_2);
      FUN_1027b4a0(uVar2);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x124))();
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_10286580();
      cVar1 = (**(code **)(*piVar3 + 0x58))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x1dc))(param_2);
  }
  return;
}



void __fastcall FUN_102871f0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  bVar1 = (**(code **)(*param_1 + 0x84))();
  if (((bVar1 != 0) && (*(char *)(param_1[10] + 2) == '\0')) && (iVar4 = FUN_1027c860(), iVar4 == 0)
     ) {
    iVar4 = (**(code **)(*param_1 + 0x98))();
    if (iVar4 != 0) {
      do {
        bVar2 = (**(code **)(*DAT_105c5e40 + 0x3c))(iVar4);
        bVar1 = bVar1 & bVar2;
        iVar4 = (**(code **)(*DAT_105c5e40 + 0x50))(iVar4);
      } while (iVar4 != 0);
    }
    if (bVar1 != 0) {
      iVar4 = *param_1;
      uVar5 = (**(code **)(*DAT_105c5e3c + 0x18))();
      cVar3 = (**(code **)(iVar4 + 0xa4))(uVar5);
      if (cVar3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 0xf0))();
        cVar3 = (**(code **)(*param_1 + 0x124))();
        if (cVar3 != '\0') {
          piVar6 = (int *)FUN_10286580();
          uVar5 = (**(code **)(*piVar6 + 100))(param_1);
        }
        iVar4 = (**(code **)(*DAT_105c5e38 + 0x34))();
        if (iVar4 != 0) {
          uVar5 = (**(code **)(*DAT_105c5e38 + 0x34))();
        }
        (**(code **)(*DAT_105c5e3c + 200))(uVar5);
      }
    }
  }
  return;
}



uint __fastcall FUN_10287300(int param_1)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x94) == -1) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)FUN_10286580();
                    // WARNING: Could not recover jumptable at 0x10287317. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 4))();
  return uVar2;
}



void __thiscall FUN_10287320(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uStack00000000;
  
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)*param_2)();
  iVar3 = (**(code **)(iVar1 + 0x3c))(uVar2);
  iVar1 = *(int *)(param_1 + 0x70);
  iVar4 = 0;
  if (0 < iVar1) {
    piVar5 = *(int **)(param_1 + 100);
    do {
      if (*piVar5 == iVar3) {
        if (iVar4 != -1) {
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_10231af0(iVar1,&uStack00000000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102873f0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(param_2 + 4);
  }
  *(uint *)(param_1 + 0x94) = uVar2;
  if ((uVar2 != 0xffffffff) && (uVar3 = uVar2 & 0xfffff, uVar3 < DAT_105c5c24)) {
    uVar1 = *(uint *)(DAT_105c5c18 + uVar3 * 8);
    if ((((uVar2 >> 0x14 & 0x7ff ^ uVar1) & 0x7fffffff) == 0) &&
       ((uVar1 & 0x80000000) != 0x80000000)) {
      (**(code **)(**(int **)(DAT_105c5c18 + 4 + uVar3 * 8) + 0x2c))(param_1);
      return;
    }
  }
  (**(code **)(_DAT_00000000 + 0x2c))(param_1);
  return;
}



char __fastcall FUN_10287470(int *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = param_1[0x25];
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0xfffff) < DAT_105c5c24)) {
    uVar2 = *(uint *)(DAT_105c5c18 + (uVar1 & 0xfffff) * 8);
    if ((((uVar1 >> 0x14 & 0x7ff ^ uVar2) & 0x7fffffff) == 0) &&
       ((uVar2 & 0x80000000) != 0x80000000)) {
      piVar4 = (int *)FUN_10286580();
      cVar3 = (**(code **)(*piVar4 + 4))();
      if (cVar3 != '\0') {
        return cVar3;
      }
      iVar5 = (**(code **)(*param_1 + 0x94))();
      if (iVar5 != 0) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x94))();
        cVar3 = (**(code **)(*piVar4 + 0x124))();
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
  }
  return '\0';
}



void __thiscall FUN_10287510(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piVar1 = param_2;
  piStack_10 = param_2;
  iVar5 = *param_1;
  pcStack_14 = "Panel.FgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x1028752e;
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x14c))();
  uStack_1c = *puVar3;
  piStack_20 = (int *)0x1028753b;
  (**(code **)(iVar5 + 0xe0))();
  iVar5 = *param_1;
  piStack_20 = piVar1;
  pcStack_24 = "Panel.BgColor";
  piStack_28 = (int *)((int)register0x00000010 + -0xc);
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x14c))();
  (**(code **)(iVar5 + 0xdc))(*puVar3);
  uStack_1c = 0xc0ffffff;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&uStack_1c,"DragDrop.DragFrame",0xc0ffffff);
  piStack_28 = (int *)0xff96ff96;
  param_1[0xb] = *piVar4;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&piStack_28,"DragDrop.DropFrame",0xff96ff96);
  param_1[0xc] = *piVar4;
  iVar5 = (**(code **)(*piVar1 + 0xc))("DefaultVerySmall",0);
  param_1[0x10] = iVar5;
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xfeff;
  cVar2 = (**(code **)(*param_1 + 0x124))();
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_10286580();
    (**(code **)(*piVar4 + 0x5c))(piVar1);
  }
  return;
}



undefined4 __thiscall FUN_10287610(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_102ddbb0();
  iVar3 = FUN_10281f10(uVar2,param_2);
  if ((iVar3 != 0) && (local_8[0] = *(int *)(iVar3 + 8), local_8[0] != 0)) {
    iVar4 = FUN_102831c0(local_8);
    if ((iVar4 != -1) &&
       (puVar1 = *(undefined4 **)(DAT_1051eb90 + 0x14 + iVar4 * 0x18), puVar1 != (undefined4 *)0x0))
    {
      (**(code **)*puVar1)(param_1,param_3,iVar3);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102876a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_102ddbb0();
  iVar3 = FUN_10281f10(uVar2,param_2);
  if ((iVar3 != 0) && (local_8[0] = *(int *)(iVar3 + 8), local_8[0] != 0)) {
    iVar4 = FUN_102831c0(local_8);
    if ((iVar4 != -1) &&
       (piVar1 = *(int **)(DAT_1051eb90 + 0x14 + iVar4 * 0x18), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(param_1,param_3,iVar3);
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10287730(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_8 [2];
  
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    uVar3 = FUN_102ddbb0();
    uVar4 = (**(code **)(*param_1 + 0x74))();
    iVar2 = FUN_10281f10(uVar3,uVar4);
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) &&
        (aiStack_8[0] = *(int *)(iVar2 + 8), iVar5 = FUN_102831c0(aiStack_8), iVar5 != -1)) &&
       (piVar1 = *(int **)(DAT_1051eb90 + 0x14 + iVar5 * 0x18), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(param_1,param_3,iVar2);
    }
    iVar2 = FUN_102dde50();
  }
  return;
}



void __thiscall FUN_102877d0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_10 [3];
  
  do {
    *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & 0xfdff;
    local_18 = param_2[3];
    if (0 < local_18) {
      iVar4 = 0;
      do {
        iVar1 = *param_2;
        local_10[0] = *(int *)(iVar1 + 8 + iVar4);
        if (((local_10[0] != 0) && (iVar3 = FUN_102831c0(local_10), iVar3 != -1)) &&
           (piVar2 = *(int **)(DAT_1051eb90 + 0x14 + iVar3 * 0x18), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 8))(param_1,iVar1 + iVar4);
        }
        iVar4 = iVar4 + 0x18;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    param_2 = (int *)param_2[5];
  } while (param_2 != (int *)0x0);
  return;
}



undefined4 __thiscall FUN_10287860(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_102da310(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != 0) {
    iVar1 = FUN_102832b0(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102878c0(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_102da310(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != 0) {
    iVar1 = FUN_10283660(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



int __thiscall FUN_10287920(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10282190(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_10285020(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



int __thiscall FUN_10287980(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10282370(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_10285090(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



int __thiscall FUN_102879e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10282550(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_10285100(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __fastcall FUN_10287a40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < *(int *)(param_1 + 8))) &&
         ((iVar2 <= iVar1 && (iVar1 = FUN_102820a0(iVar2), iVar1 != iVar2)))) {
        FUN_100918b0();
        *(undefined4 *)(iVar2 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x2c + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if (((iVar2 != 0) && (iVar2 < 1)) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_10287ae0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x124))();
  if (cVar1 == '\0') {
    FUN_102871f0();
                    // WARNING: Could not recover jumptable at 0x10287b2a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x1e4))();
    return;
  }
  piVar2 = (int *)FUN_10286580();
  cVar1 = (**(code **)(*piVar2 + 0x44))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xc))(1,1);
  }
  return;
}



void __fastcall FUN_10287b30(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x18) >> 9 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x74))();
    FUN_102877d0(uVar1);
  }
  if ((*(byte *)((int)param_1 + 0x61) & 1) != 0) {
    iVar2 = *DAT_105c5e4c;
    uVar1 = (**(code **)(*param_1 + 0x50))();
    iVar2 = (**(code **)(iVar2 + 0x20))(uVar1);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x150))(iVar2);
      FUN_102816e0(iVar2);
      FUN_1027f2b0();
      return;
    }
  }
  return;
}



void __thiscall FUN_10287ba0(int *param_1,int *param_2)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int iStack_6c;
  int *****apppppiStack_68 [2];
  int *piStack_60;
  int *piStack_5c;
  int iStack_48;
  int ****ppppiStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  char *pcStack_10;
  
  if ((*(ushort *)(param_1 + 0x18) >> 9 & 1) != 0) {
    piStack_5c = (int *)0x10287bbc;
    piStack_5c = (int *)(**(code **)(*param_1 + 0x74))();
    piStack_60 = (int *)0x10287bc4;
    FUN_102877d0();
  }
  piStack_5c = param_2;
  piStack_60 = (int *)0x10287bd2;
  piStack_60 = (int *)(**(code **)(*param_1 + 0x74))();
  FUN_10287730();
  *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) & 0xfe03;
  piStack_5c = &iStack_34;
  piStack_60 = &iStack_38;
  (**(code **)(*DAT_105c5e3c + 0x94))();
  iStack_30 = iStack_3c;
  iStack_34 = iStack_40;
  cVar3 = (**(code **)(*DAT_105c5e3c + 0x218))();
  if (cVar3 != '\0') {
    (**(code **)(*DAT_105c5e3c + 0x200))();
    (**(code **)(*DAT_105c5e3c + 0x94))(&iStack_40);
    (**(code **)(*DAT_105c5e3c + 0x200))(1,unaff_ESI,unaff_EBP);
  }
  iStack_1c = 0;
  iStack_24 = 0;
  iVar4 = FUN_102dea20();
  if (iVar4 == 1) {
    pcVar2 = *(code **)(*param_1 + 0x94);
    *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 0x100;
    iVar4 = (*pcVar2)();
    if (iVar4 != 0) {
      (**(code **)(*param_1 + 0x94))();
      FUN_1027afd0();
    }
  }
  iVar4 = *DAT_105c5e40;
  apppppiStack_68[0] = (int *****)(apppppiStack_68 + 7);
  iStack_6c = (**(code **)*param_1)();
  (**(code **)(iVar4 + 0xc))();
  pcVar5 = (char *)FUN_102df740(&DAT_104084cc);
  pcStack_10 = (char *)FUN_102df740(&DAT_104084d4);
  if (pcVar5 != (char *)0x0) {
    cVar3 = *pcVar5;
    if ((cVar3 == 'r') || (cVar3 == 'R')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 4;
LAB_10287d3b:
      pcVar5 = pcVar5 + 1;
    }
    else if ((cVar3 == 'c') || (cVar3 == 'C')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 8;
      goto LAB_10287d3b;
    }
    unaff_EDI = _atol(pcVar5);
    cVar3 = (**(code **)(*param_1 + 0x54))();
    if (cVar3 != '\0') {
      iVar4 = *DAT_105c5e4c;
      uVar6 = (**(code **)(*param_1 + 0x50))();
      unaff_EDI = (**(code **)(iVar4 + 0x34))(uVar6);
    }
    if ((*(ushort *)(param_1 + 0x29) & 4) == 0) {
      if ((*(ushort *)(param_1 + 0x29) & 8) != 0) {
        unaff_EDI = unaff_EDI + unaff_EBX / 2;
      }
    }
    else {
      unaff_EDI = unaff_EBX - unaff_EDI;
    }
  }
  if (pcStack_10 != (char *)0x0) {
    cVar3 = *pcStack_10;
    if ((cVar3 == 'r') || (cVar3 == 'R')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 0x10;
LAB_10287dd8:
      pcVar5 = pcStack_10 + 1;
    }
    else if ((cVar3 == 'c') || (pcVar5 = pcStack_10, cVar3 == 'C')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 0x20;
      goto LAB_10287dd8;
    }
    piStack_5c = (int *)_atol(pcVar5);
    cVar3 = (**(code **)(*param_1 + 0x54))();
    if (cVar3 != '\0') {
      iVar4 = *DAT_105c5e4c;
      uVar6 = (**(code **)(*param_1 + 0x50))();
      piStack_5c = (int *)(**(code **)(iVar4 + 0x34))(uVar6);
    }
    if ((*(ushort *)(param_1 + 0x29) & 0x10) == 0) {
      if ((*(ushort *)(param_1 + 0x29) & 0x20) != 0) {
        piStack_5c = (int *)((int)piStack_5c + iStack_48 / 2);
      }
    }
    else {
      piStack_5c = (int *)(iStack_48 - (int)piStack_5c);
    }
  }
  pcStack_10 = (char *)((uint)pcStack_10 & 0xffffff00);
  iStack_38 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  if ((*(int *)(DAT_105c052c + 0x30) != 0) && (iVar4 = FUN_102de890("usetitlesafe"), iVar4 != 0)) {
    iVar4 = FUN_102dea20("usetitlesafe");
    pcStack_10 = (char *)CONCAT31(pcStack_10._1_3_,0 < iVar4);
    if (0 < iVar4) {
      iVar4 = FUN_10362b70();
      iVar7 = FUN_10362b70();
      iStack_2c = 0;
      iStack_34 = 0;
      iStack_38 = iVar7;
      (**(code **)(*DAT_105c5e3c + 0x208))(&iStack_2c);
      if (iStack_48 != iStack_3c) {
        if (iStack_34 == iStack_30) {
          iStack_18 = 1;
        }
        else {
          iStack_20 = 1;
        }
      }
      if (unaff_EBX != iStack_40) {
        if (iStack_2c == iStack_28) {
          iStack_1c = 1;
        }
        else {
          iStack_24 = 1;
        }
      }
      uVar1 = *(ushort *)(param_1 + 0x29);
      if ((uVar1 & 4) == 0) {
        if (((uVar1 & 8) == 0) && (iStack_24 == 0)) {
          unaff_EDI = unaff_EDI + iVar4;
        }
      }
      else if (iStack_1c == 0) {
        unaff_EDI = unaff_EDI - iVar4;
      }
      if ((uVar1 & 0x10) == 0) {
        if (((uVar1 & 0x20) == 0) && (iStack_20 == 0)) {
          piStack_5c = (int *)((int)piStack_5c + iVar7);
        }
      }
      else if (iStack_18 == 0) {
        piStack_5c = (int *)((int)piStack_5c - iVar7);
      }
    }
  }
  iVar4 = FUN_102df740("navUp");
  if (((iVar4 != 0) && (iVar4 = FUN_102da090(), 0 < iVar4)) &&
     (iVar4 = (**(code **)(*param_1 + 0x94))(), iVar4 != 0)) {
    param_1[0x33] = -1;
    FUN_102e0870();
  }
  iVar4 = FUN_102df740("navDown");
  if (((iVar4 != 0) && (iVar4 = FUN_102da090(), 0 < iVar4)) &&
     (iVar4 = (**(code **)(*param_1 + 0x94))(), iVar4 != 0)) {
    param_1[0x38] = -1;
    FUN_102e0870();
  }
  iVar4 = FUN_102df740("navLeft");
  if (((iVar4 != 0) && (iVar4 = FUN_102da090(), 0 < iVar4)) &&
     (iVar4 = (**(code **)(*param_1 + 0x94))(), iVar4 != 0)) {
    param_1[0x3d] = -1;
    FUN_102e0870();
  }
  iVar4 = FUN_102df740("navRight");
  if (((iVar4 != 0) && (iVar4 = FUN_102da090(), 0 < iVar4)) &&
     (iVar4 = (**(code **)(*param_1 + 0x94))(), iVar4 != 0)) {
    param_1[0x42] = -1;
    FUN_102e0870();
  }
  iVar4 = *DAT_105c5e40;
  uVar6 = (**(code **)*param_1)(unaff_EDI);
  (**(code **)(iVar4 + 8))(uVar6);
  iVar4 = FUN_102de890(&DAT_1046b800,0);
  if (iVar4 != 0) {
    uVar6 = FUN_102dea20(&DAT_1046b800,0);
    iVar4 = *DAT_105c5e40;
    uVar6 = (**(code **)*param_1)(uVar6);
    (**(code **)(iVar4 + 0x20))(uVar6);
  }
  iVar4 = *DAT_105c5e40;
  uVar6 = (**(code **)*param_1)(&piStack_5c,&piStack_60);
  (**(code **)(iVar4 + 0x14))(uVar6);
  pcVar5 = (char *)FUN_102df740(&DAT_1046b7f4,0);
  if (pcVar5 != (char *)0x0) {
    if ((*pcVar5 == 'f') || (*pcVar5 == 'F')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 0x40;
      pcVar5 = pcVar5 + 1;
    }
    apppppiStack_68[0] = (int *****)_atol(pcVar5);
    cVar3 = (**(code **)(*param_1 + 0x54))();
    if (cVar3 != '\0') {
      iVar4 = *DAT_105c5e4c;
      uVar6 = (**(code **)(*param_1 + 0x50))(apppppiStack_68[0]);
      apppppiStack_68[0] = (int *****)(**(code **)(iVar4 + 0x34))(uVar6);
    }
    if ((*(byte *)(param_1 + 0x29) & 0x40) != 0) {
      apppppiStack_68[0] = (int *****)((int)apppppiStack_68 + (0x18 - (int)apppppiStack_68[0]));
    }
  }
  pcVar5 = (char *)FUN_102df740(&DAT_1046b7ec,0);
  if (pcVar5 != (char *)0x0) {
    if ((*pcVar5 == 'f') || (*pcVar5 == 'F')) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 0x80;
      pcVar5 = pcVar5 + 1;
    }
    iStack_6c = _atol(pcVar5);
    cVar3 = (**(code **)(*param_1 + 0x54))();
    if (cVar3 != '\0') {
      iVar4 = *DAT_105c5e4c;
      uVar6 = (**(code **)(*param_1 + 0x50))(iStack_6c);
      iStack_6c = (**(code **)(iVar4 + 0x34))(uVar6);
    }
    if ((*(byte *)(param_1 + 0x29) & 0x80) != 0) {
      iStack_6c = (int)piStack_60 - iStack_6c;
    }
  }
  if ((char)iStack_28 != '\0') {
    if ((*(ushort *)(param_1 + 0x29) & 0x40) != 0) {
      if (iStack_3c == 0) {
        apppppiStack_68[0] = (int *****)((int)apppppiStack_68[0] - (int)piStack_5c);
      }
      if (iStack_34 == 0) {
        apppppiStack_68[0] = (int *****)((int)apppppiStack_68[0] - (int)piStack_5c);
      }
    }
    if ((char)*(ushort *)(param_1 + 0x29) < '\0') {
      if (iStack_38 == 0) {
        iStack_6c = iStack_6c - unaff_EBP;
      }
      if (iStack_30 == 0) {
        iStack_6c = iStack_6c - unaff_EBP;
      }
    }
  }
  iVar4 = *DAT_105c5e40;
  uVar6 = (**(code **)*param_1)(apppppiStack_68[0],iStack_6c);
  (**(code **)(iVar4 + 0x10))(uVar6);
  FUN_1027c280(param_2);
  iVar4 = FUN_102dea20("IgnoreScheme",0);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 8))();
  }
  iVar4 = FUN_102dea20("visible",1);
  if ((iVar4 == 0) || (iVar4 == 1)) {
    (**(code **)(*param_1 + 0x80))(iVar4);
  }
  iVar4 = *param_1;
  iVar7 = FUN_102dea20("enabled",1);
  (**(code **)(iVar4 + 0xcc))(iVar7 != 0);
  iVar4 = *param_1;
  uVar6 = FUN_102dea20("tabPosition",0);
  (**(code **)(iVar4 + 0xfc))(uVar6);
  pcVar5 = (char *)FUN_102df740("tooltiptext",0);
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    FUN_1027fc20(pcVar5);
    FUN_102a0c40(pcVar5);
  }
  iVar4 = FUN_102dea20("paintbackground",0xffffffff);
  if (-1 < iVar4) {
    (**(code **)(*param_1 + 0x10c))(iVar4 != 0);
  }
  iVar4 = FUN_102dea20("paintborder",0xffffffff);
  if (-1 < iVar4) {
    (**(code **)(*param_1 + 0x108))(iVar4 != 0);
  }
  iVar4 = FUN_102df740("fieldName",0);
  if (iVar4 != 0) {
    iVar7 = FUN_102e06e0();
    if (iVar7 != 0) {
      uVar6 = FUN_102e06e0(iVar4);
      iVar7 = FUN_102da0e0(uVar6);
      if (iVar7 == 0) goto LAB_102883d6;
    }
    FUN_102e0870(iVar4);
  }
LAB_102883d6:
  uVar6 = FUN_102df740("pin_to_sibling",0);
  uVar8 = FUN_102dea20("pin_corner_to_sibling",0);
  uVar9 = FUN_102dea20("pin_to_sibling_corner",0);
  FUN_10281240(uVar6,uVar8,uVar9);
  iVar7 = 0;
  iVar4 = 0;
  if (0 < param_1[0x21]) {
    do {
      iVar10 = FUN_102de890(*(undefined4 *)(param_1[0x1e] + iVar7),0);
      if (iVar10 != 0) {
        iVar10 = param_1[0x1e];
        puVar11 = (undefined4 *)
                  FUN_102dec60(&piStack_60,*(undefined4 *)(iVar7 + iVar10),apppppiStack_68 + -2);
        ((undefined4 *)(iVar7 + iVar10))[2] = *puVar11;
        **(undefined4 **)(param_1[0x1e] + 4 + iVar7) = *(undefined4 *)(param_1[0x1e] + 8 + iVar7);
        *(undefined1 *)(iVar7 + 0xe + param_1[0x1e]) = 1;
        pcVar5 = (char *)FUN_102df740(*(undefined4 *)(param_1[0x1e] + iVar7),&DAT_103b65cf);
        if ((*pcVar5 < '0') || ('9' < *pcVar5)) {
          puVar12 = (undefined2 *)FUN_102e1c80(&iStack_3c,pcVar5);
          *(undefined2 *)(iVar7 + 0xc + param_1[0x1e]) = *puVar12;
        }
        else {
          *(undefined2 *)(iVar7 + 0xc + param_1[0x1e]) = 0xffff;
        }
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar4 < param_1[0x21]);
  }
  return;
}



undefined4 __thiscall FUN_102884f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  uVar2 = (**(code **)(*param_1 + 0x74))(param_2);
  cVar1 = FUN_10287610(uVar2,uVar4);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x98))();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *DAT_105c5e40;
  uVar4 = (**(code **)(*param_1 + 0x98))(param_2);
  uVar4 = (**(code **)(iVar3 + 0xbc))(uVar4);
  return uVar4;
}



int * __fastcall FUN_10288580(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = -1;
  param_1[6] = -1;
  param_1[5] = 0;
  param_1[7] = -1;
  param_1[8] = param_1[1];
  if (*param_1 == 0) {
    *param_1 = (int)&LAB_10004c90;
  }
  FUN_102e48c0(0x20,0x20,1,"CPanelMessageMapDictionary::m_PanelMessageMapPool",0);
  FUN_102865d0();
  return param_1;
}



int * __fastcall FUN_102885d0(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = -1;
  param_1[6] = -1;
  param_1[5] = 0;
  param_1[7] = -1;
  param_1[8] = param_1[1];
  if (*param_1 == 0) {
    *param_1 = (int)&LAB_10004c90;
  }
  FUN_102e48c0(0x48,0x20,1,"CPanelKeyBindingMapDictionary::m_PanelKeyBindingMapPool",0);
  FUN_10286620();
  return param_1;
}



void __fastcall FUN_10288620(int param_1)

{
  FUN_10287a40();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void FUN_10288680(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_102831c0(&local_8);
    if (iVar1 != -1) {
      Msg("Already have converter for type %s, ignoring...\n",param_1);
      return;
    }
  }
  local_8 = FUN_10004bd0(param_1);
  local_4 = param_2;
  FUN_10287920(&local_8);
  return;
}



void FUN_102886f0(void)

{
  if (DAT_105c0658 == '\0') {
    DAT_105c0658 = '\x01';
    FUN_10288680("float",&PTR_PTR_1051eb60);
    FUN_10288680(&DAT_103cdf38,&PTR_PTR_1051eb68);
    FUN_10288680("Color",&PTR_PTR_1051eb70);
    FUN_10288680(&DAT_103cdf18,&PTR_PTR_1051eb74);
    FUN_10288680("char",&PTR_PTR_1051eb78);
    FUN_10288680("string",&PTR_PTR_1051eb78);
    FUN_10288680("HFont",&PTR_PTR_1051eb7c);
    FUN_10288680("vgui::HFont",&PTR_PTR_1051eb7c);
    FUN_10288680("proportional_float",&PTR_PTR_1051eb64);
    FUN_10288680("proportional_int",&PTR_PTR_1051eb6c);
    FUN_10288680("proportional_xpos",&PTR_PTR_1051eb84);
    FUN_10288680("proportional_ypos",&PTR_PTR_1051eb88);
    FUN_10288680("textureid",&PTR_PTR_1051eb80);
  }
  return;
}



undefined4 * FUN_102887d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_10287860(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_102e4800(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
    }
    iVar2 = FUN_102da310(param_1,"vgui::",6);
    iVar3 = param_1 + 6;
    if (iVar2 != 0) {
      iVar3 = param_1;
    }
    local_8 = FUN_10004bd0(iVar3);
    local_4 = puVar1;
    FUN_10287980(&local_8);
  }
  return puVar1;
}



undefined4 * FUN_10288870(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_102878c0(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_102e4800(0x48);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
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
      puVar1[6] = 0;
      puVar1[0x11] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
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
      puVar1[6] = 0;
      puVar1[0x11] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
    }
    iVar2 = FUN_102da310(param_1,"vgui::",6);
    iVar3 = param_1 + 6;
    if (iVar2 != 0) {
      iVar3 = param_1;
    }
    local_8 = FUN_10004bd0(iVar3);
    local_4 = puVar1;
    FUN_102879e0(&local_8);
  }
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10288960(undefined4 param_1)

{
  if ((_DAT_105c06b4 & 1) == 0) {
    _DAT_105c06b4 = _DAT_105c06b4 | 1;
    FUN_10288580();
    _atexit((_func_4879 *)&LAB_103b0ad0);
  }
  FUN_102887d0(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102889a0(undefined4 param_1)

{
  if ((_DAT_105c0654 & 1) == 0) {
    _DAT_105c0654 = _DAT_105c0654 | 1;
    FUN_102885d0();
    _atexit((_func_4879 *)&LAB_103b0a90);
  }
  FUN_10288870(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102889e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  if ((_DAT_105c06b4 & 1) == 0) {
    _DAT_105c06b4 = _DAT_105c06b4 | 1;
    FUN_10288580();
    _atexit((_func_4879 *)&LAB_103b0ad0);
  }
  iVar1 = FUN_102887d0("Panel");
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
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10288a90(void)

{
  int iVar1;
  
  if (DAT_105c06b8 == '\0') {
    DAT_105c06b8 = '\x01';
    if ((_DAT_105c06b4 & 1) == 0) {
      _DAT_105c06b4 = _DAT_105c06b4 | 1;
      FUN_10288580();
      _atexit((_func_4879 *)&LAB_103b0ad0);
    }
    iVar1 = FUN_102887d0("Panel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f6a60;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10288ae0(void)

{
  int iVar1;
  
  if (DAT_105c06b9 == '\0') {
    DAT_105c06b9 = '\x01';
    if ((_DAT_105c0654 & 1) == 0) {
      _DAT_105c0654 = _DAT_105c0654 | 1;
      FUN_102885d0();
      _atexit((_func_4879 *)&LAB_103b0a90);
    }
    iVar1 = FUN_10288870("Panel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f6a60;
  }
  return;
}



undefined4 __fastcall FUN_10288b30(undefined4 param_1)

{
  if (DAT_105c06bb == '\0') {
    DAT_105c06bb = '\x01';
    FUN_102889e0("Command",&LAB_1027e460,0,0,0,1,1,"command",0,0);
  }
  return param_1;
}



void FUN_10288b80(void)

{
  if (DAT_105c06c0 == '\0') {
    DAT_105c06c0 = '\x01';
    FUN_102889e0("OnCursorMoved",&LAB_1027e3a0,0,0,0,2,2,&DAT_103f380c,2,&DAT_103f3808);
  }
  return;
}



undefined4 __fastcall FUN_10288bd0(undefined4 param_1)

{
  if (DAT_105c06c2 == '\0') {
    DAT_105c06c2 = '\x01';
    FUN_102889e0("OnNavigateTo",&LAB_1027e440,0,0,0,1,1,"panelName",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288c20(undefined4 param_1)

{
  if (DAT_105c06c3 == '\0') {
    DAT_105c06c3 = '\x01';
    FUN_102889e0("OnNavigateFrom",&LAB_1027e4c0,0,0,0,1,1,"panelName",0,0);
  }
  return param_1;
}



void FUN_10288c70(void)

{
  if (DAT_105c06c4 == '\0') {
    DAT_105c06c4 = '\x01';
    FUN_102889e0("OnRequestFocus",&LAB_1027e450,0,0,0,2,2,"subFocus",2,"defaultPanel");
  }
  return;
}



void FUN_10288cc0(void)

{
  if (DAT_105c06c5 == '\0') {
    DAT_105c06c5 = '\x01';
    FUN_102889e0("OnScreenSizeChanged",&LAB_1016f890,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



void FUN_10288d10(void)

{
  if (DAT_105c06c6 == '\0') {
    DAT_105c06c6 = '\x01';
    FUN_102889e0("CursorMoved",&LAB_1027e370,0,0,0,2,2,&DAT_104084cc,2,&DAT_104084d4);
  }
  return;
}



undefined4 __fastcall FUN_10288d60(undefined4 param_1)

{
  if (DAT_105c06c9 == '\0') {
    DAT_105c06c9 = '\x01';
    FUN_102889e0("MousePressed",&LAB_1027e4e0,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288db0(undefined4 param_1)

{
  if (DAT_105c06ca == '\0') {
    DAT_105c06ca = '\x01';
    FUN_102889e0("MouseDoublePressed",&LAB_1027e390,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288e00(undefined4 param_1)

{
  if (DAT_105c06cb == '\0') {
    DAT_105c06cb = '\x01';
    FUN_102889e0("MouseTriplePressed",&LAB_1027e410,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288e50(undefined4 param_1)

{
  if (DAT_105c06cc == '\0') {
    DAT_105c06cc = '\x01';
    FUN_102889e0("MouseReleased",&LAB_1027e490,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288ea0(undefined4 param_1)

{
  if (DAT_105c06cd == '\0') {
    DAT_105c06cd = '\x01';
    FUN_102889e0("MouseWheeled",&LAB_1027e4f0,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288ef0(undefined4 param_1)

{
  if (DAT_105c06ce == '\0') {
    DAT_105c06ce = '\x01';
    FUN_102889e0("KeyCodePressed",&LAB_1027e3b0,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288f40(undefined4 param_1)

{
  if (DAT_105c06cf == '\0') {
    DAT_105c06cf = '\x01';
    FUN_102889e0("KeyCodeTyped",&LAB_1027e420,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288f90(undefined4 param_1)

{
  if (DAT_105c06d0 == '\0') {
    DAT_105c06d0 = '\x01';
    FUN_102889e0("KeyTyped",&LAB_1027e4a0,0,0,0,1,2,"unichar",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10288fe0(undefined4 param_1)

{
  if (DAT_105c06d1 == '\0') {
    DAT_105c06d1 = '\x01';
    FUN_102889e0("KeyCodeReleased",&LAB_1027e500,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10289030(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_105c06d6 == '\0') {
    DAT_105c06d6 = '\x01';
    if ((_DAT_105c06b4 & 1) == 0) {
      _DAT_105c06b4 = _DAT_105c06b4 | 1;
      FUN_10288580();
      _atexit((_func_4879 *)&LAB_103b0ad0);
    }
    iVar1 = FUN_102887d0("CDragDropHelperPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1027adb0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102890a0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_105c06d7 == '\0') {
    DAT_105c06d7 = '\x01';
    if ((_DAT_105c0654 & 1) == 0) {
      _DAT_105c0654 = _DAT_105c0654 | 1;
      FUN_102885d0();
      _atexit((_func_4879 *)&LAB_103b0a90);
    }
    iVar1 = FUN_10288870("CDragDropHelperPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1027adb0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return;
}



undefined4 * __fastcall FUN_10289110(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1046b9bc;
  FUN_10288a90();
  if (DAT_105c05a0 == '\0') {
    DAT_105c05a0 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6a60;
  }
  FUN_10288ae0();
  if (DAT_105c06ba == '\0') {
    DAT_105c06ba = '\x01';
    FUN_102889e0("Repaint",&LAB_1010d020,0,0,0,0,0,0,0,0);
  }
  FUN_10288b30();
  if (DAT_105c06bc == '\0') {
    DAT_105c06bc = '\x01';
    FUN_102889e0("MouseCaptureLost",&LAB_1027e4d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bd == '\0') {
    DAT_105c06bd = '\x01';
    FUN_102889e0("SetFocus",&LAB_1027e380,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06be == '\0') {
    DAT_105c06be = '\x01';
    FUN_102889e0("KillFocus",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bf == '\0') {
    DAT_105c06bf = '\x01';
    FUN_102889e0("Delete",&LAB_1027e480,0,0,0,0,0,0,0,0);
  }
  FUN_10288b80();
  if (DAT_105c06c1 == '\0') {
    DAT_105c06c1 = '\x01';
    FUN_102889e0("OnMouseFocusTicked",&LAB_1027e3e0,0,0,0,0,0,0,0,0);
  }
  FUN_10288bd0();
  FUN_10288c20();
  FUN_10288c70();
  FUN_10288cc0();
  FUN_10288d10();
  if (DAT_105c06c7 == '\0') {
    DAT_105c06c7 = '\x01';
    FUN_102889e0("CursorEntered",&LAB_1027e3f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06c8 == '\0') {
    DAT_105c06c8 = '\x01';
    FUN_102889e0("CursorExited",&LAB_1027e470,0,0,0,0,0,0,0,0);
  }
  FUN_10288d60();
  FUN_10288db0();
  FUN_10288e00();
  FUN_10288e50();
  FUN_10288ea0();
  FUN_10288ef0();
  FUN_10288f40();
  FUN_10288f90();
  FUN_10288fe0();
  if (DAT_105c06d2 == '\0') {
    DAT_105c06d2 = '\x01';
    FUN_102889e0("KeyFocusTicked",&LAB_1027e3d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d3 == '\0') {
    DAT_105c06d3 = '\x01';
    FUN_102889e0("MouseFocusTicked",&LAB_1027e430,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d4 == '\0') {
    DAT_105c06d4 = '\x01';
    FUN_102889e0("Invalidate",&LAB_1027e4b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d5 == '\0') {
    DAT_105c06d5 = '\x01';
    FUN_102889e0(&DAT_1046bef4,&LAB_1027e360,0,0,0,0,0,0,0,0);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0xffffffff;
  FUN_102e0a70();
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  FUN_102e0a70();
  param_1[0x33] = 0xffffffff;
  FUN_102e0a70();
  param_1[0x38] = 0xffffffff;
  FUN_102e0a70();
  param_1[0x3d] = 0xffffffff;
  FUN_102e0a70();
  param_1[0x42] = 0xffffffff;
  FUN_10285170();
  FUN_102851d0();
  FUN_10285230();
  FUN_10285290();
  FUN_102852f0();
  FUN_10285350();
  FUN_10285420(0,0,0x40,0x18);
  return param_1;
}



int * __thiscall FUN_10289550(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = (int)&PTR_FUN_1046b9bc;
  FUN_10288a90();
  if (DAT_105c05a0 == '\0') {
    DAT_105c05a0 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6a60;
  }
  FUN_10288ae0();
  if (DAT_105c06ba == '\0') {
    DAT_105c06ba = '\x01';
    FUN_102889e0("Repaint",&LAB_1010d020,0,0,0,0,0,0,0,0);
  }
  FUN_10288b30();
  if (DAT_105c06bc == '\0') {
    DAT_105c06bc = '\x01';
    FUN_102889e0("MouseCaptureLost",&LAB_1027e4d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bd == '\0') {
    DAT_105c06bd = '\x01';
    FUN_102889e0("SetFocus",&LAB_1027e380,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06be == '\0') {
    DAT_105c06be = '\x01';
    FUN_102889e0("KillFocus",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bf == '\0') {
    DAT_105c06bf = '\x01';
    FUN_102889e0("Delete",&LAB_1027e480,0,0,0,0,0,0,0,0);
  }
  FUN_10288b80();
  if (DAT_105c06c1 == '\0') {
    DAT_105c06c1 = '\x01';
    FUN_102889e0("OnMouseFocusTicked",&LAB_1027e3e0,0,0,0,0,0,0,0,0);
  }
  FUN_10288bd0();
  FUN_10288c20();
  FUN_10288c70();
  FUN_10288cc0();
  FUN_10288d10();
  if (DAT_105c06c7 == '\0') {
    DAT_105c06c7 = '\x01';
    FUN_102889e0("CursorEntered",&LAB_1027e3f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06c8 == '\0') {
    DAT_105c06c8 = '\x01';
    FUN_102889e0("CursorExited",&LAB_1027e470,0,0,0,0,0,0,0,0);
  }
  FUN_10288d60();
  FUN_10288db0();
  FUN_10288e00();
  FUN_10288e50();
  FUN_10288ea0();
  FUN_10288ef0();
  FUN_10288f40();
  FUN_10288f90();
  FUN_10288fe0();
  if (DAT_105c06d2 == '\0') {
    DAT_105c06d2 = '\x01';
    FUN_102889e0("KeyFocusTicked",&LAB_1027e3d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d3 == '\0') {
    DAT_105c06d3 = '\x01';
    FUN_102889e0("MouseFocusTicked",&LAB_1027e430,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d4 == '\0') {
    DAT_105c06d4 = '\x01';
    FUN_102889e0("Invalidate",&LAB_1027e4b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d5 == '\0') {
    DAT_105c06d5 = '\x01';
    FUN_102889e0(&DAT_1046bef4,&LAB_1027e360,0,0,0,0,0,0,0,0);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = -1;
  FUN_102e0a70();
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = -1;
  param_1[0x2e] = -1;
  FUN_102e0a70();
  param_1[0x33] = -1;
  FUN_102e0a70();
  param_1[0x38] = -1;
  FUN_102e0a70();
  param_1[0x3d] = -1;
  FUN_102e0a70();
  param_1[0x42] = -1;
  FUN_10285170();
  FUN_102851d0();
  FUN_10285230();
  FUN_10285290();
  FUN_102852f0();
  FUN_10285350();
  FUN_10285420(0,0,0x40,0x18);
  if (param_2 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x9c))(0);
    return param_1;
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)*param_2)();
  (**(code **)(iVar1 + 0x9c))(uVar2);
  return param_1;
}



int * __thiscall FUN_102899c0(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  *param_1 = (int)&PTR_FUN_1046b9bc;
  FUN_10288a90();
  if (DAT_105c05a0 == '\0') {
    DAT_105c05a0 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6a60;
  }
  FUN_10288ae0();
  if (DAT_105c06ba == '\0') {
    DAT_105c06ba = '\x01';
    FUN_102889e0("Repaint",&LAB_1010d020,0,0,0,0,0,0,0,0);
  }
  FUN_10288b30();
  if (DAT_105c06bc == '\0') {
    DAT_105c06bc = '\x01';
    FUN_102889e0("MouseCaptureLost",&LAB_1027e4d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bd == '\0') {
    DAT_105c06bd = '\x01';
    FUN_102889e0("SetFocus",&LAB_1027e380,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06be == '\0') {
    DAT_105c06be = '\x01';
    FUN_102889e0("KillFocus",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bf == '\0') {
    DAT_105c06bf = '\x01';
    FUN_102889e0("Delete",&LAB_1027e480,0,0,0,0,0,0,0,0);
  }
  FUN_10288b80();
  if (DAT_105c06c1 == '\0') {
    DAT_105c06c1 = '\x01';
    FUN_102889e0("OnMouseFocusTicked",&LAB_1027e3e0,0,0,0,0,0,0,0,0);
  }
  FUN_10288bd0();
  FUN_10288c20();
  FUN_10288c70();
  FUN_10288cc0();
  FUN_10288d10();
  if (DAT_105c06c7 == '\0') {
    DAT_105c06c7 = '\x01';
    FUN_102889e0("CursorEntered",&LAB_1027e3f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06c8 == '\0') {
    DAT_105c06c8 = '\x01';
    FUN_102889e0("CursorExited",&LAB_1027e470,0,0,0,0,0,0,0,0);
  }
  FUN_10288d60();
  FUN_10288db0();
  FUN_10288e00();
  FUN_10288e50();
  FUN_10288ea0();
  FUN_10288ef0();
  FUN_10288f40();
  FUN_10288f90();
  FUN_10288fe0();
  if (DAT_105c06d2 == '\0') {
    DAT_105c06d2 = '\x01';
    FUN_102889e0("KeyFocusTicked",&LAB_1027e3d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d3 == '\0') {
    DAT_105c06d3 = '\x01';
    FUN_102889e0("MouseFocusTicked",&LAB_1027e430,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d4 == '\0') {
    DAT_105c06d4 = '\x01';
    FUN_102889e0("Invalidate",&LAB_1027e4b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d5 == '\0') {
    DAT_105c06d5 = '\x01';
    FUN_102889e0(&DAT_1046bef4,&LAB_1027e360,0,0,0,0,0,0,0,0);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = -1;
  FUN_102e0a70();
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = -1;
  param_1[0x2e] = -1;
  FUN_102e0a70();
  param_1[0x33] = -1;
  FUN_102e0a70();
  param_1[0x38] = -1;
  FUN_102e0a70();
  param_1[0x3d] = -1;
  FUN_102e0a70();
  param_1[0x42] = -1;
  FUN_10285170();
  FUN_102851d0();
  FUN_10285230();
  FUN_10285290();
  FUN_102852f0();
  FUN_10285350();
  FUN_10285420(0,0,0x40,0x18);
  iVar1 = FUN_102e06e0();
  if ((iVar1 != 0) && (param_3 != 0)) {
    uVar2 = FUN_102e06e0(param_3);
    iVar1 = FUN_102da0e0(uVar2);
    if (iVar1 == 0) goto LAB_10289e1f;
  }
  FUN_102e0870(param_3);
LAB_10289e1f:
  if (param_2 == (undefined4 *)0x0) {
    pcVar3 = *(code **)(*param_1 + 0x9c);
    uVar2 = 0;
  }
  else {
    iVar1 = *param_1;
    uVar2 = (**(code **)*param_2)();
    pcVar3 = *(code **)(iVar1 + 0x9c);
  }
  (*pcVar3)(uVar2);
  *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 1;
  return param_1;
}



int * __thiscall FUN_10289e60(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  *param_1 = (int)&PTR_FUN_1046b9bc;
  FUN_10288a90();
  if (DAT_105c05a0 == '\0') {
    DAT_105c05a0 = '\x01';
    iVar1 = FUN_1028eae0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6a60;
  }
  FUN_10288ae0();
  if (DAT_105c06ba == '\0') {
    DAT_105c06ba = '\x01';
    FUN_102889e0("Repaint",&LAB_1010d020,0,0,0,0,0,0,0,0);
  }
  FUN_10288b30();
  if (DAT_105c06bc == '\0') {
    DAT_105c06bc = '\x01';
    FUN_102889e0("MouseCaptureLost",&LAB_1027e4d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bd == '\0') {
    DAT_105c06bd = '\x01';
    FUN_102889e0("SetFocus",&LAB_1027e380,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06be == '\0') {
    DAT_105c06be = '\x01';
    FUN_102889e0("KillFocus",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06bf == '\0') {
    DAT_105c06bf = '\x01';
    FUN_102889e0("Delete",&LAB_1027e480,0,0,0,0,0,0,0,0);
  }
  FUN_10288b80();
  if (DAT_105c06c1 == '\0') {
    DAT_105c06c1 = '\x01';
    FUN_102889e0("OnMouseFocusTicked",&LAB_1027e3e0,0,0,0,0,0,0,0,0);
  }
  FUN_10288bd0();
  FUN_10288c20();
  FUN_10288c70();
  FUN_10288cc0();
  FUN_10288d10();
  if (DAT_105c06c7 == '\0') {
    DAT_105c06c7 = '\x01';
    FUN_102889e0("CursorEntered",&LAB_1027e3f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06c8 == '\0') {
    DAT_105c06c8 = '\x01';
    FUN_102889e0("CursorExited",&LAB_1027e470,0,0,0,0,0,0,0,0);
  }
  FUN_10288d60();
  FUN_10288db0();
  FUN_10288e00();
  FUN_10288e50();
  FUN_10288ea0();
  FUN_10288ef0();
  FUN_10288f40();
  FUN_10288f90();
  FUN_10288fe0();
  if (DAT_105c06d2 == '\0') {
    DAT_105c06d2 = '\x01';
    FUN_102889e0("KeyFocusTicked",&LAB_1027e3d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d3 == '\0') {
    DAT_105c06d3 = '\x01';
    FUN_102889e0("MouseFocusTicked",&LAB_1027e430,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d4 == '\0') {
    DAT_105c06d4 = '\x01';
    FUN_102889e0("Invalidate",&LAB_1027e4b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c06d5 == '\0') {
    DAT_105c06d5 = '\x01';
    FUN_102889e0(&DAT_1046bef4,&LAB_1027e360,0,0,0,0,0,0,0,0);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = -1;
  FUN_102e0a70();
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = -1;
  param_1[0x2e] = -1;
  FUN_102e0a70();
  param_1[0x33] = -1;
  FUN_102e0a70();
  param_1[0x38] = -1;
  FUN_102e0a70();
  param_1[0x3d] = -1;
  FUN_102e0a70();
  param_1[0x42] = -1;
  FUN_10285170();
  FUN_102851d0();
  FUN_10285230();
  FUN_10285290();
  FUN_102852f0();
  FUN_10285350();
  FUN_10285420(0,0,0x40,0x18);
  iVar1 = FUN_102e06e0();
  if ((iVar1 != 0) && (param_3 != 0)) {
    uVar2 = FUN_102e06e0(param_3);
    iVar1 = FUN_102da0e0(uVar2);
    if (iVar1 == 0) goto LAB_1028a2bf;
  }
  FUN_102e0870(param_3);
LAB_1028a2bf:
  if (param_2 == (undefined4 *)0x0) {
    pcVar3 = *(code **)(*param_1 + 0x9c);
    uVar2 = 0;
  }
  else {
    iVar1 = *param_1;
    uVar2 = (**(code **)*param_2)();
    pcVar3 = *(code **)(iVar1 + 0x9c);
  }
  (*pcVar3)(uVar2);
  *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 1;
  if (param_3 != param_1[0x2a]) {
    param_1[0x2a] = param_3;
  }
  return param_1;
}



undefined4 * __fastcall FUN_1028a310(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcStack_28;
  char *pcStack_24;
  
  pcStack_24 = "DragDropHelper";
  pcStack_28 = (char *)0x0;
  FUN_102899c0();
  *param_1 = &PTR_FUN_1046bf04;
  pcStack_24 = (char *)0x1028a331;
  FUN_10289030();
  if (DAT_105c05a1 == '\0') {
    pcStack_24 = "CDragDropHelperPanel";
    DAT_105c05a1 = '\x01';
    pcStack_28 = (char *)0x1028a34a;
    iVar1 = FUN_1028eae0();
    pcStack_28 = "Panel";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1027adb0;
    uVar2 = FUN_1028eae0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  pcStack_24 = (char *)0x1028a368;
  FUN_102890a0();
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  iVar1 = *DAT_105c5e40;
  pcStack_24 = (char *)0x1;
  pcStack_28 = (char *)0x1028a398;
  pcStack_28 = (char *)(**(code **)*param_1)();
  (**(code **)(iVar1 + 0x38))();
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xffe7;
  iVar1 = *DAT_105c5e40;
  pcVar5 = (char *)0x0;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0x80))(uVar3);
  (**(code **)(*DAT_105c5e3c + 0x168))();
  FUN_1027c930(0);
  (**(code **)(*DAT_105c5e40 + 0xec))(param_1[0x12],1);
  (**(code **)(*DAT_105c5e3c + 0x94))(&pcStack_24,&pcStack_28);
  pcStack_28 = (char *)*DAT_105c5e40;
  uVar2 = uVar3;
  pcStack_24 = pcVar5;
  uVar4 = (**(code **)*param_1)(0,0);
  (**(code **)(pcStack_28 + 8))(uVar4);
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)(uVar2,uVar3);
  (**(code **)(iVar1 + 0x10))(uVar2);
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) | 0x20;
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(0,0,0,1,1);
  (**(code **)(iVar1 + 0xbc))(uVar2);
  return param_1;
}



undefined4 __thiscall FUN_1028a4a0(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_1028a930(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_102da170(param_1,(&PTR_s_northwest_1051eda4)[iVar2 * 2]);
    if (iVar1 == 0) {
      return (&DAT_1051eda0)[iVar2 * 2];
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  return 0;
}



void __thiscall FUN_1028a970(int *param_1,int param_2,float *param_3,char *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  long lVar9;
  long local_108;
  int *local_104;
  undefined1 local_100 [256];
  
  cVar3 = *param_4;
  bVar1 = false;
  bVar2 = false;
  local_104 = param_1;
  if (cVar3 == '(') {
    param_4 = param_4 + 1;
    iVar4 = FUN_102da1f0(param_4,&DAT_103f8620);
    if (iVar4 != 0) {
      FUN_102db010(local_100,param_4,0x100);
      puVar5 = (undefined1 *)FUN_102da1f0(local_100,&DAT_1046c2fc);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        uVar6 = FUN_1028a930(local_100);
        puVar5 = puVar5 + 1;
        puVar7 = (undefined1 *)FUN_102da1f0(puVar5,&DAT_103f8620);
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
          iVar4 = FUN_102da090(puVar5);
          if (0 < iVar4) {
            *(undefined1 *)(param_2 + 0x24) = 1;
            puVar8 = (undefined2 *)FUN_102e1c80(&local_108,puVar5);
            *(undefined2 *)(param_2 + 0x26) = *puVar8;
            *(undefined4 *)(param_2 + 0x28) = uVar6;
            param_1 = local_104;
          }
        }
      }
      iVar4 = FUN_102da1f0(param_4,&DAT_103f8620);
      param_4 = (char *)(iVar4 + 1);
    }
  }
  else {
    if ((cVar3 == 'r') || (cVar3 == 'R')) {
      bVar1 = true;
    }
    else {
      if ((cVar3 != 'c') && (cVar3 != 'C')) goto LAB_1028aa6d;
      bVar2 = true;
    }
    param_4 = param_4 + 1;
  }
LAB_1028aa6d:
  lVar9 = _atol(param_4);
  local_108 = lVar9;
  cVar3 = (**(code **)(*param_1 + 0x54))();
  if (cVar3 != '\0') {
    iVar4 = *DAT_105c5e4c;
    uVar6 = (**(code **)(*param_1 + 0x50))(lVar9);
    lVar9 = (**(code **)(iVar4 + 0x34))(uVar6);
    local_108 = lVar9;
  }
  if (bVar1) {
    lVar9 = param_5 - lVar9;
    local_108 = lVar9;
  }
  if (bVar2) {
    *param_3 = (float)(lVar9 + param_5 / 2);
    return;
  }
  *param_3 = (float)local_108;
  return;
}



undefined4 __fastcall FUN_1028ab10(int param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  int iStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iStack_28 = *(int *)(param_1 + 0x1a4);
  if (iStack_28 == 0) {
    iStack_28 = 0x1028ab84;
    (**(code **)(*DAT_105c5e3c + 0x94))();
  }
  else {
    (**(code **)(*DAT_105c5e40 + 0x14))();
    (**(code **)(*DAT_105c5e40 + 0xc))
              (*(undefined4 *)(param_1 + 0x1a4),local_8 + -0x14,local_8 + -0x10);
  }
  uStack_20 = local_8;
  puStack_24 = local_4;
  if ((((*(int *)(param_1 + 0x1a8) == iStack_28) &&
       (*(undefined1 **)(param_1 + 0x1ac) == puStack_24)) &&
      (*(int *)(param_1 + 0x1b0) == unaff_EDI)) && (*(undefined1 **)(param_1 + 0x1b4) == uStack_20))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 **)(param_1 + 0x1b4) = uStack_20;
  *(int *)(param_1 + 0x1b0) = unaff_EDI;
  *(int *)(param_1 + 0x1a8) = iStack_28;
  *(undefined1 **)(param_1 + 0x1ac) = puStack_24;
  return uVar1;
}



void FUN_1028abe0(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,float *param_8)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = ((float10)param_4 - (float10)param_5) / ((float10)param_6 - (float10)param_5);
  switch(param_2) {
  case 1:
    fVar1 = fVar1 * fVar1;
    break;
  case 2:
    fVar1 = SQRT(fVar1);
    break;
  case 3:
    fVar1 = (float10)fcos((fVar1 + fVar1) * (float10)param_3 * (float10)3.141592653589793);
    fVar1 = (fVar1 + (float10)1.0) * (float10)0.5;
    break;
  case 4:
    fVar1 = (float10)RandomFloat(0,0x3f800000);
    if ((float10)param_3 <= fVar1) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)1;
    }
    break;
  case 5:
    fVar2 = fVar1 * fVar1 * fVar1;
    fVar1 = (float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2);
    break;
  case 6:
    if ((float10)0.33 <= fVar1) {
      if ((float10)0.67 <= fVar1) {
        fVar1 = (float10)fsin((fVar1 - (float10)0.67) * (float10)9.51997821961082);
        fVar1 = ((float10)1 - fVar1) * (float10)0.20000000298023224 + (float10)0.800000011920929;
      }
      else {
        fVar1 = (float10)fsin((fVar1 - (float10)0.33) * (float10)9.239978295720752);
        fVar1 = ((float10)1 + ((float10)1 - fVar1)) * (float10)0.5;
      }
    }
    else {
      fVar1 = (float10)fsin(fVar1 * (float10)9.519977359860976);
      fVar1 = (float10)1 - fVar1;
    }
  }
  *param_1 = (float)(((float10)*param_8 - (float10)*param_7) * fVar1 + (float10)*param_7);
  param_1[1] = (float)(((float10)param_8[1] - (float10)param_7[1]) * fVar1 + (float10)param_7[1]);
  param_1[2] = (float)(((float10)param_8[2] - (float10)param_7[2]) * fVar1 + (float10)param_7[2]);
  param_1[3] = (float)(((float10)param_8[3] - (float10)param_7[3]) * fVar1 + (float10)param_7[3]);
  return;
}



void __thiscall FUN_1028ad40(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x13f) = param_2;
  return;
}



void __thiscall FUN_1028ad50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined4 uVar6;
  
  iVar1 = FUN_1027c860();
  uVar5 = extraout_var;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x94))();
    uVar5 = extraout_var_00;
  }
  uVar6 = 1;
  uVar2 = FUN_102e11e0(CONCAT22(uVar5,*(undefined2 *)(param_2 + 6)));
  piVar3 = (int *)FUN_1027eb00(uVar2,uVar6);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
      uVar5 = extraout_var_01;
    }
    else {
      uVar2 = FUN_102e11e0(CONCAT22(extraout_var_01,*(undefined2 *)(param_2 + 8)));
      uVar2 = FUN_102de100(uVar2);
      uVar5 = extraout_var_02;
    }
    uVar6 = FUN_102e11e0(CONCAT22(uVar5,*(undefined2 *)(param_2 + 10)));
    uVar4 = FUN_102e11e0(CONCAT22(extraout_var_03,*(undefined2 *)(param_2 + 8)));
    FUN_102dee10(uVar4,uVar6);
    (**(code **)(*piVar3 + 0xc4))(uVar2);
    FUN_102df1f0();
  }
  return;
}



void FUN_1028ae20(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined2 extraout_var_01;
  
  uVar1 = FUN_102e11e0(*(undefined2 *)(param_1 + 6));
  piVar2 = (int *)FUN_1027b3c0(uVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar1 = 0;
      uVar6 = extraout_var;
    }
    else {
      uVar1 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 8)));
      uVar1 = FUN_102de100(uVar1);
      uVar6 = extraout_var_00;
    }
    uVar4 = FUN_102e11e0(CONCAT22(uVar6,*(undefined2 *)(param_1 + 10)));
    uVar5 = FUN_102e11e0(CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 8)));
    FUN_102dee10(uVar5,uVar4);
    (**(code **)(*piVar2 + 0xc4))(uVar1);
    FUN_102df1f0();
  }
  return;
}



char * __thiscall FUN_1028aed0(int *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcStack_c;
  int iStack_8;
  int iStack_4;
  
  pcVar1 = param_2;
  if (*param_2 == '\0') {
    return (char *)0x0;
  }
  uVar4 = 1;
  uVar2 = FUN_102e11e0(*(undefined2 *)(param_2 + 2));
  (**(code **)(*param_1 + 0x94))(uVar2,uVar4);
  iVar3 = FUN_1027eb00(uVar2,uVar4);
  if (iVar3 == 0) {
    return (char *)0x0;
  }
  FUN_1027afd0(&param_2,&pcStack_c,&iStack_8,&iStack_4);
  switch(*(undefined4 *)(pcVar1 + 4)) {
  case 1:
    if (param_3 != '\0') goto LAB_1028af54;
    break;
  case 2:
    if (param_3 != '\0') goto LAB_1028af76;
    break;
  case 3:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
    return param_2;
  case 4:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
LAB_1028af54:
    return (char *)((int)(param_2 + iStack_8) / 2);
  case 5:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
    return param_2 + iStack_8;
  case 6:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
    return param_2;
  case 7:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
    return (char *)((int)(param_2 + iStack_8) / 2);
  case 8:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
LAB_1028af76:
    return param_2 + iStack_8;
  default:
    if (param_3 != '\0') {
      return param_2;
    }
  }
  return pcStack_c;
}



float * __thiscall FUN_1028b0b0(int *param_1,float *param_2,uint param_3,int *param_4,int param_5)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  float10 fVar9;
  undefined4 uVar10;
  int local_8;
  undefined1 local_4 [4];
  
  pfVar2 = param_2;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  sVar4 = (short)param_5;
  param_2[3] = 0.0;
  if ((short)param_5 == (short)param_1[0x60]) {
    FUN_1027aef0(&param_2,&local_8);
    uVar3 = param_3;
    if (*(char *)(param_3 + 0x3c) == '\0') {
      iVar8 = 0;
    }
    else {
      uVar10 = 1;
      uVar7 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0x3e)));
      (**(code **)(*param_1 + 0x94))(uVar7,uVar10);
      iVar6 = FUN_1027eb00(uVar7,uVar10);
      iVar8 = 0;
      if (iVar6 != 0) {
        FUN_1027afd0(&param_5,local_4,&param_4,&param_3);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        case 1:
          iVar8 = ((int)param_4 + param_5) / 2;
          break;
        case 2:
          iVar8 = param_5 + (int)param_4;
          break;
        default:
          iVar8 = param_5;
          break;
        case 4:
          iVar8 = (param_5 + (int)param_4) / 2;
          break;
        case 5:
          iVar8 = (int)param_4 + param_5;
          break;
        case 7:
          iVar8 = (param_5 + (int)param_4) / 2;
          break;
        case 8:
          iVar8 = param_5 + (int)param_4;
        }
      }
    }
    param_5 = (int)param_2 - iVar8;
    cVar5 = *(char *)(uVar3 + 0x3c);
    *pfVar2 = (float)param_5;
    if (cVar5 != '\0') {
      uVar10 = 1;
      uVar7 = FUN_102e11e0(CONCAT22((short)((uint)param_5 >> 0x10),*(undefined2 *)(uVar3 + 0x3e)));
      (**(code **)(*param_1 + 0x94))(uVar7,uVar10);
      iVar8 = FUN_1027eb00(uVar7,uVar10);
      if (iVar8 != 0) {
        FUN_1027afd0(local_4,&param_5,&param_3,&param_4);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        default:
          pfVar2[1] = (float)(local_8 - param_5);
          return pfVar2;
        case 3:
          pfVar2[1] = (float)(local_8 - ((int)param_4 + param_5) / 2);
          return pfVar2;
        case 4:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 5:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 6:
          pfVar2[1] = (float)(local_8 - ((int)param_4 + param_5));
          return pfVar2;
        case 7:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4));
          return pfVar2;
        case 8:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4));
          return pfVar2;
        }
      }
    }
    pfVar2[1] = (float)local_8;
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x182)) {
    FUN_1027af50(&param_5,&param_4);
    *pfVar2 = (float)param_5;
    pfVar2[1] = (float)(int)param_4;
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[0x61]) {
    (**(code **)(*param_4 + 0xe8))(&param_5);
    *pfVar2 = (float)((uint)param_4 & 0xff);
    pfVar2[1] = (float)((uint)param_4 >> 8 & 0xff);
    pfVar2[2] = (float)((uint)param_4 >> 0x10 & 0xff);
    pfVar2[3] = (float)((uint)param_4 >> 0x18);
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x186)) {
    (**(code **)(*param_4 + 0xe4))(&param_5);
    *pfVar2 = (float)((uint)param_4 & 0xff);
    pfVar2[1] = (float)((uint)param_4 >> 8 & 0xff);
    pfVar2[2] = (float)((uint)param_4 >> 0x10 & 0xff);
    pfVar2[3] = (float)((uint)param_4 >> 0x18);
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[0x62]) {
    FUN_1027aef0(&param_5,&param_4);
    iVar8 = FUN_1028aed0(param_3 + 0x3c,1);
    *pfVar2 = (float)(param_5 - iVar8);
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x18a)) {
    FUN_1027aef0(local_4,&param_2);
    uVar3 = param_3;
    if (*(char *)(param_3 + 0x3c) != '\0') {
      uVar10 = 1;
      uVar7 = FUN_102e11e0(CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0x3e)));
      (**(code **)(*param_1 + 0x94))(uVar7,uVar10);
      iVar8 = FUN_1027eb00(uVar7,uVar10);
      if (iVar8 != 0) {
        FUN_1027afd0(&local_8,&param_5,&param_3,&param_4);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        default:
          *pfVar2 = (float)((int)param_2 - param_5);
          return pfVar2;
        case 3:
          *pfVar2 = (float)((int)param_2 - ((int)param_4 + param_5) / 2);
          return pfVar2;
        case 4:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 5:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 6:
          *pfVar2 = (float)((int)param_2 - ((int)param_4 + param_5));
          return pfVar2;
        case 7:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4));
          return pfVar2;
        case 8:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4));
          return pfVar2;
        }
      }
    }
    *pfVar2 = (float)(int)param_2;
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[99]) {
    FUN_1027af50(&param_5,&param_4);
    *pfVar2 = (float)param_5;
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x18e)) {
    FUN_1027af50(&param_4,&param_5);
    *pfVar2 = (float)param_5;
    return pfVar2;
  }
  iVar8 = FUN_102de0e0(0x24);
  if (iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102e11e0(CONCAT22(extraout_var_01,sVar4));
    uVar7 = FUN_102de100(uVar7);
  }
  cVar5 = (**(code **)(*param_4 + 0x2c))(uVar7);
  if (cVar5 != '\0') {
    uVar10 = 0;
    uVar7 = FUN_102e11e0(CONCAT22(extraout_var_02,sVar4));
    iVar8 = FUN_102de890(uVar7,uVar10);
    if (iVar8 != 0) {
      iVar8 = FUN_102df1d0(0);
      if (iVar8 == 3) {
        fVar9 = (float10)FUN_102deb90(0,0);
        *pfVar2 = (float)fVar9;
        fVar1 = 0.0;
        pfVar2[1] = 0.0;
        pfVar2[2] = 0.0;
      }
      else {
        iVar8 = FUN_102df1d0(0);
        if (iVar8 != 6) goto LAB_1028b7d3;
        param_4 = (int *)0x0;
        FUN_102dec60(&param_3,0,&param_4);
        param_4 = (int *)(param_3 >> 0x18);
        *pfVar2 = (float)(param_3 & 0xff);
        pfVar2[1] = (float)(param_3 >> 8 & 0xff);
        pfVar2[2] = (float)(param_3 >> 0x10 & 0xff);
        fVar1 = (float)(int)param_4;
      }
      pfVar2[3] = fVar1;
    }
  }
LAB_1028b7d3:
  FUN_102df1f0();
  return pfVar2;
}



void __thiscall FUN_1028b850(int *param_1,uint param_2,int *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  undefined3 uVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float *pfVar8;
  float *pfVar9;
  undefined2 in_FPUControlWord;
  undefined2 uVar10;
  undefined4 uVar11;
  float fVar12;
  int local_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar3 = param_3;
  uVar1 = param_2;
  sVar4 = (short)param_4;
  if ((short)param_4 != (short)param_1[0x60]) {
    if ((short)param_4 == *(short *)((int)param_1 + 0x182)) {
      uVar6 = FUN_10362b70();
      uVar11 = FUN_10362b70(uVar6);
      FUN_1027af20(uVar11,uVar6);
      return;
    }
    if ((short)param_4 == (short)param_1[0x61]) {
      (**(code **)(*param_3 + 0xe8))(&param_3);
      pfVar8 = param_4;
      fVar12 = *param_4;
      param_4._0_1_ = (undefined1)(int)ROUND(param_4[1]);
      uVar10 = CONCAT11(param_4._0_1_,(char)(int)ROUND(fVar12));
      param_4._0_1_ = (undefined1)(int)ROUND(pfVar8[2]);
      uVar2 = CONCAT12(param_4._0_1_,uVar10);
      param_3 = (int *)CONCAT22(param_3._2_2_,in_FPUControlWord);
      param_4 = (float *)(int)ROUND(pfVar8[3]);
      param_2 = CONCAT13(param_4._0_1_,uVar2);
      (**(code **)(*piVar3 + 0xe0))(param_2);
      return;
    }
    if ((short)param_4 == *(short *)((int)param_1 + 0x186)) {
      (**(code **)(*param_3 + 0xe4))(&param_3);
      pfVar8 = param_4;
      fVar12 = *param_4;
      param_4._0_1_ = (undefined1)(int)ROUND(param_4[1]);
      uVar10 = CONCAT11(param_4._0_1_,(char)(int)ROUND(fVar12));
      param_4._0_1_ = (undefined1)(int)ROUND(pfVar8[2]);
      uVar2 = CONCAT12(param_4._0_1_,uVar10);
      param_3 = (int *)CONCAT22(param_3._2_2_,in_FPUControlWord);
      param_4 = (float *)(int)ROUND(pfVar8[3]);
      param_2 = CONCAT13(param_4._0_1_,uVar2);
      (**(code **)(*piVar3 + 0xdc))(param_2);
      return;
    }
    if ((short)param_4 == (short)param_1[0x62]) {
      iVar5 = FUN_1028aed0(param_2 + 0x3c,1);
      iVar7 = FUN_10362b70();
      FUN_1027aef0(&param_4,&param_2);
      param_4 = (float *)(iVar5 + iVar7);
      FUN_1027aec0(iVar5 + iVar7,param_2);
      return;
    }
    if ((short)param_4 != *(short *)((int)param_1 + 0x18a)) {
      if ((short)param_4 == (short)param_1[99]) {
        uVar6 = FUN_10362b70();
        FUN_1027af50(&param_4,&param_5);
        param_4 = (float *)uVar6;
        FUN_1027af20(uVar6,param_5);
        return;
      }
      if ((short)param_4 == *(short *)((int)param_1 + 0x18e)) {
        uVar6 = FUN_10362b70();
        FUN_1027af50(&param_5,&param_4);
        param_4 = (float *)uVar6;
        FUN_1027af20(param_5,uVar6);
        return;
      }
      uVar10 = 0x1028;
      iVar5 = FUN_102de0e0(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102e11e0(CONCAT22(extraout_var_00,sVar4));
        uVar10 = 0x1028;
        uVar6 = FUN_102de100(uVar6);
      }
      pfVar8 = param_5;
      if (((param_5[1] == 0.0) && (param_5[2] == 0.0)) && (param_5[3] == 0.0)) {
        fVar12 = *param_5;
        uVar11 = FUN_102e11e0(CONCAT22(uVar10,sVar4));
        FUN_102def80(uVar11,fVar12);
      }
      else {
        pfVar9 = param_5 + 3;
        param_5._0_1_ = (undefined1)(int)ROUND(param_5[2]);
        uVar10 = CONCAT11((char)(int)ROUND(*pfVar9),param_5._0_1_);
        uVar1 = (uint)ROUND(pfVar8[1]);
        param_5 = (float *)(int)ROUND(*pfVar8);
        param_2._0_1_ = (undefined1)uVar1;
        param_4._0_2_ = CONCAT11((undefined1)param_2,param_5._0_1_);
        param_4 = (float *)CONCAT22(uVar10,(short)param_4);
        param_2 = uVar1 & 0xff;
        pfVar8 = param_4;
        uVar11 = FUN_102e11e0(CONCAT22(uVar10,sVar4));
        FUN_102dede0(uVar11,pfVar8);
      }
      (**(code **)(*param_3 + 0xc4))(uVar6);
      FUN_102df1f0();
      return;
    }
    if (*(char *)(param_2 + 0x3c) != '\0') {
      uVar11 = 1;
      uVar6 = FUN_102e11e0(*(undefined2 *)(param_2 + 0x3e));
      (**(code **)(*param_1 + 0x94))(uVar6,uVar11);
      iVar5 = FUN_1027eb00(uVar6,uVar11);
      if (iVar5 != 0) {
        FUN_1027afd0(auStack_4,&param_4,auStack_8,&param_2);
        switch(*(undefined4 *)(uVar1 + 0x40)) {
        default:
          pfVar8 = param_4;
          break;
        case 3:
          pfVar8 = (float *)((int)(param_2 + (int)param_4) / 2);
          break;
        case 4:
          pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
          break;
        case 5:
          pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
          break;
        case 6:
          pfVar8 = (float *)(param_2 + (int)param_4);
          break;
        case 7:
          pfVar8 = (float *)((int)param_4 + param_2);
          break;
        case 8:
          pfVar8 = (float *)((int)param_4 + param_2);
        }
        goto LAB_1028bd62;
      }
    }
    pfVar8 = (float *)0x0;
LAB_1028bd62:
    iVar5 = FUN_10362b70();
    FUN_1027aef0(&local_c,&local_10);
    local_10 = iVar5 + (int)pfVar8;
    FUN_1027aec0(local_c,iVar5 + (int)pfVar8);
    return;
  }
  if (*(char *)(param_2 + 0x3c) == '\0') {
    pfVar8 = (float *)0x0;
  }
  else {
    uVar11 = 1;
    uVar6 = FUN_102e11e0(*(undefined2 *)(param_2 + 0x3e));
    (**(code **)(*param_1 + 0x94))(uVar6,uVar11);
    iVar5 = FUN_1027eb00(uVar6,uVar11);
    if (iVar5 == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      FUN_1027afd0(&param_4,&local_10,&param_2,&local_c);
      switch(*(undefined4 *)(uVar1 + 0x40)) {
      case 1:
        pfVar8 = (float *)((int)(param_2 + (int)param_4) / 2);
        break;
      case 2:
        pfVar8 = (float *)((int)param_4 + param_2);
        break;
      default:
        pfVar8 = param_4;
        break;
      case 4:
        pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 5:
        pfVar8 = (float *)(param_2 + (int)param_4);
        break;
      case 7:
        pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 8:
        pfVar8 = (float *)((int)param_4 + param_2);
      }
    }
  }
  iVar5 = FUN_10362b70();
  if (*(char *)(uVar1 + 0x3c) != '\0') {
    uVar11 = 1;
    uVar6 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(uVar1 + 0x3e)));
    (**(code **)(*param_1 + 0x94))(uVar6,uVar11);
    iVar7 = FUN_1027eb00(uVar6,uVar11);
    if (iVar7 != 0) {
      FUN_1027afd0(&local_10,&param_4,&local_c,&param_2);
      switch(*(undefined4 *)(uVar1 + 0x40)) {
      default:
        pfVar9 = param_4;
        break;
      case 3:
        pfVar9 = (float *)((int)(param_2 + (int)param_4) / 2);
        break;
      case 4:
        pfVar9 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 5:
        pfVar9 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 6:
        pfVar9 = (float *)(param_2 + (int)param_4);
        break;
      case 7:
        pfVar9 = (float *)((int)param_4 + param_2);
        break;
      case 8:
        pfVar9 = (float *)((int)param_4 + param_2);
      }
      goto LAB_1028ba13;
    }
  }
  pfVar9 = (float *)0x0;
LAB_1028ba13:
  iVar7 = FUN_10362b70();
  FUN_1027aec0(iVar5 + (int)pfVar8,iVar7 + (int)pfVar9);
  return;
}



void __thiscall FUN_1028c000(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (iVar2 < 0) {
    return;
  }
  iVar1 = param_1[1];
  uVar3 = param_2 + iVar1;
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    if ((int)uVar3 <= iVar1) goto LAB_1028c05b;
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < (int)uVar3);
  }
  else {
    iVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
  }
  if (iVar1 < (int)uVar3) {
    if ((iVar1 == 0) && (0x7fffffff < uVar3)) {
      iVar1 = -1;
    }
    else {
      do {
        iVar1 = (int)(iVar1 + uVar3) / 2;
      } while (iVar1 < (int)uVar3);
    }
  }
LAB_1028c05b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x44);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,iVar1 * 0x44);
  *param_1 = iVar2;
  return;
}



undefined4 __thiscall FUN_1028c0b0(int param_1,int param_2)

{
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c06f4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void FUN_1028c100(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  do {
    if ((code *)param_1[6] != (code *)0x0) {
      uVar1 = (*(code *)param_1[6])();
      Msg(&DAT_103c53cc,uVar1);
    }
    iVar2 = param_1[3];
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        Msg("  %s %s\n",*(undefined4 *)(*param_1 + 8 + iVar3),*(undefined4 *)(*param_1 + iVar3));
        iVar3 = iVar3 + 0x18;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  } while ((param_2 != '\0') && (param_1 = (int *)param_1[5], param_1 != (int *)0x0));
  return;
}



undefined4 __thiscall FUN_1028c170(int param_1,int param_2)

{
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c06ec;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_1028c1c0(int param_1,int param_2)

{
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c06f0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_1028c210(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c06ec;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c06ec;
        iVar1 = DAT_105c06ec;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_1028c300(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c06fc;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c06ec = -1;
      DAT_105c06f0 = 0xffffffff;
      DAT_105c06f4 = 0xffffffff;
      DAT_105c06f8 = 1;
      DAT_105c06fc = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105c06ec;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c06ec = -1;
      DAT_105c06f0 = 0xffffffff;
      DAT_105c06f4 = 0xffffffff;
      DAT_105c06f8 = 1;
      DAT_105c06fc = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c06ec;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_1028c3a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1028c0b0(param_2);
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = -1;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105c06,DAT_105c06ec == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1028c410(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1028c1c0(param_2);
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105c06ec;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105c06ec;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1028c170(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1028c0b0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1028c3a0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1028c0b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_1028c0b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_1028c540(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105c06fc & 1) == 0) {
    DAT_105c06fc = DAT_105c06fc | 1;
    DAT_105c06ec = 0xffffffff;
    DAT_105c06f0 = 0xffffffff;
    DAT_105c06f4 = 0xffffffff;
    DAT_105c06f8 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105c06ec;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1028c1c0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_1028c1c0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1028c1c0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1028c0b0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1028c0b0(param_2);
    iVar4 = FUN_1028c1c0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1028c0b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_1028c0b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_1028c640(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar6 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x158) + iVar6;
      if ((*(float *)(*(int *)(param_1 + 0x158) + 0x34 + iVar6) <= *(float *)(param_1 + 0x140)) ||
         (param_2 != '\0')) {
        iVar3 = FUN_1027c860();
        if (iVar3 != 0) {
          if ((*(char *)(iVar8 + 8) == '\0') && (param_2 == '\0')) {
            uVar4 = FUN_1027c860();
            puVar5 = (undefined4 *)FUN_1028b0b0(local_20,iVar8,uVar4,*(undefined2 *)(iVar8 + 6));
            *(undefined4 *)(iVar8 + 0xc) = *puVar5;
            *(undefined4 *)(iVar8 + 0x10) = puVar5[1];
            *(undefined4 *)(iVar8 + 0x14) = puVar5[2];
            *(undefined4 *)(iVar8 + 0x18) = puVar5[3];
            *(undefined1 *)(iVar8 + 8) = 1;
          }
          fVar1 = *(float *)(iVar8 + 0x38);
          fVar2 = *(float *)(param_1 + 0x140);
          if (((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) && (param_2 == '\0')
             ) {
            puVar5 = (undefined4 *)
                     FUN_1028abe0(local_10,*(undefined4 *)(iVar8 + 0x2c),
                                  *(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(param_1 + 0x140),
                                  *(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),
                                  iVar8 + 0xc,iVar8 + 0x1c);
            local_30 = *puVar5;
            local_2c = puVar5[1];
            local_28 = puVar5[2];
            local_24 = puVar5[3];
          }
          else {
            local_30 = *(undefined4 *)(iVar8 + 0x1c);
            local_2c = *(undefined4 *)(iVar8 + 0x20);
            local_28 = *(undefined4 *)(iVar8 + 0x24);
            local_24 = *(undefined4 *)(iVar8 + 0x28);
          }
          uVar4 = FUN_1027c860();
          FUN_1028b850(iVar8,uVar4,*(undefined2 *)(iVar8 + 6),&local_30);
          fVar1 = *(float *)(iVar8 + 0x38);
          fVar2 = *(float *)(param_1 + 0x140);
          if (((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) && (param_2 == '\0')
             ) goto LAB_1028c7cc;
        }
        iVar8 = (*(int *)(param_1 + 0x164) - iVar7) + -1;
        if (0 < iVar8) {
          iVar3 = *(int *)(param_1 + 0x158) + iVar6;
          FUN_102dafa0(iVar3,iVar3 + 0x44,iVar8 * 0x44);
        }
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
        iVar7 = iVar7 + -1;
        iVar6 = iVar6 + -0x44;
      }
LAB_1028c7cc:
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < *(int *)(param_1 + 0x164));
  }
  return;
}



void __fastcall FUN_1028c7f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}



void __thiscall FUN_1028c800(int param_1,short param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x178)) {
    iVar6 = 0;
    do {
      if (*(short *)(*(int *)(param_1 + 0x16c) + iVar6 + 4) == param_2) {
        if (param_3 != 0) {
          iVar1 = FUN_1027c860();
          if (iVar1 != param_3) goto LAB_1028c873;
        }
        iVar1 = (*(int *)(param_1 + 0x178) - iVar7) + -1;
        if (0 < iVar1) {
          iVar5 = *(int *)(param_1 + 0x16c) + iVar6;
          FUN_102dafa0(iVar5,iVar5 + 0x14,iVar1 * 0x14);
        }
        *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
        iVar7 = iVar7 + -1;
        iVar6 = iVar6 + -0x14;
      }
LAB_1028c873:
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar7 < *(int *)(param_1 + 0x178));
  }
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar6 = 0;
    do {
      if (*(short *)(*(int *)(param_1 + 0x158) + 4 + iVar6) == param_2) {
        if (param_3 == 0) {
LAB_1028c8e0:
          iVar1 = (*(int *)(param_1 + 0x164) - iVar7) + -1;
          if (0 < iVar1) {
            iVar5 = *(int *)(param_1 + 0x158) + iVar6;
            FUN_102dafa0(iVar5,iVar5 + 0x44,iVar1 * 0x44);
          }
          *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
          iVar7 = iVar7 + -1;
          iVar6 = iVar6 + -0x44;
        }
        else {
          piVar2 = (int *)FUN_1027c860();
          if (piVar2 != (int *)0x0) {
            uVar8 = 1;
            uVar3 = (**(code **)(*piVar2 + 0x48))(1);
            piVar4 = (int *)FUN_1027eb00(uVar3,uVar8);
            if (piVar4 == piVar2) goto LAB_1028c8e0;
          }
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < *(int *)(param_1 + 0x164));
  }
  return;
}



void __thiscall FUN_1028c940(int param_1,int param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar3 = 0;
    while( true ) {
      iVar1 = FUN_1027c860();
      if (((iVar1 == param_2) &&
          (iVar1 = *(int *)(param_1 + 0x158) + iVar3, *(short *)(iVar1 + 6) == param_3)) &&
         (*(short *)(iVar1 + 4) != param_4)) break;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x44;
      if (*(int *)(param_1 + 0x164) <= iVar2) {
        return;
      }
    }
    iVar3 = (*(int *)(param_1 + 0x164) - iVar2) + -1;
    if (0 < iVar3) {
      iVar2 = *(int *)(param_1 + 0x158) + iVar2 * 0x44;
      FUN_102dafa0(iVar2,iVar2 + 0x44,iVar3 * 0x44);
    }
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
  }
  return;
}



void __thiscall FUN_1028c9f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = FUN_102e11e0(*(undefined2 *)(param_2 + 6));
  iVar2 = FUN_1027b3c0(uVar1);
  if ((iVar2 != 0) && (iVar5 = 0, 0 < *(int *)(param_1 + 0x164))) {
    iVar6 = 0;
    do {
      iVar3 = FUN_1027c860();
      if ((iVar3 == iVar2) &&
         (*(short *)(*(int *)(param_1 + 0x158) + 4 + iVar6) != *(short *)(param_2 + 4))) {
        iVar3 = (*(int *)(param_1 + 0x164) - iVar5) + -1;
        if (0 < iVar3) {
          iVar4 = *(int *)(param_1 + 0x158) + iVar6;
          FUN_102dafa0(iVar4,iVar4 + 0x44,iVar3 * 0x44);
        }
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
        iVar5 = iVar5 + -1;
        iVar6 = iVar6 + -0x44;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar5 < *(int *)(param_1 + 0x164));
  }
  return;
}



void FUN_1028cab0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102e11e0(*(undefined2 *)(param_1 + 6));
  iVar2 = FUN_1027b3c0(uVar1);
  if (iVar2 != 0) {
    FUN_1028c940(iVar2,*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 4));
  }
  return;
}



int __thiscall FUN_1028caf0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1028c000((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x44;
    FUN_102dafa0(iVar1 + 0x44,iVar1,iVar3 * 0x44);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_1028cb70(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101d1480((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x14;
    FUN_102dafa0(iVar1 + 0x14,iVar1,iVar2 * 0x14);
  }
  iVar2 = *param_1 + param_2 * 0x14;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_1028cbe0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105c06ec;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_1028ccd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_1028c170(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_1028cd60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1028c1c0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1028c0b0(param_2);
    uVar5 = DAT_105c06fc;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
        DAT_105c06fc = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105c06ec;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
        DAT_105c06fc = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105c06ec;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
        DAT_105c06fc = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1028c1c0(param_2);
    uVar5 = DAT_105c06fc;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
        DAT_105c06fc = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105c06ec;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c06ec = -1;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
        DAT_105c06fc = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105c06ec;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_1028cef0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c06ec;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105c06fc & 1) == 0) {
        DAT_105c06fc = DAT_105c06fc | 1;
        DAT_105c06ec = 0xffffffff;
        DAT_105c06f0 = 0xffffffff;
        DAT_105c06f4 = 0xffffffff;
        DAT_105c06f8 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105c06ec;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105c06fc & 1) == 0) {
          DAT_105c06fc = DAT_105c06fc | 1;
          DAT_105c06ec = 0xffffffff;
          DAT_105c06f0 = 0xffffffff;
          DAT_105c06f4 = 0xffffffff;
          DAT_105c06f8 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c06ec;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105c06fc & 1) == 0) {
          DAT_105c06fc = DAT_105c06fc | 1;
          DAT_105c06ec = 0xffffffff;
          DAT_105c06f0 = 0xffffffff;
          DAT_105c06f4 = 0xffffffff;
          DAT_105c06f8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c06ec;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105c06fc & 1) == 0) {
            DAT_105c06fc = DAT_105c06fc | 1;
            DAT_105c06ec = 0xffffffff;
            DAT_105c06f0 = 0xffffffff;
            DAT_105c06f4 = 0xffffffff;
            DAT_105c06f8 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c06ec;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105c06fc & 1) == 0) {
            DAT_105c06fc = DAT_105c06fc | 1;
            DAT_105c06ec = 0xffffffff;
            DAT_105c06f0 = 0xffffffff;
            DAT_105c06f4 = 0xffffffff;
            DAT_105c06f8 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105c06ec;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1028c410(iVar1);
            if ((DAT_105c06fc & 1) == 0) {
              DAT_105c06fc = DAT_105c06fc | 1;
              DAT_105c06ec = 0xffffffff;
              DAT_105c06f0 = 0xffffffff;
              DAT_105c06f4 = 0xffffffff;
              DAT_105c06f8 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c06ec;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c06fc & 1) == 0) {
              DAT_105c06fc = DAT_105c06fc | 1;
              DAT_105c06ec = 0xffffffff;
              DAT_105c06f0 = 0xffffffff;
              DAT_105c06f4 = 0xffffffff;
              DAT_105c06f8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c06ec;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1028c540(iVar5);
        }
      }
      else {
        if ((DAT_105c06fc & 1) == 0) {
          DAT_105c06fc = DAT_105c06fc | 1;
          DAT_105c06ec = 0xffffffff;
          DAT_105c06f0 = 0xffffffff;
          DAT_105c06f4 = 0xffffffff;
          DAT_105c06f8 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105c06ec;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105c06fc & 1) == 0) {
          DAT_105c06fc = DAT_105c06fc | 1;
          DAT_105c06ec = 0xffffffff;
          DAT_105c06f0 = 0xffffffff;
          DAT_105c06f4 = 0xffffffff;
          DAT_105c06f8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c06ec;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_1028c3a0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1028c540(iVar1);
            if ((DAT_105c06fc & 1) == 0) {
              DAT_105c06fc = DAT_105c06fc | 1;
              DAT_105c06ec = 0xffffffff;
              DAT_105c06f0 = 0xffffffff;
              DAT_105c06f4 = 0xffffffff;
              DAT_105c06f8 = 1;
