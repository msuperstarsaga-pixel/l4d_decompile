      }
    }
    fVar3 = (float10)FUN_10057b00();
    fVar2 = (float10)0.0;
    if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
      FUN_10057b10(0x447a0000);
      (**(code **)(*param_1 + 0xf0))();
    }
    return 0;
  }
  iVar1 = FUN_10125a90();
  if (iVar1 == 0) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
  }
  else if ((*(byte *)(param_1[2] + 0x28) & 2) == 0) {
    FUN_101fb200(0);
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return 1;
  }
  return 0;
}



void __thiscall
FUN_101fbce0(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,float *param_6,
            int param_7,undefined4 param_8,undefined4 param_9,char param_10)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_14 = param_4[1];
  local_c = *param_4 - *param_3;
  local_18 = *param_4;
  local_8 = param_4[1] - param_3[1];
  local_10 = param_4[2];
  local_4 = param_4[2] - param_3[2];
  cVar5 = (**(code **)(*param_2 + 0x4b4))();
  if (cVar5 == '\0') {
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    uVar2 = *(undefined4 *)(iVar6 + 0x14);
  }
  else {
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    uVar2 = *(undefined4 *)(iVar6 + 0x2c);
  }
  iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  uStack_3c = *(undefined4 *)(iVar6 + 0xc);
  iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  uStack_38 = *(undefined4 *)(iVar6 + 0x10);
  uStack_34 = uVar2;
  cVar5 = (**(code **)(*param_2 + 0x4b4))();
  if (cVar5 == '\0') {
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    uVar2 = *(undefined4 *)(iVar6 + 0x20);
  }
  else {
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    uVar2 = *(undefined4 *)(iVar6 + 0x38);
  }
  iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  uStack_48 = *(undefined4 *)(iVar6 + 0x18);
  iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  uStack_44 = *(undefined4 *)(iVar6 + 0x1c);
  fStack_24 = *param_3;
  fStack_20 = param_3[1];
  fStack_1c = param_3[2];
  param_4 = (float *)0x0;
  uStack_40 = uVar2;
  if (param_10 != '\0') {
    fStack_28 = (float)param_2[0x39f] + fStack_1c;
    fStack_30 = fStack_24;
    fStack_2c = fStack_20;
    FUN_101f92f0(&fStack_24,&fStack_30,&uStack_3c,&uStack_48,param_9,param_8,param_7);
    if ((0.0 < *(float *)(param_7 + 0x2c)) && (*(char *)(param_7 + 0x37) == '\0')) {
      fStack_24 = *(float *)(param_7 + 0xc);
      fStack_20 = *(float *)(param_7 + 0x10);
      fStack_1c = *(float *)(param_7 + 0x14);
      param_4 = (float *)(fStack_1c - param_3[2]);
      local_10 = (float)param_4 + local_10;
    }
  }
  if (*(char *)((int)param_1 + 0x659) == '\0') {
    FUN_101f92f0(&fStack_24,&local_18,&uStack_3c,&uStack_48,param_9,param_8,param_7);
  }
  else {
    FUN_101f92f0(&fStack_24,&local_18,&uStack_3c,&uStack_48,param_9,param_8,param_7);
    if ((*(char *)(param_7 + 0x37) == '\0') && (*(float *)(param_7 + 0x2c) < 1.0)) {
      (**(code **)(*param_1 + 0x98))(&fStack_24,&local_18,param_7);
    }
  }
  if (*(float *)(param_7 + 0x2c) < 1.0) {
    if ((*(int *)(param_7 + 0x4c) != 0) && (*(char *)((int)param_1 + 0x659) != '\0')) {
      FUN_100608e0(param_1[0x1de],param_7 + 0x4c);
      (**(code **)(*DAT_10517298 + 8))(param_7,param_6);
    }
    if (*(float *)(param_7 + 0x20) < param_5) {
      *(undefined4 *)(param_7 + 0x20) = 0;
      (*(code *)PTR_FUN_104d4da8)();
    }
    fVar3 = 1.0 - *(float *)(param_7 + 0x2c);
    pfVar1 = (float *)(param_7 + 0xc);
    fVar4 = *(float *)(param_7 + 0x18) * local_c * fVar3 +
            *(float *)(param_7 + 0x1c) * local_8 * fVar3 +
            *(float *)(param_7 + 0x20) * local_4 * fVar3;
    fStack_30 = local_c * fVar3 - *(float *)(param_7 + 0x18) * fVar4;
    fStack_2c = local_8 * fVar3 - *(float *)(param_7 + 0x1c) * fVar4;
    fStack_28 = local_4 * fVar3 - *(float *)(param_7 + 0x20) * fVar4;
    if (*(char *)((int)param_1 + 0x659) == '\0') {
      local_c = *pfVar1 + fStack_30;
      local_8 = *(float *)(param_7 + 0x10) + fStack_2c;
      local_4 = fStack_28 + *(float *)(param_7 + 0x14);
      FUN_101f92f0(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
    }
    else {
      local_c = fStack_30 + *pfVar1;
      local_8 = *(float *)(param_7 + 0x10) + fStack_2c;
      local_4 = fStack_28 + *(float *)(param_7 + 0x14);
      FUN_101f9d90(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
    }
    if ((*(float *)(param_7 + 0x2c) == 0.0) && (fStack_28 < 0.0)) {
      fStack_28 = 0.0;
      if (*(char *)((int)param_1 + 0x659) == '\0') {
        local_c = *pfVar1 + fStack_30;
        local_8 = *(float *)(param_7 + 0x10) + fStack_2c;
        local_4 = *(float *)(param_7 + 0x14);
        FUN_101f92f0(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
      }
      else {
        local_c = fStack_30 + *pfVar1;
        local_8 = *(float *)(param_7 + 0x10) + fStack_2c;
        local_4 = *(float *)(param_7 + 0x14);
        FUN_101f9d90(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
      }
    }
    if (*(float *)(param_7 + 0x2c) < 1.0) {
      if ((*(int *)(param_7 + 0x4c) != 0) && (*(char *)((int)param_1 + 0x659) != '\0')) {
        FUN_100608e0(param_1[0x1de],param_7 + 0x4c);
        (**(code **)(*DAT_10517298 + 8))(param_7,param_6);
      }
      fVar3 = 1.0 - *(float *)(param_7 + 0x2c);
      fVar4 = *(float *)(param_7 + 0x18) * fStack_30 * fVar3 +
              *(float *)(param_7 + 0x1c) * fStack_2c * fVar3 +
              *(float *)(param_7 + 0x20) * fVar3 * fStack_28;
      local_c = fStack_30 * fVar3 - *(float *)(param_7 + 0x18) * fVar4;
      local_8 = fStack_2c * fVar3 - *(float *)(param_7 + 0x1c) * fVar4;
      local_4 = fVar3 * fStack_28 - *(float *)(param_7 + 0x20) * fVar4;
      if (*(char *)((int)param_1 + 0x659) == '\0') {
        local_c = *pfVar1 + local_c;
        local_8 = local_8 + *(float *)(param_7 + 0x10);
        local_4 = local_4 + *(float *)(param_7 + 0x14);
        FUN_101f92f0(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
      }
      else {
        local_c = local_c + *pfVar1;
        local_8 = local_8 + *(float *)(param_7 + 0x10);
        local_4 = local_4 + *(float *)(param_7 + 0x14);
        FUN_101f9d90(pfVar1,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
      }
    }
  }
  if (0.0 < (float)param_4) {
    fStack_30 = *(float *)(param_7 + 0xc);
    fStack_2c = *(float *)(param_7 + 0x10);
    fStack_28 = *(float *)(param_7 + 0x14);
    local_4 = fStack_28 - (float)param_4;
    local_c = fStack_30;
    local_8 = fStack_2c;
    FUN_101f92f0(&fStack_30,&local_c,&uStack_3c,&uStack_48,param_9,param_8,param_7);
  }
  local_c = *(float *)(param_7 + 0xc) - *param_3;
  local_8 = *(float *)(param_7 + 0x10) - param_3[1];
  local_4 = *(float *)(param_7 + 0x14) - param_3[2];
  cVar5 = FUN_101eea90(param_2[0x5cb]);
  if (cVar5 == '\0') {
    local_4 = 0.0;
  }
  fVar3 = 1.0 / *(float *)(PTR_DAT_104aa844 + 0x10);
  *param_6 = local_c * fVar3;
  param_6[1] = local_8 * fVar3;
  param_6[2] = fVar3 * local_4;
  return;
}



void __thiscall FUN_101fc280(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined1 auStack_ac [12];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_58 [12];
  float afStack_4c [5];
  float fStack_38;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*param_2 + 0x214))();
  if (cVar2 == '\0') {
    return;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0xfc);
  param_1[0x1e5] = (int)param_2;
  param_1[1] = (int)param_2;
  DAT_10541fdc = param_3;
  uVar3 = (*pcVar1)(8);
  DAT_10541fdc = (int *)0x0;
  param_1[0x1e5] = 0;
  param_1[1] = 0;
  FUN_100446a0();
  uStack_e8 = (float)param_2[0x45];
  fStack_e4 = (float)param_2[0x46];
  fStack_e0 = (float)param_2[0x47];
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))();
  fStack_b4 = pfVar4[1];
  fStack_b8 = *pfVar4;
  fStack_b0 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*param_3 + 0x10c))();
  pfVar5 = (float *)(**(code **)(*param_2 + 0x10c))();
  fStack_c4 = *pfVar5 - *pfVar4;
  fStack_c0 = pfVar5[1] - pfVar4[1];
  fStack_bc = 0.0;
  cVar2 = FUN_1003f2c0(0x3c23d70a);
  if (cVar2 != '\0') goto LAB_101fc4ef;
  (*(code *)PTR_FUN_104d4da8)();
  fStack_d0 = fStack_b8 + fStack_c4 * 6.0;
  fStack_cc = fStack_b4 + fStack_c0 * 6.0;
  fStack_c8 = fStack_bc * 6.0 + fStack_b0;
  uVar6 = (**(code **)(*param_1 + 0x40))(0,param_2);
  FUN_101fbce0(param_2,&fStack_b8,&fStack_d0,0x3f333333,&uStack_e8,auStack_ac,uVar3,uVar6,0);
  fStack_dc = fStack_a0 - fStack_d0;
  fStack_d8 = fStack_9c - fStack_cc;
  fStack_d4 = fStack_98 - fStack_c8;
  cVar2 = FUN_1003f2c0(0x3c23d70a);
  if (cVar2 == '\0') {
    fStack_dc = uStack_e8;
    fStack_d8 = fStack_e4;
    fStack_d4 = fStack_e0;
    FUN_101fbce0(param_2,&fStack_b8,&fStack_d0,0x3f333333,&uStack_e8,auStack_58,uVar3,uVar6,1);
    if ((fStack_38 <= 0.7) ||
       (fStack_dc * fStack_dc + fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8 <=
        uStack_e8 * uStack_e8 + fStack_e0 * fStack_e0 + fStack_e4 * fStack_e4)) goto LAB_101fc4e3;
    pfVar4 = afStack_4c;
  }
  else {
LAB_101fc4e3:
    pfVar4 = &fStack_a0;
  }
  FUN_100440f0(pfVar4);
LAB_101fc4ef:
  (**(code **)(*param_1 + 0x100))(auStack_ac + -0x40);
  return;
}



void __fastcall FUN_101fc510(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 unaff_EDI;
  undefined4 uVar9;
  undefined1 auStack_c2 [2];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_40;
  undefined4 uStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0xfc))(8);
  param_1[0x1de] = 0;
  iVar1 = param_1[2];
  fStack_b8 = *(float *)(iVar1 + 0x40);
  uStack_b4 = *(undefined4 *)(iVar1 + 0x44);
  uStack_b0 = *(undefined4 *)(iVar1 + 0x48);
  uVar9 = 0;
  uVar8 = (**(code **)(*param_1 + 0x40))(0,0,0);
  FUN_101fbce0(param_1[0x1e5],iVar1 + 0x9c,uStack_8,fStack_4,&fStack_c0,&uStack_b4,unaff_EDI,uVar8,
               uVar9);
  cVar7 = FUN_1003f2c0(0x3c23d70a);
  if (cVar7 == '\0') {
    iVar1 = param_1[2];
    fVar2 = *(float *)(iVar1 + 0x40);
    fVar3 = *(float *)(iVar1 + 0x44);
    fVar4 = *(float *)(iVar1 + 0x48);
    uVar9 = 1;
    uVar8 = (**(code **)(*param_1 + 0x40))(0,0,1);
    FUN_101fbce0(param_1[0x1e5],iVar1 + 0x9c,uStack_8,fStack_4,auStack_c2 + -10,auStack_60,unaff_EDI
                 ,uVar8,uVar9);
    if ((fStack_4 < fStack_40) &&
       (fStack_c0 * fStack_c0 + fStack_b8 * fStack_b8 + fStack_bc * fStack_bc <
        fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3)) {
      FUN_101f9ef0(auStack_60,uStack_8,unaff_EDI);
      iVar1 = param_1[2];
      *(undefined4 *)(iVar1 + 0x9c) = uStack_54;
      *(undefined4 *)(iVar1 + 0xa0) = uStack_50;
      *(undefined4 *)(iVar1 + 0xa4) = uStack_4c;
      *(float *)(iVar1 + 0x40) = fVar2;
      *(float *)(iVar1 + 0x44) = fVar3;
      *(float *)(iVar1 + 0x48) = fVar4;
      (**(code **)(*param_1 + 0x100))(auStack_c2 + -0xe);
      return;
    }
  }
  FUN_101f9ef0(&uStack_b4,uStack_8,unaff_EDI);
  iVar1 = param_1[2];
  iVar5 = *param_1;
  *(undefined4 *)(iVar1 + 0x9c) = uStack_a8;
  pcVar6 = *(code **)(iVar5 + 0x100);
  *(undefined4 *)(iVar1 + 0xa0) = uStack_a4;
  *(undefined4 *)(iVar1 + 0xa4) = uStack_a0;
  *(float *)(iVar1 + 0x40) = fStack_c0;
  *(float *)(iVar1 + 0x44) = fStack_bc;
  *(float *)(iVar1 + 0x48) = fStack_b8;
  (*pcVar6)(auStack_c2 + -0xe);
  return;
}



void __fastcall FUN_101fc750(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float unaff_ESI;
  float10 fVar4;
  undefined4 local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  iVar3 = param_1[0x1e5];
  if (iVar3 == 0) goto LAB_101fc981;
  if (*(char *)(iVar3 + 0x2314) != '\0') {
    FUN_101f9100();
    return;
  }
  cVar2 = FUN_101ee9d0(*(undefined4 *)(iVar3 + 0x172c));
  if (cVar2 == '\0') {
    cVar2 = FUN_101eea90(*(undefined4 *)(param_1[0x1e5] + 0x172c));
    if (cVar2 != '\0') goto LAB_101fc7a2;
  }
  else {
LAB_101fc7a2:
    iVar3 = FUN_101f01a0();
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1[0x1e5] + 0x1458) + 0x1c))(&local_18);
      (**(code **)(**(int **)(param_1[0x1e5] + 0x1458) + 0x20))();
      cVar2 = FUN_101dcca0(5);
      if ((cVar2 == '\0') || (*(int *)(param_1[0x1e5] + 0x172c) != 0x4b8)) {
        iVar3 = param_1[2];
        fStack_10 = *(float *)(iVar3 + 0x9c) + unaff_ESI;
        local_c = *(float *)(iVar3 + 0xa0) + local_18;
        fStack_8 = *(float *)(iVar3 + 0xa4) + fStack_14;
        fVar4 = (float10)(**(code **)(*param_1 + 0x38))();
        FUN_101fc510(&fStack_10,(float)fVar4);
      }
      else {
        iVar3 = param_1[2];
        fStack_10 = *(float *)(iVar3 + 0x9c) + unaff_ESI;
        local_c = *(float *)(iVar3 + 0xa0) + local_18;
        fStack_8 = *(float *)(iVar3 + 0xa4) + fStack_14;
        FUN_100d6340(&fStack_10);
        fVar1 = 1.0 / *(float *)(PTR_DAT_104aa844 + 0x10);
        iVar3 = param_1[2];
        *(float *)(iVar3 + 0x40) = unaff_ESI * fVar1;
        *(float *)(iVar3 + 0x44) = local_18 * fVar1;
        *(float *)(iVar3 + 0x48) = fStack_14 * fVar1;
      }
      cVar2 = FUN_101eea90(*(undefined4 *)(param_1[0x1e5] + 0x172c));
      if (cVar2 == '\0') {
        FUN_100d96d0();
      }
      (**(code **)(*param_1 + 0xc0))();
      return;
    }
  }
  iVar3 = FUN_101f01a0();
  if (iVar3 != 0) {
    (**(code **)(**(int **)(param_1[0x1e5] + 0x1458) + 0x1c))(&local_c);
    (**(code **)(**(int **)(param_1[0x1e5] + 0x1458) + 0x20))();
    local_18 = *(float *)(param_1[2] + 0xa0) + local_c;
    fStack_14 = *(float *)(param_1[2] + 0xa4) + fStack_8;
    fVar4 = (float10)(**(code **)(*param_1 + 0x38))();
    FUN_101fc510((int)register0x00000010 + -0x1c,(float)fVar4);
    FUN_100d96d0();
    (**(code **)(*param_1 + 0xc0))();
    FUN_10125a90();
    return;
  }
LAB_101fc981:
  FUN_10041f60(2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fc9a0(int *param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_b8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [8];
  float fStack_50;
  float fStack_44;
  float fStack_38;
  
  if ((((param_1[0x1e5] != 0) && (uVar2 = *(uint *)(param_1[0x1e5] + 0x1aa8), uVar2 != 0xffffffff))
      && (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) {
    iVar8 = param_1[2];
    local_70 = *(float *)(iVar8 + 0x9c);
    local_6c = *(float *)(iVar8 + 0xa0);
    local_68 = *(float *)(iVar8 + 0xa4);
    FUN_101eee80(&local_a0,0);
    cVar6 = FUN_1003f2c0(0x3c23d70a);
    if (cVar6 != '\0') {
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x28))();
      local_a0 = *pfVar7;
      local_9c = pfVar7[1];
      local_98 = pfVar7[2];
    }
    fVar4 = local_a0 - local_70;
    fVar14 = local_9c - local_6c;
    local_a4 = local_98 - local_68;
    iVar8 = FUN_10125a90();
    fVar5 = fVar4 * fVar4 + fVar14 * fVar14;
    if (local_a4 < 0.0) {
      local_a4 = 0.0;
    }
    if (iVar8 == 0) {
      fVar11 = (float10)(**(code **)(*param_1 + 0x38))();
      if ((fVar11 != (float10)-1.0) && (0.0 < local_a4)) {
        local_a4 = 0.0;
      }
    }
    else if ((2500.0 < fVar5) && (0.0 < local_a4)) {
      local_a4 = 0.0;
    }
    (*(code *)PTR_FUN_104d4da8)();
    iVar8 = param_1[0x1e5];
    if (*(float *)(iVar8 + 0x1ab0) <= 0.0) {
      fVar11 = (float10)99999.9;
    }
    else {
      fVar11 = (float10)FUN_100c8250();
      fVar11 = fVar11 - (float10)*(float *)(iVar8 + 0x1ab0);
    }
    iVar8 = param_1[2];
    fVar1 = (float)fVar11;
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                (*(float *)(iVar8 + 0x40) * *(float *)(iVar8 + 0x40) +
                                 *(float *)(iVar8 + 0x44) * *(float *)(iVar8 + 0x44) +
                                 *(float *)(iVar8 + 0x48) * *(float *)(iVar8 + 0x48));
    fStack_94 = (float)fVar11;
    iVar8 = 0;
    if ((_DAT_10545fcc & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar12 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10545fd4);
    iVar8 = 0;
    if ((_DAT_10546044 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar9 = 0;
    fStack_b8 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1054604c) * *(float *)(PTR_DAT_104aa844 + 0x10)
                * fVar12 + fStack_94;
    if ((_DAT_10546044 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar9 * 0x10 + 0x2c + DAT_1054604c) <= fStack_b8) {
      iVar8 = 0;
      if ((_DAT_10546044 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_b8 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1054604c);
    }
    iVar8 = 0;
    if ((_DAT_10545a2c & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fVar1 < *(float *)(iVar8 * 0x10 + 0x2c + DAT_10545a34)) {
      fStack_b8 = 0.0;
    }
    fStack_b8 = fStack_b8 * *(float *)(PTR_DAT_104aa844 + 0x10);
    iVar8 = param_1[2];
    uStack_7c = *(undefined4 *)(iVar8 + 0x9c);
    fStack_78 = *(float *)(iVar8 + 0xa0);
    fStack_5c = *(float *)(iVar8 + 0xa4);
    fStack_94 = fVar4 * fStack_b8 + local_70;
    fStack_90 = local_6c + fVar14 * fStack_b8;
    fStack_8c = fStack_b8 * local_a4 + local_68;
    fStack_74 = fStack_5c - 48.0;
    uStack_64 = uStack_7c;
    fStack_60 = fStack_78;
    fStack_5c = (float)(**(code **)(*param_1 + 0xfc))(8);
    uVar10 = (**(code **)(*param_1 + 0x40))(0,0,fStack_5c,auStack_58,0x3f333333,0);
    uVar10 = (**(code **)(*param_1 + 0x34))(uVar10);
    uVar10 = (**(code **)(*param_1 + 0x30))(uVar10);
    FUN_100da690(param_1[0x1d9],&local_70,&fStack_88,uVar10);
    (**(code **)(*param_1 + 0x100))(&uStack_64);
    fVar12 = local_6c - fStack_50;
    if ((!NAN(fStack_44) && 0.7 < fStack_44 != (fStack_44 == 0.7)) && (24.0 < fVar12)) {
      fStack_8c = fStack_74;
      fStack_88 = local_70;
      if (fVar5 <= 2500.0) {
        fStack_84 = local_6c - (fVar12 - 24.0);
      }
      else {
        fStack_84 = fStack_50;
      }
      iVar8 = *param_1;
      uVar10 = (**(code **)(iVar8 + 0x40))(0,0,8,&uStack_64);
      (**(code **)(iVar8 + 0x3c))(&uStack_7c,&fStack_94,uVar10);
      if (0.0 < fStack_38) {
        fVar14 = fStack_50;
      }
    }
    iVar8 = 0;
    if ((_DAT_10545dec & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar5 = -*(float *)(iVar8 * 0x10 + 0x2c + DAT_10545df4);
    if ((fVar12 < 36.0) && (fVar12 * 0.5 < fVar12)) {
      fVar12 = (24.0 - fVar12) * 0.041666668;
      if (fVar12 <= 1.0) {
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        fVar5 = fVar12 * fVar5;
      }
      else {
        fVar5 = fVar5 * 1.0;
      }
    }
    fVar13 = *(float *)(PTR_DAT_104aa844 + 0x10) * 0.0;
    fVar12 = *(float *)(PTR_DAT_104aa844 + 0x10);
    local_98 = fVar13 * fVar12 + local_a4;
    fStack_94 = fVar13 * fVar12 + local_a0;
    fStack_90 = fVar12 * *(float *)(PTR_DAT_104aa844 + 0x10) * fVar5 + local_9c;
    if (((*(char *)(param_1[0x1e5] + 0x1ac0) != '\0') &&
        (fVar11 = (float10)(**(code **)(*param_1 + 0x38))(), fVar11 != (float10)-1.0)) &&
       (fStack_78 < fStack_90)) {
      fStack_90 = fStack_78;
    }
    fVar12 = fVar1 - *(float *)(param_1[2] + 0x9c);
    fVar13 = fVar4 - *(float *)(param_1[2] + 0xa0);
    fVar5 = fVar1 - local_98;
    local_a0 = fVar4 - fStack_94;
    FUN_101cd8c0();
    FUN_101cd8c0();
    fVar5 = fVar5 * fVar12 + local_a0 * fVar13;
    if (!NAN(fVar5) && fVar5 < 0.0 != (fVar5 == 0.0)) {
      local_98 = fVar1;
      fStack_94 = fVar4;
    }
    if (fVar14 < fStack_90) {
      fStack_90 = fVar14;
    }
    fVar11 = (float10)(**(code **)(*param_1 + 0x38))();
    FUN_101fc510(&local_98,(float)fVar11);
    iVar8 = param_1[2];
    if (0.0 < *(float *)(iVar8 + 0x48)) {
      *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) * 0.1;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fcff0(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float fStack_44;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  piVar3 = (int *)param_1[0x1e5];
  if ((((piVar3 != (int *)0x0) && (uVar4 = piVar3[0x6aa], uVar4 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_101fc9a0();
    return;
  }
  cVar6 = (**(code **)(*piVar3 + 0x3d8))();
  if (cVar6 != '\0') {
    FUN_101fa5e0();
  }
  FUN_102bbd80(param_1[2] + 0xc,&fStack_24,&fStack_30,auStack_c);
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar2 = *(float *)(param_1[2] + 0x30);
  uStack_1c = 0;
  uStack_28 = 0;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fStack_18 = fStack_30 * fVar2 + fStack_24 * fVar1;
  fStack_14 = fStack_2c * fVar2 + fStack_20 * fVar1;
  uStack_10 = 0;
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fStack_44 = (float)fVar9;
  if (((float10)0 != fVar9) && ((float10)*(float *)(param_1[2] + 0x38) < fVar9)) {
    fStack_44 = *(float *)(param_1[2] + 0x38);
    fVar9 = (float10)fStack_44;
  }
  iVar7 = 0;
  if ((_DAT_10517764 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar9 = (float10)fStack_44;
  }
  (**(code **)(*param_1 + 0x5c))
            (&fStack_18,(float)fVar9,*(undefined4 *)(iVar7 * 0x10 + 0x2c + DAT_1051776c));
  if (param_1[0x1e5] == 0) {
    iVar7 = param_1[1];
    fVar1 = *(float *)(iVar7 + 0x13c);
    fVar2 = *(float *)(iVar7 + 0x140);
    fVar5 = *(float *)(iVar7 + 0x144);
  }
  else {
    iVar7 = param_1[1];
    pfVar8 = (float *)FUN_101ef360();
    fVar1 = *pfVar8 + *(float *)(iVar7 + 0x13c);
    fVar2 = pfVar8[1] + *(float *)(iVar7 + 0x140);
    fVar5 = pfVar8[2] + *(float *)(iVar7 + 0x144);
  }
  iVar7 = param_1[2];
  *(float *)(iVar7 + 0x40) = *(float *)(iVar7 + 0x40) + fVar1;
  *(float *)(iVar7 + 0x44) = fVar2 + *(float *)(iVar7 + 0x44);
  *(float *)(iVar7 + 0x48) = fVar5 + *(float *)(iVar7 + 0x48);
  (**(code **)(*param_1 + 0x90))(0,0);
  if (param_1[0x1e5] == 0) {
    iVar7 = param_1[1];
    fVar1 = *(float *)(iVar7 + 0x13c);
    fVar2 = *(float *)(iVar7 + 0x140);
    fVar5 = *(float *)(iVar7 + 0x144);
  }
  else {
    iVar7 = param_1[1];
    pfVar8 = (float *)FUN_101ef360();
    fVar1 = *pfVar8 + *(float *)(iVar7 + 0x13c);
    fVar2 = pfVar8[1] + *(float *)(iVar7 + 0x140);
    fVar5 = pfVar8[2] + *(float *)(iVar7 + 0x144);
  }
  iVar7 = param_1[2];
  *(float *)(iVar7 + 0x40) = *(float *)(iVar7 + 0x40) - fVar1;
  *(float *)(iVar7 + 0x44) = *(float *)(iVar7 + 0x44) - fVar2;
  *(float *)(iVar7 + 0x48) = *(float *)(iVar7 + 0x48) - fVar5;
  (**(code **)(*param_1 + 0x10c))(0);
  return;
}



void __fastcall FUN_101fd260(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1[0x1e5] + 0x1aa8);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    FUN_100d91b0();
    return;
  }
  FUN_101fc9a0();
  (**(code **)(*param_1 + 0xc0))();
  iVar2 = FUN_10125a90();
  if (iVar2 != 0) {
    iVar2 = param_1[2];
    FUN_101c6bc0(iVar2 + 0x9c,iVar2 + 0x40,iVar2 + 0xc);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fd2e0(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar11;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [40];
  int iStack_8;
  
  iVar6 = FUN_101f0220();
  if (iVar6 != 0) {
    FUN_10235b60(&local_60);
    iVar6 = param_1[2];
    local_58 = *(float *)(iVar6 + 0xa4);
    local_60 = local_60 - *(float *)(iVar6 + 0x9c);
    local_5c = local_5c - *(float *)(iVar6 + 0xa0);
    fVar1 = local_58 - *(float *)(iVar6 + 0xa4);
    if (local_60 * local_60 + fVar1 * fVar1 + local_5c * local_5c <= 1.0) {
      return;
    }
    fVar11 = (float10)(**(code **)(*param_1 + 0x38))();
    FUN_101fc510(&local_60,(float)fVar11);
    FUN_100d96d0();
    (**(code **)(*param_1 + 0xc0))();
    return;
  }
  if ((param_1[0x1e5] != 0) && (cVar5 = FUN_101d1480(), cVar5 != '\0')) {
    FUN_101fc9a0();
    (**(code **)(*param_1 + 0xc0))();
    iVar6 = FUN_10125a90();
    if (iVar6 == 0) {
      return;
    }
    iVar6 = param_1[2];
    FUN_101c6bc0(iVar6 + 0x9c,iVar6 + 0x40,iVar6 + 0xc);
    return;
  }
  cVar5 = (**(code **)(*(int *)param_1[0x1e5] + 0x374))();
  if (((cVar5 == '\0') && (cVar5 = FUN_101efb10(), cVar5 != '\0')) &&
     (cVar5 = (**(code **)(*(int *)param_1[0x1e5] + 0x3d8))(), cVar5 != '\0')) {
    iVar6 = param_1[2];
    local_60 = *(float *)(iVar6 + 0x9c);
    local_5c = *(float *)(iVar6 + 0xa0);
    local_58 = *(float *)(iVar6 + 0xa4);
    FUN_101fa560(param_1[0x1e5],param_1[2] + 0x9c,&local_60,*(undefined4 *)(param_1[2] + 0x3c),
                 0x3f400000);
    FUN_101fa0a0(auStack_30);
    FUN_101fa140(auStack_30);
    if (iStack_8 != 0) {
      FUN_101fa5e0();
    }
    FUN_101499e0();
  }
  if (((param_1[0x1e5] == 0) || (*(float *)(param_1[0x1e5] + 0x14a8) <= 0.0)) ||
     (iVar6 = (**(code **)(*(int *)param_1[0x1e5] + 0x128))(), iVar6 == 2)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_1[0x1e5] != 0) && (iVar6 = FUN_101dccd0(), iVar6 != 0)) {
    piVar7 = (int *)FUN_101dccd0();
    fVar11 = (float10)(**(code **)(*piVar7 + 0x2b4))();
    if ((float10)0.0 <= fVar11) goto LAB_101fd55a;
  }
  if (bVar4) {
    fVar11 = (float10)FUN_10324df0();
    *(float *)(param_1[2] + 0x40) = (float)((float10)*(float *)(param_1[2] + 0x40) * fVar11);
    *(float *)(param_1[2] + 0x44) = (float)(fVar11 * (float10)*(float *)(param_1[2] + 0x44));
  }
LAB_101fd55a:
  FUN_102bbd80(param_1[2] + 0xc,&fStack_48,&fStack_54,auStack_3c);
  uStack_40 = 0;
  uStack_4c = 0;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar2 = *(float *)(param_1[2] + 0x30);
  fStack_78 = fStack_48 * fVar1 + fStack_54 * fVar2;
  fStack_74 = fVar2 * fStack_50 + fStack_44 * fVar1;
  fStack_70 = 0.0;
  fVar11 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fStack_80 = (float)fVar11;
  iVar6 = param_1[2];
  if (fVar11 <= (float10)*(float *)(iVar6 + 0x38)) {
    if (fVar11 < (float10)0) {
      fStack_80 = (float)(float10)0;
    }
  }
  else {
    fStack_80 = *(float *)(iVar6 + 0x38);
  }
  uVar3 = *(uint *)(param_1[0x1e5] + 0x2480);
  if (((uVar3 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
     (piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar7 != (int *)0x0)) {
    pfVar8 = (float *)(**(code **)(*(int *)param_1[0x1e5] + 0x28))();
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))();
    fStack_78 = *pfVar9 - *pfVar8;
    fStack_74 = pfVar9[1] - pfVar8[1];
    fStack_70 = 0.0;
    fVar11 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fStack_80 = (float)fVar11;
    iVar6 = param_1[2];
    if (fVar11 <= (float10)*(float *)(iVar6 + 0x38)) {
      if (fVar11 < (float10)0) {
        fStack_80 = (float)(float10)0;
      }
    }
    else {
      fStack_80 = *(float *)(iVar6 + 0x38);
    }
  }
  *(undefined4 *)(iVar6 + 0x48) = 0;
  iVar6 = 0;
  if ((_DAT_105176ec & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105176f4);
  cVar5 = (**(code **)(*(int *)param_1[0x1e5] + 0x374))();
  if ((cVar5 == '\0') || ((*(uint *)(param_1[2] + 0x24) & 0x20004) != 0)) {
    cVar5 = FUN_101f00f0();
    fVar2 = fVar1;
    if (cVar5 != '\0') {
      fVar2 = fVar1 * 10.0;
    }
  }
  else {
    cVar5 = FUN_101ea440(0x43a00000);
    if (cVar5 == '\0') {
      cVar5 = FUN_101ea440(0x435c0000);
      if (cVar5 == '\0') {
        fVar2 = fVar1 * 0.5;
      }
      else {
        fVar2 = fVar1 * 0.7;
      }
    }
    else {
      fVar2 = fVar1 * 0.8;
    }
  }
  (**(code **)(*param_1 + 0x68))(&fStack_78,fStack_80,fVar2);
  iVar6 = param_1[2];
  fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                              (*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                               *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                               *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
  if ((float10)*(float *)(param_1[2] + 0x38) < fVar11) {
    iVar6 = param_1[2];
    fVar11 = (float10)*(float *)(iVar6 + 0x38) / fVar11;
    *(float *)(iVar6 + 0x40) = (float)(fVar11 * (float10)*(float *)(iVar6 + 0x40));
    *(float *)(param_1[2] + 0x44) = (float)(fVar11 * (float10)*(float *)(param_1[2] + 0x44));
  }
  iVar6 = param_1[2];
  pfVar8 = (float *)FUN_101f88e0(&fStack_6c);
  iVar10 = param_1[2];
  *(float *)(iVar6 + 0x40) = *(float *)(iVar10 + 0x40) + *pfVar8;
  *(float *)(iVar6 + 0x44) = *(float *)(iVar10 + 0x44) + pfVar8[1];
  *(float *)(iVar6 + 0x48) = *(float *)(iVar10 + 0x48) + pfVar8[2];
  iVar6 = param_1[2];
  fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                              (*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                               *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                               *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
  iVar6 = param_1[2];
  if ((float10)1.0 <= fVar11) {
    fStack_78 = *(float *)(iVar6 + 0x40) * *(float *)(PTR_DAT_104aa844 + 0x10) +
                *(float *)(iVar6 + 0x9c);
    fStack_74 = *(float *)(iVar6 + 0x44) * *(float *)(PTR_DAT_104aa844 + 0x10) +
                *(float *)(iVar6 + 0xa0);
    fStack_70 = *(float *)(iVar6 + 0xa4);
    cVar5 = (**(code **)(*(int *)param_1[0x1e5] + 0x374))();
    if ((cVar5 == '\0') && (cVar5 = (**(code **)(*(int *)param_1[0x1e5] + 0x3d8))(), cVar5 != '\0'))
    {
      fStack_6c = fStack_78;
      fStack_68 = fStack_74;
      fStack_64 = fStack_70;
      FUN_101fba30(&fStack_78);
      iVar6 = param_1[2];
      fVar2 = 1.0 / *(float *)(PTR_DAT_104aa844 + 0x10);
      *(float *)(iVar6 + 0x40) = fVar2 * (fStack_78 - fStack_6c) + *(float *)(iVar6 + 0x40);
      *(float *)(iVar6 + 0x44) = (fStack_74 - fStack_68) * fVar2 + *(float *)(iVar6 + 0x44);
      *(float *)(iVar6 + 0x48) = fVar2 * (fStack_70 - fStack_64) + *(float *)(iVar6 + 0x48);
    }
    fVar11 = (float10)(**(code **)(*param_1 + 0x38))();
    FUN_101fc510(&fStack_78,(float)fVar11);
    FUN_100d96d0();
    (**(code **)(*param_1 + 0xc0))();
    FUN_101f88e0(&fStack_6c);
    iVar6 = param_1[2];
    *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) - fStack_6c;
    *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) - fStack_68;
    *(float *)(iVar6 + 0x48) = *(float *)(iVar6 + 0x48) - fStack_64;
    iVar6 = param_1[2];
    *(float *)(iVar6 + 0x68) = *(float *)(iVar6 + 0x68) + unaff_ESI * unaff_EDI;
    *(float *)(iVar6 + 0x6c) = fStack_80 * unaff_EDI + *(float *)(iVar6 + 0x6c);
    *(float *)(iVar6 + 0x70) = fVar1 * unaff_EDI + *(float *)(iVar6 + 0x70);
    FUN_100d96d0();
    iVar6 = *param_1;
    iVar10 = FUN_10125a90();
    (**(code **)(iVar6 + 0x10c))(iVar10 != 0);
  }
  else {
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    (**(code **)(*param_1 + 0xc0))();
    iVar6 = FUN_10125a90();
    if (iVar6 != 0) {
      iVar6 = param_1[2];
      FUN_101c6bc0(iVar6 + 0x9c,iVar6 + 0x40,iVar6 + 0xc);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101fda00(void)

{
  if ((_DAT_1054363c & 1) == 0) {
    _DAT_1054363c = _DAT_1054363c | 1;
    FUN_100c78d0(&DAT_10543420,"should_never_see_this",0,4,0,0);
    FUN_10144f50(&DAT_1054345c,"m_bFreezePeriod",0x20,1);
    FUN_100c78d0(&DAT_10543498,"m_iRoundTime",0x24,4,0,0);
    FUN_100c7640(&DAT_105434d4,"m_fRoundStartTime",0x28,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10543510,"m_flGameStartTime",0x2c,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1054354c,"m_iHostagesRemaining",0x30,4,0,0);
    FUN_10144f50(&DAT_10543588,"m_bMapHasBombTarget",0x34,1);
    FUN_10144f50(&DAT_105435c4,"m_bMapHasRescueZone",0x35,1);
    FUN_10144f50(&DAT_10543600,"m_bLogoMap",0x36,1);
  }
  FUN_100c7610(&DAT_1054345c,8,"DT_TerrorGameRules");
  return 1;
}



undefined ** FUN_101fdb00(void)

{
  return &PTR_LAB_104bc9f4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101fdb20(void)

{
  if ((_DAT_105436f4 & 1) == 0) {
    _DAT_105436f4 = _DAT_105436f4 | 1;
    FUN_100c78d0(&DAT_10543640,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054367c,"baseclass",0,0,PTR_DAT_104ba23c,&LAB_100c7870);
    FUN_100c7730(&DAT_105436b8,"terror_gamerules_data",0,0,&DAT_10543770,&LAB_101fdb10);
  }
  FUN_100c7610(&DAT_1054367c,2,"DT_TerrorGameRulesProxy");
  return 1;
}



undefined * FUN_101fdbb0(void)

{
  return &DAT_105436f8;
}



undefined4 __thiscall FUN_101fdbc0(undefined4 param_1,byte param_2)

{
  FUN_100dd120();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101fdc40(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_101f3320();
  iVar2 = FUN_1000b950("AMMO_TYPE_TURRET");
  if (param_3 != iVar2) {
    fVar3 = (float10)FUN_100dd160(param_1,param_2,param_3);
    return fVar3;
  }
  iVar2 = (**(code **)(*param_2 + 0x128))();
  if (iVar2 == 2) {
    iVar2 = 0;
    if ((_DAT_105437dc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_105437e4);
  }
  cVar1 = (**(code **)(*param_2 + 0x214))();
  if (cVar1 == '\0') {
    iVar2 = 0;
    if ((_DAT_105439bc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_105439c4);
  }
  (**(code **)(*param_2 + 0x214))();
  cVar1 = FUN_101dcca0(5);
  if (cVar1 == '\0') {
    iVar2 = 0;
    if ((_DAT_10543854 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1054385c);
  }
  iVar2 = 0;
  if ((_DAT_105438cc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_105438d4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_101fdd70(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_101c4b60();
  if ((char)uVar3 == '\0') {
    iVar4 = 0;
    if ((_DAT_10543a34 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10543a3c) + *(float *)(param_1 + 0x28);
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
    uVar3 = CONCAT22((short)((uint)(iVar4 * 0x10) >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



float10 FUN_101fde20(void)

{
  return (float10)0;
}



undefined4 * __thiscall FUN_101fde30(undefined4 *param_1,byte param_2)

{
  *param_1 = C_MultiplayRules::vftable;
  FUN_10127b30();
  FUN_100dd450();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



bool __fastcall FUN_101fde80(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8b) == '\0') {
    return true;
  }
  iVar1 = FUN_101dae80();
  return iVar1 != 0;
}



// WARNING (jumptable): Unable to track spacebase fully for stack

void __fastcall FUN_101fdea0(int *param_1)

{
  int **ppiVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int **ppiVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fStack_68;
  int *local_64;
  char acStack_60 [16];
  undefined1 auStack_50 [76];
  
  if ((float)param_1[0x5a3] != (float)param_1[0x5a2]) {
    param_1[0x5a3] = param_1[0x5a2];
    param_1[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
    FUN_1002fed0(0);
  }
  if ((param_1[0x1f2] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar8 = (int *)param_1[0x1f2];
  if (piVar8 == (int *)0x0) {
    return;
  }
  if (*piVar8 == 0) {
    return;
  }
  local_64 = piVar8;
  FUN_1003e680(10);
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    iVar4 = (**(code **)(*param_1 + 0x128))();
    if ((iVar4 == 2) && (iVar4 = FUN_10034b10(param_1[0x1ce]), iVar4 != 0x4b4)) {
      uVar5 = FUN_100348c0(0x4b4);
      FUN_10034430(uVar5);
      FUN_10034650();
      iVar11 = 0;
      iVar4 = FUN_1003c6d0();
      if (0 < iVar4) {
        do {
          puVar6 = (undefined4 *)FUN_1003cb50(iVar11);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[4] = 0;
          iVar11 = iVar11 + 1;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          iVar4 = FUN_1003c6d0();
        } while (iVar11 < iVar4);
      }
    }
    if (*(char *)((int)param_1 + 0x8b) != '\0') goto LAB_101fe0e1;
  }
  piVar7 = (int *)FUN_101bc3b0();
  if ((piVar7 == (int *)0x0) ||
     ((iVar4 = (**(code **)(*piVar7 + 0x580))(), iVar4 != 10 &&
      (iVar4 = (**(code **)(*piVar7 + 0x580))(), iVar4 != 0xb)))) {
    fStack_68 = 0.0;
    FUN_10016070(&fStack_68);
  }
  iVar4 = param_1[0x5a7];
  piVar7 = (int *)FUN_1003cb50(5);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  iVar4 = param_1[0x5a4];
  piVar7 = (int *)FUN_1003cb50(1);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  iVar4 = param_1[0x5a8];
  piVar7 = (int *)FUN_1003cb50(6);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  iVar4 = param_1[0x5a9];
  piVar7 = (int *)FUN_1003cb50(7);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  iVar4 = param_1[0x5a5];
  piVar7 = (int *)FUN_1003cb50(3);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  iVar4 = param_1[0x5a6];
  piVar7 = (int *)FUN_1003cb50(4);
  if (*piVar7 != iVar4) {
    *piVar7 = iVar4;
  }
  if ((param_1[0x5cb] == 0x21) || (param_1[0x5cb] == 0x22)) {
    piVar7 = (int *)FUN_1003cb50(8);
    iVar4 = FUN_1000c890(piVar8,0x4be);
    if ((*piVar7 != iVar4) || (((float)piVar7[2] == 0.0 || (cVar3 = FUN_1002f5c0(), cVar3 == '\0')))
       ) {
      FUN_101e29d0();
    }
  }
LAB_101fe0e1:
  iVar11 = 0;
  iVar4 = FUN_1003c6d0();
  if (0 < iVar4) {
    do {
      acStack_60[iVar11] = '\0';
      auStack_50[iVar11] = 0;
      piVar8 = (int *)FUN_1003cb50(iVar11);
      if (piVar8[3] < 0) {
        piVar8[3] = 0xf;
      }
      if (*piVar8 < 1) {
        piVar8[2] = 0;
        piVar8[3] = 0xf;
      }
      else {
        fVar12 = (float10)(**(code **)(*param_1 + 0x2d0))(local_64,*piVar8);
        fVar13 = (float10)(float)piVar8[5];
        switch(iVar11) {
        case 1:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5ab];
          break;
        default:
          goto switchD_101fe140_caseD_2;
        case 3:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5ac];
          break;
        case 4:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5ad];
          break;
        case 5:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5ae];
          break;
        case 6:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5af];
          break;
        case 7:
          fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x5b0];
        }
        fVar13 = fVar13 * fVar12;
switchD_101fe140_caseD_2:
        fVar15 = (float10)1;
        if (fVar13 <= fVar15) {
          if (fVar13 < (float10)0) {
            fVar13 = (float10)0;
          }
        }
        else {
          fVar13 = fVar15;
        }
        fVar14 = (float10)0;
        fVar12 = (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * fVar12 + (float10)(float)piVar8[5];
        fStack_68 = (float)fVar12;
        if (fVar12 <= fVar15) {
          if (fVar12 < fVar14) {
            fStack_68 = (float)fVar14;
            fVar12 = fVar14;
          }
        }
        else {
          fStack_68 = (float)fVar15;
          fVar12 = fVar15;
        }
        if (((iVar11 != 3) && (iVar11 != 4)) && ((float10)0.5 < ABS(fVar13 - fVar12))) {
          fStack_68 = (float)fVar13;
          uVar5 = FUN_10057920(iVar11);
          DevMsg(2,"%f: Correcting cycle for %s on layer %d\n",
                 (double)*(float *)(PTR_DAT_104aa844 + 0xc),uVar5);
          fVar12 = (float10)fStack_68;
        }
        piVar8[5] = (int)(float)fVar12;
        piVar8[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
        piVar8[4] = 0x3f800000;
        piVar8[2] = 0x3f800000;
        piVar8[3] = iVar11;
        iVar4 = FUN_10155580(*piVar8);
        if ((*(byte *)(iVar4 + 0xc) & 2) == 0) {
          fVar13 = (float10)FUN_1002ff20(local_64,*piVar8);
          fVar12 = (float10)fStack_68 * fVar13;
          if ((float10)*(float *)(iVar4 + 0x68) <= fVar12) {
            if (fVar13 - fVar12 < (float10)*(float *)(iVar4 + 0x6c)) {
              fVar2 = *(float *)(iVar4 + 0x6c);
              acStack_60[iVar11] = '\x01';
              piVar8[2] = (int)(float)((float10)1 -
                                      (fVar12 + ((float10)fVar2 - fVar13)) /
                                      (float10)*(float *)(iVar4 + 0x6c));
            }
          }
          else {
            auStack_50[iVar11] = 1;
            piVar8[2] = (int)(float)((float10)1 -
                                    ((float10)*(float *)(iVar4 + 0x68) - fVar12) /
                                    (float10)*(float *)(iVar4 + 0x68));
          }
        }
        fVar13 = (float10)0;
        if (fVar13 == (float10)(float)piVar8[2]) {
          piVar8[3] = 0xf;
        }
        else if (iVar11 == 1) {
          if ((float10)(float)param_1[0x5bf] <= fVar13) {
LAB_101fe3b4:
            piVar8[2] = (int)(float)(((float10)1 - fVar13) * (float10)(float)piVar8[2]);
          }
          else {
            fVar13 = (float10)FUN_100c8250();
            fVar13 = ((float10)(float)param_1[0x5bf] - fVar13) / (float10)(float)param_1[0x5be];
            if ((float10)0 <= fVar13) {
              if (fVar13 <= (float10)1) goto LAB_101fe3b4;
              piVar8[2] = (int)(float)(((float10)1 - (float10)1) * (float10)(float)piVar8[2]);
            }
            else {
              piVar8[2] = (int)(float)(((float10)1 - (float10)0) * (float10)(float)piVar8[2]);
            }
          }
        }
      }
      iVar11 = iVar11 + 1;
      iVar4 = FUN_1003c6d0();
    } while (iVar11 < iVar4);
  }
  iVar4 = FUN_1003cb50(1);
  local_64 = *(int **)(iVar4 + 8);
  iVar4 = FUN_1003cb50(2);
  ppiVar1 = (int **)(iVar4 + 8);
  if (1.0 - (float)local_64 <= (float)*ppiVar1) {
    local_64 = (int *)(1.0 - (float)local_64);
    ppiVar9 = &local_64;
  }
  else {
    ppiVar9 = ppiVar1;
  }
  local_64 = *ppiVar9;
  fVar12 = (float10)(float)local_64;
  fVar13 = (float10)0;
  if (fVar13 < (float10)(float)param_1[0x5bf]) {
    fVar13 = (float10)FUN_100c8250();
    fVar12 = ((float10)(float)param_1[0x5bf] - fVar13) / (float10)(float)param_1[0x5be];
    fVar13 = (float10)0;
    if (fVar13 <= fVar12) {
      if (fVar12 <= (float10)1) {
        fVar13 = fVar12;
      }
      else {
        fVar13 = (float10)1;
      }
      fVar12 = (float10)(float)local_64;
    }
    else {
      fVar12 = (float10)(float)local_64;
    }
  }
  fVar15 = (float10)0;
  if (fVar13 <= fVar12) {
    if (fVar15 < (float10)(float)param_1[0x5bf]) {
      fVar13 = (float10)FUN_100c8250();
      fVar15 = ((float10)(float)param_1[0x5bf] - fVar13) / (float10)(float)param_1[0x5be];
      if ((float10)0 <= fVar15) {
        if ((float10)1 < fVar15) {
          fVar15 = (float10)1;
        }
      }
      else {
        fVar15 = (float10)0;
      }
    }
    fVar12 = fVar15;
  }
  fVar13 = (float10)0;
  if (((float10)(float)*ppiVar1 <= fVar13) || (fVar13 != fVar12)) {
    fVar2 = *(float *)(iVar4 + 0x14);
    if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) {
      *ppiVar1 = (int *)(float)fVar12;
    }
    else {
      *ppiVar1 = (int *)(float)fVar13;
      *(undefined4 *)(iVar4 + 0xc) = 0xf;
    }
  }
  else {
    *ppiVar1 = (int *)(float)fVar13;
    *(undefined4 *)(iVar4 + 0xc) = 0xf;
  }
  local_64 = (int *)param_1[0x5ac];
  iVar4 = 3;
  uVar5 = 4;
  if ((float)param_1[0x5ac] <= (float)param_1[0x5ad]) {
    local_64 = (int *)param_1[0x5ad];
    iVar4 = 4;
    uVar5 = 3;
  }
  iVar11 = FUN_1003cb50(iVar4);
  iVar10 = FUN_1003cb50(uVar5);
  if (0.0 < *(float *)(iVar10 + 8)) {
    fVar2 = *(float *)(iVar11 + 8);
    if ((float)local_64 + 0.5 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
      fVar2 = 1.0;
    }
    fVar2 = 1.0 - fVar2;
    if (*(float *)(iVar10 + 8) <= fVar2) {
      fVar2 = *(float *)(iVar10 + 8);
    }
    if (((acStack_60[iVar4] == '\0') && (0.0 < fVar2)) && (*(float *)(iVar10 + 0x14) != 1.0)) {
      *(float *)(iVar10 + 8) = fVar2;
      return;
    }
    *(undefined4 *)(iVar10 + 8) = 0;
    *(undefined4 *)(iVar10 + 0xc) = 0xf;
    return;
  }
  return;
}



undefined4 FUN_101fe5e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0:
  case 0xb:
  case 0xe:
  case 0x10:
  case 0x12:
    return 0;
  case 1:
  case 8:
  case 9:
  case 0xd:
  case 0xf:
    return 2;
  case 2:
  case 4:
  case 7:
  case 10:
  case 0x13:
    uVar1 = 3;
    break;
  case 3:
  case 5:
  case 6:
  case 0xc:
  case 0x11:
    return 1;
  }
  return uVar1;
}



void FUN_101fe640(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  switch(param_1) {
  case 4:
    if (DAT_104bcbd8 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_CAMPAIGN_APARTMENTS_104bcbdc;
    }
    if (DAT_104bcbe0 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_CAMPAIGN_CAVES_104bcbe4;
    }
    if (DAT_104bcbe8 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_CAMPAIGN_GREENHOUSE_104bcbec;
    }
    if (DAT_104bcbf0 == param_2) {
      FUN_102c53f0(param_3,PTR_s_CONTEXT_L4D_CAMPAIGN_HILLTOP_104bcbf4,param_4);
      return;
    }
    break;
  case 5:
    uVar1 = 0;
    do {
      if (*(int *)((int)&DAT_104bcae8 + uVar1) == param_2) {
        pcVar2 = *(char **)((int)&PTR_s_CONTEXT_L4D_LEVEL_GREENHOUSE_104bcaf0 + uVar1);
      }
      if (*(int *)((int)&DAT_104bcaf4 + uVar1) == param_2) {
        pcVar2 = *(char **)((int)&PTR_s_CONTEXT_L4D_LEVEL_OFFICES_104bcafc + uVar1);
      }
      if (*(int *)((int)&DAT_104bcb00 + uVar1) == param_2) {
        pcVar2 = *(char **)((int)&PTR_s_CONTEXT_L4D_LEVEL_GARAGE_104bcb08 + uVar1);
      }
      if (*(int *)((int)&DAT_104bcb0c + uVar1) == param_2) {
        pcVar2 = *(char **)((int)&PTR_s_CONTEXT_L4D_LEVEL_AIRPORT_104bcb14 + uVar1);
      }
      if (*(int *)((int)&DAT_104bcb18 + uVar1) == param_2) {
        pcVar2 = *(char **)((int)&PTR_s_CONTEXT_L4D_LEVEL_RUNWAY_104bcb20 + uVar1);
      }
      uVar1 = uVar1 + 0x3c;
    } while (uVar1 < 0xf0);
    FUN_102c53f0(param_3,pcVar2,param_4);
    return;
  case 6:
    if (DAT_104bcbf8 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_DIFFICULTY_NORMAL_104bcbfc;
    }
    if (DAT_104bcc00 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_DIFFICULTY_HARD_104bcc04;
    }
    if (DAT_104bcc08 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_DIFFICULTY_EXPERT_104bcc0c;
    }
    if (DAT_104bcc10 == param_2) {
      FUN_102c53f0(param_3,PTR_s_CONTEXT_L4D_DIFFICULTY_IMPOSSIBL_104bcc14,param_4);
      return;
    }
    break;
  case 7:
    if (DAT_104bcc30 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_PRIVACY_INFECTED_PUB_104bcc34;
    }
    if (DAT_104bcc38 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_PRIVACY_INFECTED_FRI_104bcc3c;
    }
    if (DAT_104bcc40 == param_2) {
      FUN_102c53f0(param_3,PTR_s_CONTEXT_L4D_PRIVACY_INFECTED_INV_104bcc44,param_4);
      return;
    }
    break;
  case 8:
    if (DAT_104bcc18 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_PRIVACY_SURVIVOR_PUB_104bcc1c;
    }
    if (DAT_104bcc20 == param_2) {
      pcVar2 = PTR_s_CONTEXT_L4D_PRIVACY_SURVIVOR_FRI_104bcc24;
    }
    if (DAT_104bcc28 == param_2) {
      FUN_102c53f0(param_3,PTR_s_CONTEXT_L4D_PRIVACY_SURVIVOR_INV_104bcc2c,param_4);
      return;
    }
    break;
  default:
    pcVar2 = "Unknown";
  }
  FUN_102c53f0(param_3,pcVar2,param_4);
  return;
}



char * FUN_101fe830(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_104bcc48)[uVar1 * 2] == param_1) {
      return (&PTR_s_CONTEXT_L4D_PLAYER_ROLE_104bcc4c)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x18);
  Warning("CTF_Presence::GetPropertyIdString - Failed to find an ID string for property %d.\n",
          param_1);
  return "Unknown";
}



void __fastcall FUN_101fe870(int param_1)

{
  DAT_104df740 = &DAT_10543a98;
  *(undefined1 *)(param_1 + 0xb4) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1 + 0xac,"game_newmap",0);
  FUN_1001b830();
  return;
}



undefined4 FUN_101fe8b0(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != (char *)0x0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = __stricmp(*(char **)((int)&PTR_s_l4d_airport01_greenhouse_104bcaec + uVar2),param_1);
      if (iVar1 == 0) {
        return (&DAT_104bcae8)[iVar3 * 3];
      }
      uVar2 = uVar2 + 0xc;
      iVar3 = iVar3 + 1;
    } while (uVar2 < 0xf0);
  }
  return 0;
}



undefined4 FUN_101fe900(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_CONTEXT_L4D_PLAYER_ROLE_104bcc4c)[uVar2 * 2],param_1);
    if (iVar1 == 0) {
      return (&DAT_104bcc48)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x18);
  uVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_CONTEXT_L4D_CAMPAIGN_APARTMENTS_104bcd0c)[uVar2 * 2],param_1);
    if (iVar1 == 0) {
      return (&DAT_104bcd08)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x23);
  Warning("Presence ID not found for %s\n",param_1);
  return 0;
}



void __fastcall FUN_101fe980(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_100fc280();
  uVar2 = FUN_101fe8b0(uVar2);
  puVar1 = *(undefined4 **)(param_1 + -4);
  uVar4 = 1;
  uVar3 = FUN_101fe5e0(uVar2);
  uVar3 = FUN_10099180(1,uVar3,uVar4);
  (*(code *)*puVar1)(uVar3);
  puVar1 = *(undefined4 **)(param_1 + -4);
  uVar2 = FUN_10099180(5,uVar2,1);
  (*(code *)*puVar1)(uVar2);
  return;
}



void FUN_101fe9d0(int *param_1)

{
  char *_Str2;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  __stricmp("game_newmap",_Str2);
  return;
}



void FUN_101fe9f0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_104 [260];
  
  iVar1 = 0;
  if (0 < param_2[3]) {
    iVar2 = 0;
    do {
      if (*(int *)(*param_2 + iVar2) == 0x10000027) {
        FUN_102c5470(local_104,0x104,"maxplayers %d",((int *)(*param_2 + iVar2))[4]);
        (**(code **)(*DAT_104f319c + 0x1c))(local_104);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar1 < param_2[3]);
  }
  return;
}



void FUN_101fea60(void)

{
  FUN_101fea80();
  return;
}



void FUN_101fea70(void)

{
  FUN_101fea80();
  return;
}



int __thiscall FUN_101fea80(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xb0);
  }
  *puVar1 = CGameEventListener::vftable;
  puVar1[1] = 0xd;
  if (*(char *)(puVar1 + 2) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  FUN_1001bad0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101feae0(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(0);
  return;
}



void __thiscall FUN_101feaf0(int *param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    iVar2 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar2) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
        uVar4 = *puVar1 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    else {
      uVar4 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)uVar4) {
      FUN_100302f0(1);
      iVar2 = param_1[1];
      if ((int)(uint)*puVar1 < iVar2) {
        puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar3 = &local_2;
      }
      uVar4 = *puVar3;
      if (iVar2 <= (int)(uint)uVar4) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar4;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 6 + (uint)uVar4 * 8);
  }
  iVar2 = (uint)uVar4 * 8;
  if (param_2 == '\0') {
    *(ushort *)(iVar2 + 6 + *param_1) = uVar4;
    *(ushort *)(iVar2 + 4 + *param_1) = uVar4;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar2 + 6 + *param_1) = 0xffff;
  *(undefined2 *)(iVar2 + 4 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101fec10(int param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfStack_70;
  float fStack_6c;
  float *pfStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float *pfStack_58;
  float *pfStack_54;
  float *pfStack_50;
  float *pfStack_4c;
  float *pfStack_48;
  undefined4 uStack_44;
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
  float fStack_c;
  
  if (DAT_1051ac9c != '\0') {
    return 1;
  }
  if (param_1 == 0) {
    uStack_44 = "ALERT: why is Ragdoll pointer null?";
    pfStack_48 = (float *)0x101fec36;
    Msg();
    return 0;
  }
  if (*(int *)(param_1 + 0x4cc) == 0) {
    return 0;
  }
  uStack_44 = (char *)0x101fec56;
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x4cc) + 8))();
  fStack_3c = *pfVar2;
  fStack_38 = pfVar2[1];
  fStack_34 = pfVar2[2];
  uStack_44 = (char *)&fStack_30;
  pfStack_48 = &fStack_24;
  pfStack_4c = (float *)0x101fec81;
  (**(code **)(**(int **)(param_1 + 0x4cc) + 0xc))();
  fStack_20 = fStack_38 + (float)uStack_44;
  pfStack_4c = &fStack_20;
  pfStack_50 = &fStack_14;
  fStack_1c = fStack_34 + unaff_ESI;
  fStack_18 = fStack_30 + fStack_3c;
  fStack_14 = fStack_2c + (float)uStack_44;
  fStack_10 = unaff_ESI + fStack_28;
  fStack_c = fStack_3c + fStack_24;
  pfStack_54 = (float *)0x101fece1;
  iVar3 = (**(code **)(*DAT_104f319c + 0x80))();
  if (iVar3 == 0) {
    iVar3 = 0;
    if ((_DAT_10543b6c & 0x200) != 0) {
      pfStack_54 = (float *)0x101fed02;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10543b74) == 0) {
      return 1;
    }
    fStack_1c = 0.0;
    fStack_18 = 0.0;
    pfStack_68 = &fStack_1c;
    fStack_14 = 0.0;
    pfStack_54 = (float *)0x40a00000;
    pfStack_58 = (float *)0x10;
    uStack_5c = 0;
    uStack_60 = 0xff;
    uStack_64 = 0;
    fStack_6c = (float)((int)register0x00000010 + -0x40);
    pfStack_70 = &fStack_34;
    (**(code **)(*DAT_104f31ac + 4))(&pfStack_4c);
    uVar5 = 0;
    uVar4 = 0xff;
  }
  else {
    pfStack_54 = &fStack_1c;
    fStack_1c = unaff_ESI + (float)pfStack_4c;
    pfStack_58 = &fStack_28;
    fStack_18 = fStack_3c + (float)pfStack_48;
    fStack_14 = fStack_38 + (float)uStack_44;
    fStack_28 = fStack_34 + (float)pfStack_4c;
    fStack_24 = (float)pfStack_48 + fStack_30;
    fStack_20 = (float)uStack_44 + fStack_2c;
    uStack_5c = 0x101fedf8;
    cVar1 = (**(code **)(*DAT_104f319c + 0x84))();
    if (cVar1 != '\x01') {
      return 0;
    }
    iVar3 = 0;
    if ((_DAT_10543b6c & 0x200) != 0) {
      uStack_5c = 0x101fee1b;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10543b74) == 0) {
      return 1;
    }
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    pfStack_70 = &fStack_24;
    fStack_1c = 0.0;
    uStack_5c = 0x40a00000;
    uStack_60 = 0x10;
    uStack_64 = 0xff;
    pfStack_68 = (float *)0x0;
    fStack_6c = 0.0;
    (**(code **)(*DAT_104f31ac + 4))(&pfStack_54,&fStack_3c,&pfStack_48);
    uVar5 = 0xff;
    uVar4 = 0;
  }
  fStack_38 = (float)pfStack_68 + 64.0;
  fStack_3c = fStack_6c;
  (**(code **)(*DAT_104f31ac + 0xc))
            (&pfStack_70,(int)register0x00000010 + -0x40,0,uVar4,uVar5,1,0x40a00000);
  return 1;
}



void __fastcall FUN_101feed0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  iVar1 = 5;
  do {
    FUN_100fb6d0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



undefined4 * __thiscall FUN_101fef10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_100fc9e0(param_2);
  *param_1 = CRagdollLRURetirement::vftable;
  puVar1 = param_1 + 3;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 5) = 0xffff;
    *(undefined2 *)(puVar1 + 3) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    *(undefined2 *)(puVar1 + 4) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    puVar1[6] = *puVar1;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return param_1;
}



void __fastcall FUN_101fef70(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  
  iVar1 = 4;
  piVar2 = (int *)(param_1 + 0x98);
  do {
    piVar3 = piVar2 + -7;
    FUN_100fb6d0();
    if (-1 < piVar2[-5]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar2[-6] = 0;
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar3;
  } while (-1 < iVar1);
  FUN_100fc5e0();
  return;
}



undefined4 __thiscall FUN_101fefd0(undefined4 param_1,byte param_2)

{
  FUN_101fef70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x101ff6fc)
// WARNING: Type propagation algorithm not settling
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101feff0(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  float10 extraout_ST0;
  float local_48;
  float fStack_44;
  int iStack_24;
  
  iVar11 = param_2;
  iVar9 = *(int *)(param_1 + 0x98);
  piVar1 = (int *)(param_1 + 0xc + param_2 * 0x1c);
  if ((_DAT_10543d4c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((_DAT_10543dc4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (iVar9 == -1) {
    iVar9 = 0;
    if (param_2 == 0) {
      if ((_DAT_10543be4 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar17 = DAT_10543bec;
    }
    else if (param_2 == 4) {
      if ((_DAT_10543c5c & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar17 = DAT_10543c64;
    }
    else {
      if ((_DAT_10543cd4 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar17 = DAT_10543cdc;
    }
    iVar9 = *(int *)((iVar9 + 3) * 0x10 + iVar17);
  }
  param_2 = iVar9;
  iVar9 = 0;
  if ((_DAT_10543b6c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piVar15 = DAT_104f319c;
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_10543b74) != 0) {
    iVar9 = *DAT_104f319c;
    uVar10 = FUN_10323720();
    (**(code **)(iVar9 + 0x74))
              (piVar15,iVar11 + 10,"ragdoll famerate multiplier is %f (%d -> %d)",
               (double)extraout_ST0,param_2,uVar10);
  }
  if ((0 < param_2) && (param_2 = FUN_10323720(), param_2 < 1)) {
    param_2 = 1;
  }
  if (DAT_1051ac9c != '\0') {
    param_2 = 0;
  }
  uVar2 = *(ushort *)(piVar1 + 3);
  while( true ) {
    uVar3 = uVar2;
    uVar18 = (uint)uVar3;
    if (0xfffe < uVar18) break;
    iVar9 = uVar18 * 8;
    uVar2 = *(ushort *)(iVar9 + 6 + *piVar1);
    uVar4 = *(uint *)(iVar9 + *piVar1);
    if (((uVar4 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) ||
       (iVar11 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4), iVar11 == 0)) {
      FUN_100e9170(uVar18);
      *(short *)(iVar9 + 6 + *piVar1) = (short)piVar1[4];
      *(ushort *)(piVar1 + 4) = uVar3;
    }
    else {
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      piVar15 = *(int **)(iVar11 + 0xbc);
      if ((piVar15 != (int *)0x0) && (cVar8 = (**(code **)(*piVar15 + 8))(), cVar8 == '\0')) {
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      }
      if (param_2 < (int)(uint)*(ushort *)((int)piVar1 + 0x12)) {
        uVar4 = *(uint *)(*piVar1 + iVar9);
        if ((uVar4 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
        }
        cVar8 = FUN_101fec10(uVar10);
        if (cVar8 == '\x01') {
          uVar4 = *(uint *)(*piVar1 + uVar18 * 8);
          if ((uVar4 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc))
          {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
          }
          (**(code **)(*piVar15 + 0x1cc))();
          FUN_100e9170(uVar18);
          *(short *)(uVar18 * 8 + 6 + *piVar1) = (short)piVar1[4];
          *(ushort *)(piVar1 + 4) = uVar3;
          return;
        }
      }
    }
  }
  uVar2 = *(ushort *)(piVar1 + 3);
  fStack_44 = 0.0;
  iStack_24 = 0;
  iVar11 = (**(code **)(*DAT_104f319c + 0x208))();
  iVar9 = 0;
  if (iVar11 != -1) {
    do {
      FUN_100991e0();
      iVar12 = FUN_100579a0();
      iVar17 = iVar9;
      if (iVar12 != 0) {
        if (0 < iVar9 + 1) {
          FUN_10227a50(iVar9 + 1);
          iVar17 = iStack_24;
        }
        iVar17 = iVar17 + 1;
        iVar13 = (iVar17 - iVar9) + -1;
        if (0 < iVar13) {
          _memmove((void *)(iVar9 * 4 + 4),(void *)(iVar9 * 4),iVar13 * 4);
        }
        iStack_24 = iVar17;
        if ((int *)(iVar9 * 4) != (int *)0x0) {
          *(int *)(iVar9 * 4) = iVar12;
        }
      }
      FUN_100992b0();
      iVar11 = (**(code **)(*DAT_104f319c + 0x20c))(iVar11);
      iVar9 = iVar17;
    } while (iVar11 != -1);
    if ((0 < iVar17) && (param_2 < (int)(uint)*(ushort *)((int)piVar1 + 0x12))) {
      uVar3 = *(ushort *)(piVar1 + 3);
      uVar18 = (uint)uVar2;
joined_r0x101ff3ff:
      do {
        uVar4 = (uint)uVar3;
        if (0xfffe < uVar4) {
          if (uVar18 == 0xffff) {
            return;
          }
          uVar18 = *(uint *)(*piVar1 + uVar18 * 8);
          if ((uVar18 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar18 & 0xfff) * 0x10 + 4) + 4) != uVar18 >> 0xc)
             ) {
            (**(code **)(_DAT_00000000 + 0x1cc))();
            return;
          }
          (**(code **)(**(int **)(PTR_DAT_104aad70 + (uVar18 & 0xfff) * 0x10 + 4) + 0x1cc))();
          return;
        }
        uVar16 = *(uint *)(*piVar1 + uVar4 * 8);
        if ((uVar16 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar16 & 0xfff) * 0x10 + 4) + 4) != uVar16 >> 0xc))
        {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = *(int **)(PTR_DAT_104aad70 + (uVar16 & 0xfff) * 0x10 + 4);
        }
        uVar3 = *(ushort *)(*piVar1 + uVar4 * 8 + 6);
        uVar16 = piVar15[0x124];
      } while (((uVar16 != 0xffffffff) &&
               (*(uint *)((int)(PTR_DAT_104aad70 + (uVar16 & 0xfff) * 0x10 + 4) + 4) ==
                uVar16 >> 0xc)) && (*(int *)(PTR_DAT_104aad70 + (uVar16 & 0xfff) * 0x10 + 4) != 0));
      if ((int *)piVar15[0x2f] != (int *)0x0) goto code_r0x101ff4b3;
      goto LAB_101ff4c2;
    }
  }
  if (*(ushort *)(piVar1 + 3) < 0xffff) {
    uVar18 = (uint)*(ushort *)(piVar1 + 3);
    do {
      if ((int)(uint)*(ushort *)((int)piVar1 + 0x12) <= param_2) {
        return;
      }
      iVar9 = uVar18 * 8;
      uVar16 = (uint)*(ushort *)(*piVar1 + 6 + iVar9);
      uVar4 = *(uint *)(*piVar1 + iVar9);
      if ((uVar4 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
      }
      uVar4 = *(uint *)(iVar11 + 0x490);
      if ((((uVar4 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) ||
          (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) == 0)) &&
         ((*(int **)(iVar11 + 0xbc) == (int *)0x0 ||
          (cVar8 = (**(code **)(**(int **)(iVar11 + 0xbc) + 8))(), cVar8 != '\0')))) {
        uVar4 = *(uint *)(*piVar1 + iVar9);
        if ((uVar4 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
        }
        (**(code **)(*piVar15 + 0x1cc))();
        FUN_100e9170(uVar18);
        *(short *)(iVar9 + 6 + *piVar1) = (short)piVar1[4];
        *(short *)(piVar1 + 4) = (short)uVar18;
      }
      uVar18 = uVar16;
    } while (uVar16 < 0xffff);
  }
  return;
code_r0x101ff4b3:
  cVar8 = (**(code **)(*(int *)piVar15[0x2f] + 8))();
  if (cVar8 != '\0') {
LAB_101ff4c2:
    iVar9 = 0;
    local_48 = 3.4028235e+38;
    if (0 < iVar17) {
      do {
        pfVar14 = (float *)(**(code **)(**(int **)(iVar9 * 4) + 0x28))();
        fVar5 = pfVar14[1];
        fVar6 = *pfVar14;
        fVar7 = pfVar14[2];
        pfVar14 = (float *)(**(code **)(*piVar15 + 0x28))();
        fVar5 = (fVar7 - pfVar14[2]) * (fVar7 - pfVar14[2]) +
                (fVar5 - pfVar14[1]) * (fVar5 - pfVar14[1]) +
                (fVar6 - *pfVar14) * (fVar6 - *pfVar14);
        if (fVar5 < local_48) {
          local_48 = fVar5;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar17);
    }
    if (fStack_44 < local_48) {
      uVar18 = uVar4;
      fStack_44 = local_48;
    }
  }
  goto joined_r0x101ff3ff;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ff720(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  fVar1 = *(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0xa4);
  if (0.0 < fVar1) {
    *(float *)(param_1 + 0xa8) = 1.0 / fVar1;
  }
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)PTR_DAT_104aa844;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  iVar2 = 0;
  do {
    FUN_101feff0(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  iVar2 = 0;
  if ((_DAT_10543b6c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10543b74) != 0) {
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,0x14,"%d simulated",*(undefined4 *)(param_1 + 0x9c));
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,0x15,"%d total",*(undefined4 *)(param_1 + 0xa0));
    puVar4 = (undefined2 *)(param_1 + 0x1e);
    do {
      (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,iVar3 + 0x16,&DAT_1038254c,*puVar4);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0xe;
    } while (iVar3 < 5);
  }
  return;
}



void __thiscall FUN_101ff820(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  
  piVar2 = (int *)(param_1 + 0xc + param_3 * 0x1c);
  uVar11 = (uint)*(ushort *)(piVar2 + 3);
  if (uVar11 < 0xffff) {
    do {
      puVar1 = (uint *)(*piVar2 + uVar11 * 8);
      uVar4 = *puVar1;
      if ((uVar4 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
      }
      if (piVar9 == param_2) {
        FUN_100e9170(uVar11);
        *(short *)(*piVar2 + 6 + uVar11 * 8) = (short)piVar2[4];
        *(short *)(piVar2 + 4) = (short)uVar11;
        break;
      }
      uVar11 = (uint)*(ushort *)((int)puVar1 + 6);
    } while (uVar11 < 0xffff);
  }
  if (param_2 == (int *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*param_2 + 8))();
    uVar10 = *puVar7;
  }
  uVar6 = FUN_101feaf0(0);
  FUN_100e9170((uint)uVar6);
  iVar5 = (uint)uVar6 * 8;
  iVar8 = *piVar2 + iVar5;
  *(undefined2 *)(iVar8 + 6) = 0xffff;
  uVar3 = *(ushort *)((int)piVar2 + 0xe);
  *(ushort *)(iVar8 + 4) = uVar3;
  *(ushort *)((int)piVar2 + 0xe) = uVar6;
  if (uVar3 == 0xffff) {
    *(ushort *)(piVar2 + 3) = uVar6;
  }
  else {
    *(ushort *)(*piVar2 + 6 + (uint)uVar3 * 8) = uVar6;
  }
  *(short *)((int)piVar2 + 0x12) = *(short *)((int)piVar2 + 0x12) + 1;
  puVar7 = (undefined4 *)(*piVar2 + iVar5);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = uVar10;
  }
  return;
}



void FUN_101ff920(undefined4 param_1,undefined4 param_2)

{
  FUN_100107b0(param_1,param_2,0x400,0);
  return;
}



void FUN_101ff940(void)

{
  FUN_102837e0(0);
  FUN_102837e0(0);
  return;
}



void FUN_101ff970(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_102838e0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 1;
  do {
    FUN_102838e0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102838e0();
  FUN_102838e0();
  FUN_102838e0();
  FUN_102838e0();
  FUN_102838e0();
  FUN_102838e0();
  return;
}



undefined4 * __fastcall FUN_101ff9f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CBaseClientRenderTargets::vftable;
  FUN_10135e60();
  FUN_10135e60();
  FUN_10135e60();
  *param_1 = CTerrorRenderTargets::vftable;
  FUN_10135e60();
  FUN_10135e60();
  FUN_10135e60();
  iVar1 = 1;
  do {
    FUN_10135e60();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 1;
  do {
    FUN_10135e60();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}



char * FUN_101ffa70(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "#L4D_DifficultyNormal";
  case 1:
    return "#L4D_DifficultyHard";
  case 2:
    return "#L4D_DifficultyExpert";
  case 3:
    return "#L4D_DifficultyImpossible";
  default:
    return "Unknown";
  }
}



char * FUN_101ffab0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Normal";
  case 1:
    return "Hard";
  case 2:
    return "Expert";
  case 3:
    return "Impossible";
  default:
    return "Unknown";
  }
}



char * FUN_101ffaf0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "SMOKER";
  case 2:
    return "BOOMER";
  case 3:
    return "HUNTER";
  case 4:
    return "WITCH";
  case 5:
    return "TANK";
  default:
    return "NORMAL";
  }
}



undefined4 FUN_101ffb40(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp("Tank",param_1);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = __stricmp("Hunter",param_1);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = __stricmp("Infected",param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __stricmp("Witch",param_1);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = __stricmp("Boomer",param_1);
  if (iVar1 != 0) {
    iVar1 = __stricmp("Exploding",param_1);
    if (iVar1 != 0) {
      iVar1 = __stricmp("Smoker",param_1);
      if (iVar1 != 0) {
        iVar1 = __stricmp("Gas",param_1);
        if (iVar1 != 0) {
          return 6;
        }
      }
      return 1;
    }
  }
  return 2;
}



char * FUN_101ffc10(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "NamVet";
  case 1:
    return "TeenGirl";
  case 2:
    return "Biker";
  case 3:
    return "Manager";
  default:
    return "Unknown";
  }
}



undefined4 FUN_101ffc50(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp("NamVet",param_1);
  if (iVar1 != 0) {
    iVar1 = __stricmp("Bill",param_1);
    if (iVar1 != 0) {
      iVar1 = __stricmp("TeenGirl",param_1);
      if (iVar1 != 0) {
        iVar1 = __stricmp("Zoey",param_1);
        if (iVar1 != 0) {
          iVar1 = __stricmp("TeenAngst",param_1);
          if (iVar1 != 0) {
            iVar1 = __stricmp("Biker",param_1);
            if (iVar1 != 0) {
              iVar1 = __stricmp("Francis",param_1);
              if (iVar1 != 0) {
                iVar1 = __stricmp("Manager",param_1);
                if (iVar1 != 0) {
                  iVar1 = __stricmp("Louis",param_1);
                  if (iVar1 != 0) {
                    return 4;
                  }
                }
                return 3;
              }
            }
            return 2;
          }
        }
      }
      return 1;
    }
  }
  return 0;
}



void FUN_101ffd30(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x128))();
    if (iVar1 == 2) {
      *param_1 = DAT_104bd330;
      return;
    }
  }
  *param_1 = DAT_104bd334;
  return;
}



undefined * FUN_101ffd70(int param_1)

{
  if (param_1 < 0x10) {
    return (&PTR_DAT_104bcf70)[param_1];
  }
  return PTR_DAT_104bcf70;
}



undefined4 * FUN_101ffd90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_104bd070;
  while( true ) {
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    if (iVar1 == param_1) break;
    iVar2 = iVar2 + 1;
    iVar1 = (&DAT_104bd070)[iVar2 * 0xb];
  }
  return &DAT_104bd070 + iVar2 * 0xb;
}



undefined * FUN_101ffdd0(int param_1)

{
  return (&PTR_DAT_104bcfb4)[param_1];
}



undefined * FUN_101ffde0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10323720();
  FUN_102c5470(&DAT_10543f10,0x40,"rating_%d_stars",uVar1);
  return &DAT_10543f10;
}



int FUN_101ffe10(void)

{
  char *_Str1;
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((DAT_10543f64 & 0x1000) == 0) {
      iVar1 = 0;
      if ((DAT_10543f64 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      _Str2 = *(char **)(iVar1 * 0x10 + 0x24 + DAT_10543f6c);
      if (_Str2 == (char *)0x0) {
        _Str2 = "";
      }
    }
    else {
      _Str2 = "FCVAR_NEVER_AS_STRING";
    }
    switch(iVar2) {
    case 0:
      _Str1 = "Normal";
      break;
    case 1:
      _Str1 = "Hard";
      break;
    case 2:
      _Str1 = "Expert";
      break;
    case 3:
      _Str1 = "Impossible";
      break;
    default:
      _Str1 = "Unknown";
    }
    iVar1 = __stricmp(_Str1,_Str2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 2;
    }
  }
  return iVar2;
}



void FUN_101ffed0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *_Str1;
  undefined1 unaff_SI;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uStack00000000;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [6];
  int iStack_8;
  int *piStack_4;
  
  uVar2 = (**(code **)(*param_1 + 0xc))();
  FUN_102c6a70(uVar2);
  iVar3 = 0;
  cVar1 = (**(code **)(*piStack_4 + 8))(0x200);
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FID_conflict__sscanf
            (*(char **)(iVar3 * 0x10 + 0x24 + iStack_8),"%d %d %d",&uStack00000000,auStack_10 + -4,
             auStack_10);
  puVar4 = &DAT_104bd330;
  _Str1 = (char *)(**(code **)(*param_1 + 0xc))();
  iVar3 = __stricmp(_Str1,"cl_color_zombie");
  if (iVar3 == 0) {
    puVar4 = &DAT_104bd334;
  }
  *(undefined1 *)puVar4 = uStack00000000;
  *(undefined1 *)((int)puVar4 + 1) = unaff_SI;
  *(undefined1 *)((int)puVar4 + 2) = auStack_10[0];
  return;
}



undefined4 FUN_101fff80(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_1015b820(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
  if (((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) ||
     (cVar1 = (**(code **)(*piVar2 + 0x374))(), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



void FUN_101fffd0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"predicted_viewmodel",param_1,param_2,0);
  return;
}



undefined ** FUN_101ffff0(void)

{
  return &PTR_LAB_104bd3d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10200000(void)

{
  if ((_DAT_10544130 & 1) == 0) {
    _DAT_10544130 = _DAT_10544130 | 1;
    FUN_100c78d0(&DAT_105440b8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105440f4,"baseclass",0,0,PTR_DAT_104b16e8,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_105440f4,1,"DT_TerrorViewModel");
  return 1;
}



void FUN_10200070(void)

{
  FUN_10098930("weapon_molotov_fp");
  FUN_10098930("weapon_molotov_fp_wick");
  FUN_10098930("weapon_pipebomb_fuse_fp");
  FUN_10245e20();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall thunk_FUN_101361b0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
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
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_102bbd80(param_3,&fStack_c,&fStack_18,&fStack_24);
  *(float *)(param_1 + 0x8dc) = *param_3;
  iVar2 = 0;
  *(float *)(param_1 + 0x8e0) = param_3[1];
  *(float *)(param_1 + 0x8e4) = param_3[2];
  if ((_DAT_10519f74 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_100482a0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),
               *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10519f7c),0);
  iVar2 = 0;
  if ((_DAT_10519f74 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_10046f30(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),
               *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10519f7c));
  fStack_3c = -(*(float *)(param_1 + 0x8dc) - *param_3);
  fStack_38 = -(*(float *)(param_1 + 0x8e0) - param_3[1]);
  fStack_34 = -(*(float *)(param_1 + 0x8e4) - param_3[2]);
  FUN_102bbd80(&fStack_3c,&fStack_30,0,0);
  fStack_3c = 1.0 - fStack_30;
  iVar2 = 0;
  fStack_38 = -fStack_2c;
  fStack_34 = -fStack_28;
  if ((_DAT_10519fec & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10519ff4);
  fStack_3c = fStack_3c * fVar1;
  fStack_34 = fVar1 * fStack_34;
  fVar1 = -(fVar1 * fStack_38);
  *param_2 = *param_2 + fStack_c * fStack_3c + fStack_18 * fVar1 + fStack_24 * fStack_34;
  param_2[1] = param_2[1] + fStack_14 * fVar1 + fStack_8 * fStack_3c + fStack_20 * fStack_34;
  param_2[2] = fStack_4 * fStack_3c + fStack_10 * fVar1 + fStack_1c * fStack_34 + param_2[2];
  return;
}



void __thiscall thunk_FUN_1005f110(int param_1,undefined4 param_2)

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



undefined4 * __fastcall FUN_102000c0(undefined4 *param_1)

{
  FUN_10039c20();
  *param_1 = C_ViewmodelAttachmentModel::vftable;
  param_1[1] = C_ViewmodelAttachmentModel::vftable;
  param_1[2] = C_ViewmodelAttachmentModel::vftable;
  param_1[3] = C_ViewmodelAttachmentModel::vftable;
  param_1[0x132] = C_ViewmodelAttachmentModel::vftable;
  return param_1;
}



undefined1 FUN_10200100(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_10049340(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_100150a0(1);
  FUN_100150a0(0x80);
  FUN_100150a0(0x20);
  return 1;
}



void __fastcall FUN_10200140(undefined4 *param_1)

{
  *param_1 = C_TerrorViewModel::vftable;
  param_1[1] = C_TerrorViewModel::vftable;
  param_1[2] = C_TerrorViewModel::vftable;
  param_1[3] = C_TerrorViewModel::vftable;
  param_1[0x132] = C_TerrorViewModel::vftable;
  if (param_1[0x242] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x241] != 0) {
    FUN_1011f160();
  }
  FUN_10136020();
  return;
}



void __thiscall FUN_10200190(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"weapon_molotov_fp");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x904))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x904) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x904) = param_3;
  }
  iVar1 = __stricmp(param_2,"weapon_molotov_fp_wick");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x908))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x908) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x908) = param_3;
  }
  iVar1 = __stricmp(param_2,"weapon_pipebomb_fuse_fp");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x904))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x904) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x904) = param_3;
  }
  return;
}



void __thiscall FUN_10200260(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x904) == param_2) && (*(int *)(param_1 + 0x904) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x904) = 0;
  }
  if ((*(int *)(param_1 + 0x908) == param_2) && (*(int *)(param_1 + 0x908) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x908) = 0;
  }
  return;
}



void __fastcall FUN_102002b0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x90c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    return;
  }
  FUN_10044840();
  return;
}



undefined4 __thiscall FUN_102002f0(undefined4 param_1,byte param_2)

{
  FUN_10200140();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10200310(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iStack_20;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x32c))();
  if (piVar3 == (int *)0x0) {
    iStack_20 = 0;
  }
  else {
    iStack_20 = (**(code **)(*piVar3 + 0x580))();
  }
  piVar3 = (int *)(**(code **)(*param_1 + 800))();
  if (piVar3 == (int *)0x0) {
LAB_10200360:
    piVar3 = (int *)0x0;
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 == '\0') goto LAB_10200360;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\TerrorViewmodel.cpp",0xc5
               ,piVar3);
  if (piVar3 == (int *)0x0) {
    FUN_100992b0();
    return;
  }
  cVar2 = (**(code **)(*piVar3 + 0x39c))();
  if (cVar2 == '\0') {
    iVar4 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    if (iVar4 != 0) goto LAB_102003ac;
LAB_102003cb:
    bVar1 = false;
  }
  else {
LAB_102003ac:
    if (((*(char *)((int)piVar3 + 0x8b) == '\0') && (*(char *)((int)piVar3 + 0x19e5) != '\0')) ||
       ((char)piVar3[0x8c5] != '\0')) goto LAB_102003cb;
    bVar1 = true;
  }
  iVar4 = 0;
  if ((_DAT_10522004 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar4 + 3) * 0x10 + DAT_1052200c) == 0) || (bVar1)) {
LAB_102004ae:
    if (param_1[0x241] != 0) {
      FUN_1011f190(0,1,0);
      *(byte *)(param_1[0x241] + 0x1a3c) = *(byte *)(param_1[0x241] + 0x1a3c) | 2;
      if (param_1[0x241] != 0) {
        FUN_1011f160();
        param_1[0x241] = 0;
      }
    }
    if (param_1[0x242] == 0) goto LAB_10200518;
    FUN_1011f190(0,1,0);
    *(byte *)(param_1[0x242] + 0x1a3c) = *(byte *)(param_1[0x242] + 0x1a3c) | 2;
  }
  else {
    if (iStack_20 == 10) {
      if (param_1[0x241] == 0) {
        FUN_10116e20("weapon_molotov_fp",4,param_1,&DAT_103d630c,0,0xffffffff);
      }
      if (param_1[0x242] == 0) {
        FUN_10116e20("weapon_molotov_fp_wick",4,param_1,&DAT_103d630c,0,0xffffffff);
        FUN_100992b0();
        return;
      }
      goto LAB_10200518;
    }
    if (iStack_20 != 0xb) goto LAB_102004ae;
    if (param_1[0x241] == 0) {
      FUN_10116e20("weapon_pipebomb_fuse_fp",4,param_1,&DAT_103ecddc,0,0xffffffff);
    }
    if (param_1[0x242] == 0) goto LAB_10200518;
    FUN_1011f190(0,1,0);
    *(byte *)(param_1[0x242] + 0x1a3c) = *(byte *)(param_1[0x242] + 0x1a3c) | 2;
  }
  if (param_1[0x242] != 0) {
    FUN_1011f160();
    param_1[0x242] = 0;
  }
LAB_10200518:
  FUN_100992b0();
  return;
}



void FUN_10200530(void)

{
  FUN_10200310();
  FUN_1003ba20();
  return;
}



void __thiscall FUN_10200540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10031b80(param_2,"move_x");
  *(undefined4 *)(param_1 + 0x8e8) = uVar1;
  uVar1 = FUN_10031b80(param_2,"ver_aims");
  *(undefined4 *)(param_1 + 0x8ec) = uVar1;
  uVar1 = FUN_10031b80(param_2,"hor_aims");
  *(undefined4 *)(param_1 + 0x8f0) = uVar1;
  iVar2 = FUN_10040d80();
  *(undefined4 *)(param_1 + 0x8f4) = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_10031b80(param_2,"body_pitch");
  if (-1 < iVar2) {
    FUN_1000d7f0(iVar2,0);
  }
  iVar2 = FUN_10031b80(param_2,"body_yaw");
  if (-1 < iVar2) {
    FUN_1000d7f0(iVar2,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102005e0(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 uVar19;
  float fStack_4c;
  int iStack_44;
  float fStack_38;
  float fStack_34;
  int *piStack_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_1[0x1f2] == 0) && (iVar10 = (**(code **)(param_1[1] + 0x28))(), iVar10 != 0)) {
    FUN_10030c10();
  }
  piVar3 = (int *)param_1[0x1f2];
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == 0) {
    return;
  }
  piVar11 = (int *)FUN_101bc310();
  if (piVar11 == (int *)0x0) {
    return;
  }
  piVar12 = (int *)(**(code **)(*param_1 + 800))();
  if (piVar12 == (int *)0x0) {
    return;
  }
  piStack_30 = piVar12;
  cVar9 = (**(code **)(*piVar12 + 0x214))();
  if (cVar9 == '\0') {
    return;
  }
  iStack_2c = thunk_FUN_100579a0();
  if (iStack_2c == 0) {
    return;
  }
  iVar10 = 0;
  if ((_DAT_10522004 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_1052200c) == 0) {
    return;
  }
  piVar13 = (int *)(**(code **)(*param_1 + 0x32c))();
  if (piVar13 == (int *)0x0) {
    iStack_44 = 0;
  }
  else {
    iStack_44 = (**(code **)(*piVar13 + 0x580))();
  }
  switch(iStack_44) {
  case 1:
  case 5:
    uVar19 = 5;
    break;
  case 2:
    cVar9 = (**(code **)(*piVar13 + 0x5c8))();
    if (cVar9 == '\0') goto LAB_1020071d;
    uVar19 = 1;
    break;
  case 3:
  case 9:
    uVar19 = 3;
    break;
  case 4:
  case 0xd:
    uVar19 = 4;
    break;
  case 6:
  case 10:
    uVar19 = 2;
    break;
  default:
LAB_1020071d:
    uVar19 = 0;
    break;
  case 0xb:
    uVar19 = 1;
    break;
  case 0xf:
    uVar19 = 6;
  }
  FUN_100347c0(0,uVar19);
  FUN_100347c0(1,piVar12[0x5f5]);
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  if (-1 < param_1[0x23a]) {
    fStack_24 = *(float *)(iStack_2c + 0x108);
    fStack_20 = *(float *)(iStack_2c + 0x10c);
    fStack_1c = 0.0;
    fVar16 = (float10)FUN_1000cc60();
    fVar2 = (float)fVar16;
    iVar10 = (**(code **)(*piVar11 + 0x234))();
    uStack_14 = *(undefined4 *)(iVar10 + 4);
    uStack_18 = 0;
    uStack_10 = 0;
    FUN_102bbcf0(&uStack_18,&fStack_c);
    (*(code *)PTR_FUN_104d4da8)();
    (*(code *)PTR_FUN_104d4da8)();
    piVar12 = piStack_30;
    fVar4 = fStack_8 * fStack_20;
    fVar6 = fStack_c * fStack_24;
    fVar5 = fStack_4 * fStack_1c;
    fVar16 = (float10)(**(code **)(*piStack_30 + 0x4d0))();
    fVar17 = (float10)(**(code **)(*piVar12 + 0x4d4))();
    fStack_28 = (float)fVar17;
    FUN_10033670(param_1[0x23a],&fStack_34,&fStack_38);
    fStack_4c = (fStack_38 - fStack_34) * 0.5 + fStack_34;
    fVar8 = fStack_38 - fStack_4c;
    fVar7 = fVar8 * 0.5 + fStack_4c;
    if (fStack_28 == (float)fVar16) {
      if (fStack_28 * 0.75 <= fVar2) {
        fVar7 = fVar2 * (fVar8 / fStack_28) * 0.5;
        goto LAB_102008f3;
      }
    }
    else if (fStack_28 * 0.75 <= fVar2) {
      if (fStack_28 <= fVar2) {
        fStack_4c = ((fVar2 - fStack_28) / ((float)fVar16 - fStack_28)) * (fStack_38 - fVar7);
      }
      else {
        fVar7 = (fVar8 / fStack_28) * fVar2 * 0.5;
      }
LAB_102008f3:
      fStack_4c = fVar7 + fStack_4c;
    }
    if (fVar5 + fVar6 + fVar4 < -0.1) {
      fStack_4c = -fStack_4c;
    }
    fVar16 = (float10)FUN_10032b40(param_1[0x23a]);
    fVar17 = (float10)fStack_34 + ((float10)fStack_38 - (float10)fStack_34) * fVar16;
    fVar16 = (float10)1;
    fVar18 = (float10)fStack_4c;
    if (ABS(fVar18) < ABS(fVar17)) {
      fVar16 = (float10)2.0;
    }
    if (fVar18 <= fVar17) {
      if (fVar17 <= fVar18) {
      }
      else {
        fVar17 = fVar17 - fVar16 * (float10)fVar1;
        if (fVar17 <= fVar18) goto LAB_10200997;
      }
LAB_10200995:
      fVar18 = fVar17;
    }
    else {
      fVar17 = fVar16 * (float10)fVar1 + fVar17;
      if (fVar18 < fVar17) {
        fVar17 = fVar18;
      }
      if (fVar17 < fVar18) goto LAB_10200995;
    }
LAB_10200997:
    FUN_1002ff90(piVar3,param_1[0x23a],(float)fVar18);
    piVar12 = piStack_30;
  }
  if (-1 < param_1[0x23b]) {
    FUN_10033670(param_1[0x23b],&fStack_34,&piStack_30);
    puVar14 = (undefined4 *)(**(code **)(*piVar11 + 0x234))();
    fVar16 = (float10)FUN_102be2b0(*puVar14);
    fStack_38 = (float)-ABS(fVar16);
    iVar10 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_28 = (float)piVar12[0x3b] - *(float *)(iVar10 + 0x44);
    iVar10 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar15 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_28 = fStack_28 / (*(float *)(iVar10 + 8) - *(float *)(iVar15 + 0x44));
    if (iStack_44 == 10) {
      fStack_28 = 1.0;
    }
    fStack_28 = (fStack_28 * (float)fVar16 + (1.0 - fStack_28) * fStack_38 + 90.0) * 0.0055555557 *
                ((float)piStack_30 - fStack_34) + fStack_34;
    fVar16 = (float10)FUN_10032b40(param_1[0x23b]);
    fVar16 = (float10)fStack_34 + ((float10)(float)piStack_30 - (float10)fStack_34) * fVar16;
    fVar17 = (float10)fStack_28;
    if (fVar17 <= fVar16) {
      if ((fVar16 <= fVar17) || (fVar16 = fVar16 - (float10)fVar1 * (float10)10.0, fVar17 < fVar16))
      goto LAB_10200adc;
    }
    else {
      fVar16 = (float10)fVar1 * (float10)10.0 + fVar16;
      if (fVar16 < fVar17) {
LAB_10200adc:
        fVar17 = fVar16;
      }
    }
    FUN_1002ff90(piVar3,param_1[0x23b],(float)fVar17);
  }
  if (param_1[0x23c] < 0) goto LAB_10200ba6;
  iVar10 = (**(code **)(*piVar11 + 0x234))();
  fStack_28 = *(float *)(iVar10 + 4);
  fVar16 = (float10)FUN_102be2b0(fStack_28 - (float)param_1[0x23d]);
  piStack_30 = (int *)(float)(fVar16 * (float10)0.011111111);
  fVar17 = fVar16 * (float10)0.011111111 * (float10)13.500001 + (float10)(float)param_1[0x23d];
  fVar16 = (float10)fStack_28;
  if (fVar16 <= (float10)(float)param_1[0x23d]) {
    if (((float10)(float)param_1[0x23d] <= fVar16) || (fVar17 < fVar16)) goto LAB_10200b79;
  }
  else if (fVar16 < fVar17) {
LAB_10200b79:
    fVar16 = fVar17;
  }
  else {
  }
  fVar16 = (float10)FUN_102be2b0((float)fVar16);
  param_1[0x23d] = (int)(float)fVar16;
  FUN_1002ff90(piVar3,param_1[0x23c],piStack_30);
LAB_10200ba6:
  (**(code **)(*param_1 + 0x17c))(1);
  if (*(char *)((int)piStack_30 + 0x8b) != '\0') {
    FUN_10030220();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10200c10(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    FUN_10035020(param_1);
    FUN_102c7fa0("viewmodel",1);
    if ((_DAT_10544138 & 1) == 0) {
      _DAT_10544138 = _DAT_10544138 | 1;
      piVar3 = (int *)KeyValuesSystem();
      DAT_10544134 = (**(code **)(*piVar3 + 0xc))("baseentity",1);
    }
    iVar4 = FUN_102c6eb0(DAT_10544134);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_102c7bf0(0,0);
    }
    iVar5 = FUN_101bc310();
    if (iVar5 != 0) {
      iVar6 = FUN_1005b060(0);
      if (iVar6 != 0) {
        uVar7 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
        *(undefined4 *)(iVar4 + 8) = uVar7;
        bVar2 = FUN_10032120();
        *(byte *)(iVar4 + 0x10) = *(byte *)(iVar4 + 0x10) ^ (*(byte *)(iVar4 + 0x10) ^ bVar2) & 1;
        return;
      }
      uVar7 = (**(code **)(*(int *)(iVar5 + 8) + 0x24))();
      *(undefined4 *)(iVar4 + 8) = uVar7;
    }
  }
  return;
}



void __thiscall FUN_10200ce0(int param_1,char param_2)

{
  uint uVar1;
  
  if ((((param_2 != '\0') && (uVar1 = *(uint *)(param_1 + 0x90c), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10044840();
  }
  return;
}



void __fastcall FUN_10200d20(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  piVar3 = (int *)(**(code **)(*param_1 + 800))();
  if (((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 == '\0')) ||
     (iVar4 = (**(code **)(*piVar3 + 0x128))(), iVar4 != 2)) {
    uVar1 = param_1[0x243];
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      FUN_10044840();
      return;
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0x32c))();
    if (piVar5 == (int *)0x0) {
      FUN_102002b0();
      return;
    }
    thunk_FUN_10011790();
    iVar4 = piVar3[0x5f5];
    uVar6 = (**(code **)(*piVar5 + 0x5c8))();
    uVar7 = FUN_101ffc10(iVar4,uVar6);
    pcVar8 = (char *)FUN_1023fa40(uVar7,uVar6);
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      FUN_102002b0();
      return;
    }
    iVar4 = FUN_101b1450();
    if ((iVar4 == 0) || (cVar2 = FUN_1000bfc0(param_1 + 0x244,pcVar8), cVar2 == '\0')) {
      FUN_102002b0();
      iVar4 = FUN_10040bd0(0x7d8);
      if ((iVar4 != 0) &&
         ((piVar3 = (int *)FUN_102000c0(), piVar3 != (int *)0x0 &&
          (cVar2 = (**(code **)(*piVar3 + 0x154))(pcVar8,3), cVar2 != '\0')))) {
        FUN_1004aa80(piVar3);
        FUN_102c53f0(param_1 + 0x244,pcVar8,0x40);
        iVar4 = (**(code **)(param_1[1] + 0xa0))();
        piVar3[0x134] = iVar4;
        FUN_10049500(param_1,0);
        FUN_10040ce0(&DAT_1056cff0);
        FUN_10042140();
        FUN_100b8a90();
        FUN_10046070();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall FUN_10200ee0(int *param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_2a [10];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  if ((param_2 & 1) != 0) {
    bVar1 = true;
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    uStack_8 = 0xffffffff;
    auStack_20[0] = 1;
    uStack_4 = 0x80;
    uStack_c = 0x80;
    uStack_10 = 8;
    uStack_14 = 3;
    uStack_1c = 3;
    uStack_18 = 3;
    (**(code **)(*piVar2 + 0x1d0))(auStack_20);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  uVar4 = 0;
  if (param_2 != 0) {
    iVar3 = 0;
    if ((_DAT_10544154 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((((*(int *)((iVar3 + 3) * 0x10 + DAT_1054415c) != 0) &&
         (uVar4 = param_1[0x242], uVar4 != 0xffffffff)) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x38))();
      if ((float)iVar3 * 0.003921569 <= 0.0) {
        return false;
      }
      (**(code **)(*DAT_104f31a8 + 0x10))((float)iVar3 * 0.003921569);
      (**(code **)(*param_1 + 0x3c))(auStack_2a + -6);
      (**(code **)(*DAT_104f31a8 + 0x18))(auStack_2a + -10);
      iVar3 = FUN_101b1450();
      *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) & 0xffffffdf;
      FUN_10046070();
      iVar3 = FUN_101b1450();
      (**(code **)(*(int *)(iVar3 + 4) + 0x2c))(param_2 | 0x800);
      uVar5 = 0x20;
      FUN_101b1450(0x20);
      FUN_100150a0(uVar5);
    }
    uVar4 = param_2 | 0x800;
  }
  iVar3 = FUN_1005eb20(uVar4);
  if (bVar1) {
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    uStack_18 = 1;
    uStack_1c = 1;
    uStack_14 = 1;
    uStack_10 = 8;
    uStack_c = 0;
    uStack_4 = 0xffffffff;
    uStack_8 = 0xffffffff;
    auStack_20[0] = 0;
    (**(code **)(*piVar2 + 0x1d0))(auStack_20);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return iVar3 != 0;
}



undefined4 FUN_10201120(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001bf10();
  FUN_10200540(uVar1);
  return uVar1;
}



undefined4 * __fastcall FUN_10201140(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10136100();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_TerrorViewModel::vftable;
  param_1[1] = C_TerrorViewModel::vftable;
  param_1[2] = C_TerrorViewModel::vftable;
  param_1[3] = C_TerrorViewModel::vftable;
  param_1[0x132] = C_TerrorViewModel::vftable;
  param_1[0x23e] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_102011d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *local_4;
  
  local_4 = param_1;
  iVar2 = FUN_1003c6d0();
  if (3 < iVar2) {
    iVar2 = FUN_1003cb50(0);
    if (0.0 < *(float *)(iVar2 + 8)) {
      local_4 = (int *)0xbf800000;
      FUN_1000e5a0(&local_4);
      return;
    }
    piVar3 = (int *)FUN_1003cb50(2);
    if (piVar3[3] != 0xf) {
      local_4 = (int *)0xbf800000;
      FUN_1000e5a0(&local_4);
      return;
    }
    if ((float)param_1[0x240] <= 0.0) {
      fVar6 = (float10)RandomFloat(0x3f800000,0x40400000);
      FUN_1000fb30((float)fVar6);
      return;
    }
    cVar1 = FUN_1000d780();
    if (cVar1 != '\0') {
      FUN_1000fb60();
      piVar4 = (int *)(**(code **)(*param_1 + 0x32c))();
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x5ec))(0x50d);
        iVar2 = FUN_100348c0(uVar5);
        *piVar3 = iVar2;
        if (iVar2 < 0) {
          *piVar3 = 0;
          piVar3[3] = 0xf;
          piVar3[2] = 0;
          return;
        }
        piVar3[2] = 0x3f800000;
        piVar3[3] = 1;
        piVar3[1] = 0;
        piVar3[5] = 0;
        piVar3[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
      }
    }
  }
  return;
}



void __thiscall
FUN_10201370(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puStack_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_24 = param_4[1];
  local_28 = *param_4;
  local_20 = param_4[2];
  local_34 = *param_4;
  local_30 = param_4[1];
  local_2c = param_4[2];
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  cVar1 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar1 == '\0') {
    puStack_4c = param_2;
    FUN_102005e0();
    puStack_4c = param_2;
    FUN_102011d0();
  }
  puStack_4c = &local_34;
  (**(code **)(*param_1 + 0x314))(&local_40);
  cVar1 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 800))();
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\TerrorViewmodel.cpp",
                 0x11b,uVar2);
    piVar3 = (int *)FUN_10169d70();
    (**(code **)(*piVar3 + 0x20))(&puStack_4c,&local_40,0x3dcccccd);
    FUN_100992b0();
  }
  FUN_10040ce0(&puStack_4c);
  FUN_10040da0(&local_40);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall thunk_FUN_1017c110(int *param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  size_t _Size;
  char cVar3;
  char cVar4;
  int iVar5;
  char *_Str1;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int *unaff_ESI;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 uStack_1dc;
  undefined1 uStack_1c1;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [3];
  undefined1 uStack_1b9;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int aiStack_18c [9];
  float fStack_168;
  undefined4 uStack_118;
  byte bStack_d0;
  int aiStack_cc [50];
  
  piStack_1a4 = param_1;
  piStack_1a8 = (int *)(**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10098b30();
  uStack_1dc = (undefined4 *)0x1017c155;
  FUN_1003a8f0();
  iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (iVar5 < 0x50) {
    _Str1 = (char *)FUN_10002280();
    uStack_1dc = (undefined4 *)0x1017c177;
    iVar5 = __stricmp(_Str1,"tf");
    if (iVar5 == 0) {
      if (s___AVCUnderWaterView___104b7654[0x16] != '\0') {
        s___AVCUnderWaterView___104b7654[0x16] = '\0';
        Msg();
        FUN_10037430();
        return;
      }
      goto LAB_1017cbb0;
    }
  }
  piVar6 = DAT_105831c8;
  piStack_1ac = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  piStack_1b0 = (int *)FUN_10011d50();
  uVar9 = (uint)*(ushort *)(piStack_1b0 + 3);
  if (uVar9 != 0xffff) {
    do {
      piStack_1b8 = *(int **)(uVar9 * 8 + *piStack_1b0);
      cVar3 = (**(code **)(piStack_1b8[2] + 0x20))();
      if (cVar3 == '\0') {
        FUN_1003fda0();
      }
      uVar9 = (uint)*(ushort *)(uVar9 * 8 + 6 + *piStack_1b0);
    } while (uVar9 != 0xffff);
    piVar6 = piStack_1ac;
  }
  (**(code **)(*piVar6 + 0x68))();
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  piStack_1b0 = (int *)(**(code **)(*piVar6 + 0x1c))();
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  if (((char)param_1[(int)piStack_1a8 * 2 + 0xf5] != '\0') ||
     ((float)param_1[(int)piStack_1a8 * 2 + 0xf6] <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
    *(undefined4 *)(&DAT_10521c38 + (int)piStack_1a8 * 4) = 0;
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x90))();
    DAT_10521c41 = 1;
    (**(code **)(*DAT_104f31a8 + 0x20))();
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    (**(code **)(*piVar6 + 8))();
    (**(code **)(*piVar6 + 0x25c))();
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    uStack_1dc = param_2;
    uStack_1c0 = 0;
    FUN_10176680();
    piStack_1b8 = (int *)0x0;
    piVar6 = (int *)FUN_10001310();
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_10175260();
      piVar6[0x35] = 0;
      piVar6[0x36] = 0;
      piVar6[0x37] = 0;
      piVar6[0x38] = 0;
      piVar6[0x39] = 0;
      piVar6[0x3a] = 0;
      *piVar6 = (int)CSkyboxView::vftable;
      piVar6[0x3b] = 0;
    }
    uStack_1dc = param_2;
    cVar3 = FUN_101785d0();
    _auStack_1bc = CONCAT31(stack0xfffffe45,cVar3);
    if (cVar3 != '\0') {
      (**(code **)param_1[0xf3])();
    }
    if (piVar6 != (int *)0x0) {
      piVar10 = piVar6 + 1;
      LOCK();
      iVar5 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if ((iVar5 == 1) && (cVar3 = (**(code **)(*piVar6 + 4))(), cVar3 != '\0')) {
        (**(code **)*piVar6)();
      }
    }
    if ((param_3 & 1) == 0) {
      uStack_1dc = (undefined4 *)0x1017c45b;
      iVar5 = (**(code **)*DAT_104f31e0)();
      if (iVar5 == 1) {
        param_3 = param_3 | 1;
      }
    }
    (**(code **)(*param_1 + 0x80))();
    if (DAT_10521c44 == 0) {
      uStack_1dc = (undefined4 *)DAT_10521c44;
      FUN_1017be10(uStack_1c0,_auStack_1bc,param_2,param_3,0,param_4 & 1);
    }
    else {
      uStack_1dc = (undefined4 *)param_3;
      (**(code **)(*param_1 + 0x9c))(param_2);
    }
    DAT_10521c40 = 1;
    uStack_1dc = (undefined4 *)0x1017c4c5;
    puVar7 = param_2;
    (**(code **)(*param_1 + 0x84))();
    cVar3 = (char)((uint)puVar7 >> 0x18);
    uStack_1dc = (undefined4 *)0x1017c4d5;
    (**(code **)(*DAT_104f319c + 0x128))();
    uStack_1dc = (undefined4 *)0x1017c4e5;
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      uStack_1dc = (undefined4 *)0x1017c4f4;
      (**(code **)(*piVar6 + 8))();
    }
    uStack_1dc = (undefined4 *)0x0;
    (**(code **)(*piVar6 + 0xac))();
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    (**(code **)(*DAT_104f31a8 + 0x24))();
    (**(code **)(*DAT_104f31a8 + 0x40))();
    (**(code **)(*param_1 + 0x8c))();
    iVar5 = 0;
    if ((_DAT_1051044c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_10510454) == 0) {
      cVar4 = FUN_1016fa90();
      if (cVar4 != '\0') {
        FUN_10174b10(DAT_10562cc8);
        FUN_10172320(param_2,*param_2,param_2[1],param_2[2],param_2[3]);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 0xc))();
          (**(code **)(*unaff_ESI + 4))();
        }
        unaff_ESI = (int *)0x0;
      }
      if (param_2[0x1d] != 1) {
        iVar5 = 0;
        if ((_DAT_10521424 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar5 + 3) * 0x10 + DAT_1052142c) != 0) &&
           (iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))(), 0x59 < iVar5)) {
          FUN_10174b10(DAT_10562cc8);
          FUN_10171990(param_2,*param_2,param_2[1],param_2[2],param_2[3]);
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 0xc))();
            (**(code **)(*unaff_ESI + 4))();
          }
        }
      }
    }
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x78))(param_2);
    FUN_1017a1a0(param_2,param_4 & 1);
    FUN_1007de10();
    piVar6 = (int *)FUN_10169d70();
    puVar16 = &uStack_1c1;
    puVar15 = &uStack_1b9;
    piVar10 = (int *)(auStack_1bc + 2);
    puVar14 = auStack_1bc + 1;
    (**(code **)(*piVar6 + 8))(auStack_1bc,puVar14,piVar10,puVar15,puVar16);
    FUN_101b04d0();
    piVar6 = param_1 + 0x9d;
    if (cVar3 == '\0') {
      piVar6 = param_1 + 0x9c;
    }
    (**(code **)(*DAT_104f31a8 + 0x60))(auStack_1bc + -0x14,*piVar6);
    FUN_10175f20(*param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*DAT_104f319c + 0x88))();
    iVar5 = 0;
    if ((_DAT_1051044c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_10510454) == 0) && ((*(byte *)(param_2 + 0x2f) & 4) != 0)
       ) {
      FUN_10174b10(DAT_10562cc8);
      uVar9 = (uint)puVar16 & 0xffffff00;
      iVar5 = FUN_100579a0();
      if (iVar5 != 0) {
        uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)(*(uint *)(iVar5 + 0x70) >> 2)) & 0xffffff01;
      }
      FUN_101727f0(*param_2,param_2[1],param_2[2],param_2[3],uVar9,0);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0xc))();
        (**(code **)(*piVar10 + 4))();
      }
    }
    (**(code **)(*DAT_104f319c + 0x188))(*param_2,param_2[1],param_2[2],param_2[3]);
    uVar8 = param_2[2];
    uVar13 = param_2[1];
    uVar12 = *param_2;
    uVar1 = param_2[3];
    cVar3 = (**(code **)(*DAT_104f319c + 0x18c))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x28))(uVar12,uVar13,uVar8,uVar1);
    }
    iVar5 = (**(code **)(*DAT_10562cd8 + 0x80))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      (**(code **)(*piVar6 + 8))();
      uStack_1dc = (undefined4 *)0x3f800000;
      (**(code **)(*piVar6 + 0x260))(&uStack_1dc);
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
    }
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x7c))(param_2);
    FUN_10176760(param_2);
    if ((char)param_1[(int)puVar15 * 2 + 0xf5] != '\0') {
      piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      puVar7 = (undefined4 *)(*piVar6 + 0x1bc);
      uVar8 = FUN_10145100(0,0,0);
      (*(code *)*puVar7)(uVar8);
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
      *(undefined1 *)(param_1 + (int)puVar15 * 2 + 0xf5) = 0;
    }
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*piVar6 + 0x18))(puVar14);
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    if ((char)param_1[0xd6] != '\0') {
      piVar6 = param_1 + 0x69;
      piVar10 = aiStack_cc;
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      }
      piVar6 = piStack_1a8 + 0xa4;
      piVar10 = aiStack_18c;
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      }
      uStack_1dc = (undefined4 *)fStack_168;
      fVar11 = (float10)FUN_10164850();
      fStack_168 = (float)fVar11;
      uStack_1dc = (undefined4 *)piStack_1a8[0xd4];
      bStack_d0 = bStack_d0 & 0xfb;
      pcVar2 = *(code **)(*piStack_1a8 + 0x18);
      uStack_118 = 1;
      *(undefined1 *)(piStack_1a8 + 0xd6) = 0;
      (*pcVar2)(aiStack_18c);
      uStack_1dc = (undefined4 *)0x1017c9cb;
      FUN_10098b30();
      param_1 = piStack_1a8;
    }
  }
  else {
    iVar5 = FUN_10001310();
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_10175b00();
    }
    FUN_10178670();
    (**(code **)param_1[0xf3])();
    DAT_10521c41 = 1;
    DAT_10521c40 = 1;
    if (piVar6 != (int *)0x0) {
      piVar10 = piVar6 + 1;
      LOCK();
      iVar5 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if ((iVar5 == 1) && (cVar3 = (**(code **)(*piVar6 + 4))(), cVar3 != '\0')) {
        uStack_1dc = (undefined4 *)0x1017c30e;
        (**(code **)*piVar6)();
      }
    }
  }
  iVar5 = *DAT_104f31a8;
  (**(code **)(*param_1 + 0x28))();
  uStack_1dc = (undefined4 *)uStack_1b4;
  (**(code **)(iVar5 + 0x9c))(param_2,0);
  (**(code **)(*param_1 + 0x90))(param_2);
  if ((param_4 & 2) != 0) {
    CVProfile::EnterScope((CVProfile *)g_VProfCurrentProfile_exref,"VGui_DrawHud",0,"VGUI",false,4);
    FUN_1015f1e0();
    piStack_1b8 = (int *)0x0;
    uStack_1b4 = 0;
    piStack_1b0 = (int *)0x0;
    piStack_1ac = (int *)0x0;
    piStack_1a8 = (int *)0x0;
    iVar5 = FUN_101cf2b0();
    FUN_10227a50(1);
    piVar6 = piStack_1b8;
    piStack_1a8 = piStack_1b8;
    piVar10 = (int *)((int)piStack_1ac + 1);
    if (0 < (int)piStack_1ac) {
      _Size = (int)piStack_1ac * 4;
      piStack_1ac = (int *)((int)piStack_1ac + 1);
      _memmove(piStack_1b8 + 1,piStack_1b8,_Size);
      piVar10 = piStack_1ac;
    }
    piStack_1ac = piVar10;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar5;
    }
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (iVar5 == 0) {
      (**(code **)(*DAT_104f31bc + 4))(6);
      FUN_100608e0(piStack_1ac,auStack_1bc + -0x18);
    }
    FUN_10174de0(&piStack_1b8,param_2);
    DAT_10521c40 = 1;
    (**(code **)(*DAT_104f31a8 + 0x90))(2);
    DAT_10521c40 = 0;
    FUN_1015f370();
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x74))();
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*piVar6 + 0x10))(0);
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    FUN_101499e0();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  FUN_1016ddd0(param_2);
  (**(code **)(*param_1 + 0x94))(param_2);
  DAT_10521c41 = 0;
  DAT_10521c40 = 0;
  FUN_1016c5a0();
  iVar5 = *DAT_104f31a8;
  uVar8 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar5 + 0xa0))(uVar8);
  FUN_10179ce0();
LAB_1017cbb0:
  FUN_10037430();
  return;
}



void FUN_10201490(void)

{
  int iVar1;
  
  iVar1 = FUN_1017fec0();
  *(undefined1 *)(iVar1 + 0x2834) = 1;
  FUN_1017fec0();
  FUN_1017f580();
  return;
}



undefined4 FUN_102014b0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  cVar4 = FUN_101db9a0();
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(param_1[2] + 0x20))();
    if (cVar4 == '\0') {
      iVar5 = (**(code **)(*param_1 + 0x128))();
      if (iVar5 != 2) {
        cVar4 = FUN_101dcca0(3);
        if (cVar4 == '\0') {
          return 1;
        }
        cVar4 = FUN_101c7350();
        if (cVar4 == '\0') {
          return 1;
        }
      }
      cVar4 = FUN_10058260(param_1);
      if ((cVar4 == '\0') && (cVar4 = (**(code **)(param_1[2] + 0x20))(), cVar4 == '\0')) {
        thunk_FUN_100579a0();
        FUN_1001a0c0(&fStack_24,&fStack_18,0,0);
        pfVar6 = (float *)(**(code **)(*param_1 + 0x230))(auStack_c);
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        fVar3 = pfVar6[2];
        (*(code *)PTR_FUN_104d4da8)();
        if (0.2 <= fStack_18 * (fVar2 - fStack_24) +
                   fStack_14 * (fVar3 - fStack_20) + (fVar1 - fStack_28) * fStack_1c) {
          (**(code **)(param_1[1] + 0x2c))(1);
        }
      }
    }
  }
  return 1;
}



undefined4 FUN_102015d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3), cVar1 != '\0')) &&
         (cVar1 = FUN_102014b0(piVar2), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



void FUN_10201650(undefined4 param_1)

{
  int *piVar1;
  float10 fVar2;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined1 local_60 [80];
  undefined4 uStack_10;
  float fStack_c;
  
  puStack_68 = local_60;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = param_1;
  uStack_78 = 0x10201672;
  (**(code **)(*DAT_104f31a8 + 0x98))();
  uStack_78 = 0x1020167f;
  fVar2 = (float10)(**(code **)(*DAT_104f31a8 + 0x14))();
  fStack_c = (float)fVar2;
  uStack_78 = 0;
  (**(code **)(*DAT_104f31a8 + 0x10))();
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_102015d0(&uStack_10);
  (**(code **)(*piVar1 + 0x68))();
  (**(code **)(*DAT_104f31a8 + 0x10))(uStack_10);
  (**(code **)(*DAT_104f31a8 + 0xa0))(&uStack_78);
  return;
}



void FUN_102016f0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x30))(0,0,1);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



undefined ** FUN_10201740(void)

{
  return &PTR_LAB_104bd5ac;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10201750(void)

{
  if ((_DAT_10544a4c & 1) == 0) {
    _DAT_10544a4c = _DAT_10544a4c | 1;
    FUN_100c78d0(&DAT_105445d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10544614,"baseclass",0,0,PTR_DAT_104a6850,&LAB_100c7870);
    FUN_100c78d0(&DAT_10544650,"m_loadingProgress",0xd10,4,0,0);
    FUN_100c78d0(&DAT_1054468c,"m_userID",0xd00,4,0,0);
    FUN_100c78d0(&DAT_105446c8,"m_score",0xd04,4,0,0);
    FUN_100c78d0(&DAT_10544704,"m_deaths",0xd08,4,0,0);
    FUN_100c78d0(&DAT_10544740,"m_iHealth",0x8c,4,0,0);
    FUN_100c78d0(&DAT_1054477c,"m_healthBuffer",0xd0c,4,0,0);
    FUN_10144f50(&DAT_105447b8,"m_isAlive",0xd14,1);
    FUN_10144f50(&DAT_105447f4,"m_isDying",0xd15,1);
    FUN_10144f50(&DAT_10544830,"m_isIncapacitated",0xd16,1);
    FUN_10144f50(&DAT_1054486c,"m_isIT",0xd17,1);
    FUN_100c76e0(&DAT_105448a8,"m_playerName",0xd18,0x20,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_105448e4,"m_character",0xd38,4,0,0);
    FUN_10144f50(&DAT_10544920,"m_hasMolotov",0xd3c,1);
    FUN_10144f50(&DAT_1054495c,"m_hasGrenade",0xd3d,1);
    FUN_10144f50(&DAT_10544998,"m_hasFirstAidKit",0xd3e,1);
    FUN_10144f50(&DAT_105449d4,"m_hasPainPills",0xd3f,1);
    FUN_100c78d0(&DAT_10544a10,"m_primaryWeaponID",0xd40,4,0,0);
  }
  FUN_100c7610(&DAT_10544614,0x12,"DT_TransitioningPlayer");
  return 1;
}



int * FUN_10201970(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_10544a5c) {
    do {
      piVar1 = *(int **)(DAT_10544a50 + iVar4 * 4);
      if ((((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
          (iVar3 = (**(code **)(*piVar1 + 0x128))(), iVar3 == 2)) && (piVar1[0x34e] == param_1)) {
        return piVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10544a5c);
  }
  return (int *)0x0;
}



undefined4 * __fastcall FUN_102019d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003f9d0();
  *param_1 = C_TransitioningPlayer::vftable;
  param_1[1] = C_TransitioningPlayer::vftable;
  param_1[2] = C_TransitioningPlayer::vftable;
  param_1[3] = C_TransitioningPlayer::vftable;
  param_1[0x132] = C_TransitioningPlayer::vftable;
  param_1[0x352] = 0;
  param_1[0x353] = 0;
  param_1[0x354] = 0;
  param_1[0x355] = 0;
  param_1[0x356] = 0;
  local_4 = param_1;
  FUN_100608e0(DAT_10544a5c,&local_4);
  param_1[0x351] = 0xffffffff;
  puVar1 = (undefined4 *)(**(code **)(*DAT_104f2cf0 + 0x78))();
  param_1[0x39] = *puVar1;
  param_1[0x3a] = puVar1[1];
  param_1[0x3b] = puVar1[2];
  return param_1;
}



void __fastcall FUN_10201a70(undefined4 *param_1)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  *param_1 = C_TransitioningPlayer::vftable;
  param_1[1] = C_TransitioningPlayer::vftable;
  param_1[2] = C_TransitioningPlayer::vftable;
  param_1[3] = C_TransitioningPlayer::vftable;
  param_1[0x132] = C_TransitioningPlayer::vftable;
  iVar1 = 0;
  if (0 < DAT_10544a5c) {
    do {
      if (*(undefined4 **)(DAT_10544a50 + iVar1 * 4) == param_1) {
        if (iVar1 != -1) {
          iVar2 = (DAT_10544a5c - iVar1) + -1;
          if (0 < iVar2) {
            _Dst = (void *)(DAT_10544a50 + iVar1 * 4);
            _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
          }
          DAT_10544a5c = DAT_10544a5c + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_10544a5c);
  }
  FUN_10201cb0();
  FUN_101499e0();
  FUN_1003f3b0();
  return;
}



undefined4 __thiscall FUN_10201b50(undefined4 param_1,byte param_2)

{
  FUN_10201a70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined * __fastcall FUN_10201b70(int param_1)

{
  FUN_102c5470(&DAT_10544a80,0x40,"%s (LOADING %d%%)",param_1 + 0xd18,
               *(undefined4 *)(param_1 + 0xd10));
  return &DAT_10544a80;
}



void FUN_10201ba0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5
                 )

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float local_bc;
  undefined1 auStack_b8 [44];
  float fStack_8c;
  undefined1 local_60 [92];
  
  local_bc = *(float *)(param_5 + 0x2c);
  FUN_10010a40(param_1,param_2);
  iVar4 = 0;
  if (0 < DAT_10544a5c) {
    do {
      piVar1 = *(int **)(DAT_10544a50 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         ((param_4 == (undefined4 *)0x0 ||
          (cVar2 = (**(code **)*param_4)(piVar1,param_3), cVar2 != '\0')))) {
        uVar3 = (**(code **)(*piVar1 + 0x10c))(param_1,param_2,0,0);
        fVar5 = (float10)FUN_1014b770(uVar3);
        if ((((float10)0 <= fVar5) && (fVar5 <= (float10)60.0)) &&
           ((**(code **)(*DAT_104f31e0 + 8))(local_60,param_3 | 0x40000000,piVar1,auStack_b8),
           fStack_8c < local_bc)) {
          FUN_10016eb0(auStack_b8);
          local_bc = fStack_8c;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10544a5c);
  }
  return;
}



void __fastcall FUN_10201cb0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xd54)) {
    do {
      uVar1 = *(uint *)(*(int *)(param_1 + 0xd48) + iVar2 * 4);
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
        FUN_10044840();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xd54));
  }
  *(undefined4 *)(param_1 + 0xd54) = 0;
  return;
}



void FUN_10201d10(char param_1)

{
  if (param_1 != '\0') {
    FUN_10201cb0();
  }
  return;
}



undefined4 __fastcall FUN_10201d20(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10201cb0();
  (**(code **)(*param_1 + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.1);
  uVar1 = FUN_1004ab50();
  iVar2 = FUN_1004af80("blink");
  param_1[0x351] = iVar2;
  FUN_1004ae30(iVar2,0);
  return uVar1;
}



void __fastcall FUN_10201d80(int *param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x24))(param_1[0x340]);
  if (iVar1 == 0) {
    FUN_101dafa0(auStack_2 + -6);
  }
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 == 2) {
    *unaff_retaddr = DAT_104bd330;
    return;
  }
  *unaff_retaddr = DAT_104bd334;
  return;
}



void __fastcall FUN_10201de0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcStack_20;
  undefined1 auStack_a [10];
  
  pcStack_20 = (char *)0x10201df2;
  iVar1 = thunk_FUN_101cfeb0();
  if (iVar1 == 0) {
    pcStack_20 = "C_TransitioningPlayer::CreateAddonModel: Unable to get weapon info %d.\n";
    Warning();
    return;
  }
  pcStack_20 = (char *)(iVar1 + 0x970);
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
  if (0 < iVar2) {
    iVar3 = FUN_10040bd0(0x7f8);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_101d2ad0();
    }
    iVar3 = iVar1 + 0x6ed;
    if (*(char *)(iVar1 + 0x6ed) == '\0') {
      iVar3 = iVar1 + 0xf6;
    }
    (**(code **)(*piVar4 + 0x154))(iVar3,0);
    (**(code **)(*piVar4 + 0x30c))(0x43c80000,0x43fa0000);
    FUN_10049500(param_1,iVar2);
    pcStack_20 = (char *)0x0;
    FUN_10040ce0(&pcStack_20);
    pcStack_20 = (char *)0x0;
    FUN_10040da0(&pcStack_20);
    (**(code **)(*piVar4 + 8))();
    FUN_100608e0(*(undefined4 *)(param_1 + 0xd54),auStack_a + -6);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10201f10(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_10245e20();
  uVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 0x2c))(&local_18);
  FUN_102bbcf0(uVar3);
  fVar6 = (float10)RandomFloat(0,0);
  fStack_c = (float)fVar6;
  fVar6 = (float10)RandomFloat(0,0);
  fStack_8 = (float)fVar6;
  pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *(float *)(param_1 + 0x834) = *pfVar4 + local_18 * 100.0 + fStack_c;
  *(float *)(param_1 + 0x838) = fVar1 + fStack_14 * 100.0 + fStack_8;
  *(float *)(param_1 + 0x83c) = fVar2 + fStack_10 * 100.0 + 70.0;
  FUN_1004ae30(*(undefined4 *)(param_1 + 0xd38),0);
  if (*(int *)(param_1 + 0xd48) != 0) {
    iVar5 = 0;
    if ((_DAT_10544ad4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_10544adc) == 0) goto LAB_10202080;
  }
  FUN_10201cb0();
  FUN_10201de0(2);
  if (*(int *)(param_1 + 0xd34) != 0) {
    FUN_10201de0(*(int *)(param_1 + 0xd34));
  }
  if (*(char *)(param_1 + 0xd30) != '\0') {
    FUN_10201de0(10);
  }
  if (*(char *)(param_1 + 0xd31) != '\0') {
    FUN_10201de0(0xb);
  }
  if (*(char *)(param_1 + 0xd32) != '\0') {
    FUN_10201de0(9);
  }
  if (*(char *)(param_1 + 0xd33) != '\0') {
    FUN_10201de0(0xd);
  }
LAB_10202080:
  iVar5 = *(int *)(param_1 + -0xc);
  fVar6 = (float10)RandomFloat(0x3f000000,0x3fc00000);
  (**(code **)(iVar5 + 0x1ac))((float)(fVar6 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  return;
}



undefined4 * __thiscall FUN_102020c0(undefined4 *param_1,byte param_2)

{
  *param_1 = TutorClient::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_102020e0(void)

{
  if ((_DAT_10544b54 & 1) == 0) {
    _DAT_10544b54 = _DAT_10544b54 | 1;
    _DAT_10544b38 = TutorClient::vftable;
    _DAT_10544b40 = 0xffffffff;
    _DAT_10544b3c = 0;
    _atexit((_func_4879 *)&LAB_1036ae70);
  }
  return &DAT_10544b38;
}



void __fastcall FUN_10202130(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_4;
  
  local_4 = param_1;
  iVar2 = thunk_FUN_100579a0();
  if ((iVar2 != 0) && (*(int *)((int)param_1 + 4) != 0)) {
    if (0.0 <= *(float *)((int)param_1 + 0x10)) {
      if (*(float *)PTR_DAT_104aa844 <= *(float *)((int)param_1 + 0x10)) {
        uVar6 = 0;
        uVar5 = 0x3dcccccd;
        uVar4 = FUN_10323720(0x3dcccccd,0);
        FUN_1001a840(iVar2,uVar4,uVar5,uVar6);
        return;
      }
      cVar1 = FUN_10012a80(0);
      if (cVar1 != '\0') {
        iVar3 = FUN_101b1450();
        *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) & 0xfffffffd;
      }
      (**(code **)(*DAT_104f319c + 0x1c))("sv_pausable 1; unpause\n");
      uVar6 = 0;
      uVar5 = 0x3e4ccccd;
      *(undefined4 *)((int)param_1 + 4) = 0;
      uVar4 = FUN_10019700(0x3e4ccccd,0);
      FUN_1001a840(iVar2,uVar4,uVar5,uVar6);
      FUN_1014d6d0("Tutor.EndLesson",0,0);
      return;
    }
    if (*(float *)((int)param_1 + 0xc) < *(float *)PTR_DAT_104aa844) {
      FUN_1014d6d0((&PTR_DAT_104bd6f8)[*(int *)((int)param_1 + 4)],0,&local_4);
      *(float *)((int)param_1 + 0x10) = *(float *)((int)param_1 + 0xc) + local_4 + 1.0;
      return;
    }
  }
  return;
}



void __thiscall FUN_10202250(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 4) != 0) {
    DevMsg("Tutor lesson collision\n");
    return;
  }
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    FUN_1014d6d0("Tutor.StartLesson",0,0);
    if (param_3 != (int *)0x0) {
      FUN_100150a0(2);
      fVar5 = (float10)(**(code **)(*piVar1 + 0x44c))();
      *(float *)(param_1 + 0x14) = (float)fVar5;
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
      pfVar3 = (float *)(**(code **)(*param_3 + 0x28))();
      fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                                  (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                                  (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
      fVar5 = (float10)fpatan((float10)200.0 / fVar5,(float10)1);
      *(float *)(param_1 + 0x18) = (float)(fVar5 * (float10)57.29579);
      if ((float10)*(float *)(param_1 + 0x14) < fVar5 * (float10)57.29579) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
      }
    }
    *(undefined4 *)(param_1 + 4) = param_2;
    if (param_3 == (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*param_3 + 8))();
      *(undefined4 *)(param_1 + 8) = *puVar4;
    }
    (**(code **)(*DAT_104f319c + 0x1c))("sv_pausable 1; unpause; pause\n");
    *(float *)(param_1 + 0xc) = *(float *)PTR_DAT_104aa844 + 1.5;
    *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  }
  return;
}



undefined * FUN_10202370(void)

{
  return &DAT_104bd8e4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10202390(void)

{
  if ((_DAT_10544c0c & 1) == 0) {
    _DAT_10544c0c = _DAT_10544c0c | 1;
    FUN_100c78d0(&DAT_10544b58,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_10544b94,"m_lesson",0x10,4,0,0);
    FUN_10144f20(&DAT_10544bd0,"m_subject",0x14,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_10544b94,2,"DT_TETutorLesson");
  return 1;
}



void __thiscall FUN_10202410(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 != 0xffffffff) {
      if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
        uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        FUN_102020e0(uVar3,uVar2);
        FUN_10202250(uVar3,uVar2);
        return;
      }
    }
    uVar3 = 0;
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    FUN_102020e0(uVar2,0);
    FUN_10202250(uVar2,uVar3);
  }
  return;
}



undefined ** FUN_10202470(void)

{
  return &PTR_LAB_104bd9cc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10202480(void)

{
  if ((_DAT_10544da8 & 1) == 0) {
    _DAT_10544da8 = _DAT_10544da8 | 1;
    FUN_100c78d0(&DAT_10544c40,"should_never_see_this",0,4,0,0);
    FUN_10144f20(&DAT_10544c7c,"m_hOwnerEntity",0x48c,4,FUN_10145000);
    FUN_10144f50(&DAT_10544cb8,"m_hasBeenUsed",0x4c8,1);
    FUN_10144f20(&DAT_10544cf4,"m_owner",0x4e4,4,FUN_10145000);
    FUN_100c7730(&DAT_10544d30,"m_nextActivationTimer",0x4cc,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7730(&DAT_10544d6c,"m_activationSupressedTimer",0x4d8,0,&DAT_1051d5b4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10544c7c,5,"DT_AbilityBase");
  return 1;
}



undefined * FUN_10202560(void)

{
  return &DAT_104bd9b4;
}



void __fastcall FUN_10202570(undefined4 *param_1)

{
  *param_1 = C_BaseAbility::vftable;
  param_1[1] = C_BaseAbility::vftable;
  param_1[2] = C_BaseAbility::vftable;
  param_1[3] = C_BaseAbility::vftable;
  FUN_10049ab0();
  return;
}



float10 FUN_10202590(void)

{
  return (float10)1;
}



undefined4 FUN_102025a0(void)

{
  return 0x800;
}



void __fastcall FUN_102025b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x274))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102025cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x278))();
  return;
}



char * FUN_102025d0(void)

{
  return "sprites/Timers/lunge_clock";
}



char * FUN_102025e0(void)

{
  return "sprites/Timers/lunge_clock_fill";
}



undefined4 * __thiscall FUN_102025f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_BaseAbility::vftable;
  param_1[1] = C_BaseAbility::vftable;
  param_1[2] = C_BaseAbility::vftable;
  param_1[3] = C_BaseAbility::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



bool __fastcall FUN_10202630(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    cVar2 = FUN_10058260(0);
    return cVar2 != '\0';
  }
  cVar2 = FUN_10058260(*(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4));
  return cVar2 != '\0';
}



undefined4 __fastcall FUN_10202680(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x4e0)) {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x4e0)) {
      return 1;
    }
  }
  return 0;
}



uint __fastcall FUN_102026c0(int param_1)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (0.0 < *(float *)(param_1 + 0x4e0)) {
    fVar4 = (float10)FUN_100c8250();
    fVar5 = (float10)*(float *)(param_1 + 0x4e0);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar5) << 8 | (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
                     (ushort)(fVar4 == fVar5) << 0xe);
    if (fVar4 < fVar5 || (fVar4 == fVar5) != 0) goto LAB_10202815;
  }
  uVar3 = *(uint *)(param_1 + 0x4e4);
  if (((uVar3 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x4e4);
    if ((uVar3 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
    }
    if ((*(char *)(uVar3 + 0x8b) == '\0') && (*(char *)(uVar3 + 0x19e5) != '\0')) goto LAB_10202815;
  }
  uVar3 = *(uint *)(param_1 + 0x4e4);
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x172c);
  uVar3 = FUN_101ee9d0(uVar1);
  if (((char)uVar3 == '\0') && (uVar3 = FUN_101eea90(uVar1), (char)uVar3 == '\0')) {
    fVar5 = (float10)FUN_100c8250();
    if (fVar5 <= (float10)*(float *)(param_1 + 0x4d4)) {
      return 0;
    }
    return 1;
  }
LAB_10202815:
  return uVar3 & 0xffffff00;
}



float10 __fastcall FUN_10202820(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  return (float10)*(float *)(param_1 + 0x4d4) - fVar1;
}



float10 __fastcall FUN_10202840(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)0.0 < (float10)*(float *)(param_1 + 0x4d4) - fVar1) {
    fVar2 = (float10)FUN_100c8250();
    fVar1 = (float10)0;
    if (fVar1 < (float10)*(float *)(param_1 + 0x4d4)) {
      fVar1 = (float10)*(float *)(param_1 + 0x4d0);
    }
    return (float10)1 - ((float10)*(float *)(param_1 + 0x4d4) - fVar2) / fVar1;
  }
  return (float10)1.0;
}



void __thiscall FUN_10202890(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4e4) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x4e4) = *puVar1;
  return;
}



uint FUN_102028c0(uint param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return param_1 & 0xffffff00;
}



void FUN_102028e0(float param_1)

{
  float10 fVar1;
  float local_4;
  
  local_4 = param_1;
  fVar1 = (float10)FUN_100c8250();
  param_1 = (float)(fVar1 + (float10)param_1);
  FUN_1000e5a0(&param_1);
  FUN_1000e4f0(&local_4);
  return;
}



void __fastcall FUN_10202920(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x4c8) == 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)(*(byte *)(param_1 + 0x4c8) - 1) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x4c8) = 1;
  }
  return;
}



void FUN_10202950(float param_1,float param_2)

{
  float10 fVar1;
  
  if (param_2 == 0.0) {
    param_2 = param_1;
    fVar1 = (float10)FUN_100c8250();
    param_1 = (float)(fVar1 + (float10)param_1);
    FUN_1000e5a0(&param_1);
    FUN_1000e4f0(&param_2);
    return;
  }
  param_1 = (*(float *)(PTR_DAT_104aa844 + 0xc) - param_2) + param_1 + param_2;
  FUN_1000e5a0(&param_1);
  FUN_1000e4f0(&param_2);
  return;
}



// WARNING: Removing unreachable block (ram,0x10202acb)

undefined4 * __fastcall FUN_102029e0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_BaseAbility::vftable;
  param_1[1] = C_BaseAbility::vftable;
  param_1[2] = C_BaseAbility::vftable;
  param_1[3] = C_BaseAbility::vftable;
  param_1[0x133] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x133] = C_BaseAbility::NetworkVar_m_nextActivationTimer::vftable;
  param_1[0x136] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x136] = C_BaseAbility::NetworkVar_m_activationSupressedTimer::vftable;
  param_1[0x139] = 0xffffffff;
  FUN_100410e0(1);
  local_4 = (undefined4 *)0xbf800000;
  FUN_1000e5a0(&local_4);
  if (*(char *)(param_1 + 0x132) != '\0') {
    *(undefined1 *)(param_1 + 0x132) = 0;
  }
  return param_1;
}



undefined ** FUN_10202b30(void)

{
  return &PTR_LAB_104bdb8c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10202b40(void)

{
  if ((_DAT_10544ef4 & 1) == 0) {
    _DAT_10544ef4 = _DAT_10544ef4 | 1;
    FUN_100c78d0(&DAT_10544dc8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10544e04,"baseclass",0,0,PTR_DAT_104bd9b0,&LAB_100c7870);
    FUN_100c7730(&DAT_10544e40,"m_lungeAgainTimer",0x4ec,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_10144f50(&DAT_10544e7c,"m_isLunging",0x4f9,1);
    FUN_100c7640(&DAT_10544eb8,"m_lungeStartTime",0x4e8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10544e04,4,"DT_Lunge");
  return 1;
}



undefined * FUN_10202c00(void)

{
  return &DAT_104bdb74;
}



int __fastcall FUN_10202c10(int param_1)

{
  return param_1 + 0x508;
}



undefined4 * __thiscall FUN_10202c20(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Lunge::vftable;
  param_1[1] = C_Lunge::vftable;
  param_1[2] = C_Lunge::vftable;
  param_1[3] = C_Lunge::vftable;
  FUN_10202570();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10202c60(int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if ((_DAT_10544fa4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10544fac);
  if ((0.0 < fVar1) && (fVar3 = (float10)(**(code **)(*param_1 + 0x28c))(), fVar3 < (float10)fVar1))
  {
    FUN_10202950(fVar1,0);
    return;
  }
  return;
}



undefined1 __fastcall FUN_10202ce0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4f9);
}



char * __fastcall FUN_10202cf0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (((((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
      ((cVar3 = (**(code **)(*piVar2 + 0x4b4))(), cVar3 == '\0' &&
       (cVar3 = (**(code **)(*piVar2 + 0x4b8))(), cVar3 == '\0')))) ||
     (((char)piVar2[0x539] != '\0' ||
      ((*(char *)(param_1 + 0x4f9) != '\0' || ((*(byte *)(piVar2 + 0x401) & 4) == 0)))))) {
    return "HUD/PZ_charge_lunge";
  }
  return "HUD/PZ_charge_pounce";
}



undefined4 __fastcall FUN_10202d70(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)*(float *)(param_1 + 0x1a14) < fVar1) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10202db0(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x4f8) == '\0') {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x4f4)) {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_10202de0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x4e4);
  if (uVar3 != 0xffffffff) {
    uVar5 = uVar3 & 0xfff;
    uVar3 = uVar3 >> 0xc;
    if (((*(uint *)((int)(PTR_DAT_104aad70 + uVar5 * 0x10 + 4) + 4) == uVar3) &&
        (piVar1 = *(int **)(PTR_DAT_104aad70 + uVar5 * 0x10 + 4), piVar1 != (int *)0x0)) &&
       (uVar3 = (**(code **)(*piVar1 + 0x374))(), (char)uVar3 == '\0')) {
      uVar3 = FUN_101c7350();
      if ((char)uVar3 != '\0') {
        iVar4 = 0;
        if ((_DAT_10545184 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar3 = (iVar4 + 3) * 0x10;
        if (*(int *)(uVar3 + DAT_1054518c) == 0) goto LAB_10202e12;
      }
      if (((piVar1[0x401] & 0x800U) == 0) && (uVar3 = FUN_10202680(), (char)uVar3 == '\0')) {
        cVar2 = FUN_10202db0();
        if (cVar2 != '\0') {
          return 1;
        }
        if ((*(char *)(param_1 + 0x4f9) == '\0') && (cVar2 = FUN_102026c0(), cVar2 != '\0')) {
          return 1;
        }
        return 0;
      }
    }
  }
LAB_10202e12:
  return uVar3 & 0xffffff00;
}



float10 __fastcall FUN_10202eb0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    if (*(char *)(param_1 + 0x4f9) == '\0') {
      fVar2 = (float10)FUN_10202840();
      return fVar2;
    }
    if (*(char *)(param_1 + 0x4f8) == '\0') {
      fVar2 = (float10)FUN_100c8250();
      if (fVar2 <= (float10)*(float *)(param_1 + 0x4f4)) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}



bool __thiscall FUN_10202f20(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  uVar1 = param_1[0x139];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      cVar3 = (**(code **)(*param_1 + 0x274))();
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*piVar2 + 0x374))();
        return cVar3 == '\0';
      }
    }
  }
  return false;
}



// WARNING: Removing unreachable block (ram,0x10202fa2)

void __fastcall FUN_10202f90(int param_1)

{
  if (*(char *)(param_1 + 0x4f9) != '\0') {
    *(undefined1 *)(param_1 + 0x4f9) = 0;
  }
  return;
}



void __thiscall FUN_10202fc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_10202950(0,0);
  if (*(char *)(param_1 + 0x4f9) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(char *)(param_1 + 0x4f9) == '\0') {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x4f9) = 0;
  }
  local_4 = -0x40800000;
  FUN_1000e5a0(&local_4);
  *(undefined1 *)(param_1 + 0x514) = 0;
  *(undefined1 *)(param_1 + 0x515) = 0;
  if (*(char *)(param_1 + 0x4f8) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(char *)(param_1 + 0x4f8) == '\0') {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x4f8) = 0;
  }
  local_4 = 0;
  FUN_10013060(&local_4);
  FUN_10202890(param_2);
  return;
}



void __thiscall FUN_10203070(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = (**(code **)(param_2[2] + 0x24))();
    if ((iVar3 == 0) && (iVar3 = FUN_10125a90(), iVar3 == 0)) {
      if (*(char *)(param_1 + 0x514) == '\0') {
        FUN_1000fb30(0x3f000000);
        return;
      }
    }
    else {
      cVar2 = (**(code **)(*param_2 + 0x214))();
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x514) = 1;
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10203515)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10203110(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [24];
  float fStack_40;
  float fStack_28;
  
  if ((((char)param_1[0x13e] != '\0') ||
      (fVar8 = (float10)FUN_100c8250(), (float10)(float)param_1[0x13d] < fVar8)) &&
     (cVar3 = (**(code **)(*param_1 + 0x274))(), cVar3 == '\0')) {
    return;
  }
  uVar2 = param_1[0x139];
  if ((uVar2 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  }
  if ((char)piVar7[0x6b9] != '\0') {
    return;
  }
  fVar8 = (float10)FUN_100c8250();
  if (fVar8 <= (float10)(float)piVar7[0x685]) {
    return;
  }
  if ((((char)param_1[0x13e] != '\0') ||
      (fVar8 = (float10)FUN_100c8250(), (float10)(float)param_1[0x13d] < fVar8)) &&
     ((iVar4 = FUN_10125a90(), iVar4 == 0 && ((char)piVar7[0x58] != '\t')))) {
    return;
  }
  FUN_1001a030(&fStack_84,0,0);
  fStack_a0 = fStack_84;
  fStack_9c = fStack_80;
  fStack_98 = fStack_7c;
  if (((char)param_1[0x13e] == '\0') &&
     (fVar8 = (float10)FUN_100c8250(), fVar8 <= (float10)(float)param_1[0x13d])) {
    iVar4 = 0;
    fStack_94 = (float)piVar7[0x50c] * fStack_a0 +
                (float)piVar7[0x50e] * fStack_98 + (float)piVar7[0x50d] * fStack_9c;
    if ((_DAT_10545094 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054509c) == 0) {
      if (fStack_94 < 0.2) {
        return;
      }
    }
    else if (fStack_94 < 0.0) {
      FUN_101258d0(&fStack_a0,piVar7 + 0x50c,&fStack_90,0x40000000);
      fStack_a0 = fStack_90;
      fStack_9c = fStack_8c;
      fStack_98 = fStack_88;
    }
  }
  iVar4 = 0;
  if ((_DAT_1054501c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10545024);
  fStack_a0 = fStack_a0 * fVar1;
  fStack_9c = fStack_9c * fVar1;
  fStack_98 = fVar1 * fStack_98;
  if (*(byte *)((int)param_1 + 0x4f9) == 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)((int)param_1 + 0x4f9) - 1) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(undefined1 *)((int)param_1 + 0x4f9) = 1;
  }
  FUN_10013060(PTR_DAT_104aa844 + 0xc);
  fStack_94 = -1.0;
  FUN_1000e5a0(&fStack_94);
  iVar4 = FUN_10125a90();
  if (iVar4 == 0) goto LAB_1020349c;
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fStack_94 = (float)fVar9;
  fVar8 = (float10)fStack_98;
  if ((fVar8 < (float10)0) && ((float10)-0.7 < fVar8)) {
    fVar9 = (float10)5000.0;
    fStack_90 = (float)((float10)fStack_a0 * fVar9);
    fStack_8c = (float)((float10)fStack_9c * fVar9);
    fStack_88 = (float)(fVar9 * fVar8);
    pfVar5 = (float *)(**(code **)(*piVar7 + 0x230))(auStack_6c);
    fStack_7c = *pfVar5 + fStack_94;
    fStack_78 = pfVar5[1] + fStack_90;
    fStack_74 = pfVar5[2] + fStack_8c;
    uVar6 = (**(code **)(*piVar7 + 0x230))(auStack_64,&fStack_7c,0x202420b,piVar7,0,auStack_58);
    FUN_100114f0(uVar6);
    if ((fStack_28 <= 0.0) || (1.0 <= fStack_28)) {
LAB_10203478:
      fVar8 = (float10)fStack_98;
    }
    else {
      iVar4 = (**(code **)(*piVar7 + 0x28))();
      fVar1 = *(float *)(iVar4 + 8) - 20.0;
      if ((NAN(fVar1) || NAN(fStack_40)) || fVar1 < fStack_40 == (fVar1 == fStack_40))
      goto LAB_10203478;
      fVar8 = (float10)0;
    }
    fVar9 = (float10)fStack_94;
  }
  fStack_a0 = (float)((float10)fStack_a0 * fVar9);
  fStack_9c = (float)((float10)fStack_9c * fVar9);
  fStack_98 = (float)(fVar8 * fVar9);
LAB_1020349c:
  iVar4 = 0;
  if ((_DAT_10544f2c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_10202950(*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10544f34),0);
  param_1[0x142] = (int)fStack_a0;
  param_1[0x143] = (int)fStack_9c;
  param_1[0x144] = (int)fStack_98;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *(undefined1 *)((int)param_1 + 0x515) = 0;
  if ((char)param_1[0x13e] != '\0') {
    *(undefined1 *)(param_1 + 0x13e) = 0;
  }
  FUN_10202920();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10203540(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int local_4;
  
  if (((((*(char *)(param_1 + 0x4f9) != '\0') &&
        (uVar1 = *(uint *)(param_1 + 0x4e4), uVar1 != 0xffffffff)) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      ((iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar3 != 0 &&
       (local_4 = param_1, cVar2 = FUN_1003f2c0(0x3c23d70a), cVar2 != '\0')))) &&
     ((*(char *)(iVar3 + 0x160) == '\t' ||
      ((iVar3 = FUN_10125a90(), iVar3 != 0 &&
       (*(float *)(param_1 + 0x4e8) + 0.5 < *(float *)(PTR_DAT_104aa844 + 0xc))))))) {
    FUN_10202f90();
    local_4 = 0;
    FUN_10013060(&local_4);
    iVar3 = 0;
    if ((_DAT_10544f2c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_10202950(*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10544f34),0);
    iVar3 = 0;
    if ((_DAT_1054510c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_1000fb30(*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10545114));
  }
  return;
}



undefined4 * __fastcall FUN_10203670(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102029e0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Lunge::vftable;
  param_1[1] = C_Lunge::vftable;
  param_1[2] = C_Lunge::vftable;
  param_1[3] = C_Lunge::vftable;
  param_1[0x13b] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x13b] = C_Lunge::NetworkVar_m_lungeAgainTimer::vftable;
  param_1[0x13f] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  return param_1;
}



undefined ** FUN_10203780(void)

{
  return &PTR_LAB_104bddbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10203790(void)

{
  if ((_DAT_10545260 & 1) == 0) {
    _DAT_10545260 = _DAT_10545260 | 1;
    FUN_100c78d0(&DAT_105451e8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10545224,"baseclass",0,0,PTR_DAT_104bd9b0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10545224,1,"DT_AbilityThrow");
  return 1;
}



undefined * FUN_10203800(void)

{
  return &DAT_104bdda4;
}



void FUN_10203810(void)

{
  FUN_10245e20();
  FUN_1014c910("HulkZombie.Throw.Fail");
  FUN_1014c910("HulkZombie.Throw.Pickup");
  FUN_1014c910("HulkZombie.Throw");
  return;
}



char * FUN_10203840(void)

{
  return "HUD/PZ_charge_tank";
}



undefined4 * __thiscall FUN_10203850(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Throw::vftable;
  param_1[1] = C_Throw::vftable;
  param_1[2] = C_Throw::vftable;
  param_1[3] = C_Throw::vftable;
  FUN_10202570();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10203890(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)*(float *)(param_1 + 0x4f0) < fVar1) {
    return 0;
  }
  return 1;
}



undefined4 * __fastcall FUN_102038d0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102029e0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Throw::vftable;
  param_1[1] = C_Throw::vftable;
  param_1[2] = C_Throw::vftable;
  param_1[3] = C_Throw::vftable;
  param_1[0x13a] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x13d] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10203970(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  uVar1 = param_1[0x139];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*param_1 + 0x274))();
    if ((cVar3 == '\0') || (iVar4 = FUN_10125a90(), iVar4 == 0)) {
      FUN_1014d6d0("HulkZombie.Throw.Fail",0,0);
    }
    else {
      cVar3 = (**(code **)(*piVar2 + 0x4f8))();
      if (cVar3 != '\0') {
        FUN_1000fb30(0x3f333333);
        FUN_10202920();
        return;
      }
      FUN_1014d6d0("HulkZombie.Throw.Fail",0,0);
      iVar4 = 0;
      if ((_DAT_10545324 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0.0 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054532c)) {
        iVar4 = 0;
        if ((_DAT_10545324 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        FUN_10202950(*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054532c),0);
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10203a90(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  if ((((0.0 < *(float *)(param_1 + 0x4f0)) &&
       (uVar1 = *(uint *)(param_1 + 0x4e4), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) {
    if ((*(char *)((int)piVar4 + 0x8b) == '\0') && (*(char *)((int)piVar4 + 0x19e5) != '\0')) {
      local_4 = -0x40800000;
      FUN_1000e5a0(&local_4);
      local_4 = -0x40800000;
      FUN_1000e5a0(&local_4);
    }
    else {
      local_4 = param_1;
      iVar3 = FUN_101f01a0();
      if (iVar3 != 0) {
        local_4 = -0x40800000;
        FUN_1000e5a0(&local_4);
        local_4 = -0x40800000;
        FUN_1000e5a0(&local_4);
        iVar3 = 0;
        if ((_DAT_105452ac & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        FUN_10202950(*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105452b4),0);
        return;
      }
      if ((0.0 < *(float *)(param_1 + 0x4fc)) && (cVar2 = FUN_1000d780(), cVar2 != '\0')) {
        FUN_1000fb60();
        piVar4 = (int *)(**(code **)(*piVar4 + 900))();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x35c))(0xbb);
        }
      }
      local_4 = 0x453b8000;
      FUN_10013060(&local_4);
      cVar2 = FUN_1000d780();
      if (cVar2 != '\0') {
        local_4 = 0;
        FUN_10013060(&local_4);
        FUN_1000fb60();
        FUN_1000fb60();
        return;
      }
    }
  }
  return;
}



undefined ** FUN_10203ca0(void)

{
  return &PTR_LAB_104bdea4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10203cb0(void)

{
  if ((_DAT_105456f0 & 1) == 0) {
    _DAT_105456f0 = _DAT_105456f0 | 1;
    FUN_100c78d0(&DAT_105453a8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105453e4,"baseclass",0,0,PTR_DAT_104bd9b0,&LAB_100c7870);
    FUN_100c78d0(&DAT_10545420,"m_tongueGrabStartingHealth",0x4e8,4,0,0);
    FUN_100c7640(&DAT_1054545c,"m_tongueHitRange",0x4ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10545498,"m_tongueHitTimestamp",0x4f0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105454d4,"m_tongueVictimDistance",0x4f4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10545510,"m_tongueVictimPositionTime",0x4f8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1054554c,"m_tongueVictimLastOnGroundTime",0x4fc,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_10545588,"m_isTongueBent",0x500,1);
    FUN_100c7690(&DAT_105455c4,"m_bendPoint",0x504,0xc,0,FUN_100c77e0);
    FUN_10144f20(&DAT_10545600,"m_potentialTarget",0x510,4,FUN_10145000);
    FUN_10144f20(&DAT_1054563c,"m_currentTipTarget",0x514,4,FUN_10145000);
    FUN_10144f20(&DAT_10545678,"m_tongueRope",0x518,4,FUN_10145000);
    FUN_100c78d0(&DAT_105456b4,"m_tongueState",0x544,4,0,0);
  }
  FUN_100c7610(&DAT_105453e4,0xd,"DT_AbilityTongue");
  return 1;
}



undefined * FUN_10203e70(void)

{
  return &DAT_104bde8c;
}



char * FUN_10203e80(void)

{
  return "HUD/PZ_charge_smoker";
}



undefined4 * __thiscall FUN_10203e90(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Tongue::vftable;
  param_1[1] = C_Tongue::vftable;
  param_1[2] = C_Tongue::vftable;
  param_1[3] = C_Tongue::vftable;
  FUN_10202570();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



bool __fastcall FUN_10203ed0(int param_1)

{
  return *(int *)(param_1 + 0x544) != 0;
}



uint __fastcall FUN_10203ee0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  uint uVar3;
  undefined2 extraout_var;
  uint uVar4;
  float10 fVar5;
  
  uVar3 = *(uint *)(param_1 + 0x4e4);
  if (uVar3 != 0xffffffff) {
    uVar4 = uVar3 & 0xfff;
    uVar3 = uVar3 >> 0xc;
    if (((*(uint *)((int)(PTR_DAT_104aad70 + uVar4 * 0x10 + 4) + 4) == uVar3) &&
        (piVar1 = *(int **)(PTR_DAT_104aad70 + uVar4 * 0x10 + 4), piVar1 != (int *)0x0)) &&
       (*(int *)(param_1 + 0x544) == 0)) {
      uVar3 = (**(code **)(*piVar1 + 0x374))();
      if (((char)uVar3 == '\0') && ((*(byte *)(piVar1 + 0xc1) & 1) != 0)) {
        fVar5 = (float10)(**(code **)(*piVar1 + 0x4d0))();
        fVar2 = (float10)10.0;
        uVar3 = CONCAT22(extraout_var,
                         (ushort)(fVar5 < fVar2) << 8 | (ushort)(NAN(fVar5) || NAN(fVar2)) << 10 |
                         (ushort)(fVar5 == fVar2) << 0xe);
        if ((fVar5 >= fVar2) && (*(byte *)(piVar1 + 0x59) < 3)) {
          uVar3 = FUN_101f01a0();
          if (uVar3 == 0) {
            uVar3 = FUN_102026c0();
            return uVar3;
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



float * __thiscall FUN_10203f70(int param_1,float *param_2,char param_3)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar3 = DAT_1056cff4;
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    *param_2 = DAT_1056cff0;
    fVar4 = DAT_1056cff8;
    param_2[1] = fVar3;
    param_2[2] = fVar4;
    return param_2;
  }
  if (*(char *)(param_1 + 0x500) == '\0') {
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x28))();
    *param_2 = *pfVar6;
    fVar3 = pfVar6[2];
    param_2[1] = pfVar6[1];
    param_2[2] = fVar3;
    return param_2;
  }
  if (param_3 == '\0') {
    pfVar5 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
    pfVar6 = &fStack_c;
    fStack_c = *(float *)(param_1 + 0x504) - *pfVar5;
    fStack_8 = *(float *)(param_1 + 0x508) - pfVar5[1];
    fStack_4 = *(float *)(param_1 + 0x50c) - pfVar5[2];
  }
  else {
    pfVar6 = (float *)(param_1 + 0x504);
  }
  *param_2 = *pfVar6;
  fVar3 = pfVar6[2];
  param_2[1] = pfVar6[1];
  param_2[2] = fVar3;
  return param_2;
}



float10 __fastcall FUN_10204060(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (uVar1 != 0xffffffff) {
    if (((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
       (*(int *)(param_1 + 0x544) == 0)) {
      fVar2 = (float10)FUN_10202840();
      return fVar2;
    }
  }
  return (float10)0;
}



void __thiscall FUN_102040b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x518);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10083680(1,param_2);
  }
  return;
}



bool __fastcall FUN_102040f0(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(param_1 + 0x510);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') goto LAB_10204131;
  }
  piVar3 = (int *)0x0;
LAB_10204131:
  return piVar3 != (int *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10204140(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  uVar1 = *(uint *)(iVar2 + 0x1aa4);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar2 = 0;
    if ((_DAT_10546404 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1054640c) != 0) {
      iVar2 = 0;
      if ((_DAT_105457d4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_10202950(*(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_105457dc),0);
      return;
    }
  }
  FUN_102025b0();
  return;
}



undefined4 * __fastcall FUN_10204210(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102029e0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Tongue::vftable;
  param_1[1] = C_Tongue::vftable;
  param_1[2] = C_Tongue::vftable;
  param_1[3] = C_Tongue::vftable;
  param_1[0x144] = 0xffffffff;
  param_1[0x145] = 0xffffffff;
  param_1[0x146] = 0xffffffff;
  param_1[0x147] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x14a] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x14c] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  return param_1;
}



void __thiscall FUN_10204330(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_10202950(0,0);
  local_4 = 0;
  FUN_10016070(&local_4);
  local_4 = 0;
  FUN_10013060(&local_4);
  if (*(char *)(param_1 + 0x500) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(char *)(param_1 + 0x500) == '\0') {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x500) = 0;
  }
  if (*(float *)(param_1 + 0x504) != 0.0) {
    *(undefined4 *)(param_1 + 0x504) = 0;
  }
  if (*(float *)(param_1 + 0x508) != 0.0) {
    *(undefined4 *)(param_1 + 0x508) = 0;
  }
  if (*(float *)(param_1 + 0x50c) != 0.0) {
    *(undefined4 *)(param_1 + 0x50c) = 0;
  }
  local_4 = 0;
  FUN_10016070(&local_4);
  local_4 = 0;
  FUN_10013060(&local_4);
  local_4 = 0;
  FUN_10013060(&local_4);
  local_4 = 0;
  FUN_10016070(&local_4);
  FUN_10202890(param_2);
  return;
}



undefined4 __thiscall FUN_10204440(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = (int)param_2;
  iVar5 = 0;
  if (param_2 != (int *)0x0) {
    *(undefined4 *)((int)param_2 + 0xc) = 0;
  }
  uVar1 = param_1[0x144];
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) {
LAB_10204491:
    piVar4 = (int *)0x0;
  }
  else {
    cVar3 = (**(code **)(*piVar4 + 0x214))();
    if (cVar3 == '\0') goto LAB_10204491;
  }
  uVar1 = param_1[0x139];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     ((iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar5 != 0 &&
      ((piVar4 != (int *)0x0 && (param_1[0x151] == 0)))))) {
    cVar3 = (**(code **)(*param_1 + 0x274))();
    if (cVar3 != '\0') {
      if (iVar2 != 0) {
        param_2 = piVar4;
        FUN_100608e0(*(undefined4 *)(iVar2 + 0xc),&param_2);
      }
      return 1;
    }
  }
  uVar1 = param_1[0x145];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar4 + 0x214))();
      if (cVar3 != '\0') goto LAB_1020453f;
    }
  }
  piVar4 = (int *)0x0;
LAB_1020453f:
  if (((iVar5 == 0) || (piVar4 == (int *)0x0)) || (param_1[0x151] != 1)) {
    return 0;
  }
  if (iVar2 != 0) {
    param_2 = piVar4;
    FUN_100608e0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  }
  return 1;
}



undefined ** FUN_10204580(void)

{
  return &PTR_LAB_104bdf74;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10204590(void)

{
  if ((_DAT_10546774 & 1) == 0) {
    _DAT_10546774 = _DAT_10546774 | 1;
    FUN_100c78d0(&DAT_10546648,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10546684,"baseclass",0,0,PTR_DAT_104bd9b0,&LAB_100c7870);
    FUN_10144f50(&DAT_105466c0,"m_isSpraying",0x4e8,1);
    FUN_100c7730(&DAT_105466fc,"m_attackDuration",0x4ec,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7730(&DAT_10546738,"m_nextSpray",0x4f8,0,&DAT_1051d5b4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10546684,4,"DT_AbilityVomit");
  return 1;
}



undefined * FUN_10204660(void)

{
  return &DAT_104bdf5c;
}



void FUN_10204670(undefined4 param_1)

{
  FUN_10202950(0,0);
  FUN_10202890(param_1);
  return;
}



char * FUN_102046a0(void)

{
  return "HUD/PZ_charge_bg";
}



char * FUN_102046b0(void)

{
  return "HUD/PZ_charge_boomer";
}



undefined4 * __thiscall FUN_102047f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Vomit::vftable;
  param_1[1] = C_Vomit::vftable;
  param_1[2] = C_Vomit::vftable;
  param_1[3] = C_Vomit::vftable;
  FUN_10202570();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



uint __fastcall FUN_10204830(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x4e4);
  if (uVar2 != 0xffffffff) {
    uVar4 = uVar2 & 0xfff;
    uVar2 = uVar2 >> 0xc;
    if ((*(uint *)((int)(PTR_DAT_104aad70 + uVar4 * 0x10 + 4) + 4) == uVar2) &&
       (piVar1 = *(int **)(PTR_DAT_104aad70 + uVar4 * 0x10 + 4), piVar1 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar1 + 0x374))();
      if (((char)uVar2 == '\0') && ((piVar1[0x401] & 0x800U) == 0)) {
        uVar2 = FUN_101f01a0();
        if (uVar2 == 0) {
          iVar3 = FUN_10125a90();
          uVar2 = 0;
          if (iVar3 != 0) {
            uVar2 = FUN_102026c0();
            return uVar2;
          }
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}



undefined1 __fastcall FUN_102048b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4e8);
}



float10 __fastcall FUN_102048c0(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x4e8) == '\0') {
    fVar1 = (float10)FUN_10202840();
    return fVar1;
  }
  return (float10)0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __thiscall FUN_102049e0(int param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined1 auStack_de [6];
  undefined1 auStack_d8 [4];
  undefined1 local_d4 [12];
  undefined4 local_c8 [3];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [76];
  int *piStack_60;
  undefined1 auStack_58 [44];
  float fStack_2c;
  int *piStack_c;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    return (int *)0x0;
  }
  iVar5 = 0;
  if ((_DAT_1054692c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_c8[0] = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10546934);
  (**(code **)(*piVar2 + 0x230))(local_d4);
  FUN_1001a030(local_c8,0,0);
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_100114f0(auStack_d8,auStack_de + -6,0x4600400b,piVar2,0,auStack_ac);
  FUN_1015b250(piVar2,0,0);
  FUN_1015b860(auStack_d8,auStack_de + -6,0x4600400b,auStack_bc,auStack_ac);
  if (piStack_60 != (int *)0x0) {
    cVar4 = (**(code **)(*piStack_60 + 0x214))();
    if ((cVar4 != '\0') && (piStack_60 != (int *)0x0)) {
      cVar4 = (**(code **)(*piStack_60 + 0x214))();
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*piStack_60 + 0x128))();
        if (iVar5 == 2) {
          (**(code **)(*piStack_60 + 0x230))(auStack_de + -6);
          FUN_100114f0(auStack_d8,auStack_de + -6,0x200400b,piVar2,0,auStack_58);
          if ((fStack_2c == 1.0) || (piStack_c == piStack_60)) {
            if (param_3 != (undefined1 *)0x0) {
              *param_3 = 1;
            }
            (**(code **)(*piVar3 + 0x68))();
            return piStack_60;
          }
        }
      }
    }
  }
  (**(code **)(*piVar3 + 0x68))();
  return (int *)0x0;
}



bool FUN_10204c40(void)

{
  int iVar1;
  
  iVar1 = FUN_102049e0(0,0);
  return iVar1 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10204c50(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float fStack_8;
  float fStack_4;
  
  cVar2 = (**(code **)(*param_1 + 0x274))();
  if ((((cVar2 == '\0') || (uVar1 = param_1[0x139], uVar1 == 0xffffffff)) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) {
    return;
  }
  if (*(byte *)(param_1 + 0x13a) == 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)(param_1 + 0x13a) - 1) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 0x13a) = 1;
  }
  iVar4 = 0;
  if ((_DAT_1054683c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_8 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10546844);
  fVar5 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar5 + (float10)fStack_8);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&fStack_8);
  fStack_8 = 10.0;
  fVar5 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar5 + (float10)10.0);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&fStack_8);
  iVar4 = 0;
  if ((_DAT_105467c4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_10202950(*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105467cc),0);
  (**(code **)(*piVar3 + 0x4ec))(1,0);
  piVar3 = (int *)FUN_101bc3b0();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x35c))(0x424);
  }
  FUN_10202920();
                    // WARNING: Could not recover jumptable at 0x10204ddf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x27c))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10204df0(int param_1)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  undefined1 local_5;
  undefined4 local_4;
  
  uVar1 = *(uint *)(param_1 + 0x4e4);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
     ((*(char *)(param_1 + 0x4e8) != '\0' &&
      (fVar3 = (float10)FUN_100c8250(), (float10)*(float *)(param_1 + 0x4f4) < fVar3)))) {
    local_5 = 0;
    FUN_1023bef0(&local_5);
    local_4 = 0xbf800000;
    FUN_1000e5a0(&local_4);
    local_4 = 0xbf800000;
    FUN_1000e5a0(&local_4);
    iVar2 = 0;
    if ((_DAT_105467c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_10202950(*(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_105467cc),0);
  }
  return;
}



undefined4 * __thiscall
FUN_10204ef0(undefined4 *param_1,int *param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  
  *param_1 = TargetScan<>::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[1] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x234))(param_1 + 2);
  FUN_102bbcf0(uVar1);
  param_1[0xb] = 0;
  param_1[6] = 1.0 - param_4;
  param_1[7] = 1.0 - param_4;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 10) = param_7;
  param_1[8] = param_5;
  param_1[9] = param_6;
  return param_1;
}



float10 __thiscall FUN_10204f60(int param_1,float *param_2)

{
  return (float10)*(float *)(param_1 + 8) * (float10)*param_2 +
         (float10)*(float *)(param_1 + 0xc) * (float10)param_2[1] +
         (float10)*(float *)(param_1 + 0x10) * (float10)param_2[2];
}



void __thiscall FUN_10204f80(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x33c))(param_2,1);
  return;
}



bool FUN_10204fa0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  return cVar1 == '\0';
}



undefined4 __thiscall FUN_10204fc0(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  int *piVar7;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  if (((param_2 != (int *)param_1[1]) && (*(char *)((int)param_2 + 0x8b) == '\0')) &&
     ((param_1[5] == -1 || (iVar3 = (**(code **)(*param_2 + 0x128))(), iVar3 == param_1[5])))) {
    (**(code **)(*(int *)param_1[1] + 0x230))(&local_3c);
    fVar1 = (float)param_1[9];
    fStack_4c = fStack_40 + (float)param_1[2] * fVar1;
    fStack_48 = (float)param_1[3] * fVar1 + local_3c;
    fStack_44 = (float)param_1[4] * fVar1 + fStack_38;
    uVar4 = (**(code **)(*param_2 + 0x10c))(&fStack_40,&fStack_4c,auStack_1c,0);
    FUN_102bdf50(uVar4);
    pfVar5 = (float *)(**(code **)(*param_2 + 0x28))();
    fStack_4c = *pfVar5;
    fStack_48 = pfVar5[1];
    fStack_44 = pfVar5[2];
    fStack_40 = fStack_4c;
    local_3c = fStack_48;
    fStack_38 = fStack_44;
    iVar3 = (**(code **)(param_2[0x62] + 8))();
    fStack_44 = *(float *)(iVar3 + 8) + fStack_44;
    FUN_102bdf50(auStack_1c,&fStack_40,&fStack_4c,&fStack_34,0);
    if ((char)param_1[10] != '\0') {
      FUN_100bd160(&fStack_34,0x3f800000,0xff,0xff,0xff,1,0xbf800000);
      FUN_100bcdf0(&fStack_4c,&fStack_40,0xff,0,0,1,0xbf800000);
    }
    pfVar5 = (float *)(**(code **)(*(int *)param_1[1] + 0x230))(auStack_10);
    fStack_2c = fStack_38 - *pfVar5;
    fStack_28 = fStack_34 - pfVar5[1];
    fStack_24 = fStack_30 - pfVar5[2];
    fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
    if ((fVar6 <= (float10)(float)param_1[8]) &&
       (piVar7 = param_2, cVar2 = (**(code **)(*param_1 + 8))(), cVar2 != '\0')) {
      pfVar5 = &fStack_30;
      fVar6 = (float10)(**(code **)*param_1)(pfVar5);
      if (((float10)(float)param_1[6] < fVar6) &&
         (cVar2 = (**(code **)(*param_1 + 4))(param_2,pfVar5,piVar7,(float)fVar6), cVar2 != '\0')) {
        if ((float)param_1[7] <= (float)piVar7) {
          param_1[7] = (int)piVar7;
          param_1[0xb] = (int)param_2;
        }
        FUN_100608e0(param_1[0xf],auStack_10);
      }
    }
  }
  return 1;
}



// WARNING: Removing unreachable block (ram,0x1020529e)

undefined4 * __fastcall FUN_102051e0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102029e0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Vomit::vftable;
  param_1[1] = C_Vomit::vftable;
  param_1[2] = C_Vomit::vftable;
  param_1[3] = C_Vomit::vftable;
  param_1[0x13b] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x13b] = C_Vomit::NetworkVar_m_attackDuration::vftable;
  param_1[0x13e] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x13e] = C_Vomit::NetworkVar_m_nextSpray::vftable;
  if (*(char *)(param_1 + 0x13a) != '\0') {
    *(undefined1 *)(param_1 + 0x13a) = 0;
  }
  return param_1;
}



undefined4 FUN_102052c0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3), cVar1 != '\0')) &&
         (cVar1 = FUN_10204fc0(piVar2), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_102053a0(int *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_44 [48];
  int iStack_14;
  int iStack_8;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  uVar2 = param_1[0x139];
  if (uVar2 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
       (iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), iVar6 != 0)) {
      cVar4 = (**(code **)(*param_1 + 0x274))();
      if ((cVar4 != '\0') && (iVar3 != 0)) {
        iVar5 = 0;
        if ((_DAT_105469a4 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        param_2 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_105469ac);
        iVar5 = 0;
        if ((_DAT_10546a1c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10546a24);
        iVar5 = 0;
        if ((_DAT_10546c74 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        FUN_10204ef0(iVar6,2,1.0 - fVar1,param_2,param_2,
                     *(int *)((iVar5 + 3) * 0x10 + DAT_10546c7c) != 0);
        FUN_102052c0(auStack_44);
        iVar6 = 0;
        if (0 < iStack_8) {
          do {
            cVar4 = (**(code **)(*(int *)(*(int *)(iStack_14 + iVar6 * 4) + 8) + 0x20))();
            if (cVar4 == '\0') {
              param_2 = *(undefined4 *)(iStack_14 + iVar6 * 4);
              FUN_100608e0(*(undefined4 *)(iVar3 + 0xc),&param_2);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iStack_8);
        }
        FUN_101499e0();
        return 1;
      }
    }
  }
  return 0;
}



void FUN_10205520(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  FUN_10135910(1,"sprites/white",param_1,param_2,0);
  return;
}



undefined ** FUN_102055a0(void)

{
  return &PTR_LAB_104be0a8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102055b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *apuStack_84 [5];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined1 *puStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10546e98 & 1) == 0) {
    _DAT_10546e98 = _DAT_10546e98 | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10546d30;
    puStack_60 = (undefined1 *)0x102055e0;
    FUN_100c78d0();
    puStack_60 = &LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apuStack_84[4] = &DAT_10546d6c;
    apuStack_84[3] = (undefined *)0x102055fe;
    FUN_100c7730();
    apuStack_84[3] = (undefined *)0x0;
    apuStack_84[2] = (undefined *)0x0;
    apuStack_84[1] = (undefined *)0x4;
    apuStack_84[0] = (undefined *)0x4cc;
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_fireX[0]");
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_10546da8,"m_fireX",0x4cc,4,100);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_fireY[0]",0x65c,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_10546de4,"m_fireY",0x65c,4,100);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_fireZ[0]",0x7ec,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_10546e20,"m_fireZ",0x7ec,4,100);
    FUN_100c78d0(&DAT_10546e5c,"m_fireCount",0xe2c,4,0,0);
  }
  pcStack_48 = "DT_Inferno";
  uStack_4c = 5;
  puStack_50 = &DAT_10546d6c;
  uStack_54 = 0x10205709;
  FUN_100c7610();
  return 1;
}



void __fastcall FUN_10205720(int *param_1)

{
  FUN_10245e20();
  param_1[0x38b] = 0;
  param_1[0x38c] = 0;
  param_1[0x905] = 0;
  if (param_1[0x132] != 0) {
    FUN_1011f160();
    param_1[0x132] = 0;
  }
  param_1[0x908] = 0;
  param_1[0x909] = 0;
  param_1[0x90a] = 0;
  param_1[0x90b] = 0;
  param_1[0x90c] = 0;
  param_1[0x90d] = 0;
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  return;
}



void __thiscall FUN_102057a0(int param_1,char *param_2,int param_3)

{
  char *_Str2;
  int iVar1;
  
  if ((DAT_10546fb4 & 0x1000) == 0) {
    iVar1 = 0;
    if ((DAT_10546fb4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    _Str2 = *(char **)(iVar1 * 0x10 + 0x24 + DAT_10546fbc);
    if (_Str2 == (char *)0x0) {
      _Str2 = "";
    }
  }
  else {
    _Str2 = "FCVAR_NEVER_AS_STRING";
  }
  iVar1 = __stricmp(param_2,_Str2);
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x4c8))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x4c8) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x4c8) = param_3;
  }
  return;
}



void __thiscall FUN_10205830(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x4c8) == param_2) && (*(int *)(param_1 + 0x4c8) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x4c8) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10205860(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  float10 fVar8;
  
  if (0 < param_1[0x905]) {
    iVar2 = 0;
    if ((_DAT_1054702c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar7 = DAT_105831c8;
    if ((*(byte *)((iVar2 + 3) * 0x10 + DAT_10547034) & 2) != 0) {
      if (param_1[0x132] == 0) {
        (**(code **)(*DAT_105831c8 + 100))();
        if ((DAT_10546fb4 & 0x1000) == 0) {
          iVar2 = 0;
          if ((DAT_10546fb4 & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          pcVar6 = *(char **)(iVar2 * 0x10 + 0x24 + DAT_10546fbc);
          if (pcVar6 == (char *)0x0) {
            pcVar6 = "";
          }
        }
        else {
          pcVar6 = "FCVAR_NEVER_AS_STRING";
        }
        uVar3 = FUN_10117d40(pcVar6,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
        FUN_1003f380(uVar3);
                    // WARNING: Could not recover jumptable at 0x10205954. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 0x68))();
        return;
      }
      iVar2 = 0;
      if (0 < param_1[0x905]) {
        piVar7 = param_1 + 0x38e;
        do {
          if (0x3f < iVar2) break;
          FUN_1011f6e0(iVar2,0);
          FUN_1011f7d0(iVar2,piVar7 + -1);
          iVar4 = (**(code **)(*DAT_104f31a4 + 0x14))(piVar7[8]);
          *(int *)(iVar4 + 4) = piVar7[-1];
          *(int *)(iVar4 + 8) = *piVar7;
          *(int *)(iVar4 + 0xc) = piVar7[1];
          *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0xc) + 64.0;
          *(undefined1 *)(iVar4 + 0x14) = 0xfe;
          *(undefined1 *)(iVar4 + 0x15) = 100;
          *(undefined1 *)(iVar4 + 0x16) = 10;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41f00000,0x42700000);
          *(float *)(iVar4 + 0x10) = (float)fVar8;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3c23d70a,0x3ccccccd);
          fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
          *(undefined1 *)(iVar4 + 0x17) = 5;
          iVar2 = iVar2 + 1;
          *(float *)(iVar4 + 0x18) = (float)(fVar8 + (float10)fVar1);
          piVar7 = piVar7 + 0xe;
        } while (iVar2 < param_1[0x905]);
      }
      (**(code **)(*param_1 + 0x1ac))(0x3dcccccd);
      *(byte *)(param_1[0x132] + 0x1a3c) = *(byte *)(param_1[0x132] + 0x1a3c) | 8;
      iVar2 = param_1[0x132];
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      *(undefined4 *)(iVar2 + 0x1a44) = *puVar5;
      *(undefined4 *)(iVar2 + 0x1a48) = puVar5[1];
      *(undefined4 *)(iVar2 + 0x1a4c) = puVar5[2];
      return;
    }
  }
  if (param_1[0x132] != 0) {
    FUN_1011f190(0,0,0);
  }
  return;
}



void __thiscall FUN_10205ac0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  if (param_1[0x904] == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return;
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = (float)param_1[0x908];
  fVar2 = pfVar5[1];
  fVar3 = (float)param_1[0x909];
  fVar4 = pfVar5[2];
  *param_2 = (float)param_1[0x907] - *pfVar5;
  param_2[1] = fVar1 - fVar2;
  param_2[2] = fVar3 - fVar4;
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = (float)param_1[0x90b];
  fVar2 = pfVar5[1];
  fVar3 = (float)param_1[0x90c];
  fVar4 = pfVar5[2];
  *param_3 = (float)param_1[0x90a] - *pfVar5;
  param_3[1] = fVar1 - fVar2;
  param_3[2] = fVar3 - fVar4;
  return;
}



void __thiscall FUN_10205b50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x2410) == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x241c);
  param_2[1] = *(undefined4 *)(param_1 + 0x2420);
  param_2[2] = *(undefined4 *)(param_1 + 0x2424);
  *param_3 = *(undefined4 *)(param_1 + 0x2428);
  param_3[1] = *(undefined4 *)(param_1 + 0x242c);
  param_3[2] = *(undefined4 *)(param_1 + 0x2430);
  return;
}



void __fastcall FUN_10205bc0(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2420) = 0x497423fe;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x2424) = 0x497423fe;
  *(undefined4 *)(param_1 + 0x2428) = 0x497423fe;
  *(undefined4 *)(param_1 + 0x242c) = 0xc97423fe;
  *(undefined4 *)(param_1 + 0x2430) = 0xc97423fe;
  *(undefined4 *)(param_1 + 0x2434) = 0xc97423fe;
  if (0 < *(int *)(param_1 + 0x2414)) {
    pfVar2 = (float *)(param_1 + 0xe38);
    do {
      if (pfVar2[9] != 4.2039e-45) {
        fVar1 = pfVar2[-1] - *(float *)(param_1 + 0x2418);
        if (fVar1 < *(float *)(param_1 + 0x2420)) {
          *(float *)(param_1 + 0x2420) = fVar1;
        }
        fVar1 = *(float *)(param_1 + 0x2418) + pfVar2[-1];
        if (*(float *)(param_1 + 0x242c) < fVar1) {
          *(float *)(param_1 + 0x242c) = fVar1;
        }
        fVar1 = *pfVar2 - *(float *)(param_1 + 0x2418);
        if (fVar1 < *(float *)(param_1 + 0x2424)) {
          *(float *)(param_1 + 0x2424) = fVar1;
        }
        fVar1 = *(float *)(param_1 + 0x2418) + *pfVar2;
        if (*(float *)(param_1 + 0x2430) < fVar1) {
          *(float *)(param_1 + 0x2430) = fVar1;
        }
        if (pfVar2[1] < *(float *)(param_1 + 0x2428)) {
          *(float *)(param_1 + 0x2428) = pfVar2[1];
        }
        fVar1 = *(float *)(param_1 + 0x241c) + pfVar2[1];
        if (*(float *)(param_1 + 0x2434) < fVar1) {
          *(float *)(param_1 + 0x2434) = fVar1;
        }
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 0xe;
    } while (iVar3 < *(int *)(param_1 + 0x2414));
  }
  return;
}



int __thiscall FUN_10205ce0(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x2414)) {
    pfVar2 = (float *)(param_1 + 0xe3c);
    do {
      if (((ABS(pfVar2[-2] - *param_2) <= 0.1) && (ABS(pfVar2[-1] - param_2[1]) <= 0.1)) &&
         (fVar1 = ABS(*pfVar2 - param_2[2]), !NAN(fVar1) && fVar1 < 0.1 != (fVar1 == 0.1))) {
        return param_1 + 0xe34 + iVar3 * 0x38;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 0xe;
    } while (iVar3 < *(int *)(param_1 + 0x2414));
  }
  return 0;
}



undefined4 * __fastcall FUN_10205d60(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_Inferno::vftable;
  param_1[1] = C_Inferno::vftable;
  param_1[2] = C_Inferno::vftable;
  param_1[3] = C_Inferno::vftable;
  param_1[0x132] = 0;
  param_1[0x906] = 0x41f00000;
  param_1[0x907] = 0x42a00000;
  if (param_1[0x132] != 0) {
    FUN_1011f160();
    param_1[0x132] = 0;
  }
  return param_1;
}



undefined4 * __thiscall FUN_10205dd0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Inferno::vftable;
  param_1[1] = C_Inferno::vftable;
  param_1[2] = C_Inferno::vftable;
  param_1[3] = C_Inferno::vftable;
  if (param_1[0x132] != 0) {
    FUN_1011f190(0,0,0);
  }
  if (param_1[0x132] != 0) {
    FUN_1011f160();
  }
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10205e30(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  int *local_2c;
  int local_28;
  float *local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_Inferno::SynchronizeDrawables",0,"Magic",
             false,4);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x2414)) {
    piVar8 = (int *)(param_1 + 0xe5c);
    do {
      if (*piVar8 == 1) {
        *piVar8 = 4;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 0xe;
    } while (iVar6 < *(int *)(param_1 + 0x2414));
  }
  local_28 = 0;
  if (0 < *(int *)(param_1 + 0xe2c)) {
    local_24 = (float *)(param_1 + 0x97c);
    local_2c = (int *)(param_1 + 0x65c);
    do {
      if ((local_2c[-100] != 0) || (*local_2c != 0)) {
        local_18 = (float)local_2c[-100];
        local_c = *local_24;
        local_8 = local_24[1];
        local_4 = local_24[2];
        local_14 = (float)*local_2c;
        local_10 = (float)local_2c[100];
        iVar6 = FUN_10205ce0(&local_18);
        if (iVar6 == 0) {
          if (*(int *)(param_1 + 0x2414) < 100) {
            pfVar1 = (float *)(param_1 + 0xe34 + *(int *)(param_1 + 0x2414) * 0x38);
            iVar10 = 0;
            pfVar1[10] = 0.0;
            pfVar1[0xb] = *(float *)PTR_DAT_104aa844;
            *pfVar1 = local_18;
            pfVar1[1] = local_14;
            pfVar1[2] = local_10;
            pfVar1[3] = local_c;
            pfVar1[4] = local_8;
            pfVar1[5] = local_4;
            pfVar1[6] = 0.0;
            fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3d23d70a,0x3d75c28f);
            pfVar1[7] = (float)fVar11;
            iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,100);
            pfVar1[0xc] = 0.0;
            *(bool *)(pfVar1 + 8) = iVar6 < 0x32;
            fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x428c0000,0x42b40000);
            pfVar1[0xd] = (float)fVar11;
            if (0 < *(int *)(param_1 + 0x2414)) {
              pfVar9 = (float *)(param_1 + 0xe3c);
              do {
                if ((pfVar9[8] != 4.2039e-45) && (0 < (int)pfVar9[7])) {
                  iVar6 = 0;
                  fVar3 = pfVar9[-2] - local_18;
                  fVar4 = pfVar9[-1] - local_14;
                  fVar5 = *pfVar9 - local_10;
                  if ((_DAT_10546ec4 & 0x200) != 0) {
                    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10546ecc);
                  iVar6 = 0;
                  if ((_DAT_10546ec4 & 0x200) != 0) {
                    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
                      *(float *)(iVar6 * 0x10 + 0x2c + DAT_10546ecc) * fVar2) {
                    pfVar1[9] = 0.0;
                    goto LAB_102060ba;
                  }
                }
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 0xe;
              } while (iVar10 < *(int *)(param_1 + 0x2414));
            }
            pfVar1[9] = (float)(*(int *)(param_1 + 0x50) + 0x10000000 + *(int *)(param_1 + 0x2414));
LAB_102060ba:
            FUN_10205bc0();
            if (*(short *)(param_1 + 0x76) != -1) {
              (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(short *)(param_1 + 0x76));
            }
            *(int *)(param_1 + 0x2414) = *(int *)(param_1 + 0x2414) + 1;
          }
        }
        else if (*(int *)(iVar6 + 0x28) == 4) {
          *(undefined4 *)(iVar6 + 0x28) = 1;
        }
      }
      local_28 = local_28 + 1;
      local_2c = local_2c + 1;
      local_24 = local_24 + 3;
    } while (local_28 < *(int *)(param_1 + 0xe2c));
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x2414)) {
    puVar7 = (undefined4 *)(param_1 + 0xe60);
    do {
      if (puVar7[-1] == 4) {
        puVar7[-1] = 2;
        *puVar7 = *(undefined4 *)PTR_DAT_104aa844;
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 0xe;
    } while (iVar6 < *(int *)(param_1 + 0x2414));
  }
                    // WARNING: Could not recover jumptable at 0x1020614d. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10206170(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float afStack_208 [4];
  undefined1 auStack_1f8 [12];
  undefined1 auStack_1ec [144];
  undefined4 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  char cStack_13c;
  int *piStack_138;
  int *local_134;
  undefined4 local_130;
  undefined1 local_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_108;
  undefined4 uStack_c4;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  float fStack_54;
  float *pfStack_4c;
  undefined4 *puStack_44;
  undefined4 *puStack_24;
  
  FUN_1001e2e0();
  local_134 = param_2;
  local_12c = 1;
  local_130 = 7;
  (**(code **)(*param_2 + 0x28))();
  (**(code **)(*piStack_138 + 0x44))(4,6,auStack_1ec);
  piStack_128 = param_2 + 1;
  uStack_11c = uStack_15c;
  local_12c = uStack_148;
  uStack_120 = 0;
  uStack_124 = 6;
  uStack_108 = 0;
  piStack_138 = (int *)uStack_154;
  uStack_118 = 0;
  FUN_1001dff0(param_2,4,auStack_1f8);
  uStack_118 = 0;
  FUN_1001e060();
  if (*(char *)(param_1 + 8) == '\0') {
    pfVar7 = (float *)FUN_10173690();
  }
  else {
    FUN_10173690();
    pfVar7 = afStack_208 + -2;
  }
  fVar4 = param_1[0xc] * 0.0;
  fVar5 = fVar4 + *param_1;
  fVar4 = param_1[1] + fVar4;
  fVar1 = param_1[2] + param_1[0xc];
  fVar6 = *pfVar7 * 2.8026e-45;
  fVar3 = pfVar7[1] * 2.8026e-45;
  fVar2 = pfVar7[2] * 2.8026e-45;
  *pfStack_4c = fVar6 + fVar5;
  pfStack_4c[1] = fVar3 + fVar4;
  pfStack_4c[2] = fVar2 + fVar1;
  *puStack_24 = 0xff969696;
  *puStack_44 = 0x3f800000;
  puStack_44[1] = 0;
  FUN_1001e0e0();
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  *pfStack_4c = *param_1 + fVar6;
  pfStack_4c[1] = fVar12 + fVar3;
  pfStack_4c[2] = fVar2 + fVar13;
  *puStack_24 = 0xff969696;
  *puStack_44 = 0x3f800000;
  puStack_44[1] = 0x3f800000;
  FUN_1001e0e0();
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  *pfStack_4c = *param_1 - fVar6;
  pfStack_4c[1] = fVar12 - fVar3;
  pfStack_4c[2] = fVar13 - fVar2;
  *puStack_24 = 0xff969696;
  *puStack_44 = 0;
  puStack_44[1] = 0x3f800000;
  FUN_1001e0e0();
  *pfStack_4c = fVar5 - fVar6;
  pfStack_4c[1] = fVar4 - fVar3;
  pfStack_4c[2] = fVar1 - fVar2;
  *puStack_24 = 0xff969696;
  *puStack_44 = 0;
  puStack_44[1] = 0;
  FUN_1001e0e0();
  if (cStack_13c != '\0') {
    uVar8 = FUN_1001e460(uStack_140,fStack_54);
    FUN_1001e1c0(uStack_140,uVar8);
  }
  (**(code **)(*piStack_144 + 0x50))(fStack_54,uStack_120,auStack_1f8);
  fVar12 = -NAN;
  local_134 = (int *)0x0;
  local_130 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_c4 = 0xffffffff;
  uStack_150 = 0;
  (**(code **)(*param_2 + 0x30))(0xffffffff,0);
  if (0 < (int)param_1[9]) {
    iVar9 = 0;
    fVar13 = fStack_54;
    if ((_DAT_10546f3c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar13 = fStack_54;
    }
    fVar1 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10546f44);
    if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
      fVar1 = *(float *)PTR_DAT_104aa844 - _DAT_104be120;
      if ((fVar1 <= 2.0) && (0.0 < fVar1)) {
        if (0.0 <= _DAT_104be11c) {
          _DAT_104be11c = _DAT_104be11c * 0.9 + (1.0 / fVar1) * 0.1;
        }
        else {
          _DAT_104be11c = 1.0 / fVar1;
          DAT_104be114 = FUN_10323720();
          DAT_104be118 = DAT_104be114;
        }
        iVar9 = FUN_10323720();
        if (iVar9 < DAT_104be114) {
          DAT_104be114 = iVar9;
        }
        if (DAT_104be118 < iVar9) {
          DAT_104be118 = iVar9;
        }
        iVar9 = FUN_10323720();
        iVar10 = 0;
        if ((_DAT_10546f3c & 0x200) != 0) {
          iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((float)iVar9 < *(float *)(iVar10 * 0x10 + 0x2c + DAT_10546f44)) {
          param_1[9] = 0.0;
          _DAT_104be120 = *(float *)PTR_DAT_104aa844;
          FUN_1001e280();
          return;
        }
      }
      _DAT_104be120 = *(float *)PTR_DAT_104aa844;
      iVar9 = (**(code **)(*DAT_104f31a4 + 0x14))(param_1[9]);
      *(float *)(iVar9 + 4) = *param_1;
      *(float *)(iVar9 + 8) = param_1[1];
      *(float *)(iVar9 + 0xc) = param_1[2];
      *(float *)(iVar9 + 0xc) = fVar13 * 16.0 + *(float *)(iVar9 + 0xc);
      *(undefined1 *)(iVar9 + 0x14) = 0xfe;
      *(undefined1 *)(iVar9 + 0x15) = 100;
      *(undefined1 *)(iVar9 + 0x16) = 10;
      fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42480000,0x43030000);
      *(float *)(iVar9 + 0x10) = (float)(fVar11 * (float10)fVar12);
      fVar12 = *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined1 *)(iVar9 + 0x17) = 5;
      *(float *)(iVar9 + 0x18) = fVar12 + 0.1;
      FUN_1001e280();
      return;
    }
  }
  FUN_1001e280();
  return;
}



void __fastcall FUN_10206710(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_Inferno::ClientThink",0,"Magic",false,4);
  FUN_10205e30();
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xe24) = *(undefined4 *)(param_1 + 0xe20);
  if (0 < *(int *)(param_1 + 0x2408)) {
    pfVar3 = (float *)(param_1 + 0xe5c);
    do {
      if (pfVar3[-3] == 0.0) {
        fVar1 = (*(float *)PTR_DAT_104aa844 - pfVar3[-2]) * *pfVar3 * 0.5;
        pfVar3[-1] = fVar1;
        if (*pfVar3 < fVar1) {
          pfVar3[-3] = 1.4013e-45;
          pfVar3[-1] = *pfVar3;
          pfVar3[-2] = *(float *)PTR_DAT_104aa844;
        }
      }
      else if ((pfVar3[-3] == 2.8026e-45) &&
              (fVar1 = *pfVar3 - (*(float *)PTR_DAT_104aa844 - pfVar3[-2]) * *pfVar3 * 0.5,
              pfVar3[-1] = fVar1, fVar1 <= 0.0)) {
        pfVar3[-3] = 4.2039e-45;
        pfVar3[-2] = *(float *)PTR_DAT_104aa844;
        FUN_10205bc0();
        if (*(short *)(param_1 + 0x6a) != -1) {
          (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(short *)(param_1 + 0x6a));
        }
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 0xe;
    } while (iVar2 < *(int *)(param_1 + 0x2408));
  }
  FUN_10205860();
                    // WARNING: Could not recover jumptable at 0x10206828. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10206830(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 extraout_var;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_Inferno::DrawModel",0,"DeadRun",false,4);
  iVar2 = 0;
  if ((_DAT_1054702c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))(extraout_var);
  }
  if ((*(byte *)((iVar2 + 3) * 0x10 + DAT_10547034) & 1) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar2 = *DAT_104f31b8;
  pcVar9 = "sprites/fire1.vmt";
  uVar3 = (**(code **)(iVar2 + 8))();
  iVar2 = (**(code **)(iVar2 + 4))(uVar3);
  if (iVar2 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x28))(iVar2);
  if (iVar2 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x10);
  if (iVar1 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  FUN_10152380(5);
  FUN_1001e8b0(DAT_10562cc8);
  piVar8 = (int *)0x0;
  (**(code **)(*(int *)pcVar9 + 0x24))();
  iVar4 = (**(code **)(*(int *)pcVar9 + 0xe0))(1,0,0,0);
  if ((iVar4 != 0) && (iVar6 = 0, 0 < *(int *)(iVar1 + 0x2410))) {
    iVar7 = iVar1 + 0xe30;
    pcVar9 = (char *)piVar8;
    do {
      iVar5 = FUN_10323720();
      FUN_10152030((float)(iVar5 % *(int *)(iVar2 + 0xc)));
      FUN_10206170(iVar7,iVar4);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x38;
    } while (iVar6 < *(int *)(iVar1 + 0x2410));
  }
  (**(code **)(*(int *)pcVar9 + 0xc))();
  (**(code **)(*(int *)pcVar9 + 4))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void __thiscall FUN_10206a20(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = (int *)FUN_100cd490(param_2);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) {
    fVar6 = (float10)FUN_101dba00();
    FUN_100cd410((float)fVar6);
    goto LAB_10206af3;
  }
  iVar3 = ___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_ClientRagdoll::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    FUN_100cd410(*(undefined4 *)(iVar3 + 0x7f8));
    goto LAB_10206af3;
  }
  piVar4 = (int *)___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_BaseViewModel::RTTI_Type_Descriptor,0);
  if (piVar4 == (int *)0x0) {
    iVar3 = FUN_101bc310();
    piVar4 = (int *)FUN_100ca4e0();
    if (piVar2 == piVar4) goto LAB_10206ad8;
LAB_10206ae5:
    fVar6 = (float10)0;
  }
  else {
    uVar5 = (**(code **)(*piVar4 + 800))();
    iVar3 = FUN_101bbdb0(uVar5);
LAB_10206ad8:
    if (iVar3 == 0) goto LAB_10206ae5;
    fVar6 = (float10)FUN_101dba00();
  }
  FUN_100cd410((float)fVar6);
LAB_10206af3:
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar5);
  }
  return;
}



void __thiscall FUN_10206b20(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = (int *)FUN_100cd490(param_2);
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    iVar3 = ___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_ClientRagdoll::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x7e8);
    }
  }
  else {
    iVar3 = piVar2[0x5c9];
  }
  FUN_100cd410(iVar3);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __thiscall FUN_10206ba0(int *param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_100cd490(param_2);
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 == '\0')) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)piVar3[0x5c9] * 10.0;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  FUN_100cd410(fVar1);
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



bool FUN_10206c20(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  return cVar1 != '\0';
}



void __thiscall FUN_10206c40(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = (int *)FUN_100cd490(param_2);
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    iVar3 = ___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_ClientRagdoll::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) {
      iVar3 = 0x3f800000;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x7ec);
    }
  }
  else {
    iVar3 = piVar2[0x5ca];
  }
  FUN_100cd410(iVar3);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __thiscall FUN_10206d80(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = (int *)FUN_100cd490(param_2);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) {
    fVar6 = (float10)FUN_101e0a60();
    FUN_100cd410((float)fVar6);
    goto LAB_10206e57;
  }
  iVar3 = ___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_ClientRagdoll::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    FUN_100cd410(*(undefined4 *)(iVar3 + 0x7f0));
    goto LAB_10206e57;
  }
  piVar4 = (int *)___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_BaseViewModel::RTTI_Type_Descriptor,0);
  if (piVar4 == (int *)0x0) {
    iVar3 = FUN_101bc310();
    if ((iVar3 != 0) && (piVar4 = (int *)FUN_100ca4e0(), piVar2 == piVar4)) goto LAB_10206e3c;
LAB_10206e49:
    fVar6 = (float10)0;
  }
  else {
    uVar5 = (**(code **)(*piVar4 + 800))();
    iVar3 = FUN_101bbdb0(uVar5);
LAB_10206e3c:
    if (iVar3 == 0) goto LAB_10206e49;
    fVar6 = (float10)FUN_101e0a60();
  }
  FUN_100cd410((float)fVar6);
LAB_10206e57:
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar5);
  }
  return;
}



undefined1 __thiscall FUN_10206e80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_102c7ae0(&DAT_10397410,0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return 1;
}



void __fastcall FUN_10206ec0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_10058150();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    FUN_100cd410((float)(iVar2 == *(int *)(param_1 + 0xc)));
  }
  return;
}



undefined1 __thiscall FUN_10206f00(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_102c87e0("class",&DAT_10372001);
  uVar2 = FUN_101ffb40(uVar2);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return 1;
}



void __fastcall FUN_10206f70(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  piVar2 = (int *)FUN_101db4c0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0x128))();
  if (((iVar3 != 3) || (cVar1 = FUN_101dcca0(*(undefined4 *)(param_1 + 0xc)), cVar1 == '\0')) ||
     (iStack_4 = 1, *(char *)((int)piVar2 + 0x8b) != '\0')) {
    iStack_4 = 0;
  }
  FUN_100cd410((float)iStack_4);
  return;
}



void __fastcall FUN_10207040(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/AbilityTimerHud.res",0,0);
  FUN_102db850(uVar1);
  FUN_10018980(1);
  FUN_10018980(1);
  *(undefined4 *)(param_1[0x51] + 0xf4) = 1;
  return;
}



void __thiscall FUN_10207090(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x13c) = param_2;
  *(undefined4 *)(param_1 + 0x140) = param_3;
  *(undefined1 *)(param_1 + 0x133) = 1;
  (**(code **)(**(int **)(param_1 + 0x134) + 0x300))(param_2);
  (**(code **)(**(int **)(param_1 + 0x138) + 0x300))(param_3);
  return;
}



void __fastcall FUN_102070e0(int param_1)

{
  *(undefined1 *)(param_1 + 0x37) = 0;
  return;
}



undefined4 __fastcall FUN_102070f0(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar4 = (int *)FUN_101dccd0();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if (*(char *)((int)piVar3 + 0x8b) == '\0') {
    bVar1 = true;
    cVar2 = (**(code **)(*piVar3 + 0x374))();
    if (cVar2 != '\0') goto LAB_10207135;
  }
  else {
LAB_10207135:
    bVar1 = false;
  }
  cVar2 = (**(code **)(*piVar3 + 0x39c))();
  if (cVar2 != '\0') {
    bVar1 = false;
  }
  if (bVar1) {
    if (*(char *)(param_1 + 0x37) == '\0') {
      uVar5 = (**(code **)(*piVar4 + 0x2c4))();
      uVar6 = (**(code **)(*piVar4 + 0x2c8))();
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x2c4))();
      uVar6 = (**(code **)(*piVar4 + 0x2c8))();
      if ((((*(int *)(param_1 + 0x40) != 0) && (*(int *)(param_1 + 0x44) != 0)) &&
          (cVar2 = FUN_1000bfc0(uVar5,*(int *)(param_1 + 0x40)), cVar2 != '\0')) &&
         (cVar2 = FUN_1000bfc0(uVar6,*(undefined4 *)(param_1 + 0x44)), cVar2 != '\0'))
      goto LAB_102071c7;
    }
    FUN_10207090(uVar5,uVar6);
  }
  else if (*(char *)(param_1 + 0x37) != '\0') {
    *(undefined1 *)(param_1 + 0x37) = 0;
  }
LAB_102071c7:
  if ((*(char *)(param_1 + 0x37) == '\0') || (cVar2 = FUN_100e45c0(), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_102071f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float10 fVar4;
  
  iVar1 = thunk_FUN_100579a0();
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_101dccd0(), piVar2 != (int *)0x0)) {
    fVar4 = (float10)(**(code **)(*piVar2 + 0x2c0))();
    if (fVar4 <= (float10)1) {
      if (fVar4 < (float10)0) {
        fVar4 = (float10)0;
      }
    }
    else {
      fVar4 = (float10)1;
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0x300))((float)fVar4);
    if (((float)piVar2[0x138] <= 0.0) ||
       (fVar4 = (float10)FUN_100c8250(), (float10)(float)piVar2[0x138] < fVar4)) {
      if (unaff_ESI < 1.0) {
        (**(code **)(**(int **)(param_1 + 0x144) + 0xdc))(*(undefined4 *)(param_1 + 0x14e));
        return;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x153);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x149);
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0xdc))(uVar3);
  }
  return;
}



void FUN_102072e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105470ff == '\0') {
    DAT_105470ff = '\x01';
    iVar1 = FUN_102e28e0("CHudAbilityTimer");
    local_18 = "ability_surpressed_color";
    local_14 = "m_abilitySurpressed";
    local_10 = "Color";
    local_c = "192 192 192 64";
    local_4 = &LAB_10207010;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10207340(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547100 == '\0') {
    DAT_10547100 = '\x01';
    iVar1 = FUN_102e28e0("CHudAbilityTimer");
    local_18 = "ability_charging_color";
    local_14 = "m_abilityCharging";
    local_10 = "Color";
    local_c = "192 192 192 128";
    local_4 = &LAB_10207020;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102073a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547101 == '\0') {
    DAT_10547101 = '\x01';
    iVar1 = FUN_102e28e0("CHudAbilityTimer");
    local_18 = "ability_ready_color";
    local_14 = "m_abilityReady";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10207030;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10207400(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"CHudAbilityTimer");
  FUN_100e26a0(param_2);
  *param_1 = CHudAbilityTimer::vftable;
  param_1[0x3f] = CHudAbilityTimer::vftable;
  if (DAT_105470fc == '\0') {
    DAT_105470fc = '\x01';
    iVar1 = FUN_102dc8c0("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10207000;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105470fd == '\0') {
    DAT_105470fd = '\x01';
    iVar1 = FUN_102e28e0("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10207000;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105470fe == '\0') {
    DAT_105470fe = '\x01';
    iVar1 = FUN_102dc900("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10207000;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102072e0();
  *(undefined4 *)((int)param_1 + 0x149) = 0;
  FUN_10207340();
  *(undefined4 *)((int)param_1 + 0x14e) = 0;
  FUN_102073a0();
  *(undefined4 *)((int)param_1 + 0x153) = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x10);
  iVar1 = FUN_10001310(0xf0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e38e0(param_1,"BackgroundImage");
  }
  param_1[0x4d] = uVar2;
  iVar1 = FUN_10001310(0xf0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e38e0(param_1,"AbilityImage");
  }
  param_1[0x4e] = uVar2;
  iVar1 = FUN_10001310(0x110);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1030e500(param_1,"Progress");
  }
  param_1[0x51] = uVar2;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)((int)param_1 + 0x133) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102075b0(void)

{
  if ((_DAT_10547108 & 1) == 0) {
    _DAT_10547108 = _DAT_10547108 | 1;
    DAT_10547104 = FUN_102dc8c0("CHudAbilityTimer");
    return DAT_10547104;
  }
  return DAT_10547104;
}



void FUN_102075e0(void)

{
  FUN_102e28e0("CHudAbilityTimer");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102075f0(void)

{
  if ((_DAT_10547110 & 1) == 0) {
    _DAT_10547110 = _DAT_10547110 | 1;
    DAT_1054710c = FUN_102dc900("CHudAbilityTimer");
    return DAT_1054710c;
  }
  return DAT_1054710c;
}



void __fastcall FUN_10207680(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}



void __fastcall FUN_102076a0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102076a5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



void __fastcall FUN_102076b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  undefined1 *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_5a [26];
  undefined1 local_40 [32];
  int aiStack_20 [8];
  
  uStack_68 = 0;
  piStack_6c = (int *)0x0;
  param_1[0x4d] = 0;
  puStack_70 = (undefined1 *)0x40;
  puStack_74 = local_40;
  local_40[0] = 0;
  iStack_78 = 0x102076d8;
  FUN_102c9480();
  uStack_68 = 0x80;
  piVar1 = param_1 + 0x4e;
  puStack_70 = local_40;
  puStack_74 = (undefined1 *)0x102076f6;
  piStack_6c = piVar1;
  (**(code **)(*DAT_105831b4 + 0xc))();
  if ((short)*piVar1 != 0) {
    puStack_74 = (undefined1 *)0x0;
    iStack_78 = 1;
    puStack_7c = (undefined1 *)0x10207710;
    (**(code **)(*param_1 + 0xf4))();
    puStack_7c = auStack_5a + -6;
    param_1[0x4d] = *(int *)PTR_DAT_104aa844;
    puStack_80 = auStack_5a + -10;
    (**(code **)(*DAT_105831a8 + 0x120))(param_1[0x71],piVar1);
    FUN_102d0180(&uStack_68,&piStack_6c,&puStack_80,aiStack_20);
    puStack_80 = puStack_80 + -(int)puStack_74;
    aiStack_20[0] = aiStack_20[0] - (int)puStack_70;
    iVar2 = RandomInt(0,100);
    iVar2 = iVar2 / 0x19;
    if (iVar2 == param_1[0x70]) {
      do {
        iVar2 = RandomInt(0,100);
        iVar2 = iVar2 / 0x19;
      } while (iVar2 == param_1[0x70]);
    }
    puStack_7c = (undefined1 *)(aiStack_20[0] / 2);
    iStack_78 = (int)puStack_80 / 2;
    param_1[0x70] = iVar2;
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        iVar2 = RandomInt(0,0xffffffff);
        param_1[0x6f] = iVar2;
        iVar2 = RandomInt(0,0xffffffff);
        param_1[0x6e] = (int)puStack_80 / 2 + iVar2 + iStack_78;
        return;
      }
      if (iVar2 == 2) {
        iVar2 = RandomInt(0,0xffffffff);
        iVar2 = (int)puStack_80 / 2 + iVar2 + iStack_78;
      }
      else {
        iVar2 = RandomInt(0,0xffffffff);
      }
      param_1[0x6e] = iVar2;
      iVar2 = RandomInt(0,0xffffffff);
      param_1[0x6f] = aiStack_20[0] / 2 + iVar2 + (int)puStack_7c;
      return;
    }
    iVar2 = RandomInt(0,0xffffffff);
    param_1[0x6e] = iVar2;
    iVar2 = RandomInt(0,0xffffffff);
    param_1[0x6f] = iVar2;
  }
  return;
}



undefined4 * __thiscall FUN_102078e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"HudCredits");
  FUN_100e26a0(param_2);
  *param_1 = CHudCredits::vftable;
  param_1[0x3f] = CHudCredits::vftable;
  if (DAT_10547120 == '\0') {
    DAT_10547120 = '\x01';
    iVar1 = FUN_102dc8c0("CHudCredits");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10207670;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547121 == '\0') {
    DAT_10547121 = '\x01';
    iVar1 = FUN_102e28e0("CHudCredits");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10207670;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547122 == '\0') {
    DAT_10547122 = '\x01';
    iVar1 = FUN_102dc900("CHudCredits");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10207670;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x72] = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0);
  param_1[0x4d] = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  FUN_102d4940(1);
  return param_1;
}



undefined4 __fastcall FUN_10207a00(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x38)) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10207a20(void)

{
  if ((_DAT_10547128 & 1) == 0) {
    _DAT_10547128 = _DAT_10547128 | 1;
    DAT_10547124 = FUN_102dc8c0("CHudCredits");
    return DAT_10547124;
  }
  return DAT_10547124;
}



void FUN_10207a50(void)

{
  FUN_102e28e0("CHudCredits");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10207a60(void)

{
  if ((_DAT_10547130 & 1) == 0) {
    _DAT_10547130 = _DAT_10547130 | 1;
    DAT_1054712c = FUN_102dc900("CHudCredits");
    return DAT_1054712c;
  }
  return DAT_1054712c;
}



void FUN_10207a90(void)

{
  FUN_1015a7b0("CreditsLine",&LAB_102078b0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10207ab0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined2 in_FPUControlWord;
  undefined4 local_c;
  
  if (*(float *)(param_1 + 0x134) != 0.0) {
    local_c = *(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0x134);
    iVar2 = 0;
    if ((_DAT_1054714c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_10547154) <= local_c) {
      iVar2 = 0;
      if ((_DAT_1054714c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10547154);
      iVar2 = 0;
      if ((_DAT_105471c4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_105471cc) + fVar1 <= local_c) {
        iVar2 = 0;
        if ((_DAT_1054714c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10547154);
        iVar2 = 0;
        if ((_DAT_105471c4 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = (local_c - fVar1) - *(float *)(iVar2 * 0x10 + 0x2c + DAT_105471cc);
        iVar2 = 0;
        if ((_DAT_1054723c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_10547244) < fVar1) {
          *(undefined4 *)(param_1 + 0x134) = 0;
          return;
        }
        if ((_DAT_1054723c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        local_c._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
        local_c = (float)CONCAT22(local_c._2_2_,in_FPUControlWord);
      }
    }
    else {
      if ((_DAT_1054714c & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      local_c._2_2_ = (undefined2)((uint)local_c >> 0x10);
      local_c = (float)CONCAT22(local_c._2_2_,in_FPUControlWord);
    }
    (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x1c4));
    (**(code **)(*DAT_105831a8 + 0x48))(local_c);
    (**(code **)(*DAT_105831a8 + 0x50))
              (*(undefined4 *)(param_1 + 0x1b8),*(undefined4 *)(param_1 + 0x1bc));
    (**(code **)(*DAT_105831a8 + 0x1ec))(param_1 + 0x138,0);
  }
  return;
}



void __thiscall FUN_10207d90(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStackY_a8 [128];
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0xd8))(0);
  iVar1 = (**(code **)(*param_2 + 0xc))("Credits",1);
  param_1[0x71] = iVar1;
  piVar2 = (int *)(**(code **)(*param_2 + 0x14))(auStackY_a8 + 0xa0,"Credits",0xffffffff);
  param_1[0x72] = *piVar2;
  (**(code **)(*DAT_105831a8 + 0x1f0))
            (param_1[0x71],L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ");
  return;
}



void __thiscall FUN_10207e80(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __fastcall FUN_10207ea0(undefined4 param_1)

{
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"player_death",0);
  return;
}



void __thiscall FUN_10207ec0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x58);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x58);
    *param_1 = iVar2;
  }
  return;
}



uint __fastcall FUN_10207f70(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = (int *)thunk_FUN_100579a0();
  uVar5 = 0;
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x8b) == '\0') {
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
      fVar2 = (float)piVar4[0x536];
      if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
        fVar1 = (((float)piVar4[0x536] - *(float *)(PTR_DAT_104aa844 + 0xc)) / (float)piVar4[0x538])
                * (float)piVar4[0x537];
        uVar5 = CONCAT22((short)((uint)piVar4 >> 0x10),
                         (ushort)(fVar1 < 75.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 75.0) << 0xe);
        if (fVar1 >= 75.0 && (fVar1 == 75.0) == 0) goto LAB_10207f7e;
      }
    }
    uVar5 = (**(code **)(*piVar4 + 0x128))();
    if (uVar5 != 2) {
      cVar3 = FUN_100e45c0();
      if ((cVar3 == '\0') || (*(int *)(param_1 + 0x128) == 0)) {
        return 0;
      }
      return 1;
    }
  }
LAB_10207f7e:
  return uVar5 & 0xffffff00;
}



void __thiscall FUN_10208000(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(param_2 * 0x58 + *param_1);
    _memmove(_Dst,(void *)((int)_Dst + 0x58),iVar1 * 0x58);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



void __fastcall FUN_10208040(int param_1)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x128) + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x58;
    do {
      if (*(float *)(*(int *)(param_1 + 0x11c) + 0x48 + iVar2) < *(float *)(PTR_DAT_104aa844 + 0xc))
      {
        iVar1 = (*(int *)(param_1 + 0x128) - iVar3) + -1;
        if (0 < iVar1) {
          _Dst = (void *)(*(int *)(param_1 + 0x11c) + iVar2);
          _memmove(_Dst,(void *)((int)_Dst + 0x58),iVar1 * 0x58);
        }
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x58;
    } while (-1 < iVar3);
  }
  return;
}



int __thiscall FUN_102080c0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10207ec0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x58);
    _memmove((void *)((int)_Src + 0x58),_Src,iVar1 * 0x58);
  }
  puVar2 = (undefined4 *)(param_2 * 0x58 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void __fastcall FUN_10208130(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = "d_skull_cs";
  FUN_100e1ba0("d_skull_cs");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (*(int *)(param_1 + 0x124) < 0) {
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x11c);
    return;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x11c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102081b0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  undefined1 auStack_50 [4];
  int iStack_48;
  float fStack_40;
  int iStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  int iStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  float fStack_18;
  uint uStack_10;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    iVar5 = 0;
    if ((_DAT_105472dc & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar5 * 0x10 + 0x2c + DAT_105472e4) != 0.0) {
      iVar5 = *(int *)(param_1 + 0xe4);
      if (*(char *)(iVar5 + 0x80) == '\0') {
        iStack_2c = FUN_10323720();
        iStack_34 = iStack_2c;
      }
      else {
        iStack_3c = (**(code **)(*DAT_105831a8 + 0x11c))
                              (*(undefined4 *)(iVar5 + 0x84),(int)*(char *)(iVar5 + 0x82));
        iStack_2c = (**(code **)(*DAT_105831a8 + 0x10c))
                              (*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x84));
      }
      FUN_102d00a0(&uStack_20,(int)&uStack_20 + 4);
      if (0 < *(int *)(param_1 + 0xf4)) {
        iVar5 = 0;
        iStack_24 = *(int *)(param_1 + 0xf4);
        do {
          iVar6 = *(int *)(param_1 + 0xe8) + iVar5;
          cVar4 = FUN_1009f010(*(undefined4 *)(iVar6 + 0x4c),*(undefined4 *)(iVar6 + 0x50),
                               *(undefined4 *)(iVar6 + 0x54),&iStack_3c,&fStack_40,0);
          if (cVar4 != '\0') {
            iStack_3c = iStack_3c - (int)uStack_20;
            fStack_40 = (float)((int)fStack_40 - uStack_20._4_4_);
            puVar1 = (undefined4 *)(param_1 + 0xe0);
            FUN_1009e720(puVar1,*(int *)(param_1 + 0xe8) + iVar5);
            iStack_2c = (**(code **)(*DAT_105831a8 + 0x10c))(*puVar1);
            uStack_10 = FUN_10323720();
            uStack_10 = ((int)uStack_10 < 0) - 1 & uStack_10;
            iVar7 = (**(code **)(*DAT_105831a8 + 0x10c))(*puVar1);
            iVar6 = iStack_34;
            if (iStack_34 <= iVar7) {
              iVar6 = (**(code **)(*DAT_105831a8 + 0x10c))(*puVar1);
            }
            iVar7 = 0;
            fVar3 = *(float *)(iVar5 + 0x48 + *(int *)(param_1 + 0xe8)) -
                    *(float *)(PTR_DAT_104aa844 + 0xc);
            if ((_DAT_105472dc & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar8 = 0;
            fStack_30 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_105472e4) - fVar3;
            if ((_DAT_105472dc & 0x200) != 0) {
              iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar10 = (float10)fVar3 / (float10)*(float *)(iVar8 * 0x10 + 0x2c + DAT_105472e4);
            fStack_40 = (float)fVar10;
            fVar11 = (float10)1;
            if (fVar10 <= fVar11) {
              fVar11 = (float10)0;
              if (fVar10 < fVar11) {
                fStack_40 = (float)fVar11;
                fVar10 = fVar11;
              }
            }
            else {
              fStack_40 = (float)fVar11;
              fVar10 = fVar11;
            }
            iVar7 = 0;
            if ((_DAT_10547354 & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
              fVar10 = (float10)fStack_40;
            }
            fStack_38 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1054735c);
            iVar7 = 0;
            if ((_DAT_105473cc & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
              fVar10 = (float10)fStack_40;
            }
            fVar11 = (float10)fsin((float10)*(float *)(iVar7 * 0x10 + 0x2c + DAT_105473d4) *
                                   (float10)fStack_38 * fVar10);
            fStack_18 = (float)fVar11;
            uVar9 = FUN_1009e590();
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,uVar9);
            uVar9 = FUN_10323720();
            uStack_20 = (double)(iStack_48 - iVar6 / 2);
            fStack_18 = (float)FUN_1009e590();
            iStack_48 = FUN_10323720();
            fStack_40 = (float)extraout_ST0;
            iVar6 = 0;
            if ((_DAT_10547444 & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_1054744c) <= fStack_30) {
LAB_10208584:
              iVar6 = 0;
              if ((_DAT_105474bc & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (fVar3 < *(float *)(iVar6 * 0x10 + 0x2c + DAT_105474c4)) {
                iVar6 = 0;
                if ((_DAT_105474bc & 0x200) != 0) {
                  iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if (0.0 < *(float *)(iVar6 * 0x10 + 0x2c + DAT_105474c4)) {
                  iVar6 = 0;
                  if ((_DAT_105474bc & 0x200) != 0) {
                    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  iVar7 = DAT_105474c4;
                  goto LAB_10208605;
                }
              }
            }
            else {
              iVar6 = 0;
              if ((_DAT_10547444 & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_1054744c) <= 0.0) goto LAB_10208584;
              iVar6 = 0;
              if ((_DAT_10547444 & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              iVar7 = DAT_1054744c;
              fVar3 = fStack_30;
LAB_10208605:
              fStack_40 = fVar3 / *(float *)(iVar6 * 0x10 + 0x2c + iVar7);
              if (fStack_40 <= 1.0) {
                if (fStack_40 < 0.0) {
                  fStack_40 = 0.0;
                }
              }
              else {
                fStack_40 = 1.0;
              }
            }
            fStack_18 = (float)(int)ROUND(fStack_40 * 255.0);
            FUN_100e18c0(uVar9,iStack_48,iStack_3c,iStack_34,auStack_50 + 4);
            uVar2 = *(uint *)(iVar5 + 0x44 + *(int *)(param_1 + 0xe8));
            fStack_18 = (float)(int)ROUND((float)(uVar2 >> 0x18) * fStack_40);
            iVar6 = CONCAT13(fStack_18._0_1_,(int3)uVar2);
            (**(code **)(*DAT_105831a8 + 0x48))(iVar6);
            (**(code **)(*DAT_105831a8 + 0x50))(iStack_48 + (int)fStack_40,(int)fStack_18 + iVar6);
            (**(code **)(*DAT_105831a8 + 0x44))(*puVar1);
            (**(code **)(*DAT_105831a8 + 0x1ec))(*(int *)(param_1 + 0xe8) + iVar5,0);
          }
          iVar5 = iVar5 + 0x58;
          iStack_24 = iStack_24 + -1;
        } while (iStack_24 != 0);
      }
      FUN_10208040();
    }
  }
  return;
}



void FUN_10208760(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105472af == '\0') {
    DAT_105472af = '\x01';
    iVar1 = FUN_102e28e0("CHudDeathNotice");
    local_18 = "IconSize";
    local_14 = "m_flIconSize";
    local_10 = "proportional_float";
    local_c = &DAT_1038bff4;
    local_4 = &LAB_101cd770;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102087c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105472b0 == '\0') {
    DAT_105472b0 = '\x01';
    iVar1 = FUN_102e28e0("CHudDeathNotice");
    local_18 = "MaxDeathNotices";
    local_14 = "m_flMaxDeathNotices";
    local_10 = "float";
    local_c = &DAT_103b3154;
    local_4 = &LAB_10207e40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10208820(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105472b1 == '\0') {
    DAT_105472b1 = '\x01';
    iVar1 = FUN_102e28e0("CHudDeathNotice");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "default";
    local_4 = &LAB_10207e60;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10208880(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudDeathNotice");
  *param_1 = CHudDeathNotice::vftable;
  param_1[0xd] = CHudDeathNotice::vftable;
  if (DAT_105472ac == '\0') {
    DAT_105472ac = '\x01';
    iVar1 = FUN_102dc8c0("CHudDeathNotice");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10207e30;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105472ad == '\0') {
    DAT_105472ad = '\x01';
    iVar1 = FUN_102e28e0("CHudDeathNotice");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10207e30;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105472ae == '\0') {
    DAT_105472ae = '\x01';
    iVar1 = FUN_102dc900("CHudDeathNotice");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10207e30;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10208760();
  FUN_102087c0();
  FUN_10208820();
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  param_1[0x46] = 0;
  FUN_100e1710(0x40);
  return param_1;
}



void FUN_102089a0(void)

{
  FUN_10208df0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102089b0(void)

{
  if ((_DAT_105472b8 & 1) == 0) {
    _DAT_105472b8 = _DAT_105472b8 | 1;
    DAT_105472b4 = FUN_102dc8c0("CHudDeathNotice");
    return DAT_105472b4;
  }
  return DAT_105472b4;
}



void FUN_102089e0(void)

{
  FUN_102e28e0("CHudDeathNotice");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102089f0(void)

{
  if ((_DAT_105472c0 & 1) == 0) {
    _DAT_105472c0 = _DAT_105472c0 | 1;
    DAT_105472bc = FUN_102dc900("CHudDeathNotice");
    return DAT_105472bc;
  }
  return DAT_105472bc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10208a20(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *pcStack_88;
  int iStack_84;
  undefined1 auStack_76 [14];
  int iStack_20;
  
  iVar4 = DAT_104ecbc0;
  if (DAT_104ecbc0 != 0) {
    iVar2 = 0;
    if ((_DAT_105472dc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((*(float *)(iVar2 * 0x10 + 0x2c + DAT_105472e4) != 0.0) &&
        (cVar1 = (**(code **)(*param_1 + 0x14))(), cVar1 == '\0')) &&
       (iVar2 = (**(code **)(*param_1 + 0x18))(), iVar2 != 0)) {
      iVar2 = *DAT_104f319c;
      iStack_84 = 0;
      pcStack_88 = "userid";
      uStack_8c = 0x10208abd;
      uStack_8c = (**(code **)(*param_1 + 0x18))();
      uStack_90 = 0x10208ac9;
      uVar3 = (**(code **)(iVar2 + 0x24))();
      uStack_94 = 0x10208adf;
      uStack_90 = uVar3;
      (**(code **)(*(int *)(iVar4 + 0x4c8) + 0x34))();
      uStack_98 = 0x10208aed;
      uStack_94 = uVar3;
      iVar4 = (**(code **)(*(int *)(iVar4 + 0x4c8) + 0x20))();
      if ((iVar4 != 0) && (iStack_20 == 3)) {
        puStack_9c = (undefined1 *)0x10208b0a;
        uStack_98 = uVar3;
        FUN_101e8be0();
        iVar2 = *(int *)(iStack_84 + 0x128);
        if (0 < iVar2) {
          uStack_98 = 0x10208b27;
          iVar5 = FUN_10323720();
          if (iVar5 <= iVar2) {
            uStack_98 = 0;
            puStack_9c = (undefined1 *)0x10208b3c;
            FUN_10208000();
          }
        }
        uStack_98 = 0x40;
        puStack_9c = auStack_76 + -6;
        uStack_a4 = 0x10208b72;
        iStack_a0 = iVar4;
        (**(code **)(*DAT_105831b4 + 0xc))();
        if ((_DAT_105472dc & 0x200) != 0) {
          uStack_a4 = 0x10208b8d;
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_a4 = 0;
        pcStack_a8 = "victimisbot";
        cVar1 = (**(code **)(*param_1 + 0x14))();
        switch(uStack_94) {
        case 1:
          if ((cVar1 != '\0') &&
             (iVar4 = (**(code **)(*DAT_105831b4 + 8))("L4D_class_smoker_name"), iVar4 != 0)) {
            FUN_102c5430(&uStack_90,iVar4,0x40);
          }
          break;
        case 2:
          if ((cVar1 != '\0') &&
             (iVar4 = (**(code **)(*DAT_105831b4 + 8))("L4D_class_boomer_name"), iVar4 != 0)) {
            FUN_102c5430(&uStack_90,iVar4,0x40);
          }
          break;
        case 3:
          if ((cVar1 != '\0') &&
             (iVar4 = (**(code **)(*DAT_105831b4 + 8))("L4D_class_hunter_name"), iVar4 != 0)) {
            FUN_102c5430(&uStack_90,iVar4,0x40);
          }
          break;
        default:
          break;
        case 5:
          if ((cVar1 != '\0') &&
             (iVar4 = (**(code **)(*DAT_105831b4 + 8))("L4D_class_tank_name"), iVar4 != 0)) {
            FUN_102c5430(&uStack_90,iVar4,0x40);
          }
        }
        pcVar6 = "victim_x";
        (**(code **)(*param_1 + 0x1c))("victim_x",0);
        (**(code **)(*param_1 + 0x1c))("victim_y",0);
        (**(code **)(*param_1 + 0x1c))("victim_z",0);
        FUN_102080c0(*(undefined4 *)(pcVar6 + 0x128),&pcStack_a8);
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_10208df0(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  *param_1 = CHudDeathNotice::vftable;
  param_1[0xd] = CHudDeathNotice::vftable;
  (**(code **)(*DAT_104f31e8 + 0x14))(param_1);
  FUN_101499e0();
  FUN_102da780();
  FUN_100e32c0();
  if ((unaff_retaddr & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_10208e60(int param_1)

{
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}



void __thiscall FUN_10208e70(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = __stricmp(pcVar1,"finale_start");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x37) = 1;
    iVar2 = (**(code **)(*param_2 + 0x18))("rushes",0);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x18))("rushes",0);
    }
    *(int *)(param_1 + 0x38) = iVar2;
    *(int *)(param_1 + 0x3c) = iVar2;
    *(float *)(*(int *)(param_1 + 0x40) + 0xcc) = (float)iVar2 / (float)iVar2;
    return;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = __stricmp(pcVar1,"finale_rush");
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    *(float *)(*(int *)(param_1 + 0x40) + 0xcc) =
         (float)*(int *)(param_1 + 0x3c) / (float)*(int *)(param_1 + 0x38);
    return;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = __stricmp(pcVar1,"finale_win");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(float *)(*(int *)(param_1 + 0x40) + 0xcc) = 0.0 / (float)*(int *)(param_1 + 0x38);
    return;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = __stricmp(pcVar1,"round_start");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x37) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



uint * FUN_10208f80(uint *param_1,uint param_2,float param_3)

{
  float fVar1;
  uint *puVar2;
  
  puVar2 = param_1;
  *param_1 = param_2;
  fVar1 = (float)(param_2 & 0xff) * param_3;
  if (fVar1 <= 255.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(fVar1);
  *(undefined1 *)puVar2 = param_1._0_1_;
  fVar1 = (float)(param_2 >> 8 & 0xff) * param_3;
  if (fVar1 <= 255.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(fVar1);
  *(undefined1 *)((int)puVar2 + 1) = param_1._0_1_;
  param_3 = (float)(param_2 >> 0x10 & 0xff) * param_3;
  if (param_3 <= 255.0) {
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
  }
  else {
    param_3 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(param_3);
  *(undefined1 *)((int)puVar2 + 2) = param_1._0_1_;
  return puVar2;
}



void FUN_10209090(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  int iVar2;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_5;
  uStack_18 = 0x102090c6;
  (**(code **)(*DAT_105831a8 + 0x28))();
  if (param_3 - param_1 < param_2) {
    uStack_18 = 0x102090e1;
    param_3 = FUN_10323720();
  }
  else {
    uStack_18 = 0x102090f8;
    param_2 = FUN_10323720();
  }
  uStack_18 = param_4;
  iStack_24 = param_1;
  uStack_28 = 0x1020910b;
  iStack_20 = param_2;
  iStack_1c = param_3;
  (**(code **)(*DAT_105831a8 + 0x30))();
  if (((2 < unaff_EBP) && (2 < unaff_EBX)) && ((char)((uint)unaff_retaddr >> 0x18) == -1)) {
    iVar2 = *DAT_105831a8;
    uStack_28 = 0x3fa00000;
    iStack_30 = (int)register0x00000010 + -0xc;
    puVar1 = (undefined4 *)FUN_10208f80();
    uStack_28 = *puVar1;
    iStack_2c = 0x10209168;
    (**(code **)(iVar2 + 0x28))();
    iStack_30 = param_3;
    iStack_2c = param_2;
    (**(code **)(*DAT_105831a8 + 0x3c))(param_1,param_2);
    (**(code **)(*DAT_105831a8 + 0x3c))(param_1,param_2,param_1,param_4);
    iVar2 = *DAT_105831a8;
    puVar1 = (undefined4 *)FUN_10208f80(&iStack_30,iStack_24,0x3f400000);
    (**(code **)(iVar2 + 0x28))(*puVar1);
    (**(code **)(*DAT_105831a8 + 0x3c))(param_1,param_4,param_3,param_4);
    (**(code **)(*DAT_105831a8 + 0x3c))(param_3,param_2,param_3,param_4);
  }
  return;
}



void __fastcall FUN_102091f0(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102d0100(&local_4,&local_8);
  FUN_10209090(0,0,local_4,local_8,*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xcc));
  return;
}



undefined4 * __thiscall FUN_10209240(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102dd810(param_2,param_3);
  *param_1 = FinaleMeterBarPanel::vftable;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_10209290(undefined4 param_1,byte param_2)

{
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102092b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"HudFinaleMeter");
  FUN_100e26a0(param_2);
  *param_1 = CHudFinaleMeter::vftable;
  param_1[0x3f] = CHudFinaleMeter::vftable;
  if (DAT_1054752c == '\0') {
    DAT_1054752c = '\x01';
    iVar1 = FUN_102dc8c0("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10208e50;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054752d == '\0') {
    DAT_1054752d = '\x01';
    iVar1 = FUN_102e28e0("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10208e50;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054752e == '\0') {
    DAT_1054752e = '\x01';
    iVar1 = FUN_102dc900("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10208e50;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  *(undefined1 *)((int)param_1 + 0x133) = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10209240(param_1,"RescueBar");
  }
  param_1[0x4f] = uVar2;
  FUN_102e6720("Resource/UI/HUD/FinaleMeter.res",0,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102093f0(void)

{
  if ((_DAT_10547534 & 1) == 0) {
    _DAT_10547534 = _DAT_10547534 | 1;
    DAT_10547530 = FUN_102dc8c0("CHudFinaleMeter");
    return DAT_10547530;
  }
  return DAT_10547530;
}



void FUN_10209420(void)

{
  FUN_102e28e0("CHudFinaleMeter");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10209430(void)

{
  if ((_DAT_1054753c & 1) == 0) {
    _DAT_1054753c = _DAT_1054753c | 1;
    DAT_10547538 = FUN_102dc900("CHudFinaleMeter");
    return DAT_10547538;
  }
  return DAT_10547538;
}



void __fastcall FUN_10209460(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBP;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/FinaleMeter.res");
  FUN_102db850(unaff_EBP);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)
           (**(code **)(*unaff_EBP + 0x14))((int)register0x00000010 + -8,"TransparentLightBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  uStack_18 = 0xff0000ff;
  puVar2 = (undefined4 *)(**(code **)(*unaff_EBP + 0x14))(&uStack_18,"BrightGray",0xff0000ff);
  *(undefined4 *)(param_1[0x4f] + 0xd0) = *puVar2;
  (**(code **)(*param_1 + 0x108))(1);
  (**(code **)(*param_1 + 0x114))(1);
  (**(code **)(*param_1 + 0xfc))(0);
  return;
}



void __fastcall FUN_10209590(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/FrustrationMeter.res",0,0);
  FUN_102db850(uVar1);
  return;
}



void __fastcall FUN_102095c0(int param_1)

{
  undefined4 unaff_ESI;
  int iVar1;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_102d0100(local_4,&local_8);
  (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0xd0));
  iVar1 = 0;
  (**(code **)(*DAT_105831a8 + 0x38))(0,0,local_8,unaff_ESI);
  FUN_10209090(2,2,local_8 + -3,iVar1 + -3,*(undefined4 *)(param_1 + 0xd0),
               *(undefined4 *)(param_1 + 0xcc));
  return;
}



undefined4 FUN_10209640(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_100579a0();
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x8b) == '\0')) {
    cVar1 = FUN_101dcca0(5);
    if ((cVar1 != '\0') && (*(float *)(iVar2 + 0x1724) == 0.0)) {
      cVar1 = FUN_10057d00();
      if (cVar1 == '\0') {
        cVar1 = FUN_100e45c0();
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_102096a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102dd810(param_2,param_3);
  *param_1 = CFrustrationMeterBarPanel::vftable;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_102096f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"HudFrustrationMeter");
  FUN_100e26a0(param_2);
  *param_1 = CHudFrustrationMeter::vftable;
  param_1[0x3f] = CHudFrustrationMeter::vftable;
  if (DAT_1054754c == '\0') {
    DAT_1054754c = '\x01';
    iVar1 = FUN_102dc8c0("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10209580;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054754d == '\0') {
    DAT_1054754d = '\x01';
    iVar1 = FUN_102e28e0("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10209580;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054754e == '\0') {
    DAT_1054754e = '\x01';
    iVar1 = FUN_102dc900("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10209580;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  FUN_102d4940(1);
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102096a0(param_1,"FrustrationBar");
  }
  param_1[0x4d] = uVar2;
  FUN_102e6720("Resource/UI/HUD/FrustrationMeter.res",0,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10209820(void)

{
  if ((_DAT_10547554 & 1) == 0) {
    _DAT_10547554 = _DAT_10547554 | 1;
    DAT_10547550 = FUN_102dc8c0("CHudFrustrationMeter");
    return DAT_10547550;
  }
  return DAT_10547550;
}



void FUN_10209850(void)

{
  FUN_102e28e0("CHudFrustrationMeter");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10209860(void)

{
  if ((_DAT_1054755c & 1) == 0) {
    _DAT_1054755c = _DAT_1054755c | 1;
    DAT_10547558 = FUN_102dc900("CHudFrustrationMeter");
    return DAT_10547558;
  }
  return DAT_10547558;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10209890(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_8;
  int iStack_4;
  
  iVar2 = FUN_101db4c0();
  if (iVar2 != 0) {
    fVar1 = (float)*(int *)(iVar2 + 0x2394) * 0.01;
    *(float *)(*(int *)(param_1 + 0x134) + 0xcc) = 1.0 - fVar1;
    local_8 = 0xffffffff;
    iVar2 = 0;
    if ((_DAT_10547574 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1054757c) <= fVar1) {
      iVar2 = 0;
      do {
        iVar3 = 0;
        if ((_DAT_105475ec & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = iVar2 + 1;
        fVar5 = (float10)fsin((float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_105475f4) *
                              (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
        iStack_4 = (int)ROUND((fVar5 + (float10)1.0) * (float10)0.5 *
                              (float10)*(byte *)((int)&local_8 + iVar2));
        *(undefined1 *)((int)&local_8 + iVar2) = (undefined1)iStack_4;
        iVar2 = iVar4;
      } while (iVar4 < 3);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x134) + 0xd0) = local_8;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall thunk_FUN_10209890(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = FUN_101db4c0();
  if (iVar2 != 0) {
    fVar1 = (float)*(int *)(iVar2 + 0x2394) * 0.01;
    *(float *)(*(int *)(param_1 + 0x134) + 0xcc) = 1.0 - fVar1;
    uStack_8 = 0xffffffff;
    iVar2 = 0;
    if ((_DAT_10547574 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1054757c) <= fVar1) {
      iVar2 = 0;
      do {
        iVar3 = 0;
        if ((_DAT_105475ec & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = iVar2 + 1;
        fVar5 = (float10)fsin((float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_105475f4) *
                              (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
        iStack_4 = (int)ROUND((fVar5 + (float10)1.0) * (float10)0.5 *
                              (float10)*(byte *)((int)&uStack_8 + iVar2));
        *(undefined1 *)((int)&uStack_8 + iVar2) = (undefined1)iStack_4;
        iVar2 = iVar4;
      } while (iVar4 < 3);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x134) + 0xd0) = uStack_8;
  }
  return;
}



void __fastcall FUN_10209aa0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/ProgressBar.res",0,0);
  FUN_102db850(uVar1);
  return;
}



void __fastcall FUN_10209ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EDI;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_102d0100(local_c,&local_10);
  local_8 = FUN_1009e590();
  iVar1 = FUN_10323720();
  iVar5 = *(int *)(param_1 + 0xe3);
  (**(code **)(*DAT_105831a8 + 0x28))(iVar5);
  iVar4 = iVar1;
  (**(code **)(*DAT_105831a8 + 0x30))(iVar1,unaff_EBX - iVar1,local_10,unaff_EBX);
  (**(code **)(*DAT_105831a8 + 0x30))(unaff_EDI - iVar1,iVar1,unaff_EDI,iVar5);
  iVar4 = iVar4 - iVar1;
  FUN_1009e590();
  iVar1 = FUN_10323720();
  FUN_1009e590();
  FUN_10323720();
  (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0xd4));
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(*DAT_105831a8 + 0x38))(iVar3,iVar3,iVar4 - iVar3,iVar5 - iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar4 = *(int *)(param_1 + 0xd9);
  iVar1 = *(int *)(param_1 + 0xe8) + iVar1;
  (**(code **)(*DAT_105831a8 + 0x28))(iVar4);
  iVar5 = *DAT_105831a8;
  iVar3 = unaff_EDI - iVar1;
  uVar2 = FUN_10323720(iVar3);
  (**(code **)(iVar5 + 0x30))(iVar1,iVar1,uVar2);
  (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0xde));
  iVar5 = *DAT_105831a8;
  uVar2 = FUN_10323720(iVar1,iVar4 - iVar1,iVar3 - iVar1);
  (**(code **)(iVar5 + 0x30))(uVar2);
  return;
}



void __fastcall FUN_10209ca0(int *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcStack_154;
  undefined1 auStack_142 [42];
  undefined1 auStack_118 [280];
  
  iVar5 = thunk_FUN_100579a0();
  if (iVar5 == 0) {
    return;
  }
  uVar1 = *(uint *)(iVar5 + 0x1ac8);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    pcStack_154 = (char *)0x10209cf8;
    cVar4 = FUN_101dbaf0();
    if (cVar4 == '\0') {
      pcStack_154 = (char *)0x10209db5;
      cVar4 = (**(code **)(**(int **)(iVar5 + 0x1458) + 0xc))();
      if (cVar4 == '\0') {
        pcStack_154 = (char *)0x10209de2;
        cVar4 = FUN_101eed60();
        if (cVar4 == '\0') goto LAB_10209e12;
      }
      else {
        pcStack_154 = (char *)0x10209dc0;
        cVar4 = FUN_101eed60();
        if (cVar4 == '\0') {
          pcStack_154 = (char *)0x10209dcb;
          cVar4 = FUN_101eee10();
          if (cVar4 == '\0') {
            pcStack_154 = "#L4D_progress_heal";
          }
          else {
            pcStack_154 = "#L4D_progress_heal_friend";
          }
          goto LAB_10209deb;
        }
      }
      pcStack_154 = "#L4D_progress_being_healed";
      goto LAB_10209deb;
    }
    pcStack_154 = "#L4D_progress_being_revived";
    (**(code **)(*param_1 + 800))("BarLabel");
    iVar6 = FUN_101f3e40();
    if ((iVar6 != 0) && (cVar4 = (**(code **)(*(int *)(iVar6 + 8) + 0x20))(), cVar4 == '\0')) {
      iVar6 = *DAT_105831b4;
      uVar7 = FUN_10057920(auStack_142 + -6,0x40);
      (**(code **)(iVar6 + 0xc))(uVar7);
      iVar6 = *DAT_105831b4;
      uVar7 = (**(code **)(iVar6 + 8))("#L4D_progress_reviving_player",1,&pcStack_154);
      (**(code **)(iVar6 + 0x20))(DAT_105831b4,auStack_118,0x100,uVar7);
      (**(code **)(*param_1 + 0x31c))("Subtext",auStack_118);
      goto LAB_10209e12;
    }
  }
  else {
    pcStack_154 = "#L4D_progress_reviving_friend";
LAB_10209deb:
    (**(code **)(*param_1 + 800))("BarLabel");
  }
  (**(code **)(*param_1 + 800))("Subtext",&DAT_10372001);
LAB_10209e12:
  if (0 < *(int *)(iVar5 + 0x1480)) {
    fVar2 = (*(float *)(iVar5 + 0x68) - *(float *)(iVar5 + 0x14a4)) /
            (float)*(int *)(iVar5 + 0x1480);
    fVar3 = 1.0;
    if ((1.0 < fVar2) || (fVar3 = 0.0, fVar2 < 0.0)) {
      fVar2 = fVar3;
    }
    *(float *)(param_1[0x4d] + 0xcc) = fVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10209e70(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x4c8))();
    if (((char)uVar2 != '\0') && (*(char *)((int)piVar1 + 0x8b) != '\x02')) {
      iVar3 = 0;
      if ((_DAT_105476a4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = (iVar3 + 3) * 0x10;
      return CONCAT31((int3)((uint)iVar3 >> 8),*(int *)(iVar3 + DAT_105476ac) != 0);
    }
  }
  return uVar2 & 0xffffff00;
}



void FUN_10209ed0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547662 == '\0') {
    DAT_10547662 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "border_color";
    local_14 = "m_borderColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10209a20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10209f30(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547663 == '\0') {
    DAT_10547663 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "fill_color";
    local_14 = "m_fillColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10209a30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10209f90(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547664 == '\0') {
    DAT_10547664 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "empty_color";
    local_14 = "m_emptyColor";
    local_10 = "Color";
    local_c = "ProgressBar.BgColor";
    local_4 = &LAB_10209a40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10209ff0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547665 == '\0') {
    DAT_10547665 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "shadow_color";
    local_14 = "m_shadowColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10209a50;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020a050(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547666 == '\0') {
    DAT_10547666 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = &DAT_103f2b38;
    local_14 = "m_gap";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_10209a60;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020a0b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547667 == '\0') {
    DAT_10547667 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "border_thickness";
    local_14 = "m_borderThickness";
    local_10 = &DAT_1038a070;
    local_c = &DAT_1038158c;
    local_4 = &LAB_10209a70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020a110(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547668 == '\0') {
    DAT_10547668 = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    local_18 = "shadow_thickness";
    local_14 = "m_shadowThickness";
    local_10 = &DAT_1038a070;
    local_c = &DAT_1038158c;
    local_4 = &LAB_10209a80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1020a170(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = ProgressBarPanel::vftable;
  if (DAT_1054765c == '\0') {
    DAT_1054765c = '\x01';
    iVar1 = FUN_102dc8c0("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10209a10;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054765d == '\0') {
    DAT_1054765d = '\x01';
    iVar1 = FUN_102e28e0("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10209a10;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054765e == '\0') {
    DAT_1054765e = '\x01';
    iVar1 = FUN_102dc900("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10209a10;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10209ed0();
  param_1[0x35] = 0;
  FUN_10209f30();
  *(undefined4 *)((int)param_1 + 0xd9) = 0;
  FUN_10209f90();
  *(undefined4 *)((int)param_1 + 0xde) = 0;
  FUN_10209ff0();
  *(undefined4 *)((int)param_1 + 0xe3) = 0;
  FUN_1020a050();
  FUN_1020a0b0();
  FUN_1020a110();
  param_1[0x33] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020a270(void)

{
  if ((_DAT_10547670 & 1) == 0) {
    _DAT_10547670 = _DAT_10547670 | 1;
    DAT_1054766c = FUN_102dc8c0("ProgressBarPanel");
    return DAT_1054766c;
  }
  return DAT_1054766c;
}



void FUN_1020a2a0(void)

{
  FUN_102e28e0("ProgressBarPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020a2b0(void)

{
  if ((_DAT_10547678 & 1) == 0) {
    _DAT_10547678 = _DAT_10547678 | 1;
    DAT_10547674 = FUN_102dc900("ProgressBarPanel");
    return DAT_10547674;
  }
  return DAT_10547674;
}



undefined4 * __thiscall FUN_1020a2e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"HudProgressBar");
  FUN_100e26a0(param_2);
  *param_1 = CHudProgressBar::vftable;
  param_1[0x3f] = CHudProgressBar::vftable;
  if (DAT_1054765f == '\0') {
    DAT_1054765f = '\x01';
    iVar1 = FUN_102dc8c0("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10209a90;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547660 == '\0') {
    DAT_10547660 = '\x01';
    iVar1 = FUN_102e28e0("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10209a90;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547661 == '\0') {
    DAT_10547661 = '\x01';
    iVar1 = FUN_102dc900("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10209a90;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x11);
  iVar1 = FUN_10001310(0xfc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1020a170(param_1,&DAT_103f2e94);
  }
  param_1[0x4d] = uVar2;
  FUN_102e6720("Resource/UI/HUD/ProgressBar.res",0,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020a410(void)

{
  if ((_DAT_10547680 & 1) == 0) {
    _DAT_10547680 = _DAT_10547680 | 1;
    DAT_1054767c = FUN_102dc8c0("CHudProgressBar");
    return DAT_1054767c;
  }
  return DAT_1054767c;
}



void FUN_1020a440(void)

{
  FUN_102e28e0("CHudProgressBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020a450(void)

{
  if ((_DAT_10547688 & 1) == 0) {
    _DAT_10547688 = _DAT_10547688 | 1;
    DAT_10547684 = FUN_102dc900("CHudProgressBar");
    return DAT_10547684;
  }
  return DAT_10547684;
}



void FUN_1020a4f0(int param_1,int *param_2)

{
  int iVar1;
  
  param_2[1] = param_1;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x70))(param_1);
  if (iVar1 == -1) {
    iVar1 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    (**(code **)(*DAT_105831a8 + 0x78))(iVar1,param_1,1,0);
    *param_2 = iVar1;
    return;
  }
  *param_2 = iVar1;
  return;
}



void __thiscall
FUN_1020a550(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,char param_6,
            undefined1 param_7)

{
  bool bVar1;
  
  if (param_6 == '\0') {
    bVar1 = *(int *)(param_1 + 0x128) == param_3;
  }
  else {
    bVar1 = *(int *)(param_1 + 0x124) == param_2;
  }
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)PTR_DAT_104aa844;
  }
  *(int *)(param_1 + 0x124) = param_2;
  *(undefined4 *)(param_1 + 300) = param_4;
  *(char *)(param_1 + 0x122) = param_6;
  *(int *)(param_1 + 0x128) = param_3;
  *(undefined1 *)(param_1 + 0x121) = param_5;
  *(undefined1 *)(param_1 + 0x120) = param_7;
  return;
}



undefined4 * __thiscall FUN_1020a5c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x138) != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x135);
    return param_2;
  }
  if (*(char *)(param_1 + 0x122) == '\0') {
    uVar1 = FUN_101f35e0(*(undefined4 *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x128));
    FUN_101f3650(param_2,uVar1);
    return param_2;
  }
  FUN_101f3650(param_2,0);
  return param_2;
}



undefined4 __thiscall
FUN_1020a620(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  int iVar2;
  
  if (*param_2 == -1) {
    return 0;
  }
  if (*(char *)(param_1 + 0x138) == '\0') {
    iVar2 = 0;
    (**(code **)(*DAT_105831a8 + 0x78))(*param_2,param_2[1],1,0);
    (**(code **)(*DAT_105831a8 + 0x28))(param_3);
    (**(code **)(*DAT_105831a8 + 0x188))
              (iVar2,unaff_EDI,unaff_ESI + iVar2,unaff_retaddr + unaff_EDI,0,0,param_3,0x3f800000);
    return 1;
  }
  (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0x135));
  iVar2 = *DAT_105831a8;
  uVar1 = FUN_10323720(param_3 + param_5);
  (**(code **)(iVar2 + 0x30))(param_2,param_3,uVar1);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1020a700(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  int unaff_retaddr;
  int local_10;
  int local_c;
  float local_8;
  int local_4;
  
  local_8 = (float)param_1;
  if (*(char *)(param_1 + 0x122) == '\0') {
    iVar4 = param_6;
    uVar5 = FUN_101f35e0();
    piVar3 = (int *)FUN_101f3650(&local_4,uVar5,iVar4,param_7);
    local_10 = *piVar3;
  }
  else {
    piVar3 = (int *)FUN_101f3650();
    local_10 = *piVar3;
    fVar8 = (float10)fsin((float10)*(float *)PTR_DAT_104aa844 + (float10)*(float *)PTR_DAT_104aa844)
    ;
    iVar4 = 0;
    do {
      fVar9 = (float10)*(byte *)((int)&local_10 + iVar4) * (float10)0.2509804;
      iVar6 = iVar4 + 1;
      local_c = (int)ROUND(((float10)*(byte *)((int)&local_10 + iVar4) - fVar9) + fVar8 * fVar9);
      iVar7 = local_c;
      *(undefined1 *)((int)&local_10 + iVar4) = (undefined1)local_c;
      iVar4 = iVar6;
      local_c = iVar7;
    } while (iVar6 < 3);
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
    local_10 = *(int *)(param_1 + 0x135);
  }
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (*(char *)(param_1 + 0x122) != '\0') {
      iVar4 = 0;
      if ((_DAT_105477bc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_105477c4) == 0) goto LAB_1020a8b3;
    }
    iVar4 = 0;
    if ((_DAT_10547744 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_c = -1;
    fVar8 = (float10)fsin((float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054774c) *
                          (float10)*(float *)PTR_DAT_104aa844 * (float10)3.141592653589793);
    iVar4 = 0;
    do {
      iVar7 = iVar4 + 1;
      local_4 = (int)ROUND((float10)(int)((uint)*(byte *)((int)&local_c + iVar4) -
                                         (uint)*(byte *)((int)&local_10 + iVar4)) *
                           (fVar8 + (float10)1.0) * (float10)0.5 +
                           (float10)*(byte *)((int)&local_10 + iVar4));
      *(undefined1 *)((int)&local_10 + iVar4) = (undefined1)local_4;
      iVar4 = iVar7;
    } while (iVar7 < 3);
  }
LAB_1020a8b3:
  (**(code **)(*DAT_105831a8 + 0x28))(local_10);
  FUN_10325540((double)((float)param_3 * 0.03));
  iVar4 = FUN_10323720();
  local_8 = (float)(param_3 / iVar4);
  fVar2 = (float)(int)local_8;
  local_10 = iVar4;
  iVar7 = FUN_10323720();
  local_8 = *(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0x130);
  if (*(char *)(param_1 + 0x122) == '\0') {
    iVar6 = 0;
    if ((_DAT_1054b88c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054b894);
  }
  else {
    fVar1 = 1.0;
  }
  fVar1 = fVar1 * local_8;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  local_8 = (float)param_6 - fVar1;
  if (unaff_retaddr < param_3) {
    fVar1 = 0.0;
    do {
      fVar1 = fVar1 + 100.0 / fVar2;
      if ((float)(param_5 + param_6) < fVar1) {
        if (*(char *)(local_c + 0x122) == '\0') {
          iVar4 = 0;
          if ((_DAT_10547834 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          piVar3 = DAT_105831a8;
          if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054783c) != 0) {
            uVar5 = FUN_10323720(unaff_retaddr + iVar7,param_2 + param_4,0,0xff,0);
            (**(code **)(*piVar3 + 0x1c8))(unaff_retaddr,uVar5);
            return;
          }
        }
        piVar3 = DAT_105831a8;
        uVar5 = FUN_10323720(unaff_retaddr + iVar7,param_2 + param_4);
        (**(code **)(*piVar3 + 0x30))(unaff_retaddr,uVar5);
        return;
      }
      if (*(char *)(local_c + 0x122) == '\0') {
        iVar6 = 0;
        if ((_DAT_10547834 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054783c) == 0) goto LAB_1020aa33;
        (**(code **)(*DAT_105831a8 + 0x1c8))
                  (unaff_retaddr,param_2,unaff_retaddr + iVar7,param_4 + param_2,0);
      }
      else {
LAB_1020aa33:
        (**(code **)(*DAT_105831a8 + 0x30))(unaff_retaddr,param_2);
      }
      unaff_retaddr = unaff_retaddr + iVar4;
    } while (unaff_retaddr < param_3);
  }
  return;
}



void __fastcall FUN_1020ab30(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int unaff_EDI;
  float10 extraout_ST0;
  int iVar8;
  int local_10;
  undefined4 local_c;
  int local_8;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x124) < 0) {
    return;
  }
  FUN_102d0100(&local_8,&local_10);
  local_c = (float)CONCAT13(local_c._3_1_,0xffffff);
  uVar6 = FUN_102d04e0();
  local_c = (float)CONCAT13(uVar6,(undefined3)local_c);
  iVar5 = (int)local_c;
  if (*(char *)(param_1 + 0x138) == '\0') {
    FUN_1020a620(param_1 + 0x118,0,0,local_8,local_10,local_c,0x3f800000);
  }
  if (0 < *(int *)(param_1 + 0x124)) {
    FUN_1020a5c0(&local_c);
    (**(code **)(*DAT_105831a8 + 0x28))(local_c);
    iVar8 = 0;
    (**(code **)(*DAT_105831a8 + 0x3c))(1,0,(int)local_c + -2,0);
    iVar8 = iVar8 + -1;
    iVar7 = iVar8;
    (**(code **)(*DAT_105831a8 + 0x3c))(1,iVar8,unaff_EDI + -2,iVar8);
    iVar7 = iVar7 + -2;
    (**(code **)(*DAT_105831a8 + 0x3c))(0,1,0,iVar7);
    (**(code **)(*DAT_105831a8 + 0x3c))(iVar8 + -1,1,iVar8 + -1,iVar7 + -2);
  }
  fVar2 = 1.0;
  local_8 = local_8 + -4;
  local_10 = local_10 + -4;
  if (*(char *)(param_1 + 0x122) != '\0') {
    local_c = *(float *)(param_1 + 0x124);
    fVar3 = (float)(int)local_c * 0.0033333334;
    if ((fVar3 <= 1.0) && (fVar2 = fVar3, fVar3 < 0.03)) {
      fVar2 = 0.03;
    }
    FUN_1020a700(2,2,local_8,local_10,0,(int)local_c / 3,fVar2);
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x124);
  iVar7 = *(int *)(param_1 + 0x128);
  iStack_4 = iVar7 + uVar1;
  fVar3 = 1.0 / (float)*(int *)(param_1 + 300);
  fVar4 = (float)iStack_4 * fVar3;
  if (fVar4 <= 1.0) {
    if (fVar4 < 0.03) {
      fVar4 = 0.03;
    }
  }
  else {
    fVar4 = fVar2;
  }
  local_c = (float)(int)uVar1 * fVar3;
  if (local_c <= 1.0) {
    if (local_c < 0.03) {
      local_c = 0.03;
    }
  }
  else {
    local_c = fVar2;
  }
  if (uVar1 == 0) {
    local_c = 0.0;
  }
  if (0 < iVar7) {
    if (*(char *)(param_1 + 0x121) != '\0') {
      iVar7 = iVar7 + 1;
    }
    FUN_1020a700(2,2,local_8,local_10,~-(uint)(*(char *)(param_1 + 0x121) != '\0') & uVar1,iVar7,
                 fVar4);
  }
  if (*(char *)(param_1 + 0x121) == '\0') {
    iVar7 = FUN_10323720();
    local_c = (float)((float10)iVar7 / extraout_ST0);
    iStack_4 = iVar7;
    iVar8 = FUN_101f35e0(*(undefined4 *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x128));
    if (iVar8 == 0) {
      FUN_1020a620(param_1 + 0x110,2,2,iVar7,local_10,iVar5,local_c);
    }
    else {
      if (iVar8 == 1) {
        FUN_1020a620(param_1 + 0x108,2,2,iVar7,local_10,iVar5,local_c);
        return;
      }
      if (iVar8 == 2) {
        FUN_1020a620(param_1 + 0x100,2,2,iVar7,local_10,iVar5,local_c);
        return;
      }
    }
  }
  return;
}



void FUN_1020ae40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054789b == '\0') {
    DAT_1054789b = '\x01';
    iVar1 = FUN_102e28e0("HealthPanel");
    local_18 = "monochrome_color";
    local_14 = "m_monochromeColor";
    local_10 = "Color";
    local_c = "0 0 0 0";
    local_4 = &LAB_1020a4e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1020aea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = HealthPanel::vftable;
  if (DAT_10547898 == '\0') {
    DAT_10547898 = '\x01';
    iVar1 = FUN_102dc8c0("HealthPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020a4d0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547899 == '\0') {
    DAT_10547899 = '\x01';
    iVar1 = FUN_102e28e0("HealthPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020a4d0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054789a == '\0') {
    DAT_1054789a = '\x01';
    iVar1 = FUN_102dc900("HealthPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020a4d0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1020ae40();
  *(undefined4 *)((int)param_1 + 0x135) = 0;
  FUN_1020a4f0("vgui/healthbar_green",param_1 + 0x40);
  FUN_1020a4f0("vgui/healthbar_orange",param_1 + 0x42);
  FUN_1020a4f0("vgui/healthbar_red",param_1 + 0x44);
  FUN_1020a4f0("vgui/healthbar_grey",param_1 + 0x46);
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020afd0(void)

{
  if ((_DAT_105478a0 & 1) == 0) {
    _DAT_105478a0 = _DAT_105478a0 | 1;
    DAT_1054789c = FUN_102dc8c0("HealthPanel");
    return DAT_1054789c;
  }
  return DAT_1054789c;
}



void FUN_1020b000(void)

{
  FUN_102e28e0("HealthPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020b010(void)

{
  if ((_DAT_105478a8 & 1) == 0) {
    _DAT_105478a8 = _DAT_105478a8 | 1;
    DAT_105478a4 = FUN_102dc900("HealthPanel");
    return DAT_105478a4;
  }
  return DAT_105478a4;
}



undefined4 * __thiscall FUN_1020b070(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudIntensityGraph");
  *param_1 = CHudIntensityGraph::vftable;
  param_1[0xd] = CHudIntensityGraph::vftable;
  if (DAT_105478ac == '\0') {
    DAT_105478ac = '\x01';
    iVar1 = FUN_102dc8c0("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020b060;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105478ad == '\0') {
    DAT_105478ad = '\x01';
    iVar1 = FUN_102e28e0("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020b060;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105478ae == '\0') {
    DAT_105478ae = '\x01';
    iVar1 = FUN_102dc900("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020b060;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020b160(void)

{
  if ((_DAT_105478b4 & 1) == 0) {
    _DAT_105478b4 = _DAT_105478b4 | 1;
    DAT_105478b0 = FUN_102dc8c0("CHudIntensityGraph");
    return DAT_105478b0;
  }
  return DAT_105478b0;
}



void FUN_1020b190(void)

{
  FUN_102e28e0("CHudIntensityGraph");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020b1a0(void)

{
  if ((_DAT_105478bc & 1) == 0) {
    _DAT_105478bc = _DAT_105478bc | 1;
    DAT_105478b8 = FUN_102dc900("CHudIntensityGraph");
    return DAT_105478b8;
  }
  return DAT_105478b8;
}



void __thiscall FUN_1020b210(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = param_2;
  FUN_102db850(param_2);
  iVar3 = *param_1;
  param_2 = (int *)0x0;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(&param_2,"TransparentLightBlack",0);
  (**(code **)(iVar3 + 0xd8))(*puVar2);
  (**(code **)(*param_1 + 0x108))(1);
  (**(code **)(*param_1 + 0xfc))(0);
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))("s_panel_namvet",1);
  param_1[0x34] = iVar3;
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))("s_panel_biker",1);
  param_1[0x36] = iVar3;
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))("s_panel_manager",1);
  param_1[0x37] = iVar3;
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))("s_panel_teenangst",1);
  param_1[0x35] = iVar3;
  iVar3 = (**(code **)(*piVar1 + 0xc))("default",1);
  param_1[0x38] = iVar3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020b300(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_105478d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105478dc) != 0) {
    cVar1 = FUN_100e45c0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1020b350(int param_1)

{
  float fVar1;
  wchar_t wVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  int *piVar12;
  int iVar13;
  undefined4 *unaff_EDI;
  undefined2 in_FPUControlWord;
  wchar_t *pwVar14;
  undefined4 *puVar15;
  undefined4 uStack_34;
  wchar_t *local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_4;
  
  local_c = param_1;
  FUN_102d0100(&local_18,&local_14);
  FUN_1009e590();
  iVar6 = FUN_10323720();
  iVar7 = FUN_1009e570();
  iVar8 = FUN_10323720();
  local_30 = L"";
  if (DAT_104ecbc0 != 0) {
    switch(*(undefined4 *)(DAT_104ecbc0 + 0x1318)) {
    case 0:
      local_30 = L"BUILD_UP";
      break;
    case 1:
      local_30 = L"SUSTAIN_PEAK";
      break;
    case 2:
      local_30 = L"PEAK_FADE";
      break;
    case 3:
      local_30 = L"RELAX";
    }
  }
  puVar15 = &local_4;
  (**(code **)(*DAT_105831a8 + 0x120))(*(undefined4 *)(param_1 + 0xe0),local_30,puVar15,local_10);
  iVar9 = iStack_28 + iVar6 * -5;
  iVar13 = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
  iVar9 = ((iStack_24 + iVar8 * -4) - iVar13) - iStack_20;
  local_18 = iVar13 + iVar6;
  piVar12 = (int *)(iVar7 + 0xd0);
  iStack_2c = 0;
  pwVar14 = local_30;
  do {
    iVar10 = FUN_101dd980(iStack_2c);
    if ((iVar10 == 0) ||
       (unaff_EDI = (undefined4 *)CONCAT31((int3)((uint)unaff_EDI >> 8),1),
       *(char *)(iVar10 + 0x8b) != '\0')) {
      unaff_EDI = (undefined4 *)((uint)unaff_EDI & 0xffffff00);
    }
    if (iVar10 == 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)*(int *)(iVar10 + 0x19fc) * 0.01;
    }
    FUN_10209090(iVar6,iVar8,iVar6 + iVar13,iVar8 + iVar9,0xc0202020,0x3f800000);
    if ((char)unaff_EDI != '\0') {
      iVar10 = 0;
      if ((_DAT_1054794c & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_10547954);
      fVar4 = fVar3 * 0.75;
      if ((!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3)) {
        fVar4 = fVar3;
      }
      local_30._0_1_ = (undefined1)(int)ROUND(fVar4 * 255.0);
      uVar5 = local_30._0_1_;
      unaff_EDI = (undefined4 *)CONCAT22((short)((uint)(fVar3 * 0.75) >> 0x10),in_FPUControlWord);
      local_30._0_1_ = (undefined1)(int)ROUND((1.0 - fVar4) * 255.0);
      uStack_34 = CONCAT22(0xff00,CONCAT11(local_30._0_1_,uVar5));
      if (fVar3 < 0.02) {
        fVar3 = 0.02;
      }
      FUN_10209090(iVar6,iVar8,iVar6 + iVar13,iVar8 + iVar9,uStack_34,fVar3);
    }
    if (*piVar12 != 0) {
      (**(code **)(*(int *)*piVar12 + 4))(iVar6,iVar9 + iVar8 * 2);
      (**(code **)(*(int *)*unaff_EDI + 0x10))(iVar13,iVar13);
      (*(code *)**(undefined4 **)*puVar15)();
    }
    piVar12 = piVar12 + 1;
    iVar6 = iVar6 + local_18;
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c < 4);
  (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(iVar7 + 0xe0));
  (**(code **)(*DAT_105831a8 + 0x50))((iStack_28 - local_14) / 2,(iStack_24 - iStack_20) - iVar8);
  (**(code **)(*DAT_105831a8 + 0x48))(0xffffffff);
  pwVar11 = pwVar14;
  do {
    wVar2 = *pwVar11;
    pwVar11 = pwVar11 + 1;
  } while (wVar2 != L'\0');
  (**(code **)(*DAT_105831a8 + 0x58))(pwVar14,(int)pwVar11 - (int)(pwVar14 + 1) >> 1,0);
  return;
}



void __thiscall FUN_1020b6e0(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x300))("resource/UI/Locator.res",0,0);
  return;
}



void FUN_1020b710(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_10245e20();
  iVar1 = FUN_102d3b10("LocatorBG",0);
  if (iVar1 != 0) {
    FUN_102d12f0();
    FUN_102d12f0();
    uVar2 = FUN_10323720();
    FUN_102d12c0(uVar2);
    FUN_102d12c0();
    uVar3 = FUN_10323720();
    FUN_102d0070(uVar3,uVar2);
  }
  return;
}



void __fastcall FUN_1020b790(int param_1)

{
  *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined1 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 *)(param_1 + 0x60c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x608) = 0;
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x618) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x85c) = 0;
  *(undefined1 *)(param_1 + 0x61c) = 0;
  *(undefined4 *)(param_1 + 0x648) = 0;
  *(undefined4 *)(param_1 + 0x878) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x874) = 0;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x880) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x884) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac8) = 0;
  *(undefined1 *)(param_1 + 0x888) = 0;
  *(undefined4 *)(param_1 + 0x8b4) = 0;
  *(undefined4 *)(param_1 + 0xae4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xae0) = 0;
  *(undefined4 *)(param_1 + 0xae8) = 0;
  *(undefined4 *)(param_1 + 0xaec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaf0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd34) = 0;
  *(undefined1 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0xb20) = 0;
  *(undefined4 *)(param_1 + 0xd50) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xd4c) = 0;
  *(undefined4 *)(param_1 + 0xd54) = 0;
  *(undefined4 *)(param_1 + 0xd58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 4000) = 0;
  *(undefined1 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xfbc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xfb8) = 0;
  *(undefined4 *)(param_1 + 0xfc0) = 0;
  *(undefined4 *)(param_1 + 0xfc4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfc8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120c) = 0;
  *(undefined1 *)(param_1 + 0xfcc) = 0;
  *(undefined4 *)(param_1 + 0xff8) = 0;
  *(undefined4 *)(param_1 + 0x1228) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1224) = 0;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x1230) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1234) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1478) = 0;
  *(undefined1 *)(param_1 + 0x1238) = 0;
  *(undefined4 *)(param_1 + 0x1264) = 0;
  *(undefined4 *)(param_1 + 0x1494) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1490) = 0;
  *(undefined4 *)(param_1 + 0x1498) = 0;
  *(undefined4 *)(param_1 + 0x149c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14a0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16e4) = 0;
  *(undefined1 *)(param_1 + 0x14a4) = 0;
  *(undefined4 *)(param_1 + 0x14d0) = 0;
  *(undefined4 *)(param_1 + 0x1700) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x16fc) = 0;
  *(undefined4 *)(param_1 + 0x1704) = 0;
  *(undefined4 *)(param_1 + 0x1708) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1950) = 0;
  *(undefined1 *)(param_1 + 0x1710) = 0;
  *(undefined4 *)(param_1 + 0x173c) = 0;
  return;
}



void FUN_1020bc80(byte param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) != 0) {
        fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)10.0);
      }
    }
    else {
      fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)7.0);
    }
  }
  else {
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)3.0);
  }
  uVar1 = FUN_10323720();
  *param_2 = uVar1;
  uVar1 = FUN_10323720();
  *param_3 = uVar1;
  return;
}



void FUN_1020bd30(void)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return;
  }
  thunk_FUN_102d3740();
  return;
}



undefined4 FUN_1020bd50(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    pcVar2 = "vgui/hud/icon_key_generic";
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2 + -0x10396ecc] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return 0;
  }
  pcVar2 = (char *)(**(code **)(*DAT_104f319c + 0x58))(param_1);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "vgui/hud/icon_key_generic";
    do {
      cVar1 = *pcVar2;
      pcVar2[param_1 + -0x10396ecc] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return 0;
  }
  iVar3 = 7;
  bVar6 = true;
  pcVar4 = pcVar2;
  pcVar5 = "MOUSE1";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_mouseLeft");
    return 0;
  }
  iVar3 = 7;
  bVar6 = true;
  pcVar4 = pcVar2;
  pcVar5 = "MOUSE2";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_mouseRight");
    return 0;
  }
  iVar3 = FUN_10001400(pcVar2,"UPARROW");
  if (iVar3 == 0) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_key_up");
    return 0;
  }
  iVar3 = FUN_10001400(pcVar2,"LEFTARROW");
  if (iVar3 == 0) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_key_left");
    return 0;
  }
  iVar3 = FUN_10001400(pcVar2,"DOWNARROW");
  if (iVar3 == 0) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_key_down");
    return 0;
  }
  iVar3 = FUN_10001400(pcVar2,"RIGHTARROW");
  if (iVar3 == 0) {
    FUN_1004a6a0(param_1,"vgui/hud/icon_key_right");
    return 0;
  }
  iVar3 = FUN_10001400(pcVar2,"SEMICOLON");
  if (iVar3 != 0) {
    iVar3 = FUN_10001400(pcVar2,&DAT_103f3f8c);
    if (iVar3 != 0) {
      iVar3 = FUN_10001400(pcVar2,&DAT_103f3f88);
      if (iVar3 != 0) {
        iVar3 = FUN_10001400(pcVar2,&DAT_103f3f80);
        if (iVar3 != 0) {
          iVar3 = FUN_10001400(pcVar2,&DAT_103f3f7c);
          if (iVar3 != 0) {
            iVar3 = FUN_10001400(pcVar2,&DAT_103f3f74);
            if (iVar3 != 0) {
              iVar3 = FUN_10001400(pcVar2,&DAT_103f3f6c);
              if (iVar3 != 0) {
                iVar3 = FUN_10001400(pcVar2,"PAUSE");
                if (iVar3 != 0) {
                  iVar3 = FUN_10001400(pcVar2,&DAT_103f3f60);
                  if (iVar3 != 0) {
                    iVar3 = FUN_10001400(pcVar2,&DAT_103f3f5c);
                    if (iVar3 != 0) {
                      iVar3 = FUN_10001400(pcVar2,&DAT_103f3f58);
                      if (iVar3 != 0) {
                        pcVar4 = pcVar2 + 1;
                        do {
                          cVar1 = *pcVar2;
                          pcVar2 = pcVar2 + 1;
                        } while (cVar1 != '\0');
                        if ((int)pcVar2 - (int)pcVar4 < 3) {
                          FUN_1004a6a0(param_1,"vgui/hud/icon_key_generic");
                          return 1;
                        }
                        FUN_1004a6a0(param_1,"vgui/hud/icon_key_wide");
                        return 1;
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
  FUN_1004a6a0(param_1,"vgui/hud/icon_key_generic");
  return 1;
}



void FUN_1020bff0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uStack_118;
  undefined1 auStack_104 [4];
  char local_100 [256];
  
  if ((*(int *)(param_1 + 0x18) == -1) || (*(int *)(param_1 + 0x1c) == -1)) {
    pcVar4 = (char *)(param_1 + 0x5c);
    uStack_118 = 0x1020c01d;
    iVar3 = __stricmp(pcVar4,"use_binding");
    if (iVar3 == 0) {
      uStack_118 = 0x1020c035;
      uVar2 = FUN_1020bd50();
      *(undefined1 *)(param_1 + 0x25c) = uVar2;
    }
    else {
      iVar3 = -(int)pcVar4;
      do {
        cVar1 = *pcVar4;
        pcVar4[(int)(local_100 + iVar3)] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(param_1 + 0x25c) = 0;
    }
    pcVar4 = local_100;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 == local_100 + 1) {
      DevWarning("Locator Target has no onscreen texture name!\n");
      return;
    }
    uVar5 = (**(code **)(*DAT_105831a8 + 0x90))();
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    uStack_118 = 1;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar5,auStack_104);
    pcVar4 = (char *)(param_1 + 0x15c);
    iVar3 = __stricmp(pcVar4,"use_binding");
    if (iVar3 == 0) {
      uVar2 = FUN_1020bd50(*(undefined4 *)(param_1 + 0x268),auStack_104 + -0x10);
      *(undefined1 *)(param_1 + 0x25d) = uVar2;
    }
    else {
      iVar3 = -0x10 - (int)pcVar4;
      do {
        cVar1 = *pcVar4;
        pcVar4[(int)(auStack_104 + iVar3)] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(param_1 + 0x25d) = 0;
    }
    pcVar4 = auStack_104 + -0x10;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 == auStack_104 + -0xf) {
      if (*(int *)(param_1 + 0x18) == -1) {
        DevWarning("Locator Target has no offscreen texture name and can\'t fall back!\n");
        return;
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x25d) = *(undefined1 *)(param_1 + 0x25c);
      return;
    }
    uVar5 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar5,&uStack_118,1,0);
  }
  return;
}



int FUN_1020c190(short *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  psVar3 = param_1;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  if (0 < (int)psVar3 - (int)(param_1 + 1) >> 1) {
    do {
      iVar2 = (**(code **)(*DAT_105831a8 + 0x11c))(param_2,param_1[iVar5]);
      iVar4 = iVar4 + iVar2;
      iVar5 = iVar5 + 1;
      psVar3 = param_1;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
    } while (iVar5 < (int)psVar3 - (int)(param_1 + 1) >> 1);
  }
  return iVar4;
}



void __fastcall FUN_1020c200(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 **ppuStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  undefined4 uStack_1a8;
  char *pcStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  char acStack_10c [232];
  int iStack_24;
  int iStack_20;
  int iStack_4;
  
  uStack_194 = *(undefined4 *)(param_1 + 0x108);
  uStack_198 = 0x1020c220;
  (**(code **)(*DAT_105831a8 + 0x44))();
  uStack_198 = *(undefined4 *)(param_1 + 0x108);
  uStack_19c = 0x1020c237;
  iVar2 = (**(code **)(*DAT_105831a8 + 0x10c))();
  uStack_19c = *(undefined4 *)(iStack_4 + 0x268);
  uStack_1a0 = 0x1020c254;
  pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0x58))();
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  iVar4 = -(int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(acStack_10c + iVar4)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = 10;
  bVar7 = true;
  pcVar3 = acStack_10c;
  pcVar5 = "SEMICOLON";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    iVar4 = 0;
    do {
      cVar1 = (&DAT_103af4e8)[iVar4];
      acStack_10c[iVar4] = cVar1;
      iVar4 = iVar4 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = acStack_10c;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (((int)pcVar3 - (int)(acStack_10c + 1) == 1) && ((byte)(acStack_10c[0] + 0x9fU) < 0x1a)) {
      acStack_10c[0] = acStack_10c[0] + -0x20;
    }
  }
  uStack_1a0 = 0;
  pcStack_1a4 = acStack_10c;
  uStack_1a8 = 0x80;
  pcStack_1ac = acStack_10c + -0x80;
  uStack_1b0 = 0x1020c2f6;
  (**(code **)(*DAT_105831b4 + 0x1c))();
  uStack_1b0 = *(undefined4 *)(param_1 + 0x108);
  puStack_1b4 = &uStack_19c;
  uStack_1b8 = 0x1020c309;
  iVar4 = FUN_1020c190();
  uStack_1b0 = 0xff;
  puStack_1b4 = (undefined4 *)0xff;
  uStack_1b8 = 0xff;
  uStack_1bc = 0xff;
  iStack_1c0 = 0x1020c32c;
  (**(code **)(*DAT_105831a8 + 0x4c))();
  iVar6 = iStack_20 - (iVar2 >> 1);
  iVar2 = iStack_24 - (iVar4 >> 1);
  uStack_1c8 = 0x1020c351;
  iStack_1c4 = iVar2;
  iStack_1c0 = iVar6;
  (**(code **)(*DAT_105831a8 + 0x50))();
  uStack_1c8 = 0;
  ppuStack_1cc = &puStack_1b4;
  uStack_1d0 = 0x1020c368;
  (**(code **)(*DAT_105831a8 + 0x1ec))();
  uStack_1d0 = 0xff;
  uStack_1d4 = 0;
  (**(code **)(*DAT_105831a8 + 0x4c))(0,0);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar2 + -1,iVar6 + -1);
  (**(code **)(*DAT_105831a8 + 0x1ec))(&uStack_1d4,0);
  return;
}



void __thiscall
FUN_1020c3c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int unaff_retaddr;
  
  switch(param_6) {
  case 1:
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x114));
    iVar1 = -param_4;
    break;
  case 2:
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x118));
    iVar1 = param_4;
    break;
  case 3:
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x110));
    (**(code **)(*DAT_105831a8 + 0x88))
              (unaff_retaddr - param_3,param_2,param_3 + (unaff_retaddr - param_3),param_4 + param_2
              );
    return;
  case 4:
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x10c));
    (**(code **)(*DAT_105831a8 + 0x88))
              (unaff_retaddr + param_3,param_2,param_3 + unaff_retaddr + param_3,param_4 + param_2);
    return;
  default:
    goto switchD_1020c3d5_default;
  }
  (**(code **)(*DAT_105831a8 + 0x88))
            (unaff_retaddr,param_2 + iVar1,param_3 + unaff_retaddr,param_4 + param_2 + iVar1);
switchD_1020c3d5_default:
  return;
}



int __thiscall FUN_1020c4f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x134);
  while (((char)piVar2[-1] == '\0' || (*piVar2 != param_2))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x9b;
    if (9 < iVar1) {
      return 0;
    }
  }
  return iVar1 * 0x26c + 0x124 + param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020c5a0(void)

{
  if ((_DAT_10547a48 & 1) == 0) {
    _DAT_10547a48 = _DAT_10547a48 | 1;
    DAT_10547a44 = FUN_102dc8c0("CLocatorPanel");
    return DAT_10547a44;
  }
  return DAT_10547a44;
}



void FUN_1020c5d0(void)

{
  FUN_102e28e0("CLocatorPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020c5e0(void)

{
  if ((_DAT_10547a54 & 1) == 0) {
    _DAT_10547a54 = _DAT_10547a54 | 1;
    DAT_10547a50 = FUN_102dc900("CLocatorPanel");
    return DAT_10547a50;
  }
  return DAT_10547a50;
}



void FUN_1020c610(undefined4 param_1)

{
  int iVar1;
  
  (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar1 = FUN_1020c4f0(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x260) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  return;
}



void FUN_1020c660(undefined4 param_1)

{
  (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_1020c4f0(param_1);
  return;
}



undefined4 * __thiscall FUN_1020c690(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = CLocatorPanel::vftable;
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(&DAT_105479c0 + iVar1 * 4) = 0;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1020c6e0(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_18;
  float fStack_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_101645f0();
  puVar4 = (undefined4 *)FUN_10164610();
  local_c = *puVar4;
  local_8 = puVar4[1];
  local_4 = puVar4[2];
  FUN_102bbd80(&local_c,&local_18,0,0);
  local_10 = 0.0;
  (*(code *)PTR_FUN_104d4da8)();
  fVar8 = (float10)0;
  fVar9 = (float10)local_10 * fVar8;
  fVar6 = (float10)fStack_14;
  fVar7 = (float10)local_18;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_3 = (float)-(((fVar9 - fVar6) * (float10)*param_1 +
                       (float10)param_1[2] * (fVar6 * fVar8 - fVar7 * fVar8) +
                      (float10)param_1[1] * (fVar7 - fVar9)) * (float10)param_2);
  fVar8 = -((float10)param_2 *
           (fVar7 * (float10)fVar1 + (float10)fVar2 * fVar6 + (float10)fVar3 * (float10)local_10));
  *param_4 = (float)fVar8;
  fVar8 = (float10)fpatan((float10)*param_3,fVar8);
  fVar8 = (fVar8 + (float10)3.141592653589793) * (float10)57.29577951308232;
  *param_5 = (float)fVar8;
  fVar1 = (float)(-fVar8 * (float10)0.017453292519943295);
  FUN_1009e590();
  fsin((float10)fVar1);
  iVar5 = FUN_10323720();
  *param_3 = (float)iVar5;
  FUN_1009e570();
  fcos((float10)fVar1);
  iVar5 = FUN_10323720();
  *param_4 = (float)iVar5;
  return;
}



void __fastcall FUN_1020c820(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_fe [222];
  int iStack_20;
  int iStack_1c;
  int iStack_4;
  
  uStack_114 = *(undefined4 *)(param_1 + 0x100);
  uStack_118 = 0x1020c840;
  (**(code **)(*DAT_105831a8 + 0x44))();
  uStack_118 = *(undefined4 *)(param_1 + 0x100);
  uStack_11c = 0x1020c857;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))();
  uStack_120 = *(undefined4 *)(iStack_4 + 0x264);
  uStack_11c = 0;
  uStack_124 = 0x100;
  puStack_128 = auStack_fe + -10;
  uStack_12c = 0x1020c880;
  (**(code **)(*DAT_105831b4 + 0x1c))();
  uStack_12c = 0xff;
  uStack_130 = 0;
  uStack_134 = 0;
  uStack_138 = 0;
  iStack_13c = 0x1020c898;
  (**(code **)(*DAT_105831a8 + 0x4c))();
  iVar1 = iStack_1c - (iVar1 >> 1);
  uStack_144 = 0x1020c8b9;
  iStack_13c = iVar1;
  (**(code **)(*DAT_105831a8 + 0x50))();
  uStack_144 = 0;
  puStack_148 = &uStack_130;
  uStack_14c = 0x1020c8d0;
  (**(code **)(*DAT_105831a8 + 0x1ec))();
  uStack_14c = 0xff;
  uStack_150 = 0xff;
  uStack_154 = 0xff;
  uStack_158 = 0xff;
  (**(code **)(*DAT_105831a8 + 0x4c))();
  (**(code **)(*DAT_105831a8 + 0x50))(iStack_20 + -1,iVar1 + -1);
  (**(code **)(*DAT_105831a8 + 0x1ec))(&uStack_150,0);
  uVar2 = FUN_1020c190(&uStack_158,*(undefined4 *)(param_1 + 0x100));
  *(undefined4 *)(iStack_4 + 0x4c) = uVar2;
  return;
}



void FUN_1020c940(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = FUN_1009e570();
  FUN_1020c6e0(param_1,(float)local_8 * 0.0020833334 * 100.0,&param_1,&local_8,local_4);
  uVar1 = FUN_10323720();
  *param_2 = uVar1;
  uVar1 = FUN_10323720();
  *param_3 = uVar1;
  return;
}



void __fastcall FUN_1020c9b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a [10];
  
  iVar2 = FUN_1009e590();
  iVar2 = iVar2 / 2;
  iVar3 = FUN_1009e570();
  iVar10 = 0xff;
  iVar6 = iVar3 / 2 + *(int *)(param_1 + 0x120);
  iVar9 = 0xff;
  (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0xff,0xff,0xff);
  iVar3 = *(int *)(param_1 + 0x18);
  (**(code **)(*DAT_105831a8 + 0x80))();
  FUN_1009e590();
  iVar4 = FUN_10323720();
  FUN_1020bc80(*(undefined4 *)(param_1 + 0x260),auStack_a + -6,auStack_a + -0x12);
  if ((*(uint *)(param_1 + 0x260) & 8) == 0) {
    if ((*(uint *)(param_1 + 0x260) & 0x10) == 0) goto LAB_1020ca8d;
    iVar5 = RandomInt(0xfffffffb,5);
    uVar8 = 5;
    uVar7 = 0xfffffffb;
  }
  else {
    iVar5 = RandomInt(0xfffffffe,2);
    uVar8 = 2;
    uVar7 = 0xfffffffe;
  }
  iVar2 = iVar5 + iVar2;
  iVar5 = RandomInt(uVar7,uVar8);
  iVar6 = iVar5 + iVar6;
LAB_1020ca8d:
  *(int *)(param_1 + 0x34) = iVar6;
  iVar5 = iVar4 >> 1;
  iVar6 = iVar6 - iVar5;
  *(int *)(param_1 + 0x30) = iVar2;
  iVar2 = iVar2 - iVar5;
  *(int *)(param_1 + 0x28) = iVar2;
  *(int *)(param_1 + 0x2c) = iVar6;
  (**(code **)(*DAT_105831a8 + 0x88))(iVar2,iVar6,iVar4 + iVar2,iVar4 + iVar6);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  FUN_1009e590(uVar7);
  uVar8 = FUN_10323720();
  FUN_1020c820(param_1,uVar8,uVar7);
  if (*(char *)(param_1 + 0x25c) != '\0') {
    FUN_1020c200(param_1,iVar5 + iVar2,iVar10 + iVar6);
  }
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 0x20) = 1;
  piVar1 = (int *)(iVar3 + 0x120);
  *piVar1 = *piVar1 + (iVar9 >> 2) + iVar9;
  return;
}



void FUN_1020cb40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_28;
  char cVar7;
  
  uVar4 = 0xff;
  if (*(char *)(param_1 + 0x22) != '\0') {
    uVar4 = 0;
  }
  cVar7 = -1;
  (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0xff,0xff,uVar4);
  if (*(char *)(param_1 + 0x21) == '\0') {
    iStack_28 = *(int *)(param_1 + 0x1c);
    (**(code **)(*DAT_105831a8 + 0x80))();
  }
  else {
    iStack_28 = *(int *)(param_1 + 0x18);
    (**(code **)(*DAT_105831a8 + 0x80))();
  }
  (**(code **)(*DAT_105831a8 + 0x88))
            (*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c),
             *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x28),
             *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x21) == '\0') {
    if (*(char *)(param_1 + 0x25d) != '\0') {
      FUN_1020c200(param_1,(*(int *)(param_1 + 0x38) >> 1) + *(int *)(param_1 + 0x28),
                   (*(int *)(param_1 + 0x3c) >> 1) + *(int *)(param_1 + 0x2c));
    }
    FUN_1020c3c0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0x44));
  }
  else if (((*(char *)(param_1 + 0x22) == '\0') || ((*(byte *)(param_1 + 0x260) & 0x80) != 0)) &&
          (*(float *)(param_1 + 0x24) <= 720.0)) {
    if (cVar7 != '\0') {
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      FUN_1009e590(uVar4);
      uVar5 = FUN_10323720();
      FUN_1020c820(param_1,uVar5,uVar4);
    }
    if (*(char *)(param_1 + 0x25c) != '\0') {
      FUN_1020c200(param_1,(*(int *)(param_1 + 0x38) >> 1) + *(int *)(param_1 + 0x28),
                   (*(int *)(param_1 + 0x3c) >> 1) + *(int *)(param_1 + 0x2c));
    }
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    iVar1 = *(int *)(param_1 + 0x3c);
    iVar2 = *(int *)(param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x28);
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(iStack_28 + 0x11c));
    iVar6 = iVar6 + iVar1;
    (**(code **)(*DAT_105831a8 + 0x88))(iVar3,iVar6,iVar3 + iVar2,iVar6 + iVar1);
  }
  return;
}



void FUN_1020ccd0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)((int)param_1 + 0x21);
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  local_6c = fVar3;
  local_68 = fVar1;
  local_64 = fVar2;
  pfVar4 = (float *)FUN_101645f0();
  local_60 = local_6c - *pfVar4;
  local_5c = local_68 - pfVar4[1];
  local_58 = local_64 - pfVar4[2];
  fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
  param_1[9] = (float)fVar8;
  FUN_1009f010(fVar3,fVar1,fVar2,&fStack_90,&fStack_94,0);
  param_1[0x11] = 0.0;
  if (((int)fStack_90 < 0) || (iVar5 = FUN_1009e590(), iVar5 < (int)fStack_90)) {
    *(undefined1 *)((int)param_1 + 0x21) = 0;
    FUN_1020c940(&local_60,&fStack_90,&fStack_94);
    fStack_88 = *param_1;
    fStack_84 = param_1[1];
    fStack_80 = param_1[2];
    pfVar4 = (float *)FUN_101645f0();
    fStack_78 = fStack_88 - *pfVar4;
    fStack_74 = fStack_84 - pfVar4[1];
    fStack_70 = fStack_80 - pfVar4[2];
    pfVar4 = (float *)FUN_10164650();
    if (*pfVar4 * fStack_78 + pfVar4[1] * fStack_74 + pfVar4[2] * fStack_70 <= 0.0) {
      param_1[0x11] = 4.2039e-45;
    }
    else {
      param_1[0x11] = 5.60519e-45;
    }
  }
  else if (((int)fStack_94 < 0) || (iVar5 = FUN_1009e570(), iVar5 < (int)fStack_94)) {
    *(undefined1 *)((int)param_1 + 0x21) = 0;
    FUN_1020c940(&local_60,&fStack_90,&fStack_94);
    fStack_78 = *param_1;
    fStack_74 = param_1[1];
    fStack_70 = param_1[2];
    pfVar4 = (float *)FUN_101645f0();
    fStack_88 = fStack_78 - *pfVar4;
    fStack_84 = fStack_74 - pfVar4[1];
    fStack_80 = fStack_70 - pfVar4[2];
    pfVar4 = (float *)FUN_10164670();
    if (*pfVar4 * fStack_88 + pfVar4[1] * fStack_84 + pfVar4[2] * fStack_80 <= 0.0) {
      param_1[0x11] = 2.8026e-45;
    }
    else {
      param_1[0x11] = 1.4013e-45;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  uVar6 = FUN_101645f0(0x400b,0,0,auStack_54);
  FUN_100114f0(&local_6c,uVar6);
  if (fStack_28 < 1.0) {
    *(undefined1 *)((int)param_1 + 0x22) = 1;
  }
  if (*(char *)((int)param_1 + 0x21) == '\0') {
    if (*(char *)(param_1 + 8) != '\0') {
      param_1[0x14] = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.7;
    }
    if (0.0 < param_1[0x14] - *(float *)(PTR_DAT_104aa844 + 0xc)) {
      fStack_98 = (float)((int)param_1[0x15] - (int)fStack_90);
      fStack_90 = (float)FUN_10323720();
      fStack_98 = (float)((int)param_1[0x16] - (int)fStack_94);
      fStack_94 = (float)FUN_10323720();
    }
  }
  param_1[0x15] = fStack_90;
  param_1[0x16] = fStack_94;
  fStack_98 = (float)FUN_1009e590();
  fStack_98 = (float)FUN_10323720();
  fVar1 = param_1[0x98];
  fStack_8c = fStack_98;
  FUN_1020bc80(fVar1,&fStack_8c,&fStack_98);
  fVar3 = fStack_90;
  fVar2 = fStack_94;
  if (((uint)fVar1 & 8) == 0) {
    if (((uint)fVar1 & 0x10) == 0) goto LAB_1020cfed;
    iVar5 = RandomInt(0xfffffffb,5);
    uVar9 = 5;
    uVar6 = 0xfffffffb;
  }
  else {
    iVar5 = RandomInt(0xfffffffe,2);
    uVar9 = 2;
    uVar6 = 0xfffffffe;
  }
  iVar7 = RandomInt(uVar6,uVar9);
  fStack_94 = (float)((int)fVar2 + iVar7);
  fStack_90 = (float)((int)fVar3 + iVar5);
LAB_1020cfed:
  if (720.0 < param_1[9]) {
    fStack_8c = (float)((int)fStack_8c >> 1);
    fStack_98 = (float)((int)fStack_98 >> 1);
  }
  param_1[0xc] = fStack_90;
  param_1[0xd] = fStack_94;
  param_1[10] = (float)((int)fStack_90 - ((int)fStack_8c >> 1));
  param_1[0xb] = (float)((int)fStack_94 - ((int)fStack_98 >> 1));
  param_1[0xe] = fStack_8c;
  param_1[0xf] = fStack_98;
  return;
}



void FUN_1020d040(int param_1)

{
  uint uVar1;
  
  FUN_1020bff0(param_1);
  uVar1 = *(uint *)(param_1 + 0x260);
  if ((uVar1 & 0x20) != 0) {
    FUN_1020c9b0(param_1);
    return;
  }
  if ((*(char *)(param_1 + 0x21) != '\0') || ((uVar1 & 0x40) == 0)) {
    FUN_1020cb40(param_1,CONCAT31((int3)(uVar1 >> 8),**(char **)(param_1 + 0x264) != '\0'),
                 *(char *)(param_1 + 0x21));
  }
  return;
}



void FUN_1020d090(undefined4 param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar1 = FUN_1020c4f0(param_1);
  FUN_1020ccd0(uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1020d0c0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int iStack_c;
  
  if (param_1[0x44] == -1) {
    iVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    param_1[0x44] = iVar2;
    (**(code **)(*DAT_105831a8 + 0x78))(iVar2,"vgui/hud/icon_arrow_left",1,0);
  }
  if (param_1[0x43] == -1) {
    iVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    param_1[0x43] = iVar2;
    (**(code **)(*DAT_105831a8 + 0x78))(iVar2,"vgui/hud/icon_arrow_right",1,0);
  }
  if (param_1[0x45] == -1) {
    iVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    param_1[0x45] = iVar2;
    (**(code **)(*DAT_105831a8 + 0x78))(iVar2,"vgui/hud/icon_arrow_up",1,0);
  }
  if (param_1[0x46] == -1) {
    iVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    param_1[0x46] = iVar2;
    (**(code **)(*DAT_105831a8 + 0x78))(iVar2,"vgui/hud/icon_arrow_down",1,0);
  }
  if (param_1[0x47] == -1) {
    iVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    param_1[0x47] = iVar2;
    (**(code **)(*DAT_105831a8 + 0x78))(iVar2,"vgui/hud/icon_arrow_plain",1,0);
  }
  iVar2 = FUN_1009e570();
  param_1[0x48] = iVar2 / 5;
  piVar8 = param_1 + 0x4c;
  iVar2 = 10;
  do {
    if (((*(char *)((int)piVar8 + 0x17) != '\0') && ((char)*piVar8 != '\0')) &&
       ((*(byte *)(piVar8 + 0x95) & 0x20) == 0)) {
      FUN_1020ccd0(piVar8 + -3);
    }
    piVar8 = piVar8 + 0x9b;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  if ((_DAT_105479dc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105479e4) != 0) {
    FUN_1009e590();
    iVar2 = FUN_10323720();
    iVar3 = 0;
    bVar1 = true;
    if (0 < DAT_104be8f4) {
      do {
        if (!bVar1) break;
        iVar3 = iVar3 + 1;
        bVar1 = false;
        iStack_c = 0;
        pbVar7 = (byte *)(param_1 + 0xe1);
        do {
          iVar6 = 0;
          pbVar4 = (byte *)(param_1 + 0xe1);
          do {
            if (((((iStack_c != iVar6) && (pbVar7[-0x23d] != 0)) &&
                 ((pbVar4[-0x23d] != 0 && ((pbVar7[-0x254] != 0 && (pbVar4[-0x254] != 0)))))) &&
                (pbVar7[-0x23f] == pbVar4[-0x23f])) &&
               (((((*pbVar7 & 0x20) == 0 && ((*pbVar4 & 0x20) == 0)) &&
                 (uVar5 = *(int *)(pbVar7 + -0x234) - *(int *)(pbVar4 + -0x234) >> 0x1f,
                 (int)((*(int *)(pbVar7 + -0x234) - *(int *)(pbVar4 + -0x234) ^ uVar5) - uVar5) <
                 iVar2)) &&
                (uVar5 = *(int *)(pbVar7 + -0x238) - *(int *)(pbVar4 + -0x238) >> 0x1f,
                (int)((*(int *)(pbVar7 + -0x238) - *(int *)(pbVar4 + -0x238) ^ uVar5) - uVar5) <
                (*(int *)(pbVar7 + -0x214) + *(int *)(pbVar4 + -0x214) + iVar2 * 2) / 2)))) {
              if (*(int *)(pbVar7 + -0x234) < *(int *)(pbVar4 + -0x234)) {
                *(int *)(pbVar7 + -0x234) = *(int *)(pbVar4 + -0x234) - iVar2;
                *(int *)(pbVar7 + -0x22c) = *(int *)(pbVar4 + -0x22c) - iVar2;
              }
              else {
                *(int *)(pbVar4 + -0x234) = *(int *)(pbVar7 + -0x234) - iVar2;
                *(int *)(pbVar4 + -0x22c) = *(int *)(pbVar7 + -0x22c) - iVar2;
              }
              bVar1 = true;
            }
            iVar6 = iVar6 + 1;
            pbVar4 = pbVar4 + 0x26c;
          } while (iVar6 < 10);
          iStack_c = iStack_c + 1;
          pbVar7 = pbVar7 + 0x26c;
        } while (iStack_c < 10);
      } while (iVar3 < DAT_104be8f4);
    }
    if (iVar3 == DAT_104be8f4) {
      DevWarning("Game instructor hit MAX_UNCLUTTER_ITERATIONS!\n");
    }
  }
  piVar8 = param_1 + 0x4c;
  iVar2 = 10;
  do {
    if ((*(char *)((int)piVar8 + 0x17) != '\0') && ((char)*piVar8 != '\0')) {
      (**(code **)(*param_1 + 0x364))(piVar8 + -3);
    }
    piVar8 = piVar8 + 0x9b;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (((char)param_1[0x4c] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x4e])) {
    param_1[0x4d] = -1;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = -1;
    param_1[0x50] = -1;
    param_1[0xe1] = 0;
    *(undefined1 *)(param_1 + 0x51) = 0;
    param_1[0x5c] = 0;
  }
  if (((char)param_1[0xe7] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0xe9])) {
    param_1[0xe8] = -1;
    *(undefined1 *)(param_1 + 0xe7) = 0;
    param_1[0xe9] = 0;
    param_1[0xea] = -1;
    param_1[0xeb] = -1;
    param_1[0x17c] = 0;
    *(undefined1 *)(param_1 + 0xec) = 0;
    param_1[0xf7] = 0;
  }
  if (((char)param_1[0x182] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x184])) {
    param_1[0x183] = -1;
    *(undefined1 *)(param_1 + 0x182) = 0;
    param_1[0x184] = 0;
    param_1[0x185] = -1;
    param_1[0x186] = -1;
    param_1[0x217] = 0;
    *(undefined1 *)(param_1 + 0x187) = 0;
    param_1[0x192] = 0;
  }
  if (((char)param_1[0x21d] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x21f])) {
    param_1[0x21e] = -1;
    *(undefined1 *)(param_1 + 0x21d) = 0;
    param_1[0x21f] = 0;
    param_1[0x220] = -1;
    param_1[0x221] = -1;
    param_1[0x2b2] = 0;
    *(undefined1 *)(param_1 + 0x222) = 0;
    param_1[0x22d] = 0;
  }
  if (((char)param_1[0x2b8] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x2ba])) {
    param_1[0x2b9] = -1;
    *(undefined1 *)(param_1 + 0x2b8) = 0;
    param_1[0x2ba] = 0;
    param_1[699] = -1;
    param_1[700] = -1;
    param_1[0x34d] = 0;
    *(undefined1 *)(param_1 + 0x2bd) = 0;
    param_1[0x2c8] = 0;
  }
  if (((char)param_1[0x353] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x355])) {
    param_1[0x354] = -1;
    *(undefined1 *)(param_1 + 0x353) = 0;
    param_1[0x355] = 0;
    param_1[0x356] = -1;
    param_1[0x357] = -1;
    param_1[1000] = 0;
    *(undefined1 *)(param_1 + 0x358) = 0;
    param_1[0x363] = 0;
  }
  if (((char)param_1[0x3ee] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x3f0])) {
    param_1[0x3ef] = -1;
    *(undefined1 *)(param_1 + 0x3ee) = 0;
    param_1[0x3f0] = 0;
    param_1[0x3f1] = -1;
    param_1[0x3f2] = -1;
    param_1[0x483] = 0;
    *(undefined1 *)(param_1 + 0x3f3) = 0;
    param_1[0x3fe] = 0;
  }
  if (((char)param_1[0x489] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x48b])) {
    param_1[0x48a] = -1;
    *(undefined1 *)(param_1 + 0x489) = 0;
    param_1[0x48b] = 0;
    param_1[0x48c] = -1;
    param_1[0x48d] = -1;
    param_1[0x51e] = 0;
    *(undefined1 *)(param_1 + 0x48e) = 0;
    param_1[0x499] = 0;
  }
  if (((char)param_1[0x524] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x526])) {
    param_1[0x525] = -1;
    *(undefined1 *)(param_1 + 0x524) = 0;
    param_1[0x526] = 0;
    param_1[0x527] = -1;
    param_1[0x528] = -1;
    param_1[0x5b9] = 0;
    *(undefined1 *)(param_1 + 0x529) = 0;
    param_1[0x534] = 0;
  }
  if (((char)param_1[0x5bf] != '\0') && (0x14 < *(int *)(PTR_DAT_104aa844 + 4) - param_1[0x5c1])) {
    param_1[0x5c0] = -1;
    *(undefined1 *)(param_1 + 0x5bf) = 0;
    param_1[0x5c1] = 0;
    param_1[0x5c2] = -1;
    param_1[0x5c3] = -1;
    param_1[0x654] = 0;
    *(undefined1 *)(param_1 + 0x5c4) = 0;
    param_1[0x5cf] = 0;
  }
  return;
}



void FUN_1020d460(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547a58 == '\0') {
    DAT_10547a58 = '\x01';
    iVar1 = FUN_102e28e0("CLocatorPanel");
    local_18 = &DAT_103ac448;
    local_14 = "m_hCaptionFont";
    local_10 = "vgui::HFont";
    local_c = "MenuTitle";
    local_4 = &LAB_1020b6d0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020d4c0(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547a59 == '\0') {
    DAT_10547a59 = '\x01';
    iVar1 = FUN_102e28e0("CLocatorPanel");
    local_18 = &DAT_103ac448;
    local_14 = "m_hKeysFont";
    local_10 = "vgui::HFont";
    local_c = "MenuSubTitle";
    local_4 = &LAB_102201e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1020d520(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CLocatorPanel::vftable;
  if (DAT_10547a40 == '\0') {
    DAT_10547a40 = '\x01';
    iVar1 = FUN_102dc8c0("CLocatorPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020b6c0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547a4c == '\0') {
    DAT_10547a4c = '\x01';
    iVar1 = FUN_102e28e0("CLocatorPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020b6c0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547a4d == '\0') {
    DAT_10547a4d = '\x01';
    iVar1 = FUN_102dc900("CLocatorPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020b6c0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1020d460();
  FUN_1020d4c0();
  iVar1 = 9;
  puVar3 = (undefined1 *)((int)param_1 + 0x381);
  do {
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 0x26c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_1020b790();
  *(undefined4 **)(&DAT_105479c0 + iVar1 * 4) = param_1;
  param_1[0x43] = 0xffffffff;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  return param_1;
}



undefined4 FUN_1020d650(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(&DAT_105479c0 + iVar1 * 4) == 0) {
    iVar2 = FUN_10001310(0x195c);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_101c1910();
      pcVar6 = "LocatorPanel";
      uVar4 = (**(code **)(*piVar3 + 0x20))("LocatorPanel");
      piVar3 = (int *)FUN_1020d520(uVar4,pcVar6);
    }
    FUN_102cff80();
    uVar4 = FUN_1009e570();
    uVar5 = FUN_1009e590(uVar4);
    FUN_102d0130(0,0,uVar5,uVar4);
    FUN_102d0070(0,0);
    (**(code **)(*piVar3 + 0x7c))(1);
    iVar2 = *DAT_105831b0;
    uVar4 = (**(code **)*piVar3)(0);
    (**(code **)(iVar2 + 0x48))(uVar4);
  }
  iVar2 = 0;
  pcVar6 = (char *)(*(int *)(&DAT_105479c0 + iVar1 * 4) + 0x130);
  do {
    if (*pcVar6 == '\0') {
      iVar1 = iVar2 * 0x26c + *(int *)(&DAT_105479c0 + iVar1 * 4);
      *(int *)(iVar1 + 0x134) = DAT_104be8d4;
      *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
      *(undefined1 *)(iVar1 + 0x130) = 1;
      DAT_104be8d4 = DAT_104be8d4 + 1;
      return *(undefined4 *)(iVar1 + 0x134);
    }
    iVar2 = iVar2 + 1;
    pcVar6 = pcVar6 + 0x26c;
  } while (iVar2 < 10);
  DevWarning("Locator Panel has no free targets!\n");
  return 0xffffffff;
}



void __thiscall FUN_1020d720(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_102f7a00(param_2);
  FUN_102f8bc0(param_3);
  uVar1 = FUN_101cd5f0(*(undefined4 *)(param_1 + 0x3a8),param_1 + 0x3a4,&DAT_103f415c,param_3);
  *(undefined4 *)(param_1 + 0x3a8) = uVar1;
  return;
}



void __fastcall FUN_1020d770(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = param_1 + 0xe9;
  *(undefined2 *)(param_1 + 0x69) = 0;
  *piVar1 = 0x100;
  param_1[0xea] = (int)(param_1 + 0x69);
  FUN_102f84d0(&DAT_103823f8);
  if ((char)param_1[0xef] == '\0') {
    FUN_102f7a00(param_1[0xeb]);
    FUN_102f8840(L"Press ");
    iVar2 = FUN_101cd5f0(param_1[0xea],piVar1,&DAT_103f4154,L"Press ");
    param_1[0xea] = iVar2;
    pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0x58))("hide_message_panel");
    if (pcVar3 == (char *)0x0) {
      iVar2 = param_1[0xed];
      pcVar3 = "< not bound >";
    }
    else {
      iVar2 = param_1[0xec];
    }
    FUN_1020d720(iVar2,pcVar3);
    FUN_102f7a00(param_1[0xeb]);
    FUN_102f8840(L" to close");
    iVar2 = FUN_101cd5f0(param_1[0xea],piVar1,&DAT_103f4154,L" to close");
    param_1[0xea] = iVar2;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_1020d870(int *param_1)

{
  bool bVar1;
  
  if ((param_1[0xee] != 0) &&
     (bVar1 = *(int *)(param_1[0xee] + 0x154) != 0, bVar1 != (bool)(char)param_1[0xef])) {
    *(bool *)(param_1 + 0xef) = bVar1;
    FUN_1020d770();
    (**(code **)(*param_1 + 0xf4))(1,0);
  }
  return;
}



void __fastcall FUN_1020d8b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_102f5690();
  iVar1 = (**(code **)(*param_1 + 0x90))();
  if (iVar1 != 0) {
    FUN_102d0100(auStack_8,auStack_4);
    puVar4 = auStack_c;
    piVar3 = param_1 + 0x69;
    iVar1 = param_1[0xf0];
    (**(code **)(*DAT_105831a8 + 0x120))(iVar1,piVar3,puVar4,auStack_10);
    iVar2 = (**(code **)(*DAT_105831b8 + 0x28))(5);
    FUN_102d0130(puVar4 + (-(int)piVar3 - iVar2),2,iVar2 + (int)piVar3,iVar1 + 2);
  }
  return;
}



undefined4 * __thiscall FUN_1020d990(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102f8010(param_2,"MessageCloseLabel");
  *param_1 = HudMessageCloseLabel::vftable;
  if (DAT_10547a90 == '\0') {
    DAT_10547a90 = '\x01';
    iVar1 = FUN_102dc8c0("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020d710;
    uVar2 = FUN_102dc8c0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547a91 == '\0') {
    DAT_10547a91 = '\x01';
    iVar1 = FUN_102e28e0("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020d710;
    uVar2 = FUN_102e28e0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547a92 == '\0') {
    DAT_10547a92 = '\x01';
    iVar1 = FUN_102dc900("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020d710;
    uVar2 = FUN_102dc900("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  *(undefined1 *)(param_1 + 0xef) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020da70(void)

{
  if ((_DAT_10547a98 & 1) == 0) {
    _DAT_10547a98 = _DAT_10547a98 | 1;
    DAT_10547a94 = FUN_102dc8c0("HudMessageCloseLabel");
    return DAT_10547a94;
  }
  return DAT_10547a94;
}



void FUN_1020daa0(void)

{
  FUN_102e28e0("HudMessageCloseLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020dab0(void)

{
  if ((_DAT_10547aa0 & 1) == 0) {
    _DAT_10547aa0 = _DAT_10547aa0 | 1;
    DAT_10547a9c = FUN_102dc900("HudMessageCloseLabel");
    return DAT_10547a9c;
  }
  return DAT_10547a9c;
}



undefined4 __thiscall FUN_1020dae0(undefined4 param_1,byte param_2)

{
  FUN_102f6d70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1020db00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_102e54c0(param_2,&DAT_103f4894,param_4);
  *param_1 = HudMessageLabel::vftable;
  if (DAT_10547aa4 == '\0') {
    DAT_10547aa4 = '\x01';
    iVar3 = FUN_102dc8c0("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x1c) = &LAB_1020d940;
    uVar4 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  if (DAT_10547aa5 == '\0') {
    DAT_10547aa5 = '\x01';
    iVar3 = FUN_102e28e0("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x18) = &LAB_1020d940;
    uVar4 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
  if (DAT_10547aa6 == '\0') {
    DAT_10547aa6 = '\x01';
    iVar3 = FUN_102dc900("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x44) = &LAB_1020d940;
    uVar4 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  FUN_102e3ff0(param_3);
  *(undefined1 *)((int)param_1 + 0x11f) = 1;
  cVar2 = *param_4;
  while (cVar2 != '\0') {
    iVar3 = _isgraph((int)cVar2);
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_1 + 0x11f) = 0;
    }
    pcVar1 = param_4 + 1;
    param_4 = param_4 + 1;
    cVar2 = *pcVar1;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020dc00(void)

{
  if ((_DAT_10547aac & 1) == 0) {
    _DAT_10547aac = _DAT_10547aac | 1;
    DAT_10547aa8 = FUN_102dc8c0("HudMessageLabel");
    return DAT_10547aa8;
  }
  return DAT_10547aa8;
}



void FUN_1020dc30(void)

{
  FUN_102e28e0("HudMessageLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020dc40(void)

{
  if ((_DAT_10547ab4 & 1) == 0) {
    _DAT_10547ab4 = _DAT_10547ab4 | 1;
    DAT_10547ab0 = FUN_102dc900("HudMessageLabel");
    return DAT_10547ab0;
  }
  return DAT_10547ab0;
}



void __thiscall FUN_1020dc70(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = "CHudChat";
  FUN_100e1720("CHudChat");
  iVar1 = FUN_100e1ff0(pcVar2);
  param_1[0xee] = iVar1;
  FUN_102f54d0(param_2);
  param_1[0xeb] = -1;
  param_1[0xec] = -0xff0001;
  param_1[0xed] = -0xffff01;
  iVar1 = (**(code **)(*param_2 + 0xc))("HudHintText",1);
  param_1[0xf0] = iVar1;
  FUN_102f59d0(iVar1);
  (**(code **)(*param_1 + 0xfc))(0);
  (**(code **)(*param_1 + 0xd8))(0);
  FUN_102f8640(0);
  (**(code **)(*param_1 + 0x308))(0,0);
  FUN_1020d770();
  return;
}



void __fastcall FUN_1020dd60(int *param_1)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
  undefined4 uStack_8;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0xe4))(local_4);
  FUN_102e4f90(unaff_retaddr);
  (**(code **)(*param_1 + 0xdc))(uStack_8);
  _Str = (char *)(**(code **)(*unaff_retaddr + 4))("MessageTextProportional");
  if (_Str != (char *)0x0) {
    _atol(_Str);
  }
  (**(code **)(*param_1 + 0xd8))(0);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*unaff_retaddr + 0xc))("MessageText",unaff_EDI);
  (**(code **)(iVar1 + 0x330))(uVar2);
  (**(code **)(*param_1 + 0x314))(0);
  (**(code **)(*param_1 + 0x36c))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_1020de40(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;
  
  FUN_102e4f90(param_2);
  (**(code **)(*param_1 + 0xdc))(0xffffffff);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack00000000,"TransparentLightBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  return;
}



void __fastcall FUN_1020dec0(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  int local_10;
  int local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_102e51a0();
  FUN_102d0100(&local_10,&local_c);
  iVar3 = param_1[0x59];
  iVar4 = param_1[0x5f];
  bVar1 = false;
  local_20 = 0;
  if (0 < iVar3) {
    do {
      iVar3 = *DAT_105831a8;
      local_18 = DAT_105831a8;
      uVar2 = (**(code **)(**(int **)(param_1[0x56] + local_20 * 4) + 0x334))();
      iVar3 = (**(code **)(iVar3 + 0x10c))(uVar2);
      FUN_102d0180(&iStack_14,&iStack_1c,auStack_4,auStack_8);
      iStack_14 = param_1[0x5d];
      iStack_1c = iVar4;
      FUN_102d0130(iStack_14,iVar4,local_10 + iStack_14 * -2,iVar3);
      iVar4 = iVar4 + param_1[0x61] + iVar3;
      if (local_c - param_1[0x5f] <= iStack_1c + iVar3) {
        bVar1 = true;
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_1[0x59]);
    if (bVar1) goto LAB_1020dfd0;
    iVar3 = param_1[0x59];
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(*(int *)param_1[0x56] + 0x11f) == '\0') {
    return;
  }
LAB_1020dfd0:
  (**(code **)(**(int **)param_1[0x56] + 300))();
  if (0 < param_1[0x59] + -1) {
    _memmove((void *)param_1[0x56],(void *)(param_1[0x56] + 4),(param_1[0x59] + -1) * 4);
  }
  param_1[0x59] = param_1[0x59] + -1;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_1020e030(int *param_1)

{
  int iVar1;
  
  if (param_1[0x59] != 0) {
    iVar1 = 0;
    if (0 < param_1[0x59]) {
      do {
        (**(code **)(**(int **)(param_1[0x56] + iVar1 * 4) + 300))();
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x59]);
    }
    param_1[0x59] = 0;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void FUN_1020e080(void)

{
  FUN_1020e3a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020e090(void)

{
  if ((_DAT_10547ac0 & 1) == 0) {
    _DAT_10547ac0 = _DAT_10547ac0 | 1;
    DAT_10547abc = FUN_102dc8c0("CHudMessagePanel");
    return DAT_10547abc;
  }
  return DAT_10547abc;
}



void FUN_1020e0c0(void)

{
  FUN_102e28e0("CHudMessagePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020e0d0(void)

{
  if ((_DAT_10547ac8 & 1) == 0) {
    _DAT_10547ac8 = _DAT_10547ac8 | 1;
    DAT_10547ac4 = FUN_102dc900("CHudMessagePanel");
    return DAT_10547ac4;
  }
  return DAT_10547ac4;
}



char FUN_1020e100(void)

{
  if (DAT_10547a5c == '\0') {
    FUN_1020e030();
  }
  return DAT_10547a5c;
}



void FUN_1020e120(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547acc == '\0') {
    DAT_10547acc = '\x01';
    iVar1 = FUN_102e28e0("CHudMessagePanel");
    local_18 = "text_xpos";
    local_14 = "m_offsetX";
    local_10 = "proportional_int";
    local_c = &DAT_103af7f4;
    local_4 = &LAB_1020d960;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020e180(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547acd == '\0') {
    DAT_10547acd = '\x01';
    iVar1 = FUN_102e28e0("CHudMessagePanel");
    local_18 = "text_ypos";
    local_14 = "m_offsetY";
    local_10 = "proportional_int";
    local_c = &DAT_103af7f4;
    local_4 = &LAB_1020d970;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1020e1e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547ace == '\0') {
    DAT_10547ace = '\x01';
    iVar1 = FUN_102e28e0("CHudMessagePanel");
    local_18 = "text_spacing";
    local_14 = "m_spacing";
    local_10 = "proportional_int";
    local_c = &DAT_1038158c;
    local_4 = &LAB_102e6ca0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1020e240(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e54c0(0,"HudMessagePanel",&DAT_10372001);
  FUN_100e26a0(param_2);
  *param_1 = CHudMessagePanel::vftable;
  param_1[0x47] = CHudMessagePanel::vftable;
  if (DAT_10547ab8 == '\0') {
    DAT_10547ab8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020d950;
    uVar2 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547ab9 == '\0') {
    DAT_10547ab9 = '\x01';
    iVar1 = FUN_102e28e0("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020d950;
    uVar2 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547aba == '\0') {
    DAT_10547aba = '\x01';
    iVar1 = FUN_102dc900("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020d950;
    uVar2 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_1020e120();
  FUN_1020e180();
  FUN_1020e1e0();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  DAT_10547a5c = 0;
  iVar1 = FUN_10001310(0x3c4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1020d990(param_1);
  }
  param_1[0x55] = uVar2;
  FUN_100e1710(0);
  return param_1;
}



undefined4 * __thiscall FUN_1020e3a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CHudMessagePanel::vftable;
  param_1[0x47] = CHudMessagePanel::vftable;
  FUN_101499e0();
  FUN_100e32c0();
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1020e3f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001310(0x120);
  if (iVar1 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_1020db00(param_1,param_2,param_3);
  }
  FUN_100608e0(param_1[0x59],&param_3);
  DAT_10547a5c = 1;
  (**(code **)(*param_1 + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x1020e471. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x55] + 0xf4))(0);
  return;
}



void FUN_1020e480(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined4 local_10c;
  undefined4 local_108;
  int *local_104;
  char local_100 [256];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (*(uint *)(param_1 + 0xc) & 3) * 8 +
            ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x20) >> 2) * 0x20 -
            *(int *)(param_1 + 0x14));
    if (*(int *)(param_1 + 8) <= iVar8) {
      iVar8 = *(int *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 8) == iVar8) {
    FUN_1020e030();
    DAT_10547a5c = 0;
    return;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 < 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    iVar8 = 8 - iVar8;
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1020e590:
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        goto LAB_1020e590;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar4 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar8;
      bVar10 = (byte)uVar3 | (byte)((uVar4 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      bVar10 = 0;
    }
  }
  else {
    bVar10 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 < 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    iVar8 = 8 - iVar8;
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1020e66c:
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        goto LAB_1020e66c;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar4 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar8;
      bVar11 = (byte)uVar3 | (byte)((uVar4 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      bVar11 = 0;
    }
  }
  else {
    bVar11 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
