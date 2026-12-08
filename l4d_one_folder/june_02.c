}



undefined4 __thiscall FUN_1000e650(int param_1,int param_2)

{
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = 0xffffffff;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (param_2 == -1) {
    return DAT_104de160;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_1000e6a0(int param_1,int param_2)

{
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = 0xffffffff;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (param_2 == -1) {
    return DAT_104de164;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_1000e6f0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104de160;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104de160;
        iVar1 = DAT_104de160;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_1000e7e0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_104de170;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104de160 = -1;
      DAT_104de164 = 0xffffffff;
      DAT_104de168 = 0xffffffff;
      DAT_104de16c = 1;
      DAT_104de170 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_104de160;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104de160 = -1;
      DAT_104de164 = 0xffffffff;
      DAT_104de168 = 0xffffffff;
      DAT_104de16c = 1;
      DAT_104de170 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_104de160;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_1000e880(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1000d710(param_2);
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = -1;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x104de1,DAT_104de160 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1000e8f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1000e6a0(param_2);
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = 0xffffffff;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_104de160;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = 0xffffffff;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_104de160;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1000e650(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1000d710(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1000e880(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1000d710(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_1000d710(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_1000ea20(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_104de170 & 1) == 0) {
    DAT_104de170 = DAT_104de170 | 1;
    DAT_104de160 = 0xffffffff;
    DAT_104de164 = 0xffffffff;
    DAT_104de168 = 0xffffffff;
    DAT_104de16c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_104de160;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1000e6a0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_1000e6a0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1000e6a0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1000d710(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1000d710(param_2);
    iVar4 = FUN_1000e6a0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1000d710(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_1000d710(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_1000eb20(int *param_1,undefined4 *param_2,float param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_EBX;
  float unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_4;
  
  local_4 = 0x3f800000;
  iVar3 = (**(code **)(*param_1 + 0x18))(&param_2,&local_4,param_4);
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  iVar8 = param_1[6];
  if ((*(int *)(iVar8 + 0x7c8) == 0) &&
     (iVar4 = (**(code **)(*(int *)(iVar8 + 4) + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  puVar10 = param_2;
  piVar5 = *(int **)(iVar8 + 0x7c8);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    piVar5 = (int *)0x0;
  }
  FUN_1014b580(piVar5,iVar3,0,1);
  iVar8 = param_1[6];
  uVar1 = *(undefined4 *)(iVar8 + 0x4f8);
  if ((*(int *)(iVar8 + 0x7c8) == 0) &&
     (iVar4 = (**(code **)(*(int *)(iVar8 + 4) + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar5 = *(int **)(iVar8 + 0x7c8);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    piVar5 = (int *)0x0;
  }
  FUN_1014b650(piVar5,iVar3,unaff_EBX,uVar1,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  iVar3 = local_4;
  puVar6 = (undefined4 *)FUN_1003cb50(local_4);
  puVar7 = (undefined4 *)FUN_1003cb50(iVar3 + 1);
  uVar1 = 0;
  if (puVar10[3] == 1) {
    puVar10 = (undefined4 *)*puVar10;
    puVar9 = puVar6;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar6[2] = 0x3f800000;
    puVar7[2] = 0;
    puVar6[3] = iVar3;
  }
  else if (1 < (int)puVar10[3]) {
    puVar10 = (undefined4 *)*puVar10;
    puVar9 = puVar10;
    puVar11 = puVar6;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar10 = puVar10 + 8;
    puVar9 = puVar7;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar7[2] = 1.0 - (float)puVar6[2];
    puVar6[3] = iVar3;
    puVar7[3] = iVar3 + 1;
  }
  puVar6[2] = unaff_ESI * param_3 * (float)puVar6[2];
  if ((float)puVar6[2] <= 1.0) {
    if (0.0 <= (float)puVar6[2]) {
      uVar2 = puVar6[2];
    }
    else {
      uVar2 = uVar1;
    }
  }
  else {
    uVar2 = 0x3f800000;
  }
  puVar6[2] = uVar2;
  puVar7[2] = unaff_ESI * param_3 * (float)puVar7[2];
  if ((float)puVar7[2] <= 1.0) {
    if (0.0 <= (float)puVar7[2]) {
      uVar1 = puVar7[2];
    }
  }
  else {
    uVar1 = 0x3f800000;
  }
  puVar7[2] = uVar1;
  puVar7[5] = unaff_EBX;
  puVar6[5] = puVar7[5];
  return;
}



void FUN_1000ed00(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float local_4;
  
  iVar2 = param_1;
  local_4 = 0.0;
  iVar5 = 1;
  if (1 < param_2) {
    do {
      iVar4 = FUN_1003cb50(iVar5 + param_1);
      cVar3 = FUN_1002f5c0();
      if ((cVar3 != '\0') && (0.0 < *(float *)(iVar4 + 8))) {
        local_4 = *(float *)(iVar4 + 8) + local_4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  iVar5 = FUN_1003cb50(param_1);
  cVar3 = FUN_1002f5c0();
  if ((cVar3 != '\0') && (pfVar1 = (float *)(iVar5 + 8), 0.0 < *pfVar1)) {
    *pfVar1 = 1.0 - local_4;
    if (*pfVar1 <= 0.0) {
      *pfVar1 = 0.0;
    }
    else {
      *pfVar1 = *pfVar1;
    }
  }
  iVar5 = 0;
  param_1 = -1;
  if (0 < param_2) {
    do {
      iVar4 = FUN_1003cb50(iVar5 + iVar2);
      cVar3 = FUN_1002f5c0();
      if ((cVar3 != '\0') && (0.99 < *(float *)(iVar4 + 8))) {
        param_1 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
    if (param_1 != -1) {
      while (param_1 = param_1 + -1, -1 < param_1) {
        iVar5 = FUN_1003cb50(param_1 + iVar2);
        *(undefined4 *)(iVar5 + 0xc) = 0xf;
      }
    }
  }
  return;
}



void __fastcall FUN_1000ee20(int *param_1)

{
  char cVar1;
  float10 fVar2;
  char cStack_5;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1[6] + 0x740);
  FUN_1000eb20(local_4,1,1,param_1 + 0x34,0x3f800000);
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if ((cVar1 == '\0') ||
     (fVar2 = (float10)(**(code **)(*param_1 + 0x34))(&cStack_5), cStack_5 == '\0')) {
    FUN_1000ed00(1,4);
    return;
  }
  FUN_1000eb20(local_4,3,0,param_1 + 0x39,(float)fVar2);
  FUN_1000ed00(1,4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1000eec0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  float10 extraout_ST0;
  float10 fVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  float local_c;
  float fStack_8;
  
  if ((param_1[4] != 0) && (param_1[4] != 1)) {
    return;
  }
  FUN_1000d1e0();
  local_c = (float)param_1[8];
  if (local_c <= 180.0) {
    if (local_c < -180.0) {
      local_c = local_c + 360.0;
    }
  }
  else {
    local_c = local_c - 360.0;
  }
  cVar2 = (**(code **)(*param_1 + 0x68))();
  if (cVar2 == '\0') {
    local_c = (float)param_1[0x16] - (float)param_1[0xd];
    if ((char)param_1[0xe] != '\0') {
      local_c = local_c + 180.0;
    }
  }
  else {
    local_c = local_c - (float)param_1[0x28];
  }
  FUN_102be2b0(local_c);
  iVar3 = FUN_10323720();
  fVar5 = extraout_ST0 - (float10)(iVar3 * 0x168);
  local_c = (float)fVar5;
  FUN_102be2b0((float)fVar5);
  uVar1 = param_2;
  param_1[0x22] = (int)local_c;
  if (param_1[4] == 0) {
    if ((-1 < param_1[0xf]) && (-1 < param_1[0x10])) {
      fVar5 = (float10)(**(code **)(*param_1 + 0x34))((int)&uStack_10 + 3);
      local_c = 0.0;
      fStack_8 = 0.0;
      if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
        fVar6 = (float10)fcos((float10)uStack_10 * (float10)0.017453292);
        local_c = (float)(fVar6 * fVar5);
        fVar6 = (float10)fsin((float10)uStack_10 * (float10)0.017453292);
        fStack_8 = (float)-(fVar6 * fVar5);
      }
      iVar3 = 0;
      if ((_DAT_105310d4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_105310dc) == 0) {
        FUN_1002ff90(unaff_retaddr,param_1[0xf],local_c);
        FUN_1002ff90(unaff_retaddr,param_1[0x10],fStack_8);
      }
      param_1[0x2a] = (int)local_c;
      param_1[0x2b] = (int)fStack_8;
      return;
    }
  }
  else {
    iVar3 = FUN_10031b80(param_2,"move_yaw");
    if (-1 < iVar3) {
      FUN_1002ff90(uVar1,param_1[0x11],local_c);
      param_1[0x22] = (int)local_c;
      piVar4 = (int *)FUN_1003cb50(0);
      fVar5 = (float10)(**(code **)(*param_1 + 0x34))(&param_2);
      piVar4[2] = (int)(float)((float10)1 - fVar5);
      if ((char)unaff_retaddr == '\0') {
        piVar4[2] = (int)(float)(float10)1;
      }
      cVar2 = (**(code **)(*param_1 + 0x1c))();
      if (cVar2 != '\0') {
        if (((float)piVar4[2] < 0.02) || (param_1[0x25] == -1)) {
          iVar3 = FUN_100348c0(1);
          param_1[0x25] = iVar3;
          iVar3 = FUN_100348c0(0x2d);
          param_1[0x26] = iVar3;
        }
        if ((param_1[0x27] == 0x2d) || (param_1[0x27] == 0xc)) {
          *piVar4 = param_1[0x26];
        }
        else {
          *piVar4 = param_1[0x25];
        }
      }
      piVar4[4] = 0x3f800000;
      fVar5 = (float10)(**(code **)(*(int *)param_1[6] + 0x2d0))(uVar1,*piVar4);
      piVar4[5] = (int)(float)(fVar5 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
                              (float10)(float)piVar4[5]);
      fVar5 = (float10)FUN_103241da();
      piVar4[5] = (int)(float)fVar5;
      piVar4[3] = 0;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1000f190(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = *(float *)(param_1 + 0x24);
  if (180.0 < local_4) {
    local_4 = local_4 - 360.0;
  }
  if (local_4 <= 90.0) {
    if (local_4 < -90.0) {
      local_4 = -90.0;
    }
  }
  else {
    local_4 = 90.0;
  }
  iVar1 = FUN_10031b80(param_2,"body_pitch");
  uVar2 = FUN_10031b80(param_2,"head_pitch");
  if (-1 < iVar1) {
    fVar3 = (float10)FUN_1000db60(local_4,uVar2,iVar1);
    _DAT_104dde08 = (float)fVar3;
  }
  return;
}



float10 __thiscall FUN_1000f230(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = FUN_10031b80(piVar3,"body_yaw");
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar4 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar4 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar5 = FUN_10031b80(piVar3,"head_yaw");
  if (iVar2 < 0) {
    return (float10)0;
  }
  fVar6 = (float10)FUN_1000db60(param_2,uVar5,iVar2);
  return fVar6;
}



int __thiscall FUN_1000f2e0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_104de160;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_1000f3d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_1000e650(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_1000f460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1000e6a0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1000d710(param_2);
    uVar5 = DAT_104de170;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
        DAT_104de170 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_104de160;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
        DAT_104de170 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_104de160;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
        DAT_104de170 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1000e6a0(param_2);
    uVar5 = DAT_104de170;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
        DAT_104de170 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_104de160;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104de160 = -1;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
        DAT_104de170 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_104de160;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_1000f5f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104de160;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_104de170 & 1) == 0) {
        DAT_104de170 = DAT_104de170 | 1;
        DAT_104de160 = 0xffffffff;
        DAT_104de164 = 0xffffffff;
        DAT_104de168 = 0xffffffff;
        DAT_104de16c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_104de160;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_104de170 & 1) == 0) {
          DAT_104de170 = DAT_104de170 | 1;
          DAT_104de160 = 0xffffffff;
          DAT_104de164 = 0xffffffff;
          DAT_104de168 = 0xffffffff;
          DAT_104de16c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_104de160;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_104de170 & 1) == 0) {
          DAT_104de170 = DAT_104de170 | 1;
          DAT_104de160 = 0xffffffff;
          DAT_104de164 = 0xffffffff;
          DAT_104de168 = 0xffffffff;
          DAT_104de16c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104de160;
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
          if ((DAT_104de170 & 1) == 0) {
            DAT_104de170 = DAT_104de170 | 1;
            DAT_104de160 = 0xffffffff;
            DAT_104de164 = 0xffffffff;
            DAT_104de168 = 0xffffffff;
            DAT_104de16c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_104de160;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_104de170 & 1) == 0) {
            DAT_104de170 = DAT_104de170 | 1;
            DAT_104de160 = 0xffffffff;
            DAT_104de164 = 0xffffffff;
            DAT_104de168 = 0xffffffff;
            DAT_104de16c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_104de160;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1000e8f0(iVar1);
            if ((DAT_104de170 & 1) == 0) {
              DAT_104de170 = DAT_104de170 | 1;
              DAT_104de160 = 0xffffffff;
              DAT_104de164 = 0xffffffff;
              DAT_104de168 = 0xffffffff;
              DAT_104de16c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104de160;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_104de170 & 1) == 0) {
              DAT_104de170 = DAT_104de170 | 1;
              DAT_104de160 = 0xffffffff;
              DAT_104de164 = 0xffffffff;
              DAT_104de168 = 0xffffffff;
              DAT_104de16c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104de160;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1000ea20(iVar5);
        }
      }
      else {
        if ((DAT_104de170 & 1) == 0) {
          DAT_104de170 = DAT_104de170 | 1;
          DAT_104de160 = 0xffffffff;
          DAT_104de164 = 0xffffffff;
          DAT_104de168 = 0xffffffff;
          DAT_104de16c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_104de160;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_104de170 & 1) == 0) {
          DAT_104de170 = DAT_104de170 | 1;
          DAT_104de160 = 0xffffffff;
          DAT_104de164 = 0xffffffff;
          DAT_104de168 = 0xffffffff;
          DAT_104de16c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104de160;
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
          cVar2 = FUN_1000e880(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1000ea20(iVar1);
            if ((DAT_104de170 & 1) == 0) {
              DAT_104de170 = DAT_104de170 | 1;
              DAT_104de160 = 0xffffffff;
              DAT_104de164 = 0xffffffff;
              DAT_104de168 = 0xffffffff;
              DAT_104de16c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104de160;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_104de170 & 1) == 0) {
              DAT_104de170 = DAT_104de170 | 1;
              DAT_104de160 = 0xffffffff;
              DAT_104de164 = 0xffffffff;
              DAT_104de168 = 0xffffffff;
              DAT_104de16c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104de160;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1000e8f0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void FUN_1000fb30(float param_1)

{
  float10 fVar1;
  float local_4;
  
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)(fVar1 + (float10)param_1);
  FUN_1000e5a0(&local_4);
  FUN_1000e4f0(&param_1);
  return;
}



void FUN_1000fb60(void)

{
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  FUN_1000e5a0(&local_4);
  return;
}



void __fastcall FUN_1000fb80(undefined4 *param_1)

{
  *param_1 = CBasePlayerAnimState::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CBasePlayerAnimState::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xf8;
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void FUN_1000fbc0(void)

{
  FUN_1000cec0();
  return;
}



void FUN_1000fbd0(void)

{
  FUN_1000cd00();
  return;
}



void FUN_1000fbe0(void)

{
  FUN_1000cce0();
  return;
}



void __fastcall FUN_1000fbf0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  float10 fVar7;
  float afStack_8 [2];
  
  if (*(int *)(param_1 + -0xe0) != 0) {
    iVar1 = *(int *)(param_1 + -0xe4);
    if ((*(int *)(iVar1 + 0x7c8) == 0) &&
       (iVar3 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))(), iVar3 != 0)) {
      FUN_10030c10();
    }
    piVar2 = *(int **)(iVar1 + 0x7c8);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      ppuVar6 = &PTR_s_jaw_controller_104a351c;
      puVar5 = (undefined4 *)(param_1 + -0x3c);
      do {
        uVar4 = FUN_1004af80(ppuVar6[-1]);
        puVar5[-4] = uVar4;
        uVar4 = FUN_10031b80(piVar2,*ppuVar6);
        *puVar5 = uVar4;
        ppuVar6 = ppuVar6 + 2;
        puVar5 = puVar5 + 1;
      } while ((int)ppuVar6 < 0x104a353c);
    }
  }
  afStack_8[1] = 1.0;
  fVar7 = (float10)FUN_100c8250();
  afStack_8[0] = (float)(fVar7 + (float10)1.0);
  FUN_1000e5a0(afStack_8);
  FUN_1000e4f0(afStack_8 + 1);
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x44))();
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + -0xf8) + 4) + -0xf8 + param_1) + 0xc))();
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  return;
}



void __thiscall FUN_1000fcf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  undefined4 auStack_20 [8];
  
  piVar1 = (int *)(param_1 + -0xfc);
  cVar4 = (**(code **)(*(int *)(param_1 + -0xfc) + 0xc))();
  if (cVar4 != '\0') {
    if ((0.0 < *(float *)(param_1 + -0xcc)) &&
       (fVar6 = (float10)FUN_100c8250(), (float10)*(float *)(param_1 + -0xcc) < fVar6)) {
      (**(code **)(*piVar1 + 0x44))();
      auStack_20[0] = 0xbf800000;
      FUN_1000e5a0(auStack_20);
      if ((*(int *)(param_1 + -0xc0) < 0) || (*(int *)(param_1 + -0xbc) < 0)) {
        FUN_1000fb30(0x3f800000);
      }
    }
    iVar2 = *(int *)(param_1 + -0xe4);
    if ((*(int *)(iVar2 + 0x7c8) == 0) &&
       (iVar5 = (**(code **)(*(int *)(iVar2 + 4) + 0x28))(), iVar5 != 0)) {
      FUN_10030c10();
    }
    piVar3 = *(int **)(iVar2 + 0x7c8);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      fVar6 = (float10)FUN_102be2b0(param_2);
      *(float *)(param_1 + -0xdc) = (float)fVar6;
      fVar6 = (float10)FUN_102be2b0(param_3);
      *(float *)(param_1 + -0xd8) = (float)fVar6;
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\base_playeranimstate.cpp",
                   0x11e,*(undefined4 *)(param_1 + -0xe4));
      (**(code **)(*piVar1 + 0x50))(param_1 + -0xf4);
      FUN_100992b0();
      (**(code **)(*piVar1 + 0x10))(piVar3);
      (**(code **)(*piVar1 + 0x58))(piVar3);
      (**(code **)(*piVar1 + 0x5c))();
      (**(code **)(*piVar1 + 0x54))(piVar3);
      (**(code **)(*piVar1 + 0x60))(piVar3);
      FUN_1000d190();
      cVar4 = FUN_1000cf10();
      if (cVar4 != '\0') {
        FUN_1000d6d0(6);
      }
    }
  }
  return;
}



void __fastcall FUN_1000fe70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = FUN_10034b10(*(undefined4 *)(param_1[6] + 0x738));
  param_1[0x27] = iVar1;
  if (iVar1 == -1) {
    uVar2 = (**(code **)(*param_1 + 0x40))(0x610);
    FUN_10034430(uVar2);
    iVar1 = FUN_10034b10(*(undefined4 *)(param_1[6] + 0x738));
    param_1[0x27] = iVar1;
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x2c))();
  param_1[0x23] = (int)(float)fVar3;
  if ((char)param_1[5] != '\0') {
    FUN_1000ee20();
  }
  return;
}



void __thiscall FUN_1000fee0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1000f5f0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_1000f5f0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_1000f5f0(param_2);
  return;
}



void FUN_1000ff50(void)

{
  FUN_1000fcf0();
  return;
}



void FUN_1000ff60(void)

{
  FUN_1000fbf0();
  return;
}



undefined4 * __thiscall FUN_1000ff70(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_10381468;
    param_1[0x3f] = IPlayerAnimState::vftable;
  }
  *param_1 = CBasePlayerAnimState::vftable;
  param_2 = 0xbf800000;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CBasePlayerAnimState::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xf8;
  param_1[10] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x23] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0xd] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x1f] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x20] = 0;
  param_1[6] = 0;
  param_1[0x21] = 0;
  param_1[7] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 1;
  return param_1;
}



undefined4 * __thiscall FUN_100100a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CBasePlayerAnimState::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CBasePlayerAnimState::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xf8;
  FUN_101499e0();
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10010100(int param_1)

{
  FUN_1000f3d0();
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



void __fastcall FUN_10010160(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000e7e0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_1000f460(iVar1);
    } while (iVar1 != -1);
  }
  FUN_1000f3d0();
  return;
}



int __thiscall FUN_100101b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1000e6f0(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_1000fee0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void FUN_10010210(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = FUN_10003590(param_1);
  local_4 = *param_2;
  FUN_100101b0(&local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_10010250(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *local_208;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  FUN_102c54c0(local_200,0x200,param_2,&param_3);
  iVar1 = FUN_10034910(local_200);
  if (iVar1 == -1) {
    if ((_DAT_104de198 & 1) == 0) {
      _DAT_104de198 = _DAT_104de198 | 1;
      _DAT_104de178 = 0;
      _DAT_104de17c = 0;
      _DAT_104de180 = 0;
      _DAT_104de184 = 0xffffffff;
      _DAT_104de188 = 0;
      _DAT_104de18c = 0xffffffff;
      _DAT_104de190 = 0xffffffff;
      _DAT_104de194 = 0;
      _DAT_104de174 = &LAB_100035f0;
      _atexit((_func_4879 *)&LAB_10363870);
    }
    local_208 = local_200;
    iVar1 = FUN_1000f2e0(&local_208);
    if (iVar1 == -1) {
      local_208 = (undefined1 *)FUN_10003590(local_200);
      local_204 = 0;
      FUN_100101b0(&local_208);
      Warning("CalcSequenceIndex: can\'t find \'%s\'.\n",local_200);
    }
    iVar1 = 0;
  }
  return iVar1;
}



void __thiscall FUN_10010360(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0;
  *(uint *)(param_1 + 0x68) = param_2;
  *(uint *)(param_1 + 0x6c) = param_3;
  if ((param_3 == 0) && (param_2 == 0)) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
  }
  do {
    if ((param_2 & 1) != 0) {
      iVar1 = iVar1 + 1;
    }
    param_2 = param_2 >> 1 | param_3 << 0x1f;
    param_3 = param_3 >> 1;
  } while ((param_3 != 0) || (param_2 != 0));
  *(int *)(param_1 + 0x5c) = iVar1;
  return;
}



undefined4 __fastcall FUN_100103b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + 0x18) & 0x80) != 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(), 0 < iVar2)) {
    return 1;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))();
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x60) < 1)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_100103f0(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  pcVar3 = (char *)*param_1;
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  param_1[1] = (int)pcVar3 - (int)pcVar1;
  return;
}



void __fastcall FUN_10010430(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar1 = 0;
    do {
      FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x18) = iVar1;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100104b0(void)

{
  char *pcVar1;
  
  if ((_DAT_104de1d4 & 1) == 0) {
    _DAT_104de1d4 = _DAT_104de1d4 | 1;
    _DAT_104de1b8 = "CBaseAchievement";
    _DAT_104de1c0 = 0;
    _DAT_104de1c4 = 0;
    _DAT_104de1c8 = 0;
    _DAT_104de1cc = 0;
    _DAT_104de1d0 = 0;
    pcVar1 = "CBaseAchievement";
    do {
      _DAT_104de1bc = pcVar1;
      pcVar1 = _DAT_104de1bc + 1;
    } while (*_DAT_104de1bc != '\0');
    _DAT_104de1bc = _DAT_104de1bc + -0x10381778;
    _atexit((_func_4879 *)&LAB_10363890);
  }
  _DAT_104a35ec = 0;
  _DAT_104a35e4 = 1;
  _DAT_104a35e0 = &DAT_104a3654;
  return &DAT_104a35e0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10010530(void)

{
  char *pcVar1;
  
  if ((_DAT_104de1f4 & 1) == 0) {
    _DAT_104de1f4 = _DAT_104de1f4 | 1;
    _DAT_104de1d8 = "CFailableAchievement";
    _DAT_104de1e0 = 0;
    _DAT_104de1e4 = 0;
    _DAT_104de1e8 = 0;
    _DAT_104de1ec = 0;
    _DAT_104de1f0 = 0;
    pcVar1 = "CFailableAchievement";
    do {
      _DAT_104de1dc = pcVar1;
      pcVar1 = _DAT_104de1dc + 1;
    } while (*_DAT_104de1dc != '\0');
    _DAT_104de1dc = _DAT_104de1dc + -0x10381760;
    _atexit((_func_4879 *)&LAB_103638a0);
  }
  _DAT_104a3604 = &DAT_104a35e0;
  _DAT_104a35fc = 2;
  _DAT_104a35f8 = &DAT_104a36bc;
  return &DAT_104a35f8;
}



undefined4 __thiscall FUN_100105c0(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_BL;
  float10 fVar3;
  undefined1 auStackY_ac [128];
  char cVar4;
  
  iVar1 = FUN_102c87e0("animatedTextureVar",&DAT_10372001);
  if (iVar1 == 0) {
    return 0;
  }
  cVar4 = '\0';
  uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,&param_3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_BL != '\0') {
    iVar1 = FUN_102c87e0("animatedTextureFrameNumVar",&DAT_10372001);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,auStackY_ac + 0xa8,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      if (cVar4 != '\0') {
        fVar3 = (float10)FUN_102c7c20("animatedTextureFrameRate",0x41700000);
        *(float *)(param_1 + 0xc) = (float)fVar3;
        iVar1 = FUN_102c7ae0("animationNoWrap",0);
        *(bool *)(param_1 + 0x10) = iVar1 == 0;
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10010680(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_ESI;
  float10 extraout_ST0;
  
  if ((*(byte *)((undefined4 *)param_1[1] + 7) & 0xf) == 3) {
    piVar2 = (int *)(*(code *)**(undefined4 **)param_1[1])();
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    if (0 < iVar3) {
      (**(code **)(*param_1 + 0x14))(param_2);
      iVar4 = FUN_10323720();
      iVar4 = iVar4 % iVar3;
      iVar5 = FUN_10323720();
      if (iVar4 < iVar5 % iVar3) {
        if ((char)param_1[4] == '\0') {
          if (extraout_ST0 < (float10)unaff_ESI) {
            (**(code **)(*param_1 + 0x18))(param_2);
          }
          iVar4 = iVar3 + -1;
        }
        else {
          (**(code **)(*param_1 + 0x18))(param_2);
        }
      }
      (**(code **)(*(int *)param_1[2] + 0x10))(iVar4);
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar6 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar6);
      }
    }
  }
  return;
}



void __fastcall FUN_10010780(undefined4 *param_1)

{
  *param_1 = CBaseAnimatedTextureProxy::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



void __fastcall FUN_100107a0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = IMaterialProxy::vftable;
  return;
}



void FUN_100107b0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  DAT_10562cc8 = param_1;
  DAT_10562ccc = param_1;
  DAT_10562cd8 = param_2;
  if (param_3 != 0) {
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x7c))(0,0xc,1);
    uVar2 = (**(code **)(iVar1 + 0x154))("_rt_WaterReflection",param_3,param_3,2,uVar2);
    FUN_10283970(uVar2);
    uVar2 = (**(code **)(*param_1 + 0x154))("_rt_WaterRefraction",param_3,param_3,2,0,0,0xc,1);
    FUN_10283970(uVar2);
  }
  if (param_4 != 0) {
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x7c))(0,0,1);
    uVar2 = (**(code **)(iVar1 + 0x154))("_rt_Camera",param_4,param_4,1,uVar2);
    FUN_10283970(uVar2);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x154))("_rt_eyeglint",0x20,0x20,0,0xc,2,0xc,0);
  (**(code **)(*piVar3 + 0x28))();
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0xb0))();
  return;
}



void FUN_100108a0(void)

{
  FUN_102837e0(0);
  FUN_102837e0(0);
  FUN_102837e0(0);
  return;
}



undefined4 __fastcall FUN_100108d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb94);
}



void __thiscall FUN_100108e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb94) = param_2;
  return;
}



bool __thiscall FUN_100108f0(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  
  if (param_3 == 0) {
    cVar1 = (**(code **)(*param_1 + 0x348))(param_2);
    if (cVar1 == '\0') {
      return false;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x350))(param_2,1);
  return cVar1 != '\0';
}



undefined4 __thiscall FUN_10010930(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_a [10];
  
  iVar1 = *param_1;
  uVar3 = (**(code **)(*param_2 + 0x10c))();
  cVar2 = (**(code **)(iVar1 + 0x348))(uVar3);
  if (cVar2 == '\0') {
    iVar1 = *param_1;
    uVar3 = (**(code **)(*param_2 + 0x230))(auStack_a + -6);
    cVar2 = (**(code **)(iVar1 + 0x348))(uVar3);
    if (cVar2 == '\0') {
      iVar1 = *param_1;
      uVar3 = (**(code **)(*param_2 + 0x28))();
      cVar2 = (**(code **)(iVar1 + 0x348))(uVar3);
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



undefined4 __thiscall FUN_100109b0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_a [10];
  
  iVar1 = *param_1;
  uVar3 = (**(code **)(*param_2 + 0x10c))(param_3);
  cVar2 = (**(code **)(iVar1 + 0x350))(uVar3);
  if (cVar2 == '\0') {
    iVar1 = *param_1;
    uVar3 = (**(code **)(*param_2 + 0x230))(auStack_a + -10,param_3);
    cVar2 = (**(code **)(iVar1 + 0x350))(uVar3);
    if (cVar2 == '\0') {
      iVar1 = *param_1;
      uVar3 = (**(code **)(*param_2 + 0x28))(param_3);
      cVar2 = (**(code **)(iVar1 + 0x350))(uVar3);
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



void __thiscall FUN_10010a40(float *param_1,float *param_2,float *param_3)

{
  param_1[4] = *param_3 - *param_2;
  param_1[5] = param_3[1] - param_2[1];
  param_1[6] = param_3[2] - param_2[2];
  *(bool *)((int)param_1 + 0x45) =
       param_1[4] * param_1[4] + param_1[5] * param_1[5] + param_1[6] * param_1[6] != 0.0;
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0x10] = 0.0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  param_1[10] = 0.0;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



void __thiscall
FUN_10010ad0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  param_1[4] = *param_3 - *param_2;
  param_1[5] = param_3[1] - param_2[1];
  param_1[6] = param_3[2] - param_2[2];
  param_1[0x10] = 0.0;
  *(bool *)((int)param_1 + 0x45) =
       param_1[4] * param_1[4] + param_1[5] * param_1[5] + param_1[6] * param_1[6] != 0.0;
  param_1[0xc] = *param_5 - *param_4;
  param_1[0xd] = param_5[1] - param_4[1];
  param_1[0xe] = param_5[2] - param_4[2];
  param_1[0xc] = param_1[0xc] * 0.5;
  param_1[0xd] = param_1[0xd] * 0.5;
  param_1[0xe] = param_1[0xe] * 0.5;
  *(bool *)(param_1 + 0x11) =
       param_1[0xd] * param_1[0xd] + param_1[0xc] * param_1[0xc] + param_1[0xe] * param_1[0xe] <
       1e-06;
  param_1[8] = *param_4 + *param_5;
  param_1[9] = param_5[1] + param_4[1];
  param_1[10] = param_4[2] + param_5[2];
  param_1[8] = param_1[8] * 0.5;
  param_1[9] = param_1[9] * 0.5;
  param_1[10] = param_1[10] * 0.5;
  *param_1 = param_1[8] + *param_2;
  param_1[1] = param_1[9] + param_2[1];
  param_1[2] = param_1[10] + param_2[2];
  param_1[8] = param_1[8] * -1.0;
  param_1[9] = param_1[9] * -1.0;
  param_1[10] = param_1[10] * -1.0;
  return;
}



undefined4 * __thiscall FUN_10010c10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1015b250(param_2,param_3,0);
  *param_1 = CTraceFilterNoNPCsOrPlayer::vftable;
  return param_1;
}



void __thiscall FUN_10010c40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



uint FUN_10010c50(int param_1,byte *param_2)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  pbVar2 = (byte *)FUN_10040ff0();
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    pbVar2 = pbVar2 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}



undefined4 __fastcall FUN_10010ca0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xcec);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



bool __thiscall FUN_10010cd0(int *param_1,int *param_2,float param_3)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float10 fVar4;
  float fVar5;
  undefined4 *puVar6;
  float fStack_50;
  undefined1 *puStack_4c;
  float *pfStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  float fStack_1c;
  int iStack_10;
  
  uStack_44 = 2.545071e-29;
  pfVar2 = (float *)(**(code **)(*param_2 + 0x10c))();
  uStack_44 = param_3;
  puStack_4c = (undefined1 *)0x10010cfd;
  pfStack_48 = pfVar2;
  cVar1 = (**(code **)(*param_1 + 0x338))();
  if (cVar1 == '\0') {
    puStack_4c = auStack_2c;
    fStack_50 = 2.545087e-29;
    (**(code **)(*param_2 + 0x230))();
    fStack_50 = param_3;
    puVar6 = &uStack_30;
    cVar1 = (**(code **)(*param_1 + 0x338))(puVar6);
    if (cVar1 == '\0') {
      iStack_10 = *param_1;
      fVar5 = param_3;
      uVar3 = (**(code **)(*param_2 + 0x28))(param_3);
      cVar1 = (**(code **)(iStack_10 + 0x338))(uVar3);
      if (cVar1 == '\0') {
        (**(code **)(*param_1 + 0x230))(auStack_2c + -0x14);
        uStack_30 = pfVar2[2] - unaff_ESI;
        FUN_102bb820(auStack_2c + -0xc,&fStack_50,auStack_2c);
        fVar4 = (float10)FUN_100b7bc0();
        fStack_1c = (float)fVar4;
        uStack_44 = (float)((float10)*pfVar2 + (float10)fStack_50 * fVar4);
        cVar1 = (**(code **)(*param_1 + 0x338))(&uStack_44,param_3);
        if (cVar1 == '\0') {
          puStack_4c = (undefined1 *)(*pfVar2 - fVar5 * fStack_24);
          pfStack_48 = (float *)(pfVar2[1] - (float)puVar6 * fStack_24);
          uStack_44 = pfVar2[2] - fStack_50 * fStack_24;
          cVar1 = (**(code **)(*param_1 + 0x338))(&puStack_4c,param_3);
          return cVar1 != '\0';
        }
      }
    }
  }
  return true;
}



undefined4 __thiscall FUN_10010e50(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  iVar1 = *param_1;
  uVar3 = (**(code **)(*param_2 + 0x10c))(param_3);
  cVar2 = (**(code **)(iVar1 + 0x340))(uVar3);
  if (cVar2 == '\0') {
    (**(code **)(*param_2 + 0x230))((int)register0x00000010 + -0x14);
    cVar2 = (**(code **)(*param_1 + 0x340))((int)register0x00000010 + -0x18,uStack_4);
    if (cVar2 == '\0') {
      iVar1 = *param_1;
      uVar3 = (**(code **)(*param_2 + 0x28))(uStack_c);
      cVar2 = (**(code **)(iVar1 + 0x340))(uVar3);
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



undefined4 __thiscall FUN_10010ef0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *unaff_retaddr;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  (**(code **)(*param_1 + 0x230))(&local_18);
  fVar1 = *unaff_retaddr;
  fVar2 = unaff_retaddr[1];
  fVar3 = unaff_retaddr[2];
  (*(code *)PTR_FUN_104d4da8)();
  uVar4 = (**(code **)(*param_1 + 0x234))(&fStack_10);
  FUN_102bbcf0(uVar4);
  if (param_2 <=
      (fVar1 - fStack_1c) * fStack_10 +
      fStack_c * (fVar2 - local_18) + fStack_8 * (fVar3 - fStack_14)) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10010f90(int *param_1,undefined4 param_2)

{
  char cVar1;
  float10 fVar2;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x214))();
      fVar2 = (float10)(**(code **)(*(int *)(-(uint)(cVar1 != '\0') & (uint)param_1) + 0x44c))();
      fVar2 = (float10)fcos(fVar2 * (float10)0.5);
      goto LAB_10010fd3;
    }
  }
  fVar2 = (float10)0.9;
LAB_10010fd3:
  (**(code **)(*param_1 + 0x340))(param_2,(float)fVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10010ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined1 local_60 [92];
  
  FUN_10010a40(param_1,param_2);
  (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_3,param_4,param_5);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_5,param_5 + 0xc,0xff,0,0,1,0xbf800000);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10011080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined1 local_10 [16];
  
  FUN_1015b250(param_3,param_4,0);
  (**(code **)(*DAT_104f31e0 + 0x10))(param_1,param_2,local_10,param_5);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_5,param_5 + 0xc,0xff,0,0,1,0xbf800000);
  }
  return;
}



undefined4 __fastcall FUN_10011110(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x108c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x10011146. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*piVar2 + 0x15c))();
  return uVar3;
}



uint __thiscall FUN_10011150(int *param_1,int *param_2)

{
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = param_1[0x33b];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (piVar2 == param_2) {
    uVar1 = param_1[0x33b];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    uVar1 = (**(code **)(*piVar2 + 0x3a0))();
    if ((char)uVar1 == '\0') {
      piVar2 = (int *)FUN_101b1450();
      uVar1 = (**(code **)(*piVar2 + 0x390))();
      return uVar1;
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x380))(param_2);
    if ((char)uVar1 != '\0') {
      iVar3 = FUN_101b1450();
      if (iVar3 != 0) {
        piVar2 = (int *)FUN_101b1450();
        uVar1 = (**(code **)(*piVar2 + 0x394))(param_2);
        if ((char)uVar1 == '\0') goto LAB_10011216;
      }
      FUN_1004aa80(param_2);
      uVar1 = (**(code **)(*param_2 + 0x390))();
      return uVar1;
    }
  }
LAB_10011216:
  return uVar1 & 0xffffff00;
}



void __thiscall FUN_10011240(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStackY_9c [128];
  
  if (0 < param_2) {
    puVar1 = (undefined4 *)FUN_101f3320();
    iVar2 = (**(code **)*puVar1)(param_3,param_1);
    if (iVar2 != -2) {
      FUN_1001d010(param_3,auStackY_9c + 0x98);
    }
  }
  return;
}



void FUN_100112a0(undefined1 param_1,undefined4 param_2)

{
  FUN_1001d010(param_2,&param_1);
  return;
}



undefined4 __thiscall FUN_100112c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == -1) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_101f3320();
  iVar2 = (**(code **)*puVar1)(param_2,param_1);
  uVar3 = 999;
  if (iVar2 != -2) {
    uVar3 = *(undefined4 *)(param_1 + 0xba0 + param_2 * 4);
  }
  return uVar3;
}



undefined4 __thiscall FUN_10011300(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  
  iVar6 = 0;
  puVar8 = (uint *)(param_1 + 0xc2c);
  do {
    uVar2 = *puVar8;
    if (uVar2 != 0xffffffff) {
      piVar5 = (int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
      if ((((piVar5[1] == uVar2 >> 0xc) && (*piVar5 != 0)) && (piVar5[1] == uVar2 >> 0xc)) &&
         (*piVar5 != 0)) {
        pbVar3 = (byte *)FUN_10040ff0();
        pbVar7 = param_2;
        do {
          bVar1 = *pbVar3;
          bVar9 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_10011380:
            iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_10011385;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar9 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_10011380;
          pbVar3 = pbVar3 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_10011385:
        if (iVar4 == 0) {
          uVar2 = *puVar8;
          if ((uVar2 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc))
          {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
          }
          iVar4 = (**(code **)(*piVar5 + 0x314))();
          if (iVar4 == param_3) {
            uVar2 = *(uint *)(param_1 + 0xc2c + iVar6 * 4);
            if (uVar2 == 0xffffffff) {
              return 0;
            }
            if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)
            {
              return *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
            }
            return 0;
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    puVar8 = puVar8 + 1;
    if (0x2f < iVar6) {
      return 0;
    }
  } while( true );
}



undefined4 __fastcall FUN_10011420(int param_1)

{
  undefined4 uVar1;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [12];
  undefined1 local_c4 [12];
  undefined1 local_b8 [44];
  float local_8c;
  short local_78;
  undefined1 local_60 [92];
  
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0xc2800000;
  local_dc = DAT_1056cff0;
  local_d4 = DAT_1056cff8;
  local_d8 = DAT_1056cff4;
  FUN_100b8360(param_1 + 400,param_1 + 0x19c,local_c4,local_d0);
  FUN_10010ad0(&local_dc,&local_e8,local_c4,local_d0);
  FUN_10011080(local_60,0x200400b,param_1,8,local_b8);
  if (local_8c == 1.0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_10519498 + 0x14))((int)local_78);
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100114f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  undefined1 local_70 [16];
  undefined1 local_60 [92];
  
  FUN_10010a40(param_1,param_2);
  FUN_1015b250(param_4,param_5,0);
  (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_3,local_70,param_6);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_6,param_6 + 0xc,0xff,0,0,1,0xbf800000);
  }
  return;
}



undefined1 __thiscall FUN_100115a0(int *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if ((((cVar2 != '\0') && (uVar1 = param_1[0x423], uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (((piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0 &&
       (iVar3 = (**(code **)(*piVar6 + 0x15c))(), iVar3 != 0)) &&
      (cVar2 = FUN_10019cc0(), cVar2 == '\0')))) {
    return 0;
  }
  cVar2 = (**(code **)(*param_2 + 0x378))();
  if (cVar2 == '\0') {
    iVar3 = param_2[0x209];
    if (iVar3 == -1) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_101f3320();
    iVar5 = (**(code **)*puVar4)(iVar3,param_1);
    if ((iVar5 != -2) && (param_1[iVar3 + 0x2e8] == 0)) {
      return 0;
    }
  }
  cVar2 = (**(code **)(*param_2 + 0x38c))();
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = param_1[0x33b];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = param_1[0x33b];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    cVar2 = (**(code **)(*piVar6 + 900))();
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}



undefined4 __thiscall FUN_100116d0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_70 [2];
  undefined1 auStack_6e [6];
  undefined1 auStack_68 [4];
  undefined **local_64;
  undefined1 auStack_58 [44];
  float fStack_2c;
  
  if (param_3 == 1) {
    FUN_1015b250(0,0,0);
    local_64 = CTraceFilterNoNPCsOrPlayer::vftable;
    (**(code **)(*param_1 + 0x230))(local_70);
    FUN_10010ff0(local_70 + -4,unaff_retaddr,0x2006081,auStack_68,auStack_58);
  }
  else {
    (**(code **)(*param_1 + 0x230))(local_70);
    FUN_100114f0(local_70 + -4,unaff_retaddr,0x6081,param_1,0,auStack_58);
  }
  if (fStack_2c == 1.0) {
    return 1;
  }
  return 0;
}



void FUN_10011780(void)

{
                    // WARNING: Could not recover jumptable at 0x1001178e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f2cf0 + 0x88))();
  return;
}



void __fastcall FUN_10011790(int param_1)

{
  FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return;
}



int __fastcall FUN_100117b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 0xa6;
}



int __fastcall FUN_100117d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 0xf6;
}



int __fastcall FUN_100117f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 0x146;
}



int __fastcall FUN_10011810(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 0x56;
}



undefined4 __fastcall FUN_10011830(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x160);
}



undefined4 __fastcall FUN_10011850(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x164);
}



undefined4 __fastcall FUN_10011870(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x168);
}



undefined4 __fastcall FUN_10011890(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x16c);
}



bool __fastcall FUN_100118b0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x470))();
  return iVar1 != -1;
}



bool __fastcall FUN_100118d0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x474))();
  return iVar1 != -1;
}



undefined4 __fastcall FUN_100118f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x170);
}



undefined1 __fastcall FUN_10011910(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined1 *)(iVar1 + 0x178);
}



undefined1 __fastcall FUN_10011930(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined1 *)(iVar1 + 0x179);
}



undefined4 __fastcall FUN_10011950(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x17c);
}



undefined4 __fastcall FUN_10011970(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x158);
}



undefined4 __fastcall FUN_10011990(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x15c);
}



int __fastcall FUN_100119b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 6;
}



undefined4 __fastcall FUN_100119d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x630);
}



undefined4 __fastcall FUN_100119f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x634);
}



undefined4 __fastcall FUN_10011a10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x638);
}



undefined4 __fastcall FUN_10011a30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x63c);
}



undefined4 __fastcall FUN_10011a50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x654);
}



undefined4 __fastcall FUN_10011a70(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x658);
}



undefined4 __fastcall FUN_10011a90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x640);
}



undefined4 __fastcall FUN_10011ab0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x644);
}



undefined4 __fastcall FUN_10011ad0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x648);
}



undefined4 __fastcall FUN_10011af0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x64c);
}



int __thiscall FUN_10011b10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return iVar1 + 0x1c0 + param_2 * 0x50;
}



undefined4 __fastcall FUN_10011b40(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return *(undefined4 *)(iVar1 + 0x174);
}



void __fastcall FUN_10011b60(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x330))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10011b7e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x334))();
  return;
}



undefined4 FUN_10011b80(void)

{
  return 0xb2;
}



void FUN_10011b90(int param_1,float *param_2)

{
  *param_2 = *param_2 + 20.0;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - 20.0;
  param_2[1] = param_2[1] + 20.0;
  param_2[2] = param_2[2] + 15.0;
  return;
}



void __fastcall FUN_10011bd0(int *param_1)

{
  if (*(char *)((int)param_1 + 0x7ee) != '\0') {
    (**(code **)(*param_1 + 0x3a4))();
    param_1[0x213] = 0;
    return;
  }
  if ((float)param_1[0x200] < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    (**(code **)(*param_1 + 0x41c))(0,0);
    param_1[0x200] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.5);
  }
  *(undefined1 *)((int)param_1 + 0x7ee) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10011c40(void)

{
  if ((_DAT_104de204 & 1) == 0) {
    _DAT_104de204 = _DAT_104de204 | 1;
    _DAT_104de1f8 = 0x3e05a9a8;
    _DAT_104de1fc = 0x3e05a9a8;
    _DAT_104de200 = 0x3e05a9a8;
  }
  return &DAT_104de1f8;
}



undefined * FUN_10011c80(void)

{
  return &DAT_104a3918;
}



void __fastcall FUN_10011c90(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x36c))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x35c))(0xb4);
  }
  return;
}



undefined4 FUN_10011cc0(void)

{
  return 0xbc;
}



char * FUN_10011cd0(void)

{
  return "GetDeathNoticeName not implemented on client yet";
}



void FUN_10011ce0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return;
}



void FUN_10011cf0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = "vgui_screen";
  return;
}



int __thiscall FUN_10011d00(int *param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x4ec))();
  iVar2 = (**(code **)(*param_1 + 0x4f0))();
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if (param_2 == *piVar1) {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = (char)piVar1[2];
        }
        return piVar1[1];
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar3 < iVar2);
  }
  return param_2;
}



undefined4 * FUN_10011d50(void)

{
  return &DAT_104de804;
}



undefined * FUN_10011d60(void)

{
  return &DAT_104a38e0;
}



undefined ** FUN_10011d70(void)

{
  return &PTR_LAB_104a3900;
}



undefined4 FUN_10011d80(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  undefined2 extraout_var;
  float local_4;
  
  fVar1 = *param_3;
  FUN_100c77d0(param_1,param_2,&local_4);
  fVar1 = fVar1 + 3.0;
  *param_3 = local_4;
  return CONCAT22(extraout_var,
                  (ushort)(local_4 < fVar1) << 8 | (ushort)(NAN(local_4) || NAN(fVar1)) << 10 |
                  (ushort)(local_4 == fVar1) << 0xe);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10011dc0(void)

{
  if ((_DAT_104de3e8 & 1) == 0) {
    _DAT_104de3e8 = _DAT_104de3e8 | 1;
    FUN_100c78d0(&DAT_104de208,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_104de244,"m_flNextPrimaryAttack",0x7e0,4,0,FUN_10011d80);
    FUN_10144f80(&DAT_104de280,"m_flNextSecondaryAttack",0x7e4,4);
    FUN_100c78d0(&DAT_104de2bc,"m_nNextThinkTick",0x80,4,0,0);
    FUN_10144f80(&DAT_104de2f8,"m_flTimeWeaponIdle",0x7e8,4);
    FUN_100c78d0(&DAT_104de334,"m_nQueuedAttack",0x7f0,4,0,0);
    FUN_10144f80(&DAT_104de370,"m_flTimeAttackQueued",0x7f4,4);
    FUN_10144f50(&DAT_104de3ac,"m_bOnlyPump",0x7ed,1);
  }
  FUN_100c7610(&DAT_104de244,7,"DT_LocalActiveWeaponData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10011ec0(void)

{
  if ((_DAT_104de558 & 1) == 0) {
    _DAT_104de558 = _DAT_104de558 | 1;
    FUN_100c78d0(&DAT_104de3f0,"should_never_see_this",0,4,0,0);
    FUN_10144f20(&DAT_104de42c,"m_iClip1",0x82c,4,&LAB_10144ee0);
    FUN_10144f20(&DAT_104de468,"m_iClip2",0x830,4,&LAB_10144ee0);
    FUN_100c78d0(&DAT_104de4a4,"m_iPrimaryAmmoType",0x824,4,0,0);
    FUN_100c78d0(&DAT_104de4e0,"m_iSecondaryAmmoType",0x828,4,0,0);
    FUN_100c78d0(&DAT_104de51c,"m_nViewModelIndex",0x7dc,4,0,0);
  }
  FUN_100c7610(&DAT_104de42c,5,"DT_LocalWeaponData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10011fa0(void)

{
  if ((_DAT_104de77c & 1) == 0) {
    _DAT_104de77c = _DAT_104de77c | 1;
    FUN_100c78d0(&DAT_104de560,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104de59c,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_100c7730(&DAT_104de5d8,"LocalWeaponData",0,0,&DAT_104de838,&LAB_100c7870);
    FUN_100c7730(&DAT_104de614,"LocalActiveWeaponData",0,0,&DAT_104de820,&LAB_100c7870);
    FUN_100c78d0(&DAT_104de650,"m_iViewModelIndex",0x7f8,4,0,0);
    FUN_100c78d0(&DAT_104de68c,"m_iWorldModelIndex",0x7fc,4,0,0);
    FUN_100c78d0(&DAT_104de6c8,"m_iState",0x81c,4,0,0);
    FUN_10144f20(&DAT_104de704,"m_hOwner",0x7d8,4,FUN_10145000);
    FUN_10144f50(&DAT_104de740,"m_bInReload",0x7ec,1);
  }
  FUN_100c7610(&DAT_104de59c,8,"DT_BaseCombatWeapon");
  return 1;
}



undefined4 * __thiscall FUN_100120e0(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
  (**(code **)(*param_2 + 100))();
  return param_1;
}



void __fastcall FUN_10012100(undefined4 *param_1)

{
  param_1[1] = 0x3f800000;
  *param_1 = 0;
  param_1[2] = 100;
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 0x4b;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return;
}



undefined4 * __thiscall FUN_10012140(undefined4 *param_1,undefined4 param_2)

{
  FUN_10190df0();
  *param_1 = CSingleUserRecipientFilter::vftable;
  FUN_10191010(param_2);
  return param_1;
}



void __fastcall thunk_FUN_10190e20(undefined4 *param_1)

{
  *param_1 = C_RecipientFilter::vftable;
  FUN_101499e0();
  *param_1 = IRecipientFilter::vftable;
  return;
}



undefined4 * __thiscall FUN_10012170(undefined4 *param_1,undefined4 param_2)

{
  FUN_10190df0();
  *param_1 = CPASFilter::vftable;
  FUN_10191190(param_2);
  return param_1;
}



void __fastcall FUN_10012190(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return;
}



int * __fastcall FUN_100121a0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x7d8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x218))();
    if (cVar3 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



undefined4 __fastcall FUN_100121f0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[0x209] != -1) || (param_1[0x20a] != -1)) {
    uVar2 = (**(code **)(*param_1 + 0x48c))();
    if ((uVar2 & 1) == 0) {
      piVar3 = (int *)FUN_100121a0();
      if (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 0x214))();
        if (cVar1 != '\0') {
          if (param_1[0x20b] < 1) {
            iVar4 = FUN_100112c0(param_1[0x209]);
            if ((iVar4 == 0) && (param_1[0x20c] < 1)) {
              iVar4 = FUN_100112c0(param_1[0x20a]);
              if (iVar4 == 0) {
                return 0;
              }
            }
          }
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}



int __fastcall FUN_10012280(int param_1)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  
  fVar1 = *(float *)(param_1 + 0x7e8);
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
  uVar3 = (uint3)(CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



float10 __fastcall FUN_100122a0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x7e8);
}



undefined4 __fastcall FUN_100122b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < param_1[0x21a]) {
    return 0;
  }
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x4a8))();
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*param_1 + 0x470))();
        if (param_1[0x20b] < iVar3 / 2) {
          iVar3 = FUN_100112c0(param_1[0x209]);
          if (0 < iVar3) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



void __thiscall FUN_10012330(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x310))();
  if ((((cVar1 != '\0') && (-1 < param_2)) && (piVar2 = (int *)FUN_100121a0(), piVar2 != (int *)0x0)
      ) && ((cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0' &&
            (piVar2 = (int *)FUN_1005b060(param_1[0x1f7]), piVar2 != (int *)0x0)))) {
    (**(code **)(*param_1 + 0x368))();
    (**(code **)(*piVar2 + 0x30c))(param_2);
  }
  return;
}



undefined1 __fastcall FUN_100123a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x804) == 0) || (*(int *)(param_1 + 0x804) == -1)) {
    return 1;
  }
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      iVar3 = FUN_1005b060(*(undefined4 *)(param_1 + 0x7dc));
      if (iVar3 != 0) {
        return *(undefined1 *)(iVar3 + 0x55c);
      }
    }
  }
  return 0;
}



void __fastcall FUN_10012400(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = param_1[0x1f6];
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) &&
     (((cVar3 = (**(code **)(*piVar4 + 0x218))(), cVar3 != '\0' &&
       (cVar3 = (**(code **)(*piVar4 + 0x214))(), cVar3 != '\0')) &&
      (piVar4 = (int *)FUN_1005b060(param_1[0x1f7]), piVar4 != (int *)0x0)))) {
    iVar2 = *piVar4;
    uVar5 = (**(code **)(*param_1 + 0x464))(param_1[0x1f7],param_1);
    (**(code **)(iVar2 + 0x310))(uVar5);
  }
  return;
}



undefined4 __fastcall FUN_10012490(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = (**(code **)(*param_1 + 0x4a8))();
  if ((cVar3 != '\0') && (0 < param_1[0x20b])) {
    return 1;
  }
  uVar1 = param_1[0x1f6];
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     (cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 == '\0')) {
    if (param_1[0x205] < 1) {
      return 0;
    }
    return 1;
  }
  iVar4 = FUN_100112c0(param_1[0x209]);
  if (iVar4 < 1) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10012520(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = (**(code **)(*param_1 + 0x4ac))();
  if ((cVar3 != '\0') && (0 < param_1[0x20c])) {
    return 1;
  }
  uVar1 = param_1[0x1f6];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar2 + 0x218))();
      if (cVar3 != '\0') {
        iVar4 = FUN_100112c0(param_1[0x20a]);
        if (0 < iVar4) {
          return 1;
        }
      }
    }
  }
  return 0;
}



bool __fastcall FUN_100125a0(int param_1)

{
  return -1 < *(int *)(param_1 + 0x824);
}



void __thiscall FUN_100125b0(int param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x7d8);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     ((cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 != '\0' &&
      (cVar3 = (**(code **)(*piVar2 + 0x214))(), cVar3 != '\0')))) {
    FUN_1005b060(*(undefined4 *)(param_1 + 0x7dc));
  }
  if (param_2 == '\0') {
    FUN_100150a0(0x20);
    return;
  }
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffffdf;
  FUN_10046070();
  return;
}



uint __fastcall FUN_10012640(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x7d8);
  if (uVar3 != 0xffffffff) {
    uVar5 = uVar3 & 0xfff;
    uVar3 = uVar3 >> 0xc;
    if ((*(uint *)((int)(PTR_DAT_104aad70 + uVar5 * 0x10 + 4) + 4) == uVar3) &&
       (piVar1 = *(int **)(PTR_DAT_104aad70 + uVar5 * 0x10 + 4), piVar1 != (int *)0x0)) {
      uVar3 = (**(code **)(*piVar1 + 0x218))();
      if ((char)uVar3 != '\0') {
        uVar3 = (**(code **)(*piVar1 + 0x214))();
        if ((char)uVar3 != '\0') {
          iVar4 = FUN_1005b060(*(undefined4 *)(param_1 + 0x7dc));
          uVar3 = 0;
          if (iVar4 != 0) {
            cVar2 = (**(code **)(*(int *)(iVar4 + 8) + 0x20))();
            if ((cVar2 == '\0') && ((*(uint *)(iVar4 + 0x70) >> 5 & 1) == 0)) {
              return 1;
            }
            return 0;
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



undefined1 __fastcall FUN_100126e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  piVar2 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  iVar1 = *param_1;
  uVar4 = (**(code **)(iVar1 + 0x46c))();
  uVar4 = (**(code **)(*param_1 + 0x3ec))(uVar4);
  uVar4 = (**(code **)(*param_1 + 0x468))(uVar4);
  uVar4 = (**(code **)(*param_1 + 0x464))(0,uVar4);
  uVar3 = (**(code **)(iVar1 + 0x388))(uVar4);
  (**(code **)(*piVar2 + 0x68))();
  return uVar3;
}



void __fastcall FUN_10012750(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar3 + 0x218))();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_100121a0();
      piVar3 = (int *)(**(code **)(*piVar3 + 900))();
      if (piVar3 == param_1) {
        (**(code **)(*param_1 + 0x39c))(0);
      }
    }
  }
  return;
}



void __thiscall FUN_100127c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 auStack_c6 [26];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  char cStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0x4a0))(param_2);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  if (*pcVar2 == '\0') {
    return;
  }
  uStack_a4 = 100;
  uStack_a8 = 0x3f800000;
  uStack_a0 = 100;
  uStack_9c = 100;
  uStack_ac = 0;
  iStack_98 = 0x4b;
  uStack_8c = 0;
  cStack_94 = '\0';
  uStack_90 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  cVar1 = FUN_1014c8a0(pcVar2,&uStack_ac,0);
  if (cVar1 == '\0') {
    return;
  }
  if (cStack_94 == '\0') {
    iVar3 = FUN_100121a0();
    fVar6 = (float)iStack_98;
    if (iVar3 == 0) {
      FUN_10030550(param_1,fVar6);
      cVar1 = (**(code **)(*param_1 + 0x310))();
      if (cVar1 != '\0') {
        FUN_10190e70();
      }
      goto LAB_10012900;
    }
    uVar5 = FUN_100121a0();
    FUN_10030550(uVar5,fVar6);
  }
  else {
    iVar3 = FUN_100121a0();
    if (iVar3 == 0) {
      return;
    }
    piVar4 = (int *)FUN_100121a0();
    cVar1 = (**(code **)(*piVar4 + 0x214))();
    if (cVar1 == '\0') {
      return;
    }
    uVar5 = FUN_100121a0();
    uVar5 = FUN_101bbdb0(uVar5);
    FUN_10012140(uVar5);
  }
  cVar1 = (**(code **)(*param_1 + 0x310))();
  if (cVar1 != '\0') {
    FUN_10190e70();
  }
  param_1 = (int *)FUN_100121a0();
LAB_10012900:
  uVar5 = (**(code **)(param_1[2] + 0x24))(pcVar2,0,param_2,0);
  FUN_1014d820(auStack_c6 + -6,uVar5);
  FUN_10190e20();
  return;
}



// WARNING: Removing unreachable block (ram,0x100129cb)

void __thiscall FUN_10012940(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_a6 [166];
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0x4a0))(param_2);
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
     (cVar1 = FUN_1014c8a0(pcVar2,auStack_a6 + -6,0), cVar1 != '\0')) {
    iVar3 = FUN_100121a0();
    if (iVar3 != 0) {
      param_1 = (int *)FUN_100121a0();
    }
    uVar4 = (**(code **)(param_1[2] + 0x24))(pcVar2);
    FUN_1014cce0(uVar4);
  }
  return;
}



undefined4 * __thiscall FUN_10012a10(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(param_1 + 0x7d8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar3 + 0x218))();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_100121a0();
      (**(code **)(*piVar3 + 0x230))(param_2);
      return param_2;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}



bool __thiscall FUN_10012a80(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return param_2 != 0;
  }
  return *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != param_2;
}



void __thiscall FUN_10012ac0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  FUN_1002ff20(piVar2,param_2);
  return;
}



void __fastcall FUN_10012b10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x738);
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(param_1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  FUN_1002ff20(piVar3,uVar1);
  return;
}



undefined4 __thiscall FUN_10012b60(undefined4 param_1,byte param_2)

{
  FUN_10190e20();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10012b80(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x218))();
    if (cVar3 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0x70))();
      uStack_c = *param_2;
      uStack_8 = param_2[1];
      uStack_4 = param_2[2];
      uVar5 = (**(code **)(piVar2[2] + 0x24))();
      cVar3 = (**(code **)(*DAT_104f2cf0 + 0x84))();
      if (cVar3 != '\0') {
        uVar5 = (**(code **)(param_1[2] + 0x24))();
        cVar3 = (**(code **)(*piVar2 + 0x214))();
        cVar3 = FUN_101db530((uint)piVar2 & -(uint)(cVar3 != '\0'));
        if (cVar3 != '\0') {
          iVar6 = FUN_1005b060(0);
          if (iVar6 != 0) {
            uVar5 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
          }
        }
      }
      uVar7 = (**(code **)(*param_1 + 0x364))();
      iVar6 = 0;
      if ((_DAT_104de794 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_104de79c) != 0) {
        FUN_1015b630("weapon_tracers",&uStack_c,param_3 + 0xc,uVar5,uVar7,1);
        return;
      }
      if (param_4 == 1) {
        FUN_1015aed0(&uStack_c,param_3 + 0xc,uVar5,uVar7,0,1,uVar4,0);
      }
      else if (param_4 == 4) {
        FUN_1015aed0(&uStack_c,param_3 + 0xc,uVar5,uVar7,0,1,uVar4,0);
        return;
      }
      return;
    }
  }
  FUN_10015350(param_2,param_3,param_4);
  return;
}



undefined4 __fastcall FUN_10012d40(int *param_1)

{
  char cVar1;
  
  if (param_1[0x219] < 1) {
    if (-1 < param_1[0x20a]) {
      cVar1 = (**(code **)(*param_1 + 0x380))();
      if (cVar1 != '\0') {
        return 1;
      }
      if (-1 < param_1[0x20a]) {
        return 0;
      }
    }
    cVar1 = (**(code **)(*param_1 + 0x37c))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10012d90(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_100348c0(param_2);
  if ((iVar1 == -1) && (iVar1 = FUN_100348c0(0xb4), iVar1 == -1)) {
    return;
  }
  FUN_10034430(iVar1);
  *(undefined4 *)(param_1 + 0x804) = param_2;
  FUN_1002fed0(0);
  FUN_10034650();
  if (param_3 <= 0.0) {
    *(undefined4 *)(param_1 + 0x4f8) = 0x3f800000;
    return;
  }
  fVar2 = (float10)FUN_10012ac0(iVar1);
  fVar2 = fVar2 / (float10)param_3;
  *(float *)(param_1 + 0x4f8) = (float)fVar2;
  if ((float10)12.0 <= fVar2) {
    fVar2 = (float10)12.0;
  }
  *(float *)(param_1 + 0x4f8) = (float)fVar2;
  return;
}



undefined4 __fastcall FUN_10012e30(int *param_1)

{
  char cVar1;
  
  if ((param_1[0x209] < 0) && (param_1[0x20a] < 0)) {
    return 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x37c))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x380))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_10012e80(int *param_1)

{
  char cVar1;
  
  if ((param_1[0x201] == 2) && ((param_1[0x203] != 2 || (param_1[0x1ce] != param_1[0x202])))) {
    cVar1 = FUN_100123a0();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x35c))(param_1[0x203]);
    }
  }
  return;
}



undefined4 __thiscall FUN_10012ed0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar4 = (**(code **)(*piVar2 + 0x218))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*piVar2 + 0x214))();
      if (cVar4 != '\0') {
        iVar5 = FUN_1005b060(param_1[0x1f7]);
        if (iVar5 != 0) {
          uVar6 = FUN_100408f0();
          thunk_FUN_10047a90(uVar6);
        }
      }
    }
  }
  iVar5 = FUN_100348c0(param_2);
  if (iVar5 == -1) {
    (**(code **)(*piVar3 + 0x68))();
    return 0;
  }
  param_1[0x203] = param_2;
  param_1[0x202] = iVar5;
  iVar5 = FUN_10034740(param_1[0x1ce],iVar5,0);
  if (param_2 != 0xb2) {
    cVar4 = (**(code **)(*param_1 + 0x3a0))();
    if ((cVar4 != '\0') && (iVar5 != param_1[0x202])) {
      param_1[0x201] = 2;
      FUN_10034430(iVar5);
      (**(code **)(*param_1 + 0x360))(iVar5);
      goto LAB_1001300d;
    }
  }
  param_1[0x201] = param_1[0x203];
  FUN_10034430(param_1[0x202]);
  (**(code **)(*param_1 + 0x360))(param_1[0x202]);
  param_1[0x13e] = 0x3f800000;
LAB_1001300d:
  FUN_10034650();
  FUN_1002fed0(0);
  iVar5 = *param_1;
  param_1[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
  fVar7 = (float10)FUN_10012b10();
  (**(code **)(iVar5 + 0x370))((float)(fVar7 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  (**(code **)(*piVar3 + 0x68))();
  return 1;
}



void __thiscall FUN_10013060(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 4;
  pbVar1 = param_2;
  pbVar4 = param_1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar1) goto LAB_1001308b;
    uVar5 = uVar5 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_100130e8:
    iVar2 = 0;
  }
  else {
LAB_1001308b:
    iVar3 = (uint)*pbVar4 - (uint)*pbVar1;
    if (iVar3 == 0) {
      if (uVar5 == 1) goto LAB_100130e8;
      iVar3 = (uint)pbVar4[1] - (uint)pbVar1[1];
      if (iVar3 == 0) {
        if (uVar5 == 2) goto LAB_100130e8;
        iVar3 = (uint)pbVar4[2] - (uint)pbVar1[2];
        if (iVar3 == 0) {
          if ((uVar5 == 3) || (iVar3 = (uint)pbVar4[3] - (uint)pbVar1[3], iVar3 == 0))
          goto LAB_100130e8;
        }
      }
    }
    iVar2 = 1;
    if (iVar3 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(int *)param_1 = *(int *)param_2;
  }
  return;
}



undefined4 __thiscall thunk_FUN_10012ed0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar4 = (**(code **)(*piVar2 + 0x218))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*piVar2 + 0x214))();
      if (cVar4 != '\0') {
        iVar5 = FUN_1005b060(param_1[0x1f7]);
        if (iVar5 != 0) {
          uVar6 = FUN_100408f0();
          thunk_FUN_10047a90(uVar6);
        }
      }
    }
  }
  iVar5 = FUN_100348c0(param_2);
  if (iVar5 == -1) {
    (**(code **)(*piVar3 + 0x68))();
    return 0;
  }
  param_1[0x203] = param_2;
  param_1[0x202] = iVar5;
  iVar5 = FUN_10034740(param_1[0x1ce],iVar5,0);
  if (param_2 != 0xb2) {
    cVar4 = (**(code **)(*param_1 + 0x3a0))();
    if ((cVar4 != '\0') && (iVar5 != param_1[0x202])) {
      param_1[0x201] = 2;
      FUN_10034430(iVar5);
      (**(code **)(*param_1 + 0x360))(iVar5);
      goto LAB_1001300d;
    }
  }
  param_1[0x201] = param_1[0x203];
  FUN_10034430(param_1[0x202]);
  (**(code **)(*param_1 + 0x360))(param_1[0x202]);
  param_1[0x13e] = 0x3f800000;
LAB_1001300d:
  FUN_10034650();
  FUN_1002fed0(0);
  iVar5 = *param_1;
  param_1[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
  fVar7 = (float10)FUN_10012b10();
  (**(code **)(iVar5 + 0x370))((float)(fVar7 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  (**(code **)(*piVar3 + 0x68))();
  return 1;
}



void FUN_10013110(double *param_1)

{
  param_1 = (double *)(float)*param_1;
  FUN_10013060(&param_1);
  return;
}



void __thiscall FUN_10013130(int *param_1,int *param_2)

{
  param_2 = (int *)(*param_2 + *param_1);
  FUN_10016070(&param_2);
  return;
}



void __fastcall FUN_10013150(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piStack_4;
  
  piStack_4 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4a8))();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x478))();
    param_1[0x205] = iVar2;
    piStack_4 = (int *)0xffffffff;
  }
  else {
    piStack_4 = (int *)(**(code **)(*param_1 + 0x478))();
  }
  FUN_10016070(&piStack_4);
  cVar1 = (**(code **)(*param_1 + 0x4ac))();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x47c))();
    param_1[0x206] = iVar2;
    piStack_4 = (int *)0xffffffff;
    FUN_10016070(&piStack_4);
    return;
  }
  piStack_4 = (int *)(**(code **)(*param_1 + 0x47c))();
  FUN_10016070(&piStack_4);
  return;
}



void __fastcall FUN_10013200(int *param_1)

{
  undefined4 uVar1;
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0x7c))();
  FUN_100b92d0(2);
  param_1[0x57] = param_1[0x57] & 0xfffbffff;
  param_1[0x200] = 0;
  piStack_4 = (int *)0x0;
  FUN_10016070(&piStack_4);
  piStack_4 = (int *)0x0;
  FUN_10016070(&piStack_4);
  FUN_10013150();
  uVar1 = (**(code **)(*param_1 + 0x468))();
  FUN_10047d40(uVar1);
  FUN_100b97a0(1,0x42100000);
  FUN_100150a0(0x80);
  param_1[0x21d] = 0;
  param_1[0x21a] = 0;
  param_1[0x219] = 0;
  return;
}



void __fastcall FUN_100132b0(int *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uVar3 = FUN_10016070(&local_4);
  FUN_10016070(uVar3);
  puVar1 = (undefined2 *)((int)param_1 + 0x85e);
  uVar3 = (**(code **)(*param_1 + 0x4b4))();
  uVar3 = FUN_10040ff0(puVar1,uVar3);
  cVar2 = FUN_10181b20(DAT_104f31c8,uVar3);
  if (cVar2 == '\0') {
    uVar3 = FUN_10040ff0();
    Warning("Error reading weapon data file for: %s\n",uVar3);
  }
  else {
    iVar4 = FUN_10181950(*puVar1);
    if (*(char *)(iVar4 + 0x180) != '\0') {
      iVar4 = FUN_10181950(*puVar1);
      iVar4 = iVar4 + 0x180;
      FUN_101f3320(iVar4);
      local_4 = FUN_1000b950(iVar4);
      FUN_10016070(&local_4);
      if (param_1[0x209] == -1) {
        iVar4 = FUN_10181950(*puVar1);
        uVar3 = FUN_10040ff0(iVar4 + 0x180);
        Msg("ERROR: Weapon (%s) using undefined primary ammo type (%s)\n",uVar3);
      }
    }
    iVar4 = FUN_10181950(*puVar1);
    if (*(char *)(iVar4 + 0x1a0) != '\0') {
      iVar4 = FUN_10181950(*puVar1);
      iVar4 = iVar4 + 0x1a0;
      FUN_101f3320(iVar4);
      local_4 = FUN_1000b950(iVar4);
      FUN_10016070(&local_4);
      if (param_1[0x20a] == -1) {
        iVar4 = FUN_10181950(*puVar1);
        uVar3 = FUN_10040ff0(iVar4 + 0x1a0);
        Msg("ERROR: Weapon (%s) using undefined secondary ammo type (%s)\n",uVar3);
      }
    }
    FUN_10182e10(*puVar1);
    local_4 = 0;
    FUN_10016070(&local_4);
    local_4 = 0;
    FUN_10016070(&local_4);
    iVar4 = (**(code **)(*param_1 + 0x464))(0);
    if ((iVar4 != 0) && (pcVar5 = (char *)(**(code **)(*param_1 + 0x464))(0), *pcVar5 != '\0')) {
      uVar3 = (**(code **)(*param_1 + 0x464))(0);
      FUN_10040fd0(uVar3);
      FUN_10016070((int)register0x00000010 + -8);
    }
    iVar4 = (**(code **)(*param_1 + 0x468))();
    if ((iVar4 != 0) && (pcVar5 = (char *)(**(code **)(*param_1 + 0x468))(), *pcVar5 != '\0')) {
      uVar3 = (**(code **)(*param_1 + 0x468))();
      FUN_10040fd0(uVar3);
      FUN_10016070((int)register0x00000010 + -8);
    }
    iVar4 = 0;
    do {
      pcVar5 = (char *)(**(code **)(*param_1 + 0x4a0))(iVar4);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
        FUN_1014c910(pcVar5);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xe);
  }
  iVar4 = (**(code **)(*param_1 + 0x70))();
  if (iVar4 != 0) {
    FUN_100989d0(iVar4);
  }
  return;
}



void FUN_10013520(undefined1 param_1)

{
  FUN_10013060(&param_1);
  return;
}



void __thiscall FUN_10013540(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_10 [16];
  
  FUN_10046760(&DAT_1056cff0);
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) & 0xfff7);
  piVar1 = param_2;
  FUN_10016b90(param_2,1);
  if (piVar1 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    param_2 = (int *)*puVar3;
  }
  FUN_10016070(&param_2);
  FUN_10046070();
  FUN_10042860(piVar1);
  param_1[0x1c] = param_1[0x1c] & 0xfffffeff;
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = -1;
  FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,0);
  cVar2 = (**(code **)(*piVar1 + 0x214))();
  if (cVar2 == '\0') {
    FUN_10013060(PTR_DAT_104aa844 + 0xc);
    FUN_10013060(PTR_DAT_104aa844 + 0xc);
    uVar4 = (**(code **)(*param_1 + 0x468))();
    FUN_10047d40(uVar4);
    return;
  }
  uVar4 = (**(code **)(*param_1 + 0x464))(0);
  FUN_10047d40(uVar4);
  return;
}



undefined4 __thiscall FUN_100136a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = (**(code **)(*param_2 + 900))();
  if (iVar2 == param_1) {
    param_2 = (int *)((-(uint)((char)piVar1[0x3f5] != '\0') & 0x3e) + 2);
  }
  else {
    param_2 = (int *)0x1;
  }
  if ((int *)*(int *)(param_1 + 0x81c) != param_2) {
    FUN_10016070(&param_2);
  }
  return 1;
}



void FUN_10013700(undefined1 param_1)

{
  FUN_10016070(&param_1);
  return;
}



undefined4 __fastcall FUN_10013720(int *param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_6 [6];
  
  uVar3 = param_1[0x1f6];
  if ((((uVar3 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) ||
      (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) ||
     ((cVar2 = (**(code **)(*piVar4 + 0x218))(), cVar2 == '\0' ||
      (cVar2 = (**(code **)(*piVar4 + 0x214))(), cVar2 == '\0')))) {
    piVar4 = (int *)0x0;
  }
  pcVar1 = *(code **)(*param_1 + 0x378);
  *(undefined1 *)((int)param_1 + 0x7ee) = 0;
  cVar2 = (*pcVar1)();
  if (((cVar2 != '\0') || (*(float *)(PTR_DAT_104aa844 + 0xc) <= (float)param_1[0x1f8])) ||
     (*(float *)(PTR_DAT_104aa844 + 0xc) <= (float)param_1[0x1f9])) {
    cVar2 = (**(code **)(*param_1 + 0x4a8))();
    if (((((cVar2 != '\0') && (param_1[0x20b] == 0)) &&
         (uVar3 = (**(code **)(*param_1 + 0x48c))(), (uVar3 & 2) == 0)) &&
        (((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc) &&
         ((float)param_1[0x1f9] < *(float *)(PTR_DAT_104aa844 + 0xc))))) &&
       (cVar2 = (**(code **)(*param_1 + 0x3d4))(), cVar2 != '\0')) {
      return 1;
    }
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x48c))();
    if (((uVar3 & 4) == 0) &&
       (cVar2 = (**(code **)(*DAT_104f2cf0 + 0x68))(piVar4,param_1), cVar2 != '\0')) {
      FUN_10013110(auStack_6 + -10);
      return 1;
    }
  }
  return 0;
}



void FUN_10013880(undefined1 param_1)

{
  FUN_10016070(&param_1);
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  return;
}



void __fastcall FUN_100138b0(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uStack_8;
  
  uVar2 = param_1[0x1f6];
  if (uVar2 == 0xffffffff) {
    return;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc) {
    return;
  }
  piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  cVar5 = (**(code **)(*piVar3 + 0x218))();
  if (cVar5 == '\0') {
    return;
  }
  cVar5 = (**(code **)(*piVar3 + 0x214))();
  if (cVar5 == '\0') {
    return;
  }
  if ((*(byte *)(piVar3 + 0x401) & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)param_1[0x213] + *(float *)(PTR_DAT_104aa844 + 0x10);
  }
  param_1[0x213] = (int)fVar4;
  cVar5 = (**(code **)(*param_1 + 0x4a8))();
  if (cVar5 != '\0') {
    (**(code **)(*param_1 + 0x3c8))();
  }
  if ((float)param_1[0x1fd] + 0.5 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    uStack_8 = 0;
    FUN_10016070(&uStack_8);
  }
  piVar3[0x401] = piVar3[0x401] | param_1[0x1fc];
  if (((piVar3[0x401] & 0x800U) == 0) ||
     (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x1f9])) {
LAB_10013a20:
    if (((*(byte *)(piVar3 + 0x401) & 1) == 0) ||
       (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x1f8])) goto LAB_10013bf3;
    iVar6 = FUN_10181950(*(undefined2 *)((int)param_1 + 0x85e));
    if ((*(char *)(iVar6 + 0x628) == '\0') &&
       (((cVar5 = (**(code **)(*param_1 + 0x4a8))(), cVar5 != '\0' && (param_1[0x20b] < 1)) ||
        ((cVar5 = (**(code **)(*param_1 + 0x4a8))(), cVar5 == '\0' &&
         (iVar6 = FUN_100112c0(param_1[0x209]), iVar6 < 1)))))) {
      (**(code **)(*param_1 + 0x3bc))();
      goto LAB_10013bf3;
    }
    if (((char)piVar3[0x59] == '\x03') && ((char)param_1[0x20d] == '\0')) {
      (**(code **)(*param_1 + 0x41c))(0,0);
      FUN_10013110((int)register0x00000010 + -0x10);
      FUN_10013880(0);
      return;
    }
    (**(code **)(*param_1 + 0x3d8))();
  }
  else {
    if ((-1 < param_1[0x20a]) && (iVar6 = FUN_100112c0(param_1[0x20a]), iVar6 < 1)) {
      pfVar1 = (float *)(param_1 + 0x200);
      if (*pfVar1 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
        (**(code **)(*param_1 + 0x41c))(0,0);
        *pfVar1 = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.5;
        FUN_10013060(pfVar1);
      }
      goto LAB_10013a20;
    }
    if (((char)piVar3[0x59] == '\x03') && (*(char *)((int)param_1 + 0x835) == '\0')) {
      (**(code **)(*param_1 + 0x41c))(0,0);
      FUN_10013110((int)register0x00000010 + -0x10);
      return;
    }
    (**(code **)(*param_1 + 0x3dc))();
    cVar5 = (**(code **)(*param_1 + 0x4ac))();
    if ((cVar5 != '\0') && (param_1[0x20c] < 1)) {
      FUN_10011240(1,param_1[0x20a]);
      uStack_8 = param_1[0x20c] + 1;
      FUN_10016070(&uStack_8);
    }
  }
  uStack_8 = 0;
  FUN_10016070(&uStack_8);
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
LAB_10013bf3:
  if ((((piVar3[0x401] & 0x2000U) != 0) &&
      (cVar5 = (**(code **)(*param_1 + 0x4a8))(), cVar5 != '\0')) && ((char)param_1[0x1fb] == '\0'))
  {
    (**(code **)(*param_1 + 0x3d4))();
    param_1[0x213] = 0;
  }
  if ((((piVar3[0x401] & 1U) == 0) && ((piVar3[0x401] & 0x2800U) == 0)) &&
     (((char)param_1[0x1fb] == '\0' && (cVar5 = (**(code **)(*param_1 + 0x3a4))(), cVar5 == '\0'))))
  {
                    // WARNING: Could not recover jumptable at 0x10013c77. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3b8))();
    return;
  }
  return;
}



void __fastcall FUN_10013c80(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iStack_4;
  
  uVar1 = *(uint *)(param_1 + 0x7d8);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     ((iStack_4 = param_1, cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 != '\0' &&
      (cVar3 = (**(code **)(*piVar2 + 0x214))(), cVar3 != '\0')))) {
    if (*(float *)(param_1 + 0x7f4) + 0.5 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
      iStack_4 = 0;
      FUN_10016070(&iStack_4);
    }
    if (((*(char *)(param_1 + 0x7ec) != '\0') && (*(int *)(param_1 + 0x7f0) == 0)) &&
       ((*(char *)(param_1 + 0x848) != '\0' && ((piVar2[0x401] & 0x801U) != 0)))) {
      FUN_10013880(piVar2[0x401] & 0x801U);
    }
  }
  return;
}



undefined4 __thiscall FUN_10013d50(int *param_1,int param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 auStackY_a0 [128];
  
  uVar2 = param_1[0x1f6];
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc) {
    return 0;
  }
  piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  cVar6 = (**(code **)(*piVar3 + 0x218))();
  if (cVar6 == '\0') {
    return 0;
  }
  iVar7 = FUN_100112c0(param_1[0x209]);
  if (iVar7 < 1) {
    return 0;
  }
  bVar4 = false;
  cVar6 = (**(code **)(*param_1 + 0x4a8))();
  if (cVar6 != '\0') {
    iVar9 = param_2 - param_1[0x20b];
    iVar7 = FUN_100112c0(param_1[0x209]);
    if (iVar7 <= iVar9) {
      iVar9 = FUN_100112c0(param_1[0x209]);
    }
    if (iVar9 != 0) {
      bVar4 = true;
    }
  }
  cVar6 = (**(code **)(*param_1 + 0x4ac))();
  if (cVar6 != '\0') {
    iVar9 = param_3 - param_1[0x20c];
    iVar7 = FUN_100112c0(param_1[0x20a]);
    if (iVar7 <= iVar9) {
      iVar9 = FUN_100112c0(param_1[0x20a]);
    }
    if (iVar9 != 0) goto LAB_10013e69;
  }
  if (!bVar4) {
    if (*(char *)((int)param_1 + 0x7ed) == '\0') {
      return 0;
    }
    param_2 = CONCAT31(param_2._1_3_,1);
    FUN_1023bef0(&param_2);
    return 1;
  }
LAB_10013e69:
  (**(code **)(*param_1 + 0x41c))(6,0);
  (**(code **)(*param_1 + 0x35c))(param_2);
  cVar6 = (**(code **)(*piVar3 + 0x214))();
  if (cVar6 != '\0') {
    (**(code **)(*piVar3 + 0x468))(7);
  }
  piVar5 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  fVar10 = (float10)(**(code **)(*param_1 + 0x4f4))();
  fVar11 = (float10)FUN_10012b10();
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar12 = (float10)(**(code **)(*param_1 + 0x4f4))();
  param_1[0x13e] = (int)(float)((float10)1 / fVar12);
  piVar3[0x2e4] = (int)(float)(fVar11 * (float10)(float)fVar10 + (float10)fVar1);
  uVar8 = FUN_10013060(auStackY_a0 + 0x98);
  FUN_10013060(uVar8);
  FUN_1023bef0(auStackY_a0 + 0x98);
  (**(code **)(*piVar5 + 0x68))();
  return 1;
}



void __fastcall FUN_10013f50(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0xbd;
  uVar1 = (**(code **)(*param_1 + 0x474))(0xbd);
  uVar2 = (**(code **)(*param_1 + 0x470))(uVar1);
  FUN_10013d50(uVar2,uVar1,uVar3);
  return;
}



void __fastcall FUN_10013f80(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  if ((char)param_1[0x212] == '\0') {
    if (((char)param_1[0x1fb] != '\0') &&
       ((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
      (**(code **)(*param_1 + 0x3cc))();
      FUN_10013060(PTR_DAT_104aa844 + 0xc);
      FUN_10013060(PTR_DAT_104aa844 + 0xc);
      uStack_5 = 0;
      FUN_1023bef0(&uStack_5);
    }
  }
  else {
    piVar2 = (int *)FUN_100121a0();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x214))();
      if ((cVar1 != '\0') && ((char)param_1[0x1fb] != '\0')) {
        if ((((piVar2[0x401] | param_1[0x1fc]) & 0x801U) != 0) && (0 < param_1[0x20b])) {
          (**(code **)(*param_1 + 0x3d0))();
          piVar2[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
          FUN_10013060(PTR_DAT_104aa844 + 0xc);
          FUN_10013060(PTR_DAT_104aa844 + 0xc);
          return;
        }
        if (((char)param_1[0x1fb] != '\0') &&
           ((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
          iVar3 = FUN_100112c0(param_1[0x209]);
          if (iVar3 < 1) {
                    // WARNING: Could not recover jumptable at 0x10014072. Too many branches
                    // WARNING: Treating indirect jump as call
            (**(code **)(*param_1 + 0x3cc))();
            return;
          }
          iVar3 = (**(code **)(*param_1 + 0x470))();
          if ((param_1[0x20b] < iVar3) && (*(char *)((int)param_1 + 0x7ed) == '\0')) {
            uStack_4 = 1;
            FUN_10013130(&uStack_4);
            FUN_10011240(1,param_1[0x209]);
                    // WARNING: Could not recover jumptable at 0x100140c3. Too many branches
                    // WARNING: Treating indirect jump as call
            (**(code **)(*param_1 + 0x3d4))();
            return;
          }
                    // WARNING: Could not recover jumptable at 0x100140d5. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*param_1 + 0x3cc))();
          return;
        }
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x100142c2)

void __fastcall FUN_10014150(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piStack_4;
  
  uVar1 = param_1[0x1f6];
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     (piStack_4 = param_1, cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 != '\0')) {
    cVar3 = (**(code **)(*param_1 + 0x4a8))();
    if (cVar3 != '\0') {
      piVar2 = param_1 + 0x20b;
      iVar4 = (**(code **)(*param_1 + 0x470))();
      iVar6 = *piVar2;
      iVar5 = FUN_100112c0(param_1[0x209]);
      if (iVar4 - iVar6 < iVar5) {
        iVar6 = (**(code **)(*param_1 + 0x470))();
        iVar6 = iVar6 - *piVar2;
      }
      else {
        iVar6 = FUN_100112c0(param_1[0x209]);
      }
      piStack_4 = (int *)(*piVar2 + iVar6);
      FUN_10016070(&piStack_4);
      FUN_10011240(iVar6,param_1[0x209]);
    }
    cVar3 = (**(code **)(*param_1 + 0x4ac))();
    if (cVar3 != '\0') {
      piVar2 = param_1 + 0x20c;
      iVar4 = (**(code **)(*param_1 + 0x474))();
      iVar6 = *piVar2;
      iVar5 = FUN_100112c0(param_1[0x20a]);
      if (iVar4 - iVar6 < iVar5) {
        iVar6 = (**(code **)(*param_1 + 0x474))();
        iVar6 = iVar6 - *piVar2;
      }
      else {
        iVar6 = FUN_100112c0(param_1[0x20a]);
      }
      piStack_4 = (int *)(*piVar2 + iVar6);
      FUN_10016070(&piStack_4);
      FUN_10011240(iVar6,param_1[0x20a]);
    }
    if (((char)param_1[0x212] != '\0') && ((char)param_1[0x1fb] != '\0')) {
      *(undefined1 *)(param_1 + 0x1fb) = 0;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10014301)

void __fastcall FUN_100142e0(int *param_1)

{
  (**(code **)(*param_1 + 0x420))(6);
  if ((char)param_1[0x1fb] != '\0') {
    *(undefined1 *)(param_1 + 0x1fb) = 0;
  }
  return;
}



void __fastcall FUN_10014320(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  cVar4 = (**(code **)(*param_1 + 0x4a8))();
  if ((cVar4 != '\0') && (param_1[0x20b] == 0)) {
    (**(code **)(*param_1 + 0x3d4))();
    return;
  }
  uVar2 = param_1[0x1f6];
  if ((((uVar2 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
      (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) &&
     ((cVar4 = (**(code **)(*piVar3 + 0x218))(), cVar4 != '\0' &&
      (cVar4 = (**(code **)(*piVar3 + 0x214))(), cVar4 != '\0')))) {
    (**(code **)(*piVar3 + 0x2e4))();
    iVar8 = *param_1;
    uVar5 = (**(code **)(iVar8 + 0x3e4))();
    (**(code **)(iVar8 + 0x35c))(uVar5);
    (**(code **)(*piVar3 + 0x468))(5);
    uStack_3c = 0;
    uStack_58 = 1;
    iStack_38 = 0;
    uStack_28 = 4;
    uStack_34 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_30 = 0x46000000;
    uStack_14 = 0;
    uStack_1c = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_c = 1;
    puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x3a8))(&uStack_64);
    uStack_58 = *puVar6;
    uStack_54 = puVar6[1];
    uStack_50 = puVar6[2];
    puVar6 = (undefined4 *)
             (**(code **)(*piVar3 + 0x3b0))((int)register0x00000010 + -0x68,0x3f800000);
    uStack_54 = *puVar6;
    uStack_50 = puVar6[1];
    uStack_4c = puVar6[2];
    uStack_64 = 0;
    fVar9 = (float10)(**(code **)(*param_1 + 0x404))();
    fVar10 = (float)fVar9;
    pfVar1 = (float *)(param_1 + 0x1f8);
    if ((float)param_1[0x213] < *(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar1) {
      FUN_10013060((int)register0x00000010 + -0x74);
    }
    if (*pfVar1 <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
      do {
        (**(code **)(*param_1 + 0x41c))(1,*pfVar1);
        FUN_10013060((int)register0x00000010 + -0x74);
        uStack_64 = uStack_64 + 1;
        if (fVar10 == 0.0) break;
      } while (*pfVar1 <= *(float *)(PTR_DAT_104aa844 + 0xc));
    }
    cVar4 = (**(code **)(*param_1 + 0x4a8))();
    if (cVar4 == '\0') {
      iVar8 = FUN_100112c0(param_1[0x209]);
      if (iVar8 <= uStack_64) {
        uStack_64 = FUN_100112c0(param_1[0x209]);
      }
      FUN_10011240(uStack_64,param_1[0x209]);
    }
    else {
      if (param_1[0x20b] <= uStack_64) {
        uStack_64 = param_1[0x20b];
      }
      FUN_10016070((int)register0x00000010 + -0x74);
    }
    iStack_38 = param_1[0x209];
    uStack_3c = 0x475db3d7;
    uStack_34 = 2;
    piVar7 = (int *)(**(code **)(*piVar3 + 900))();
    puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x3fc))();
    uStack_48 = *puVar6;
    uStack_44 = puVar6[1];
    uStack_40 = puVar6[2];
    (**(code **)(*piVar3 + 0x44))(&uStack_64);
    if ((param_1[0x20b] == 0) && (iVar8 = FUN_100112c0(param_1[0x209]), iVar8 < 1)) {
      FUN_101cd530("!HEV_AMO0",0,0);
    }
    (**(code **)(*param_1 + 0x440))();
  }
  return;
}



undefined4 __thiscall
FUN_10014640(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  float10 fVar5;
  undefined1 auStack_e [14];
  
  cVar4 = (**(code **)(*param_1 + 0x378))();
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*param_1 + 0x488))(), cVar4 != '\0')) {
    return 0;
  }
  uVar1 = param_1[0x1f6];
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     ((cVar4 = (**(code **)(*piVar2 + 0x218))(), cVar4 != '\0' &&
      (cVar4 = (**(code **)(*piVar2 + 0x214))(), cVar4 != '\0')))) {
    if (*(char *)((int)piVar2 + 0x8b) != '\0') {
      return 0;
    }
    FUN_10018c00(param_5);
    (**(code **)(*param_1 + 0x368))();
    (**(code **)(*param_1 + 0x35c))(param_4);
    fVar5 = (float10)FUN_10012b10();
    piVar2[0x2e4] = (int)(float)(fVar5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  }
  fVar5 = (float10)FUN_10012b10();
  param_5 = (float)(fVar5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  FUN_10013060(&param_5);
  fVar5 = (float10)FUN_10012b10();
  param_5 = (float)(fVar5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  FUN_10013060(&param_5);
  param_1[0x21d] = 0;
  *(undefined1 *)(param_1 + 0x21b) = 0;
  *(undefined1 *)((int)param_1 + 0x86d) = 0;
  pcVar3 = *(code **)(*param_1 + 0x39c);
  param_1[0x21c] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 5.0);
  (*pcVar3)(1);
  param_4 = 0;
  FUN_10016070(&param_4);
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  FUN_10017d30(auStack_e + -6,0,0,0,0xffffffff,0,"BaseCombatWeapon_HideThink");
  return 1;
}



// WARNING: Removing unreachable block (ram,0x1001481b)

undefined4 __fastcall FUN_100147f0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  float10 fVar4;
  int *piStack_18;
  int *local_14;
  undefined1 auStack_10 [16];
  
  local_14 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if ((char)param_1[0x1fb] != '\0') {
    *(undefined1 *)(param_1 + 0x1fb) = 0;
  }
  piStack_18 = (int *)0x0;
  FUN_10016070(&piStack_18);
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,0);
  (**(code **)(*param_1 + 0x35c))(0xb3);
  fVar4 = (float10)0;
  if (param_1[0x201] == 0xb3) {
    fVar4 = (float10)FUN_10012b10();
  }
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x218))();
    if (cVar3 == '\0') {
      fVar4 = (float10)(float)fVar4;
    }
    else {
      fVar4 = (float10)(float)fVar4;
      piVar2[0x2e4] = (int)(float)((float10)*(float *)(PTR_DAT_104aa844 + 0xc) + fVar4);
    }
  }
  if ((float10)0 == fVar4) {
    (**(code **)(*param_1 + 0x39c))(0);
  }
  else {
    FUN_10017d30(&local_14,&LAB_100120d0,0,0,0,
                 (float)(fVar4 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)),
                 "BaseCombatWeapon_HideThink");
  }
  if (((float)param_1[0x21d] != 0.0) && (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x21d])
     ) {
    if ((char)param_1[0x21b] != '\0') {
      (**(code **)(*param_1 + 0x348))();
    }
    if (*(char *)((int)param_1 + 0x86d) != '\0') {
      (**(code **)(*param_1 + 0x354))();
    }
  }
  (**(code **)(*piStack_18 + 0x68))();
  return 1;
}



void __fastcall FUN_100149d0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0xc);
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x14)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *(undefined2 *)(param_1 + 0x20) = 0xffff;
  *(int *)(param_1 + 0x24) = *piVar1;
  return;
}



int __thiscall FUN_10014a20(int param_1,byte param_2)

{
  int iVar1;
  
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x10014af9)

undefined4 * __fastcall FUN_10014a80(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10039c20();
  *param_1 = C_BaseCombatWeapon::vftable;
  param_1[1] = C_BaseCombatWeapon::vftable;
  param_1[2] = C_BaseCombatWeapon::vftable;
  param_1[3] = C_BaseCombatWeapon::vftable;
  param_1[0x132] = C_BaseCombatWeapon::vftable;
  param_1[0x1f6] = 0xffffffff;
  param_1[0x216] = 0xffffffff;
  param_1[0x20e] = 0x42820000;
  param_1[0x20f] = 0x42820000;
  *(undefined1 *)(param_1 + 0x212) = 0;
  param_1[0x210] = 0x44800000;
  param_1[0x211] = 0x44800000;
  if (*(char *)((int)param_1 + 0x7ed) != '\0') {
    *(undefined1 *)((int)param_1 + 0x7ed) = 0;
  }
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  param_1[0x21f] = 0;
  FUN_10016070(param_1 + 0x21f);
  local_4 = (undefined4 *)0xffffffff;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0xffffffff;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0xffffffff;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0xffffffff;
  FUN_10016070(&local_4);
  local_4 = param_1;
  FUN_100499e0(&local_4);
  uVar1 = FUN_100c0390();
  *(undefined2 *)((int)param_1 + 0x85e) = uVar1;
  return param_1;
}



void FUN_10014bb0(void)

{
  FUN_10034960();
  return;
}



int __fastcall FUN_10014bc0(int param_1)

{
  return param_1 + -4;
}



int __fastcall FUN_10014bd0(int param_1)

{
  return param_1 + 0x188;
}



int __fastcall FUN_10014be0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 8;
}



int __fastcall FUN_10014bf0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 0xc;
}



undefined4 * __thiscall FUN_10014c00(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  *param_2 = *puVar2;
  uVar1 = puVar2[2];
  param_2[1] = puVar2[1];
  param_2[2] = uVar1;
  return param_2;
}



undefined2 * FUN_10014c30(void)

{
  return &DAT_103823f8;
}



void __fastcall FUN_10014c40(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10014c48. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1b4))();
  return;
}



void __fastcall FUN_10014c50(int param_1)

{
  if (*(code **)(param_1 + 0x30) == (code *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10014c5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x30))();
  return;
}



void FUN_10014c70(undefined4 *param_1)

{
  *param_1 = DAT_1056cff0;
  param_1[1] = DAT_1056cff4;
  param_1[2] = DAT_1056cff8;
  return;
}



undefined2 __fastcall FUN_10014ca0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x148);
}



undefined2 __fastcall FUN_10014cb0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x14a);
}



void __fastcall FUN_10014cc0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10014ccf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x188) + 0x30))();
  return;
}



void __fastcall FUN_10014ce0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10014cef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x188) + 0x2c))();
  return;
}



void __fastcall FUN_10014d00(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10014d0f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x188) + 4))();
  return;
}



void __fastcall FUN_10014d20(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10014d2f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x188) + 8))();
  return;
}



float10 __fastcall FUN_10014d40(int param_1)

{
  return (float10)*(float *)(param_1 + 0x218);
}



void __thiscall FUN_10014d50(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xe4) = *param_2;
  *(undefined4 *)(param_1 + 0xe8) = param_2[1];
  *(undefined4 *)(param_1 + 0xec) = param_2[2];
  return;
}



int __fastcall FUN_10014d80(int param_1)

{
  return param_1 + 0x72;
}



undefined4 __fastcall FUN_10014d90(undefined4 param_1)

{
  return param_1;
}



undefined4 __fastcall FUN_10014da0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4d0);
}



undefined4 __fastcall FUN_10014db0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4cc);
}



undefined1 __fastcall FUN_10014dc0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x55c);
}



float10 FUN_10014dd0(void)

{
  return (float10)-1.0;
}



undefined4 __fastcall FUN_10014de0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x850);
}



void __thiscall FUN_10014df0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x850) = param_2;
  return;
}



undefined4 * __thiscall FUN_10014e00(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3fc))();
  *param_2 = *puVar2;
  uVar1 = puVar2[2];
  param_2[1] = puVar2[1];
  param_2[2] = uVar1;
  return param_2;
}



float10 FUN_10014e30(void)

{
  return (float10)1;
}



float10 FUN_10014e40(void)

{
  return (float10)0.3;
}



float10 FUN_10014e50(void)

{
  return (float10)0.6;
}



void __fastcall FUN_10014e60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_104f31d8;
  uVar2 = (**(code **)(*param_1 + 0x40c))();
  uVar2 = (**(code **)(*param_1 + 0x408))(uVar2);
  (**(code **)(iVar1 + 8))(uVar2);
  return;
}



float10 FUN_10014ea0(void)

{
  return (float10)0.99;
}



float10 FUN_10014eb0(void)

{
  return (float10)0;
}



undefined1 FUN_10014ec0(void)

{
  return 0;
}



undefined4 FUN_10014ed0(void)

{
  return 1;
}



void FUN_10014ee0(void)

{
  FUN_10014bc0();
  return;
}



void FUN_10014ef0(void)

{
  FUN_10014bc0();
  return;
}



undefined4 __fastcall FUN_10014f00(int param_1)

{
  return *(undefined4 *)(param_1 + 0x824);
}



undefined4 __fastcall FUN_10014f10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x828);
}



void __fastcall FUN_10014f20(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = C_BaseCombatWeapon::vftable;
  param_1[1] = C_BaseCombatWeapon::vftable;
  param_1[2] = C_BaseCombatWeapon::vftable;
  param_1[3] = C_BaseCombatWeapon::vftable;
  param_1[0x132] = C_BaseCombatWeapon::vftable;
  local_4 = param_1;
  FUN_100fbe60(&local_4);
  FUN_1003bf00();
  return;
}



undefined4 * __thiscall FUN_10014fb0(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_BaseCombatWeapon::vftable;
  param_1[1] = C_BaseCombatWeapon::vftable;
  param_1[2] = C_BaseCombatWeapon::vftable;
  param_1[3] = C_BaseCombatWeapon::vftable;
  param_1[0x132] = C_BaseCombatWeapon::vftable;
  local_4 = param_1;
  FUN_100fbe60(&local_4);
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10015010(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10015015. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x2c))();
  return;
}



int __fastcall thunk_FUN_10040d80(int param_1)

{
  return param_1 + 0x284;
}



void __thiscall FUN_10015030(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x304) = *(uint *)(param_1 + 0x304) | param_2;
  return;
}



void __thiscall FUN_10015040(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x304) = *(uint *)(param_1 + 0x304) & ~param_2;
  return;
}



void __fastcall FUN_10015050(int param_1)

{
  *(undefined4 *)(param_1 + 0x304) = 0;
  return;
}



void __thiscall FUN_10015060(int *param_1,uint param_2)

{
  char cVar1;
  
  if (param_2 != param_1[0x1c]) {
    param_1[0x1c] = param_2;
    if ((param_2 & 8) != 0) {
      cVar1 = (**(code **)(*param_1 + 0x214))();
      if (cVar1 != '\0') {
        FUN_10019020();
      }
    }
    FUN_10046070();
  }
  return;
}



void __thiscall FUN_100150a0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | param_2;
  if ((param_2 & 0x20) != 0) {
    FUN_10046070();
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100150c0(int *param_1)

{
  char cVar1;
  undefined1 local_1000 [2048];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x100150ca;
  cVar1 = FUN_101084d0(local_800,local_1000);
  while (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x90))(local_800,local_1000);
    cVar1 = FUN_101082a0(local_800,local_1000);
  }
  return;
}



void __thiscall FUN_10015130(int *param_1,undefined4 param_2,float param_3)

{
  undefined1 local_100 [256];
  
  FUN_102c5470(local_100,0x100,&DAT_1038242c,(double)param_3);
  (**(code **)(*param_1 + 0x90))(param_2,local_100);
  return;
}



void __thiscall FUN_10015180(int *param_1,undefined4 param_2,float *param_3)

{
  undefined1 local_100 [256];
  
  FUN_102c5470(local_100,0x100,"%f %f %f",(double)*param_3,(double)param_3[1],(double)param_3[2]);
  (**(code **)(*param_1 + 0x90))(param_2,local_100);
  return;
}



undefined4 __thiscall FUN_100151e0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x308) == 1) && ((param_3 & 0x4000000) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



void FUN_10015200(int param_1)

{
  if (param_1 == 0) {
    DAT_104a5d7c = 0xffffffff;
    return;
  }
  DAT_104a5d7c = *(undefined4 *)(param_1 + 0x34);
  return;
}



char * __thiscall FUN_10015220(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  
  if (*(char *)(param_1 + 0x74) == '\x04') {
    return "";
  }
  if ((*(char *)(param_1 + 0x74) != '\0') && (param_3 == 0x47)) {
    return "BulletProof";
  }
  pcVar1 = "ManhackCut";
  if (param_2 != 4) {
    pcVar1 = "Impact.Concrete";
  }
  return pcVar1;
}



void __fastcall FUN_10015260(int param_1)

{
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_1012f8d0(*(int *)(param_1 + 0xbc),param_1);
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  return;
}



uint __fastcall FUN_10015290(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x114))();
  if (iVar1 == 1) {
    return 1;
  }
  iVar1 = *DAT_104f31b8;
  uVar2 = FUN_100408f0();
  uVar2 = (**(code **)(iVar1 + 4))(uVar2);
  uVar3 = (**(code **)(*param_1 + 0x114))();
  if (uVar3 == 6) {
    uVar3 = (**(code **)(*DAT_104f31b8 + 0x24))(uVar2);
    if (uVar3 == 1) {
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}



undefined1 FUN_10015300(void)

{
  return DAT_104de868;
}



undefined1 FUN_10015310(void)

{
  return 0;
}



void __fastcall FUN_10015320(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10015325. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x5c))();
  return;
}



void FUN_10015330(undefined4 param_1,undefined4 param_2)

{
  FUN_1009e620(param_1,param_2,0);
  return;
}



void __thiscall FUN_10015350(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x70))();
  uStack_8 = param_2[1];
  uStack_c = *param_2;
  uStack_4 = param_2[2];
  uVar2 = (**(code **)(*param_1 + 0x68))();
  if (param_4 == 1) {
    uVar1 = (**(code **)(param_1[2] + 0x24))(uVar2,0,0,uVar1,0);
    FUN_1015aed0(&uStack_c,param_3 + 0xc,uVar1);
  }
  else if (param_4 == 4) {
    uVar1 = (**(code **)(param_1[2] + 0x24))(uVar2,0,1,uVar1,0);
    FUN_1015aed0(&uStack_c,param_3 + 0xc,uVar1);
    return;
  }
  return;
}



undefined4 FUN_10015400(void)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*DAT_104f2cf0 + 0x84))();
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



uint __fastcall FUN_10015420(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x165) & 1) != 0) {
    uVar1 = 0x20;
  }
  if ((*(byte *)(param_1 + 0x165) & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  return uVar1;
}



void __thiscall FUN_10015440(int param_1,byte param_2)

{
  *(undefined1 *)(param_1 + 0x165) = 0;
  if ((param_2 & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x165) = 1;
  }
  if ((param_2 & 0x10) != 0) {
    *(byte *)(param_1 + 0x165) = *(byte *)(param_1 + 0x165) | 2;
  }
  return;
}



undefined1 __fastcall FUN_10015470(int param_1)

{
  return *(undefined1 *)(param_1 + 0xad);
}



undefined4 __fastcall FUN_10015480(uint *param_1)

{
  if ((((*param_1 & 0x7f800000) == 0x7f800000) || ((param_1[1] & 0x7f800000) == 0x7f800000)) ||
     ((param_1[2] & 0x7f800000) == 0x7f800000)) {
    return 0;
  }
  return 1;
}



undefined4 __thiscall FUN_100154d0(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}



void FUN_10015510(float *param_1,float *param_2,float param_3,float *param_4)

{
  *param_4 = (*param_2 - *param_1) * param_3 + *param_1;
  param_4[1] = (param_2[1] - param_1[1]) * param_3 + param_1[1];
  param_4[2] = (param_2[2] - param_1[2]) * param_3 + param_1[2];
  return;
}



void __thiscall FUN_10015550(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



void __thiscall FUN_10015560(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_3 < -1) {
    *param_2 = 0xffffffff;
    return;
  }
  if ((param_3 < 0) || (piVar1 = *(int **)(param_3 * 0x10 + 4 + param_1), piVar1 == (int *)0x0)) {
    *param_2 = 0xffffffff;
    return;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  *param_2 = *puVar2;
  return;
}



void __fastcall FUN_100155b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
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
  param_1[0xc] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xd] = 0xffffffff;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10015610(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float unaff_retaddr;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fStack_8;
  
  if (param_3 <= 1.0) {
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
  }
  else {
    param_3 = 1.0;
  }
  iVar3 = 0;
  if ((_DAT_104de8fc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_104de904);
  iVar3 = 0;
  if ((_DAT_104de974 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = (*(float *)(iVar3 * 0x10 + 0x2c + DAT_104de97c) - fVar1) * param_3 + fVar1;
  do {
    uVar10 = 0x3f800000;
    fVar9 = -1.0;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
    fVar8 = 1.0;
    uVar7 = 0xbf800000;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               (0xbf800000,0x3f800000,fVar9,uVar10,
                                (float)(fVar4 * (float10)unaff_retaddr));
    (**(code **)(*DAT_104f31d8 + 4))
              (0xbf800000,0x3f800000,uVar7,fVar8,(float)(fVar4 * (float10)fVar8 + (float10)fVar9));
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
    fVar5 = fVar4 * (float10)(ABS(fVar2) * 0.5) + (float10)fStack_8;
    fVar4 = (float10)0;
    if (fVar4 <= (float10)fVar2) {
      fVar6 = (float10)fVar1;
    }
    else {
      if ((float10)fVar1 < fVar4) {
        fVar6 = (float10)-1.0;
      }
      else {
        fVar6 = (float10)1;
      }
      fVar6 = fVar6 - (float10)fVar1;
      if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) {
        fVar5 = (float10)-1.0 - fVar5;
      }
      else {
        fVar5 = (float10)1 - fVar5;
      }
    }
  } while ((float10)1 < fVar6 * fVar6 + fVar5 * fVar5);
  fVar5 = (float10)param_2[1] * fVar5;
  fVar6 = (float10)*param_2 * fVar6;
  param_1[9] = (float)((float10)*param_1 + (float10)param_1[3] * fVar6 + (float10)param_1[6] * fVar5
                      );
  param_1[10] = (float)((float10)param_1[4] * fVar6 + (float10)param_1[1] +
                       (float10)param_1[7] * fVar5);
  param_1[0xb] = (float)((float10)param_1[2] + (float10)param_1[5] * fVar6 +
                        (float10)param_1[8] * fVar5);
  return;
}



float * __thiscall FUN_10015830(int *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  *param_2 = (float)param_1[0x39] + *pfVar1;
  param_2[1] = (float)param_1[0x3a] + pfVar1[1];
  param_2[2] = (float)param_1[0x3b] + pfVar1[2];
  return param_2;
}



void __thiscall FUN_10015870(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x2000000;
    return;
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfdffffff;
  return;
}



void __thiscall FUN_100158a0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x4000000;
    return;
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfbffffff;
  return;
}



void FUN_100158d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_retaddr;
  undefined1 auStack_1e [30];
  
  iVar2 = (*(code *)**(undefined4 **)PTR_DAT_104abbfc)(param_2);
  if (-1 < iVar2) {
    FUN_10190df0();
    FUN_10191110();
    iVar1 = *(int *)PTR_PTR_104b8868;
    uVar3 = FUN_100dd630(*(undefined4 *)(unaff_retaddr + 0x50),iVar2);
    (**(code **)(iVar1 + 0x48))(auStack_1e + -6,0,unaff_retaddr + 0xc,unaff_retaddr,uVar3);
    FUN_10190e20();
  }
  return;
}



void FUN_10015950(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  short local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puVar1 = PTR_DAT_104aad74;
  local_48 = 0;
  local_18 = *(short *)(param_1 + 0x10);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0x3f800000;
  local_2c = 0xffffffff;
  local_1c = 0;
  local_14 = 0;
  local_8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_60 = param_1[3];
  local_5c = param_1[4];
  local_58 = param_1[5];
  local_54 = *param_1;
  local_50 = param_1[1];
  local_4c = param_1[2];
  if (local_18 < 0) {
    local_18 = 0;
  }
  local_c = param_1[0x14];
  local_10 = param_2;
  iVar2 = (**(code **)(*(int *)(param_1[0x13] + 8) + 0x24))();
  if (iVar2 < -1) {
    local_2c = 0xffffffff;
  }
  else {
    if ((iVar2 < 0) || (*(int **)(puVar1 + iVar2 * 0x10 + 4) == (int *)0x0)) {
      param_1 = (undefined4 *)0xffffffff;
      puVar3 = &param_1;
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(**(int **)(puVar1 + iVar2 * 0x10 + 4) + 8))();
    }
    local_2c = *puVar3;
  }
  if (param_3 == 0) {
    FUN_1019e320("Impact",&local_60);
    return;
  }
  FUN_1019e320(param_3,&local_60);
  return;
}



undefined4 __fastcall FUN_10015a70(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x118))();
  if ((uVar1 & 0x10) != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x114))();
  if (iVar2 != 1) {
    iVar2 = (**(code **)(*param_1 + 0x114))();
    if (iVar2 != 6) {
      iVar2 = (**(code **)(*param_1 + 0x114))();
      if (iVar2 != 2) {
        uVar3 = FUN_10015290();
        return uVar3;
      }
    }
  }
  return 1;
}



void __thiscall FUN_10015ad0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  cVar4 = (**(code **)(*DAT_104f2cf0 + 0x84))();
  if (cVar4 != '\0') {
    *param_3 = 999.0;
    param_3[1] = 999.0;
    param_3[2] = 999.0;
    return;
  }
  cVar4 = (**(code **)(*param_1 + 0x214))();
  if (cVar4 != '\0') {
    (**(code **)(*param_1 + 0x214))();
    FUN_1001a030(&fStack_18,&fStack_c,0);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_3 = *param_2 + fStack_c * 2.0 + fStack_18 * 16.0;
    param_3[1] = fVar1 + fStack_8 * 2.0 + fStack_14 * 16.0;
    param_3[2] = (fVar2 - 4.0) + fStack_4 * 2.0 + fStack_10 * 16.0;
    return;
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  pcVar3 = *(code **)(*param_1 + 0x21c);
  param_3[2] = param_2[2];
  piVar5 = (int *)(*pcVar3)();
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 900))();
    if (iVar6 != 0) {
      cVar4 = (**(code **)(*(int *)(iVar6 + 4) + 0x98))(1,&fStack_c,&fStack_18);
      if (cVar4 != '\0') {
        *param_3 = fStack_18;
        param_3[1] = fStack_14;
        param_3[2] = fStack_10;
      }
    }
  }
  return;
}



void __thiscall FUN_10015c20(int param_1,float *param_2)

{
  float local_c;
  float local_8;
  float local_4;
  
  if (((*param_2 != DAT_1056cff0) || (param_2[1] != DAT_1056cff4)) || (param_2[2] != DAT_1056cff8))
  {
    if (*(char *)(param_1 + 0x160) == '\x06') {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0xd4))(param_2,0);
      return;
    }
    FUN_100446a0();
    local_c = *(float *)(param_1 + 0x114) + *param_2;
    local_8 = *(float *)(param_1 + 0x118) + param_2[1];
    local_4 = *(float *)(param_1 + 0x11c) + param_2[2];
    FUN_10046760(&local_c);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_10015cc0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1000 [4];
  int aiStack_ffc [1022];
  undefined4 uStack_4;
  
  uStack_4 = 0x10015cca;
  if (param_1[0x2f] != 0) {
    cVar1 = FUN_10122c30();
    if (cVar1 != '\0') {
      Warning();
    }
    iVar2 = (**(code **)(*param_1 + 0xf0))(local_1000,0x400);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        if (*(int **)(local_1000 + iVar3 * 4 + -8) != (int *)0x0) {
          (**(code **)(**(int **)(local_1000 + iVar3 * 4 + -8) + 0x68))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10015d6e)
// WARNING: Removing unreachable block (ram,0x10015d76)
// WARNING: Removing unreachable block (ram,0x10015d82)
// WARNING: Removing unreachable block (ram,0x10015d97)

int FUN_10015d30(void)

{
  if ((DAT_104df0cc & 1) == 0) {
    DAT_104df0cc = DAT_104df0cc | 1;
  }
  if ((DAT_104df0cc & 2) == 0) {
    DAT_104df0cc = DAT_104df0cc | 2;
    DAT_104df0c8 = 0;
  }
  DAT_104df0c8 = DAT_104df0c8 + 1 & 0x7f;
  LOCK();
  UNLOCK();
  return DAT_104df0c8 * 0xc + 0x104deac8;
}



void __thiscall FUN_10015dc0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    iVar1 = param_1[1];
    uVar3 = param_2 + iVar1;
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      for (; iVar1 < (int)uVar3; iVar1 = iVar1 * 2) {
      }
    }
    else {
      iVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    param_1[1] = iVar1;
    if (iVar1 < (int)uVar3) {
      if ((iVar1 == 0) && (0x7fffffff < uVar3)) {
        param_1[1] = -1;
      }
      else {
        do {
          iVar2 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = iVar2;
        } while (iVar2 < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 5);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 5);
    *param_1 = iVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10015e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined1 local_60 [92];
  
  FUN_10010ad0(param_1,param_2,param_3,param_4);
  (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_5,param_6,param_7);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_7,param_7 + 0xc,0xff,0xff,0,1,0xbf800000);
  }
  return;
}



float * __thiscall FUN_10015f10(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if ((((*(byte *)(param_1 + 9) & 0x40) == 0) && (*(char *)((int)param_1 + 0x29) != '\x02')) &&
     (*(char *)((int)param_1 + 0x29) != '\0')) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x24))();
    if (((*pfVar1 != DAT_1056cffc) || (pfVar1[1] != DAT_1056d000)) || (pfVar1[2] != DAT_1056d004)) {
      uVar2 = (**(code **)(*param_1 + 0x28))();
      FUN_102bb5a0(param_2,uVar2,param_3);
      return param_3;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x20))();
  *param_3 = *pfVar1 + *param_2;
  param_3[1] = pfVar1[1] + param_2[1];
  param_3[2] = pfVar1[2] + param_2[2];
  return param_3;
}



int __fastcall FUN_10015fb0(int param_1)

{
  ushort uVar1;
  uint3 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  uVar2 = (uint3)(byte)(uVar1 >> 8);
  if ((uVar1 & 0x100) == 0) {
    switch(*(undefined1 *)(param_1 + 0x28)) {
    case 0:
    case 1:
    case 6:
      if ((((uVar1 & 0x40) == 0) && (*(char *)(param_1 + 0x29) != '\x02')) &&
         (*(char *)(param_1 + 0x29) != '\0')) {
        return 1;
      }
      return 0;
    case 3:
    case 5:
      return (uint)uVar2 << 8;
    }
  }
  return CONCAT31(uVar2,1);
}



undefined4 __fastcall FUN_10016010(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_10016040(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x170);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall FUN_10016070(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 4;
  pbVar1 = param_2;
  pbVar4 = param_1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar1) goto LAB_1001609b;
    uVar5 = uVar5 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_100160f8:
    iVar2 = 0;
  }
  else {
LAB_1001609b:
    iVar3 = (uint)*pbVar4 - (uint)*pbVar1;
    if (iVar3 == 0) {
      if (uVar5 == 1) goto LAB_100160f8;
      iVar3 = (uint)pbVar4[1] - (uint)pbVar1[1];
      if (iVar3 == 0) {
        if (uVar5 == 2) goto LAB_100160f8;
        iVar3 = (uint)pbVar4[2] - (uint)pbVar1[2];
        if (iVar3 == 0) {
          if ((uVar5 == 3) || (iVar3 = (uint)pbVar4[3] - (uint)pbVar1[3], iVar3 == 0))
          goto LAB_100160f8;
        }
      }
    }
    iVar2 = 1;
    if (iVar3 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(int *)param_1 = *(int *)param_2;
  }
  return;
}



void __thiscall FUN_10016110(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(param_1 + 0x47c) = 1;
  FUN_1001b790(param_1);
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x488) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x488) = *puVar1;
  return;
}



undefined4 __thiscall FUN_10016150(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  
  iVar2 = __stricmp(param_2,"rendercolor");
  if ((iVar2 == 0) || (iVar2 = __stricmp(param_2,"rendercolor32"), iVar2 == 0)) {
    uVar4 = param_1[0x16];
    FUN_102c5470(param_3,param_4,"%d %d %d %d",uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                 uVar4 >> 0x18);
    return 1;
  }
  iVar2 = __stricmp(param_2,"renderamt");
  if (iVar2 == 0) {
    uVar4 = (uint)param_1[0x16] >> 0x18;
  }
  else {
    iVar2 = __stricmp(param_2,"disableshadows");
    if (iVar2 == 0) {
      uVar4 = (uint)param_1[0x1c] >> 4 & 1;
    }
    else {
      iVar2 = __stricmp(param_2,"mins");
      if ((iVar2 == 0) || (cVar1 = FUN_1000bfc0(param_2,&DAT_1038252c), cVar1 != '\0')) {
        return 0;
      }
      cVar1 = FUN_1000bfc0(param_2,"disablereceiveshadows");
      if (cVar1 == '\0') {
        cVar1 = FUN_1000bfc0(param_2,"nodamageforces");
        if (cVar1 == '\0') {
          cVar1 = FUN_1000bfc0(param_2,"angle");
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_1000bfc0(param_2,"angles");
          if (cVar1 == '\0') {
            cVar1 = FUN_1000bfc0(param_2,"origin");
            if (cVar1 == '\0') {
              return 0;
            }
            pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
          }
          else {
            pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
          }
          FUN_102c5470(param_3,param_4,"%f %f %f",(double)*pfVar3,(double)pfVar3[1],
                       (double)pfVar3[2]);
          return 1;
        }
        uVar4 = (uint)((param_1[0x1c] & 0x80000000U) != 0);
      }
      else {
        uVar4 = (uint)param_1[0x1c] >> 6 & 1;
      }
    }
  }
  FUN_102c5470(param_3,param_4,&DAT_1038254c,uVar4);
  return 1;
}



int __thiscall FUN_10016340(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xd8)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_102c4a50(*(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar3 + 0x10),param_2,0x20);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar2 < *(int *)(param_1 + 0xd8));
  }
  return -1;
}



int __thiscall FUN_100163a0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x80) != -1) {
      return *(int *)(param_1 + 0x80);
    }
  }
  else {
    iVar1 = FUN_10016340(param_2);
    if ((iVar1 != -1) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x14 + iVar1 * 0x20), iVar1 != -1)) {
      return iVar1;
    }
  }
  return -1;
}



undefined4 __fastcall FUN_100163e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (0 < *(int *)(param_1 + 0x80)) {
    return 1;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xd8)) {
    piVar2 = (int *)(*(int *)(param_1 + 0xcc) + 0x14);
    do {
      if (0 < *piVar2) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar1 < *(int *)(param_1 + 0xd8));
  }
  return 0;
}



void __thiscall FUN_10016420(int param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0x15c);
  if ((uVar1 >> 0x16 & 1) == 0) {
    if (param_2 != '\0') {
      return;
    }
  }
  else if (param_2 != '\0') {
    *(uint *)(param_1 + 0x15c) = uVar1 & 0xffbfffff;
    return;
  }
  if (((uVar1 >> 0x16 & 1) == 0) && (cVar2 = FUN_100163e0(), cVar2 == '\0')) {
    *(uint *)(param_1 + 0x15c) = uVar1 | 0x400000;
  }
  return;
}



void __thiscall FUN_10016470(int param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  
  if (param_3 == -1.0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_10323720();
  }
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x18 + param_2 * 0x20) = uVar1;
  return;
}



undefined4 __thiscall FUN_100164d0(int param_1,int param_2)

{
  if (param_2 < 0) {
    return *(undefined4 *)(param_1 + 0x80);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x14 + param_2 * 0x20);
}



void __thiscall FUN_10016500(int param_1,int *param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if ((*(int *)(param_1 + 0xbc) != 0) && (param_2 != (int *)0x0)) {
    uVar1 = FUN_10040ff0();
    Warning("Overwriting physics object for %s\n",uVar1);
  }
  *(int **)(param_1 + 0xbc) = param_2;
  if (param_2 != (int *)0x0) {
    fVar2 = (float10)(**(code **)(*param_2 + 0x74))();
    *(float *)(param_1 + 0xc0) = (float)fVar2;
    if (*(int *)(param_1 + 0xbc) == 0) {
      FUN_10015cc0();
    }
  }
  return;
}



int * __thiscall
FUN_10016560(int *param_1,int param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0xe8))();
  param_1[0x30] = -0x40800000;
  FUN_100b92d0(param_2);
  FUN_100b93b0(param_3);
  if (param_2 == 0) {
    return (int *)0x0;
  }
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_5);
  uVar1 = (**(code **)(*param_1 + 0x28))(uVar1);
  uVar1 = FUN_100408f0(uVar1);
  piVar2 = (int *)FUN_1012f6d0(param_1,uVar1);
  if (piVar2 != (int *)0x0) {
    FUN_10016500(piVar2);
    FUN_10041f60(6,0);
    if (param_4 == '\0') {
      (**(code **)(*piVar2 + 0x60))();
    }
  }
  return piVar2;
}



int * __thiscall FUN_10016600(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0xe8))();
  param_1[0x30] = -0x40800000;
  iVar1 = (**(code **)(*param_1 + 0x114))();
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piStack_34 = (int *)0x1001663e;
  uVar2 = (**(code **)(*param_1 + 0x28))();
  piStack_34 = (int *)0x10016649;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  uStack_24 = *puVar3;
  uStack_20 = puVar3[1];
  uStack_1c = puVar3[2];
  piStack_34 = (int *)0x10016669;
  iVar1 = (**(code **)(*param_1 + 0x114))();
  if (iVar1 == 2) {
    piStack_34 = (int *)0x1001667e;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x104))();
    fStack_c = *pfVar4 + 0.21875;
    fStack_8 = pfVar4[1] + 0.21875;
    fStack_4 = pfVar4[2] + 0.21875;
    piStack_34 = (int *)0x100166aa;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x108))();
    piStack_34 = (int *)0x0;
    fStack_18 = *pfVar4 - 0.21875;
    fStack_14 = pfVar4[1] - 0.21875;
    fStack_10 = pfVar4[2] - 0.21875;
    piVar5 = (int *)FUN_101305b0(param_1,&fStack_c,&fStack_18,uVar2);
    uStack_24 = DAT_1056cffc;
    uStack_20 = DAT_1056d000;
    uStack_1c = DAT_1056d004;
  }
  else {
    piStack_34 = (int *)0x10016707;
    iVar1 = (**(code **)(*param_1 + 0x114))();
    if (iVar1 == 3) {
      piStack_34 = (int *)0x0;
      uVar6 = (**(code **)(param_1[0x62] + 8))(uVar2,&uStack_24);
      uVar6 = (**(code **)(param_1[0x62] + 4))(uVar6);
      piVar5 = (int *)FUN_10130700(param_1,uVar6);
    }
    else {
      piStack_34 = param_4;
      uVar6 = FUN_100408f0(uVar2,&uStack_24);
      piVar5 = (int *)FUN_1012f6d0(param_1,uVar6);
    }
  }
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  piStack_34 = piVar5;
  FUN_10016500();
  piStack_34 = param_3;
  (**(code **)(*piVar5 + 0x110))(0x461c4000,0x461c4000,param_2);
  (**(code **)(*piVar5 + 0x114))(uVar2,&piStack_34,0,0);
  return piVar5;
}



void __thiscall FUN_100167c0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  if ((param_2 & 4) != 0) {
    uVar5 = 0x1000;
  }
  if ((param_2 & 1) != 0) {
    uVar5 = uVar5 | 0x800;
    FUN_100b8d10();
  }
  if ((param_2 & 2) != 0) {
    uVar5 = uVar5 | 0x800;
    cVar2 = FUN_10015fb0();
    if (cVar2 == '\0') {
      FUN_100425c0();
      if (param_1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1 + 4;
      }
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x58))(iVar4,0);
      iVar4 = *(int *)PTR_DAT_104ab088;
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
      (**(code **)(iVar4 + 0x8c))(uVar3);
    }
    else {
      FUN_100b8fa0();
    }
    param_2 = param_2 | 5;
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | uVar5;
  bVar6 = (param_2 & 8) != 0;
  uVar5 = param_2;
  if (bVar6) {
    iVar4 = *(int *)PTR_DAT_104ab088;
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    (**(code **)(iVar4 + 0x8c))(uVar3);
    uVar5 = 7;
  }
  uVar1 = *(uint *)(param_1 + 0x170);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  while (iVar4 != 0) {
    if (((!bVar6 || (param_2 & 7) != 0) || (*(char *)(iVar4 + 0x162) != '\0')) ||
       (cVar2 = FUN_10043d90(), cVar2 != '\0')) {
      FUN_100167c0(uVar5);
    }
    uVar1 = *(uint *)(iVar4 + 0x174);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return;
}



int __fastcall FUN_10016930(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (uVar1 == 0xffffffff) {
    iVar2 = 0;
  }
  else if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  else {
    iVar2 = 0;
  }
  while (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + 0x16c);
    param_1 = iVar2;
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return param_1;
}



void __thiscall FUN_100169a0(undefined4 *param_1,undefined4 *param_2)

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
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined1 *)((int)param_1 + 0x29) = *(undefined1 *)((int)param_2 + 0x29);
  *(undefined1 *)((int)param_1 + 0x2a) = *(undefined1 *)((int)param_2 + 0x2a);
  *(undefined1 *)((int)param_1 + 0x2b) = *(undefined1 *)((int)param_2 + 0x2b);
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(param_2 + 0xd);
  *(undefined1 *)((int)param_1 + 0x36) = *(undefined1 *)((int)param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)((int)param_2 + 0x37);
  return;
}



undefined4 __thiscall FUN_10016a20(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined1 local_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 uStack_9c;
  byte bStack_8c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  uint uStack_38;
  float fStack_30;
  
  FUN_10010ff0(param_2 + 4,param_3,0x46004033,param_4,local_b4);
  local_c0 = local_a8;
  local_bc = local_a4;
  uVar8 = 0;
  puVar7 = &local_c0;
  local_b8 = local_a0 - 0.1;
  uVar2 = (**(code **)*DAT_104f31e0)(puVar7,0);
  if ((uVar2 & 0x30) == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    uVar6 = *(undefined4 *)(param_2 + 0x2c);
    FUN_101f3320(uVar6);
    iVar3 = FUN_1000b9f0(uVar6);
    uVar6 = *(undefined4 *)(param_2 + 0x2c);
    FUN_101f3320(uVar6);
    iVar4 = FUN_1000ba10(uVar6);
    FUN_100155b0(puVar7,uVar8,iVar4);
    uStack_68 = uStack_b0;
    uStack_64 = uStack_ac;
    uStack_60 = local_a8;
    uStack_50 = local_a4;
    fStack_4c = local_a0;
    uStack_48 = uStack_9c;
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))((float)iVar3,(float)iVar4);
    fStack_30 = (float)fVar5;
    if ((bStack_8c & 0x10) != 0) {
      uStack_38 = uStack_38 | 1;
    }
    FUN_1019e320("gunshotsplash",&uStack_68);
  }
  *param_3 = uStack_b0;
  param_3[1] = uStack_ac;
  param_3[2] = local_a8;
  return 1;
}



void __thiscall FUN_10016b90(int param_1,int param_2,char param_3)

{
  if (param_2 == 0) {
    FUN_100497a0();
    return;
  }
  FUN_10049500(param_2,0);
  FUN_10041f60(0,0);
  if (param_3 != '\0') {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 1;
  }
  FUN_100b93b0(*(ushort *)(param_1 + 0x1ac) | 4);
  FUN_10040ce0(&DAT_1056cff0);
  FUN_10040da0(&DAT_1056cffc);
  return;
}



void __thiscall FUN_10016c00(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  uVar1 = *(uint *)(param_1 + 0x490);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (piVar2 != param_2) {
    if (param_2 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(param_1 + 0x490) = *puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x490) = 0xffffffff;
  }
  return;
}



void __thiscall FUN_10016c60(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x308) != param_2) {
    *(int *)(param_1 + 0x308) = param_2;
    FUN_10015cc0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10016c80(void)

{
  int iVar1;
  
  if (*(int *)(PTR_DAT_104aa844 + 0x14) != 1) {
    return (uint)PTR_DAT_104aa844 & 0xffffff00;
  }
  iVar1 = 0;
  if ((_DAT_104dea64 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_104dea6c) != 0);
}



undefined4 __fastcall FUN_10016cc0(int param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  
  uVar1 = FUN_10015d30();
  pfVar2 = (float *)FUN_10015d30();
  *pfVar2 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 8)) * 0.5 + *(float *)(param_1 + 8);
  pfVar2[1] = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc)) * 0.5 +
              *(float *)(param_1 + 0xc);
  pfVar2[2] = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10)) * 0.5 +
              *(float *)(param_1 + 0x10);
  FUN_10015f10(pfVar2,uVar1);
  return uVar1;
}



void FUN_10016d10(void)

{
  FUN_10016cc0();
  return;
}



void __thiscall FUN_10016d20(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint unaff_EBX;
  int iVar4;
  uint unaff_EDI;
  float10 fVar5;
  undefined4 local_18;
  float afStack_14 [2];
  undefined1 local_c [12];
  
  if (*(char *)(param_1 + 0x160) == '\x06') {
    uVar1 = *(uint *)(param_1 + 0x16c);
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      FUN_10040ff0();
      DevWarning("Updating physics on object in hierarchy %s!\n");
      return;
    }
    (**(code **)(*param_2 + 0xc0))(local_c,&local_18);
    if ((((unaff_EBX & 0x7f800000) == 0x7f800000) || ((unaff_EDI & 0x7f800000) == 0x7f800000)) ||
       ((unaff_EBX & 0x7f800000) == 0x7f800000)) {
      uVar3 = thunk_FUN_10040ff0();
      Msg("Infinite angles from vphysics! (entity %s)\n",uVar3);
      local_18 = DAT_1056d004;
    }
    cVar2 = FUN_10015480();
    if (cVar2 == '\0') {
      uVar3 = thunk_FUN_10040ff0();
      Msg("Infinite origin from vphysics! (entity %s)\n",uVar3);
    }
    else {
      FUN_100440f0(afStack_14);
    }
    iVar4 = 0;
    do {
      fVar5 = (float10)FUN_102be2b0(afStack_14[iVar4 + -3]);
      afStack_14[iVar4 + -3] = (float)fVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    FUN_100441f0(afStack_14 + -3);
    cVar2 = (**(code **)(*param_2 + 8))();
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x308) == 3)) {
      *(undefined4 *)(param_1 + 0x308) = 1;
      FUN_10015cc0();
    }
  }
  return;
}



int __thiscall FUN_10016eb0(int param_1,int param_2)

{
  FUN_100169a0(param_2);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}



void __thiscall FUN_10016f00(int *param_1,float param_2,float *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  float unaff_ESI;
  float10 fVar3;
  float fStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_40;
  float fStack_14;
  
  iVar1 = (**(code **)(*param_1 + 0x6c))();
  if (iVar1 != -1) {
    iVar1 = (**(code **)(*param_1 + 0x6c))();
    if (((iVar1 != 3) && (param_2 != 0.0)) && ((param_5 & 0x20000c7) != 0)) {
      fStack_6c = *param_3 * -1.0;
      fStack_68 = param_3[1] * -1.0;
      fStack_64 = param_3[2] * -1.0;
      fStack_78 = 0.1;
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbdcccccd);
      fStack_68 = (float)(fVar3 + (float10)unaff_ESI);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbdcccccd,0x3dcccccd);
      fStack_6c = (float)(fVar3 + (float10)fStack_78);
      (**(code **)(*DAT_104f31d8 + 4))(0xbdcccccd,0x3dcccccd);
      fStack_78 = fStack_78 * fStack_14 + *(float *)(param_4 + 0xc);
      FUN_100114f0((float *)(param_4 + 0xc),&fStack_78,0x4003,param_1,0,&fStack_6c);
      if (fStack_40 != 1.0) {
        uVar2 = (**(code **)(*param_1 + 0x6c))();
        FUN_1015b7c0(&fStack_6c,uVar2);
      }
    }
  }
  return;
}



void FUN_10017090(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uStack00000005;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  
  uStack00000006 = param_3;
  uStack00000005 = param_2;
  uStack00000007 = param_4;
  FUN_10016070(&param_1);
  return;
}



void __thiscall FUN_100170c0(int param_1,undefined1 param_2)

{
  undefined4 local_4;
  
  local_4 = CONCAT13(param_2,(int3)*(undefined4 *)(param_1 + 0x58));
  FUN_10016070(&local_4);
  return;
}



undefined4 __thiscall FUN_100170f0(int *param_1,char *param_2,char *param_3)

{
  char *_Str1;
  char cVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  float *pfVar6;
  double dVar7;
  undefined1 *puVar8;
  undefined1 local_c [12];
  
  _Str1 = param_2;
  pcVar2 = _strchr(param_2,0x23);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  iVar3 = __stricmp(_Str1,"rendercolor");
  if ((iVar3 == 0) || (iVar3 = __stricmp(_Str1,"rendercolor32"), iVar3 == 0)) {
    FUN_1015aba0(&param_2,param_3);
    param_3 = (char *)CONCAT13(*(undefined1 *)((int)param_1 + 0x5b),(int3)param_2);
    FUN_10016070();
  }
  else {
    iVar3 = __stricmp(_Str1,"renderamt");
    if (iVar3 == 0) {
      _atol(param_3);
      FUN_100170c0();
      return 1;
    }
    iVar3 = __stricmp(_Str1,"disableshadows");
    if (iVar3 == 0) {
      lVar4 = _atol(param_3);
      if (lVar4 != 0) {
        param_1[0x1c] = param_1[0x1c] | 0x10;
        return 1;
      }
    }
    else {
      iVar3 = __stricmp(_Str1,"mins");
      if (iVar3 == 0) {
        FUN_1015aaf0(local_c,param_3);
        uVar5 = (**(code **)(param_1[0x62] + 8))();
        FUN_100b9430(local_c,uVar5);
        return 1;
      }
      cVar1 = FUN_1000bfc0(_Str1);
      if (cVar1 != '\0') {
        FUN_1015aaf0(local_c,param_3);
        puVar8 = local_c;
        uVar5 = (**(code **)(param_1[0x62] + 4))();
        FUN_100b9430(uVar5,puVar8);
        return 1;
      }
      cVar1 = FUN_1000bfc0(_Str1);
      if (cVar1 == '\0') {
        cVar1 = FUN_1000bfc0(_Str1);
        if (cVar1 == '\0') {
          cVar1 = FUN_1000bfc0(_Str1);
          if (cVar1 != '\0') {
            dVar7 = _atof(param_3);
            param_2 = (char *)(float)dVar7;
            if (NAN((float)param_2) || 0.0 < (float)param_2 == ((float)param_2 == 0.0)) {
              FUN_10323720();
              FUN_102c53f0();
            }
            else {
              iVar3 = FUN_10040d80();
              param_3 = *(char **)(iVar3 + 8);
              pfVar6 = (float *)FUN_10040d80();
              FUN_102c5470(&DAT_104df0d0,0x40,"%f %f %f",(double)*pfVar6,(double)(float)param_2,
                           (double)(float)param_3);
            }
            uVar5 = (**(code **)(*param_1 + 0x90))(_Str1,&DAT_104df0d0);
            return uVar5;
          }
          cVar1 = FUN_1000bfc0(_Str1,"angles");
          if (cVar1 != '\0') {
            FUN_1015aaf0(local_c,param_3);
            FUN_100441f0();
            return 1;
          }
          cVar1 = FUN_1000bfc0(_Str1,"origin");
          if (cVar1 == '\0') {
            return 0;
          }
          FUN_1015aaf0(local_c,param_3);
          FUN_100440f0();
          return 1;
        }
        lVar4 = _atol(param_3);
        if (lVar4 != 0) {
          param_1[0x57] = param_1[0x57] | 0x80000000;
          return 1;
        }
      }
      else {
        lVar4 = _atol(param_3);
        if (lVar4 != 0) {
          param_1[0x1c] = param_1[0x1c] | 0x40;
          return 1;
        }
      }
    }
  }
  return 1;
}



void __thiscall FUN_10017430(int *param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = *(float *)(param_4 + 0xc);
  fVar5 = *(float *)(param_4 + 0x10);
  fVar6 = *(float *)(param_4 + 0x14);
  if (*(char *)((int)param_1 + 0x8a) != '\0') {
    FUN_10156720(param_2,param_1);
    iVar7 = (**(code **)(*param_1 + 0x6c))();
    if (iVar7 != -1) {
      fStack_c = fVar4 - fVar1 * 4.0;
      fStack_8 = fVar5 - fVar2 * 4.0;
      fStack_4 = fVar6 - fVar3 * 4.0;
      uVar8 = FUN_10323720();
      FUN_1015b9d0(&fStack_c,param_3,iVar7,uVar8);
      FUN_10016f00(*(undefined4 *)(param_2 + 0x2c),param_3,param_4,*(undefined4 *)(param_2 + 0x38));
    }
  }
  return;
}



int __thiscall FUN_100174f0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10015dc0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x20);
    _memmove((void *)((int)_Src + 0x20),_Src,iVar1 * 0x20);
  }
  puVar2 = (undefined4 *)(param_2 * 0x20 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void __thiscall FUN_10017560(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  float10 fVar11;
  uint uStack_208;
  uint uStack_204;
  int *local_1fc;
  int local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 local_1bc [4];
  int *local_1b8;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_16c;
  char cStack_161;
  int *piStack_14c;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [24];
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_b8;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_10;
  
  local_1cc = FUN_101f3320();
  uVar4 = FUN_1000b9b0(param_2[0xb]);
  uVar5 = FUN_1000b9d0(param_2[0xb]);
  local_1f8 = param_2[0xe];
  if ((local_1f8 == 0) && ((uVar5 & 2) != 0)) {
    local_1f8 = FUN_1000bcb0(param_2[0xb]);
  }
  local_1fc = (int *)param_2[0x11];
  if (local_1fc == (int *)0x0) {
    local_1fc = param_1;
  }
  if (((DAT_1051c388 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) + 4) ==
       DAT_1051c388 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_101566e0();
  }
  FUN_10156650();
  DAT_1051c378 = uVar4 | 0x1000;
  FUN_1015bb90(0);
  local_1b8 = param_1;
  FUN_1015bbc0(param_2[0x12]);
  bVar9 = false;
  cVar2 = (**(code **)(*param_1 + 0x48))();
  if (cVar2 != '\0') {
    uVar5 = (**(code **)*DAT_104f31e0)(param_2 + 1,0);
    bVar9 = (uVar5 & 0x30) != 0;
  }
  uStack_208 = 0;
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if (cVar2 != '\0') {
    uStack_208 = DAT_104a5d7c & 0xff;
  }
  fStack_12c = (float)param_2[4];
  fStack_128 = (float)param_2[5];
  fStack_124 = (float)param_2[6];
  FUN_102bb820(&fStack_12c,auStack_120,auStack_114);
  uStack_204 = 0;
  if (0 < *param_2) {
    do {
      cVar2 = (**(code **)(*param_1 + 0x214))();
      if (cVar2 != '\0') {
        RandomSeed(uStack_208);
      }
      if (((uStack_204 == 0) && (1 < *param_2)) && ((*(byte *)(param_2 + 0xf) & 1) != 0)) {
        fStack_1f4 = fStack_12c;
        fStack_1f0 = fStack_128;
        fStack_1ec = fStack_124;
      }
      else {
        pfVar6 = (float *)FUN_10015610(param_2 + 7,0x3f800000);
        fStack_1f4 = *pfVar6;
        fStack_1f0 = pfVar6[1];
        fStack_1ec = pfVar6[2];
      }
      fVar1 = (float)param_2[10];
      pfVar6 = (float *)(param_2 + 1);
      fStack_1dc = *pfVar6 + fVar1 * fStack_1f4;
      fStack_1d8 = (float)param_2[2] + fStack_1f0 * fVar1;
      fStack_1d4 = fVar1 * fStack_1ec + (float)param_2[3];
      cVar2 = (**(code **)(*param_1 + 0x214))();
      if ((cVar2 == '\0') || (*param_2 < 2)) {
LAB_100177f8:
        FUN_10010ff0(pfVar6,&fStack_1dc,0x46004003,local_1bc,&uStack_198);
      }
      else {
        uVar5 = uStack_204 & 0x80000001;
        bVar10 = uVar5 == 0;
        if ((int)uVar5 < 0) {
          bVar10 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar10) goto LAB_100177f8;
        uStack_138 = 0x40400000;
        uStack_134 = 0x40400000;
        uStack_130 = 0x40400000;
        uStack_144 = 0xc0400000;
        uStack_140 = 0xc0400000;
        uStack_13c = 0xc0400000;
        FUN_10015e70(pfVar6,&fStack_1dc,&uStack_144,&uStack_138,0x46004003,local_1bc,&uStack_198);
      }
      if (cStack_161 != '\0') {
        uStack_18c = uStack_198;
        uStack_188 = uStack_194;
        uStack_184 = uStack_190;
        fStack_16c = 0.0;
      }
      FUN_10156a20(param_1,local_1fc,(float)param_2[0xd],uVar4,0);
      FUN_10156440(&fStack_a8,param_2[0xb],&fStack_1f4,&uStack_18c,0x3f800000);
      fVar1 = (float)param_2[0x10];
      iStack_64 = param_2[0xb];
      fStack_a8 = fStack_a8 * fVar1;
      fStack_a4 = fStack_a4 * fVar1;
      fStack_a0 = fVar1 * fStack_a0;
      if (iStack_64 == -1) {
        DevMsg("ERROR: Undefined ammo type!\n");
        FUN_101499e0();
        return;
      }
      uStack_1e8 = uStack_18c;
      uStack_1e4 = uStack_188;
      uStack_1e0 = uStack_184;
      if (fStack_16c != 1.0) {
        cVar2 = bVar9;
        if ((!bVar9) && (uVar5 = (**(code **)*DAT_104f31e0)(&uStack_18c,0), (uVar5 & 0x30) != 0)) {
          cVar2 = (**(code **)(*param_1 + 0x50))(param_2,&fStack_1dc,local_1bc,&uStack_1e8);
        }
        fVar11 = (float10)param_2[0xd];
        fStack_1d0 = (float)param_2[0xd];
        if (local_1f8 != 0) {
          cVar3 = (**(code **)(*piStack_14c + 0x214))();
          if (cVar3 == '\0') {
            fVar11 = (float10)fStack_1d0;
          }
          else {
            fVar11 = (float10)local_1f8;
          }
        }
        if ((float10)0 == fVar11) {
          fVar11 = (float10)(**(code **)(*DAT_104f2cf0 + 0x7c))(local_1fc,piStack_14c,param_2[0xb]);
          uVar5 = uVar4;
        }
        else {
          uVar5 = 0x2000;
          if (fVar11 <= (float10)16.0) {
            uVar5 = 0x1000;
          }
          uVar5 = uVar5 | uVar4;
        }
        if ((cVar2 == '\0') || ((*(byte *)(param_2 + 0xf) & 2) == 0)) {
          FUN_10156a20(param_1,local_1fc,(float)fVar11,uVar5,0);
          FUN_10156440(&fStack_fc,param_2[0xb],&fStack_1f4,&uStack_18c,0x3f800000);
          fVar1 = (float)param_2[0x10];
          iStack_b8 = param_2[0xb];
          fStack_fc = fStack_fc * fVar1;
          fStack_f8 = fStack_f8 * fVar1;
          fStack_f4 = fVar1 * fStack_f4;
          (**(code **)(*piStack_14c + 0x58))(&fStack_fc,&fStack_1f4,&uStack_198);
          if (piStack_14c != (int *)0x0) {
            (**(code **)(*piStack_14c + 0x218))();
          }
          if (((bVar9) || (cVar2 == '\0')) || ((*(byte *)(param_2 + 0xf) & 4) != 0)) {
            (**(code **)(*param_1 + 0x60))(&uStack_198,uVar4);
          }
          else {
            FUN_100155b0();
            uStack_54 = uStack_198;
            uStack_50 = uStack_194;
            uStack_4c = uStack_190;
            uStack_60 = uStack_18c;
            uStack_5c = uStack_188;
            uStack_58 = uStack_184;
            uStack_10 = uVar4;
            FUN_1019e320("RagdollImpact",&uStack_60);
          }
        }
      }
      if ((param_2[0xc] != 0) &&
         (iVar8 = DAT_104df110 % param_2[0xc], DAT_104df110 = DAT_104df110 + 1, iVar8 == 0)) {
        uStack_1c8 = DAT_1056cff0;
        uStack_1c4 = DAT_1056cff4;
        uStack_1c0 = DAT_1056cff8;
        FUN_10015ad0(param_2 + 1,&uStack_1c8);
        FUN_10016eb0(&uStack_198);
        uStack_f0 = uStack_1e8;
        iVar8 = *param_1;
        uStack_ec = uStack_1e4;
        uStack_e8 = uStack_1e0;
        uVar7 = FUN_1000ba30(param_2[0xb]);
        (**(code **)(iVar8 + 100))(&uStack_1c8,&fStack_fc,uVar7);
      }
      uStack_208 = uStack_208 + 1;
      uStack_204 = uStack_204 + 1;
    } while ((int)uStack_204 < *param_2);
  }
  uStack_1a0 = 0;
  if (-1 < iStack_1a4) {
    if (iStack_1ac != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_1ac);
      iStack_1ac = 0;
    }
    uStack_1a8 = 0;
  }
  if ((-1 < iStack_1a4) && (iStack_1ac != 0)) {
    iStack_19c = iStack_1ac;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_1ac);
  }
  return;
}



void __thiscall FUN_10017ca0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_10016340(param_2);
  if (iVar1 == -1) {
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0xffffffff;
    local_c = 0;
    local_10 = FUN_100dd5c0(param_2);
    FUN_100174f0(*(undefined4 *)(param_1 + 0xd8),&local_20);
  }
  return;
}



void __thiscall
FUN_10017d30(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_8 == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_3;
    *param_2 = param_3;
    *(undefined4 *)(param_1 + 0x34) = param_4;
    *(undefined4 *)(param_1 + 0x38) = param_5;
    param_2[1] = param_4;
    param_2[2] = param_5;
    *(undefined4 *)(param_1 + 0x3c) = param_6;
    param_2[3] = param_6;
    return;
  }
  iVar1 = FUN_10016340(param_8);
  if (iVar1 == -1) {
    iVar1 = FUN_10017ca0(param_8);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0xcc) + iVar1 * 0x20);
  *puVar2 = param_3;
  puVar2[1] = param_4;
  puVar2[2] = param_5;
  puVar2[3] = param_6;
  if (param_7 != 0.0) {
    if (param_7 == -1.0) {
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_10323720();
    }
    *(int *)(*(int *)(param_1 + 0xcc) + 0x14 + iVar1 * 0x20) = iVar3;
    FUN_10016420(iVar3 != -1);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_5;
  param_2[3] = param_6;
  return;
}



void __thiscall FUN_10017e20(int param_1,float param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float10 extraout_ST0;
  
  if (param_2 == -1.0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_10323720();
    if ((iVar2 == 0) && ((float10)0 < extraout_ST0)) {
      iVar2 = 1;
    }
  }
  if (param_3 == 0) {
    *(int *)(param_1 + 0x80) = iVar2;
    FUN_10016420(iVar2 != -1);
    return;
  }
  iVar1 = FUN_10016340(param_3);
  if (iVar1 == -1) {
    iVar1 = FUN_10017ca0(param_3);
  }
  *(int *)(*(int *)(param_1 + 0xcc) + 0x14 + iVar1 * 0x20) = iVar2;
  FUN_10016420(CONCAT31((int3)((uint)(iVar1 * 0x20) >> 8),iVar2 != -1));
  return;
}



void __thiscall FUN_10017ed0(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar3 = (float10)-1.0;
  fVar4 = (float10)param_3;
  if (fVar4 == fVar3) {
    iVar2 = -1;
  }
  else {
    fVar3 = fVar4;
    iVar2 = FUN_10323720();
    fVar4 = extraout_ST1;
  }
  if (-1 < param_2) {
    *(int *)(*(int *)(param_1 + 0xcc) + 0x14 + param_2 * 0x20) = iVar2;
    FUN_10016420(iVar2 != -1);
    return;
  }
  if (fVar3 == fVar4) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_10323720();
    if (iVar1 == 0) {
      if ((float10)0 < extraout_ST0) {
        iVar1 = 1;
      }
    }
  }
  *(int *)(param_1 + 0x80) = iVar1;
  FUN_10016420(iVar1 != -1);
  FUN_10016420(iVar2 != -1);
  return;
}



undefined ** FUN_10017fa0(void)

{
  return &PTR_LAB_104a4270;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10017fb0(void)

{
  if ((_DAT_104df2f8 & 1) == 0) {
    _DAT_104df2f8 = _DAT_104df2f8 | 1;
    FUN_100c78d0(&DAT_104df118,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104df154,"baseclass",0,0,PTR_DAT_104a5be4,&LAB_100c7870);
    FUN_100c7640(&DAT_104df190,"m_flDamage",0xd10,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104df1cc,"m_DmgRadius",0xd04,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104df208,"m_bIsLive",0xd01,1,0,0);
    FUN_10144f20(&DAT_104df244,"m_hThrower",0xd18,4,FUN_10145000);
    FUN_100c7690(&DAT_104df280,"m_vecVelocity",0x108,0xc,0,FUN_10041a40);
    FUN_100c78d0(&DAT_104df2bc,"m_fFlags",0x304,4,0,0);
  }
  FUN_100c7610(&DAT_104df154,7,"DT_BaseGrenade");
  return 1;
}



undefined * FUN_100180d0(void)

{
  return &DAT_104a4258;
}



void __fastcall FUN_100180e0(int *param_1)

{
  (**(code **)(*param_1 + 0x390))();
  return;
}



void FUN_100180f0(void)

{
  FUN_10245e20();
  FUN_1014c910("BaseGrenade.Explode");
  return;
}



void __fastcall FUN_10018110(undefined4 *param_1)

{
  *param_1 = C_BaseGrenade::vftable;
  param_1[1] = C_BaseGrenade::vftable;
  param_1[2] = C_BaseGrenade::vftable;
  param_1[3] = C_BaseGrenade::vftable;
  param_1[0x132] = C_BaseGrenade::vftable;
  FUN_1003f3b0();
  return;
}



void FUN_10018140(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_1056cff4;
  *param_1 = DAT_1056cff0;
  uVar2 = DAT_1056cff8;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



float10 FUN_10018170(void)

{
  return (float10)25.0;
}



float10 FUN_10018180(void)

{
  return (float10)750.0;
}



undefined4 * __thiscall FUN_10018190(undefined4 *param_1,byte param_2)

{
  *param_1 = C_BaseGrenade::vftable;
  param_1[1] = C_BaseGrenade::vftable;
  param_1[2] = C_BaseGrenade::vftable;
  param_1[3] = C_BaseGrenade::vftable;
  param_1[0x132] = C_BaseGrenade::vftable;
  FUN_1003f3b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100181e0(float *param_1)

{
  (*(code *)PTR_FUN_104d4d9c)
            (*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  return;
}



void __fastcall FUN_10018210(float *param_1)

{
  (*(code *)PTR_FUN_104d4d9c)
            (*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  return;
}



float10 FUN_10018240(float param_1)

{
  return (float10)param_1;
}



undefined4 FUN_10018250(undefined4 param_1)

{
  return param_1;
}



undefined4 FUN_10018260(void)

{
  return 6;
}



float10 __fastcall FUN_10018270(int param_1)

{
  return (float10)*(float *)(param_1 + 0xd10);
}



float10 __fastcall FUN_10018280(int param_1)

{
  return (float10)*(float *)(param_1 + 0xd04);
}



undefined4 __fastcall FUN_10018290(int param_1)

{
  if ((*(char *)(param_1 + 0x1b1) == '\0') || ((*(byte *)(param_1 + 0x1ac) & 4) != 0)) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_100182b0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x48c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



int * __fastcall FUN_100182e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0xd18);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     (cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 != '\0')) {
    return piVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x48c);
  if (((((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       ((*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0 ||
        ((uVar1 = *(uint *)(param_1 + 0x48c), uVar1 == 0xffffffff ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc))))))
      || (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0))
     || (cVar3 = (**(code **)(*piVar2 + 0x218))(), cVar3 == '\0')) {
    return (int *)0x0;
  }
  return piVar2;
}



void __fastcall FUN_100183a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined1 auStack_54 [55];
  char cStack_1d;
  
  FUN_10017d30(&local_64,0,0,0,0xffffffff,0,0);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  uStack_70 = *puVar1;
  uStack_6c = puVar1[1];
  fStack_5c = (float)puVar1[2] + 8.0;
  fStack_68 = fStack_5c - 32.0;
  local_64 = uStack_70;
  uStack_60 = uStack_6c;
  FUN_100114f0(&local_64,&uStack_70,0x600400b,param_1,0,auStack_54);
  if (cStack_1d != '\0') {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_64 = *puVar1;
    uStack_60 = puVar1[1];
    fStack_5c = (float)puVar1[2] - 32.0;
    uVar2 = (**(code **)(*param_1 + 0x28))(&local_64,0x600400b,param_1,0,auStack_54);
    FUN_100114f0(uVar2);
  }
  (**(code **)(*param_1 + 0x388))(auStack_54,0x40);
  fVar3 = (float10)(**(code **)(*param_1 + 0x3a0))();
  if (fVar3 != (float10)0.0) {
    fVar3 = (float10)(**(code **)(*param_1 + 0x3a4))(0,0);
    fVar3 = (float10)(**(code **)(*param_1 + 0x3a0))(0x43160000,0x3f800000,(float)fVar3);
    uVar2 = (**(code **)(*param_1 + 0x28))((float)fVar3);
    FUN_10245e20(uVar2);
  }
  return;
}



void __thiscall FUN_10018500(int *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (((*(byte *)(param_2 + 0x1ac) & 0x28) == 0) && (iVar1 = FUN_100182e0(), param_2 != iVar1)) {
    if ((*(char *)(param_2 + 0x8a) != '\0') &&
       ((float)param_1[0x2e4] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
      FUN_100446a0();
      fVar2 = (float10)FUN_10018210();
      if ((float10)100.0 < fVar2) {
        param_1[0x2e4] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 1.0);
      }
    }
    FUN_100446a0();
    if ((char)param_1[0x340] == '\0') {
      fVar3 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((float)param_1[0x47] * 0.45 * (float)param_1[0x47] * 0.45 +
                                  (float)param_1[0x46] * (float)param_1[0x46] +
                                  (float)param_1[0x45] * (float)param_1[0x45]);
      fVar2 = (float10)60.0;
      if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
        *(undefined1 *)(param_1 + 0x340) = 1;
      }
    }
    if ((*(byte *)(param_1 + 0xc1) & 1) == 0) {
      (**(code **)(*param_1 + 0x398))();
    }
    FUN_100446a0();
    fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((float)param_1[0x45] * (float)param_1[0x45] +
                                (float)param_1[0x46] * (float)param_1[0x46] +
                                (float)param_1[0x47] * (float)param_1[0x47]);
    fVar2 = fVar2 * (float10)0.005;
    param_1[0x13e] = (int)(float)fVar2;
    if ((float10)1 < fVar2) {
      param_1[0x13e] = (int)(float)(float10)1;
      return;
    }
    if (fVar2 < (float10)0.5) {
      param_1[0x13e] = 0;
    }
  }
  return;
}



void FUN_10018660(undefined1 param_1)

{
  FUN_10013060(&param_1);
  return;
}



void FUN_10018680(undefined1 param_1)

{
  FUN_10013060(&param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x10018728)

undefined4 * __fastcall FUN_100186a0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003f9d0();
  *param_1 = C_BaseGrenade::vftable;
  param_1[1] = C_BaseGrenade::vftable;
  param_1[2] = C_BaseGrenade::vftable;
  param_1[3] = C_BaseGrenade::vftable;
  param_1[0x132] = C_BaseGrenade::vftable;
  param_1[0x346] = 0xffffffff;
  param_1[0x347] = 0xffffffff;
  uVar1 = param_1[0x346];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    param_1[0x346] = 0xffffffff;
  }
  param_1[0x347] = 0xffffffff;
  if (*(char *)((int)param_1 + 0xd01) != '\0') {
    *(undefined1 *)((int)param_1 + 0xd01) = 0;
  }
  local_4 = (undefined4 *)0x42c80000;
  FUN_10013060(&local_4);
  param_1[0x342] = 0;
  *(undefined1 *)(param_1 + 0x340) = 0;
  if (*(char *)((int)param_1 + 0x47d) != '\x01') {
    if (*(byte *)((int)param_1 + 0x47d) == 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
      if ((int)(*(byte *)((int)param_1 + 0x47d) - 1) < 1) {
        iVar2 = -1;
      }
    }
    if (iVar2 != 0) {
      *(undefined1 *)((int)param_1 + 0x47d) = 1;
    }
    FUN_10045ec0(param_1 + 5);
  }
  return param_1;
}



undefined ** FUN_10018810(void)

{
  return &PTR_LAB_104a4474;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10018820(void)

{
  if ((_DAT_104df390 & 1) == 0) {
    _DAT_104df390 = _DAT_104df390 | 1;
    FUN_100c78d0(&DAT_104df318,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104df354,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104df354,1,"DT_BaseParticleEntity");
  return 1;
}



undefined * FUN_10018890(void)

{
  return &DAT_104a445c;
}



void __fastcall thunk_FUN_10044840(int *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x167) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1c4))();
    if (cVar1 == '\0') goto LAB_10044885;
  }
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) | 4);
  param_1[0x57] = param_1[0x57] | 1;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
LAB_10044885:
                    // WARNING: Could not recover jumptable at 0x1004488f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[2] + 4))();
  return;
}



void FUN_100188b0(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10016930();
                    // WARNING: Could not recover jumptable at 0x100188c2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x28))();
  return;
}



int FUN_100188d0(int param_1)

{
  return param_1 + 0xc;
}



undefined * FUN_100188e0(void)

{
  return &DAT_10382d6c;
}



undefined4 * __thiscall FUN_100188f0(undefined4 *param_1,byte param_2)

{
  *param_1 = IParticleEffect::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10018910(undefined4 *param_1)

{
  FUN_10049070();
  param_1[0x132] = IParticleEffect::vftable;
  *param_1 = C_BaseParticleEntity::vftable;
  param_1[1] = C_BaseParticleEntity::vftable;
  param_1[2] = C_BaseParticleEntity::vftable;
  param_1[3] = C_BaseParticleEntity::vftable;
  param_1[0x132] = C_BaseParticleEntity::vftable;
  FUN_1011c650();
  *(undefined1 *)(param_1 + 0x16a) = 1;
  param_1[0x169] = 0xffffffff;
  return param_1;
}



undefined1 __fastcall FUN_10018970(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe0);
}



void __thiscall FUN_10018980(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe0) = param_2;
  return;
}



void FUN_10018990(void)

{
  FUN_10048b10();
  return;
}



void FUN_100189a0(void)

{
  FUN_10018ae0();
  return;
}



undefined1 FUN_100189b0(void)

{
  return 0xff;
}



void __fastcall FUN_100189c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = C_BaseParticleEntity::vftable;
  param_1[1] = C_BaseParticleEntity::vftable;
  param_1[2] = C_BaseParticleEntity::vftable;
  param_1[3] = C_BaseParticleEntity::vftable;
  param_1[0x132] = C_BaseParticleEntity::vftable;
  cVar1 = FUN_10248c10();
  if (((cVar1 != '\0') && (param_1[0x169] != -1)) &&
     (cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))(), cVar1 != '\0')) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 != 0) {
      FUN_102c7020("ParticleSystem_Destroy");
    }
    FUN_102c7fa0(&DAT_10372600,param_1[0x169]);
    param_1[0x169] = 0xffffffff;
  }
  FUN_1011d660();
  param_1[0x132] = IParticleEffect::vftable;
  FUN_10049ab0();
  return;
}



undefined4 __thiscall FUN_10018ae0(undefined4 param_1,byte param_2)

{
  FUN_100189c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 __fastcall FUN_10018b00(int param_1)

{
  return (float10)*(int *)(param_1 + 0x110c) * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
}



undefined4 __thiscall FUN_10018b10(char *param_1,char *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}



int __fastcall FUN_10018b40(int param_1)

{
  return param_1 + 0xfb4;
}



void FUN_10018b50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_10519498;
  uVar2 = (**(code **)(iVar1 + 0xc))(param_2);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return;
}



void __thiscall FUN_10018b80(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x47c))(param_2,"ladder");
  return;
}



void __thiscall FUN_10018ba0(int param_1,uint param_2)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0xff8) = *(undefined4 *)(param_1 + 0x1004);
  uVar1 = *(uint *)(param_1 + 0xff8) ^ param_2;
  *(uint *)(param_1 + 0x1004) = param_2;
  *(uint *)(param_1 + 0xffc) = uVar1 & param_2;
  *(uint *)(param_1 + 0x1000) = ~param_2 & uVar1;
  return;
}



undefined4 __thiscall FUN_10018be0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x230))(param_2);
  return param_2;
}



void __thiscall FUN_10018c00(int param_1,undefined4 param_2)

{
  FUN_102c53f0(param_1 + 0xfd5,param_2,0x20);
  return;
}



undefined4 __thiscall FUN_10018c20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)(**(code **)(*param_1 + 900))();
  cVar2 = FUN_10011150(param_2,param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  if (piVar3 != (int *)0x0) {
    iVar1 = *param_1;
    uVar4 = (**(code **)(iVar1 + 900))();
    cVar2 = (**(code **)(iVar1 + 0x434))(piVar3,uVar4);
    if (cVar2 != '\0') {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x398))();
      (**(code **)(iVar1 + 0x430))(uVar4);
    }
  }
  piVar3 = (int *)FUN_1005b060(param_3);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x328))(0x20);
  }
  FUN_10057ad0();
  return 1;
}



void __fastcall FUN_10018cc0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 900))();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 900))();
                    // WARNING: Could not recover jumptable at 0x10018ce8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x3d0))();
  return;
}



bool __thiscall FUN_10018cf0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 900))();
  return param_2 != iVar1;
}



void __thiscall FUN_10018d10(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((((param_2 != 0) && (iVar2 = FUN_10011300(param_2,param_3), iVar2 != 0)) &&
      (iVar3 = (**(code **)(*param_1 + 0x3d0))(), iVar3 == 0)) &&
     (cVar1 = (**(code **)(*param_1 + 0x438))(iVar2), cVar1 != '\0')) {
    iVar3 = (**(code **)(*param_1 + 900))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 900))();
      cVar1 = (**(code **)(*piVar4 + 900))();
      if (cVar1 == '\0') {
        return;
      }
      FUN_10057ad0();
    }
    (**(code **)(*param_1 + 0x37c))(iVar2,0);
  }
  return;
}



void __thiscall FUN_10018da0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3d0))();
  if ((iVar2 == 0) && (cVar1 = (**(code **)(*param_1 + 0x438))(param_2), cVar1 != '\0')) {
    iVar2 = (**(code **)(*param_1 + 900))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 900))();
      cVar1 = (**(code **)(*piVar3 + 900))();
      if (cVar1 == '\0') {
        return;
      }
      FUN_10057ad0();
    }
    (**(code **)(*param_1 + 0x37c))(param_2,0);
  }
  return;
}



float10 FUN_10018e10(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  fVar3 = fVar2;
  if (fVar1 < fVar2) {
    fVar3 = fVar1;
    fVar1 = fVar2;
  }
  fVar2 = (float10)param_1;
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
    if (fVar2 <= fVar1) {
      return (float10)0;
    }
  }
  else {
    fVar1 = fVar2;
  }
  return fVar3 - fVar1;
}



void __thiscall FUN_10018e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_1005b060(iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x318))(param_1,param_2,param_3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void __thiscall FUN_10018e90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x3d0))();
  switch(uVar1) {
  case 1:
    (**(code **)(*param_1 + 0x4a4))(param_2,param_3,param_4);
    return;
  case 2:
    FUN_1005a5f0(param_2,param_3,param_4);
    break;
  case 3:
  case 6:
    (**(code **)(*param_1 + 0x4a8))(param_2,param_3,param_4);
    return;
  case 4:
    (**(code **)(*param_1 + 0x4a0))(param_2,param_3,param_4);
    return;
  case 5:
    (**(code **)(*param_1 + 0x49c))(param_2,param_3,param_4);
    return;
  }
  return;
}



void FUN_10018f60(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_1005b060(iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2e4))();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  FUN_1003f110();
  return;
}



void __fastcall FUN_10018f90(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 900))();
  if (iVar1 == 0) {
    FUN_10233740();
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 900))();
                    // WARNING: Could not recover jumptable at 0x10018fb5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x70))();
  return;
}



void FUN_10018fc0(void)

{
  FUN_1014d6d0("Player.Wade",0,0);
  return;
}



void __thiscall FUN_10018fe0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x1258) != param_2) {
    *(char *)(param_1 + 0x1258) = param_2;
    if (param_2 == '\0') {
      FUN_1014d0d0();
      return;
    }
    FUN_1014d6d0("Player.AmbientUnderWater",0,0);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1001903d)

void __fastcall FUN_10019020(int param_1)

{
  if (*(int *)(PTR_DAT_104aa844 + 0x14) != 1) {
    *(byte *)(param_1 + 0x12b8) = *(char *)(param_1 + 0x12b8) + 1U & 3;
  }
  return;
}



void FUN_10019050(float *param_1)

{
  (*(code *)PTR_FUN_104d4d9c)(*param_1 * *param_1 + param_1[1] * param_1[1]);
  return;
}



ushort FUN_10019070(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  ushort uVar2;
  
  fVar1 = ABS(*param_1 - *param_2);
  uVar2 = (ushort)(param_3 < fVar1) << 8 | (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
          (ushort)(param_3 == fVar1) << 0xe;
  if (param_3 >= fVar1) {
    fVar1 = ABS(param_1[1] - param_2[1]);
    uVar2 = (ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
            (ushort)(fVar1 == param_3) << 0xe;
    if (fVar1 < param_3 || (fVar1 == param_3) != 0) {
      fVar1 = ABS(param_1[2] - param_2[2]);
      if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
        return 0;
      }
      return 1;
    }
  }
  return uVar2;
}



bool __fastcall FUN_100190c0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  return iVar1 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100190e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((_DAT_104df4fc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104df504) == 0) {
                    // WARNING: Could not recover jumptable at 0x1001911b. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*DAT_10562cd8 + 0xac))();
    return uVar2;
  }
  iVar1 = 0;
  if ((_DAT_104df4fc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),0 < *(int *)(iVar1 + DAT_104df504));
}



undefined4 * __thiscall FUN_10019150(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0xc1) & 2) == 0) {
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0xc);
    }
    else {
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x24);
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    puVar3 = (undefined4 *)(iVar2 + 0x48);
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return param_2;
}



undefined4 * __thiscall FUN_100191b0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0xc1) & 2) == 0) {
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x18);
    }
    else {
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x30);
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    puVar3 = (undefined4 *)(iVar2 + 0x54);
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10019210(int *param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  bool bVar5;
  float10 fVar6;
  undefined4 *unaff_retaddr;
  undefined4 *puVar7;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  float fStack_c;
  undefined4 uStack_4;
  
  if ((0.0 < (float)param_1[0x422]) &&
     (fVar3 = (float)param_1[0x422] - *(float *)(PTR_DAT_104aa844 + 0x10) * 1000.0,
     param_1[0x422] = (int)fVar3, fVar3 < 0.0)) {
    param_1[0x422] = 0;
  }
  if (((((float)param_1[0x422] <= 0.0) && ((*(byte *)(param_1 + 0xc1) & 0x60) == 0)) &&
      ((char)param_1[0x58] != '\b')) && ((char)param_1[0x58] != '\n')) {
    iVar2 = 0;
    if ((_DAT_105178cc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_105178d4) == 0.0) {
      return;
    }
    fVar6 = (float10)FUN_100181e0(param_4);
    FUN_10019050(param_4);
    bVar5 = (char)param_1[0x58] != '\t';
    puVar7 = &uStack_28;
    (**(code **)(*param_1 + 0x480))(&uStack_2c,puVar7);
    if ((unaff_ESI <= unaff_EBP) &&
       ((!bVar5 || (((*(byte *)(param_1 + 0xc1) & 1) != 0 && (0.0001 < param_2)))))) {
      bVar1 = (float)fVar6 <= unaff_EBP;
      uStack_2c = *unaff_retaddr;
      uStack_28 = unaff_retaddr[1];
      uStack_24 = unaff_retaddr[2];
      (**(code **)(*param_1 + 0x460))(auStack_20);
      (**(code **)(*param_1 + 0x45c))(auStack_18);
      fVar3 = fStack_c;
      if (bVar5) {
        if ((char)param_1[0x59] == '\x02') {
          if (DAT_104df3e4 == 0) {
            DAT_104df3e4 = 1;
            return;
          }
          bVar5 = DAT_104df3e4 == 3;
          DAT_104df3e4 = DAT_104df3e4 + 1;
          if (bVar5) {
            DAT_104df3e4 = 0;
          }
          iVar2 = *DAT_10519498;
          uVar4 = (**(code **)(iVar2 + 0xc))(&DAT_103831b4);
          fVar3 = (float)(**(code **)(iVar2 + 0x14))(uVar4);
          fStack_c = 0.65;
          (**(code **)(*param_1 + 0x484))(2,unaff_EBX);
          fVar6 = (float10)fStack_c;
        }
        else if ((char)param_1[0x59] == '\x01') {
          iVar2 = *DAT_10519498;
          uVar4 = (**(code **)(iVar2 + 0xc))("water");
          fVar3 = (float)(**(code **)(iVar2 + 0x14))(uVar4);
          if (bVar1) {
            fStack_c = 0.5;
          }
          else {
            fStack_c = 0.2;
          }
          (**(code **)(*param_1 + 0x484))(3,unaff_EBX);
          fVar6 = (float10)fStack_c;
        }
        else {
          if (fStack_c == 0.0) {
            return;
          }
          (**(code **)(*param_1 + 0x484))(0,puVar7);
          switch(*(undefined2 *)((int)fVar3 + 0x4c)) {
          case 0x44:
            if (bVar1) {
              fVar6 = (float10)0.55;
            }
            else {
              fVar6 = (float10)0.25;
            }
            break;
          default:
            if (bVar1) {
              fVar6 = (float10)0.5;
            }
            else {
              fVar6 = (float10)0.2;
            }
            break;
          case 0x56:
            if (bVar1) {
              fVar6 = (float10)0.7;
            }
            else {
              fVar6 = (float10)0.4;
            }
          }
        }
      }
      else {
        fVar3 = (float)FUN_10018b80(unaff_retaddr);
        uStack_4 = 0x3f000000;
        (**(code **)(*param_1 + 0x484))(1,puVar7);
        fVar6 = (float10)fStack_c;
      }
      if ((*(byte *)(param_1 + 0xc1) & 2) != 0) {
        fVar6 = fVar6 * (float10)0.65;
      }
      (**(code **)(*param_1 + 0x478))(auStack_2e + -0xe,fVar3,(float)fVar6,0);
      return;
    }
    return;
  }
  return;
}



void __thiscall FUN_10019580(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (((*(byte *)(param_1 + 0x304) & 2) == 0) && (*(char *)(param_1 + 0x160) != '\t')) {
    *param_2 = 0x42b40000;
    *param_3 = 0x435c0000;
    return;
  }
  *param_2 = 0x42700000;
  *param_3 = 0x42a00000;
  return;
}



void __thiscall FUN_100195d0(int param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  
  switch(param_2) {
  case 0:
  case 3:
    fVar1 = (float)((-(uint)(param_3 != '\0') & 100) + 300);
    break;
  case 1:
    fVar1 = 350.0;
    break;
  case 2:
    fVar1 = 600.0;
    break;
  default:
    goto switchD_100195d9_default;
  }
  *(float *)(param_1 + 0x1088) = fVar1;
switchD_100195d9_default:
  if (((*(byte *)(param_1 + 0x304) & 2) != 0) || (*(char *)(param_1 + 0x160) == '\t')) {
    *(float *)(param_1 + 0x1088) = *(float *)(param_1 + 0x1088) + 100.0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10019650(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  float10 fVar4;
  
  if ((char)param_1[0x58] != '\b') {
    iVar2 = 0;
    if ((_DAT_10517944 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar3 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1051794c);
    iVar2 = 0;
    if ((_DAT_105179bc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_105179c4);
    FUN_100446a0();
    iVar2 = *param_1;
    uVar3 = (**(code **)(iVar2 + 0x2c))(param_1 + 0x45,uVar1,uVar3);
    fVar4 = (float10)(**(code **)(iVar2 + 0x398))(uVar3);
    *(float *)(unaff_ESI + 8) = (float)(fVar4 + (float10)*(float *)(unaff_ESI + 8));
  }
  return;
}



void __fastcall FUN_10019700(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar1 == 4) {
    do {
      uVar2 = (**(code **)(*param_1 + 0x3d4))
                        (0,&C_BaseEntity::RTTI_Type_Descriptor,&C_BasePlayer::RTTI_Type_Descriptor,0
                        );
      piVar3 = (int *)___RTDynamicCast(uVar2);
      if ((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0x3d0))(), iVar1 != 0)) break;
      iVar1 = (**(code **)(*piVar3 + 0x3d0))();
      param_1 = piVar3;
    } while (iVar1 == 4);
  }
  if (param_1[0x3f3] == 0) {
                    // WARNING: Could not recover jumptable at 0x10019776. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f2cf0 + 0x74))();
    return;
  }
  return;
}



void __thiscall FUN_10019780(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (char)param_1[0x58];
  if (((cVar1 != '\0') && (cVar1 != '\b')) && (cVar1 != '\n')) {
    iVar2 = (**(code **)(*param_1 + 0x3d0))();
    if ((iVar2 == 0) && (*(char *)((int)param_1 + 0x8b) == '\0')) {
      FUN_101108a0(param_1,param_2);
    }
  }
  return;
}



void __fastcall FUN_100197d0(int *param_1)

{
  if ((char)param_1[0x59] == '\x03') {
    if ((char)param_1[0x496] == '\0') {
      (**(code **)(*param_1 + 0x3a0))(1);
      return;
    }
  }
  else {
    if ((char)param_1[0x496] != '\0') {
      (**(code **)(*param_1 + 0x3a0))(0);
    }
    if ((char)param_1[0x59] == '\0') {
      if ((param_1[0xc1] & 0x200U) != 0) {
        FUN_10015040(0x200);
        return;
      }
    }
    else if ((param_1[0xc1] & 0x200U) == 0) {
      FUN_10015030(0x200);
    }
  }
  return;
}



undefined4 __thiscall FUN_10019850(int param_1,int param_2)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x44) == *(char *)(param_2 + 0x44)) &&
     (*(char *)(param_1 + 0x45) == *(char *)(param_2 + 0x45))) {
    cVar1 = FUN_10019070(param_1 + 4,param_2 + 4,0x3c23d70a);
    if (cVar1 != '\0') {
      cVar1 = FUN_10018b10(param_2 + 0x10);
      if (cVar1 == '\0') {
        cVar1 = FUN_10018b10(param_2 + 0x14);
        if (cVar1 == '\0') {
          if (*(float *)(param_2 + 0x20) == *(float *)(param_1 + 0x20)) {
            if (*(float *)(param_2 + 0x24) == *(float *)(param_1 + 0x24)) {
              if (*(float *)(param_2 + 0x28) == *(float *)(param_1 + 0x28)) {
                if (*(float *)(param_2 + 0x2c) == *(float *)(param_1 + 0x2c)) {
                  cVar1 = FUN_10018b10(param_2 + 0x18);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_10018b10(param_2 + 0x1c);
                    if (cVar1 == '\0') {
                      if (*(float *)(param_2 + 0x30) == *(float *)(param_1 + 0x30)) {
                        if (*(float *)(param_2 + 0x34) == *(float *)(param_1 + 0x34)) {
                          if (*(float *)(param_2 + 0x38) == *(float *)(param_1 + 0x38)) {
                            if (*(float *)(param_2 + 0x3c) == *(float *)(param_1 + 0x3c)) {
                              if (*(float *)(param_2 + 0x40) == *(float *)(param_1 + 0x40)) {
                                if (*(float *)(param_2 + 0x48) == *(float *)(param_1 + 0x48)) {
                                  if (*(float *)(param_2 + 0x4c) == *(float *)(param_1 + 0x4c)) {
                                    if (*(float *)(param_2 + 0x50) == *(float *)(param_1 + 0x50)) {
                                      if (*(float *)(param_2 + 0x54) == *(float *)(param_1 + 0x54))
                                      {
                                        if (*(float *)(param_2 + 0x58) == *(float *)(param_1 + 0x58)
                                           ) {
                                          if (*(float *)(param_2 + 0x5c) ==
                                              *(float *)(param_1 + 0x5c)) {
                                            if (*(float *)(param_2 + 0x60) ==
                                                *(float *)(param_1 + 0x60)) {
                                              return 0;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}



bool __thiscall FUN_100199e0(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return param_2 == 0;
  }
  return *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == param_2;
}



undefined4 __fastcall FUN_10019a20(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x108c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



byte * __thiscall FUN_10019a60(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10019a89;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10019ae6:
    iVar2 = 0;
  }
  else {
LAB_10019a89:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10019ae6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10019ae6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10019ae6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -0x6c) + 4))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



byte * __thiscall FUN_10019b20(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10019b49;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10019ba6:
    iVar2 = 0;
  }
  else {
LAB_10019b49:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10019ba6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10019ba6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10019ba6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -0xa4) + 4))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



void __fastcall FUN_10019be0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  
  (**(code **)(*param_1 + 0x3bc))(0);
  if (((float)param_1[0x2e4] <= *(float *)(PTR_DAT_104aa844 + 0xc)) &&
     (iVar4 = (**(code **)(*param_1 + 900))(), iVar4 != 0)) {
    piVar5 = (int *)(**(code **)(*param_1 + 900))();
    cVar3 = (**(code **)(*piVar5 + 0x310))();
    if (cVar3 != '\0') {
      piVar5 = (int *)(**(code **)(*param_1 + 900))();
      (**(code **)(*piVar5 + 0x3a8))();
      piVar5 = (int *)(**(code **)(*param_1 + 900))();
      puVar6 = (uint *)(param_1 + 0x30b);
      iVar4 = 0x30;
      do {
        uVar1 = *puVar6;
        if ((((uVar1 != 0xffffffff) &&
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc))
            && (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4),
               piVar2 != (int *)0x0)) && (piVar5 != piVar2)) {
          (**(code **)(*piVar2 + 0x3b4))();
        }
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



bool __fastcall FUN_10019cc0(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x108c);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x15c))();
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 4))(param_1);
        cVar2 = (**(code **)(*piVar3 + 0xc))(uVar4);
        return cVar2 != '\0';
      }
    }
  }
  return true;
}



void __fastcall FUN_10019d30(int *param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_c [12];
  
  iVar5 = *param_1;
  uVar4 = (**(code **)(iVar5 + 0x234))();
  uVar4 = (**(code **)(*param_1 + 0x230))(auStack_c,uVar4);
  (**(code **)(iVar5 + 0x394))(uVar4);
  uVar1 = param_1[0x423];
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0)) &&
     (iVar5 = (**(code **)(*piVar6 + 0x15c))(), iVar5 != 0)) {
    uVar1 = param_1[0x423];
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))();
    }
    cVar2 = FUN_10019cc0();
    cVar3 = (**(code **)(*piVar6 + 0x2c))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar6 + 0x1c))(param_1);
    }
    if (cVar2 == '\0') {
      return;
    }
    iVar5 = FUN_10011110();
    if (iVar5 == 0) {
      return;
    }
  }
  uVar1 = param_1[0x425];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    return;
  }
  if ((float)param_1[0x2e4] <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
    iVar5 = (**(code **)(*param_1 + 900))();
    if ((iVar5 != 0) &&
       ((cVar2 = FUN_10019a20(), cVar2 == '\0' || (cVar2 = FUN_10019cc0(), cVar2 != '\0')))) {
      piVar6 = (int *)(**(code **)(*param_1 + 900))();
      cVar2 = (**(code **)(*piVar6 + 0x310))();
      if (cVar2 != '\0') {
        piVar6 = (int *)(**(code **)(*param_1 + 900))();
        (**(code **)(*piVar6 + 0x3ac))();
      }
    }
  }
  else {
    iVar5 = (**(code **)(*param_1 + 900))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 900))();
      (**(code **)(*piVar6 + 0x3b0))();
      param_1[0x438] = 0;
      return;
    }
  }
  param_1[0x438] = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10019f00(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 == 0)) {
    return (undefined *)(param_1 + 0xfb4);
  }
  FUN_102bc180(param_1 + 0xfb4,local_60);
  FUN_100444a0();
  FUN_102bb940(iVar2 + 700,local_60,local_30);
  if ((_DAT_104df3f4 & 1) == 0) {
    _DAT_104df3f4 = _DAT_104df3f4 | 1;
  }
  FUN_102bb4f0(local_30,&DAT_104df3e8);
  return &DAT_104df3e8;
}



void __fastcall FUN_10019fa0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((((*(int *)(param_1 + 0x1160) != *(int *)(PTR_DAT_104aa844 + 4)) &&
       (uVar1 = *(uint *)(param_1 + 0x108c), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     ((piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0 &&
      (piVar2 = (int *)(**(code **)(*piVar2 + 0x15c))(), piVar2 != (int *)0x0)))) {
    uVar3 = (**(code **)(*piVar2 + 4))(param_1);
    (**(code **)(*piVar2 + 8))(uVar3,param_1 + 0x1144,param_1 + 0x1150,param_1 + 0x115c);
    *(undefined4 *)(param_1 + 0x1160) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  }
  return;
}



void __thiscall FUN_1001a030(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = param_1[0x423];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0x15c))();
    if (iVar3 != 0) {
      FUN_10019fa0();
      FUN_102bbd80(param_1 + 0x454,param_2,param_3,param_4);
      return;
    }
  }
  uVar4 = (**(code **)(*param_1 + 0x234))(param_2,param_3,param_4);
  FUN_102bbd80(uVar4);
  return;
}



void __thiscall
FUN_1001a0c0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_c [12];
  
  uVar1 = param_1[0x423];
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*piVar3 + 0x15c))(), iVar2 == 0)) {
    piVar3 = (int *)FUN_10015830(local_c);
    *param_2 = *piVar3;
    param_2[1] = piVar3[1];
    param_2[2] = piVar3[2];
    uVar4 = (**(code **)(*param_1 + 0x234))(param_3,param_4,param_5);
    FUN_102bbd80(uVar4);
    return;
  }
  FUN_10019fa0();
  FUN_102bbd80(param_1 + 0x454,param_3,param_4,param_5);
  if (param_2 == (int *)0x0) {
    return;
  }
  *param_2 = param_1[0x451];
  param_2[1] = param_1[0x452];
  param_2[2] = param_1[0x453];
  return;
}



void __fastcall FUN_1001a1a0(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = param_1[0x447];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = (**(code **)(*param_1 + 900))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 900))();
      cVar2 = (**(code **)(*piVar4 + 900))();
      if (cVar2 == '\0') {
        return;
      }
    }
    uVar1 = param_1[0x447];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    iVar3 = *param_1;
    uVar5 = (**(code **)(*piVar4 + 0x314))();
    uVar5 = FUN_10040ff0(uVar5);
    (**(code **)(iVar3 + 0x444))(uVar5);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1001a290(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_10125a90();
  iVar4 = FUN_10040cc0();
  fVar1 = *(float *)(iVar4 + 8);
  fVar2 = *(float *)(param_1 + 0xec);
  if (((iVar3 != 0) && (*(char *)(iVar3 + 0x160) == '\0')) &&
     (*(float *)(param_1 + 0x113c) != fVar1)) {
    iVar3 = 0;
    if ((_DAT_104df6dc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar3 + 3) * 0x10 + DAT_104df6e4) != 0) &&
       (fVar2 == *(float *)(param_1 + 0x1140))) {
      if (fVar1 <= *(float *)(param_1 + 0x113c)) {
        iVar3 = -1;
      }
      else {
        iVar3 = 1;
      }
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10);
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      fVar2 = fVar2 * (float)iVar3 * 150.0 + *(float *)(param_1 + 0x113c);
      *(float *)(param_1 + 0x113c) = fVar2;
      if (iVar3 < 1) {
        if (fVar2 < fVar1) {
          *(float *)(param_1 + 0x113c) = fVar1;
        }
        if (fVar1 - *(float *)(param_1 + 0x113c) < -18.0) {
          *(float *)(param_1 + 0x113c) = fVar1 + 18.0;
          *(float *)(param_2 + 8) = (*(float *)(param_1 + 0x113c) - fVar1) + *(float *)(param_2 + 8)
          ;
          return;
        }
      }
      else {
        if (fVar1 < fVar2) {
          *(float *)(param_1 + 0x113c) = fVar1;
        }
        if (18.0 < fVar1 - *(float *)(param_1 + 0x113c)) {
          *(float *)(param_1 + 0x113c) = fVar1 - 18.0;
          *(float *)(param_2 + 8) = (*(float *)(param_1 + 0x113c) - fVar1) + *(float *)(param_2 + 8)
          ;
          return;
        }
      }
      *(float *)(param_2 + 8) = (*(float *)(param_1 + 0x113c) - fVar1) + *(float *)(param_2 + 8);
      return;
    }
  }
  *(float *)(param_1 + 0x113c) = fVar1;
  *(float *)(param_1 + 0x1140) = fVar2;
  return;
}



void __fastcall FUN_1001a440(int param_1)

{
  *(undefined4 *)(param_1 + 0x1030) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x102c) = 0;
  return;
}



void __thiscall FUN_1001a460(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  float unaff_EBX;
  float10 fVar9;
  float *unaff_retaddr;
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  cVar6 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar6 == '\0') {
    (**(code **)(*DAT_1051dfc0 + 0x4c))();
  }
  cVar6 = FUN_10015310();
  if (cVar6 == '\0') {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x230))(auStack_c);
    *unaff_retaddr = *pfVar7;
    unaff_retaddr[1] = pfVar7[1];
    unaff_retaddr[2] = pfVar7[2];
    pfVar7 = (float *)(**(code **)(*param_1 + 0x234))();
    *param_2 = *pfVar7;
    param_2[1] = pfVar7[1];
    fVar1 = pfVar7[2];
  }
  else {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x230))(auStack_c);
    fVar1 = (float)param_1[0x3d];
    fVar2 = pfVar7[1];
    fVar3 = (float)param_1[0x3e];
    fVar4 = pfVar7[2];
    *unaff_retaddr = (float)param_1[0x3c] + *pfVar7;
    unaff_retaddr[1] = fVar1 + fVar2;
    unaff_retaddr[2] = fVar3 + fVar4;
    pfVar7 = (float *)(**(code **)(*param_1 + 0x234))();
    fVar2 = (float)param_1[0x40];
    fVar3 = pfVar7[1];
    fVar1 = (float)param_1[0x41] + pfVar7[2];
    *param_2 = (float)param_1[0x3f] + *pfVar7;
    param_2[1] = fVar2 + fVar3;
  }
  param_2[2] = fVar1;
  cVar6 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar6 == '\0') {
    FUN_1001a290(unaff_retaddr);
  }
  FUN_10019650(param_2);
  *param_2 = *param_2 + (float)param_1[0x382];
  param_2[1] = (float)param_1[899] + param_2[1];
  param_2[2] = (float)param_1[900] + param_2[2];
  cVar6 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar6 == '\0') {
    piVar8 = (int *)FUN_10169d70();
    (**(code **)(*piVar8 + 0x1c))();
    piVar8 = (int *)FUN_10169d70();
    (**(code **)(*piVar8 + 0x20))(unaff_retaddr,param_2,0x3f800000);
  }
  FUN_100588e0(auStack_c + -0x10);
  *unaff_retaddr = *unaff_retaddr + unaff_EBX;
  unaff_retaddr[1] = unaff_retaddr[1] + uStack_18;
  unaff_retaddr[2] = fStack_14 + unaff_retaddr[2];
  pcVar5 = *(code **)(*param_1 + 0x44c);
  param_1[0x40d] = 0;
  fVar9 = (float10)(*pcVar5)();
  *param_3 = (float)fVar9;
  return;
}



void __thiscall
FUN_1001a600(int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,float *param_7)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  
  FUN_10019fa0();
  *param_3 = (float)param_1[0x451];
  param_3[1] = (float)param_1[0x452];
  param_3[2] = (float)param_1[0x453];
  *param_4 = (float)param_1[0x454];
  param_4[1] = (float)param_1[0x455];
  param_4[2] = (float)param_1[0x456];
  cVar1 = FUN_10015310();
  if (cVar1 != '\0') {
    *param_4 = *param_4 + (float)param_1[0x3f];
    param_4[1] = (float)param_1[0x40] + param_4[1];
    param_4[2] = (float)param_1[0x41] + param_4[2];
    *param_3 = *param_3 + (float)param_1[0x3c];
    param_3[1] = (float)param_1[0x3d] + param_3[1];
    param_3[2] = (float)param_1[0x3e] + param_3[2];
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x44c))();
  *param_7 = (float)fVar3;
  (**(code **)(*param_2 + 0x34))(param_5,param_6);
  FUN_10019650(param_4);
  *param_4 = (float)param_1[0x382] + *param_4;
  param_4[1] = (float)param_1[899] + param_4[1];
  param_4[2] = (float)param_1[900] + param_4[2];
  cVar1 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_10169d70();
    (**(code **)(*piVar2 + 0x1c))();
    piVar2 = (int *)FUN_10169d70();
    (**(code **)(*piVar2 + 0x20))(param_3,param_4,0x3f800000);
  }
  return;
}



float10 __fastcall FUN_1001a720(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = FUN_10019700();
  fVar2 = (float10)(**(code **)(*param_1 + 0x44c))();
  fVar3 = (float10)iVar1;
  if ((fVar3 != fVar2) && ((float10)0.001 <= fVar3)) {
    return fVar2 / fVar3;
  }
  return (float10)1;
}



void __thiscall FUN_1001a770(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = param_1[0x425];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = param_1[0x425];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))(0xffffffff,0,1,0,0);
      FUN_1015aed0(param_2,param_3 + 0xc,uVar3);
      return;
    }
  }
  iVar2 = (**(code **)(*param_1 + 900))();
  if (iVar2 == 0) {
    FUN_10015350(param_2,param_3,param_4);
    return;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 900))();
                    // WARNING: Could not recover jumptable at 0x1001a820. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 100))();
  return;
}



undefined4 __thiscall FUN_1001a840(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar2 = param_1[0x3f4];
  if (uVar2 == 0xffffffff) goto LAB_1001a8b2;
  if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) goto LAB_1001a8b2;
  uVar2 = param_1[0x3f4];
  if (uVar2 == 0xffffffff) {
LAB_1001a8a5:
    piVar3 = (int *)0x0;
  }
  else {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)
    goto LAB_1001a8a5;
    piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  }
  if (piVar3 != param_2) {
    return 0;
  }
LAB_1001a8b2:
  if (param_3 == 0) {
    param_1[0x3f4] = -1;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 8))();
    param_1[0x3f4] = *piVar3;
  }
  if (param_5 < 1) {
    (**(code **)(*param_1 + 0x44c))();
    param_5 = FUN_10323720();
  }
  param_1[0x3f1] = param_5;
  iVar1 = *(int *)(PTR_DAT_104aa844 + 0xc);
  param_1[0x3f0] = param_3;
  param_1[0x3f2] = iVar1;
  param_1[0x377] = param_4;
  return 1;
}



void __thiscall FUN_1001a920(float *param_1,float *param_2)

{
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_1 + *param_2;
  local_8 = param_1[1] + param_2[1];
  local_4 = param_1[2] + param_2[2];
  FUN_10019b20(&local_c);
  return;
}



int __fastcall FUN_1001a970(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  puVar3 = PTR_DAT_104aad70;
  iVar1 = param_1[3];
  iVar7 = 0;
  if (0 < iVar1) {
    puVar6 = (uint *)*param_1;
    do {
      iVar4 = FUN_101b1450();
      uVar2 = *puVar6;
      if ((uVar2 == 0xffffffff) ||
         (*(uint *)((int)(puVar3 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(puVar3 + (uVar2 & 0xfff) * 0x10 + 4);
      }
      if (iVar5 == iVar4) {
        return iVar7;
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar7 < iVar1);
  }
  return -1;
}



int * __thiscall FUN_1001a9e0(int *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = param_1[0x423];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar4 + 0x15c))();
    if (iVar3 != 0) {
      FUN_10019fa0();
      *param_2 = param_1[0x451];
      param_2[1] = param_1[0x452];
      param_2[2] = param_1[0x453];
      return param_2;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x3d0))();
  if ((iVar3 != 0) && (param_1[0x40b] == 5)) {
    cVar2 = FUN_10058260(param_1);
    if (cVar2 != '\0') {
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\baseplayer_shared.cpp",0x147,
                   param_1);
      piVar4 = (int *)FUN_101645f0();
      *param_2 = *piVar4;
      param_2[1] = piVar4[1];
      param_2[2] = piVar4[2];
      FUN_100992b0();
      return param_2;
    }
  }
  FUN_10015830(param_2);
  return param_2;
}



void __thiscall FUN_1001aad0(int param_1,int *param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
    iVar2 = FUN_1001a970(&param_2);
    if (iVar2 != -1) {
      iVar3 = (*(int *)(param_1 + 0x112c) - iVar2) + -1;
      if (0 < iVar3) {
        _Dst = (void *)(*(int *)(param_1 + 0x1120) + iVar2 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
      }
      *(int *)(param_1 + 0x112c) = *(int *)(param_1 + 0x112c) + -1;
    }
  }
  return;
}



void __fastcall FUN_1001ab30(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x112c);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x1120) + iVar2 * 4);
    if ((((uVar3 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) ||
        (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0))
       || ((char)piVar4[0x11f] == '\0')) {
      iVar6 = (*(int *)(param_1 + 0x112c) - iVar2) + -1;
      if (0 < iVar6) {
        pvVar1 = (void *)(*(int *)(param_1 + 0x1120) + iVar2 * 4);
        _memmove(pvVar1,(void *)((int)pvVar1 + 4),iVar6 * 4);
      }
      *(int *)(param_1 + 0x112c) = *(int *)(param_1 + 0x112c) + -1;
    }
    else {
      cVar5 = (**(code **)(*piVar4 + 0x1c4))();
      if (((cVar5 == '\0') ||
          (cVar5 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))(), cVar5 == '\0')) ||
         (cVar5 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x3c))(), cVar5 != '\0')) {
        (**(code **)(*piVar4 + 0x210))();
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x112c);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x1120) + iVar2 * 4);
    if (((uVar3 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) ||
       ((piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0 ||
        ((char)piVar4[0x11f] == '\0')))) {
      iVar6 = (*(int *)(param_1 + 0x112c) - iVar2) + -1;
      if (0 < iVar6) {
        pvVar1 = (void *)(*(int *)(param_1 + 0x1120) + iVar2 * 4);
        _memmove(pvVar1,(void *)((int)pvVar1 + 4),iVar6 * 4);
      }
      *(int *)(param_1 + 0x112c) = *(int *)(param_1 + 0x112c) + -1;
    }
    else {
      cVar5 = (**(code **)(*piVar4 + 0x1c4))();
      if ((((cVar5 == '\0') ||
           (cVar5 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))(), cVar5 == '\0')) ||
          (cVar5 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x3c))(), cVar5 != '\0')) &&
         (cVar5 = FUN_10124ec0(), cVar5 != '\0')) {
        FUN_10126640();
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __fastcall FUN_1001ace0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  float unaff_EBX;
  float unaff_EBP;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_57a [2];
  float fStack_578;
  float local_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float local_55c;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  undefined1 auStack_534 [12];
  undefined1 auStack_528 [12];
  float fStack_51c;
  float fStack_518;
  undefined1 auStack_514 [4];
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  int *piStack_4c8;
  undefined1 local_4bc [44];
  float fStack_490;
  int *piStack_470;
  undefined1 auStack_468 [12];
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  int iStack_414;
  float fStack_8;
  
  FUN_1001a030(&local_55c,0,local_4bc);
  (**(code **)(*param_1 + 0x230))(&local_574);
  fStack_56c = fStack_578 + fStack_560 * 1024.0;
  fStack_568 = local_574 + local_55c * 1024.0;
  fStack_564 = fStack_558 * 1024.0 + fStack_570;
  FUN_100114f0(&fStack_578,&fStack_56c,0x200608b,param_1,0,auStack_514);
  piVar9 = (int *)0x0;
  cVar4 = (**(code **)(*param_1 + 0x3c8))(piStack_4c8,0);
  if (cVar4 != '\0') {
    local_574 = fStack_510 - fStack_51c;
    fStack_570 = fStack_50c - fStack_518;
    iVar5 = FUN_10016cc0();
    fVar1 = *(float *)(iVar5 + 8);
    iVar5 = (**(code **)(param_1[0x62] + 4))();
    fStack_544 = *(float *)(iVar5 + 8) + fVar1;
    iVar5 = (**(code **)(param_1[0x62] + 8))();
    fVar1 = *(float *)(iVar5 + 8) + fVar1;
    fVar2 = fVar1;
    fVar3 = fStack_544;
    if (fVar1 < fStack_544) {
      fVar2 = fStack_544;
      fVar3 = fVar1;
    }
    if (fVar3 <= fStack_508) {
      if (fStack_508 <= fVar2) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = fStack_508 - fVar2;
      }
    }
    else {
      fVar3 = fVar3 - fStack_508;
    }
    fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                (local_574 * local_574 + fStack_570 * fStack_570 + fVar3 * fVar3);
    if (fVar10 < (float10)fStack_8) {
      iVar5 = 0;
      if ((_DAT_104df574 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_104df57c) != 0) {
        if (piStack_4c8 == (int *)0x0) {
          pcVar6 = "no usable entity found";
        }
        else {
          pcVar6 = (char *)thunk_FUN_10040ff0();
        }
        Msg("Trace using: %s\n",pcVar6);
      }
      return piStack_4c8;
    }
  }
  iVar5 = FUN_10125a90();
  if (iVar5 != 0) {
    iVar5 = *param_1;
    uVar7 = FUN_10125a90(0x100);
    cVar4 = (**(code **)(iVar5 + 0x3c8))(uVar7);
    if (cVar4 != '\0') {
      piVar9 = (int *)FUN_10125a90();
      unaff_EBP = 0.707;
    }
  }
  FUN_1009f1e0(auStack_57a + -6,fStack_8,0,0x80);
  piVar8 = (int *)FUN_1009e6c0();
  do {
    if (piVar8 == (int *)0x0) {
      iVar5 = 0;
      if ((_DAT_104df574 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_104df57c) != 0) {
        if (piVar9 == (int *)0x0) {
          pcVar6 = "no usable entity found";
        }
        else {
          pcVar6 = (char *)thunk_FUN_10040ff0();
        }
        Msg("Radial using: %s\n",pcVar6);
      }
      return piVar9;
    }
    if ((piVar8 != param_1) &&
       (cVar4 = (**(code **)(*param_1 + 0x3c8))(piVar8,0x200), cVar4 != '\0')) {
      FUN_100b8360(piVar8 + 100,piVar8 + 0x67,auStack_528,auStack_534);
      fStack_540 = fStack_568 * fStack_8;
      fStack_53c = fStack_564 * fStack_8;
      fStack_538 = fStack_8 * fStack_560;
      cVar4 = FUN_100ba170(auStack_57a + -6,&fStack_540,auStack_528,auStack_534,0x3f800000,
                           auStack_468,0);
      if (cVar4 == '\0') {
        fStack_550 = fStack_568 * fStack_8 * 0.5 + unaff_EBX;
        fStack_54c = fStack_564 * fStack_8 * 0.5 + 0.0;
        fStack_548 = fStack_560 * fStack_8 * 0.5 + fStack_578;
      }
      else {
        fStack_550 = fStack_45c;
        fStack_54c = fStack_458;
        fStack_548 = fStack_454;
      }
      FUN_100b84c0(&fStack_550,&local_574);
      local_55c = local_574 - unaff_EBX;
      fStack_558 = fStack_570 - 0.0;
      fStack_554 = fStack_56c - fStack_578;
      (*(code *)PTR_FUN_104d4da8)();
      iVar5 = 0;
      fVar1 = local_55c * fStack_568 + fStack_558 * fStack_564 + fStack_554 * fStack_560;
      if ((_DAT_104df40c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(float *)(iVar5 * 0x10 + 0x2c + DAT_104df414) <= fVar1) && (unaff_EBP < fVar1)) {
        FUN_100114f0(auStack_57a + -6,&local_574,0x200608b,param_1,0,local_4bc);
        if ((fStack_490 != 1.0) && (piStack_470 != piVar8)) {
          uVar7 = (**(code **)(*piVar8 + 0x10c))(0x200608b,param_1,0,local_4bc);
          FUN_100114f0(auStack_57a + -6,uVar7);
          if ((fStack_490 != 1.0) && (piStack_470 != piVar8)) goto LAB_1001b154;
        }
        piVar9 = piVar8;
        unaff_EBP = fVar1;
      }
    }
LAB_1001b154:
    iStack_414 = iStack_414 + 1;
    piVar8 = (int *)FUN_1009e6c0();
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1001b1d0(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = 0;
  if ((_DAT_104df664 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_104df66c) == 0) &&
     (((uVar1 = *(uint *)(param_1 + 0x108c), uVar1 == 0xffffffff ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
    fStack_c = *param_2 * 20.0;
    fStack_8 = param_2[1] * 20.0;
    fStack_4 = param_2[2] * 20.0;
    FUN_1001a920(&fStack_c);
  }
  return;
}



void __thiscall
FUN_1001b270(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = param_1[0x423];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0x15c))();
    if (iVar3 != 0) {
      FUN_1001a600(iVar3,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar3 == 0) {
    FUN_1001a460(param_2,param_3,param_6);
    return;
  }
  (**(code **)(*param_1 + 0x494))(param_2,param_3,param_6);
  return;
}



void __fastcall FUN_1001b320(undefined4 *param_1)

{
  param_1[2] = 0x3f800000;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 100;
  param_1[6] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1001b370(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_118;
  undefined1 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_d0 [32];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [128];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (1 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    iVar3 = 0;
    if ((_DAT_105178cc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_105178d4) == 0.0) {
      return;
    }
  }
  cVar2 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x3c))(), cVar2 == '\0'))
  {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xdf0);
  if (iVar3 == 0) {
    sVar1 = *(short *)(param_3 + 0x32);
  }
  else {
    sVar1 = *(short *)(param_3 + 0x30);
  }
  if (sVar1 == 0) {
    return;
  }
  uStack_ac = 0x3f800000;
  *(uint *)(param_1 + 0xdf0) = (uint)(iVar3 == 0);
  iVar3 = param_1 + iVar3 * 0xac;
  uStack_b0 = 0;
  uStack_a8 = 100;
  uStack_a4 = 100;
  uStack_a0 = 100;
  uStack_9c = 0x4b;
  auStack_90[0] = 0;
  uStack_98 = 0;
  iStack_94 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  if (*(short *)(iVar3 + 0x1380) == sVar1) {
    puVar6 = (undefined4 *)(iVar3 + 0x12d8);
    puVar7 = &uStack_b0;
  }
  else {
    piVar4 = (int *)(**(code **)(*DAT_10517298 + 0x28))();
    uVar5 = (**(code **)(*piVar4 + 0x18))(sVar1);
    cVar2 = FUN_1014c8a0(uVar5,&uStack_b0,0);
    if (cVar2 == '\0') {
      return;
    }
    if (iStack_94 != 1) goto LAB_1001b4e1;
    *(short *)(iVar3 + 0x1380) = sVar1;
    puVar7 = (undefined4 *)(iVar3 + 0x12d8);
    puVar6 = &uStack_b0;
  }
  for (iVar3 = 0x2a; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_1001b4e1:
  FUN_10190df0();
  FUN_10191190(param_2);
  FUN_1001b320();
  uStack_110 = param_4;
  uStack_104 = uStack_a8;
  puStack_114 = auStack_90;
  uStack_10c = uStack_9c;
  uStack_118 = 4;
  uStack_108 = 0;
  uStack_100 = param_2;
  uVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(&uStack_118);
  FUN_1014d680(auStack_d0,uVar5);
  FUN_101499e0();
  FUN_10190e20();
  return;
}



void FUN_1001b580(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0xffffffff;
    FUN_10016070(&param_1);
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
  param_1 = (int *)*puVar1;
  FUN_10016070(&param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x1001b61c)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1001b5d0(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  FUN_10041f60(2,0);
  FUN_100b92d0(2);
  FUN_100b93b0(*(ushort *)(param_1 + 0x1ac) | 0x10);
  pcVar1 = (char *)(param_1 + 0xfb0);
  *(undefined4 *)(param_1 + 0x218) = 0x3f800000;
  if (*pcVar1 != '\0') {
    (*(code *)**(undefined4 **)(param_1 + 0xfac))(pcVar1);
    *pcVar1 = '\0';
  }
  *(undefined1 *)(param_1 + 0x8b) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 100;
  *(undefined1 *)(param_1 + 0x8a) = 2;
  *(undefined1 *)(param_1 + 0xe78) = 1;
  iVar4 = 0;
  if ((_DAT_10517b9c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10517ba4);
  *(undefined1 *)(param_1 + 0xe80) = 1;
  *(undefined4 *)(param_1 + 0xe7c) = uVar2;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xb90) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x1098) = 0;
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if ((*(byte *)(param_1 + 0x304) & 2) == 0) {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar4 = iVar4 + 0x18;
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = iVar5 + 0xc;
  }
  else {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar4 = iVar4 + 0x30;
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = iVar5 + 0x24;
  }
  FUN_100b9430(iVar5,iVar4);
  *(undefined4 *)(param_1 + 0xdf4) = 0;
  FUN_100108e0(0);
                    // WARNING: Could not recover jumptable at 0x1001b71b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



void __thiscall FUN_1001b720(int param_1,int *param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
  }
  iVar2 = FUN_1001a970(&param_2);
  if (iVar2 != -1) {
    iVar3 = (*(int *)(param_1 + 0x12c8) - iVar2) + -1;
    if (0 < iVar3) {
      _Dst = (void *)(*(int *)(param_1 + 0x12bc) + iVar2 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
    }
    *(int *)(param_1 + 0x12c8) = *(int *)(param_1 + 0x12c8) + -1;
  }
  return;
}



void __thiscall FUN_1001b790(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
  }
  iVar2 = FUN_1001a970(&param_2);
  if (iVar2 == -1) {
    FUN_100608e0(*(undefined4 *)(param_1 + 0x112c),&param_2);
  }
  return;
}



void __thiscall FUN_1001b7e0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
  }
  iVar2 = FUN_1001a970(&param_2);
  if (iVar2 == -1) {
    FUN_100608e0(*(undefined4 *)(param_1 + 0x12c8),&param_2);
  }
  return;
}



undefined1 FUN_1001b830(void)

{
  if (DAT_104df740 == (undefined *)0x0) {
    DAT_104df740 = &DAT_104df748;
  }
  return 1;
}



void FUN_1001b850(void)

{
  return;
}



undefined4 FUN_1001b860(void)

{
  return 0;
}



void __fastcall FUN_1001b870(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1001b87b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0xc))();
  return;
}



void __fastcall FUN_1001b880(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1001b88b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x10))();
  return;
}



undefined4 * __thiscall FUN_1001b890(undefined4 *param_1,byte param_2)

{
  *param_1 = CConCommandMemberAccessor<>::vftable;
  param_1[9] = CConCommandMemberAccessor<>::vftable;
  param_1[10] = CConCommandMemberAccessor<>::vftable;
  FUN_102c5ed0();
  FUN_102c60f0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1001b980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_8 == 0) || (param_1 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 10;
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 9;
  }
  FUN_102c6060(param_3,puVar1,param_6,param_7,puVar2);
  param_1[9] = ICommandCallback::vftable;
  param_1[10] = ICommandCompletionCallback::vftable;
  param_1[0xb] = param_2;
  param_1[0xe] = param_8;
  param_1[0xd] = param_5;
  *param_1 = CConCommandMemberAccessor<>::vftable;
  param_1[9] = CConCommandMemberAccessor<>::vftable;
  param_1[10] = CConCommandMemberAccessor<>::vftable;
  param_1[0xc] = param_4;
  param_1[0xf] = param_9;
  return param_1;
}



void __fastcall thunk_FUN_100fc5e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puStack_4;
  
  *param_1 = IGameSystemPerFrame::vftable;
  puStack_4 = param_1;
  FUN_101dafa0(&puStack_4);
  iVar1 = ___RTDynamicCast(param_1,0,&IGameSystem::RTTI_Type_Descriptor,
                           &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    puStack_4 = param_1;
    FUN_101dafa0(&puStack_4);
  }
  FUN_100fc590();
  return;
}



undefined4 * __fastcall FUN_1001ba20(undefined4 *param_1)

{
  *param_1 = IPresence::vftable;
  FUN_100fc9e0(0);
  param_1[1] = CBasePresence::vftable;
  *param_1 = CBasePresence::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_1001b980(0,"user_context",&DAT_1001b8d0,0,
               "Set a Rich Presence Context: user_context <context id> <context value>",0,0,0);
  param_1[0x17] = param_1;
  FUN_1001b980(0,"user_property",&LAB_1001b930,0,
               "Set a Rich Presence Property: user_property <property id>",0,0,0);
  param_1[0x27] = param_1;
  return param_1;
}



char * FUN_1001bab0(void)

{
  return "presence";
}



void FUN_1001bac0(void)

{
  FUN_1001bb40();
  return;
}



void __fastcall FUN_1001bad0(int param_1)

{
  *(undefined ***)(param_1 + 0x70) = CConCommandMemberAccessor<>::vftable;
  *(undefined ***)(param_1 + 0x94) = CConCommandMemberAccessor<>::vftable;
  *(undefined ***)(param_1 + 0x98) = CConCommandMemberAccessor<>::vftable;
  FUN_102c5ed0();
  FUN_102c60f0();
  *(undefined ***)(param_1 + 0x30) = CConCommandMemberAccessor<>::vftable;
  *(undefined ***)(param_1 + 0x54) = CConCommandMemberAccessor<>::vftable;
  *(undefined ***)(param_1 + 0x58) = CConCommandMemberAccessor<>::vftable;
  FUN_102c5ed0();
  FUN_102c60f0();
  FUN_101499e0();
  if (param_1 == 0) {
    FUN_100fc5e0();
    return;
  }
  FUN_100fc5e0();
  return;
}



undefined4 __thiscall FUN_1001bb40(undefined4 param_1,byte param_2)

{
  FUN_1001bad0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall thunk_FUN_100150a0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | param_2;
  if ((param_2 & 0x20) != 0) {
    FUN_10046070();
  }
  return;
}



int FUN_1001bb70(int param_1)

{
  if (param_1 < 0xd6) {
    if (param_1 == 0xd5) {
      return 0x632;
    }
    switch(param_1) {
    case 0xb9:
      return 0x646;
    case 0xba:
      return 0x647;
    case 0xbb:
      return 0x62f;
    case 0xbc:
      return 0x630;
    case 0xbd:
      return 0x639;
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x631;
    }
    if (param_1 < 0x425) {
      if (param_1 == 0x424) {
        return 0x507;
      }
      if (param_1 == 0x204) {
        return 0x63e;
      }
      if (param_1 == 0x222) {
        return 0x645;
      }
    }
    else {
      switch(param_1) {
      case 0x425:
        return 0x50c;
      case 0x426:
        return 0x4fe;
      case 0x4ff:
        return 0x500;
      case 0x501:
        return 0x502;
      case 0x503:
        return 0x504;
      case 0x505:
        return 0x506;
      case 0x508:
        return 0x509;
      case 0x50a:
        return 0x50b;
      case 0x512:
        return 0x513;
      case 0x514:
        return 0x515;
      case 0x518:
        return 0x519;
      case 0x51a:
        return 0x51b;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x633:
      return 0x634;
    case 0x635:
      return 0x636;
    case 0x637:
      return 0x638;
    case 0x63a:
      return 0x63b;
    case 0x63c:
      return 0x63d;
    case 0x63f:
      return 0x640;
    case 0x641:
      return 0x642;
    case 0x643:
      return 0x644;
    case 0x6da:
      return 0x6db;
    case 0x6dc:
      return 0x6dd;
    case 0x6de:
      return 0x6df;
    case 0x6e0:
      return 0x6e1;
    case 0x6e2:
      return 0x6e3;
    case 0x6e4:
      return 0x6e5;
    case 0x6e6:
      param_1 = 0x6e7;
    }
  }
  return param_1;
}



void __fastcall FUN_1001bf10(int param_1)

{
  FUN_1003c1c0();
  *(undefined4 *)(param_1 + 0x86c) = 0;
  *(undefined4 *)(param_1 + 0x870) = 0;
  return;
}



undefined ** FUN_1001bf50(void)

{
  return &PTR_LAB_104a4718;
}



undefined * FUN_1001bf60(void)

{
  return &DAT_104a4700;
}



void __fastcall thunk_FUN_10048200(int *param_1)

{
  (**(code **)(*param_1 + 0xe8))();
  FUN_10047c50();
  FUN_10126950(0);
  return;
}



void __fastcall FUN_1001bf80(int *param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_1 + 0x7c))();
  uStack_18 = 0x41000000;
  uStack_14 = 0x40800000;
  uStack_10 = 0x40000000;
  uStack_c = 0xc1000000;
  uStack_8 = 0xc0800000;
  uStack_4 = 0xc0000000;
  FUN_10042810(&uStack_c,&uStack_18);
  FUN_100b92d0(0);
  return;
}



void __thiscall FUN_1001bff0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & ~param_2;
  if ((param_2 & 0x20) != 0) {
    FUN_10046070();
  }
  return;
}



undefined4 __fastcall FUN_1001c010(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x888);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall FUN_1001c040(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [40];
  
  local_30 = param_4[1];
  local_34 = *param_4;
  local_2c = param_4[2];
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_4c = *param_3;
  local_48 = param_3[1];
  local_44 = param_3[2];
  cVar1 = FUN_10015310();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_2 + 0x230))(local_28);
    local_4c = *(undefined4 *)(iVar2 + 4);
    local_48 = *(undefined4 *)(iVar2 + 8);
    uVar3 = (**(code **)(*param_2 + 0x3b0))(&local_2c,0x3db27eb6,&local_38);
    FUN_102bbed0(uVar3);
    local_40 = local_34;
    local_3c = local_30;
    local_38 = local_2c;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(*param_1 + 800))();
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\baseviewmodel_shared.cpp",0x267
                 ,uVar3);
    piVar4 = (int *)FUN_10169d70();
    (**(code **)(*piVar4 + 0x20))(&local_4c,&local_40,0x3dcccccd);
    FUN_100992b0();
  }
  FUN_10040ce0(&local_4c);
  FUN_10040da0(&local_40);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1001c180(int param_1,float *param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  local_30 = *param_2;
  local_28 = param_2[2];
  local_24 = *param_3;
  local_2c = param_2[1];
  local_20 = param_3[1];
  local_1c = param_3[2];
  FUN_102bbd80(param_3,&local_3c,0,0);
  if (*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0) {
    pfVar6 = (float *)(param_1 + 0x840);
    fVar1 = local_3c - *pfVar6;
    fVar2 = local_38 - *(float *)(param_1 + 0x844);
    fVar3 = local_34 - *(float *)(param_1 + 0x848);
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    fVar8 = (float10)_DAT_104a46f8;
    if ((fVar7 <= fVar8) || (fVar8 <= (float10)0)) {
      fVar7 = (float10)5.0;
    }
    else {
      fVar7 = (fVar7 / fVar8) * (float10)5.0;
    }
    fVar7 = fVar7 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
    *pfVar6 = (float)((float10)fVar1 * fVar7 + (float10)*pfVar6);
    *(float *)(param_1 + 0x844) =
         (float)((float10)fVar2 * fVar7 + (float10)*(float *)(param_1 + 0x844));
    *(float *)(param_1 + 0x848) =
         (float)(fVar7 * (float10)fVar3 + (float10)*(float *)(param_1 + 0x848));
    (*(code *)PTR_FUN_104d4da8)();
    *param_2 = fVar1 * -1.0 * 5.0 + *param_2;
    param_2[1] = fVar2 * -1.0 * 5.0 + param_2[1];
    param_2[2] = fVar3 * -1.0 * 5.0 + param_2[2];
  }
  FUN_102bbd80(param_4,&local_3c,&local_c,&local_18);
  fVar1 = *param_4;
  if (fVar1 <= 180.0) {
    if (fVar1 < -180.0) {
      fVar1 = fVar1 + 360.0;
    }
  }
  else {
    fVar1 = fVar1 - 360.0;
  }
  if (_DAT_104a46f8 == 0.0) {
    *param_2 = local_30;
    param_2[1] = local_2c;
    param_2[2] = local_28;
    *param_3 = local_24;
    param_3[1] = local_20;
    param_3[2] = local_1c;
  }
  fVar2 = fVar1 * -0.035;
  fVar4 = local_3c * fVar2 + *param_2;
  *param_2 = fVar4;
  fVar3 = fVar2 * local_38 + param_2[1];
  param_2[1] = fVar3;
  fVar2 = local_34 * fVar2 + param_2[2];
  param_2[2] = fVar2;
  fVar5 = fVar1 * -0.03;
  fVar1 = fVar1 * -0.02;
  *param_2 = local_c * fVar5 + local_18 * fVar1 + fVar4;
  param_2[1] = fStack_8 * fVar5 + fStack_14 * fVar1 + fVar3;
  param_2[2] = fVar2 + fVar1 * fStack_10 + fStack_4 * fVar5;
  return;
}



void FUN_1001c3c0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = DAT_105831c8;
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 0x738)) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_10034430(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  FUN_1002fed0(0);
                    // WARNING: Could not recover jumptable at 0x1001c413. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1001c480(void)

{
  if ((_DAT_104dfc6c & 1) == 0) {
    _DAT_104dfc6c = _DAT_104dfc6c | 1;
    FUN_100c78d0(&DAT_104df7f8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104df834,"m_nModelIndex",0x88,2,0,0);
    FUN_100c78d0(&DAT_104df870,"m_nSkin",0x4d0,4,0,0);
    FUN_100c78d0(&DAT_104df8ac,"m_nBody",0x4d4,4,0,0);
    FUN_100c78d0(&DAT_104df8e8,"m_nSequence",0x738,4,0,FUN_1001c3c0);
    FUN_100c78d0(&DAT_104df924,"m_nLayerSequence",0x88c,4,0,0);
    FUN_100c78d0(&DAT_104df960,"m_nLayer",0x894,4,0,0);
    FUN_100c78d0(&DAT_104df99c,"m_nViewModelIndex",0x84c,4,0,0);
    FUN_100c7640(&DAT_104df9d8,"m_flPlaybackRate",0x4f8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104dfa14,"m_fEffects",0x70,4,0,&LAB_1001bf30);
    FUN_100c78d0(&DAT_104dfa50,"m_nAnimationParity",0x85c,4,0,0);
    FUN_10144f20(&DAT_104dfa8c,"m_hWeapon",0x888,4,&LAB_1001c420);
    FUN_10144f20(&DAT_104dfac8,"m_hOwner",0x850,4,FUN_10145000);
    FUN_100c78d0(&DAT_104dfb04,"m_nNewSequenceParity",0x70c,4,0,0);
    FUN_100c78d0(&DAT_104dfb40,"m_nResetEventsParity",0x710,4,0,0);
    FUN_100c78d0(&DAT_104dfb7c,"m_nMuzzleFlashParity",0x7c4,1,0,0);
    FUN_100c7640(&DAT_104dfbb8,"m_flLayerStartTime",0x890,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104dfbf4,"m_flPoseParameter[0]",0x5a4,4,0,FUN_100c77d0);
    FUN_100c7780(&DAT_104dfc30,0x18,4,"m_flPoseParameter",0);
  }
  FUN_100c7610(&DAT_104df834,0x12,"DT_BaseViewModel");
  return 1;
}



void __fastcall FUN_1001c6c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3] + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0x2c;
    do {
      (*(code *)**(undefined4 **)(*param_1 + iVar2))(0);
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x2c;
    } while (-1 < iVar1);
  }
  param_1[3] = 0;
  return;
}



void __thiscall FUN_1001c700(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = param_3;
  if (param_3 == (int *)0x0) {
    param_3 = (int *)0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_3 + 8))();
    param_3 = (int *)*puVar4;
  }
  FUN_10016070(&param_3);
  FUN_10047d40(param_2);
  piVar2 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar5 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    uVar6 = 0xb4;
    if (piVar3 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar3 + 0x5ec))(0xb4);
    }
    uVar6 = FUN_1000c890(piVar1,uVar6);
    FUN_10034430(uVar6);
  }
  (**(code **)(*piVar2 + 0x68))();
  return;
}



void __thiscall FUN_1001c7c0(int *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint uStack_8;
  int *piStack_4;
  
  iVar10 = 0xb4;
  piVar3 = (int *)(**(code **)(*param_1 + 0x32c))();
  if (piVar3 != (int *)0x0) {
    iVar10 = (**(code **)(*piVar3 + 0x5ec))(0xb4);
  }
  iVar4 = FUN_10034b10(param_2);
  if (iVar4 != iVar10) {
    uStack_8 = 0;
    if (piVar3 != (int *)0x0) {
      uStack_8 = (**(code **)(*piVar3 + 0x5f4))(iVar4);
    }
    piStack_4 = DAT_105831c8;
    (**(code **)(*DAT_105831c8 + 100))();
    if (param_1[0x1f2] == 0) {
      iVar5 = (**(code **)(param_1[1] + 0x28))();
      if (iVar5 != 0) {
        FUN_10030c10();
      }
    }
    piVar6 = (int *)param_1[0x1f2];
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      piVar6 = (int *)0x0;
    }
    if (iVar4 != 0xb4) {
      if (iVar4 == 0x222) {
        uVar7 = FUN_1000c890(piVar6,iVar10);
        FUN_10034430(uVar7);
      }
      iVar10 = FUN_1001bb70(iVar4);
      if (piVar3 != (int *)0x0) {
        iVar10 = (**(code **)(*piVar3 + 0x5ec))(iVar10);
      }
      if (iVar10 != iVar4) {
        param_2 = FUN_100348c0(iVar10);
      }
      iVar10 = FUN_1003c6d0();
      if (iVar10 != 4) {
        FUN_1003e680(4);
        iVar10 = 0;
        do {
          puVar8 = (undefined4 *)FUN_1003cb50(iVar10);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          iVar4 = FUN_1003cb50(iVar10);
          iVar10 = iVar10 + 1;
          *(undefined4 *)(iVar4 + 0xc) = 0xf;
        } while (iVar10 < 4);
      }
      uVar1 = uStack_8;
      puVar9 = (uint *)FUN_1003cb50(uStack_8);
      puVar9[5] = 0;
      cVar2 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x3c))();
      if (cVar2 != '\0') {
        param_1[0x200] = -0x43dc28f6;
      }
      puVar9[1] = 0;
      *puVar9 = param_2;
      puVar9[4] = param_1[0x13e];
      puVar9[2] = 0x3f800000;
      puVar9[6] = *(uint *)(PTR_DAT_104aa844 + 0xc);
      puVar9[3] = uVar1;
      FUN_10016070(&param_2);
      FUN_10016070(&uStack_8);
      FUN_10013060(PTR_DAT_104aa844 + 0xc);
      param_2 = param_1[0x217] + 1U & 7;
      FUN_10016070(&param_2);
      param_1[0x21a] = param_1[0x217];
    }
    (**(code **)(*piStack_4 + 0x68))();
  }
  return;
}



void __fastcall FUN_1001c9e0(int *param_1)

{
  int iVar1;
  
  FUN_1001c6c0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[4] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_1001ca40(undefined4 *param_1)

{
  *param_1 = C_BaseViewModel::vftable;
  param_1[1] = C_BaseViewModel::vftable;
  param_1[2] = C_BaseViewModel::vftable;
  param_1[3] = C_BaseViewModel::vftable;
  param_1[0x132] = C_BaseViewModel::vftable;
  FUN_101499e0();
  FUN_1001c9e0();
  FUN_101499e0();
  FUN_1003bf00();
  return;
}



undefined4 __fastcall FUN_1001caa0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x850);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 * __fastcall FUN_1001cad0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003d5e0();
  *param_1 = C_BaseViewModel::vftable;
  param_1[1] = C_BaseViewModel::vftable;
  param_1[2] = C_BaseViewModel::vftable;
  param_1[3] = C_BaseViewModel::vftable;
  param_1[0x132] = C_BaseViewModel::vftable;
  param_1[0x214] = 0xffffffff;
  param_1[0x221] = 0xffffffff;
  param_1[0x222] = 0xffffffff;
  local_4 = (undefined4 *)0xffffffff;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  *(ushort *)((int)param_1 + 0x56) = *(ushort *)((int)param_1 + 0x56) | 4;
  param_1[0x21a] = 0;
  FUN_10016070(&local_4);
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  return param_1;
}



undefined4 __thiscall FUN_1001cba0(undefined4 param_1,byte param_2)

{
  FUN_1001ca40();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_1001cc20(void)

{
  return &PTR_LAB_104a4a80;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1001cc30(void)

{
  if ((_DAT_104dfd44 & 1) == 0) {
    _DAT_104dfd44 = _DAT_104dfd44 | 1;
    FUN_100c78d0(&DAT_104dfc90,"should_never_see_this",0,4,0,0);
    FUN_10144fd0(&DAT_104dfccc,"m_PredictableID",0x98,4);
    FUN_100c78d0(&DAT_104dfd08,"m_bIsPlayerSimulated",0x47c,1,0,0);
  }
  FUN_100c7610(&DAT_104dfccc,2,"DT_BeamPredictableId");
  return 1;
}



undefined * FUN_1001ccb0(void)

{
  return &DAT_104a4a68;
}



void FUN_1001ccc0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_104f31b8 + 8))(param_1);
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))(uVar1);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar2);
    if (iVar2 != 2) {
      Msg("Setting CBeam to non-sprite model %s\n",param_1);
    }
  }
  FUN_10047d40(param_1);
  return;
}



void __thiscall FUN_1001cd20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_3[2] <= param_1[2]) {
    fVar1 = param_3[2];
  }
  else {
    fVar1 = param_1[2];
  }
  if (param_3[1] <= param_1[1]) {
    fVar2 = param_3[1];
  }
  else {
    fVar2 = param_1[1];
  }
  if (*param_1 < *param_3) {
    *param_2 = *param_1;
    param_2[1] = fVar2;
    param_2[2] = fVar1;
    return;
  }
  *param_2 = *param_3;
  param_2[1] = fVar2;
  param_2[2] = fVar1;
  return;
}



void __thiscall FUN_1001cd80(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_1[2] <= param_3[2]) {
    fVar1 = param_3[2];
  }
  else {
    fVar1 = param_1[2];
  }
  if (param_1[1] <= param_3[1]) {
    fVar2 = param_3[1];
  }
  else {
    fVar2 = param_1[1];
  }
  if (*param_3 < *param_1) {
    *param_2 = *param_1;
    param_2[1] = fVar2;
    param_2[2] = fVar1;
    return;
  }
  *param_2 = *param_3;
  param_2[1] = fVar2;
  param_2[2] = fVar1;
  return;
}



void FUN_1001cde0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  if (*param_2 <= *param_1) {
    fVar1 = *param_2;
  }
  else {
    fVar1 = *param_1;
  }
  *param_3 = fVar1;
  if (param_2[1] <= param_1[1]) {
    fVar1 = param_2[1];
  }
  else {
    fVar1 = param_1[1];
  }
  param_3[1] = fVar1;
  if (param_1[2] < param_2[2]) {
    param_3[2] = param_1[2];
    return;
  }
  param_3[2] = param_2[2];
  return;
}



void FUN_1001ce40(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  if (*param_1 <= *param_2) {
    fVar1 = *param_2;
  }
  else {
    fVar1 = *param_1;
  }
  *param_3 = fVar1;
  if (param_1[1] <= param_2[1]) {
    fVar1 = param_2[1];
  }
  else {
    fVar1 = param_1[1];
  }
  param_3[1] = fVar1;
  if (param_2[2] < param_1[2]) {
    param_3[2] = param_1[2];
    return;
  }
  param_3[2] = param_2[2];
  return;
}



void __fastcall FUN_1001cea0(int *param_1)

{
  FUN_10041f60(0,0);
  FUN_100b92d0(0);
  FUN_100412e0(2,0);
  FUN_100150a0(0x50);
                    // WARNING: Could not recover jumptable at 0x1001ced5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x7c))();
  return;
}



undefined4 __fastcall FUN_1001cee0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4e4);
}



undefined4 __fastcall FUN_1001cef0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4e8);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1001cf00(int *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  if ((_DAT_104dfd54 & 1) == 0) {
    _DAT_104dfd54 = _DAT_104dfd54 | 1;
  }
  if ((param_1[0x139] != 0) && (param_1[0x139] != 3)) {
    uVar1 = param_1[0x13b];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    cVar2 = FUN_10166730(uVar3,param_1[0x145],0,&DAT_104dfd48);
    if (cVar2 != '\0') {
      return &DAT_104dfd48;
    }
  }
                    // WARNING: Could not recover jumptable at 0x1001cf7d. Too many branches
                    // WARNING: Treating indirect jump as call
  puVar4 = (undefined *)(**(code **)(*param_1 + 0x28))();
  return puVar4;
}



undefined4 __thiscall FUN_1001cf80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_10049810(param_2,param_3);
  iVar1 = ___RTDynamicCast(param_3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_Beam::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return 1;
  }
  if ((*(byte *)(iVar1 + 0x15c) & 1) == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 1;
  return 0;
}



uint __fastcall FUN_1001cfe0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x554) != 0) {
    uVar1 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if ((int)uVar1 < *(int *)(param_1 + 0x554)) {
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = FUN_10041b60();
  return uVar1;
}



void __thiscall FUN_1001d010(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  pbVar1 = (byte *)(param_1 + param_2 * 4);
  uVar5 = 4;
  pbVar2 = param_3;
  pbVar4 = pbVar1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar2) goto LAB_1001d040;
    uVar5 = uVar5 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_1001d09d:
    iVar3 = 0;
  }
  else {
LAB_1001d040:
    iVar6 = (uint)*pbVar4 - (uint)*pbVar2;
    if (iVar6 == 0) {
      if (uVar5 == 1) goto LAB_1001d09d;
      iVar6 = (uint)pbVar4[1] - (uint)pbVar2[1];
      if (iVar6 == 0) {
        if (uVar5 == 2) goto LAB_1001d09d;
        iVar6 = (uint)pbVar4[2] - (uint)pbVar2[2];
        if (iVar6 == 0) {
          if ((uVar5 == 3) || (iVar6 = (uint)pbVar4[3] - (uint)pbVar2[3], iVar6 == 0))
          goto LAB_1001d09d;
        }
      }
    }
    iVar3 = 1;
    if (iVar6 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    *(int *)pbVar1 = *(int *)param_3;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1001d0b0(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((_DAT_104dfd64 & 1) == 0) {
    _DAT_104dfd64 = _DAT_104dfd64 | 1;
  }
  if ((*(int *)(param_1 + 0x4e4) != 0) && (*(int *)(param_1 + 0x4e4) != 3)) {
    uVar1 = *(uint *)(param_1 + 0x4e8 + *(int *)(param_1 + 0x4d8) * 4);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    cVar2 = FUN_10166730(uVar3,*(undefined4 *)(param_1 + 0x510 + *(int *)(param_1 + 0x4d8) * 4),0,
                         &DAT_104dfd58);
    if (cVar2 != '\0') {
      return &DAT_104dfd58;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    return (undefined *)(param_1 + 0x560);
  }
  FUN_100444a0();
  FUN_102bb5a0(param_1 + 0x560,param_1 + 700,&DAT_104dfd58);
  return &DAT_104dfd58;
}



void __fastcall FUN_1001d190(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = (float *)FUN_1001cf00();
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  pfVar4 = (float *)FUN_1001d0b0();
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  if (fVar1 <= local_18) {
    local_24 = fVar1;
  }
  else {
    local_24 = local_18;
  }
  if (fVar2 <= local_14) {
    local_20 = fVar2;
  }
  else {
    local_20 = local_14;
  }
  if (fVar3 <= local_10) {
    local_1c = fVar3;
  }
  else {
    local_1c = local_10;
  }
  if (fVar1 < local_18) {
    fVar1 = local_18;
  }
  if (fVar2 < local_14) {
    fVar2 = local_14;
  }
  if (fVar3 < local_10) {
    fVar3 = local_10;
  }
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = fVar1 - *pfVar4;
  local_14 = fVar2 - pfVar4[1];
  local_10 = fVar3 - pfVar4[2];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_c = local_24 - *pfVar4;
  fStack_8 = local_20 - pfVar4[1];
  fStack_4 = local_1c - pfVar4[2];
  FUN_100b9430(&fStack_c,&local_18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1001d2d0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x158) & 1) != 0) {
    return 0;
  }
  iVar2 = FUN_101736e0();
  if (iVar2 == 7) {
    return 0;
  }
  if (DAT_10521c42 == '\0') {
    iVar2 = 0;
    if ((_DAT_10522004 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052200c) != 0) goto LAB_1001d388;
  }
  iVar2 = 0;
  puVar5 = (uint *)(param_1 + 0x4e8);
  do {
    uVar1 = *puVar5;
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    iVar4 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
    if (iVar4 != 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 10);
LAB_1001d388:
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x14))(param_1 + -4,0);
  return 0;
}



void __thiscall FUN_1001d3b0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined1 *puVar11;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 auStack_60 [12];
  float afStack_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  pfVar7 = (float *)FUN_1001cf00();
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  pfVar7 = (float *)FUN_1001d0b0();
  local_6c = *pfVar7;
  local_68 = pfVar7[1];
  local_64 = pfVar7[2];
  switch(param_1[0x139]) {
  case 1:
  case 2:
  case 4:
  case 5:
    local_78 = 0.0;
    local_74 = 0.0;
    iVar10 = 0;
    local_70 = 0.0;
    *param_2 = 99999.0;
    param_2[1] = 99999.0;
    param_2[2] = 99999.0;
    *param_3 = -99999.0;
    param_3[1] = -99999.0;
    param_3[2] = -99999.0;
    if (0 < param_1[0x136]) {
      do {
        uVar4 = param_1[iVar10 + 0x13b];
        if (((uVar4 == 0xffffffff) ||
            (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc))
           || (piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4),
              piVar5 == (int *)0x0)) {
          if (iVar10 == 0) {
            local_70 = fVar3;
            local_78 = fVar1;
            local_74 = fVar2;
          }
          else if (iVar10 == 1) {
            local_78 = local_6c;
            local_74 = local_68;
            local_70 = local_64;
          }
          pfVar9 = (float *)FUN_1001cd20(auStack_24,&local_78);
          *param_2 = *pfVar9;
          pfVar7 = &local_78;
          param_2[1] = pfVar9[1];
          puVar11 = auStack_c;
          param_2[2] = pfVar9[2];
LAB_1001d5d2:
          pfVar7 = (float *)FUN_1001cd80(puVar11,pfVar7);
          *param_3 = *pfVar7;
          param_3[1] = pfVar7[1];
          param_3[2] = pfVar7[2];
        }
        else {
          if (piVar5 != param_1) {
            uVar4 = param_1[iVar10 + 0x13b];
            if ((uVar4 == 0xffffffff) ||
               (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)
               ) {
              iVar8 = 0;
            }
            else {
              iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
            }
            (**(code **)(*(int *)(iVar8 + 4) + 0x58))(auStack_60,afStack_54);
            pfVar7 = (float *)FUN_1001cd20(auStack_48,auStack_60);
            *param_2 = *pfVar7;
            param_2[1] = pfVar7[1];
            param_2[2] = pfVar7[2];
            pfVar7 = (float *)FUN_1001cd20(auStack_30,afStack_54);
            *param_2 = *pfVar7;
            param_2[1] = pfVar7[1];
            param_2[2] = pfVar7[2];
            pfVar9 = (float *)FUN_1001cd80(auStack_18,auStack_60);
            *param_3 = *pfVar9;
            puVar11 = auStack_3c;
            param_3[1] = pfVar9[1];
            pfVar7 = afStack_54;
            param_3[2] = pfVar9[2];
            goto LAB_1001d5d2;
          }
          pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
          *param_3 = *pfVar7;
          param_3[1] = pfVar7[1];
          param_3[2] = pfVar7[2];
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2[2] = param_3[2];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[0x136]);
    }
    break;
  default:
    fVar6 = local_6c;
    if (local_6c <= fVar1) {
      fVar6 = fVar1;
      fVar1 = local_6c;
    }
    *param_2 = fVar1;
    *param_3 = fVar6;
    fVar1 = local_68;
    if (local_68 <= fVar2) {
      fVar1 = fVar2;
      fVar2 = local_68;
    }
    param_2[1] = fVar2;
    param_3[1] = fVar1;
    fVar1 = local_64;
    if (local_64 <= fVar3) {
      fVar1 = fVar3;
      fVar3 = local_64;
    }
    param_2[2] = fVar3;
    param_3[2] = fVar1;
  }
  pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  *param_2 = *param_2 - fVar1;
  param_2[1] = param_2[1] - fVar2;
  param_2[2] = param_2[2] - fVar3;
  *param_3 = *param_3 - fVar1;
  param_3[1] = param_3[1] - fVar2;
  param_3[2] = param_3[2] - fVar3;
  return;
}



void FUN_1001d6d0(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))();
    param_1 = (int *)*puVar3;
  }
  FUN_1001d010(0,&param_1);
  FUN_10042860(piVar2);
  FUN_1001d190();
  puVar1 = (uint *)(piVar2 + 0x57);
  *puVar1 = *puVar1 | 0x80;
  return;
}



void __thiscall FUN_1001d730(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar2;
  }
  FUN_1001d010(*(int *)(param_1 + 0x4d8) + -1,&param_2);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x56c) = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    *(undefined4 *)(param_1 + 0x56c) = *puVar2;
  }
  FUN_1001d190();
  piVar1[0x57] = piVar1[0x57] | 0x80;
  return;
}



void __fastcall FUN_1001d7b0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int local_20;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  local_20 = param_1;
  FUN_10040a10();
  iVar7 = *DAT_104f31b8;
  uVar4 = FUN_100408f0();
  uVar4 = (**(code **)(iVar7 + 4))(uVar4);
  FUN_100461c0(uVar4);
  iVar7 = 0;
  puVar6 = (uint *)(param_1 + 0x4e4);
  do {
    uVar1 = *puVar6;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
      piVar5 = (int *)___RTDynamicCast(iVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                       &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
      if (piVar5 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar5 + 0x510))();
        if (cVar3 != '\0') {
          piVar5 = (int *)FUN_100121a0();
          if (piVar5 != (int *)0x0) {
            cVar3 = (**(code **)(*piVar5 + 0x214))();
            if (cVar3 != '\0') {
              piVar5 = (int *)FUN_1005b060(0);
              if (piVar5 != (int *)0x0) {
                piVar5 = (int *)(**(code **)(*piVar5 + 8))();
                local_20 = *piVar5;
                FUN_1001d010(iVar7,&local_20);
              }
            }
          }
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar7 < 10);
  FUN_1001d3b0(auStack_10,auStack_1c);
  FUN_100b9430(auStack_10,auStack_1c);
  return;
}



void __fastcall FUN_1001d8f0(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  cVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (cVar2 != '\0') {
    uVar1 = *(uint *)(param_1 + 0x4ec);
    if ((((uVar1 != 0xffffffff) &&
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) ||
       (((uVar1 = *(uint *)(param_1 + 0x4f0), uVar1 != 0xffffffff &&
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)))) {
      FUN_1001d3b0(auStack_c,auStack_18);
      FUN_100b9430(auStack_c,auStack_18);
    }
    FUN_10042340(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1001d9d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_84 [5];
  char *pcStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e0380 & 1) == 0) {
    _DAT_104e0380 = _DAT_104e0380 | 1;
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104dfd68;
    pcStack_60 = (code *)0x1001da00;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x4e4;
    pcStack_70 = "m_nBeamType";
    apcStack_84[4] = (code *)&DAT_104dfda4;
    apcStack_84[3] = (code *)0x1001da1a;
    FUN_100c78d0();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x4e8;
    FUN_100c78d0(&DAT_104dfde0,"m_nBeamFlags");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4d8;
    pcStack_58 = "m_nNumBeamEnts";
    puStack_5c = &DAT_104dfe1c;
    pcStack_60 = (code *)0x1001da51;
    FUN_100c78d0();
    pcStack_60 = FUN_10145000;
    uStack_64 = 4;
    uStack_68 = 0x4ec;
    pcStack_70 = local_3c;
    pcStack_6c = "m_hAttachEntity[0]";
    apcStack_84[4] = (code *)0x1001da6c;
    puVar1 = (undefined4 *)FUN_10144f20();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104dfe58,"m_hAttachEntity",0x4ec,4,10);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_nAttachIndex[0]",0x514,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104dfe94,"m_nAttachIndex",0x514,4,10);
    FUN_100c78d0(&DAT_104dfed0,"m_nHaloIndex",0x4e0,4,0,0);
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x548;
    pcStack_58 = "m_fHaloScale";
    puStack_5c = &DAT_104dff0c;
    pcStack_60 = (code *)0x1001db1c;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x53c;
    pcStack_70 = "m_fWidth";
    apcStack_84[4] = (code *)&DAT_104dff48;
    apcStack_84[3] = (code *)0x1001db39;
    FUN_100c7640();
    apcStack_84[3] = FUN_100c77d0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x540;
    FUN_100c7640(&DAT_104dff84,"m_fEndWidth");
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x544;
    pcStack_58 = "m_fFadeLength";
    puStack_5c = &DAT_104dffc0;
    pcStack_60 = (code *)0x1001db76;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x54c;
    pcStack_70 = "m_fAmplitude";
    apcStack_84[4] = (code *)&DAT_104dfffc;
    apcStack_84[3] = (code *)0x1001db93;
    FUN_100c7640();
    apcStack_84[3] = FUN_100c77d0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x550;
    FUN_100c7640(&DAT_104e0038,"m_fStartFrame");
    pcStack_48 = (code *)&LAB_1001d9a0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x554;
    pcStack_58 = "m_fSpeed";
    puStack_5c = &DAT_104e0074;
    pcStack_60 = (code *)0x1001dbd0;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x4c8;
    pcStack_70 = "m_flFrameRate";
    apcStack_84[4] = (code *)&DAT_104e00b0;
    apcStack_84[3] = (code *)0x1001dbed;
    FUN_100c7640();
    apcStack_84[3] = FUN_100c77d0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x4cc;
    FUN_100c7640(&DAT_104e00ec,"m_flHDRColorScale");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x58;
    pcStack_58 = "m_clrRender";
    puStack_5c = &DAT_104e0128;
    pcStack_60 = (code *)0x1001dc24;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    uStack_68 = 1;
    pcStack_6c = (char *)0x54;
    pcStack_70 = "m_nRenderFX";
    apcStack_84[4] = (code *)&DAT_104e0164;
    apcStack_84[3] = (code *)0x1001dc3b;
    FUN_100c78d0();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x1;
    apcStack_84[0] = (code *)0x74;
    FUN_100c78d0(&DAT_104e01a0,"m_nRenderMode");
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x55c;
    pcStack_58 = "m_flFrame";
    puStack_5c = &DAT_104e01dc;
    pcStack_60 = (code *)0x1001dc72;
    FUN_100c7640();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    uStack_68 = 0xc;
    pcStack_6c = (char *)0x560;
    pcStack_70 = "m_vecEndPos";
    apcStack_84[4] = (code *)&DAT_104e0218;
    apcStack_84[3] = (code *)0x1001dc8f;
    FUN_100c7690();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x2;
    apcStack_84[0] = (code *)0x88;
    FUN_100c78d0(&DAT_104e0254,"m_nModelIndex");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x558;
    pcStack_58 = "m_nMinDXLevel";
    puStack_5c = &DAT_104e0290;
    pcStack_60 = (code *)0x1001dcc6;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    uStack_68 = 0xc;
    pcStack_6c = (char *)0x2ec;
    pcStack_70 = "m_vecOrigin";
    apcStack_84[4] = (code *)&DAT_104e02cc;
    apcStack_84[3] = (code *)0x1001dce3;
    FUN_100c7690();
    apcStack_84[3] = FUN_10145000;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x17c;
    FUN_100c78d0(&DAT_104e0308,"moveparent");
    pcStack_48 = (code *)&LAB_100c7870;
    puStack_4c = &DAT_104e0388;
    puStack_50 = (undefined *)0x0;
    uStack_54 = 0;
    pcStack_58 = "beampredictable_id";
    puStack_5c = &DAT_104e0344;
    pcStack_60 = (code *)0x1001dd20;
    FUN_100c7730();
  }
  pcStack_48 = (code *)0x10383e68;
  puStack_4c = (undefined *)0x19;
  puStack_50 = &DAT_104dfda4;
  uStack_54 = 0x1001dd39;
  FUN_100c7610();
  return 1;
}



undefined4 * __fastcall FUN_1001dd50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_Beam::vftable;
  param_1[1] = C_Beam::vftable;
  param_1[2] = C_Beam::vftable;
  param_1[3] = C_Beam::vftable;
  param_1[0x13b] = 0xffffffff;
  param_1[0x13c] = 0xffffffff;
  param_1[0x13d] = 0xffffffff;
  param_1[0x13e] = 0xffffffff;
  param_1[0x13f] = 0xffffffff;
  param_1[0x140] = 0xffffffff;
  param_1[0x141] = 0xffffffff;
  param_1[0x142] = 0xffffffff;
  param_1[0x143] = 0xffffffff;
  param_1[0x144] = 0xffffffff;
  param_1[0x15b] = 0xffffffff;
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0x3f800000;
  FUN_10013060(&local_4);
  param_1[0x137] = 0;
  return param_1;
}



char * FUN_1001de00(void)

{
  return "BigShot";
}



float * FUN_1001de10(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)FUN_10015d30();
  pfVar2 = (float *)FUN_1001d0b0();
  pfVar3 = (float *)FUN_1001cf00();
  *pfVar1 = *pfVar3 + *pfVar2;
  pfVar1[1] = pfVar3[1] + pfVar2[1];
  pfVar1[2] = pfVar3[2] + pfVar2[2];
  *pfVar1 = *pfVar1 * 0.5;
  pfVar1[1] = pfVar1[1] * 0.5;
  pfVar1[2] = pfVar1[2] * 0.5;
  return pfVar1;
}



void __fastcall FUN_1001de70(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x48c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x48c);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    FUN_1001d6d0(uVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x56c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x56c);
    if ((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
      FUN_1001d730(*(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4));
      return;
    }
    FUN_1001d730(0);
  }
  return;
}



void FUN_1001dfa0(float *param_1,float param_2,float *param_3)

{
  *param_3 = *param_1 * param_2;
  param_3[1] = param_1[1] * param_2;
  param_3[2] = param_2 * param_1[2];
  return;
}



void __thiscall
FUN_1001dff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  param_1[0x29] = param_2;
  puVar2 = param_4;
  puVar3 = param_1;
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x2b] = param_3;
  param_1[0x14] = -(uint)(param_1[0x14] != 0) & 2;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  if (param_1[0x3a] == -1) {
    param_1[0x39] = 0;
    param_1[0x3a] = param_4[0x28];
    param_1[0x3b] = param_4[0x27];
  }
  return;
}



void __fastcall FUN_1001e060(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  return;
}



void __fastcall FUN_1001e0e0(int *param_1)

{
  param_1[0x2d] = param_1[0x2d] + 1;
  if (param_1[0x2c] < param_1[0x2d]) {
    param_1[0x2c] = param_1[0x2d];
  }
  param_1[0x2e] = param_1[0x2e] + *param_1;
  param_1[0x2f] = param_1[0x2f] + param_1[3];
  param_1[0x30] = param_1[0x30] + param_1[6];
  param_1[0x31] = param_1[0x31] + param_1[7];
  param_1[0x32] = param_1[0x32] + param_1[8];
  param_1[0x33] = param_1[0x33] + param_1[9];
  param_1[0x34] = param_1[0x34] + param_1[10];
  param_1[0x35] = param_1[0x35] + param_1[0xb];
  param_1[0x36] = param_1[0x36] + param_1[0xc];
  param_1[0x37] = param_1[0x37] + param_1[0xd];
  param_1[0x38] = param_1[0x38] + param_1[4];
  return;
}



void __thiscall FUN_1001e160(int param_1,float *param_2)

{
  **(uint **)(param_1 + 0xe0) =
       (((uint)(*param_2 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
       (uint)(param_2[1] * 255.0 + 8388608.0) & 0xff) << 8 |
       (uint)(param_2[2] * 255.0 + 8388608.0) & 0xff;
  return;
}



void __thiscall FUN_1001e1c0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] - param_1[8] < param_3) {
      param_3 = param_1[5] - param_1[8];
    }
    if (param_3 != 0) {
      iVar1 = *param_1 + param_1[8] * 2;
      switch(param_2) {
      case 0:
      case 8:
        break;
      default:
        FUN_10283cf0(iVar1,param_3,param_1[7]);
        break;
      case 4:
        FUN_10283e40(iVar1,param_3,param_1[7]);
        break;
      case 5:
        FUN_10283e80(iVar1,param_3,param_1[7]);
        break;
      case 6:
        FUN_10283de0(iVar1,param_3,param_1[7]);
        break;
      case 7:
        FUN_10283d30(iVar1,param_3,param_1[7]);
      }
      param_1[8] = param_1[8] + (uint)*(byte *)(param_1 + 3) * param_3;
      if (param_1[6] < param_1[8]) {
        param_1[6] = param_1[8];
      }
    }
  }
  return;
}



void __fastcall FUN_1001e280(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x198) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x198) + 8))();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x198) + 0x10))();
    }
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xd0) + 8))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x1001e2d0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x10))();
      return;
    }
  }
  return;
}



void __fastcall FUN_1001e2e0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  return;
}



void FUN_1001e350(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  switch(param_3) {
  case 0:
    *param_2 = param_4;
    *param_1 = param_4;
    return;
  case 1:
    *param_2 = param_4 * 2;
    *param_1 = param_4 * 2;
    return;
  case 2:
    *param_2 = param_4 * 3;
    *param_1 = param_4 * 3;
    return;
  case 3:
    *param_2 = param_4 + 2;
    *param_1 = param_4 + 2;
    return;
  case 4:
    *param_1 = param_4 + 1;
    *param_2 = param_4 * 2;
    return;
  case 5:
    *param_1 = param_4;
    *param_2 = param_4 * 2;
    return;
  case 6:
    *param_1 = param_4;
    *param_2 = param_4 * 3 + -6;
    break;
  case 7:
    *param_1 = param_4 * 4;
    *param_2 = param_4 * 6;
    return;
  case 8:
    *param_1 = param_4;
    *param_2 = 0;
    return;
  }
  return;
}



int FUN_1001e460(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 4:
    return param_2 * 2 + -2;
  case 5:
    return param_2 * 2;
  case 6:
    return param_2 * 3 + -6;
  case 7:
    return (int)(param_2 * 6 + (param_2 * 6 >> 0x1f & 3U)) >> 2;
  case 8:
    return 0;
  default:
    return param_2;
  }
}



void __thiscall FUN_1001e4d0(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_BL;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xb8);
    uVar2 = FUN_1001e460(uVar1,*(undefined4 *)(param_1 + 0x1a4));
    FUN_1001e1c0(uVar1,uVar2);
  }
  if (param_2 != '\0') {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x3c))
              (*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0xd8),param_1);
  }
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x50))
            (*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0xd8),param_1);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  if (unaff_BL != '\0') {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(0xffffffff,0);
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}



void FUN_1001e590(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float *pfVar4;
  float *unaff_ESI;
  
  fVar1 = *in_EAX;
  fVar2 = in_EAX[1];
  fVar3 = in_EAX[2];
  (*(code *)PTR_FUN_104d4da8)();
  pfVar4 = (float *)FUN_10173680();
  *unaff_ESI = pfVar4[1] * fVar3 - pfVar4[2] * fVar2;
  unaff_ESI[1] = pfVar4[2] * fVar1 - *pfVar4 * fVar3;
  unaff_ESI[2] = *pfVar4 * fVar2 - fVar1 * pfVar4[1];
  (*(code *)PTR_FUN_104d4da8)();
  return;
}



void FUN_1001e600(float *param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6,
                 float *param_7,float param_8,float param_9,float param_10,float param_11,
                 undefined4 *param_12)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 fVar6;
  
  pfVar4 = param_6;
  (*(code *)PTR_FUN_104d4d9c)
            (*param_6 * *param_6 + param_6[1] * param_6[1] + param_6[2] * param_6[2]);
  param_6 = (float *)(param_3 + -1);
  iVar3 = FUN_10323720();
  iVar3 = iVar3 * param_2;
  fVar5 = extraout_ST0;
  if (((uint)param_12 & 0x10) != 0) {
    iVar3 = 0;
    fVar5 = (float10)(int)param_8 * (float10)0.1;
  }
  fVar6 = (float10)param_11;
  *param_1 = (float)((float10)*pfVar4 * fVar6 + (float10)*param_5);
  param_1[1] = (float)(fVar6 * (float10)pfVar4[1] + (float10)param_5[1]);
  param_1[2] = (float)(fVar6 * (float10)pfVar4[2] + (float10)param_5[2]);
  if (param_10 == 0.0) {
    return;
  }
  fVar1 = param_10 * *(float *)(param_4 + (iVar3 >> 0x10) * 4);
  if (((uint)param_12 & 0x10) != 0) {
    param_12 = &param_6;
    param_11 = (float)(fVar6 * fVar5 * (float10)3.141592653589793 + (float10)param_9);
    fVar5 = (float10)fcos((float10)param_11);
    fVar6 = (float10)fsin((float10)param_11);
    param_6 = (float *)(float)fVar5;
    param_8 = (float)fVar6;
    pfVar4 = (float *)FUN_10164670();
    fVar2 = param_8 * fVar1;
    *param_1 = fVar2 * *pfVar4 + *param_1;
    param_1[1] = pfVar4[1] * fVar2 + param_1[1];
    param_1[2] = fVar2 * pfVar4[2] + param_1[2];
    param_7 = (float *)FUN_10164650();
    fVar1 = (float)param_6 * fVar1;
  }
  *param_1 = *param_7 * fVar1 + *param_1;
  param_1[1] = param_7[1] * fVar1 + param_1[1];
  param_1[2] = fVar1 * param_7[2] + param_1[2];
  return;
}



void __fastcall FUN_1001e770(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0xc))();
    if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1001e78c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*param_1 + 4))();
      return;
    }
  }
  return;
}



void __thiscall FUN_1001e790(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  
  uVar3 = param_3;
  piVar1 = param_2;
  *(int **)(param_1 + 0xb4) = param_2;
  *(undefined1 *)(param_1 + 0xbc) = 1;
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  FUN_1001e350(&param_3,&param_2,param_3,param_4);
  switch(uVar3) {
  case 4:
  case 5:
    uVar3 = 1;
    break;
  case 6:
  case 7:
    uVar3 = 2;
    break;
  case 8:
    uVar3 = 8;
    break;
  default:
  }
  (**(code **)(*piVar1 + 0x28))(uVar3);
  piVar2 = param_2;
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x44))(param_2,unaff_retaddr,param_1);
  *(int **)(param_1 + 0xd0) = piVar1 + 1;
  *(undefined4 *)(param_1 + 0xd4) = unaff_retaddr;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_1001dff0(piVar1,piVar2,param_1);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_1001e060();
  return;
}



undefined4 * __fastcall FUN_1001e890(undefined4 *param_1)

{
  *param_1 = CBeamSegDraw::vftable;
  FUN_1001e2e0();
  param_1[0x8b] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1001e8b0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x180))();
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_1001e8e0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x28))(param_1);
  iVar1 = *(int *)(iVar3 + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  cVar2 = FUN_100c02d0();
  if (cVar2 == '\0') {
    iVar5 = 0;
    if ((_DAT_1051eac4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1051eacc) != 2) {
      FUN_10152030((float)param_1);
      FUN_10152380(param_2);
      (**(code **)(*piVar4 + 0x24))(iVar1,0);
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 4))();
      return iVar3;
    }
  }
  if (DAT_104e03b8 == 0) {
    DAT_104e03b8 = (**(code **)(*DAT_10562cc8 + 0x11c))
                             ("shadertest/wireframevertexcolor","Other textures",1,0);
  }
  (**(code **)(*piVar4 + 0x24))(DAT_104e03b8,0);
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  return iVar3;
}



void FUN_1001e9f0(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_202 [162];
  int *piStack_160;
  undefined4 uStack_15c;
  char cStack_158;
  int *piStack_154;
  undefined4 uStack_70;
  float *pfStack_68;
  undefined4 *puStack_60;
  undefined1 auStack_2c [20];
  float *pfStack_18;
  float fStack_14;
  undefined4 uStack_10;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0xbc))("$hdrcolorscale");
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0,0);
  FUN_1001e2e0();
  (**(code **)(*piVar4 + 0x28))(2);
  (**(code **)(*piStack_154 + 0x44))(4,6,auStack_202 + -6);
  FUN_1001dff0(piVar4,4,auStack_202 + -0x12);
  FUN_1001e060();
  FUN_1016b5c0(pfStack_18,auStack_2c);
  FUN_1001e160(uStack_10);
  *puStack_60 = 0;
  puStack_60[1] = 0x3f800000;
  pfVar5 = (float *)FUN_101736a0();
  fVar10 = -fStack_14;
  fVar7 = *pfVar5 * fVar10 + *pfStack_18;
  fVar9 = pfVar5[1] * fVar10 + pfStack_18[1];
  fVar8 = fVar10 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10173690();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fVar10 + fVar7;
  pfStack_68[1] = fVar1 * fVar10 + fVar9;
  pfStack_68[2] = fVar2 * fVar10 + fVar8;
  FUN_1001e0e0();
  FUN_1001e160(uStack_10);
  *puStack_60 = 0;
  puStack_60[1] = 0;
  pfVar5 = (float *)FUN_101736a0();
  fVar8 = *pfVar5 * fStack_14 + *pfStack_18;
  fVar7 = pfVar5[1] * fStack_14 + pfStack_18[1];
  fVar9 = fStack_14 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10173690();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fVar10 + fVar8;
  pfStack_68[1] = fVar1 * fVar10 + fVar7;
  pfStack_68[2] = fVar2 * fVar10 + fVar9;
  FUN_1001e0e0();
  FUN_1001e160(uStack_10);
  *puStack_60 = 0x3f800000;
  puStack_60[1] = 0;
  pfVar5 = (float *)FUN_101736a0();
  fVar8 = *pfVar5 * fStack_14 + *pfStack_18;
  fVar7 = pfVar5[1] * fStack_14 + pfStack_18[1];
  fVar9 = fStack_14 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10173690();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fStack_14 + fVar8;
  pfStack_68[1] = fVar1 * fStack_14 + fVar7;
  pfStack_68[2] = fVar2 * fStack_14 + fVar9;
  FUN_1001e0e0();
  FUN_1001e160(uStack_10);
  *puStack_60 = 0x3f800000;
  puStack_60[1] = 0x3f800000;
  pfVar5 = (float *)FUN_101736a0();
  fVar9 = *pfVar5 * fVar10 + *pfStack_18;
  fVar8 = pfVar5[1] * fVar10 + pfStack_18[1];
  fVar10 = fVar10 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10173690();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fStack_14 + fVar9;
  pfStack_68[1] = fVar1 * fStack_14 + fVar8;
  pfStack_68[2] = fVar2 * fStack_14 + fVar10;
  FUN_1001e0e0();
  if (cStack_158 != '\0') {
    uVar6 = FUN_1001e460(uStack_15c,uStack_70);
    FUN_1001e1c0(uStack_15c,uVar6);
  }
  (**(code **)(*piStack_160 + 0x50))(uStack_70,0,auStack_202 + -0x12);
  (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void FUN_1001ee50(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uVar8;
  float10 fVar9;
  float local_208;
  float local_204;
  float local_200;
  undefined1 uStack_1fc;
  undefined1 local_1fb;
  undefined1 local_1fa;
  undefined1 local_1f9;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  char cStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_118;
  undefined4 uStack_d4;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_64;
  float *pfStack_5c;
  undefined4 *puStack_54;
  undefined4 *puStack_34;
  float fStack_18;
  float fStack_14;
  undefined1 uStack_10;
  
  local_1fb = (undefined1)((uint)param_4 >> 8);
  local_1fa = (undefined1)((uint)param_4 >> 0x10);
  local_208 = 1.0;
  local_1f9 = (undefined1)((uint)param_4 >> 0x18);
  local_204 = 0.0;
  local_200 = 0.0;
  pfVar5 = (float *)FUN_10173660();
  local_1f8 = *pfVar5 - *param_1;
  local_1f4 = pfVar5[1] - param_1[1];
  local_1f0 = pfVar5[2] - param_1[2];
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if ((float10)0.001 <= fVar9) {
    pfVar5 = (float *)FUN_101736a0();
    local_208 = pfVar5[1] * local_1f0 - pfVar5[2] * local_1f4;
    local_204 = pfVar5[2] * local_1f8 - local_1f0 * *pfVar5;
    local_200 = local_1f4 * *pfVar5 - pfVar5[1] * local_1f8;
    fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
    if (fVar9 < (float10)0.001) {
      pfVar5 = (float *)FUN_10173690();
      fVar3 = local_1f4 * pfVar5[2] - local_1f0 * pfVar5[1];
      fVar2 = local_1f0 * *pfVar5 - local_1f8 * pfVar5[2];
      fVar1 = local_1f8 * pfVar5[1] - *pfVar5 * local_1f4;
      (*(code *)PTR_FUN_104d4da8)();
      local_208 = local_1f0 * fVar2 - local_1f4 * fVar1;
      local_204 = fVar1 * local_1f8 - local_1f0 * fVar3;
      local_200 = local_1f4 * fVar3 - fVar2 * local_1f8;
    }
  }
  FUN_1001e2e0();
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  piVar7 = (int *)(**(code **)(*piVar6 + 0xe0))();
  uStack_13c = 1;
  uStack_140 = 7;
  piStack_144 = piVar7;
  (**(code **)(*piVar7 + 0x28))(2);
  (**(code **)(*piStack_148 + 0x44))(4,6,&uStack_1fc);
  piStack_138 = piVar7 + 1;
  uStack_12c = uStack_16c;
  uStack_13c = uStack_158;
  uStack_130 = 0;
  uStack_134 = 6;
  uStack_118 = 0;
  piStack_148 = (int *)uStack_164;
  uStack_128 = 0;
  FUN_1001dff0(piVar7,4,&local_208);
  uStack_128 = 0;
  FUN_1001e060();
  uVar8 = CONCAT31(CONCAT21(CONCAT11((char)((uint)unaff_EBP >> 0x18),uStack_10),
                            (char)((uint)unaff_EBP >> 8)),(char)((uint)unaff_EBP >> 0x10));
  *puStack_34 = uVar8;
  *puStack_54 = 0;
  puStack_54[1] = 0x3f800000;
  fVar3 = -fStack_14;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar4 = -fStack_18;
  *pfStack_5c = fVar4 * 0.0 + fVar3 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fVar4 + fVar3 * 0.0 + fVar1;
  pfStack_5c[2] = fVar4 * unaff_ESI + fVar3 * 0.0 + fVar2;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0;
  puStack_54[1] = 0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fVar4 * 0.0 + fStack_14 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fVar4 + fStack_14 * 0.0 + fVar1;
  pfStack_5c[2] = fVar4 * unaff_ESI + fStack_14 * 0.0 + fVar2;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0x3f800000;
  puStack_54[1] = 0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fStack_18 * 0.0 + fStack_14 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fStack_18 + fStack_14 * 0.0 + fVar1;
  pfStack_5c[2] = fStack_18 * unaff_ESI + fStack_14 * 0.0 + fVar2;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0x3f800000;
  puStack_54[1] = 0x3f800000;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fStack_18 * 0.0 + fVar3 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fStack_18 + fVar3 * 0.0 + fVar1;
  pfStack_5c[2] = fStack_18 * unaff_ESI + fVar3 * 0.0 + fVar2;
  FUN_1001e0e0();
  if (cStack_14c != '\0') {
    uVar8 = FUN_1001e460(uStack_150,uStack_64);
    FUN_1001e1c0(uStack_150,uVar8);
  }
  (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&local_208);
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_160 = 0;
  uStack_d4 = 0xffffffff;
  (**(code **)(*piVar7 + 0x30))(0xffffffff,0);
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  FUN_1001e280();
  return;
}



void FUN_1001f3f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6,float *param_7,float param_8,float param_9,float param_10,
                 float param_11,undefined4 param_12,int param_13,uint param_14,float *param_15,
                 float param_16,undefined4 param_17)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST1;
  float fStack_2a4;
  int iStack_2a0;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 uStack_260;
  uint uStack_25c;
  int iStack_258;
  float *pfStack_254;
  int *piStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float *pfStack_23c;
  uint uStack_238;
  float fStack_234;
  undefined **ppuStack_230;
  undefined4 uStack_4;
  
  uVar3 = FUN_10323720(param_5);
  iVar4 = FUN_1001e8e0(param_3,uVar3);
  iVar7 = 0;
  if ((iVar4 != 0) && (1 < param_13)) {
    if ((*(int **)(iVar4 + 0x10) != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 0x10) + 0xbc))
                                  ("$hdrcolorscale",&DAT_104e03c0), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0xc))(param_17);
    }
    fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*param_7 * *param_7 + param_7[1] * param_7[1] +
                                param_7[2] * param_7[2]);
    fVar9 = (float10)param_9;
    if (fVar9 < (float10)param_8) {
      fVar9 = (float10)param_8;
    }
    fVar10 = (float10)1;
    if ((fVar10 / (float10)(param_13 + -1)) * fVar8 < fVar9 * (float10)0.5 * (float10)1.414) {
      param_13 = FUN_10323720();
      param_13 = param_13 + 1;
      fVar10 = extraout_ST0;
      fVar8 = extraout_ST1;
      if (param_13 < 2) {
        param_13 = 2;
      }
    }
    if (param_1 < param_13) {
      param_13 = param_1;
    }
    fVar10 = fVar10 / (float10)(param_13 + -1);
    fStack_290 = (float)fVar10;
    fStack_288 = (float)(fVar8 * (float10)0.01);
    if ((param_14 & 0x200) == 0) {
      fVar10 = fVar8 * (float10)0.01 * fVar10;
    }
    fVar9 = (float10)FUN_103241da();
    fStack_284 = (float)fVar9;
    uStack_238 = param_14 & 0x10;
    if (uStack_238 == 0) {
      param_10 = fStack_288 * param_10;
    }
    else {
      if (param_13 < 0x10) {
        fStack_290 = 0.06666667;
        param_13 = 0x10;
      }
      param_10 = param_10 * 100.0;
      fStack_288 = (float)param_13 * 0.1;
    }
    iStack_258 = FUN_10323720();
    fStack_2a4 = 1.0;
    uStack_25c = param_14 & 0x40;
    if (uStack_25c != 0) {
      fStack_2a4 = 0.0;
    }
    fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*param_7 * *param_7 +
                                param_7[1] * param_7[1] + param_7[2] * param_7[2]);
    fVar9 = (float10)param_16 / fVar9;
    if (fVar9 <= (float10)1) {
      if (fVar9 < (float10)1e-06) {
        fVar9 = (float10)1e-06;
      }
    }
    else {
      fVar9 = (float10)1;
    }
    fVar1 = (float)fVar9;
    FUN_1001e590();
    piVar5 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    piStack_250 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    ppuStack_230 = CBeamSegDraw::vftable;
    FUN_1001e2e0();
    uStack_4 = 0;
    FUN_10284560(piVar5,param_13,0,0,0);
    iStack_2a0 = 0;
    if (0 < param_13) {
      do {
        uStack_260 = 0x3f800000;
        fStack_234 = (float)iStack_2a0 * fStack_290;
        if (uStack_25c == 0) {
          if ((param_14 & 0x80) != 0) {
            fStack_2a4 = 1.0 - fStack_234 / fVar1;
          }
        }
        else if ((param_14 & 0x80) == 0) {
          fStack_2a4 = fStack_234 / fVar1;
        }
        else if (0.5 <= fStack_234) {
          fStack_2a4 = (1.0 - fStack_234 / fVar1) * 2.0;
        }
        else {
          fStack_2a4 = (fStack_234 / fVar1) * 2.0;
        }
        if (0.0 <= fStack_2a4) {
          if (1.0 < fStack_2a4) {
            fStack_2a4 = 1.0;
          }
        }
        else {
          fStack_2a4 = 0.0;
        }
        fStack_274 = *param_15 * fStack_2a4;
        fStack_270 = param_15[1] * fStack_2a4;
        fStack_26c = fStack_2a4 * param_15[2];
        fStack_280 = *param_7 * fStack_234 + *param_6;
        fStack_27c = param_7[1] * fStack_234 + param_6[1];
        fStack_278 = param_7[2] * fStack_234 + param_6[2];
        if (param_10 != 0.0) {
          fVar2 = *(float *)(param_2 + (iVar7 >> 0x10) * 4) * param_10;
          if (uStack_238 == 0) {
            fStack_280 = fStack_248 * fVar2 + fStack_280;
            fStack_27c = fStack_244 * fVar2 + fStack_27c;
            fStack_278 = fVar2 * fStack_240 + fStack_278;
          }
          else {
            pfStack_23c = &fStack_28c;
            pfStack_254 = &fStack_294;
            fStack_24c = fStack_234 * fStack_288 * 3.1415927 + param_11;
            fVar9 = (float10)fcos((float10)fStack_24c);
            fVar8 = (float10)fsin((float10)fStack_24c);
            fStack_28c = (float)fVar9;
            fStack_294 = (float)fVar8;
            pfVar6 = (float *)FUN_101736a0();
            fStack_294 = fStack_294 * fVar2;
            fStack_280 = *pfVar6 * fStack_294 + fStack_280;
            fStack_27c = pfVar6[1] * fStack_294 + fStack_27c;
            fStack_278 = fStack_294 * pfVar6[2] + fStack_278;
            pfVar6 = (float *)FUN_10173690();
            fStack_28c = fStack_28c * fVar2;
            fStack_280 = fStack_28c * *pfVar6 + fStack_280;
            fStack_27c = pfVar6[1] * fStack_28c + fStack_27c;
            fStack_278 = fStack_28c * pfVar6[2] + fStack_278;
          }
        }
        if (param_9 == param_8) {
          fStack_264 = param_8;
        }
