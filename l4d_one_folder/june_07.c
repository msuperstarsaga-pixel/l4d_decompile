  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  while (!bVar3) {
    fVar1 = *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 4);
    *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0x18) * fVar1 + *(float *)(iVar2 + 0xc);
    *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x20) * fVar1 + *(float *)(iVar2 + 0x14);
    fVar1 = fVar1 + *(float *)(iVar2 + 0x2c);
    *(float *)(iVar2 + 0x2c) = fVar1;
    if (*(float *)(iVar2 + 0x28) <= fVar1) {
      FUN_10119360(iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



void __fastcall FUN_10069c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(int *)(param_1 + 0x2030) = *(int *)(param_1 + 0x2030) + 1;
  if (199 < *(int *)(param_1 + 0x2030)) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar1 + 0xbc) != '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 0xb8);
      uVar4 = FUN_1001e460(uVar2,*(undefined4 *)(iVar1 + 0x1a4));
      FUN_1001e1c0(uVar2,uVar4);
    }
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x50))
              (*(undefined4 *)(iVar1 + 0x1a4),*(undefined4 *)(iVar1 + 0xd8),iVar1);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined4 *)(iVar1 + 0x1a0) = 0;
    *(undefined4 *)(iVar1 + 0x198) = 0;
    *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x30))(0xffffffff,0);
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int **)(iVar1 + 0xb4) = piVar3;
    *(undefined1 *)(iVar1 + 0xbc) = 1;
    *(undefined4 *)(iVar1 + 0xb8) = 7;
    (**(code **)(*piVar3 + 0x28))(2);
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x44))(0xc80,0x12c0,iVar1);
    *(int **)(iVar1 + 0xd0) = piVar3 + 1;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0x12c0;
    *(undefined1 *)(iVar1 + 0xf0) = 0;
    *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(iVar1 + 0x9c);
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar1 + 0xa4);
    *(undefined1 *)(iVar1 + 0xcc) = *(undefined1 *)(iVar1 + 0xb0);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    FUN_1001dff0(piVar3,0xc80,iVar1);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    FUN_1001e060();
    *(undefined4 *)(param_1 + 0x2030) = 0;
  }
  return;
}



undefined4 __thiscall FUN_10069d60(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_10069c00();
  piVar2 = *(int **)(param_1 + 0x2024);
  iVar3 = piVar2[1];
  if (*(char *)(param_1 + 0x14) == '\0') {
    if ((piVar2 == *(int **)(*(int *)(param_1 + 4) + 8)) ||
       (*(float *)(param_1 + 0x202c) <= param_2)) {
      *(float *)(param_1 + 0x202c) = param_2;
    }
    else {
      piVar4 = (int *)*piVar2;
      piVar4[1] = piVar2[1];
      *(int *)piVar2[1] = *piVar2;
      piVar2[1] = (int)piVar4;
      iVar5 = *piVar4;
      *piVar2 = iVar5;
      *(int **)(iVar5 + 4) = piVar2;
      *(int **)piVar2[1] = piVar2;
    }
  }
  else {
    if (*(float *)(param_1 + 0x18) <= param_2) {
      fVar1 = *(float *)(param_1 + 0x18);
    }
    else {
      fVar1 = param_2;
    }
    *(float *)(param_1 + 0x18) = fVar1;
    if (param_2 <= *(float *)(param_1 + 0x1c)) {
      fVar1 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar1 = param_2;
    }
    *(float *)(param_1 + 0x1c) = fVar1;
    *(float *)(param_1 + 0x20 + *(int *)(param_1 + 0x2020) * 4) = param_2;
    *(int *)(param_1 + 0x2020) = *(int *)(param_1 + 0x2020) + 1;
  }
  *(int *)(param_1 + 0x2024) = iVar3;
  if (iVar3 == *(int *)(param_1 + 4) + 4) {
    return 0;
  }
  **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar3 + 8);
  return *(undefined4 *)(param_1 + 0x2024);
}



void FUN_10069e70(int param_1)

{
  FUN_100497e0(param_1);
  if (param_1 == 0) {
    FUN_10069b20();
  }
  return;
}



void __thiscall
FUN_10069e90(int param_1,float param_2,float *param_3,float *param_4,undefined4 param_5)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar6;
  undefined1 auStack_e4 [2];
  undefined1 auStack_e2 [6];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 auStack_80 [55];
  char cStack_49;
  
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
  fStack_d4 = (float)(((float10)*param_4 - (float10)*param_3) * fVar6 + (float10)*param_3);
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
  fStack_d8 = (float)(((float10)param_4[1] - (float10)param_3[1]) * fVar6 + (float10)param_3[1]);
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
  fStack_dc = (float)(((float10)param_4[2] - (float10)param_3[2]) * fVar6 + (float10)param_3[2]);
  FUN_102bb5a0(auStack_e4,param_5,auStack_e4 + -0xc);
  uVar1 = *(uint *)(param_1 + 0x5c8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10010a40(auStack_e4 + -0xc,auStack_e4 + -0xc);
    uVar1 = *(uint *)(param_1 + 0x5c8);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    (**(code **)(*DAT_104f31e0 + 8))(&fStack_d8,0xffffffff,uVar3,auStack_80);
    if (cStack_49 == '\0') {
      return;
    }
  }
  iVar4 = FUN_1011e100(0x3c,*(undefined4 *)(param_1 + 0x5cc));
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0xc) = unaff_EDI;
    *(undefined4 *)(iVar4 + 0x10) = unaff_ESI;
    *(undefined4 *)(iVar4 + 0x14) = unaff_EBX;
    iVar5 = FUN_10118cd0(0,0x168);
    *(float *)(iVar4 + 0x24) = (float)iVar5;
    fVar6 = (float10)FUN_10118cb0(0xc0000000,0x40000000);
    *(float *)(iVar4 + 0x38) = (float)fVar6;
    *(float *)(iVar4 + 0x2c) = param_2;
    uVar3 = *(undefined4 *)(param_1 + 0x5bc);
    *(undefined1 *)(iVar4 + 0x30) = 0x40;
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    *(undefined1 *)(iVar4 + 0x31) = 0x8c;
    *(undefined1 *)(iVar4 + 0x32) = 0xe1;
    uVar2 = FUN_10118cd0(0x40,0x40);
    *(undefined1 *)(iVar4 + 0x33) = uVar2;
    *(undefined1 *)(iVar4 + 0x34) = 0;
    *(char *)(iVar4 + 0x35) = (char)(int)ROUND(*(float *)(param_1 + 0x5c0));
    *(char *)(iVar4 + 0x36) = (char)(int)ROUND(*(float *)(param_1 + 0x5c4));
    *(undefined4 *)(iVar4 + 0x18) = DAT_1056cff0;
    *(undefined4 *)(iVar4 + 0x1c) = DAT_1056cff4;
    *(undefined4 *)(iVar4 + 0x20) = DAT_1056cff8;
    *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x18) * param_2 + *(float *)(iVar4 + 0xc);
    *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x1c) * param_2 + *(float *)(iVar4 + 0x10);
    *(float *)(iVar4 + 0x14) = param_2 * *(float *)(iVar4 + 0x20) + *(float *)(iVar4 + 0x14);
  }
  return;
}



void __thiscall FUN_1006a110(int param_1,float param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  float local_208;
  undefined4 auStack_200 [128];
  
  local_208 = param_2;
  uVar1 = *(uint *)(param_1 + -0x35c);
  if (uVar1 == 0xffffffff) {
    return;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc) {
    return;
  }
  piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar4 = (**(code **)(*piVar2 + 0x9c))();
  if ((iVar4 != 0) && (cVar3 = FUN_100338b0(auStack_200), cVar3 != '\0')) {
    iVar6 = *DAT_104f31b8;
    uVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x28))();
    iVar4 = (**(code **)(iVar6 + 0x70))(uVar5);
    if (iVar4 != 0) {
      iVar6 = FUN_1002ff80();
      iVar4 = *(int *)(iVar4 + 0xb0) + iVar6 * 0xc + iVar4;
      if (iVar4 != 0) {
        while (*(float *)(param_1 + 0x10c) <= local_208) {
          local_208 = local_208 - *(float *)(param_1 + 0x10c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x108);
          iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,*(int *)(iVar4 + 4) + -1);
          iVar6 = *(int *)(iVar4 + 8) + iVar6 * 0x44;
          iVar8 = iVar6 + iVar4;
          FUN_10069e90(local_208,iVar8 + 8,iVar8 + 0x14,auStack_200[*(int *)(iVar6 + iVar4)]);
        }
        goto LAB_1006a2b5;
      }
    }
  }
  while (*(float *)(param_1 + 0x10c) <= local_208) {
    local_208 = local_208 - *(float *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x108);
    FUN_100444a0();
    piVar9 = piVar2 + 0xaf;
    uVar5 = (**(code **)(piVar2[0x62] + 8))(piVar9);
    uVar7 = (**(code **)(piVar2[0x62] + 4))(uVar5);
    FUN_10069e90(local_208,uVar7,uVar5,piVar9);
  }
LAB_1006a2b5:
  *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0x10c) - local_208;
  return;
}



void FUN_1006a2d0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar4;
  if (iVar4 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar4 + 8);
    iVar4 = *(int *)(param_1 + 0x2024);
    while (iVar4 != 0) {
      fVar1 = *(float *)(iVar4 + 0x2c) / *(float *)(iVar4 + 0x28);
      iVar3 = FUN_1011e290();
      local_18 = *(float *)(iVar3 + 0x60) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x68) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 100) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x6c);
      local_14 = *(float *)(iVar3 + 0x70) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x78) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 0x74) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x7c);
      local_10 = *(float *)(iVar3 + 0x80) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x88) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 0x84) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x8c);
      local_c = (float)*(byte *)(iVar4 + 0x30) * 0.003921569;
      local_8 = (float)*(byte *)(iVar4 + 0x31) * 0.003921569;
      local_4 = (float)*(byte *)(iVar4 + 0x32) * 0.003921569;
      fVar2 = (float)*(byte *)(iVar4 + 0x33) * 0.003921569;
      FUN_10069880(*(undefined4 *)(param_1 + 8),&local_18,&local_c,
                   fVar2 + ((float)*(byte *)(iVar4 + 0x34) * 0.003921569 - fVar2) * fVar1,
                   (float)((int)ROUND((float)*(byte *)(iVar4 + 0x35) +
                                      (float)(int)((uint)*(byte *)(iVar4 + 0x36) -
                                                  (uint)*(byte *)(iVar4 + 0x35)) * fVar1) & 0xff));
      iVar4 = FUN_10069d60(local_10);
    }
  }
  return;
}



undefined ** FUN_1006a470(void)

{
  return &PTR_LAB_104a82b8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006a480(void)

{
  if ((_DAT_104e8324 & 1) == 0) {
    _DAT_104e8324 = _DAT_104e8324 | 1;
    FUN_100c78d0(&DAT_104e8108,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e8144,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e8180,"m_bDOFEnabled",0x4c8,1,0,0);
    FUN_100c7640(&DAT_104e81bc,"m_flNearBlurDepth",0x4cc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e81f8,"m_flNearFocusDepth",0x4d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8234,"m_flFarFocusDepth",0x4d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8270,"m_flFarBlurDepth",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e82ac,"m_flNearBlurRadius",0x4dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e82e8,"m_flFarBlurRadius",0x4e0,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e8144,8,"DT_EnvDOFController");
  return 1;
}



undefined4 * __fastcall FUN_1006a5c0(undefined4 *param_1)

{
  FUN_10049070();
  param_1[0x133] = 0x42480000;
  *param_1 = C_EnvDOFController::vftable;
  param_1[1] = C_EnvDOFController::vftable;
  param_1[0x134] = 0x42c80000;
  param_1[2] = C_EnvDOFController::vftable;
  param_1[3] = C_EnvDOFController::vftable;
  param_1[0x135] = 0x437a0000;
  *(undefined1 *)(param_1 + 0x132) = 1;
  param_1[0x136] = 0x447a0000;
  param_1[0x137] = 0;
  param_1[0x138] = 0x40a00000;
  return param_1;
}



void __fastcall FUN_1006a680(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = C_EnvDOFController::vftable;
  param_1[1] = C_EnvDOFController::vftable;
  param_1[2] = C_EnvDOFController::vftable;
  param_1[3] = C_EnvDOFController::vftable;
  if (DAT_104a82b4 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_104a82b4 & 0xfff) * 0x10 + 4) + 4) ==
        DAT_104a82b4 >> 0xc) {
      puVar1 = *(undefined4 **)(PTR_DAT_104aad70 + (DAT_104a82b4 & 0xfff) * 0x10 + 4);
      goto LAB_1006a6ca;
    }
  }
  puVar1 = (undefined4 *)0x0;
LAB_1006a6ca:
  if (puVar1 == param_1) {
    DAT_1051f803 = 0;
  }
  FUN_10049ab0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1006a6e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_100497e0(param_2);
  if ((*(char *)(param_1 + 0x4c0) == '\0') ||
     ((*(float *)(param_1 + 0x4d4) <= 0.0 && (*(float *)(param_1 + 0x4d8) <= 0.0)))) {
    DAT_1051f803 = 0;
  }
  else {
    DAT_1051f803 = 1;
  }
  _DAT_104b7158 = *(undefined4 *)(param_1 + 0x4c4);
  _DAT_104b715c = *(undefined4 *)(param_1 + 0x4c8);
  _DAT_104b7160 = *(undefined4 *)(param_1 + 0x4cc);
  _DAT_104b7164 = *(undefined4 *)(param_1 + 0x4d0);
  _DAT_1051f814 = *(undefined4 *)(param_1 + 0x4d4);
  _DAT_104b7168 = *(undefined4 *)(param_1 + 0x4d8);
  if ((int *)(param_1 + -8) == (int *)0x0) {
    DAT_104a82b4 = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + -8) + 8))();
  DAT_104a82b4 = *puVar1;
  return;
}



undefined4 __thiscall FUN_1006a7a0(undefined4 param_1,byte param_2)

{
  FUN_1006a680();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_1006a7c0(void)

{
  return &PTR_LAB_104a82f8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006a7d0(void)

{
  if ((_DAT_104e88e0 & 1) == 0) {
    _DAT_104e88e0 = _DAT_104e88e0 | 1;
    FUN_100c78d0(&DAT_104e8340,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104e837c,"m_fog.enable",0x50c,1,0,0);
    FUN_100c78d0(&DAT_104e83b8,"m_fog.blend",0x50d,1,0,0);
    FUN_100c7690(&DAT_104e83f4,"m_fog.dirPrimary",0x4cc,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104e8430,"m_fog.colorPrimary",0x4d8,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104e846c,"m_fog.colorSecondary",0x4dc,4,0,FUN_100c7820);
    FUN_100c7640(&DAT_104e84a8,"m_fog.start",0x4e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e84e4,"m_fog.end",0x4ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8520,"m_fog.farz",0x4f0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e855c,"m_fog.maxdensity",0x4f4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e8598,"m_fog.colorPrimaryLerpTo",0x4e0,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104e85d4,"m_fog.colorSecondaryLerpTo",0x4e4,4,0,FUN_100c7820);
    FUN_100c7640(&DAT_104e8610,"m_fog.startLerpTo",0x4f8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e864c,"m_fog.endLerpTo",0x4fc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8688,"m_fog.maxdensityLerpTo",0x500,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e86c4,"m_fog.lerptime",0x504,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8700,"m_fog.duration",0x508,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e873c,"m_fog.HDRColorScale",0x510,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8778,"m_fog.heightFogStart",0x514,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e87b4,"m_fog.heightFogDensity",0x518,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e87f0,"m_fog.heightFogMaxDensity",0x51c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e882c,"m_fog.heightFogStartLerpTo",0x520,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8868,"m_fog.heightFogDensityLerpTo",0x524,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e88a4,"m_fog.heightFogMaxDensityLerpTo",0x528,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e837c,0x17,"DT_FogController");
  return 1;
}



// WARNING: Removing unreachable block (ram,0x1006ab13)

undefined4 * __fastcall FUN_1006aad0(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_FogController::vftable;
  param_1[1] = C_FogController::vftable;
  param_1[2] = C_FogController::vftable;
  param_1[3] = C_FogController::vftable;
  pcVar1 = (char *)(param_1 + 0x143);
  param_1[0x132] = fogparams_t::vftable;
  if (*pcVar1 != '\0') {
    (**(code **)param_1[0x132])(pcVar1);
    *pcVar1 = '\0';
  }
  local_4 = (undefined4 *)0x3f800000;
  FUN_1005b8d0(&local_4);
  local_4 = (undefined4 *)0x3f800000;
  FUN_1005b980(&local_4);
  return param_1;
}



undefined ** FUN_1006aba0(void)

{
  return &PTR_LAB_104a8334;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006abb0(void)

{
  if ((_DAT_104e89b4 & 1) == 0) {
    _DAT_104e89b4 = _DAT_104e89b4 | 1;
    FUN_100c78d0(&DAT_104e8900,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e893c,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_100c7640(&DAT_104e8978,"m_flSequenceScale",0x8bc,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e893c,2,"DT_EnvParticleScript");
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1006ac40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  uStack_18 = 0x1006ac5a;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
  if (0 < iVar3) {
    uStack_18 = 0x1006ac6e;
    iVar4 = FUN_10118b70();
    uStack_18 = 0x1006ac7f;
    iVar2 = -(iVar4 * 4 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_20 + iVar2 + 8) = (int)aiStack_20 + iVar2 + 0xc;
    *(int *)((int)aiStack_20 + iVar2 + 4) = iVar4;
    *(undefined4 *)((int)aiStack_20 + iVar2) = 0x1006ac8a;
    iVar4 = FUN_1011ac80();
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        iVar1 = *(int *)((int)aiStack_20 + iVar5 * 4 + iVar2 + 0xc);
        if (*(int *)(iVar1 + 0x18) == iVar3) {
          *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1006acc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 0x1006acd3;
  iVar3 = FUN_10118b70();
  uStack_14 = 0x1006ace4;
  iVar2 = -(iVar3 * 4 + 0xfU & 0xfffffff0);
  *(int *)((int)aiStack_1c + iVar2 + 8) = (int)aiStack_1c + iVar2 + 0xc;
  *(int *)((int)aiStack_1c + iVar2 + 4) = iVar3;
  *(undefined4 *)((int)aiStack_1c + iVar2) = 0x1006acef;
  iVar3 = FUN_1011ac80();
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)((int)aiStack_1c + iVar1 + iVar2 + 0xc) + 0x18) = 0xffffffff;
    } while (iVar4 < iVar3);
  }
  return;
}



void __fastcall FUN_1006ad10(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1006ad1f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -0x7d8) + 0x28))();
  return;
}



undefined4 * __fastcall FUN_1006ad30(undefined4 *param_1)

{
  FUN_10039c20();
  param_1[0x1f6] = IParticleEffect::vftable;
  *param_1 = C_EnvParticleScript::vftable;
  param_1[1] = C_EnvParticleScript::vftable;
  param_1[2] = C_EnvParticleScript::vftable;
  param_1[3] = C_EnvParticleScript::vftable;
  param_1[0x132] = C_EnvParticleScript::vftable;
  param_1[0x1f6] = C_EnvParticleScript::vftable;
  FUN_1011c650();
  param_1[0x22d] = 0;
  *(undefined1 *)(param_1 + 0x230) = 1;
  return param_1;
}



undefined1 __fastcall FUN_1006ad90(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe8);
}



void __thiscall FUN_1006ada0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe8) = param_2;
  return;
}



void FUN_1006adb0(void)

{
  FUN_1006b1d0();
  return;
}



void __thiscall FUN_1006adc0(int param_1,undefined4 param_2)

{
  FUN_1002feb0(param_2);
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_1 + 0x730);
  return;
}



void __thiscall FUN_1006ade0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_10037c70(param_2);
  if (param_2 == 0) {
    if (param_1 == 8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 2000;
    }
    iVar2 = param_1 + 0x7d4;
    FUN_1011e290(iVar2,iVar1);
    FUN_1011da40(iVar2,iVar1);
  }
  if (*(int *)(param_1 + 0x8b0) != *(int *)(param_1 + 0x730)) {
    FUN_1006acc0();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1006aed0)

void __thiscall FUN_1006ae40(int *param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 uStack00000000;
  undefined1 auStack_10 [16];
  
  iVar3 = (**(code **)(param_1[1] + 0x90))(param_2);
  if (0 < iVar3) {
    uVar4 = FUN_1011e5a0(param_2);
    iVar5 = FUN_1011e100(0x20,uVar4);
    if (iVar5 != 0) {
      FUN_1011e290(uVar4);
      piVar6 = (int *)FUN_1011d560(uVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x2c))("$spritesize",&uStack00000000,0);
      }
      *(undefined4 *)(iVar5 + 0x1c) = 0x42c80000;
      if ((float)param_1[0x22d] < *(float *)(iVar5 + 0x1c)) {
        iVar1 = *(int *)(iVar5 + 0x1c);
        param_1[0x22d] = iVar1;
        FUN_10118e30(iVar1);
      }
      *(int *)(iVar5 + 0x18) = iVar3;
      pfVar8 = (float *)(iVar5 + 0xc);
      (**(code **)(param_1[1] + 0x98))(iVar3,pfVar8,auStack_10);
      if ((float)param_1[0x22f] != 1.0) {
        pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
        *pfVar8 = *pfVar8 - *pfVar7;
        *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) - pfVar7[1];
        *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - pfVar7[2];
        fVar2 = (float)param_1[0x22f];
        *pfVar8 = *pfVar8 * fVar2;
        *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) * fVar2;
        *(float *)(iVar5 + 0x14) = fVar2 * *(float *)(iVar5 + 0x14);
        pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
        *pfVar8 = *pfVar8 + *pfVar7;
        *(float *)(iVar5 + 0x10) = pfVar7[1] + *(float *)(iVar5 + 0x10);
        *(float *)(iVar5 + 0x14) = pfVar7[2] + *(float *)(iVar5 + 0x14);
      }
    }
  }
  return;
}



void FUN_1006afa0(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  if (param_3 == 0x1772) {
    iVar1 = FID_conflict__sscanf(param_4,"%255s %255s",local_100,local_200);
    if (iVar1 == 2) {
      FUN_1006ae40(local_100,local_200);
    }
  }
  else {
    if (param_3 != 0x1773) {
      FUN_10038f70(param_1,param_2,param_3,param_4);
      return;
    }
    iVar1 = FID_conflict__sscanf(param_4,"%255s",local_200);
    if (iVar1 == 1) {
      FUN_1006ac40(local_200);
      return;
    }
  }
  return;
}



void __thiscall FUN_1006b070(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    while( true ) {
      if (*(int *)(iVar3 + 0x18) == -1) {
        FUN_10119360(iVar3);
      }
      else {
        pfVar1 = (float *)(iVar3 + 0xc);
        (**(code **)(*(int *)(param_1 + -0x7d4) + 0x98))(*(int *)(iVar3 + 0x18),pfVar1,local_c);
        if (*(float *)(param_1 + 0xe4) != 1.0) {
          pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0x7d8) + 0x28))();
          *pfVar1 = *pfVar1 - *pfVar4;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) - pfVar4[1];
          *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) - pfVar4[2];
          fVar2 = *(float *)(param_1 + 0xe4);
          *pfVar1 = fVar2 * *pfVar1;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) * fVar2;
          *(float *)(iVar3 + 0x14) = fVar2 * *(float *)(iVar3 + 0x14);
          pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0x7d8) + 0x28))();
          *pfVar1 = *pfVar4 + *pfVar1;
          *(float *)(iVar3 + 0x10) = pfVar4[1] + *(float *)(iVar3 + 0x10);
          *(float *)(iVar3 + 0x14) = pfVar4[2] + *(float *)(iVar3 + 0x14);
        }
      }
      iVar3 = *(int *)(param_2 + 0x10);
      if (iVar3 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    }
  }
  return;
}



int __thiscall FUN_1006b1d0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  FUN_1011d660();
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x7d8);
  }
  *puVar1 = IParticleEffect::vftable;
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1006b210(int param_1)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar2 = *(int *)(param_1 + 0x2024);
    if (iVar2 != 0) {
      local_c = 0x3f800000;
      local_8 = 0x3f800000;
      local_4 = 0x3f800000;
      do {
        iVar1 = FUN_1011e290();
        local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) +
                   *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar1 + 0x6c);
        local_14 = *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) +
                   *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x7c);
        local_10 = *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) +
                   *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x8c);
        FUN_10069880(*(undefined4 *)(param_1 + 8),&local_18,&local_c,0x3f800000,
                     *(undefined4 *)(iVar2 + 0x1c));
        iVar2 = FUN_10069d60(local_10);
      } while (iVar2 != 0);
    }
  }
  return;
}



undefined ** FUN_1006b310(void)

{
  return &PTR_LAB_104a8374;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006b320(void)

{
  if ((_DAT_104e8d98 & 1) == 0) {
    _DAT_104e8d98 = _DAT_104e8d98 | 1;
    FUN_100c78d0(&DAT_104e89d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e8a14,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_104e8a50,"m_hTargetEntity",0x4cc,4,FUN_10145000);
    FUN_10144f50(&DAT_104e8a8c,"m_bState",0x4d0,1);
    FUN_100c7640(&DAT_104e8ac8,"m_flLightFOV",0x4d4,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_104e8b04,"m_bEnableShadows",0x4d8,1);
    FUN_10144f50(&DAT_104e8b40,"m_bLightOnlyTarget",0x4d9,1);
    FUN_10144f50(&DAT_104e8b7c,"m_bLightWorld",0x4da,1);
    FUN_10144f50(&DAT_104e8bb8,"m_bCameraSpace",0x4db,1);
    FUN_100c7690(&DAT_104e8bf4,"m_LinearFloatLightColor",0x4dc,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_104e8c30,"m_flAmbient",0x4e8,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_104e8c6c,"m_SpotlightTextureName",0x4f4,0x104,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104e8ca8,"m_nSpotlightTextureFrame",0x5f8,4,0,0);
    FUN_100c7640(&DAT_104e8ce4,"m_flNearZ",0x4ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e8d20,"m_flFarZ",0x4f0,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e8d5c,"m_nShadowQuality",0x5fc,4,0,0);
  }
  FUN_100c7610(&DAT_104e8a14,0xf,"DT_EnvProjectedTexture");
  return 1;
}



void __fastcall FUN_1006b510(int param_1)

{
  *(undefined4 *)(param_1 + 0x7c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x80) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x84) = 0x41200000;
  *(undefined4 *)(param_1 + 0x88) = 0x44228000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x98) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0xa0) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x9c) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x44800000;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0x40400000;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0x41800000;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 100) = 0x3a03126f;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0x40;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



undefined4 * __thiscall FUN_1006b670(undefined4 *param_1,byte param_2)

{
  *param_1 = C_EnvProjectedTexture::vftable;
  param_1[1] = C_EnvProjectedTexture::vftable;
  param_1[2] = C_EnvProjectedTexture::vftable;
  param_1[3] = C_EnvProjectedTexture::vftable;
  if (*(short *)(param_1 + 0x132) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x50))(*(short *)(param_1 + 0x132));
    *(undefined2 *)(param_1 + 0x132) = 0xffff;
  }
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1006b6d0(int *param_1)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f4 [16];
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_30 [40];
  char cStack_8;
  
  if ((char)param_1[0x134] == '\0') {
    if ((short)param_1[0x132] != -1) {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x50))((short)param_1[0x132]);
      *(undefined2 *)(param_1 + 0x132) = 0xffff;
      return;
    }
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
    fStack_158 = *pfVar4;
    fStack_154 = pfVar4[1];
    fStack_150 = pfVar4[2];
    FUN_1006b510();
    uVar1 = param_1[0x133];
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
      uVar5 = (**(code **)(*param_1 + 0x2c))(&fStack_170,auStack_130,auStack_148);
      FUN_102bbd80(uVar5);
    }
    else if (*(char *)((int)param_1 + 0x4db) == '\0') {
      piVar6 = (int *)FUN_101b1450();
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
      pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))();
      fStack_170 = *pfVar8 - *pfVar4;
      fStack_16c = pfVar8[1] - pfVar4[1];
      fStack_168 = pfVar8[2] - pfVar4[2];
      (*(code *)PTR_FUN_104d4da8)();
    }
    else {
      uVar5 = FUN_10040d80();
      piVar6 = (int *)FUN_100579a0();
      if (piVar6 != (int *)0x0) {
        puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))();
        uStack_13c = *puVar7;
        uStack_138 = puVar7[1];
        uStack_134 = puVar7[2];
        FUN_102bbd80(&uStack_13c,auStack_10c,auStack_124,auStack_118);
        FUN_102bc180(uVar5,auStack_30);
        FUN_102bb600(auStack_10c,auStack_30,&fStack_170);
        FUN_102bb600(auStack_124,auStack_30,auStack_130);
        FUN_102bb600(auStack_118,auStack_30,auStack_148);
        piVar6 = (int *)FUN_101b1450();
        pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))();
        fStack_164 = *pfVar8 - *pfVar4;
        fStack_160 = pfVar8[1] - pfVar4[1];
        fStack_15c = pfVar8[2] - pfVar4[2];
        fVar10 = (float10)FUN_10018210();
        fStack_14c = (float)fVar10;
        piVar6 = (int *)FUN_101b1450();
        fStack_164 = fStack_170 * fStack_14c;
        fStack_160 = fStack_16c * fStack_14c;
        fStack_15c = fStack_14c * fStack_168;
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x28))();
        fStack_158 = *pfVar4 - fStack_164;
        fStack_154 = pfVar4[1] - fStack_160;
        fStack_150 = pfVar4[2] - fStack_15c;
        (*(code *)PTR_FUN_104d4da8)();
        (*(code *)PTR_FUN_104d4da8)();
        (*(code *)PTR_FUN_104d4da8)();
      }
    }
    iStack_dc = param_1[0x135];
    iStack_d8 = param_1[0x135];
    fStack_100 = fStack_158;
    fStack_fc = fStack_154;
    fStack_f8 = fStack_150;
    FUN_102bec90(&fStack_170,auStack_130,auStack_148,auStack_f4);
    uStack_d4 = 0;
    iVar9 = 0;
    uStack_d0 = 0x42c80000;
    uStack_cc = 0;
    iStack_c4 = param_1[0x137];
    iStack_c0 = param_1[0x138];
    iStack_bc = param_1[0x139];
    uStack_b8 = 0;
    iStack_e4 = param_1[0x13b];
    iStack_e0 = param_1[0x13c];
    if ((_DAT_104e8db4 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_a0 = *(undefined4 *)(iVar9 * 0x10 + 0x2c + DAT_104e8dbc);
    iVar9 = 0;
    if ((_DAT_104e8e2c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_ac = (undefined1)param_1[0x136];
    uStack_9c = *(undefined4 *)(iVar9 * 0x10 + 0x2c + DAT_104e8e34);
    iStack_c0 = (**(code **)(*DAT_10562cc8 + 0x134))(param_1 + 0x13d,"Other textures",0);
    iVar9 = param_1[0x132];
    iStack_bc = param_1[0x17e];
    iStack_98 = param_1[0x17f];
    if ((short)iVar9 == -1) {
      uVar3 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x48))(auStack_10c);
      *(undefined2 *)(param_1 + 0x132) = uVar3;
    }
    else {
      cVar2 = FUN_10012a80(0);
      if ((cVar2 != '\0') || (cStack_8 == '\x01')) {
        (**(code **)(*(int *)PTR_DAT_104ab088 + 0x4c))((short)iVar9,auStack_10c);
      }
    }
    if (*(char *)((int)param_1 + 0x4d9) == '\0') {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x94))((short)param_1[0x132],0xffffffff);
    }
    else {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x94))((short)param_1[0x132],param_1[0x133]);
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x98))
              ((short)param_1[0x132],*(undefined1 *)((int)param_1 + 0x4da));
    if (cStack_8 == '\0') {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x54))((short)param_1[0x132],1);
    }
  }
  return;
}



void FUN_1006bbc0(void)

{
  FUN_1006b6d0(0);
  FUN_10040ae0();
  return;
}



void FUN_1006bbe0(undefined4 param_1)

{
  FUN_1006b6d0(1);
  FUN_100497e0(param_1);
  return;
}



undefined ** FUN_1006bc00(void)

{
  return &PTR_LAB_104a83b8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006bc10(void)

{
  if ((_DAT_104e90c4 & 1) == 0) {
    _DAT_104e90c4 = _DAT_104e90c4 | 1;
    FUN_100c78d0(&DAT_104e8ea8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e8ee4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c76e0(&DAT_104e8f20,"m_iszOverlayNames[0]",0x4c8,0xff,0,&LAB_100c7830);
    FUN_100c7780(&DAT_104e8f5c,10,0xff,"m_iszOverlayNames",0);
    FUN_100c7640(&DAT_104e8f98,"m_flOverlayTimes[0]",0xec0,4,0,FUN_100c77d0);
    FUN_100c7780(&DAT_104e8fd4,10,4,"m_flOverlayTimes",0);
    FUN_100c7640(&DAT_104e9010,"m_flStartTime",0xee8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e904c,"m_iDesiredOverlay",0xeec,4,0,0);
    FUN_10144f50(&DAT_104e9088,"m_bIsActive",0xef0,1);
  }
  FUN_100c7610(&DAT_104e8ee4,8,"DT_EnvScreenOverlay");
  return 1;
}



void __thiscall FUN_1006bd40(int param_1,undefined4 param_2)

{
  FUN_100438b0(param_2);
  *(undefined1 *)(param_1 + 0xee9) = *(undefined1 *)(param_1 + 0xee8);
  return;
}



void __fastcall FUN_1006bd60(int *param_1)

{
  (**(code **)(*param_1 + 0x1ac))(0xbf800000);
  if ((*(char *)((int)param_1 + 0xef1) != '\0') && ((char)param_1[0x3bc] == '\0')) {
    (**(code **)(*DAT_1051dfc0 + 0x50))(0);
  }
  return;
}



undefined ** FUN_1006bda0(void)

{
  return &PTR_LAB_104a83d0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006bdb0(void)

{
  if ((_DAT_104e91b8 & 1) == 0) {
    _DAT_104e91b8 = _DAT_104e91b8 | 1;
    FUN_100c78d0(&DAT_104e90c8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e9104,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104e9140,"m_flDuration",0x4c8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e917c,"m_nType",0x4cc,4,0,0);
  }
  FUN_100c7610(&DAT_104e9104,3,"DT_EnvScreenEffect");
  return 1;
}



void __fastcall FUN_1006beb0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  
  iVar2 = param_1[0x3be];
  if (((iVar2 == 10) ||
      (pcVar1 = (char *)(iVar2 * 0xff + 0x4c8 + (int)param_1), pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
    pcVar3 = *(code **)(*param_1 + 0x1ac);
    param_1[0x3ba] = 0;
    (*pcVar3)(0xbf800000);
    if ((*(char *)((int)param_1 + 0xef1) == '\0') || ((char)param_1[0x3bc] != '\0')) {
      return;
    }
    (**(code **)(*DAT_1051dfc0 + 0x50))(0);
    return;
  }
  fVar4 = -1.0;
  if ((float)param_1[iVar2 + 0x3b0] != -1.0) {
    fVar4 = *(float *)(PTR_DAT_104aa844 + 0xc) + (float)param_1[iVar2 + 0x3b0];
  }
  param_1[0x3bf] = (int)fVar4;
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(pcVar1,"ClientEffect textures",0,0);
  if ((piVar6 == (int *)0x0) || (cVar5 = (**(code **)(*piVar6 + 0xa8))(), cVar5 != '\0')) {
    Warning("env_screenoverlay couldn\'t find overlay %s.\n",
            param_1[0x3be] * 0xff + 0x4c8 + (int)param_1);
    FUN_1006bd60();
    return;
  }
  (**(code **)(*DAT_1051dfc0 + 0x50))(piVar6);
  return;
}



void __fastcall FUN_1006bfc0(int param_1)

{
  if ((*(float *)(param_1 + 0xef0) != -1.0) &&
     (*(float *)(param_1 + 0xef0) < *(float *)(PTR_DAT_104aa844 + 0xc))) {
    *(int *)(param_1 + 0xeec) = *(int *)(param_1 + 0xeec) + 1;
    FUN_1006beb0();
    return;
  }
  return;
}



void __thiscall FUN_1006c060(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar4 = (**(code **)(*param_1 + 8))();
  if (param_2 != *(int *)(iVar4 + 0x14)) {
    FUN_10041b90(param_2,param_3);
    return;
  }
  iVar4 = *(int *)(param_3 + 0x14);
  if (iVar4 < 8) {
    iVar4 = 8 - iVar4;
    puVar1 = *(undefined4 **)(param_3 + 0x18);
    uVar6 = *(uint *)(param_3 + 0x10);
    if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
      *(undefined4 *)(param_3 + 0x14) = 1;
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined1 *)(param_3 + 4) = 1;
LAB_1006c12a:
      *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_3 + 0x1c)) {
        *(undefined4 *)(param_3 + 0x10) = *puVar1;
        goto LAB_1006c12a;
      }
      *(undefined1 *)(param_3 + 4) = 1;
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
    if (*(char *)(param_3 + 4) == '\0') {
      uVar3 = *(uint *)(&DAT_10464380 + iVar4 * 4);
      uVar2 = *(undefined4 *)(param_3 + 0x14);
      *(int *)(param_3 + 0x14) = 0x20 - iVar4;
      uVar6 = uVar6 | (uVar3 & *(uint *)(param_3 + 0x10)) << ((byte)uVar2 & 0x1f);
      *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> ((byte)iVar4 & 0x1f);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_3 + 0x10) & 0xff;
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
  }
  if (uVar6 != 0) {
    if (uVar6 != 1) {
      return;
    }
    iVar4 = param_1[0x131];
    if (iVar4 == 1) {
      iVar4 = (**(code **)(*DAT_10562cd8 + 0x44))();
      if (iVar4 < 0x50) {
        return;
      }
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = FUN_102c7020(&DAT_1039152c);
      if (iVar4 == 0) {
        return;
      }
      FUN_102c8010("duration",param_1[0x130]);
      FUN_102c7fa0("fadeout",1);
      (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x10))("episodic_intro",iVar4);
      return;
    }
    if (iVar4 == 0) {
      (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x20))("episodic_stun");
      return;
    }
    if (iVar4 != 2) {
      return;
    }
    iVar4 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar4 < 0x50) {
      return;
    }
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = FUN_102c7020(&DAT_1039152c);
    if (iVar4 == 0) {
      return;
    }
    FUN_102c8010("duration",param_1[0x130]);
    FUN_102c7fa0("fadeout",1);
    (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x10))("ep2_groggy",iVar4);
    return;
  }
  iVar4 = FUN_102c7000(0x20);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = FUN_102c7020(&DAT_1039152c);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = param_1[0x131];
  if (iVar5 == 1) {
    iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar5 < 0x50) {
      return;
    }
    FUN_102c8010("duration",param_1[0x130]);
    FUN_102c7fa0("fadeout",0);
    (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x10))("episodic_intro",iVar4);
    pcVar7 = "episodic_intro";
  }
  else if (iVar5 == 0) {
    FUN_102c8010("duration",param_1[0x130]);
    (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x10))("episodic_stun",iVar4);
    pcVar7 = "episodic_stun";
  }
  else {
    if (iVar5 != 2) goto LAB_1006c3b5;
    iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar5 < 0x50) {
      return;
    }
    FUN_102c8010("duration",param_1[0x130]);
    FUN_102c7fa0("fadeout",0);
    (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x10))("ep2_groggy",iVar4);
    pcVar7 = "ep2_groggy";
  }
  (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x18))(pcVar7);
LAB_1006c3b5:
  FUN_102c8290();
  return;
}



void __fastcall FUN_1006c3d0(int *param_1)

{
  int iVar1;
  
  param_1[0x3bf] = 0;
  param_1[0x3be] = 0;
  param_1[0x3bd] = 0;
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  FUN_1006beb0();
  iVar1 = param_1[0x3bb];
  if (param_1[0x3bd] == iVar1) {
    return;
  }
  param_1[0x3be] = iVar1;
  param_1[0x3bd] = iVar1;
  FUN_1006beb0();
  return;
}



void __thiscall FUN_1006c430(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_1004a1e0(param_2);
  if (((*(char *)(param_1 + 0xee8) != '\0') && (0.0 < *(float *)(param_1 + 0xee0))) &&
     (iVar1 = (**(code **)(*DAT_1051dfc0 + 0x54))(), iVar1 == 0)) {
    FUN_1006c3d0();
  }
  if (((*(float *)(param_1 + 0xee0) == -1.0) &&
      ((**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xbf800000), *(char *)(param_1 + 0xee9) != '\0'
      )) && (*(char *)(param_1 + 0xee8) == '\0')) {
    (**(code **)(*DAT_1051dfc0 + 0x50))(0);
  }
  iVar1 = *(int *)(param_1 + 0xee4);
  if (*(int *)(param_1 + 0xeec) != iVar1) {
    *(int *)(param_1 + 0xef0) = iVar1;
    *(int *)(param_1 + 0xeec) = iVar1;
    FUN_1006beb0();
  }
  if (param_2 == 0) {
    piVar2 = (int *)CommandLine_Tier0();
    iVar1 = (**(code **)(*piVar2 + 0x28))("-makereslists");
    if (iVar1 != 0) {
      pcVar3 = (char *)(param_1 + 0x4c0);
      iVar1 = 10;
      do {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          (**(code **)(*DAT_10562cc8 + 0x11c))(pcVar3,"ClientEffect textures",0,0);
        }
        pcVar3 = pcVar3 + 0xff;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}



undefined ** FUN_1006c540(void)

{
  return &PTR_LAB_104a8434;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006c550(void)

{
  if ((_DAT_104e9484 & 1) == 0) {
    _DAT_104e9484 = _DAT_104e9484 | 1;
    FUN_100c78d0(&DAT_104e91f0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e922c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e9268,"m_bUseCustomAutoExposureMin",0x4c8,1,0,0);
    FUN_100c78d0(&DAT_104e92a4,"m_bUseCustomAutoExposureMax",0x4c9,1,0,0);
    FUN_100c78d0(&DAT_104e92e0,"m_bUseCustomBloomScale",0x4ca,1,0,0);
    FUN_100c7640(&DAT_104e931c,"m_flCustomAutoExposureMin",0x4cc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9358,"m_flCustomAutoExposureMax",0x4d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9394,"m_flCustomBloomScale",0x4d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e93d0,"m_flCustomBloomScaleMinimum",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e940c,"m_flBloomExponent",0x4dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9448,"m_flBloomSaturation",0x4e0,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e922c,10,"DT_EnvTonemapController");
  return 1;
}



undefined4 * __fastcall FUN_1006c6c0(undefined4 *param_1)

{
  FUN_10049070();
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  *(undefined1 *)(param_1 + 0x132) = 0;
  param_1[0x135] = 0;
  *(undefined1 *)((int)param_1 + 0x4c9) = 0;
  param_1[0x136] = 0;
  *(undefined1 *)((int)param_1 + 0x4ca) = 0;
  *param_1 = C_EnvTonemapController::vftable;
  param_1[0x137] = 0x40200000;
  param_1[1] = C_EnvTonemapController::vftable;
  param_1[2] = C_EnvTonemapController::vftable;
  param_1[0x138] = 0x3f800000;
  param_1[3] = C_EnvTonemapController::vftable;
  return param_1;
}



void thunk_FUN_100497e0(int param_1)

{
  FUN_10049650("OnDataChanged");
  FUN_10046590();
  if (param_1 == 0) {
    FUN_10046070();
  }
  return;
}



undefined4 * __thiscall FUN_1006c780(undefined4 *param_1,byte param_2)

{
  *param_1 = C_EnvTonemapController::vftable;
  param_1[1] = C_EnvTonemapController::vftable;
  param_1[2] = C_EnvTonemapController::vftable;
  param_1[3] = C_EnvTonemapController::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1006c7c0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + 0xfa8);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    iVar2 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_EnvTonemapController::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      DAT_1051f800 = *(undefined1 *)(iVar2 + 0x4c8);
      DAT_1051f801 = *(undefined1 *)(iVar2 + 0x4c9);
      DAT_1051f802 = *(undefined1 *)(iVar2 + 0x4ca);
      _DAT_1051f804 = *(undefined4 *)(iVar2 + 0x4cc);
      _DAT_1051f808 = *(undefined4 *)(iVar2 + 0x4d0);
      _DAT_1051f80c = *(undefined4 *)(iVar2 + 0x4d4);
      _DAT_1051f810 = *(undefined4 *)(iVar2 + 0x4d8);
      _DAT_104b7150 = *(undefined4 *)(iVar2 + 0x4dc);
      _DAT_104b7154 = *(undefined4 *)(iVar2 + 0x4e0);
      return;
    }
  }
  DAT_1051f801 = 0;
  _DAT_104b7150 = 0x40200000;
  DAT_1051f802 = 0;
  _DAT_104b7154 = 0x40200000;
  return;
}



void __fastcall FUN_1006c8e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (0 < param_1[3]) {
    *(undefined4 *)*param_1 = ((undefined4 *)*param_1)[param_1[3] + -1];
    param_1[3] = param_1[3] + -1;
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    iVar5 = 0;
    if (0 < iVar1 / 2) {
      do {
        iVar4 = iVar5 * 2 + 1;
        iVar6 = iVar5;
        if ((iVar4 < iVar1) &&
           (cVar3 = (*(code *)param_1[5])(*param_1 + iVar5 * 4,*param_1 + iVar4 * 4), cVar3 != '\0')
           ) {
          iVar6 = iVar4;
        }
        iVar4 = iVar5 * 2 + 2;
        if ((iVar4 < iVar1) &&
           (cVar3 = (*(code *)param_1[5])(*param_1 + iVar6 * 4,*param_1 + iVar4 * 4), cVar3 != '\0')
           ) {
          iVar6 = iVar4;
        }
        if (iVar6 == iVar5) {
          return;
        }
        iVar4 = *param_1;
        uVar2 = *(undefined4 *)(iVar4 + iVar5 * 4);
        *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(iVar4 + iVar6 * 4);
        *(undefined4 *)(*param_1 + iVar6 * 4) = uVar2;
        iVar5 = iVar6;
      } while (iVar6 < iVar1 / 2);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_1006c990(undefined4 *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  if (param_1[3] == 0) {
    return 0;
  }
  iVar1 = *(int *)*param_1;
  iVar3 = 0;
  if ((_DAT_104e94b4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar1 + 4) - *(float *)(iVar3 * 0x10 + 0x2c + DAT_104e94bc);
  if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
    return 0;
  }
  FUN_1006c8e0();
  return iVar1;
}



void __thiscall FUN_1006c9f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_10159b30(param_1[3]);
  *(undefined4 *)(*param_1 + iVar4 * 4) = *param_2;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar5 = (iVar4 + 1) / 2 + -1;
    cVar3 = (*(code *)param_1[5])(*param_1 + iVar4 * 4,*param_1 + iVar5 * 4);
    if (cVar3 != '\0') break;
    iVar1 = *param_1;
    uVar2 = *(undefined4 *)(iVar1 + iVar5 * 4);
    *(undefined4 *)(iVar1 + iVar5 * 4) = *(undefined4 *)(iVar1 + iVar4 * 4);
    *(undefined4 *)(*param_1 + iVar4 * 4) = uVar2;
    iVar4 = iVar5;
  }
  return;
}



void __fastcall FUN_1006ca50(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = &LAB_1006c8b0;
  return;
}



undefined4 __thiscall FUN_1006ca70(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  FUN_1006c9f0(&param_2);
  iVar1 = 0;
  if (0 < param_1[3]) {
    do {
      Msg("event %d: %f\n",iVar1,(double)*(float *)(*(int *)(*param_1 + iVar1 * 4) + 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[3]);
  }
  return 1;
}



void FUN_1006cac0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"particle/SmokeStack",param_1,param_2,0);
  return;
}



undefined ** FUN_1006cb90(void)

{
  return &PTR_LAB_104a847c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006cba0(void)

{
  if ((_DAT_104e96f8 & 1) == 0) {
    _DAT_104e96f8 = _DAT_104e96f8 | 1;
    FUN_100c78d0(&DAT_104e9518,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e9554,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104e9590,"m_flStartScale",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e95cc,"m_flScale",0x4cc,4,0,&LAB_1006cae0);
    FUN_100c7640(&DAT_104e9608,"m_flScaleTime",0x4d0,4,0,&LAB_1006cb20);
    FUN_100c78d0(&DAT_104e9644,"m_nFlags",0x4d4,4,0,0);
    FUN_100c78d0(&DAT_104e9680,"m_nFlameModelIndex",0x4d8,4,0,0);
    FUN_100c78d0(&DAT_104e96bc,"m_nFlameFromAboveModelIndex",0x4dc,4,0,0);
  }
  FUN_100c7610(&DAT_104e9554,7,"DT_FireSmoke");
  return 1;
}



undefined ** FUN_1006ccc0(void)

{
  return &PTR_LAB_104a8494;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006ccd0(void)

{
  if ((_DAT_104e97b4 & 1) == 0) {
    _DAT_104e97b4 = _DAT_104e97b4 | 1;
    FUN_100c78d0(&DAT_104e9700,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e973c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_104e9778,"m_hEntAttached",0x4cc,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104e973c,2,"DT_EntityFlame");
  return 1;
}



void __fastcall FUN_1006cd50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  FUN_10324800((double)(*(float *)(param_1 + 0x4c8) * 0.027777778));
  iVar1 = FUN_10323720();
  if (iVar1 == 0) {
    pcVar3 = "env_fire_tiny_smoke";
    if ((*(byte *)(param_1 + 0x4d4) & 2) == 0) {
      pcVar3 = "env_fire_tiny";
    }
  }
  else if (iVar1 == 1) {
    if ((*(byte *)(param_1 + 0x4d4) & 2) == 0) {
      pcVar3 = "env_fire_small";
    }
    else {
      pcVar3 = "env_fire_small_smoke";
    }
  }
  else if (iVar1 == 2) {
    if ((*(byte *)(param_1 + 0x4d4) & 2) == 0) {
      pcVar3 = "env_fire_medium";
    }
    else {
      pcVar3 = "env_fire_medium_smoke";
    }
  }
  else if ((*(byte *)(param_1 + 0x4d4) & 2) == 0) {
    pcVar3 = "env_fire_large";
  }
  else {
    pcVar3 = "env_fire_large_smoke";
  }
  uVar2 = FUN_10117d40(pcVar3,0,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  *(undefined4 *)(param_1 + 0x2eb4) = uVar2;
  return;
}



void __fastcall FUN_1006ce10(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1[0x132] != 0) {
    param_1[0x134] = param_1[0x133];
    FUN_10117ed0(param_1[0x132],1,0);
    FUN_1011f6e0(0,0);
    FUN_1011f6e0(1,0);
    param_1[0x132] = 0;
  }
  uVar1 = param_1[0x133];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x214))(), cVar2 != '\0')) {
      return;
    }
  }
  iVar3 = FUN_10117d40("burning_character",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  param_1[0x132] = iVar3;
  if (iVar3 != 0) {
    param_1[0x134] = param_1[0x133];
    FUN_10117c40(iVar3,1,piVar5,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    uVar4 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(0,uVar4);
    uVar4 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(1,uVar4);
    FUN_1011f6e0(0,piVar5);
    FUN_1011f6e0(1,piVar5);
  }
  return;
}



void __fastcall FUN_1006cf80(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  if (0.0 < *(float *)(PTR_DAT_104aa844 + 0x10)) {
    iVar2 = (**(code **)(*DAT_104f31a4 + 0x14))(param_1[0x14]);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(iVar2 + 4) = *puVar3;
    *(undefined4 *)(iVar2 + 8) = puVar3[1];
    *(undefined4 *)(iVar2 + 0xc) = puVar3[2];
    *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + 64.0;
    *(undefined1 *)(iVar2 + 0x14) = 0xfe;
    *(undefined1 *)(iVar2 + 0x15) = 100;
    *(undefined1 *)(iVar2 + 0x16) = 10;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42400000,0x42c00000);
    *(float *)(iVar2 + 0x10) = (float)fVar4;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
    *(undefined1 *)(iVar2 + 0x17) = 5;
    *(float *)(iVar2 + 0x18) = fVar1 + 0.001;
  }
  return;
}



undefined4 * __fastcall FUN_1006d020(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10049070();
  *param_1 = C_FireSmoke::vftable;
  param_1[1] = C_FireSmoke::vftable;
  param_1[2] = C_FireSmoke::vftable;
  param_1[3] = C_FireSmoke::vftable;
  param_1[0x144] = 0;
  puVar1 = param_1 + 0x146;
  iVar2 = 3;
  do {
    FUN_101517b0();
    *puVar1 = C_FireSprite::vftable;
    puVar1[1] = C_FireSprite::vftable;
    puVar1[2] = C_FireSprite::vftable;
    puVar1[3] = C_FireSprite::vftable;
    puVar1[0x132] = C_FireSprite::vftable;
    puVar1 = puVar1 + 0x14e;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = param_1 + 0x67e;
  iVar2 = 3;
  do {
    FUN_101517b0();
    *puVar1 = C_FireFromAboveSprite::vftable;
    puVar1[1] = C_FireFromAboveSprite::vftable;
    puVar1[2] = C_FireFromAboveSprite::vftable;
    puVar1[3] = C_FireFromAboveSprite::vftable;
    puVar1[0x132] = C_FireFromAboveSprite::vftable;
    puVar1 = puVar1 + 0x14a;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0xbaa] = 0xbf800000;
  param_1[0xbab] = 0;
  return param_1;
}



void __fastcall FUN_1006d100(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = C_FireSmoke::vftable;
  param_1[1] = C_FireSmoke::vftable;
  param_1[2] = C_FireSmoke::vftable;
  param_1[3] = C_FireSmoke::vftable;
  if (param_1[0xbad] != 0) {
    FUN_1011f190(0,0,1);
    param_1[0xbad] = 0;
  }
  iVar1 = 3;
  do {
    FUN_10049ab0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 3;
  do {
    FUN_10049ab0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  if (param_1[0x144] != 0) {
    FUN_101209a0();
  }
  FUN_10049ab0();
  return;
}



void FUN_1006d1a0(int param_1)

{
  FUN_100497e0(param_1);
  if (param_1 == 0) {
    FUN_1006cd50();
  }
  return;
}



undefined4 * __fastcall FUN_1006d1c0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_EntityFlame::vftable;
  param_1[1] = C_EntityFlame::vftable;
  param_1[2] = C_EntityFlame::vftable;
  param_1[3] = C_EntityFlame::vftable;
  param_1[0x132] = 0;
  param_1[0x133] = 0xffffffff;
  param_1[0x134] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_1006d200(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x4c8) != 0) {
    FUN_10117ed0(*(int *)(param_1 + 0x4c8),1,0);
    FUN_1011f6e0(0,0);
    FUN_1011f6e0(1,0);
    *(undefined4 *)(param_1 + 0x4c8) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x4cc);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10015040(0x8000000);
    FUN_10016c00(0);
    FUN_1014d0d0("General.BurningFlesh");
    FUN_1014d0d0("General.BurningObject");
    *(undefined4 *)(param_1 + 0x4cc) = 0xffffffff;
  }
  return;
}



void FUN_1006d370(void)

{
  FUN_1006d200();
  FUN_10048200();
  return;
}



void __thiscall FUN_1006d380(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_2 != 1) goto LAB_1006d3f5;
    uVar1 = *(uint *)(param_1 + 0x4c8);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    uVar1 = *(uint *)(param_1 + 0x4c4);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if (iVar2 == iVar3) goto LAB_1006d3f5;
  }
  FUN_1006ce10();
LAB_1006d3f5:
  FUN_100497e0(param_2);
  return;
}



void __fastcall FUN_1006d410(int param_1)

{
  FUN_1006d200();
                    // WARNING: Could not recover jumptable at 0x1006d425. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -4) + 4))();
  return;
}



undefined4 __thiscall FUN_1006d470(undefined4 param_1,byte param_2)

{
  FUN_1006d100();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1006d510(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  char cStack_10;
  char cStack_f;
  char cStack_e;
  undefined1 uStack_d;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x530) == '\0') goto LAB_1006d602;
  pfVar1 = (float *)FUN_10173660();
  pfVar2 = (float *)FUN_10040cc0();
  local_c = *pfVar2 - *pfVar1;
  local_8 = pfVar2[1] - pfVar1[1];
  local_4 = pfVar2[2] - pfVar1[2];
  (*(code *)PTR_FUN_104d4da8)();
  cStack_10 = -1;
  if (-0.75 <= local_4) {
    if (-0.65 <= local_4) {
      if (0.85 < local_4) goto LAB_1006d578;
      if (0.75 < local_4) {
        cStack_10 = FUN_10323720();
        cStack_10 = -1 - cStack_10;
      }
    }
    else {
      cStack_10 = FUN_10323720();
      cStack_10 = -1 - cStack_10;
    }
  }
  else {
LAB_1006d578:
    cStack_10 = '\0';
  }
  uStack_d = (undefined1)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18);
  cStack_f = cStack_10;
  cStack_e = cStack_10;
  FUN_10016070(&cStack_10);
LAB_1006d602:
  FUN_10151450(param_2);
  return;
}



void __thiscall FUN_1006d620(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)FUN_10173660();
  pfVar2 = (float *)FUN_10040cc0();
  local_c = *pfVar2 - *pfVar1;
  local_8 = pfVar2[1] - pfVar1[1];
  local_4 = pfVar2[2] - pfVar1[2];
  (*(code *)PTR_FUN_104d4da8)();
  uStack_10 = 0;
  if (-0.85 <= local_4) {
    if (local_4 < -0.65) {
      uStack_10 = FUN_10323720();
      goto LAB_1006d6d6;
    }
    if (local_4 <= 0.75) {
      if (0.55 < local_4) {
        uStack_10 = FUN_10323720();
      }
      goto LAB_1006d6d6;
    }
  }
  uStack_10 = 0xff;
LAB_1006d6d6:
  uStack_d = (undefined1)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18);
  uStack_f = uStack_10;
  uStack_e = uStack_10;
  FUN_10016070(&uStack_10);
  FUN_10151450(param_2);
  return;
}



undefined4 * __thiscall FUN_1006d710(undefined4 *param_1,byte param_2)

{
  *param_1 = C_EntityFlame::vftable;
  param_1[1] = C_EntityFlame::vftable;
  param_1[2] = C_EntityFlame::vftable;
  param_1[3] = C_EntityFlame::vftable;
  FUN_1006d200();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_1006d790(void)

{
  return &PTR_LAB_104a8584;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006d7a0(void)

{
  if ((_DAT_104e9a14 & 1) == 0) {
    _DAT_104e9a14 = _DAT_104e9a14 | 1;
    FUN_100c78d0(&DAT_104e97f8,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_104e9834,"m_poolOrigin",0x838,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_104e9870,&DAT_10392a9c,0x820,4,0,&LAB_1006d750);
    FUN_100c7640(&DAT_104e98ac,&DAT_10392a98,0x824,4,0,&LAB_1006d770);
    FUN_100c7640(&DAT_104e98e8,&DAT_10392a94,0x828,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9924,"m_angle",0x830,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e9960,"m_nModelIndex",0x88,2,0,0);
    FUN_100c78d0(&DAT_104e999c,"m_lifeState",0x8b,1,0,0);
    FUN_100c7640(&DAT_104e99d8,"m_waterLevel",0x844,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e9834,8,"DT_CFish");
  return 1;
}



void __fastcall FUN_1006d8e0(int *param_1)

{
  code *pcVar1;
  float10 fVar2;
  
  FUN_10245e20();
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x20b] = param_1[0x1fc];
  param_1[0x20c] = param_1[0x1fd];
  param_1[0x20d] = param_1[0x1fe];
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  *(undefined1 *)(param_1 + 0x212) = 0;
  param_1[0x1ff] = 0;
  fVar2 = (float10)RandomFloat(0x3ecccccd,0x3f800000);
  param_1[0x202] = (int)(float)fVar2;
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  param_1[0x229] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  (*pcVar1)(0xc4a1a000);
  return;
}



void __thiscall FUN_1006d990(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x840) = 1;
    *(undefined4 *)(param_1 + 2000) = *(undefined4 *)(param_1 + 0x818);
    *(undefined4 *)(param_1 + 0x7d4) = *(undefined4 *)(param_1 + 0x81c);
    *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_1 + 0x820);
    *(undefined4 *)(param_1 + 0x7dc) = 0;
    *(undefined4 *)(param_1 + 0x7e0) = 0;
    *(undefined4 *)(param_1 + 0x7e4) = 0;
  }
  return;
}



undefined4 * __fastcall FUN_1006d9e0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10039c20();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Fish::vftable;
  param_1[1] = C_Fish::vftable;
  param_1[2] = C_Fish::vftable;
  param_1[3] = C_Fish::vftable;
  param_1[0x132] = C_Fish::vftable;
  param_1[0x203] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1006da50(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  char *pcVar12;
  float afStack_18 [3];
  float fStack_c;
  float fStack_8;
  
  iVar6 = 0;
  if ((_DAT_104e9a2c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_104e9a34) != 0) {
    (**(code **)(*DAT_104f31ac + 0xc))(param_1 + 0x7cc,param_1 + 0x814,0xff,0,0,1,0x3dcccccd);
    if (*(int *)(param_1 + 0x7f0) == 1) {
      pcVar12 = "DYING";
    }
    else {
      if (*(int *)(param_1 + 0x7f0) != 2) goto LAB_1006daec;
      pcVar12 = "DEAD";
    }
    (**(code **)(*DAT_104f31ac + 0x14))(DAT_104f31ac,param_1 + 0x7cc,0x3dcccccd,pcVar12);
  }
LAB_1006daec:
  fVar3 = *(float *)(PTR_DAT_104aa844 + 0x10);
  if ((*(int *)(param_1 + 0x7f0) == 0) && (*(char *)(param_1 + 0x7f) != '\0')) {
    *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x7d4);
    *(undefined4 *)(param_1 + 0x7f0) = 1;
    iVar6 = RandomInt(0,100);
    if (iVar6 < 0x32) {
      afStack_18[0] = 1.0;
    }
    else {
      afStack_18[0] = -1.0;
    }
    fVar8 = (float10)RandomFloat(0x42ae0000,0x42ba0000);
    *(float *)(param_1 + 0x7f8) = (float)(fVar8 * (float10)afStack_18[0]);
  }
  iVar6 = *(int *)(param_1 + 0x7f0);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x7d4) = *(undefined4 *)(param_1 + 0x81c);
    *(undefined4 *)(param_1 + 0x7e4) = *(undefined4 *)(param_1 + 0x820);
    *(undefined4 *)(param_1 + 0x7e8) = *(undefined4 *)(param_1 + 0x824);
    *(undefined4 *)(param_1 + 0x7ec) = *(undefined4 *)(param_1 + 0x828);
    fVar8 = (float10)FUN_100c8250();
    if (fVar8 <= (float10)*(float *)(param_1 + 0x808)) {
      fVar9 = (float10)FUN_100c8250();
      fVar8 = (float10)0;
      if (fVar8 < (float10)*(float *)(param_1 + 0x808)) {
        fVar8 = (float10)*(float *)(param_1 + 0x804);
      }
      fVar4 = *(float *)(param_1 + 0x80c);
      *(float *)(param_1 + 0x80c) =
           *(float *)(param_1 + 0x810) * fVar3 + *(float *)(param_1 + 0x80c);
      *(float *)(param_1 + 0x810) = *(float *)(param_1 + 0x810) - fVar3 * 5.0;
      fVar10 = (float10)fsin((float10)fVar4);
      *(float *)(param_1 + 0x7e8) =
           (float)(((float10)1 -
                   ((fVar9 - (float10)*(float *)(param_1 + 0x808)) +
                   (float10)*(float *)(param_1 + 0x804)) / fVar8) * (float10)6.0 * fVar10 +
                  (float10)*(float *)(param_1 + 0x7e8));
    }
  }
  else if (iVar6 == 1) {
    fVar4 = (*(float *)(param_1 + 0x7d4) - *(float *)(param_1 + 0x7f4)) /
            (*(float *)(param_1 + 0x838) - *(float *)(param_1 + 0x7f4));
    fVar4 = fVar4 * fVar4;
    *(float *)(param_1 + 0x7ec) = *(float *)(param_1 + 0x7f8) * fVar4;
    if (*(float *)(param_1 + 0x7d4) < *(float *)(param_1 + 0x838) - 2.0) {
      *(float *)(param_1 + 0x7e0) =
           (1.0 - fVar4) * *(float *)(param_1 + 0x7fc) * fVar3 + *(float *)(param_1 + 0x7e0);
    }
    else {
      *(undefined4 *)(param_1 + 0x7f0) = 2;
    }
  }
  else if (iVar6 == 2) {
    pcVar5 = *(code **)(*(int *)(param_1 + -4) + 0x24);
    piVar1 = (int *)(param_1 + -4);
    fVar4 = (*(float *)(param_1 + 0x7d4) - *(float *)(param_1 + 0x7f4)) /
            (*(float *)(param_1 + 0x838) - *(float *)(param_1 + 0x7f4));
    *(float *)(param_1 + 0x7ec) = fVar4 * fVar4 * *(float *)(param_1 + 0x7f8);
    *(float *)(param_1 + 0x7e0) =
         ((*(float *)(param_1 + 0x838) - *(float *)(param_1 + 0x7d4)) - 0.5) * fVar3 * 10.0 +
         *(float *)(param_1 + 0x7e0);
    afStack_18[0] = (float)(*pcVar5)();
    pcVar5 = *(code **)(*piVar1 + 0x24);
    fVar8 = (float10)fsin(((float10)(int)afStack_18[0] * (float10)10.0 +
                          (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) * (float10)2.33);
    *(float *)(param_1 + 0x7ec) =
         (float)(fVar8 * (float10)fVar3 * (float10)5.0 + (float10)*(float *)(param_1 + 0x7ec));
    afStack_18[0] = (float)(*pcVar5)();
    pcVar5 = *(code **)(*piVar1 + 0x24);
    fVar8 = (float10)fsin(((float10)(int)afStack_18[0] * (float10)10.0 +
                          (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) * (float10)4.0);
    *(float *)(param_1 + 0x7e4) =
         (float)(fVar8 * (float10)fVar3 * (float10)7.0 + (float10)*(float *)(param_1 + 0x7e4));
    afStack_18[0] = (float)(*pcVar5)();
    pcVar5 = *(code **)(*piVar1 + 0x24);
    fVar8 = (float10)fsin(((float10)(int)afStack_18[0] * (float10)10.0 +
                          (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) * (float10)4.0);
    *(float *)(param_1 + 0x7e0) =
         (float)(fVar8 * (float10)fVar3 * (float10)0.75 + (float10)*(float *)(param_1 + 0x7e0));
    afStack_18[0] = (float)(*pcVar5)();
    fVar8 = (float10)fsin(((float10)(int)afStack_18[0] * (float10)10.0 +
                          (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) * (float10)3.333);
    fVar8 = fVar8 * (float10)fVar3 * (float10)0.75 + (float10)*(float *)(param_1 + 0x7e0);
    *(float *)(param_1 + 0x7e0) = (float)(fVar8 - fVar8 * (float10)fVar3);
  }
  pfVar2 = (float *)(param_1 + 0x7cc);
  fStack_c = *(float *)(param_1 + 0x814) - *pfVar2;
  fStack_8 = *(float *)(param_1 + 0x818) - *(float *)(param_1 + 2000);
  fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)(fStack_8 * fStack_8 + fStack_c * fStack_c);
  afStack_18[2] = (float)fVar8;
  if (*(int *)(param_1 + 0x7f0) == 0) {
    if ((float10)2.0 < fVar8 - (float10)*(float *)(param_1 + 0x898)) {
      afStack_18[1] = 5.0;
      fVar8 = (float10)FUN_100c8250();
      afStack_18[0] = (float)(fVar8 + (float10)5.0);
      FUN_1000e5a0(afStack_18);
      FUN_1000e4f0(afStack_18 + 1);
      fVar8 = (float10)afStack_18[2];
      *(float *)(param_1 + 0x810) = (float)(fVar8 + fVar8);
      if ((float10)30.0 < fVar8 + fVar8) {
        *(float *)(param_1 + 0x810) = (float)(float10)30.0;
      }
    }
    *(float *)(param_1 + 0x840 + *(int *)(param_1 + 0x890) * 4) = (float)fVar8;
    *(int *)(param_1 + 0x890) = *(int *)(param_1 + 0x890) + 1;
    if (*(int *)(param_1 + 0x890) < 0x14) {
      if (*(int *)(param_1 + 0x894) < 0x14) {
        *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x894) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x890) = 0;
      *(undefined4 *)(param_1 + 0x894) = 0x14;
    }
    afStack_18[2] = *(float *)(param_1 + 0x894);
    *(undefined4 *)(param_1 + 0x898) = 0;
    if (afStack_18[2] != 0.0) {
      iVar6 = 0;
      if (0 < (int)afStack_18[2]) {
        pfVar7 = (float *)(param_1 + 0x840);
        do {
          fVar4 = *pfVar7;
          iVar6 = iVar6 + 1;
          pfVar7 = pfVar7 + 1;
          *(float *)(param_1 + 0x898) = fVar4 + *(float *)(param_1 + 0x898);
        } while (iVar6 < *(int *)(param_1 + 0x894));
      }
      *(float *)(param_1 + 0x898) = *(float *)(param_1 + 0x898) / (float)(int)afStack_18[2];
    }
  }
  fVar8 = fVar8 * (float10)0.05;
  if ((float10)1 < fVar8) {
    fVar8 = (float10)1;
  }
  fVar9 = (float10)115.0 * fVar8 * fVar8;
  fVar10 = (float10)fVar3;
  fVar11 = (float10)fStack_c * fVar9 * fVar10 + (float10)*(float *)(param_1 + 0x7d8);
  fVar9 = (float10)fStack_8 * fVar9 * fVar10 + (float10)*(float *)(param_1 + 0x7dc);
  fVar8 = fVar8 * fVar8 * (float10)6.0 + (float10)2.0;
  *(float *)(param_1 + 0x7d8) = (float)(fVar11 - fVar8 * fVar11 * fVar10);
  *(float *)(param_1 + 0x7dc) = (float)(fVar9 - fVar8 * fVar9 * fVar10);
  *pfVar2 = (float)((float10)*pfVar2 + (float10)*(float *)(param_1 + 0x7d8) * fVar10);
  *(float *)(param_1 + 2000) =
       (float)((float10)*(float *)(param_1 + 0x7dc) * fVar10 + (float10)*(float *)(param_1 + 2000));
  *(float *)(param_1 + 0x7d4) =
       (float)((float10)*(float *)(param_1 + 0x7e0) * fVar10 + (float10)*(float *)(param_1 + 0x7d4))
  ;
  FUN_10041f00(pfVar2);
  FUN_100440f0(pfVar2);
  FUN_10041f30(param_1 + 0x7e4);
  FUN_100441f0(param_1 + 0x7e4);
  return;
}



undefined4 * FUN_1006e080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = CFootPlannerStand::vftable;
  return puVar1;
}



undefined4 * __thiscall FUN_1006e0a0(undefined4 *param_1,byte param_2)

{
  *param_1 = IStepInfo::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 __fastcall FUN_1006e0c0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x94);
}



undefined4 __fastcall FUN_1006e0d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(0);
  iVar2 = (**(code **)(*param_1 + 0x28))(1);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return 1;
    }
  }
  else if (iVar2 == 0) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_1006e110(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + 3) * 0x1c);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  uVar2 = puVar1[3];
  param_2[2] = puVar1[2];
  param_2[3] = uVar2;
  puVar1 = (undefined4 *)(param_1 + 100 + param_3 * 0x1c);
  param_2[4] = *puVar1;
  uVar2 = puVar1[2];
  param_2[5] = puVar1[1];
  param_2[6] = uVar2;
  return;
}



void __thiscall FUN_1006e170(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + 5) * 0x1c);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  uVar2 = puVar1[3];
  param_2[2] = puVar1[2];
  param_2[3] = uVar2;
  puVar1 = (undefined4 *)(param_1 + 0x9c + param_3 * 0x1c);
  param_2[4] = *puVar1;
  uVar2 = puVar1[2];
  param_2[5] = puVar1[1];
  param_2[6] = uVar2;
  return;
}



undefined4 __fastcall FUN_1006e1d0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(0);
  iVar2 = (**(code **)(*param_1 + 0x28))(1);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      *unaff_ESI = 1;
      return 1;
    }
  }
  else if (iVar2 == 0) {
    *unaff_ESI = 0;
    return 1;
  }
  return 0;
}



uint __fastcall FUN_1006e220(int *param_1)

{
  uint uVar1;
  int unaff_ESI;
  uint *unaff_retaddr;
  int *piStack_4;
  
  piStack_4 = param_1;
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x14))(&piStack_4);
    if ((char)uVar1 != '\0') {
      *unaff_retaddr = (uint)(unaff_ESI == 0);
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}



void FUN_1006e260(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  *param_1 = *param_3 + (*param_4 - *param_3) * param_2;
  param_1[1] = (fVar1 - fVar2) * param_2 + param_3[1];
  param_1[2] = param_2 * (fVar3 - fVar4) + param_3[2];
  return;
}



undefined4 FUN_1006e2a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102bebf0(param_3,param_4,param_2,param_1);
  return param_1;
}



void __fastcall FUN_1006e2d0(undefined4 *param_1)

{
  param_1[0x25] = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[6] = 0xffffffff;
  *param_1 = StepInfo::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



float10 __fastcall FUN_1006e300(int param_1)

{
  return (float10)*(float *)(param_1 + 0x14);
}



float10 __fastcall FUN_1006e310(int param_1)

{
  return (float10)*(float *)(param_1 + 0xc);
}



void __thiscall FUN_1006e320(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (param_2 - *(float *)(param_1 + 0x10)) / *(float *)(param_1 + 0x14);
  if (((fVar1 < 0.0) || (fVar1 <= 1.0)) && (fVar1 < 0.0)) {
    return;
  }
  return;
}



undefined4 __thiscall FUN_1006e360(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = *(undefined4 **)param_1[8];
  fVar2 = (float10)(**(code **)(*param_1 + 0x14))(param_3,param_1 + 9,param_1 + 0x17);
  (*(code *)*puVar1)(unaff_retaddr,(float)fVar2);
  return unaff_retaddr;
}



undefined4 __thiscall FUN_1006e3a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = *(undefined4 **)param_1[7];
  fVar2 = (float10)(**(code **)(*param_1 + 0x14))(param_3,param_1 + 0x14,param_1 + 0x22);
  (*(code *)*puVar1)(unaff_retaddr,(float)fVar2);
  return unaff_retaddr;
}



undefined4 __thiscall FUN_1006e3e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = *(undefined4 **)param_1[8];
  fVar2 = (float10)(**(code **)(*param_1 + 0x14))(param_3,param_1 + 0x10,param_1 + 0x1e);
  (*(code *)*puVar1)(unaff_retaddr,(float)fVar2);
  return unaff_retaddr;
}



int __thiscall FUN_1006e420(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  int unaff_retaddr;
  float fVar6;
  
  fVar4 = (float10)(**(code **)(*param_1 + 0x14))(param_3);
  iVar2 = 0;
  pfVar3 = (float *)(param_1 + 0x1b);
  do {
    fVar6 = (float)fVar4;
    FUN_10062f10(3,&DAT_10392fc4,iVar2);
    fVar5 = (float10)FUN_10061980(fVar6);
    pfVar1 = pfVar3 + -0xe;
    fVar6 = *pfVar3;
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 1;
    *(float *)(unaff_retaddr + -4 + iVar2 * 4) =
         (float)(((float10)fVar6 - (float10)*pfVar1) * fVar5 + (float10)*pfVar1);
  } while (iVar2 < 3);
  fVar6 = (float)fVar5;
  FUN_10062eb0(2,0);
  fVar4 = (float10)FUN_10061980(fVar6);
  fVar5 = (float10)FUN_10061ff0(2,"height");
  *(float *)(unaff_retaddr + 8) =
       (float)(fVar5 * (float10)(float)fVar4 + (float10)*(float *)(unaff_retaddr + 8));
  return unaff_retaddr;
}



void __thiscall
FUN_1006e4d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  *(undefined4 *)(param_1 + 0xc) = param_7;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_9 == 0) {
    iVar4 = *(int *)(param_5 + 0x40);
  }
  else {
    iVar4 = *(int *)(param_5 + 0x50);
  }
  iVar4 = iVar4 * 0x30 + *(int *)(param_6 + 0x52c);
  FUN_102bed10(iVar4,&local_20);
  FUN_102bb740(iVar4,3,&local_5c);
  *(undefined4 *)(param_1 + 0x34) = local_5c;
  *(undefined4 *)(param_1 + 0x38) = local_58;
  *(undefined4 *)(param_1 + 0x3c) = local_54;
  *(undefined4 *)(param_1 + 0x24) = local_20;
  *(undefined4 *)(param_1 + 0x28) = local_1c;
  *(undefined4 *)(param_1 + 0x2c) = local_18;
  *(undefined4 *)(param_1 + 0x30) = local_14;
  if (param_9 == 0) {
    iVar4 = *(int *)(param_5 + 0x44);
  }
  else {
    iVar4 = *(int *)(param_5 + 0x54);
  }
  iVar4 = iVar4 * 0x30 + *(int *)(param_6 + 0x52c);
  FUN_102bed10(iVar4,&local_20);
  FUN_102bb740(iVar4,3,&local_5c);
  *(undefined4 *)(param_1 + 0x50) = local_5c;
  *(undefined4 *)(param_1 + 0x54) = local_58;
  *(undefined4 *)(param_1 + 0x58) = local_54;
  *(undefined4 *)(param_1 + 0x40) = local_20;
  *(undefined4 *)(param_1 + 0x44) = local_1c;
  *(undefined4 *)(param_1 + 0x48) = local_18;
  *(undefined4 *)(param_1 + 0x4c) = local_14;
  if (param_9 == 0) {
    uVar3 = *(undefined4 *)(param_5 + 0x40);
  }
  else {
    uVar3 = *(undefined4 *)(param_5 + 0x50);
  }
  puVar1 = (undefined4 *)FUN_10060580(local_10,param_3,uVar3,param_8);
  puVar2 = (undefined4 *)FUN_10060670(local_2c,param_3,uVar3,param_8);
  *(undefined4 *)(param_1 + 0x6c) = *puVar2;
  *(undefined4 *)(param_1 + 0x70) = puVar2[1];
  *(undefined4 *)(param_1 + 0x74) = puVar2[2];
  *(undefined4 *)(param_1 + 0x5c) = *puVar1;
  *(undefined4 *)(param_1 + 0x60) = puVar1[1];
  *(undefined4 *)(param_1 + 100) = puVar1[2];
  *(undefined4 *)(param_1 + 0x68) = puVar1[3];
  if (param_9 == 0) {
    uVar3 = *(undefined4 *)(param_5 + 0x44);
  }
  else {
    uVar3 = *(undefined4 *)(param_5 + 0x54);
  }
  puVar1 = (undefined4 *)FUN_10060580(local_10,param_3,uVar3,param_8);
  puVar2 = (undefined4 *)FUN_10060670(local_2c,param_3,uVar3,param_8);
  *(undefined4 *)(param_1 + 0x88) = *puVar2;
  *(undefined4 *)(param_1 + 0x8c) = puVar2[1];
  *(undefined4 *)(param_1 + 0x90) = puVar2[2];
  *(undefined4 *)(param_1 + 0x78) = *puVar1;
  *(undefined4 *)(param_1 + 0x7c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x80) = puVar1[2];
  *(undefined4 *)(param_1 + 0x84) = puVar1[3];
  if (param_9 == 0) {
    iVar4 = *(int *)(param_5 + 0x50);
  }
  else {
    iVar4 = *(int *)(param_5 + 0x40);
  }
  FUN_102bb740(iVar4 * 0x30 + *(int *)(param_6 + 0x52c),3,&local_38);
  local_44 = *(float *)(param_1 + 0x34) - local_38;
  local_40 = *(float *)(param_1 + 0x38) - local_34;
  local_3c = *(float *)(param_1 + 0x3c) - local_30;
  local_50 = *(float *)(param_1 + 0x6c) - local_38;
  local_4c = *(float *)(param_1 + 0x70) - local_34;
  local_48 = *(float *)(param_1 + 0x74) - local_30;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fVar5 = (float10)FUN_103246f0();
  *(float *)(param_1 + 0x94) = (float)(fVar5 * (float10)57.295776);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1006e7c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  iVar4 = 0;
  if ((_DAT_104e75ac & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_104e75b4) != 0) {
    iVar4 = 0;
    do {
      if (iVar4 == 0) {
        iVar3 = *(int *)(iVar2 + 0x40);
        iVar8 = *(int *)(iVar2 + 0x44);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x50);
        iVar8 = *(int *)(iVar2 + 0x54);
      }
      if (iVar4 == 0) {
        uVar5 = *(undefined4 *)(iVar2 + 0x3c);
        uVar6 = *(undefined4 *)(iVar2 + 0x38);
      }
      else {
        uVar5 = *(undefined4 *)(iVar2 + 0x4c);
        uVar6 = *(undefined4 *)(iVar2 + 0x48);
      }
      iVar7 = param_1 + iVar4 * 0x1c;
      FUN_10028bd0(uVar6,uVar5,iVar3,iVar7 + 100,*(undefined4 *)(iVar1 + 0x52c));
      puVar9 = auStack_30;
      uVar5 = FUN_1005ff30(auStack_7c,0,iVar8,0);
      uVar6 = FUN_1005fed0(auStack_70,0,iVar8,0);
      FUN_102bec30(uVar6,uVar5,puVar9);
      FUN_102bb940(iVar3 * 0x30 + *(int *)(iVar1 + 0x52c),auStack_30,auStack_60);
      iVar3 = param_1 + (iVar4 + 5) * 0x1c;
      FUN_102bed10(auStack_60,iVar3);
      iVar7 = iVar7 + 0x9c;
      FUN_102bb740(auStack_60,3,iVar7);
      FUN_102bec30(iVar3,iVar7,iVar8 * 0x30 + *(int *)(iVar1 + 0x52c));
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}



int __thiscall FUN_1006e950(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x20 + param_2 * 0x18);
  if (*(int *)(param_1 + 0x2c + param_2 * 0x18) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)*puVar1;
    puVar1[5] = iVar2;
  }
  FUN_100644c0();
  fVar3 = (float10)FUN_10063340();
  if ((iVar2 != 0) && ((float10)*(float *)(iVar2 + 0x10) <= fVar3)) {
    return iVar2;
  }
  return 0;
}



void __thiscall FUN_1006e9a0(int param_1,float param_2)

{
  undefined4 *puVar1;
  int *_Dst;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0xc);
  iVar4 = 2;
  do {
    if (*piVar3 != 0) {
      puVar1 = *(undefined4 **)piVar3[-3];
      piVar3[2] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        fVar2 = (float)puVar1[5] + (float)puVar1[4];
        if ((!NAN(fVar2) && !NAN(param_2)) && fVar2 < param_2 != (fVar2 == param_2)) {
          (**(code **)*puVar1)(1);
          _Dst = (int *)piVar3[-3];
          piVar3[2] = *_Dst;
          if (0 < *piVar3 + -1) {
            _memmove(_Dst,_Dst + 1,(*piVar3 + -1) * 4);
          }
          *piVar3 = *piVar3 + -1;
        }
      }
    }
    piVar3 = piVar3 + 6;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1006ea10(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_ESI;
  undefined4 *puVar8;
  int unaff_EDI;
  int iVar9;
  undefined1 auStack_ce [6];
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int local_b8;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [60];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  undefined4 uStack_4;
  
  FUN_1006e9a0(param_2);
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(param_1 + 0x20);
    *(int *)(param_1 + 0x34) = iVar7;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x38);
    *(int *)(param_1 + 0x4c) = iVar3;
  }
  if ((iVar7 != 0) && ((iVar3 == 0 || (*(float *)(iVar7 + 0x10) <= *(float *)(iVar3 + 0x10))))) {
    iVar3 = iVar7;
  }
  if (*(int *)(param_1 + 0xc4) != iVar3) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 8))(iVar3);
    }
    *(int *)(param_1 + 0xc4) = iVar3;
  }
  local_b8 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  local_c4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  iVar7 = 0;
  do {
    if (iVar7 == 0) {
      uStack_c0 = *(undefined4 *)(local_b8 + 0x40);
      uStack_bc = *(undefined4 *)(local_b8 + 0x44);
    }
    else {
      uStack_c0 = *(undefined4 *)(local_b8 + 0x50);
      uStack_bc = *(undefined4 *)(local_b8 + 0x54);
    }
    puVar4 = (undefined4 *)(param_1 + 0x20 + iVar7 * 0x18);
    if (*(int *)(param_1 + 0x2c + iVar7 * 0x18) == 0) {
LAB_1006ec63:
      uVar6 = FUN_1005fdd0(param_2,&uStack_c8);
      puVar4 = (undefined4 *)FUN_10060670(auStack_84,uVar6,uStack_c0,uStack_c8);
      iVar3 = param_1 + iVar7 * 0x1c;
      *(undefined4 *)(iVar3 + 100) = *puVar4;
      *(undefined4 *)(iVar3 + 0x68) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x6c) = puVar4[2];
      puVar5 = (undefined4 *)FUN_10060580(auStack_10,uVar6,uStack_c0,uStack_c8);
      puVar4 = (undefined4 *)(param_1 + (iVar7 + 3) * 0x1c);
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      puVar4[3] = puVar5[3];
      puVar5 = (undefined4 *)FUN_10060670(auStack_78,uVar6,uStack_bc,uStack_c8);
      *(undefined4 *)(iVar3 + 0x9c) = *puVar5;
      *(undefined4 *)(iVar3 + 0xa0) = puVar5[1];
      *(undefined4 *)(iVar3 + 0xa4) = puVar5[2];
      puVar8 = (undefined4 *)FUN_10060580(auStack_20,uVar6,uStack_bc,uStack_c8);
      puVar5 = (undefined4 *)(param_1 + (iVar7 + 5) * 0x1c);
      *puVar5 = *puVar8;
      puVar5[1] = puVar8[1];
      puVar5[2] = puVar8[2];
      puVar5[3] = puVar8[3];
    }
    else {
      piVar1 = *(int **)*puVar4;
      puVar4[5] = piVar1;
      if (piVar1 == (int *)0x0) goto LAB_1006ec63;
      iVar3 = 0;
      if ((_DAT_104e7624 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e762c) == 0) goto LAB_1006ec63;
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(auStack_3c,param_2);
      pcVar2 = *(code **)(*piVar1 + 8);
      iVar3 = param_1 + iVar7 * 0x1c;
      *(undefined4 *)(iVar3 + 100) = *puVar4;
      *(undefined4 *)(iVar3 + 0x68) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x6c) = puVar4[2];
      puVar5 = (undefined4 *)(*pcVar2)(auStack_38,uStack_4);
      puVar4 = (undefined4 *)(unaff_EDI + (iVar7 + 3) * 0x1c);
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      puVar4[3] = puVar5[3];
      uStack_ac = *(undefined4 *)(unaff_ESI + 0x6c);
      uStack_a8 = *(undefined4 *)(unaff_ESI + 0x70);
      fStack_a4 = *(float *)(unaff_ESI + 0x74) + 12.0;
      iVar9 = 1;
      (**(code **)(*DAT_104f31ac + 0xc))(unaff_ESI + 0x6c,&uStack_ac,0,0,0xff,1,0);
      unaff_EDI = *(int *)(iVar9 + 0x88);
      unaff_ESI = *(int *)(iVar9 + 0x8c);
      (**(code **)(*DAT_104f31ac + 0xc))(iVar9 + 0x88,auStack_ce + -0x12,0xff,0xff,0,1,0);
    }
    puVar8 = (undefined4 *)(iVar3 + 100);
    uStack_a8 = *puVar8;
    fStack_a4 = *(float *)(iVar3 + 0x68);
    fStack_a0 = *(float *)(iVar3 + 0x6c) + 12.0;
    (**(code **)(*DAT_104f31ac + 0xc))(puVar8,&uStack_a8,0,0,0x80,1,0);
    uStack_ac = *(undefined4 *)(iVar3 + 0x9c);
    uStack_a8 = *(undefined4 *)(iVar3 + 0xa0);
    puVar5 = &uStack_ac;
    fStack_a4 = *(float *)(iVar3 + 0xa4) + 12.0;
    (**(code **)(*DAT_104f31ac + 0xc))(iVar3 + 0x9c,puVar5,0x80,0x80,0,1,0);
    FUN_102bec30(puVar4,puVar8,&fStack_a4);
    (**(code **)(*DAT_104f31ac + 0x24))(&fStack_a4,0x41200000,0);
    FUN_102bec30(puVar5 + (iVar7 + 5) * 7,iVar3 + 0x9c,auStack_b0);
    (**(code **)(*DAT_104f31ac + 0x24))(auStack_b0,0x41200000,0);
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      return;
    }
  } while( true );
}



void __fastcall FUN_1006eea0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x30);
  do {
    piVar4 = piVar3 + -6;
    piVar3[-3] = 0;
    if (-1 < piVar3[-4]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-5] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-2] = iVar1;
    if (-1 < piVar3[-4]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-5] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



void __thiscall FUN_1006ef10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 1;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



undefined4 * __thiscall FUN_1006ef50(undefined4 *param_1,byte param_2)

{
  FUN_1006eea0();
  param_1[2] = IDemoPolishEvent::vftable;
  *param_1 = ILowerBodyObserver::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1006ef80(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x10);
    local_14 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
    local_10 = *(int *)(*(int *)(param_1 + 4) + 0x20);
    if ((local_14 != 0) && (local_10 != 0)) {
      local_20 = 0;
      local_24 = 0;
      local_1c = *(float *)(param_2 + 4);
      fVar7 = (float10)FUN_100603c0(local_1c,0x3e4ccccd,0x3f800000);
      local_8 = FUN_1005fdd0(local_1c,&local_20);
      local_c = FUN_1005fdd0((float)fVar7,&local_24);
      iVar2 = FUN_10001310(0x98);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_1006e2d0();
      }
      iVar2 = FUN_10001310(0x98);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_1006e2d0();
      }
      fVar8 = (float10)FUN_10061ff0(1,"2_step_duration_first_step_percentage");
      local_18 = (float)fVar8;
      fVar8 = (float10)FUN_10061ff0(1,"2_step_min_total_duration");
      fVar7 = (float10)(float)fVar7 - (float10)local_1c;
      if (fVar7 < fVar8) {
        fVar7 = fVar8;
      }
      iVar5 = FUN_10060740(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),0);
      local_1c = (float)(uint)(iVar5 != 1);
      pcVar1 = *(code **)(*piVar3 + 0x30);
      fVar9 = *(float *)(*(int *)(param_1 + 4) + 0x18);
      piVar3[4] = *(int *)(param_2 + 4);
      piVar3[7] = (int)&PTR_vftable_104a86d0;
      piVar3[8] = (int)&PTR_vftable_104a86d4;
      piVar3[6] = iVar5;
      piVar3[5] = (int)((float)fVar7 * local_18);
      uVar10 = local_20;
      uVar11 = local_24;
      iVar2 = iVar5;
      local_4 = fVar9;
      (*pcVar1)(local_8,local_c,local_10,local_14,fVar9,local_20,local_24);
      piVar4[4] = (int)(*(float *)((int)local_1c + 4) + (float)piVar3[5]);
      piVar4[7] = (int)&PTR_vftable_104a86d0;
      piVar4[8] = (int)&PTR_vftable_104a86d4;
      piVar4[5] = (int)((1.0 - unaff_EDI) * fVar9);
      piVar3[6] = iVar2;
      (**(code **)(*piVar4 + 0x30))
                ((float)fVar7,unaff_EBP,unaff_ESI,unaff_EBX,local_24,uVar11,uVar10);
      iVar6 = FUN_10159b30(*(undefined4 *)(param_1 + 0x2c + iVar5 * 0x18));
      *(int **)(*(int *)(param_1 + 0x20 + iVar5 * 0x18) + iVar6 * 4) = piVar3;
      iVar5 = FUN_10159b30(*(undefined4 *)(param_1 + 0x2c + iVar2 * 0x18));
      *(int **)(*(int *)(param_1 + 0x20 + iVar2 * 0x18) + iVar5 * 4) = piVar4;
    }
  }
  return;
}



undefined4 * FUN_1006f1e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(200);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = CFootStepperStand::vftable;
  puVar1[3] = 0;
  puVar1[2] = CStepInPlaceEvent::vftable;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  FUN_1006ef10(puVar1);
  puVar1[0x31] = 0;
  return puVar1;
}



undefined ** FUN_1006f240(void)

{
  return &PTR_LAB_104a86dc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006f250(void)

{
  if ((_DAT_104e9d00 & 1) == 0) {
    _DAT_104e9d00 = _DAT_104e9d00 | 1;
    FUN_100c78d0(&DAT_104e9b98,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e9bd4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104e9c10,"m_flFadeStartDist",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9c4c,"m_flFadeDist",0x4cc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e9c88,"m_flTranslucencyLimit",0x4d0,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e9cc4,"m_iBackgroundModelIndex",0x4d4,4,0,0);
  }
  FUN_100c7610(&DAT_104e9bd4,5,"DT_FuncAreaPortalWindow");
  return 1;
}



void __fastcall FUN_1006f330(int param_1)

{
  *(undefined1 *)(param_1 + 0x51) = 0xff;
  return;
}



void __fastcall FUN_1006f3a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = FUN_10173660();
  fVar3 = (float10)FUN_100b8510(uVar1);
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    fVar4 = (float10)(float)fVar3;
  }
  else {
    fVar4 = (float10)FUN_1001a720();
    fVar4 = fVar4 * (float10)(float)fVar3;
  }
  FUN_10030af0((float)fVar4,*(undefined4 *)(param_1 + 0x4c8),*(undefined4 *)(param_1 + 0x4cc),
               *(undefined4 *)(param_1 + 0x4d0),0x3f800000);
  return;
}



undefined4 __fastcall FUN_1006f410(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_EDI;
  float10 fVar6;
  
  if ((char)param_1[0x1e] != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x28))();
    if (iVar3 != 0) {
      iVar3 = *DAT_104f31b8;
      uVar4 = (**(code **)(*param_1 + 0x28))();
      iVar3 = (**(code **)(iVar3 + 0x24))(uVar4);
      if (iVar3 != 1) {
        return 0;
      }
      iVar3 = *DAT_104f31a8;
      piVar1 = param_1 + -1;
      fVar6 = (float10)FUN_1006f3a0();
      (**(code **)(iVar3 + 0x10))((float)fVar6);
      puVar2 = (undefined4 *)*DAT_104f31a8;
      uVar4 = (**(code **)(*piVar1 + 0x2c))(unaff_EDI >> 0x1f);
      uVar4 = (**(code **)(*piVar1 + 0x28))(uVar4);
      uVar4 = (**(code **)(*param_1 + 0x28))(uVar4);
      (*(code *)*puVar2)(piVar1,uVar4);
      if (-1 < param_1[0x134]) {
        (**(code **)(*DAT_104f31a8 + 0x10))(0x3f800000);
        iVar3 = (**(code **)(*DAT_104f31b8 + 4))(param_1[0x134]);
        if (iVar3 != 0) {
          iVar5 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar3);
          if (iVar5 == 1) {
            puVar2 = (undefined4 *)*DAT_104f31a8;
            uVar4 = (**(code **)(*piVar1 + 0x2c))(unaff_EDI >> 0x1f);
            uVar4 = (**(code **)(*piVar1 + 0x28))(uVar4);
            (*(code *)*puVar2)(piVar1,iVar3,uVar4);
          }
        }
      }
      return 1;
    }
  }
  return 0;
}



undefined * FUN_1006f540(void)

{
  return &DAT_104a871c;
}



undefined ** FUN_1006f550(void)

{
  return &PTR_LAB_104a8738;
}



void __fastcall FUN_1006f560(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char extraout_var;
  int *piVar3;
  int *unaff_ESI;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined1 auStack_a [2];
  undefined4 local_8 [2];
  
  FUN_10283af0(0,0,1);
  *(undefined4 *)(param_1 + 0x8f0) = local_8[0];
  FUN_10283770();
  iVar2 = *DAT_104f31b8;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  iVar2 = (**(code **)(iVar2 + 0x3c))(uVar1);
  if (iVar2 != 1) {
    Warning("Encountered func_breakablesurf that has a material applied to more than one surface!\n"
           );
    FUN_10283a30("debug/debugempty","Other textures",1);
    return;
  }
  iVar2 = *DAT_104f31b8;
  puVar7 = local_8;
  (**(code **)(*(int *)(param_1 + 4) + 0x28))(1,puVar7);
  cVar6 = extraout_var;
  (**(code **)(iVar2 + 0x40))();
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x2c))("$crackmaterial",auStack_a + -0xf,0);
  if (cVar6 == '\0') {
    FUN_10283860(puVar7);
    return;
  }
  uVar5 = 1;
  pcVar4 = "ClientEffect textures";
  uVar1 = (**(code **)(*piVar3 + 0x18))("ClientEffect textures",1);
  FUN_10283a30(uVar1,pcVar4,uVar5);
  return;
}



undefined1 __fastcall FUN_1006f650(int param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x4f0) == '\0') {
    uVar1 = FUN_10040900();
    return uVar1;
  }
  return 1;
}



undefined4 __thiscall FUN_1006f670(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x4f0) != '\0') {
    if (param_1 == 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x4c4;
    }
    (**(code **)(*DAT_104f31a8 + 0x7c))(iVar1);
    if (*(char *)(param_1 + 0x4f0) != '\0') {
      param_2 = param_2 | 0x80000000;
    }
  }
  FUN_100437c0(param_2);
  (**(code **)(*DAT_104f31a8 + 0x7c))(0);
  return 0;
}



uint __thiscall FUN_1006f6e0(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$basetexture",&param_2);
  *(uint *)(param_1 + 4) = uVar1;
  return uVar1 & 0xffffff00;
}



void __thiscall FUN_1006f710(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_BreakableSurface::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1006f745. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x38))();
  return;
}



void __thiscall FUN_1006f750(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined1 local_8;
  undefined1 local_4;
  
  fVar1 = param_4 * 255.0;
  local_8 = SUB41(param_3 * 255.0 + 8388608.0,0);
  param_4._0_1_ = SUB41(param_5 * 255.0 + 8388608.0,0);
  param_3._0_1_ = SUB41(param_2 * 255.0 + 8388608.0,0);
  local_4 = SUB41(fVar1 + 8388608.0,0);
  **(undefined4 **)(param_1 + 0xe0) =
       CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,param_3._0_1_),local_8),local_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006f7c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  undefined *puStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  char local_3c [60];
  
  if ((_DAT_104e9ff0 & 1) == 0) {
    _DAT_104e9ff0 = _DAT_104e9ff0 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104e9d20;
    pcStack_60 = (code *)0x1006f7f0;
    FUN_100c78d0();
    pcStack_60 = (code *)&LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    pcStack_68 = (char *)0x0;
    puStack_6c = (undefined *)0x0;
    pcStack_70 = "baseclass";
    puStack_74 = &DAT_104e9d5c;
    pcStack_78 = (code *)0x1006f80e;
    FUN_100c7730();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x4cc;
    FUN_100c78d0(&DAT_104e9d98,"m_nNumWide");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4d0;
    pcStack_58 = "m_nNumHigh";
    puStack_5c = &DAT_104e9dd4;
    pcStack_60 = (code *)0x1006f845;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77d0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x4d4;
    pcStack_70 = "m_flPanelWidth";
    puStack_74 = &DAT_104e9e10;
    pcStack_78 = (code *)0x1006f862;
    FUN_100c7640();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x4d8;
    FUN_100c7640(&DAT_104e9e4c,"m_flPanelHeight");
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0x4dc;
    pcStack_58 = "m_vNormal";
    puStack_5c = &DAT_104e9e88;
    pcStack_60 = (code *)0x1006f89f;
    FUN_100c7690();
    pcStack_60 = FUN_100c77e0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x4e8;
    pcStack_70 = "m_vCorner";
    puStack_74 = &DAT_104e9ec4;
    pcStack_78 = (code *)0x1006f8bc;
    FUN_100c7690();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x4f4;
    FUN_100c78d0(&DAT_104e9f00,"m_bIsBroken");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4f8;
    pcStack_58 = "m_nSurfaceType";
    puStack_5c = &DAT_104e9f3c;
    pcStack_60 = (code *)0x1006f8f3;
    FUN_100c78d0();
    pcStack_60 = (code *)0x1;
    puStack_64 = (undefined *)0x8f8;
    pcStack_68 = "m_noGhostCollision";
    puStack_6c = &DAT_104e9f78;
    pcStack_70 = "j";
    FUN_10144f50();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x51c;
    apcStack_84[0] = local_3c;
    apcStack_84[1] = "m_RawPanelBitVec[ 0 ]";
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e9fb4,"m_RawPanelBitVec",0x51c,1,0x100);
  }
  pcStack_48 = (code *)0x10393530;
  uStack_4c = 0xb;
  puStack_50 = &DAT_104e9d5c;
  uStack_54 = 0x1006f96d;
  FUN_100c7610();
  return 1;
}



void __thiscall FUN_1006f980(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char unaff_DI;
  
  iVar1 = param_3 + param_2 * 3;
  *(undefined4 *)((iVar1 + 0x83) * 0x10 + param_1) = 0xffff;
  param_1 = iVar1 * 0x10 + param_1;
  *(int *)(param_1 + 0x834) = param_3;
  FUN_10283a30(param_4,"ClientEffect textures",1);
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x838) + 0x2c))("$basetexture",&param_2,0);
  if (unaff_DI == '\0') {
    FUN_10283970(0);
    return;
  }
  uVar3 = (**(code **)*puVar2)();
  FUN_10283970(uVar3);
  return;
}



void __thiscall FUN_1006fa10(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_10040af0(param_2);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x4c4) = 0x10;
    *(undefined4 *)(param_1 + 0x4c8) = 0x10;
    iVar5 = 0;
    iVar7 = 0;
    do {
      iVar3 = 0;
      iVar6 = iVar5;
      do {
        if (iVar5 < *(int *)(param_1 + 0x4c4)) {
          if (((iVar3 < *(int *)(param_1 + 0x4c8)) && (-1 < iVar7)) && (-1 < iVar3)) {
            pbVar1 = (byte *)(iVar7 + param_1 + 0x714 + iVar3);
            *pbVar1 = *pbVar1 | 1;
          }
          if (((iVar5 < *(int *)(param_1 + 0x4c4)) && (iVar3 < *(int *)(param_1 + 0x4c8))) &&
             ((-1 < iVar7 && (-1 < iVar3)))) {
            pbVar1 = (byte *)(iVar7 + param_1 + 0x714 + iVar3);
            *pbVar1 = *pbVar1 & 0xfd;
          }
        }
        uVar2 = (uint)*(byte *)(param_1 + 0x514 + iVar6);
        if (uVar2 == 1) {
          iVar4 = 0;
        }
        else {
          iVar4 = 1;
          if ((int)(uVar2 - 1) < 1) {
            iVar4 = -1;
          }
        }
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 0x514 + iVar6) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar3 < 0x10);
      iVar7 = iVar7 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar7 < 0x100);
  }
  return;
}



void FUN_1006faf0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_EDI;
  float *unaff_retaddr;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  float *pfStack_50;
  int *piStack_4c;
  float *pfStack_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_c;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x1006fb25;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  fStack_40 = 5.60519e-45;
  puStack_44 = (undefined4 *)0x1006fb37;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  pfStack_48 = (float *)0x4;
  *(undefined1 *)(param_3 + 0x33) = *(undefined1 *)(param_3 + 0x2c);
  piStack_4c = param_2;
  param_3[0x38] = 0;
  pfStack_50 = (float *)0x1006fb81;
  FUN_1001dff0();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x1006fb92;
  FUN_1001e060();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x1006fba8;
  pfStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x1006fbb7;
  pfStack_50 = unaff_retaddr;
  (**(code **)((int)*pfStack_c + 4))();
  fVar1 = unaff_retaddr[1];
  fVar2 = unaff_retaddr[2];
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = *unaff_retaddr;
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6d];
  *puVar4 = 0;
  puVar4[1] = 0x3f800000;
  pfVar3 = (float *)param_3[0x6e];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = (float)uStack_34;
  pfVar3[1] = unaff_EDI;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *(undefined4 *)((int)fStack_40 + 0x4dc);
  puVar4[1] = *(undefined4 *)((int)fStack_40 + 0x4e0);
  puVar4[2] = *(undefined4 *)((int)fStack_40 + 0x4e4);
  piStack_54 = (int *)0x1006fc4b;
  FUN_1001e0e0();
  pfVar7 = (float *)(*unaff_retaddr + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar8 = (undefined4 *)(unaff_retaddr[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x1006fc7d;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x1006fc90;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3[2] = (float)uStack_34;
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6d];
  *puVar4 = 0;
  puVar4[1] = 0;
  piVar5 = (int *)param_3[0x6e];
  *piVar5 = (int)piStack_4c;
  piVar5[1] = (int)pfStack_48;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = (float)puStack_44;
  pfVar3[1] = fStack_40;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *puVar8;
  puVar4[1] = puVar8[1];
  puVar4[2] = puVar8[2];
  ppuStack_64 = (undefined4 **)0x1006fd1a;
  FUN_1001e0e0();
  fStack_3c = *pfStack_18 + fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar5 = (int *)param_3[0x6b];
  *piVar5 = (int)piStack_4c;
  piVar5[1] = (int)pfStack_48;
  piVar5[2] = (int)puStack_44;
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6d];
  *puVar4 = 0x3f800000;
  puVar4[1] = 0;
  piVar5 = (int *)param_3[0x6e];
  *piVar5 = (int)ppuStack_5c;
  piVar5[1] = iStack_58;
  piVar5 = (int *)param_3[0x6f];
  *piVar5 = (int)piStack_54;
  piVar5[1] = (int)pfStack_50;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *uStack_34;
  puVar4[1] = uStack_34[1];
  puVar4[2] = uStack_34[2];
  FUN_1001e0e0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar7);
  pfStack_48 = (float *)((float)pfStack_48 - pfVar7[1]);
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar7[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar5 = (int *)param_3[0x6b];
  *piVar5 = (int)ppuStack_5c;
  piVar5[1] = iStack_58;
  piVar5[2] = (int)piStack_54;
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6d];
  *puVar4 = 0x3f800000;
  puVar4[1] = 0x3f800000;
  piVar5 = (int *)param_3[0x6e];
  *piVar5 = (int)&piStack_54;
  piVar5[1] = (int)&fStack_3c;
  piVar5 = (int *)param_3[0x6f];
  *piVar5 = (int)ppuStack_64;
  piVar5[1] = (int)puStack_60;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *puStack_44;
  puVar4[1] = puStack_44[1];
  puVar4[2] = puStack_44[2];
  FUN_1001e0e0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar6 = param_3[0x2e];
    uVar9 = FUN_1001e460(uVar6,param_3[0x69]);
    FUN_1001e1c0(uVar6,uVar9);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



void FUN_1006ff40(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float unaff_EDI;
  float *unaff_retaddr;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  float *pfStack_50;
  int *piStack_4c;
  float *pfStack_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_c;
  undefined4 uStack_4;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x1006ff75;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  fStack_40 = 5.60519e-45;
  puStack_44 = (undefined4 *)0x1006ff87;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  pfStack_48 = (float *)0x4;
  *(undefined1 *)(param_3 + 0x33) = *(undefined1 *)(param_3 + 0x2c);
  piStack_4c = param_2;
  param_3[0x38] = 0;
  pfStack_50 = (float *)0x1006ffd1;
  FUN_1001dff0();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x1006ffe2;
  FUN_1001e060();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x1006fff8;
  pfStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x10070007;
  pfStack_50 = unaff_retaddr;
  (**(code **)((int)*pfStack_c + 4))();
  fVar8 = fStack_40;
  fVar1 = unaff_retaddr[1];
  fVar2 = unaff_retaddr[2];
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = *unaff_retaddr;
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *(undefined4 *)((int)fStack_40 + 0x4dc);
  puVar9[1] = *(undefined4 *)((int)fStack_40 + 0x4e0);
  puVar9[2] = *(undefined4 *)((int)fStack_40 + 0x4e4);
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  pfVar3 = (float *)param_3[0x6e];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = (float)uStack_34;
  pfVar3[1] = unaff_EDI;
  switch(uStack_4) {
  case 0:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    puVar9[1] = 0x3f800000;
    break;
  case 1:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    puVar9[1] = 0;
    break;
  case 2:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    puVar9[1] = 0;
    break;
  case 3:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    puVar9[1] = 0x3f800000;
  }
  piStack_54 = (int *)0x100700dd;
  FUN_1001e0e0();
  pfVar6 = (float *)(*unaff_retaddr + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar7 = (undefined4 *)(unaff_retaddr[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x1007010f;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x10070122;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3[2] = (float)uStack_34;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *puVar7;
  puVar9[1] = puVar7[1];
  puVar9[2] = puVar7[2];
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  piVar4 = (int *)param_3[0x6e];
  *piVar4 = (int)piStack_4c;
  piVar4[1] = (int)pfStack_48;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = (float)puStack_44;
  pfVar3[1] = fStack_40;
  switch(fVar8) {
  case -NAN:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case -NAN:
    uVar5 = 0x3f800000;
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    break;
  case -NAN:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  case -NAN:
    uVar5 = 0;
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    break;
  default:
    goto switchD_1007019a_default;
  }
  puVar9[1] = uVar5;
switchD_1007019a_default:
  ppuStack_64 = (undefined4 **)0x100701e3;
  FUN_1001e0e0();
  fStack_3c = *pfStack_18 + fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar4 = (int *)param_3[0x6b];
  *piVar4 = (int)piStack_4c;
  piVar4[1] = (int)pfStack_48;
  piVar4[2] = (int)puStack_44;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *uStack_34;
  puVar9[1] = uStack_34[1];
  puVar9[2] = uStack_34[2];
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  piVar4 = (int *)param_3[0x6e];
  *piVar4 = (int)ppuStack_5c;
  piVar4[1] = iStack_58;
  piVar4 = (int *)param_3[0x6f];
  *piVar4 = (int)piStack_54;
  piVar4[1] = (int)pfStack_50;
  switch(puVar7) {
  case (undefined4 *)0x0:
    uVar5 = 0;
    goto LAB_100702cf;
  case (undefined4 *)0x1:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case (undefined4 *)0x2:
    uVar5 = 0x3f800000;
LAB_100702cf:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = uVar5;
    break;
  case (undefined4 *)0x3:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  default:
    goto switchD_100702a6_default;
  }
  puVar9[1] = uVar5;
switchD_100702a6_default:
  FUN_1001e0e0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar6);
  pfStack_48 = (float *)((float)pfStack_48 - pfVar6[1]);
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar6[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar4 = (int *)param_3[0x6b];
  *piVar4 = (int)ppuStack_5c;
  piVar4[1] = iStack_58;
  piVar4[2] = (int)piStack_54;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *puStack_44;
  puVar9[1] = puStack_44[1];
  puVar9[2] = puStack_44[2];
  *(undefined4 *)param_3[0x75] = 0xffffffff;
  piVar4 = (int *)param_3[0x6e];
  *piVar4 = (int)&piStack_54;
  piVar4[1] = (int)&fStack_3c;
  piVar4 = (int *)param_3[0x6f];
  *piVar4 = (int)ppuStack_64;
  piVar4[1] = (int)puStack_60;
  switch(uStack_34) {
  case (undefined4 *)0x0:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  case (undefined4 *)0x1:
    uVar5 = 0;
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    break;
  case (undefined4 *)0x2:
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case (undefined4 *)0x3:
    uVar5 = 0x3f800000;
    puVar9 = (undefined4 *)param_3[0x6d];
    *puVar9 = 0x3f800000;
    break;
  default:
    goto switchD_100703a4_default;
  }
  puVar9[1] = uVar5;
switchD_100703a4_default:
  FUN_1001e0e0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar5 = param_3[0x2e];
    uVar10 = FUN_1001e460(uVar5,param_3[0x69]);
    FUN_1001e1c0(uVar5,uVar10);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



void FUN_100704b0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_retaddr;
  int **ppiVar10;
  float *pfVar11;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_10;
  float *pfStack_c;
  undefined4 uStack_4;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x100704e5;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  iStack_40 = 4;
  puStack_44 = (undefined4 *)0x100704f7;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  fStack_48 = 5.60519e-45;
  *(undefined1 *)(param_3 + 0x33) = *(undefined1 *)(param_3 + 0x2c);
  piStack_4c = param_2;
  param_3[0x38] = 0;
  uStack_50 = 0x10070540;
  FUN_1001dff0();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x10070551;
  FUN_1001e060();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x10070567;
  fStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x1007057a;
  (**(code **)((int)*pfStack_c + 4))();
  iVar7 = iStack_40;
  fVar1 = pfStack_10[1];
  pfVar11 = (float *)param_3[0x6b];
  fVar2 = pfStack_10[2];
  *pfVar11 = *pfStack_10;
  pfVar11[1] = fVar1;
  pfVar11[2] = fVar2;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *(undefined4 *)(iStack_40 + 0x4dc);
  puVar8[1] = *(undefined4 *)(iStack_40 + 0x4e0);
  puVar8[2] = *(undefined4 *)(iStack_40 + 0x4e4);
  piStack_54 = (int *)0x3f800000;
  iStack_58 = 0x3e75c28f;
  ppuStack_5c = (undefined4 **)0x3eb33333;
  puStack_60 = (undefined4 *)0x3ed1eb85;
  ppuStack_64 = (undefined4 **)0x100705f2;
  FUN_1006f750();
  pfVar11 = (float *)param_3[0x6e];
  *pfVar11 = fStack_3c;
  pfVar11[1] = (float)puStack_38;
  switch(uStack_4) {
  case 0:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    puVar8[1] = 0x3f800000;
    break;
  case 1:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    puVar8[1] = 0;
    break;
  case 2:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    puVar8[1] = 0;
    break;
  case 3:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    puVar8[1] = 0x3f800000;
  }
  piStack_54 = (int *)0x1007065c;
  FUN_1001e0e0();
  pfVar5 = (float *)(*pfStack_10 + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar6 = (undefined4 *)(pfStack_10[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x10070692;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x100706a5;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar11 = (float *)param_3[0x6b];
  *pfVar11 = fStack_3c;
  pfVar11[1] = (float)puStack_38;
  pfVar11[2] = (float)uStack_34;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *puVar6;
  puVar8[1] = puVar6[1];
  puVar8[2] = puVar6[2];
  ppuStack_64 = (undefined4 **)0x3f800000;
  FUN_1006f750(0x3ed1eb85,0x3eb33333,0x3e75c28f);
  piVar3 = (int *)param_3[0x6e];
  *piVar3 = (int)piStack_4c;
  piVar3[1] = (int)fStack_48;
  switch(iVar7) {
  case -0x4dc:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case -0x4db:
    uVar4 = 0x3f800000;
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    break;
  case -0x4da:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  case -0x4d9:
    uVar4 = 0;
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    break;
  default:
    goto switchD_1007072b_default;
  }
  puVar8[1] = uVar4;
switchD_1007072b_default:
  ppuStack_64 = (undefined4 **)0x1007076e;
  FUN_1001e0e0();
  fStack_3c = *pfStack_18 + fStack_3c;
  pfVar11 = &fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  ppiVar10 = &piStack_54;
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar3 = (int *)param_3[0x6b];
  *piVar3 = (int)piStack_4c;
  piVar3[1] = (int)fStack_48;
  piVar3[2] = (int)puStack_44;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *uStack_34;
  puVar8[1] = uStack_34[1];
  puVar8[2] = uStack_34[2];
  FUN_1006f750(0x3ed1eb85,0x3eb33333,0x3e75c28f,0x3f800000);
  piVar3 = (int *)param_3[0x6e];
  *piVar3 = (int)ppuStack_5c;
  piVar3[1] = iStack_58;
  switch(puVar6) {
  case (undefined4 *)0x0:
    uVar4 = 0;
    goto LAB_10070868;
  case (undefined4 *)0x1:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case (undefined4 *)0x2:
    uVar4 = 0x3f800000;
LAB_10070868:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = uVar4;
    break;
  case (undefined4 *)0x3:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  default:
    goto switchD_1007083f_default;
  }
  puVar8[1] = uVar4;
switchD_1007083f_default:
  FUN_1001e0e0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar5);
  fStack_48 = fStack_48 - pfVar5[1];
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar5[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar3 = (int *)param_3[0x6b];
  *piVar3 = (int)ppuStack_5c;
  piVar3[1] = iStack_58;
  piVar3[2] = (int)piStack_54;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *puStack_44;
  puVar8[1] = puStack_44[1];
  puVar8[2] = puStack_44[2];
  FUN_1006f750(0x3ed1eb85,0x3eb33333,0x3e75c28f,0x3f800000);
  piVar3 = (int *)param_3[0x6e];
  *piVar3 = (int)ppiVar10;
  piVar3[1] = (int)pfVar11;
  switch(uStack_34) {
  case (undefined4 *)0x0:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  case (undefined4 *)0x1:
    uVar4 = 0;
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    break;
  case (undefined4 *)0x2:
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case (undefined4 *)0x3:
    uVar4 = 0x3f800000;
    puVar8 = (undefined4 *)param_3[0x6d];
    *puVar8 = 0x3f800000;
    break;
  default:
    goto switchD_1007094b_default;
  }
  puVar8[1] = uVar4;
switchD_1007094b_default:
  FUN_1001e0e0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar4 = param_3[0x2e];
    uVar9 = FUN_1001e460(uVar4,param_3[0x69]);
    FUN_1001e1c0(uVar4,uVar9);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



void __thiscall FUN_10070a70(int *param_1,char param_2)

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
      FUN_100abb90(1);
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
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 8 + (uint)uVar4 * 10);
  }
  iVar2 = (uint)uVar4 * 10;
  if (param_2 == '\0') {
    *(ushort *)(iVar2 + 8 + *param_1) = uVar4;
    *(ushort *)(iVar2 + 6 + *param_1) = uVar4;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar2 + 8 + *param_1) = 0xffff;
  *(undefined2 *)(iVar2 + 6 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



void __thiscall FUN_10070b90(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  int local_208;
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined1 local_1f4 [12];
  undefined1 local_1e8 [208];
  int *piStack_118;
  int *piStack_50;
  
  local_200 = *(float *)(param_1 + 0x4dc) * -1.0;
  local_1fc = *(float *)(param_1 + 0x4e0) * -1.0;
  local_1f8 = *(float *)(param_1 + 0x4e4) * -1.0;
  FUN_102bbed0(&local_200,local_1f4);
  FUN_102bbd80(local_1f4,0,&local_214,&local_220);
  fVar2 = *(float *)(param_1 + 0x4d4);
  local_214 = local_214 * fVar2;
  local_210 = local_210 * fVar2;
  local_20c = fVar2 * local_20c;
  fVar2 = *(float *)(param_1 + 0x4d8);
  local_220 = local_220 * fVar2;
  local_21c = local_21c * fVar2;
  local_218 = fVar2 * local_218;
  FUN_1001e2e0();
  iVar9 = -1;
  local_204 = 0;
  local_208 = -1;
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  uVar6 = *(ushort *)(param_1 + 0x50c);
  if (uVar6 != 0xffff) {
    do {
      iVar3 = (uint)uVar6 * 10;
      iVar1 = iVar3 + *(int *)(param_1 + 0x500);
      iVar8 = (int)*(char *)(iVar1 + 4);
      if ((local_208 != iVar8) || (iVar9 != *(char *)(iVar1 + 3))) {
        iVar9 = (int)*(char *)(iVar1 + 3);
        *(undefined4 *)(param_1 + 0x4fc) =
             *(undefined4 *)((iVar8 + iVar9 * 3) * 0x10 + 0x83c + param_1);
        local_208 = iVar8;
        (**(code **)(*piVar7 + 0x10))(0);
        (**(code **)(*piVar7 + 0x24))(*(undefined4 *)(param_1 + 0x8f0),param_1 + 4);
        local_204 = (**(code **)(*piVar7 + 0xe0))(1,0,0,0);
      }
      iVar1 = *(int *)(param_1 + 0x500);
      fVar4 = (float)(int)*(char *)(iVar1 + 1 + iVar3);
      fVar2 = (float)(int)*(char *)(iVar1 + iVar3);
      local_200 = *(float *)(param_1 + 0x4e8) + local_214 * fVar2 + local_220 * fVar4;
      local_1fc = local_210 * fVar2 + *(float *)(param_1 + 0x4ec) + local_21c * fVar4;
      local_1f8 = *(float *)(param_1 + 0x4f0) + local_20c * fVar2 + local_218 * fVar4;
      FUN_1006ff40(param_2,local_204,local_1e8,&local_200,&local_214,&local_220,
                   (int)*(char *)(iVar1 + iVar3 + 2));
      uVar6 = *(ushort *)(iVar3 + 8 + *(int *)(param_1 + 0x500));
    } while (uVar6 != 0xffff);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  if ((piStack_50 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_50 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_50 + 0x10))();
  }
  if ((piStack_118 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_118 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_118 + 0x10))();
  }
  return;
}



void __thiscall FUN_10070e20(int param_1,undefined4 param_2)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  int *piStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined1 local_1f4 [12];
  undefined1 local_1e8 [208];
  int *piStack_118;
  int *piStack_50;
  
  local_220 = *(float *)(param_1 + 0x4dc) * -1.0;
  local_21c = *(float *)(param_1 + 0x4e0) * -1.0;
  local_218 = *(float *)(param_1 + 0x4e4) * -1.0;
  FUN_102bbed0(&local_220,local_1f4);
  FUN_102bbd80(local_1f4,0,&local_238,&local_22c);
  fVar2 = *(float *)(param_1 + 0x4d4);
  local_238 = local_238 * fVar2;
  local_234 = local_234 * fVar2;
  local_230 = fVar2 * local_230;
  fVar2 = *(float *)(param_1 + 0x4d8);
  local_22c = local_22c * fVar2;
  local_228 = local_228 * fVar2;
  local_224 = fVar2 * local_224;
  FUN_1001e2e0();
  iVar9 = -1;
  local_214 = 0;
  iVar8 = -1;
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  piStack_210 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  uVar6 = *(ushort *)(param_1 + 0x50c);
  if (uVar6 != 0xffff) {
    do {
      iVar3 = *(int *)(param_1 + 0x500);
      iVar4 = (uint)uVar6 * 10;
      if ((iVar9 != *(char *)(iVar4 + 4 + iVar3)) || (iVar8 != *(char *)(iVar4 + iVar3 + 3))) {
        iVar8 = (int)*(char *)(iVar4 + 3 + iVar3);
        iVar9 = (int)*(char *)(iVar4 + 4 + iVar3);
        local_214 = (**(code **)(*piStack_210 + 0xe0))
                              (1,0,0,*(undefined4 *)((iVar9 + iVar8 * 3) * 0x10 + 0x838 + param_1));
      }
      pcVar1 = (char *)(iVar4 + *(int *)(param_1 + 0x500));
      fVar2 = (float)(int)*(char *)(iVar4 + 1 + *(int *)(param_1 + 0x500));
      local_218 = (float)(int)*pcVar1;
      local_220 = local_238 * local_218;
      local_21c = local_234 * local_218;
      local_218 = local_218 * local_230;
      fStack_20c = *(float *)(param_1 + 0x4e8) + local_220;
      fStack_208 = *(float *)(param_1 + 0x4ec) + local_21c;
      fStack_200 = fStack_20c + local_22c * fVar2 + *(float *)(param_1 + 0x4dc) * 0.3;
      fStack_1fc = fStack_208 + local_228 * fVar2 + *(float *)(param_1 + 0x4e0) * 0.3;
      fStack_1f8 = *(float *)(param_1 + 0x4f0) + local_218 + local_224 * fVar2 +
                   *(float *)(param_1 + 0x4e4) * 0.3;
      FUN_100704b0(param_2,local_214,local_1e8,&fStack_200,&local_238,&local_22c,(int)pcVar1[2]);
      uVar6 = *(ushort *)(iVar4 + 8 + *(int *)(param_1 + 0x500));
    } while (uVar6 != 0xffff);
    piVar7 = piStack_210;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  if ((piStack_50 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_50 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_50 + 0x10))();
  }
  if ((piStack_118 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_118 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_118 + 0x10))();
  }
  return;
}



ushort __thiscall FUN_100710e0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x50c);
  if (uVar2 != 0xffff) {
    do {
      pcVar1 = (char *)(*(int *)(param_1 + 0x500) + (uint)uVar2 * 10);
      if (((*(char *)(*(int *)(param_1 + 0x500) + 2 + (uint)uVar2 * 10) == param_4) &&
          (*pcVar1 == param_2)) && (pcVar1[1] == param_3)) {
        return uVar2;
      }
      uVar2 = *(ushort *)(pcVar1 + 8);
    } while (uVar2 != 0xffff);
  }
  return 0xffff;
}



ushort __thiscall FUN_10071150(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x50c);
  if (uVar2 != 0xffff) {
    do {
      iVar1 = *(int *)(param_1 + 0x500) + (uint)uVar2 * 10;
      if ((*(char *)(*(int *)(param_1 + 0x500) + 4 + (uint)uVar2 * 10) == param_3) &&
         (*(char *)(iVar1 + 3) == param_2)) {
        return uVar2;
      }
      uVar2 = *(ushort *)(iVar1 + 8);
    } while (uVar2 != 0xffff);
  }
  return 0xffff;
}



void __fastcall FUN_100711b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  int iVar11;
  int iVar12;
  int iVar13;
  float fStack_2a0;
  undefined4 uStack_29c;
  float fStack_28c;
  int iStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  int *piStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_254;
  int *piStack_24c;
  float fStack_248;
  float fStack_23c;
  float fStack_230;
  float fStack_220;
  float fStack_214;
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [208];
  int *piStack_134;
  int *piStack_6c;
  undefined4 uStack_18;
  
  uStack_29c = 2.6637763e-29;
  piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  piStack_24c = piVar8;
  if (piVar8 != (int *)0x0) {
    uStack_29c = 2.663782e-29;
    (**(code **)(*piVar8 + 8))();
  }
  *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(param_1 + 0x8f4);
  uStack_29c = 0.0;
  fStack_2a0 = 2.663789e-29;
  (**(code **)(*piVar8 + 0x10))();
  fStack_2a0 = (float)(param_1 + 4);
  (**(code **)(*piVar8 + 0x24))(*(undefined4 *)(param_1 + 0x8f0));
  uVar9 = (**(code **)(*piVar8 + 0xe0))(1,0,0,0);
  FUN_1001e2e0();
  fStack_274 = *(float *)(param_1 + 0x4dc) * -1.0;
  fStack_270 = *(float *)(param_1 + 0x4e0) * -1.0;
  fStack_26c = *(float *)(param_1 + 0x4e4) * -1.0;
  FUN_102bbed0(&fStack_274,auStack_210);
  FUN_102bbd80(auStack_210,0,&fStack_2a0,(int)register0x00000010 + -0x294);
  fVar1 = *(float *)(param_1 + 0x4d4);
  fStack_280 = *(float *)(param_1 + 0x4e8);
  fStack_2a0 = fStack_2a0 * fVar1;
  fStack_27c = *(float *)(param_1 + 0x4ec);
  fStack_278 = *(float *)(param_1 + 0x4f0);
  uStack_29c = uStack_29c * fVar1;
  iVar12 = 0;
  fVar2 = *(float *)(param_1 + 0x4d8);
  fVar3 = unaff_ESI * fVar2;
  fVar4 = unaff_EBX * fVar2;
  fVar2 = fStack_28c * fVar2;
  if (0 < *(int *)(param_1 + 0x4cc)) {
    iStack_284 = param_1 + 0x71c;
    do {
      iVar10 = 0;
      iVar11 = 0;
      iVar13 = 0;
      if (0 < *(int *)(param_1 + 0x4d0)) {
        do {
          if ((*(byte *)(iStack_284 + iVar11) & 1) == 0) {
            if (0 < iVar10) {
              fVar5 = (float)(iVar11 - iVar10);
              fStack_220 = fVar2 * fVar5;
              fVar6 = (float)iVar12;
              fStack_23c = uStack_29c * fVar6;
              fStack_254 = *(float *)(param_1 + 0x4ec) + fStack_23c;
              fStack_280 = fStack_2a0 * fVar6 + *(float *)(param_1 + 0x4e8) + fVar5 * fVar3;
              fStack_27c = fStack_254 + fVar4 * fVar5;
              fStack_278 = *(float *)(param_1 + 0x4f0) + fVar1 * unaff_EDI * fVar6 + fStack_220;
              fStack_26c = (float)iVar13;
              fStack_274 = fStack_26c * fVar3;
              fStack_270 = fVar4 * fStack_26c;
              fStack_26c = fStack_26c * fVar2;
              FUN_1006faf0(uStack_18,uVar9,auStack_204,&fStack_280,&fStack_2a0,&fStack_274);
              iVar10 = 0;
              goto LAB_10071406;
            }
          }
          else {
            iVar10 = iVar10 + 1;
LAB_10071406:
            iVar13 = iVar10;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(param_1 + 0x4d0));
        if (iVar10 != 0) {
          fVar5 = (float)(iVar11 - iVar10);
          fStack_214 = fVar2 * fVar5;
          fVar6 = (float)iVar12;
          fStack_248 = uStack_29c * fVar6;
          fStack_230 = *(float *)(param_1 + 0x4ec) + fStack_248;
          fStack_280 = fStack_2a0 * fVar6 + *(float *)(param_1 + 0x4e8) + fVar5 * fVar3;
          fStack_27c = fStack_230 + fVar4 * fVar5;
          fStack_278 = *(float *)(param_1 + 0x4f0) + fVar1 * unaff_EDI * fVar6 + fStack_214;
          fStack_25c = (float)iVar13;
          fStack_264 = fStack_25c * fVar3;
          fStack_260 = fVar4 * fStack_25c;
          fStack_25c = fStack_25c * fVar2;
          FUN_1006faf0(uStack_18,uVar9,auStack_204,&fStack_280,&fStack_2a0,&fStack_264);
        }
      }
      iStack_284 = iStack_284 + 0x10;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x4cc));
    piVar8 = piStack_268;
  }
  if (piStack_6c != (int *)0x0) {
    cVar7 = (**(code **)(*piStack_6c + 8))();
    if (cVar7 != '\0') {
      (**(code **)(*piStack_6c + 0x10))();
    }
  }
  if (piStack_134 != (int *)0x0) {
    cVar7 = (**(code **)(*piStack_134 + 8))();
    if (cVar7 != '\0') {
      (**(code **)(*piStack_134 + 0x10))();
    }
  }
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  return;
}



undefined4 * __fastcall FUN_10071580(undefined4 *param_1)

{
  int iVar1;
  
  FUN_10049070();
  param_1[0x132] = IBrushRenderer::vftable;
  *param_1 = C_BreakableSurface::vftable;
  param_1[1] = C_BreakableSurface::vftable;
  param_1[2] = C_BreakableSurface::vftable;
  param_1[3] = C_BreakableSurface::vftable;
  param_1[0x132] = C_BreakableSurface::vftable;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  *(undefined2 *)(param_1 + 0x145) = 0xffff;
  *(undefined2 *)(param_1 + 0x143) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x50e) = 0xffff;
  *(undefined2 *)(param_1 + 0x144) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x512) = 0;
  param_1[0x146] = param_1[0x140];
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10135e60();
  iVar1 = 0xb;
  do {
    FUN_10283af0(0,0,1);
    FUN_10135e60();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_10283af0(0,0,1);
  FUN_10135e60();
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  *(undefined1 *)(param_1 + 0x13d) = 0;
  param_1[0x13f] = 0;
  _memset(param_1 + 0x187,0xff,0x100);
  return param_1;
}



void __fastcall FUN_100716c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = C_BreakableSurface::vftable;
  param_1[1] = C_BreakableSurface::vftable;
  param_1[2] = C_BreakableSurface::vftable;
  param_1[3] = C_BreakableSurface::vftable;
  param_1[0x132] = C_BreakableSurface::vftable;
  FUN_102838e0();
  FUN_10283770();
  iVar1 = 0xb;
  do {
    FUN_102838e0();
    FUN_10283770();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102838e0();
  FUN_10283770();
  FUN_10283770();
  FUN_102cb690();
  if (-1 < (int)param_1[0x142]) {
    iVar1 = param_1[0x140];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x140] = 0;
    }
    param_1[0x141] = 0;
  }
  FUN_10049ab0();
  return;
}



undefined1 __thiscall FUN_10071790(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x30) == 1) {
    FUN_10070e20(param_3);
  }
  FUN_100711b0(param_3);
  FUN_10070b90(param_3);
  return 0;
}



void __thiscall FUN_100717d0(int *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  uVar3 = param_3 & 0xffff;
  uVar4 = (ushort)param_3;
  if ((((int)uVar3 < param_1[1]) && (uVar4 <= *(ushort *)(param_1 + 5))) &&
     (*(ushort *)(*param_1 + 6 + uVar3 * 10) != uVar4)) {
    FUN_100b02c0(param_3);
  }
  iVar1 = *param_1 + uVar3 * 10;
  *(ushort *)(iVar1 + 6) = param_2;
  if (param_2 == 0xffff) {
    *(short *)(iVar1 + 8) = (short)param_1[3];
    *(ushort *)(param_1 + 3) = uVar4;
  }
  else {
    iVar2 = *param_1 + (uint)param_2 * 10;
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar2 + 8);
    *(ushort *)(iVar2 + 8) = uVar4;
  }
  if (*(ushort *)(iVar1 + 8) == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)((int)param_1 + 0xe) = uVar4;
    return;
  }
  *(ushort *)(*param_1 + 6 + (uint)*(ushort *)(iVar1 + 8) * 10) = uVar4;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10071870(void)

{
  char *pcVar1;
  
  if ((_DAT_104ea010 & 1) == 0) {
    _DAT_104ea010 = _DAT_104ea010 | 1;
    _DAT_104e9ff4 = "C_BreakableSurface";
    _DAT_104e9ffc = 0;
    _DAT_104ea000 = 0;
    _DAT_104ea004 = 0;
    _DAT_104ea008 = 0;
    _DAT_104ea00c = 0;
    pcVar1 = "C_BreakableSurface";
    do {
      _DAT_104e9ff8 = pcVar1;
      pcVar1 = _DAT_104e9ff8 + 1;
    } while (*_DAT_104e9ff8 != '\0');
    _DAT_104e9ff8 = _DAT_104e9ff8 + -0x10393484;
    _atexit((_func_4879 *)&LAB_10364470);
  }
  _DAT_104a8728 = &DAT_104a5e1c;
  _DAT_104a8720 = 1;
  _DAT_104a871c = &DAT_104a87f4;
  return &DAT_104a871c;
}



undefined4 __thiscall FUN_10071940(undefined4 param_1,byte param_2)

{
  FUN_100716c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10071960(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_10070a70(0);
  FUN_100b02c0((uint)uVar3);
  iVar1 = *param_1 + (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 8) = 0xffff;
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar1 + 6) = uVar2;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar2 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar3;
    return CONCAT22((short)((uint)iVar1 >> 0x10),uVar3);
  }
  iVar1 = *param_1;
  *(ushort *)(iVar1 + 8 + (uint)uVar2 * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return CONCAT22((short)((uint)iVar1 >> 0x10),uVar3);
}



void __thiscall
FUN_100719d0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = FUN_100710e0(param_2,param_3,param_4);
  piVar1 = (int *)(param_1 + 0x500);
  if (((int)(uVar4 & 0xffff) < *(int *)(param_1 + 0x504)) &&
     (uVar3 = (ushort)uVar4, uVar3 <= *(ushort *)(param_1 + 0x514))) {
    iVar2 = (uVar4 & 0xffff) * 10;
    if ((*(ushort *)(*piVar1 + iVar2 + 6) != uVar3) || (*(ushort *)(*piVar1 + iVar2 + 8) == uVar3))
    {
      iVar6 = (int)*(char *)(*piVar1 + 4 + iVar2);
      FUN_100b02c0(uVar4);
      *(undefined2 *)(*piVar1 + 8 + iVar2) = *(undefined2 *)(param_1 + 0x510);
      *(ushort *)(param_1 + 0x510) = uVar3;
      goto LAB_10071a5a;
    }
  }
  iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,2);
LAB_10071a5a:
  if (param_6 != -1) {
    iVar6 = param_6;
  }
  if (param_5 != -1) {
    uVar3 = FUN_10071150(param_5,iVar6);
    uVar4 = (uint)uVar3;
    if ((((int)uVar4 < *(int *)(param_1 + 0x504)) && (uVar3 <= *(ushort *)(param_1 + 0x514))) &&
       ((*(ushort *)(*piVar1 + 6 + uVar4 * 10) != uVar3 ||
        (*(ushort *)(*piVar1 + uVar4 * 10 + 8) == uVar3)))) {
      uVar5 = FUN_10070a70(0);
      uVar5 = uVar5 & 0xffff;
      FUN_100717d0(uVar4,uVar5);
    }
    else {
      uVar5 = FUN_10071960();
      uVar5 = uVar5 & 0xffff;
    }
    iVar2 = uVar5 * 10;
    *(undefined1 *)(iVar2 + 1 + *piVar1) = (undefined1)param_3;
    *(char *)(iVar2 + *piVar1) = (char)param_2;
    *(undefined1 *)(iVar2 + 3 + *piVar1) = (undefined1)param_5;
    *(undefined1 *)(iVar2 + 2 + *piVar1) = (undefined1)param_4;
    param_3 = param_2 * 0x10 + param_3;
    *(char *)(iVar2 + 4 + *piVar1) = (char)iVar6;
    *(byte *)(param_3 + 0x71c + param_1) =
         *(byte *)(param_3 + 0x71c + param_1) & 0xf0 | (char)iVar6 * '\x04';
  }
  return;
}



void __thiscall FUN_10071b30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  undefined4 uVar10;
  byte local_6;
  byte local_5;
  byte local_3;
  byte local_2;
  byte local_1;
  
  if ((((param_2 < *(int *)(param_1 + 0x4cc)) && (param_3 < *(int *)(param_1 + 0x4d0))) &&
      (-1 < param_2)) && (-1 < param_3)) {
    iVar8 = param_2 * 0x10;
    pbVar2 = (byte *)(iVar8 + param_3 + 0x71c + param_1);
    bVar3 = *pbVar2;
    if ((bVar3 & 1) == 0) {
      *pbVar2 = bVar3 & 0xfd;
      iVar4 = *(int *)(param_1 + 0x4cc);
      iVar1 = param_3 + 1;
      if (((param_2 < iVar4) && (iVar1 < *(int *)(param_1 + 0x4d0))) && (-1 < iVar1)) {
        local_6 = *(byte *)(iVar1 + iVar8 + 0x71c + param_1) & 1;
      }
      else {
        local_6 = 1;
      }
      iVar1 = param_3 + -1;
      if (((param_2 < iVar4) && (iVar1 < *(int *)(param_1 + 0x4d0))) && (-1 < iVar1)) {
        local_5 = *(byte *)(iVar8 + iVar1 + 0x71c + param_1) & 1;
      }
      else {
        local_5 = 1;
      }
      iVar8 = param_2 + -1;
      if (((iVar8 < iVar4) && (param_3 < *(int *)(param_1 + 0x4d0))) && (-1 < iVar8)) {
        bVar3 = *(byte *)(iVar8 * 0x10 + param_3 + 0x71c + param_1) & 1;
      }
      else {
        bVar3 = 1;
      }
      iVar1 = param_2 + 1;
      if (((iVar1 < iVar4) && (param_3 < *(int *)(param_1 + 0x4d0))) && (-1 < iVar1)) {
        bVar7 = *(byte *)(iVar1 * 0x10 + param_3 + 0x71c + param_1) & 1;
      }
      else {
        bVar7 = 1;
      }
      if (((iVar8 < iVar4) && (iVar4 = param_3 + 1, iVar4 < *(int *)(param_1 + 0x4d0))) &&
         ((-1 < iVar8 && (-1 < iVar4)))) {
        bVar9 = *(byte *)(iVar8 * 0x10 + iVar4 + 0x71c + param_1) & 1;
      }
      else {
        bVar9 = 1;
      }
      if ((((iVar1 < *(int *)(param_1 + 0x4cc)) &&
           (iVar4 = param_3 + 1, iVar4 < *(int *)(param_1 + 0x4d0))) && (-1 < iVar1)) &&
         (-1 < iVar4)) {
        local_2 = *(byte *)(iVar1 * 0x10 + iVar4 + 0x71c + param_1) & 1;
      }
      else {
        local_2 = 1;
      }
      if (((iVar8 < *(int *)(param_1 + 0x4cc)) &&
          (iVar4 = param_3 + -1, iVar4 < *(int *)(param_1 + 0x4d0))) &&
         ((-1 < iVar8 && (-1 < iVar4)))) {
        local_3 = *(byte *)(iVar8 * 0x10 + iVar4 + 0x71c + param_1) & 1;
      }
      else {
        local_3 = 1;
      }
      if (((iVar1 < *(int *)(param_1 + 0x4cc)) &&
          (iVar8 = param_3 + -1, iVar8 < *(int *)(param_1 + 0x4d0))) &&
         ((-1 < iVar1 && (-1 < iVar8)))) {
        local_1 = *(byte *)(iVar1 * 0x10 + iVar8 + 0x71c + param_1) & 1;
      }
      else {
        local_1 = 1;
      }
      if (local_6 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((bVar3 == 0) && (bVar9 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((bVar7 == 0) && (local_2 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
        }
        else if (bVar6) {
          uVar10 = 3;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_100719d0(param_2,param_3,2,uVar10,param_4);
      if (local_5 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((bVar3 == 0) && (local_3 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((bVar7 == 0) && (local_1 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 3;
          }
        }
        else if (bVar6) {
          uVar10 = 2;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_100719d0(param_2,param_3,0,uVar10,param_4);
      if (bVar3 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((local_6 == 0) && (bVar9 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((local_5 == 0) && (local_3 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 3;
          }
        }
        else if (bVar6) {
          uVar10 = 2;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_100719d0(param_2,param_3,3,uVar10,param_4);
      if (bVar7 != 0) {
        if ((local_6 == 0) && (local_2 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((local_5 == 0) && (local_1 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            FUN_100719d0(param_2,param_3,1,1,param_4);
            return;
          }
          FUN_100719d0(param_2,param_3,1,2,param_4);
          return;
        }
        if (bVar6) {
          FUN_100719d0(param_2,param_3,1,3,param_4);
          return;
        }
        FUN_100719d0(param_2,param_3,1,0,param_4);
        return;
      }
      FUN_100719d0(param_2,param_3,1,0xffffffff,param_4);
    }
  }
  return;
}



void __fastcall FUN_10071ee0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_10046bc0();
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x4cc)) {
    iVar5 = param_1 + 0x71c;
    do {
      iVar2 = *(int *)(param_1 + 0x4d0);
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          bVar1 = *(byte *)(iVar5 + iVar4);
          if (iVar3 < *(int *)(param_1 + 0x4cc)) {
            if (((iVar4 < iVar2) && (-1 < iVar3)) && (-1 < iVar4)) {
              if ((bVar1 & 1) == 0) {
                bVar1 = bVar1 & 0xfe;
              }
              else {
                bVar1 = bVar1 | 1;
              }
              *(byte *)(iVar5 + iVar4) = bVar1;
            }
            if (((iVar3 < *(int *)(param_1 + 0x4cc)) && (iVar4 < *(int *)(param_1 + 0x4d0))) &&
               ((-1 < iVar3 && (-1 < iVar4)))) {
              *(byte *)(iVar5 + iVar4) = *(byte *)(iVar5 + iVar4) | 2;
            }
          }
          FUN_10071b30(iVar3,iVar4,*(byte *)(iVar5 + iVar4) >> 2 & 3);
          iVar2 = *(int *)(param_1 + 0x4d0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x4cc));
  }
  return;
}



void __thiscall FUN_10071f90(int param_1,uint param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int local_8;
  
  uVar3 = param_2;
  FUN_100497e0(param_2);
  if (uVar3 == 0) {
    FUN_1006f560();
    FUN_10283a30("models/brokenglass/glassbroken_solid","Model textures",1);
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)(param_1 + 0x814) + 0x2c))("$basetexture",&param_2,0);
    if ((char)param_2 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)*puVar4)();
    }
    FUN_10283970(uVar5);
    if (*(int *)(param_1 + 0x4f0) == 1) {
      FUN_1006f980(0,0,"models/brokentile/tilebroken_03a");
      FUN_1006f980(1,0,"models/brokentile/tilebroken_03b");
      FUN_1006f980(2,0,"models/brokentile/tilebroken_03c");
      FUN_1006f980(3,0,"models/brokentile/tilebroken_03d");
      FUN_1006f980(0,1,"models/brokentile/tilebroken_02a");
      FUN_1006f980(1,1,"models/brokentile/tilebroken_02b");
      FUN_1006f980(2,1,"models/brokentile/tilebroken_02c");
      FUN_1006f980(3,1,"models/brokentile/tilebroken_02d");
      FUN_1006f980(0,2,"models/brokentile/tilebroken_01a");
      FUN_1006f980(1,2,"models/brokentile/tilebroken_01b");
      FUN_1006f980(2,2,"models/brokentile/tilebroken_01c");
      pcVar12 = "models/brokentile/tilebroken_01d";
    }
    else {
      FUN_1006f980(0,0,"models/brokenglass/glassbroken_03a");
      FUN_1006f980(1,0,"models/brokenglass/glassbroken_03b");
      FUN_1006f980(2,0,"models/brokenglass/glassbroken_03c");
      FUN_1006f980(3,0,"models/brokenglass/glassbroken_03d");
      FUN_1006f980(0,1,"models/brokenglass/glassbroken_02a");
      FUN_1006f980(1,1,"models/brokenglass/glassbroken_02b");
      FUN_1006f980(2,1,"models/brokenglass/glassbroken_02c");
      FUN_1006f980(3,1,"models/brokenglass/glassbroken_02d");
      FUN_1006f980(0,2,"models/brokenglass/glassbroken_01a");
      FUN_1006f980(1,2,"models/brokenglass/glassbroken_01b");
      FUN_1006f980(2,2,"models/brokenglass/glassbroken_01c");
      pcVar12 = "models/brokenglass/glassbroken_01d";
    }
    FUN_1006f980(3,2,pcVar12);
  }
  iVar11 = 0;
  param_2 = param_2 & 0xffffff00;
  if (0 < *(int *)(param_1 + 0x4c8)) {
    do {
      iVar6 = *(int *)(param_1 + 0x4c4);
      if (0 < iVar6) {
        local_8 = -1;
        iVar7 = -0x10;
        do {
          iVar8 = local_8 + 1;
          iVar6 = iVar6 * iVar11 + iVar8;
          cVar2 = *(char *)(param_1 + 0x514 + iVar6);
          if (cVar2 != *(char *)(param_1 + 0x614 + iVar6)) {
            param_2 = CONCAT31(param_2._1_3_,1);
          }
          if ((((iVar8 < *(int *)(param_1 + 0x4c4)) && (iVar11 < *(int *)(param_1 + 0x4c8))) &&
              (-1 < iVar8)) && (-1 < iVar11)) {
            if (cVar2 != '\0') {
              pbVar1 = (byte *)(iVar7 + param_1 + 0x724 + iVar11);
              *pbVar1 = *pbVar1 | 1;
              goto LAB_10072218;
            }
            pbVar1 = (byte *)(iVar7 + param_1 + 0x724 + iVar11);
            *pbVar1 = *pbVar1 & 0xfe;
LAB_10072220:
            if ((char)param_2 != '\0') {
              if (((iVar8 < *(int *)(param_1 + 0x4c4)) && (iVar11 < *(int *)(param_1 + 0x4c8))) &&
                 ((-1 < iVar8 && (-1 < iVar11)))) {
                pbVar1 = (byte *)(iVar7 + param_1 + 0x724 + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar6 = iVar11 + 1;
              if (((iVar8 < *(int *)(param_1 + 0x4c4)) && (iVar6 < *(int *)(param_1 + 0x4c8))) &&
                 ((-1 < iVar8 && (-1 < iVar6)))) {
                pbVar1 = (byte *)(iVar7 + iVar6 + 0x724 + param_1);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar10 = iVar11 + -1;
              if ((((iVar8 < *(int *)(param_1 + 0x4c4)) && (iVar10 < *(int *)(param_1 + 0x4c8))) &&
                  (-1 < iVar8)) && (-1 < iVar10)) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x724 + param_1);
                *pbVar1 = *pbVar1 | 2;
              }
              if (((local_8 < *(int *)(param_1 + 0x4c4)) && (iVar11 < *(int *)(param_1 + 0x4c8))) &&
                 ((-1 < local_8 && (-1 < iVar11)))) {
                pbVar1 = (byte *)(iVar7 + param_1 + 0x714 + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar9 = local_8 + 2;
              if (iVar9 < *(int *)(param_1 + 0x4c4)) {
                if (((iVar11 < *(int *)(param_1 + 0x4c8)) && (-1 < iVar9)) && (-1 < iVar11)) {
                  pbVar1 = (byte *)(iVar7 + param_1 + 0x734 + iVar11);
                  *pbVar1 = *pbVar1 | 2;
                }
                if ((((iVar9 < *(int *)(param_1 + 0x4c4)) && (iVar6 < *(int *)(param_1 + 0x4c8))) &&
                    (-1 < iVar9)) && (-1 < iVar6)) {
                  pbVar1 = (byte *)(iVar7 + iVar6 + 0x734 + param_1);
                  *pbVar1 = *pbVar1 | 2;
                }
              }
              if (((local_8 < *(int *)(param_1 + 0x4c4)) && (iVar6 < *(int *)(param_1 + 0x4c8))) &&
                 ((-1 < local_8 && (-1 < iVar6)))) {
                pbVar1 = (byte *)(iVar6 + iVar7 + 0x714 + param_1);
                *pbVar1 = *pbVar1 | 2;
              }
              if (((iVar9 < *(int *)(param_1 + 0x4c4)) && (iVar10 < *(int *)(param_1 + 0x4c8))) &&
                 ((-1 < iVar9 && (-1 < iVar10)))) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x734 + param_1);
                *pbVar1 = *pbVar1 | 2;
              }
              if ((((local_8 < *(int *)(param_1 + 0x4c4)) && (iVar10 < *(int *)(param_1 + 0x4c8)))
                  && (-1 < local_8)) && (-1 < iVar10)) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x714 + param_1);
                *pbVar1 = *pbVar1 | 2;
              }
            }
          }
          else {
LAB_10072218:
            if (cVar2 == '\0') goto LAB_10072220;
          }
          iVar6 = *(int *)(param_1 + 0x4c4);
          iVar10 = local_8 + 2;
          iVar7 = iVar7 + 0x10;
          local_8 = iVar8;
        } while (iVar10 < iVar6);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x4c8));
    if (((char)param_2 != '\0') && (iVar11 = 0, 0 < *(int *)(param_1 + 0x4c4))) {
      iVar6 = param_1 + 0x714;
      do {
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0x4c8)) {
          do {
            if ((*(byte *)(iVar7 + iVar6) & 2) != 0) {
              FUN_10071b30(iVar11,iVar7,0xffffffff);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(param_1 + 0x4c8));
        }
        iVar11 = iVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar11 < *(int *)(param_1 + 0x4c4));
    }
  }
  _memcpy((void *)(param_1 + 0x614),(void *)(param_1 + 0x514),0x100);
  return;
}



undefined ** FUN_10072480(void)

{
  return &PTR_LAB_104a882c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10072490(void)

{
  if ((_DAT_104ea0b8 & 1) == 0) {
    _DAT_104ea0b8 = _DAT_104ea0b8 | 1;
    FUN_100c78d0(&DAT_104ea040,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ea07c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104ea07c,1,"DT_FuncBrush");
  return 1;
}



void __thiscall FUN_10072500(int param_1,int param_2)

{
  FUN_100497e0(param_2);
  FUN_10123d00(param_2 == 0,param_1 + -8);
  return;
}



undefined ** FUN_10072590(void)

{
  return &PTR_LAB_104a8864;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100725a0(void)

{
  if ((_DAT_104ea18c & 1) == 0) {
    _DAT_104ea18c = _DAT_104ea18c | 1;
    FUN_100c78d0(&DAT_104ea0d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ea114,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104ea150,"m_flConveyorSpeed",0x4c8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104ea114,2,"DT_FuncConveyor");
  return 1;
}



bool __thiscall FUN_10072630(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_SI;
  
  iVar1 = FUN_102c87e0("textureScrollVar",&DAT_10372001);
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,&param_3,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return unaff_SI != '\0';
}



undefined4 __fastcall FUN_10072680(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1007268e. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x60))();
  return uVar1;
}



undefined4 __thiscall FUN_10072700(undefined4 param_1,byte param_2)

{
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10072720(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar8;
  undefined1 auStack_40 [64];
  
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = (int *)(**(code **)*param_2)();
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (((iVar3 != 0) &&
        (iVar3 = ___RTDynamicCast(iVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                  &C_FuncConveyor::RTTI_Type_Descriptor,0), iVar3 != 0)) &&
       (piVar2 = (int *)param_1[1], piVar2 != (int *)0x0)) {
      fVar5 = (float10)*(float *)(iVar3 + 0x4c8);
      param_2 = (undefined4 *)0xb4;
      fVar8 = (float10)0;
      if ((NAN(fVar8) || NAN(fVar5)) || fVar8 < fVar5 == (fVar8 == fVar5)) {
        param_2 = (undefined4 *)0x0;
      }
      fVar6 = (float10)fcos((float10)(int)param_2 * (float10)0.017453292519943295);
      fVar6 = fVar6 * (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * ABS(fVar5) * (float10)0.0078125;
      fVar7 = (float10)fsin((float10)(int)param_2 * (float10)0.017453292519943295);
      fVar7 = fVar7 * (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * ABS(fVar5) * (float10)0.0078125;
      fVar5 = fVar7;
      if (fVar6 < fVar8) {
        FUN_10323720();
        fVar5 = fVar6;
        fVar8 = fVar7;
      }
      if (fVar5 < fVar8) {
        FUN_10323720();
      }
      FUN_10323720();
      fVar8 = extraout_ST1;
      iVar3 = FUN_10323720();
      if ((*(byte *)(piVar2 + 7) & 0xf) == 7) {
        FUN_102c0450(auStack_40);
        (**(code **)(*(int *)param_1[1] + 0x4c))(auStack_40);
      }
      else {
        (**(code **)(*piVar2 + 0x28))
                  ((float)extraout_ST0,(float)(extraout_ST1_00 - (float10)iVar3),(float)fVar8);
      }
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar4 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar4);
      }
    }
  }
  return;
}



undefined ** FUN_100728b0(void)

{
  return &PTR_LAB_104a88cc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100728c0(void)

{
  if ((_DAT_104ea4c4 & 1) == 0) {
    _DAT_104ea4c4 = _DAT_104ea4c4 | 1;
    FUN_100c78d0(&DAT_104ea1b8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104ea1f4,"m_Color",0x4c8,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104ea230,"m_SpawnRate",0x4cc,4,0,0);
    FUN_100c7640(&DAT_104ea26c,"m_flSizeMin",0x4d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea2a8,"m_flSizeMax",0x4d4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104ea2e4,"m_LifetimeMin",0x4dc,4,0,0);
    FUN_100c78d0(&DAT_104ea320,"m_LifetimeMax",0x4e0,4,0,0);
    FUN_100c78d0(&DAT_104ea35c,"m_DustFlags",0x4ec,4,0,0);
    FUN_100c78d0(&DAT_104ea398,"m_SpeedMax",0x4d8,4,0,0);
    FUN_100c78d0(&DAT_104ea3d4,"m_DistMax",0x4e4,4,0,0);
    FUN_100c78d0(&DAT_104ea410,"m_nModelIndex",0x88,2,0,0);
    FUN_100c7640(&DAT_104ea44c,"m_FallSpeed",0x4e8,4,0,FUN_100c77d0);
    FUN_100c7730(&DAT_104ea488,"m_Collision",0x188,0,&DAT_1050d6c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104ea1f4,0xc,"DT_Func_Dust");
  return 1;
}



undefined * FUN_10072a60(void)

{
  return &DAT_104a88e4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10072a80(void)

{
  if ((_DAT_104ea5f4 & 1) == 0) {
    _DAT_104ea5f4 = _DAT_104ea5f4 | 1;
    FUN_100c78d0(&DAT_104ea4c8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ea504,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c7640(&DAT_104ea540,"m_flSize",0x1c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea57c,"m_flSpeed",0x20,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_104ea5b8,"m_vecDirection",0x24,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_104ea504,4,"DT_TEDust");
  return 1;
}



void FUN_10072b40(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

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
  undefined1 local_4;
  
  if ((0.5 <= param_4) && (iVar6 = param_1[1], iVar6 != 0)) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    local_4 = (undefined1)(int)ROUND(param_3[2]);
    fVar4 = param_2[2];
    local_10 = (undefined1)(int)ROUND(param_4);
    *pfVar7 = *param_2 - param_5;
    pfVar7[1] = fVar3 - param_5;
    local_c = (undefined1)(int)ROUND(fVar1);
    pfVar7[2] = fVar4;
    local_8 = (undefined1)(int)ROUND(fVar2);
    uVar9 = CONCAT31(CONCAT21(CONCAT11(local_10,local_c),local_8),local_4);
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
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    fVar2 = param_2[2];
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



undefined1 __fastcall FUN_10072d00(int param_1)

{
  return *(undefined1 *)(param_1 + 0xf0);
}



void __thiscall FUN_10072d10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xf0) = param_2;
  return;
}



undefined4 __thiscall FUN_10072d20(undefined4 param_1,byte param_2)

{
  FUN_101205c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10072d40(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    while( true ) {
      pfVar1 = (float *)(iVar3 + 0xc);
      FUN_100c9740(&local_c,pfVar1);
      if ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x4ec) & 4) == 0) {
        fVar2 = *(float *)(param_2 + 8) + *(float *)(iVar3 + 0x24);
        *(float *)(iVar3 + 0x24) = fVar2;
        if (fVar2 < *(float *)(iVar3 + 0x28)) {
          if (local_c <= *(float *)(iVar3 + 0x18)) {
            if ((local_c < *(float *)(iVar3 + 0x18)) &&
               (*(float *)(iVar3 + 0x18) =
                     *(float *)(iVar3 + 0x18) - *(float *)(PTR_DAT_104aa844 + 0x10) * 50.0,
               *(float *)(iVar3 + 0x18) < local_c)) {
              *(float *)(iVar3 + 0x18) = local_c;
            }
          }
          else {
            *(float *)(iVar3 + 0x18) =
                 *(float *)(PTR_DAT_104aa844 + 0x10) * 50.0 + *(float *)(iVar3 + 0x18);
            if (local_c < *(float *)(iVar3 + 0x18)) {
              *(float *)(iVar3 + 0x18) = local_c;
            }
          }
          if (local_8 <= *(float *)(iVar3 + 0x1c)) {
            if ((local_8 < *(float *)(iVar3 + 0x1c)) &&
               (*(float *)(iVar3 + 0x1c) =
                     *(float *)(iVar3 + 0x1c) - *(float *)(PTR_DAT_104aa844 + 0x10) * 50.0,
               *(float *)(iVar3 + 0x1c) < local_8)) {
              *(float *)(iVar3 + 0x1c) = local_8;
            }
          }
          else {
            *(float *)(iVar3 + 0x1c) =
                 *(float *)(PTR_DAT_104aa844 + 0x10) * 50.0 + *(float *)(iVar3 + 0x1c);
            if (local_8 < *(float *)(iVar3 + 0x1c)) {
              *(float *)(iVar3 + 0x1c) = local_8;
            }
          }
          fVar2 = *(float *)(param_2 + 8);
          *pfVar1 = *(float *)(iVar3 + 0x18) * fVar2 + *pfVar1;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x1c) * fVar2 + *(float *)(iVar3 + 0x10);
          *(float *)(iVar3 + 0x14) = fVar2 * *(float *)(iVar3 + 0x20) + *(float *)(iVar3 + 0x14);
        }
        else {
          FUN_10119360(iVar3);
        }
      }
      iVar3 = *(int *)(param_2 + 0x10);
      if (iVar3 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    }
  }
  return;
}



undefined4 * __fastcall FUN_10072ed0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_Func_Dust::vftable;
  param_1[1] = C_Func_Dust::vftable;
  param_1[2] = C_Func_Dust::vftable;
  param_1[3] = C_Func_Dust::vftable;
  FUN_10120550("C_Func_Dust");
  param_1[0x13c] = CDustEffect::vftable;
  param_1[0x17d] = 0xbf800000;
  param_1[0x17e] = 0;
  param_1[0x17b] = param_1;
  FUN_101203e0(0);
  return param_1;
}



undefined4 * __thiscall FUN_10072f40(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Func_Dust::vftable;
  param_1[1] = C_Func_Dust::vftable;
  param_1[2] = C_Func_Dust::vftable;
  param_1[3] = C_Func_Dust::vftable;
  FUN_101205c0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10072f90(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar11 = 0;
  if (0 < DAT_104a89b0) {
    while( true ) {
      iVar4 = FUN_10144ec0();
      iVar5 = FUN_10144ec0();
      iVar6 = FUN_10144ec0();
      pfVar7 = (float *)(**(code **)(*param_1 + 0x104))();
      pfVar8 = (float *)(**(code **)(*param_1 + 0x108))();
      fVar1 = (*pfVar8 - *pfVar7) * (float)iVar4 * 3.051851e-05;
      fVar2 = (pfVar8[1] - pfVar7[1]) * (float)iVar5 * 3.051851e-05;
      fVar3 = (pfVar8[2] - pfVar7[2]) * (float)iVar6 * 3.051851e-05;
      pfVar7 = (float *)(**(code **)(*param_1 + 0x104))();
      fStack_c = fVar1 + *pfVar7;
      fStack_8 = pfVar7[1] + fVar2;
      fStack_4 = pfVar7[2] + fVar3;
      iVar4 = *DAT_104f31e0;
      uVar9 = (**(code **)(*param_1 + 0xc))(&fStack_c);
      uVar10 = (**(code **)(iVar4 + 4))(uVar9);
      if ((uVar10 & 1) != 0) break;
      iVar11 = iVar11 + 1;
      if (DAT_104a89b0 <= iVar11) {
        return;
      }
    }
    iVar11 = FUN_10120670(10,param_1[0x17c],&fStack_c);
    if (iVar11 != 0) {
      FUN_10057700((float)-param_1[0x136],(float)param_1[0x136]);
      *(float *)(iVar11 + 0x18) = fVar1;
      *(float *)(iVar11 + 0x1c) = fVar2;
      *(float *)(iVar11 + 0x20) = fVar3;
      *(float *)(iVar11 + 0x20) = *(float *)(iVar11 + 0x20) - (float)param_1[0x13a];
      *(undefined4 *)(iVar11 + 0x24) = 0;
      iVar4 = FUN_10144ec0();
      *(float *)(iVar11 + 0x28) =
           ((float)param_1[0x138] - (float)param_1[0x137]) * (float)iVar4 * 3.051851e-05 +
           (float)param_1[0x137];
      if ((*(byte *)(param_1 + 0x13b) & 2) == 0) {
        iVar4 = FUN_10144ec0();
        fVar1 = (float)param_1[0x134];
        fVar2 = (float)param_1[0x135];
      }
      else {
        iVar4 = FUN_10144ec0();
        fVar1 = (float)param_1[0x134] * 0.0001;
        fVar2 = (float)param_1[0x135] * 0.0001;
      }
      *(float *)(iVar11 + 0x2c) = (fVar2 - fVar1) * (float)iVar4 * 3.051851e-05 + fVar1;
      *(int *)(iVar11 + 0x30) = param_1[0x132];
    }
  }
  return;
}



undefined4 * __thiscall FUN_100731a0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEDust::vftable;
  param_1[1] = C_TEDust::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10073210(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar3;
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar3 + 8);
    iVar3 = *(int *)(param_2 + 0x2024);
    while (iVar3 != 0) {
      if ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x4ec) & 4) == 0) {
        fVar4 = (float10)fsin(((float10)*(float *)(iVar3 + 0x24) / (float10)*(float *)(iVar3 + 0x28)
                              ) * (float10)6.283185307179586 - (float10)1.5707963267948966);
        fVar4 = (fVar4 + (float10)1.0) * (float10)0.5;
      }
      else {
        fVar4 = (float10)1;
      }
      iVar1 = FUN_1011e290();
      local_c = *(float *)(iVar1 + 0x60) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 100) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x68) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x6c);
      local_8 = *(float *)(iVar1 + 0x74) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x70) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 0x78) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x7c);
      local_4 = *(float *)(iVar1 + 0x84) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x80) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 0x88) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x8c);
      iVar2 = FUN_10323720();
      iVar1 = *(int *)(param_1 + 0xfc);
      if (-extraout_ST0 <= (float10)*(int *)(iVar1 + 0x4e4)) {
        fVar5 = (float10)*(float *)(iVar3 + 0x2c);
        if ((*(byte *)(iVar1 + 0x4ec) & 2) != 0) {
          fVar5 = -(fVar5 * extraout_ST0);
        }
        local_18 = (float)*(byte *)(iVar1 + 0x4c8);
        local_14 = (float)*(byte *)(iVar1 + 0x4c9);
        local_10 = (float)*(byte *)(iVar1 + 0x4ca);
        FUN_10072b40(*(undefined4 *)(param_2 + 8),&local_c,&local_18,
                     (float)((extraout_ST0 / (float10)*(int *)(iVar1 + 0x4e4) + (float10)1.0) *
                             (float10)(float)fVar4 * (float10)*(byte *)(iVar1 + 0x4cb)),(float)fVar5
                    );
      }
      iVar3 = FUN_10069d60((float)iVar2);
    }
  }
  return;
}



void __thiscall FUN_100733e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    uVar1 = FUN_10120460("particle/sparkles");
    *(undefined4 *)(param_1 + 0x5e8) = uVar1;
    uVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x10c))();
    FUN_10120a10(uVar1);
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
    if (((*(byte *)(param_1 + 0x4e4) & 4) != 0) && (iVar2 = 0, 0 < *(int *)(param_1 + 0x4c4))) {
      do {
        FUN_10072f90();
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x4c4));
    }
  }
  *(float *)(param_1 + 0x5ec) = 1.0 / (float)*(int *)(param_1 + 0x4c4);
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  return;
}



void __fastcall FUN_10073480(int param_1)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(uint *)(param_1 + 0x4e0) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x4e0) & 1) != 0) {
      fVar1 = 0.1;
      if (*(float *)(PTR_DAT_104aa844 + 0x10) < 0.1) {
        fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
      }
      for (; *(float *)(param_1 + 0x5ec) <= fVar1; fVar1 = fVar1 - fVar2) {
        fVar2 = *(float *)(param_1 + 0x5ec);
        *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(param_1 + 0x5e8);
        FUN_10072f90();
      }
      *(float *)(param_1 + 0x5ec) = *(float *)(param_1 + 0x5ec) - fVar1;
    }
    FUN_100b8360(param_1 + 0x184,param_1 + 400,&local_c,&local_18);
    local_c = local_c - *(float *)(param_1 + 0x4c8);
    local_8 = local_8 - *(float *)(param_1 + 0x4c8);
    local_4 = local_4 - *(float *)(param_1 + 0x4c8);
    local_18 = local_18 + *(float *)(param_1 + 0x4c8);
    local_14 = *(float *)(param_1 + 0x4c8) + local_14;
    local_10 = *(float *)(param_1 + 0x4c8) + local_10;
    FUN_10119e70(&local_c,&local_18,1);
  }
  return;
}



void FUN_10073590(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar8;
  float unaff_retaddr;
  undefined4 uVar9;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [6];
  undefined1 uStack_42;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  float fStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  int iStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Dust",0,"Particle/Effect_Rendering",false,
             4);
  iVar4 = FUN_10323720();
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  else if (0x20 < iVar4) {
    iVar4 = 0x20;
  }
  uVar9 = 1;
  local_54 = (float)((float10)*param_1 + (float10)*param_2 * extraout_ST0);
  local_50 = (float)((float10)param_2[1] * extraout_ST0 + (float10)param_1[1]);
  local_4c = (float)((float10)param_2[2] * extraout_ST0 + (float10)param_1[2]);
  (**(code **)(*DAT_104f319c + 4))(local_48,&local_54,1);
  iVar7 = 0;
  uStack_14 = uStack_14 & 0xffffff;
  if (0 < iVar4) {
    fStack_8 = -(unaff_retaddr * 0.25);
    fStack_4 = unaff_retaddr * 0.25 - fStack_8;
    do {
      iVar5 = FUN_10144ec0();
      fVar1 = (float)iVar5 * 3.051851e-05 * fStack_4 + fStack_8;
      iVar5 = FUN_10144ec0();
      fVar2 = (float)iVar5 * 3.051851e-05 * fStack_4 + fStack_8;
      fVar6 = (float)FUN_10144ec0();
      uStack_3c = *param_1 + *param_2 * unaff_retaddr + fVar1;
      uStack_38 = param_2[1] * unaff_retaddr + param_1[1] + fVar2;
      fStack_34 = param_1[2] + param_2[2] * unaff_retaddr +
                  (float)(int)fVar6 * 3.051851e-05 * fStack_4 + fStack_8;
      uStack_1c = 0;
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ecccccd,0x3f800000);
      fStack_28 = (float)fVar8;
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(unaff_ESI,uVar9);
      fStack_40 = (float)((float10)*param_2 * fVar8 * (float10)iStack_c);
      uStack_3c = (float)((float10)iStack_c * (float10)param_2[1] * fVar8);
      uStack_38 = 0.0;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x30,0x40);
      fVar1 = (float)iVar5;
      uStack_30 = (undefined1)(int)ROUND(unaff_ESI * fVar1 + (float)(iVar5 + 0x10));
      uStack_2f = (undefined1)(int)ROUND(fVar6 * fVar1 + (float)(iVar5 + 8));
      uStack_14 = CONCAT22((short)((uint)(iVar5 + 8) >> 0x10),in_FPUControlWord);
      uStack_2e = (undefined1)(int)ROUND(unaff_ESI * 0.5 * fVar1 + fVar1);
      uVar3 = (**(code **)(*DAT_104f31d8 + 8))(0x40,0x80);
      uStack_38 = (float)CONCAT13(uVar3,(undefined3)uStack_38);
      fStack_34 = (float)((uint)fStack_34 & 0xffffff00);
      uVar3 = (**(code **)(*DAT_104f31d8 + 8))(2,8);
      uStack_3c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_3c);
      uStack_42 = (**(code **)(*DAT_104f31d8 + 8))(0x18,0x30);
      fStack_34 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
      local_50 = (float)fVar8;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,1,0);
      FUN_1011eae0(local_48,(&DAT_10525530)[iVar5]);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_10073980(int param_1)

{
  FUN_10073590(param_1 + 0xc,param_1 + 0x20,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c));
  return;
}



void FUN_100739b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10073590(param_3,param_4,param_5,param_6);
  return;
}



undefined * FUN_100739e0(void)

{
  return &DAT_104a89b4;
}



undefined ** FUN_100739f0(void)

{
  return &PTR_LAB_104a89d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073a00(void)

{
  if ((_DAT_104ea8ec & 1) == 0) {
    _DAT_104ea8ec = _DAT_104ea8ec | 1;
    FUN_100c78d0(&DAT_104ea658,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ea694,"baseclass",0,0,PTR_DAT_104a7bfc,&LAB_100c7870);
    FUN_100c7690(&DAT_104ea6d0,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_104ea70c,"m_acceleration",0x4d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea748,"m_currentSpeed",0x4dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea784,"m_movementStartTime",0x4e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea7c0,"m_movementStartSpeed",0x4e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea7fc,"m_movementStartZ",0x4e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea838,"m_destinationFloorPosition",0x4ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ea874,"m_maxSpeed",0x4d4,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_104ea8b0,"m_isMoving",0x4f0,1);
  }
  FUN_100c7610(&DAT_104ea694,10,"DT_FuncElevator");
  return 1;
}



void __fastcall FUN_10073b70(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10040860();
  *(undefined4 *)(param_1 + 0x4c4) = *puVar1;
  *(undefined4 *)(param_1 + 0x4c8) = puVar1[1];
  *(undefined4 *)(param_1 + 0x4cc) = puVar1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10073c10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_100497e0(param_2);
  cVar1 = FUN_10040f70();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x1e4))();
    if (cVar1 == '\0') {
      FUN_10046880();
    }
  }
  iVar2 = 0;
  if ((_DAT_104ea904 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104ea90c) != 0) {
    FUN_10123d00(param_2 == 0,(int *)(param_1 + -8));
  }
  return;
}



undefined ** FUN_10073c90(void)

{
  return &PTR_LAB_104a8b4c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073ca0(void)

{
  if ((_DAT_104eaa34 & 1) == 0) {
    _DAT_104eaa34 = _DAT_104eaa34 | 1;
    FUN_100c78d0(&DAT_104ea980,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ea9bc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104ea9f8,"m_fDisappearDist",0x4c8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104ea9bc,2,"DT_Func_LOD");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10073da0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104eaa4c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_1009f370(param_1,*(undefined4 *)(param_1 + 0x4c8),
               *(float *)(iVar1 * 0x10 + 0x2c + DAT_104eaa54) + *(float *)(param_1 + 0x4c8),
               0x3f800000);
  return;
}



undefined ** FUN_10073e00(void)

{
  return &PTR_LAB_104a8b84;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073e10(void)

{
  if ((_DAT_104eab40 & 1) == 0) {
    _DAT_104eab40 = _DAT_104eab40 | 1;
    FUN_100c78d0(&DAT_104eaac8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eab04,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104eab04,1,"DT_FuncMonitor");
  return 1;
}



undefined ** FUN_10073ee0(void)

{
  return &PTR_LAB_104a8bbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073ef0(void)

{
  if ((_DAT_104eac50 & 1) == 0) {
    _DAT_104eac50 = _DAT_104eac50 | 1;
    FUN_100c78d0(&DAT_104eab60,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eab9c,"baseclass",0,0,PTR_DAT_104a7bfc,&LAB_100c7870);
    FUN_100c7690(&DAT_104eabd8,"m_vecVelocity",0x108,0xc,0,FUN_10041a40);
    FUN_100c78d0(&DAT_104eac14,"m_fFlags",0x304,4,0,0);
  }
  FUN_100c7610(&DAT_104eab9c,3,"DT_FuncMoveLinear");
  return 1;
}



void FUN_10073ff0(int param_1)

{
  FUN_100497e0(param_1);
  if (param_1 == 0) {
    FUN_100b92d0(6);
    FUN_10016600(0,0,0);
  }
  return;
}



undefined ** FUN_10074020(void)

{
  return &PTR_LAB_104a8bf8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10074030(void)

{
  if ((_DAT_104ead60 & 1) == 0) {
    _DAT_104ead60 = _DAT_104ead60 | 1;
    FUN_100c78d0(&DAT_104eac70,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eacac,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f50(&DAT_104eace8,"m_bActive",0x4cc,1);
    FUN_100c78d0(&DAT_104ead24,"m_nOccluderIndex",0x4c8,4,0,0);
  }
  FUN_100c7610(&DAT_104eacac,3,"DT_FuncOccluder");
  return 1;
}



void __thiscall FUN_100740d0(int param_1,undefined4 param_2)

{
  FUN_100497e0(param_2);
  (**(code **)(*DAT_104f319c + 0x10c))
            (*(undefined4 *)(param_1 + 0x4c0),*(undefined1 *)(param_1 + 0x4c4));
  return;
}



undefined ** FUN_10074160(void)

{
  return &PTR_LAB_104a8c34;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10074170(void)

{
  if ((_DAT_104eadf8 & 1) == 0) {
    _DAT_104eadf8 = _DAT_104eadf8 | 1;
    FUN_100c78d0(&DAT_104ead80,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eadbc,"baseclass",0,0,PTR_DAT_104a8828,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104eadbc,1,"DT_FuncReflectiveGlass");
  return 1;
}



void FUN_100741e0(void)

{
  DAT_104ead7c = 0;
  return;
}



void __fastcall FUN_100741f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = C_FuncReflectiveGlass::vftable;
  param_1[1] = C_FuncReflectiveGlass::vftable;
  param_1[2] = C_FuncReflectiveGlass::vftable;
  param_1[3] = C_FuncReflectiveGlass::vftable;
  piVar2 = (int *)&DAT_104ead7c;
  puVar1 = DAT_104ead7c;
  if (DAT_104ead7c != (undefined4 *)0x0) {
    while (puVar1 != param_1) {
      piVar2 = puVar1 + 0x132;
      puVar1 = (undefined4 *)*piVar2;
      if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
        FUN_10049ab0();
        return;
      }
    }
    *piVar2 = puVar1[0x132];
  }
  FUN_10049ab0();
  return;
}



undefined4 __thiscall FUN_100742c0(undefined4 param_1,byte param_2)

{
  FUN_100741f0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



uint FUN_100742e0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 extraout_var;
  int iVar7;
  int local_11c;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  float fStack_d4;
  undefined1 local_cc [12];
  undefined1 local_c0 [192];
  
  local_11c = DAT_104ead7c;
  if (DAT_104ead7c == 0) {
    return in_EAX & 0xffffff00;
  }
  pfVar1 = (float *)(param_1 + 0x2c);
  FUN_102bf230(pfVar1,param_1 + 0x38,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48)
               ,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x54),local_c0);
  FUN_102bbd80(param_1 + 0x38,local_cc,0,0);
  do {
    uVar4 = (**(code **)(*(int *)(local_11c + 8) + 0x20))();
    if ((char)uVar4 == '\0') {
      (**(code **)(*(int *)(local_11c + 4) + 0x58))(auStack_ec,auStack_104);
      uVar4 = FUN_102bf2e0(auStack_ec,auStack_104,local_c0);
      if ((char)uVar4 == '\0') {
        uVar5 = (**(code **)(*(int *)(local_11c + 4) + 0x28))();
        FUN_100444a0();
        uVar6 = (**(code **)(*DAT_104f31b8 + 0xa4))(uVar5);
        iVar7 = 0;
        uVar4 = uVar6;
        if (0 < (int)uVar6) {
          do {
            (**(code **)(*DAT_104f31b8 + 0xa8))(uVar5,iVar7,auStack_e0,auStack_f8);
            FUN_102bb660(auStack_e0,local_11c + 700,param_2);
            fVar2 = (*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) *
                    fStack_d4;
            param_2[3] = fVar2;
            param_2[3] = *(float *)(local_11c + 0x2c8) * *param_2 +
                         param_2[1] * *(float *)(local_11c + 0x2d8) +
                         param_2[2] * *(float *)(local_11c + 0x2e8) + fVar2;
            FUN_102bb5a0(auStack_f8,local_11c + 700,&fStack_110);
            fVar3 = *param_2 * *pfVar1 +
                    *(float *)(param_1 + 0x30) * param_2[1] +
                    *(float *)(param_1 + 0x34) * param_2[2];
            fVar2 = param_2[3];
            uVar4 = CONCAT22(extraout_var,
                             (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10
                             | (ushort)(fVar3 == fVar2) << 0xe);
            if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
              fVar2 = (fStack_108 - *(float *)(param_1 + 0x34)) * param_2[2] +
                      param_2[1] * (fStack_10c - *(float *)(param_1 + 0x30)) +
                      *param_2 * (fStack_110 - *pfVar1);
              uVar4 = CONCAT22(extraout_var,
                               (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 0.0) << 0xe);
              if (fVar2 < 0.0) {
                return CONCAT31((int3)(uVar4 >> 8),1);
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar6);
        }
      }
    }
    local_11c = *(int *)(local_11c + 0x4c8);
  } while (local_11c != 0);
  return uVar4 & 0xffffff00;
}



undefined ** FUN_10074500(void)

{
  return &PTR_LAB_104a8cd4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10074510(void)

{
  if ((_DAT_104eaf4c & 1) == 0) {
    _DAT_104eaf4c = _DAT_104eaf4c | 1;
    FUN_100c78d0(&DAT_104eae20,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eae5c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_104eae98,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_104eaed4,"m_angRotation",0x2f8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104eaf10,"m_flSimulationTime",0x68,4,0,FUN_10041990);
  }
  FUN_100c7610(&DAT_104eae5c,4,"DT_FuncRotating");
  return 1;
}



undefined4 * __thiscall FUN_10074630(undefined4 *param_1,byte param_2)

{
  *param_1 = IPrototypeAppEffect::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10074650(void)

{
  return &PTR_LAB_104a8d60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10074660(void)

{
  if ((_DAT_104eb2b0 & 1) == 0) {
    _DAT_104eb2b0 = _DAT_104eb2b0 | 1;
    FUN_100c78d0(&DAT_104eaf68,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eafa4,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c78d0(&DAT_104eafe0,"m_Color1",0x5b4,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104eb01c,"m_Color2",0x5b8,4,0,FUN_100c7820);
    FUN_100c76e0(&DAT_104eb058,"m_MaterialName",0x5bc,0xff,0,&LAB_100c7830);
    FUN_100c7640(&DAT_104eb094,"m_ParticleDrawWidth",0x6bc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb0d0,"m_ParticleSpacingDistance",0x6c0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb10c,"m_DensityRampSpeed",0x6c4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb148,"m_RotationSpeed",0x6c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb184,"m_MovementSpeed",0x6cc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb1c0,"m_Density",0x6d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eb1fc,"m_maxDrawDistance",0x6d4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104eb238,"m_spawnflags",0x6d8,4,0,0);
    FUN_100c7730(&DAT_104eb274,"m_Collision",0x188,0,&DAT_1050d6c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104eafa4,0xd,"DT_FuncSmokeVolume");
  return 1;
}



void __fastcall FUN_10074840(undefined4 *param_1)

{
  *param_1 = C_FuncSmokeVolume::vftable;
  param_1[1] = C_FuncSmokeVolume::vftable;
  param_1[2] = C_FuncSmokeVolume::vftable;
  param_1[3] = C_FuncSmokeVolume::vftable;
  param_1[0x132] = C_FuncSmokeVolume::vftable;
  param_1[0x16c] = C_FuncSmokeVolume::vftable;
  FUN_100012f0(param_1[0x1bb]);
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __fastcall FUN_100748a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  return;
}



void FUN_100748c0(void)

{
  FUN_10074c60();
  return;
}



void FUN_100748d0(void)

{
  FUN_10074c60();
  return;
}



void FUN_100748e0(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  float10 fVar9;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  float *local_8;
  float *local_4;
  
  if ((0.001 <= param_4) && (iVar4 = param_1[1], iVar4 != 0)) {
    local_14 = (int)ROUND(*param_3 * 254.9);
    local_10 = (int)ROUND(param_3[1] * 254.9);
    local_c = (int)ROUND(param_3[2] * 254.9);
    local_4 = &local_18;
    local_8 = &local_1c;
    fVar7 = (float10)fcos((float10)param_6);
    fVar9 = (float10)fsin((float10)param_6);
    local_18 = (float)fVar7;
    local_1c = (float)fVar9;
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    param_4._0_1_ = (undefined1)(int)ROUND(param_4 * 254.9);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar5 = (local_1c - local_18) * param_5 + *param_2;
    pfVar5[1] = (-local_1c - local_18) * param_5 + fVar1;
    pfVar5[2] = fVar2;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,(undefined1)local_14),(undefined1)local_10),
                     (undefined1)local_c);
    **(undefined4 **)(iVar4 + 0x1d4) = uVar8;
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    uVar3 = ((undefined4 *)*param_1)[3];
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_1001e0e0();
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    puVar6 = *(undefined4 **)(iVar4 + 0x1d4);
    *pfVar5 = (-local_18 - local_1c) * param_5 + *param_2;
    pfVar5[1] = (local_18 - local_1c) * param_5 + fVar1;
    pfVar5[2] = fVar2;
    *puVar6 = uVar8;
    uVar3 = ((undefined4 *)*param_1)[1];
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_1001e0e0();
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar5 = (local_18 - local_1c) * param_5 + *param_2;
    pfVar5[1] = (local_1c + local_18) * param_5 + fVar1;
    pfVar5[2] = fVar2;
    **(undefined4 **)(iVar4 + 0x1d4) = uVar8;
    uVar3 = *(undefined4 *)(*param_1 + 4);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_1001e0e0();
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    puVar6 = *(undefined4 **)(iVar4 + 0x1d4);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar5 = (local_1c + local_18) * param_5 + *param_2;
    pfVar5[1] = (local_1c - local_18) * param_5 + fVar1;
    pfVar5[2] = fVar2;
    *puVar6 = uVar8;
    uVar3 = *(undefined4 *)(*param_1 + 0xc);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_1001e0e0();
  }
  return;
}



float * __thiscall FUN_10074b30(int *param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  fVar1 = (float)param_1[0x1bf];
  fVar2 = (float)param_1[0x1bf];
  fVar3 = (float)param_1[0x1bf];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x104))();
  *param_2 = *pfVar4 + ((float)param_3 * 2.0 + 1.0) * fVar1;
  param_2[1] = pfVar4[1] + ((float)param_4 * 2.0 + 1.0) * fVar2;
  param_2[2] = pfVar4[2] + ((float)param_5 * 2.0 + 1.0) * fVar3;
  return param_2;
}



undefined4 * __fastcall FUN_10074bb0(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_FuncSmokeVolume::vftable;
  param_1[1] = C_FuncSmokeVolume::vftable;
  param_1[2] = C_FuncSmokeVolume::vftable;
  param_1[3] = C_FuncSmokeVolume::vftable;
  param_1[0x132] = C_FuncSmokeVolume::vftable;
  param_1[0x16c] = C_FuncSmokeVolume::vftable;
  *(undefined1 *)(param_1 + 0x1cc) = 1;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1c0] = 0x3f800000;
  param_1[0x1c1] = 0x3f800000;
  param_1[0x1c2] = 0x3f800000;
  param_1[0x1c3] = 0x3f800000;
  param_1[0x1c4] = 0x3f800000;
  param_1[0x1c5] = 0x3f800000;
  return param_1;
}



undefined4 __thiscall FUN_10074c60(undefined4 param_1,byte param_2)

{
  FUN_10074840();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10074c80(int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  
  *(float *)(param_1 + 0x6f8) = (float)*(byte *)(param_1 + 0x5ac) * 0.003921569;
  *(float *)(param_1 + 0x6fc) = (float)*(byte *)(param_1 + 0x5ad) * 0.003921569;
  *(float *)(param_1 + 0x700) = (float)*(byte *)(param_1 + 0x5ae) * 0.003921569;
  *(float *)(param_1 + 0x704) = (float)*(byte *)(param_1 + 0x5b0) * 0.003921569;
  *(float *)(param_1 + 0x708) = (float)*(byte *)(param_1 + 0x5b1) * 0.003921569;
  *(float *)(param_1 + 0x70c) = (float)*(byte *)(param_1 + 0x5b2) * 0.003921569;
  fVar3 = *(float *)(param_1 + 0x6b4) * 0.5;
  *(float *)(param_1 + 0x6d8) = fVar3;
  *(float *)(param_1 + 0x6f4) = *(float *)(param_1 + 0x6b8) * 0.5;
  FUN_10118e30(fVar3);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x104))();
    (**(code **)(*(int *)(param_1 + -8) + 0x108))();
    uVar4 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x6e8) = uVar4;
    uVar4 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x6ec) = uVar4;
    uVar4 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x6f0) = uVar4;
    *(undefined4 *)(param_1 + 0x6d4) = *(undefined4 *)(param_1 + 0x6c8);
    FUN_100012f0(*(undefined4 *)(param_1 + 0x6e4));
    lVar2 = (ulonglong)
            (uint)(*(int *)(param_1 + 0x6f0) * *(int *)(param_1 + 0x6e8) * *(int *)(param_1 + 0x6ec)
                  ) * 0x18;
    uVar4 = FUN_10001310(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    iVar1 = *(int *)(param_1 + 0x5a8);
    *(undefined4 *)(param_1 + 0x6e4) = uVar4;
    uVar4 = FUN_1011e290(0);
    (**(code **)(iVar1 + 4))(uVar4);
  }
  FUN_100497e0(param_2);
  return;
}



void __thiscall FUN_10074e50(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(float *)(param_1 + 0x214) != 0.0) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 4) + 8), iVar1 != *(int *)(param_2 + 4) + 4)) {
    do {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 4);
      *(float *)(iVar1 + 0x1c) =
           *(float *)(iVar1 + 0x18) * *(float *)(param_1 + 0x200) * *(float *)(param_2 + 8) *
           0.017453292 + *(float *)(iVar1 + 0x1c);
      iVar1 = *(int *)(param_2 + 0x10);
    } while (iVar1 != *(int *)(param_2 + 4) + 4);
  }
  return;
}



void __thiscall FUN_10074ef0(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float fStack_60;
  int iStack_5c;
  float fStack_58;
  int aiStack_54 [4];
  int iStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  local_80 = param_1;
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
  pfVar7 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x2c))();
  if (((((0.1 < ABS(*pfVar6 - *(float *)(param_1 + 0x250))) ||
        (0.1 < ABS(pfVar6[1] - *(float *)(param_1 + 0x254)))) ||
       (fVar3 = ABS(pfVar6[2] - *(float *)(param_1 + 600)),
       NAN(fVar3) || fVar3 < 0.1 == (fVar3 == 0.1))) ||
      ((0.1 < ABS(*pfVar7 - *(float *)(param_1 + 0x25c)) ||
       (0.1 < ABS(pfVar7[1] - *(float *)(param_1 + 0x260)))))) ||
     ((0.1 < ABS(pfVar7[2] - *(float *)(param_1 + 0x264)) || (*(char *)(param_1 + 0x268) != '\0'))))
  {
    *(undefined1 *)(param_1 + 0x268) = 0;
    *(float *)(param_1 + 0x25c) = *pfVar7;
    *(float *)(param_1 + 0x260) = pfVar7[1];
    *(float *)(param_1 + 0x264) = pfVar7[2];
    *(float *)(param_1 + 0x250) = *pfVar6;
    *(float *)(param_1 + 0x254) = pfVar6[1];
    *(float *)(param_1 + 600) = pfVar6[2];
    FUN_100b8360(param_1 + -0x338,param_1 + -0x32c,&fStack_98,&fStack_8c);
    fStack_98 = fStack_98 - *(float *)(param_1 + 0x218);
    fStack_94 = fStack_94 - *(float *)(param_1 + 0x218);
    fStack_90 = fStack_90 - *(float *)(param_1 + 0x218);
    fStack_8c = fStack_8c + *(float *)(param_1 + 0x218);
    fStack_88 = *(float *)(param_1 + 0x218) + fStack_88;
    fStack_84 = *(float *)(param_1 + 0x218) + fStack_84;
    FUN_10119e70(&fStack_98,&fStack_8c,1);
  }
  fStack_a4 = 3.4028235e+38;
  for (iVar8 = (**(code **)(*DAT_104f319c + 0x208))(); iVar8 != -1;
      iVar8 = (**(code **)(*DAT_104f319c + 0x20c))(iVar8)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_func_smokevolume.cpp",0x158,
                 iVar8);
    uVar9 = FUN_101645f0();
    fVar15 = (float10)FUN_100b8510(uVar9);
    if (fVar15 < (float10)fStack_a4) {
      fStack_a4 = (float)fVar15;
    }
    FUN_100992b0();
  }
  fVar3 = *(float *)(param_1 + 0x208);
  if ((0.0 < *(float *)(param_1 + 0x20c)) && (*(float *)(param_1 + 0x20c) < fStack_a4)) {
    fVar3 = 0.0;
  }
  if (fVar3 <= *(float *)(param_1 + 0x214)) {
    if ((fVar3 < *(float *)(param_1 + 0x214)) &&
       (fVar4 = *(float *)(param_1 + 0x214) - *(float *)(param_1 + 0x1fc) * param_2,
       *(float *)(param_1 + 0x214) = fVar4, fVar4 < fVar3)) {
      *(float *)(param_1 + 0x214) = fVar3;
    }
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1fc) * param_2 + *(float *)(param_1 + 0x214);
    *(float *)(param_1 + 0x214) = fVar4;
    if (fVar3 < fVar4) {
      *(float *)(param_1 + 0x214) = fVar3;
    }
  }
  if (*(float *)(param_1 + 0x214) != 0.0) {
    aiStack_54[0] = -1;
    fStack_60 = *(float *)(param_1 + 0x1f8) / (*(float *)(param_1 + 0x204) + 0.1);
    aiStack_54[1] = 0;
    aiStack_54[2] = 1;
    fStack_58 = fStack_60 * 0.5;
    if ((((uint)fStack_60 & 0x7f800000) != 0x7f800000) &&
       (((uint)fStack_58 & 0x7f800000) != 0x7f800000)) {
      aiStack_54[3] =
           *(int *)(param_1 + 0x230) * *(int *)(param_1 + 0x22c) * *(int *)(param_1 + 0x228);
      fStack_a4 = 0.0;
      if (0 < aiStack_54[3]) {
        iStack_64 = 0;
        iVar8 = param_1;
        do {
          iVar12 = *(int *)(iVar8 + 0x224);
          piVar14 = (int *)(iStack_64 + iVar12);
          if (*(int *)(iStack_64 + iVar12) != 0) {
            if (piVar14[1] == -1) {
              *(int *)(*(int *)(iStack_64 + iVar12) + 0x20) = piVar14[4];
              *(char *)(*piVar14 + 0x25) = (char)piVar14[5];
              *(undefined1 *)(*piVar14 + 0x26) = *(undefined1 *)((int)piVar14 + 0x15);
              *(undefined1 *)(*piVar14 + 0x27) = *(undefined1 *)((int)piVar14 + 0x16);
              iVar8 = *(int *)(param_1 + 0x228);
              iVar12 = *(int *)(param_1 + 0x22c) * iVar8;
              iVar10 = (int)fStack_a4 / iVar12;
              iVar12 = iVar12 * iVar10;
              iStack_5c = ((int)fStack_a4 - iVar12) / iVar8;
              iVar12 = ((int)fStack_a4 - iVar8 * iStack_5c) - iVar12;
              iStack_74 = iVar12;
              iStack_44 = FUN_10144ec0();
              iStack_6c = FUN_10144ec0();
              iStack_78 = FUN_10144ec0();
              bVar5 = false;
              iStack_7c = 0;
              do {
                if (bVar5) goto LAB_1007557c;
                iStack_68 = 0;
                do {
                  if (bVar5) break;
                  iStack_70 = 0;
                  iVar12 = aiStack_54[(iStack_44 + iStack_7c) % 3] + iVar12;
                  iVar8 = aiStack_54[(iStack_68 + iStack_6c) % 3] + iStack_5c;
                  do {
                    iVar13 = aiStack_54[(iStack_78 + iStack_70) % 3] + iVar10;
                    if ((((((iVar12 != iStack_74) || (iVar8 != iStack_5c)) || (iVar13 != iVar10)) &&
                         (((-1 < iVar12 && (-1 < iVar8)) &&
                          ((-1 < iVar13 &&
                           ((iVar12 < *(int *)(param_1 + 0x228) &&
                            (iVar8 < *(int *)(param_1 + 0x22c))))))))) &&
                        (iVar13 < *(int *)(param_1 + 0x230))) &&
                       ((iVar11 = (*(int *)(param_1 + 0x22c) * iVar13 + iVar8) *
                                  *(int *)(param_1 + 0x228) + iVar12,
                        iVar1 = *(int *)(param_1 + 0x224) + iVar11 * 0x18,
                        *(int *)(*(int *)(param_1 + 0x224) + iVar11 * 0x18) != 0 &&
                        (*(int *)(iVar1 + 4) == -1)))) {
                      piVar14[1] = (*(int *)(param_1 + 0x22c) * iVar13 + iVar8) *
                                   *(int *)(param_1 + 0x228) + iVar12;
                      *(float *)(iVar1 + 4) = fStack_a4;
                      *(undefined4 *)(iVar1 + 8) = 0;
                      piVar14[2] = 0;
                      iVar8 = FUN_10144ec0();
                      bVar5 = true;
                      fVar3 = (float)iVar8 * 3.051851e-05 * (fStack_60 - fStack_58) + fStack_58;
                      piVar14[3] = (int)fVar3;
                      *(float *)(iVar1 + 0xc) = fVar3;
                      break;
                    }
                    iStack_70 = iStack_70 + 1;
                  } while (iStack_70 < 3);
                  iStack_68 = iStack_68 + 1;
                  iVar12 = iStack_74;
                } while (iStack_68 < 3);
                iStack_7c = iStack_7c + 1;
              } while (iStack_7c < 3);
              iVar8 = local_80;
            }
            else {
              piVar2 = (int *)(iVar12 + piVar14[1] * 0x18);
              if (piVar14 < piVar2) {
                fVar3 = (float)piVar2[2];
                piVar2[2] = (int)(param_2 + fVar3);
                piVar14[2] = (int)(param_2 + fVar3);
                iVar8 = *(int *)(param_1 + 0x228);
                iVar13 = *(int *)(param_1 + 0x22c) * iVar8;
                iVar12 = (int)fStack_a4 / iVar13;
                iVar13 = iVar13 * iVar12;
                iVar10 = ((int)fStack_a4 - iVar13) / iVar8;
                FUN_10074b30(&fStack_8c,((int)fStack_a4 - iVar8 * iVar10) - iVar13,iVar10,iVar12);
                iVar8 = piVar14[1];
                iStack_6c = *(int *)(param_1 + 0x22c) * *(int *)(param_1 + 0x228);
                iStack_78 = iVar8 / iStack_6c;
                iStack_6c = iStack_6c * iStack_78;
                iVar12 = (iVar8 - iStack_6c) / *(int *)(param_1 + 0x228);
                FUN_10074b30(&fStack_98,(iVar8 - *(int *)(param_1 + 0x228) * iVar12) - iStack_6c,
                             iVar12,iStack_78);
                fVar3 = (float)piVar14[3];
                fVar4 = (float)piVar14[2];
                if ((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) {
                  fVar15 = (float10)fcos(((float10)(float)piVar14[2] / (float10)(float)piVar14[3]) *
                                         (float10)3.1415927);
                  fVar15 = (fVar15 + (float10)1) * (float10)0.5;
                  fVar3 = (float)fVar15;
                  fVar16 = (float10)1 - fVar15;
                  fVar4 = (float)fVar16;
                  *(float *)(*piVar14 + 0x20) =
                       (float)(((float10)(float)piVar2[4] - (float10)(float)piVar14[4]) * fVar16 +
                              (float10)(float)piVar14[4]);
                  *(float *)(*piVar2 + 0x20) =
                       (float)(((float10)(float)piVar2[4] - (float10)(float)piVar14[4]) * fVar15 +
                              (float10)(float)piVar14[4]);
                  FUN_1018dd20((float)fVar16);
                  FUN_1018dd20(fVar3);
                  iVar8 = *piVar14;
                  fStack_3c = fStack_94 - fStack_88;
                  fStack_38 = fStack_90 - fStack_84;
                  fStack_28 = (fStack_98 - fStack_8c) * fVar4;
                  fStack_24 = fStack_3c * fVar4;
                  fStack_34 = fStack_28 + fStack_8c;
                  fStack_2c = fStack_38 * fVar4 + fStack_84;
                  *(float *)(iVar8 + 0xc) = fStack_34;
                  *(float *)(iVar8 + 0x10) = fStack_24 + fStack_88;
                  *(float *)(iVar8 + 0x14) = fStack_2c;
                  iVar8 = *piVar2;
                  *(float *)(iVar8 + 0xc) = (fStack_98 - fStack_8c) * fVar3 + fStack_8c;
                  *(float *)(iVar8 + 0x10) = fStack_3c * fVar3 + fStack_88;
                  *(float *)(iVar8 + 0x14) = fVar3 * fStack_38 + fStack_84;
                  iVar8 = local_80;
                }
                else {
                  piVar2[1] = -1;
                  piVar14[1] = -1;
                  iVar8 = *piVar14;
                  *(float *)(iVar8 + 0xc) = fStack_98;
                  *(float *)(iVar8 + 0x10) = fStack_94;
                  *(float *)(iVar8 + 0x14) = fStack_90;
                  iVar8 = *piVar2;
                  *(float *)(iVar8 + 0xc) = fStack_8c;
                  *(float *)(iVar8 + 0x10) = fStack_88;
                  *(float *)(iVar8 + 0x14) = fStack_84;
                  iVar8 = *piVar14;
                  *piVar14 = *piVar2;
                  *piVar2 = iVar8;
LAB_1007557c:
                  iVar8 = local_80;
                }
              }
            }
          }
          fStack_a4 = (float)((int)fStack_a4 + 1);
          iStack_64 = iStack_64 + 0x18;
          if (aiStack_54[3] <= (int)fStack_a4) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}



void __thiscall FUN_10075700(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(float *)(param_1 + 0x214) == 0.0) {
    return;
  }
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar5;
  if (iVar5 == *(int *)(param_2 + 4) + 4) {
    return;
  }
  **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar5 + 8);
  iVar5 = *(int *)(param_2 + 0x2024);
  if (iVar5 == 0) {
    return;
  }
  do {
    fVar1 = *(float *)(iVar5 + 0x20);
    fVar2 = *(float *)(param_1 + 0x214);
    local_18 = *(float *)(iVar5 + 0xc);
    local_14 = *(float *)(iVar5 + 0x10);
    local_10 = *(float *)(iVar5 + 0x14);
    fVar3 = (float)*(byte *)(iVar5 + 0x24) * 0.0039200312;
    local_24 = *(float *)(param_1 + 0x238) +
               (*(float *)(param_1 + 0x244) - *(float *)(param_1 + 0x238)) * fVar3;
    local_20 = *(float *)(param_1 + 0x23c) +
               (*(float *)(param_1 + 0x248) - *(float *)(param_1 + 0x23c)) * fVar3;
    local_1c = fVar3 * (*(float *)(param_1 + 0x24c) - *(float *)(param_1 + 0x240)) +
               *(float *)(param_1 + 0x240);
    if ((*(byte *)(param_1 + 0x210) & 1) == 0) {
      local_24 = local_24 * (float)*(byte *)(iVar5 + 0x25) * 0.003921569;
      local_20 = (float)*(byte *)(iVar5 + 0x26) * local_20 * 0.003921569;
      local_1c = (float)*(byte *)(iVar5 + 0x27) * local_1c * 0.003921569;
    }
    else {
      local_24 = (float)*(byte *)(iVar5 + 0x25) * 0.003921569 + local_24;
      local_20 = (float)*(byte *)(iVar5 + 0x26) * 0.003921569 + local_20;
      local_1c = (float)*(byte *)(iVar5 + 0x27) * 0.003921569 + local_1c;
      if (local_24 <= 1.0) {
        if (local_24 < 0.0) {
          local_24 = 0.0;
        }
      }
      else {
        local_24 = 1.0;
      }
      if (local_20 <= 1.0) {
        if (local_20 < 0.0) {
          local_20 = 0.0;
        }
      }
      else {
        local_20 = 1.0;
      }
      if (local_1c <= 1.0) {
        if (local_1c < 0.0) {
          local_1c = 0.0;
        }
      }
      else {
        local_1c = 1.0;
      }
    }
    iVar4 = FUN_1011e290();
    local_c = *(float *)(iVar4 + 0x68) * local_10 + *(float *)(iVar4 + 100) * local_14 +
              *(float *)(iVar4 + 0x60) * local_18 + *(float *)(iVar4 + 0x6c);
    local_8 = *(float *)(iVar4 + 0x70) * local_18 +
              *(float *)(iVar4 + 0x74) * local_14 + *(float *)(iVar4 + 0x78) * local_10 +
              *(float *)(iVar4 + 0x7c);
    local_4 = local_18 * *(float *)(iVar4 + 0x80) +
              *(float *)(iVar4 + 0x88) * local_10 + *(float *)(iVar4 + 0x84) * local_14 +
              *(float *)(iVar4 + 0x8c);
    fVar3 = -local_4;
    if (fVar3 <= 30.0) {
      if (fVar3 <= 10.0) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (fVar3 - 10.0) * 0.05;
      }
    }
    else {
      fVar3 = 1.0;
    }
    FUN_100748e0(*(undefined4 *)(param_2 + 8),&local_c,&local_24,fVar3 * fVar1 * fVar2,
                 *(undefined4 *)(param_1 + 0x218),*(undefined4 *)(iVar5 + 0x1c));
    iVar5 = FUN_10069d60(0x3f800000);
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_100759f0(int *param_1)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int local_94;
  int local_90;
  int local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [24];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  
  local_94 = 0;
  if (0 < param_1[0x1bc]) {
    do {
      local_90 = 0;
      if (0 < param_1[0x1bd]) {
        do {
          local_8c = 0;
          iVar6 = local_90;
          if (0 < param_1[0x1be]) {
            local_78 = (float)local_94 * 2.0 + 1.0;
            local_74 = (float)local_90 * 2.0 + 1.0;
            do {
              iVar7 = local_8c;
              local_84 = (float)param_1[0x1bf] * local_78;
              local_80 = (float)param_1[0x1bf] * local_74;
              local_7c = ((float)local_8c * 2.0 + 1.0) * (float)param_1[0x1bf];
              pfVar4 = (float *)(**(code **)(*param_1 + 0x104))();
              fStack_a0 = *pfVar4 + local_84;
              fStack_9c = pfVar4[1] + local_80;
              fStack_98 = pfVar4[2] + local_7c;
              piVar1 = (int *)(param_1[0x1bb] +
                              ((param_1[0x1bd] * iVar7 + iVar6) * param_1[0x1bc] + local_94) * 0x18)
              ;
              if (piVar1 != (int *)0x0) {
                uVar5 = (**(code **)*DAT_104f31e0)(&fStack_a0,0);
                if ((uVar5 & 1) == 0) {
                  iVar6 = FUN_1011e100(0x2c,param_1[0x1ba]);
                  if (iVar6 != 0) {
                    *(float *)(iVar6 + 0xc) = fStack_a0;
                    *(float *)(iVar6 + 0x10) = fStack_9c;
                    *(float *)(iVar6 + 0x14) = fStack_98;
                    iVar7 = FUN_10144ec0();
                    *(char *)(iVar6 + 0x24) = (char)((iVar7 * 0xff) / 0x7fff);
                    iVar7 = FUN_10144ec0();
                    *(float *)(iVar6 + 0x18) =
                         ((float)iVar7 * 3.051851e-05 + (float)iVar7 * 3.051851e-05) - 1.0;
                    fStack_70 = -(float)param_1[0x1b2];
                    fStack_88 = (float)param_1[0x1b2];
                    iVar7 = FUN_10144ec0();
                    *(float *)(iVar6 + 0x1c) =
                         (float)iVar7 * 3.051851e-05 * (fStack_88 - fStack_70) + fStack_70;
                  }
                  (**(code **)(*DAT_104f319c + 4))(&uStack_6c,&fStack_a0,1);
                  uVar3 = FUN_102c09e0(uStack_6c);
                  *(undefined1 *)(piVar1 + 5) = uVar3;
                  uVar3 = FUN_102c09e0(uStack_68);
                  *(undefined1 *)((int)piVar1 + 0x15) = uVar3;
                  uVar3 = FUN_102c09e0(uStack_64);
                  piVar1[4] = 0x3f800000;
                  *(undefined1 *)((int)piVar1 + 0x16) = uVar3;
                  pfVar4 = (float *)&DAT_104a8d20;
                  iStack_a4 = 6;
                  do {
                    fStack_60 = pfVar4[-2] * 100.0 + fStack_a0;
                    fStack_5c = pfVar4[-1] * 100.0 + fStack_9c;
                    fStack_58 = *pfVar4 * 100.0 + fStack_98;
                    FUN_100114f0(&fStack_a0,&fStack_60,0x400b,0,0,auStack_54);
                    if (fStack_28 < 1.0) {
                      fVar2 = (fStack_3c * fStack_a0 + fStack_38 * fStack_9c + fStack_34 * fStack_98
                              ) - fStack_30;
                      if (0.0 <= fVar2) {
                        if (fVar2 < (float)param_1[0x1b8]) {
                          fVar2 = fVar2 / (float)param_1[0x1b8];
                          piVar1[4] = (int)(fVar2 * fVar2 * fVar2 * (float)piVar1[4]);
                        }
                      }
                      else {
                        piVar1[4] = 0;
                      }
                    }
                    pfVar4 = pfVar4 + 3;
                    iStack_a4 = iStack_a4 + -1;
                  } while (iStack_a4 != 0);
                  *piVar1 = iVar6;
                  piVar1[1] = -1;
                  iVar7 = local_8c;
                  iVar6 = local_90;
                }
                else {
                  *piVar1 = 0;
                }
              }
              local_8c = iVar7 + 1;
            } while (local_8c < param_1[0x1be]);
          }
          local_90 = iVar6 + 1;
        } while (local_90 < param_1[0x1bd]);
      }
      local_94 = local_94 + 1;
    } while (local_94 < param_1[0x1bc]);
  }
  return;
}



void __fastcall FUN_10075d50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x5b0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_1011e5a0(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x138) = uVar3;
    FUN_100759f0();
    *(undefined1 *)(param_1 + 0x134) = 1;
  }
  return;
}



undefined ** FUN_10075db0(void)

{
  return &PTR_LAB_104a8dc0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10075dc0(void)

{
  if ((_DAT_104eb348 & 1) == 0) {
    _DAT_104eb348 = _DAT_104eb348 | 1;
    FUN_100c78d0(&DAT_104eb2d0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104eb30c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104eb30c,1,"DT_FuncTrackTrain");
  return 1;
}



undefined4 __thiscall FUN_10075e90(int *param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [4];
  float fStack_8;
  float fStack_4;
  
  cVar3 = (**(code **)(param_1[2] + 0x20))();
  if (cVar3 != '\0') {
    return 0;
  }
  if (*(int **)(param_2 + 100) != (int *)0x0) {
    **(int **)(param_2 + 100) = param_1[0x133];
  }
  if (*(int *)(param_2 + 0x5c) != 0) {
    afStack_18[0] = DAT_1056cff0;
    afStack_18[1] = (float)DAT_1056cff4;
    afStack_18[2] = (float)DAT_1056cff8;
    afStack_18[param_1[0x132]] = 1.0;
    FUN_100444a0();
    FUN_102bb660(afStack_18,param_1 + 0xaf,afStack_18 + 3);
    fVar1 = (float)param_1[0x134] * -0.5;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x10c))();
    fStack_30 = afStack_18[3] * fVar1 + *pfVar4;
    fStack_2c = fStack_8 * fVar1 + pfVar4[1];
    fStack_28 = fStack_4 * fVar1 + pfVar4[2];
    fVar1 = (float)param_1[0x134];
    fStack_24 = afStack_18[3] * fVar1 + fStack_30;
    fStack_20 = fStack_8 * fVar1 + fStack_2c;
    fStack_1c = fStack_28 + fStack_4 * fVar1;
    FUN_102bdef0(param_2 + 0x3c,&fStack_30,&fStack_24,*(undefined4 *)(param_2 + 0x5c),&fStack_34);
    if (0.0 <= fStack_34) {
      if (fStack_34 <= 1.0) goto LAB_10075ff5;
      pfVar4 = *(float **)(param_2 + 0x5c);
      *pfVar4 = fStack_24;
      pfVar4[1] = fStack_20;
      fVar1 = fStack_1c;
    }
    else {
      pfVar4 = *(float **)(param_2 + 0x5c);
      *pfVar4 = fStack_30;
      pfVar4[1] = fStack_2c;
      fVar1 = fStack_28;
    }
    pfVar4[2] = fVar1;
  }
LAB_10075ff5:
  puVar2 = *(undefined4 **)(param_2 + 0x60);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(param_1[0x62] + 0x24))();
    *puVar2 = *puVar5;
    puVar2[1] = puVar5[1];
    puVar2[2] = puVar5[2];
  }
  return 1;
}



void __fastcall FUN_10076030(int param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_10015d30();
  *pfVar1 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  pfVar1[1] = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  pfVar1[2] = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  return;
}



void __thiscall FUN_10076060(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    pfVar2 = (float *)FUN_10015d30();
    *pfVar2 = *(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x188);
    pfVar2[1] = *(float *)(param_1 + 0x198) - *(float *)(param_1 + 0x18c);
    fVar1 = *(float *)(param_1 + 0x19c) - *(float *)(param_1 + 400);
    pfVar2[2] = fVar1;
    if ((*pfVar2 <= pfVar2[1]) || (*pfVar2 <= fVar1)) {
      if (pfVar2[1] <= fVar1) {
        *(undefined4 *)(param_1 + 0x4c0) = 2;
        iVar4 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c0) = 1;
        iVar4 = 2;
      }
      iVar3 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x4c0) = 0;
      iVar3 = 1;
      iVar4 = 2;
    }
    *(float *)(param_1 + 0x4c4) =
         SQRT(pfVar2[iVar3] * pfVar2[iVar3] + pfVar2[iVar4] * pfVar2[iVar4]) * 0.5;
    *(float *)(param_1 + 0x4c8) = pfVar2[*(int *)(param_1 + 0x4c0)];
  }
  return;
}



void FUN_10076130(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"vgui/hud/icon_alert",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_alert_red",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_arrow_plain",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_arrow_right",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_arrow_up",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_assistanceRequired",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_button",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_check",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_interact",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_tip",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_medkit",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_noMedKit",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_mouseLeft",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_mouseRight",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_left",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_right",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_up",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_down",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_wide",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_key_generic",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_locator_arrow",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_locator_generic",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_locked",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_no",param_1,param_2,0);
  FUN_10135910(1,"vgui/hud/icon_run",param_1,param_2,0);
  return;
}



undefined4 * FUN_10076320(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_104eb378 + iVar1 * 0x34;
}



void FUN_10076340(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x2a2,
                 iVar2);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)((&DAT_104eb378)[iVar1 * 0x34] + 0xc))();
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)((&DAT_104eb378)[iVar1 * 0x34] + 4))();
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100764b0(int param_1)

{
  int iVar1;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x16a,
               *(undefined4 *)(param_1 + 0xcc));
  iVar1 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar1 + 3) * 0x10 + DAT_104eb534)) {
    local_20 = (Color)0xff;
    local_1f = 0x80;
    local_1e = 0x40;
    local_1d = 0xff;
    ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"Reset all lesson display and success counts.\n");
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      FUN_1004e440();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10076580(int param_1,int *param_2)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x207,
               *(undefined4 *)(param_1 + 0xcc));
  piVar4 = param_2;
  cVar5 = FUN_1004e3c0();
  if (cVar5 != '\0') {
LAB_1007674f:
    (**(code **)(*piVar4 + 0x1c))();
    FUN_100992b0();
    return 1;
  }
  cVar5 = FUN_1004e3e0();
  if (cVar5 == '\0') {
    FUN_1004e380();
    (**(code **)(*piVar4 + 0x14))();
    cVar5 = FUN_1004e3a0();
    if ((cVar5 != '\0') && (cVar5 = (**(code **)(*piVar4 + 0x20))(), cVar5 != '\0')) {
      iVar6 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) {
        param_2 = (int *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Started lesson ");
        param_2 = (int *)0xff00ff00;
        ConColorMsg((Color *)&param_2,"\"%s\" ",piVar4 + 3);
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,".\n");
      }
      param_2 = (int *)FUN_100579a0();
      if (param_2 != (int *)0x0) {
        pcVar1 = (char *)(param_1 + 0x48);
        iVar6 = FUN_10001400(pcVar1,piVar4 + 0x54);
        if (iVar6 != 0) {
          FUN_1004a6a0(pcVar1,piVar4 + 0x54);
          *(undefined4 *)(param_1 + 200) = 0;
        }
        fVar2 = *(float *)(param_1 + 200);
        fVar3 = *(float *)(PTR_DAT_104aa844 + 0xc);
        if (((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) && (*pcVar1 != '\0')
           ) {
          FUN_1014d6d0(pcVar1,0,0);
          iVar6 = 0;
          if ((_DAT_104eb694 & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(float *)(param_1 + 200) =
               *(float *)(iVar6 * 0x10 + 0x2c + DAT_104eb69c) + *(float *)(PTR_DAT_104aa844 + 0xc);
        }
      }
      goto LAB_1007674f;
    }
    (**(code **)(*piVar4 + 0x18))();
    FUN_1004e390();
  }
  FUN_100992b0();
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10076790(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x243,
               *(undefined4 *)(param_1 + 0xcc));
  piVar1 = param_2;
  cVar2 = FUN_1004e3c0();
  if (cVar2 != '\0') {
    iVar3 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Stopped lesson ");
      param_2 = (int *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",piVar1 + 3);
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,".\n");
    }
    (**(code **)(*piVar1 + 0x18))();
    FUN_1004e390();
  }
  FUN_100992b0();
  return;
}



int __thiscall FUN_100768a0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar5 = *(int **)(param_1 + 0x18);
    do {
      pbVar2 = (byte *)(*piVar5 + 0xc);
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_100768e0:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_100768e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_100768e0;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_100768e5:
      if (iVar3 == 0) {
        return *piVar5;
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x24));
  }
  return 0;
}



void FUN_10076900(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x2ac,
                 iVar1);
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_100764b0();
    FUN_100992b0();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



undefined4 __thiscall FUN_10076960(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x14f,
               *(undefined4 *)(param_1 + 0xcc));
  uVar1 = FUN_100768a0(param_2);
  FUN_100992b0();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100769a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x179,
               *(undefined4 *)(param_1 + 0xcc));
  iVar1 = FUN_100768a0(param_2);
  if (iVar1 != 0) {
    iVar2 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Lesson ");
      param_2 = 0xff00ff00;
      ConColorMsg((Color *)&param_2,"\"%s\" ",iVar1 + 0xc);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"marked as displayed.\n");
    }
    FUN_1004e460();
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10076ab0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x18b,
               *(undefined4 *)(param_1 + 0xcc));
  iVar1 = FUN_100768a0(param_2);
  if (iVar1 != 0) {
    iVar2 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Lesson ");
      param_2 = 0xff00ffff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",iVar1 + 0xc);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"marked as succeeded.\n");
    }
    FUN_1004e470();
  }
  FUN_100992b0();
  return;
}



void FUN_10076bc0(void)

{
  FUN_10076d90();
  return;
}



char * __fastcall FUN_10076bd0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 8);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "unnamed";
  }
  return pcVar1;
}



void __fastcall FUN_10076be0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_101499e0();
  FUN_101499e0();
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xc);
  }
  *puVar1 = CGameEventListener::vftable;
  puVar1[1] = 0xd;
  if (*(char *)(puVar1 + 2) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  FUN_100fc5e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10076c40(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x272,
               *(undefined4 *)(param_1 + 0xcc));
  puVar1 = param_2;
  FUN_10076790(param_2);
  iVar2 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_104eb534)) {
    local_20 = (Color)0xff;
    local_1f = 0x80;
    local_1e = 0x40;
    local_1d = 0xff;
    ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"Opportunity ");
    local_20 = (Color)0xff;
    local_1f = 0;
    local_1e = 0;
    local_1d = 0xff;
    ConColorMsg(&local_20,"\"%s\" ",puVar1 + 3);
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"closed for reason: ");
    local_20 = (Color)0xff;
    local_1f = 0;
    local_1e = 0;
    local_1d = 0xff;
    ConColorMsg(&local_20,"%s\n",(int)puVar1 + 0xa5);
  }
  if (*(char *)(puVar1 + 2) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  FUN_101dafa0(&param_2);
  (**(code **)*puVar1)(1);
  FUN_100992b0();
  return;
}



undefined4 __thiscall FUN_10076d90(undefined4 param_1,byte param_2)

{
  FUN_10076be0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10076db0(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  Color CStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0xa5,
               *(undefined4 *)(param_1 + 0xcc));
  iVar4 = 0;
  if ((_DAT_104eb61c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_104eb624) == 0) {
    FUN_100992b0();
    return;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    FUN_1004e420(0);
  }
  iVar4 = *(int *)(param_1 + 0x38);
  iStack_24 = 0;
joined_r0x10076e38:
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      iVar4 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((1 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) &&
         (*(int *)(param_1 + 0x44) != iStack_24)) {
        CStack_20 = (Color)0xff;
        uStack_1f = 0x80;
        uStack_1e = 0x40;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,"GAME INSTRUCTOR: ");
        CStack_20 = (Color)0x40;
        uStack_1f = 0x80;
        uStack_1e = 0xff;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,"Priority changed from ");
        CStack_20 = (Color)0xff;
        uStack_1f = 0;
        uStack_1e = 0;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,"%i ",*(undefined4 *)(param_1 + 0x44));
        CStack_20 = (Color)0x40;
        uStack_1f = 0x80;
        uStack_1e = 0xff;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,"to ");
        CStack_20 = (Color)0x0;
        uStack_1f = 0xff;
        uStack_1e = 0;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,"%i",iStack_24);
        CStack_20 = (Color)0x40;
        uStack_1f = 0x80;
        uStack_1e = 0xff;
        uStack_1d = 0xff;
        ConColorMsg(&CStack_20,".\n");
      }
      *(int *)(param_1 + 0x44) = iStack_24;
      FUN_100992b0();
      return;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + iVar4 * 4);
    cVar2 = FUN_1004e3a0();
    if ((cVar2 != '\0') && (cVar2 = FUN_1004e670(), cVar2 == '\0')) break;
    FUN_10076c40(piVar1);
  }
  iVar5 = FUN_100768a0(piVar1 + 3);
  cVar2 = (**(code **)(*piVar1 + 0x20))();
  cVar3 = (**(code **)(*piVar1 + 0x20))();
  if (((cVar3 != '\0') &&
      (((piVar1[0x4a] < 0 || (*(int *)(param_1 + 0x44) <= piVar1[0x4a])) && (iVar5 != 0)))) &&
     (((iVar6 = FUN_1004e410(), iVar6 != 3 || (cVar3 = FUN_1004e430(), cVar3 == '\0')) &&
      (cVar3 = FUN_1004f430(), cVar3 != '\0')))) goto code_r0x10076ec0;
  FUN_10076790(piVar1);
  goto LAB_10076eeb;
code_r0x10076ec0:
  cVar3 = FUN_10076580(piVar1,iVar5);
  if ((cVar3 != '\0') || (cVar3 = FUN_1004e3e0(), cVar3 != '\0')) {
    FUN_1004e420(1);
LAB_10076eeb:
    if (((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x20))(), cVar2 != '\0')) &&
       (iStack_24 < piVar1[0x4a])) {
      iStack_24 = piVar1[0x4a];
    }
  }
  goto joined_r0x10076e38;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10076e0d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  
  iVar6 = *(int *)(unaff_EDI + 0x24);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    FUN_1004e420(0);
  }
  iVar6 = *(int *)(unaff_EDI + 0x38);
  param_2 = 0;
joined_r0x10076e38:
  while( true ) {
    iVar6 = iVar6 + -1;
    if (iVar6 < 0) {
      iVar6 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((1 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (*(int *)(unaff_EDI + 0x44) != param_2)) {
        param_3._0_1_ = (Color)0xff;
        param_3._1_1_ = 0x80;
        param_3._2_1_ = 0x40;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,"GAME INSTRUCTOR: ");
        param_3._0_1_ = (Color)0x40;
        param_3._1_1_ = 0x80;
        param_3._2_1_ = 0xff;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,"Priority changed from ");
        param_3._0_1_ = (Color)0xff;
        param_3._1_1_ = 0;
        param_3._2_1_ = 0;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,"%i ",*(undefined4 *)(unaff_EDI + 0x44));
        param_3._0_1_ = (Color)0x40;
        param_3._1_1_ = 0x80;
        param_3._2_1_ = 0xff;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,"to ");
        param_3._0_1_ = (Color)0x0;
        param_3._1_1_ = 0xff;
        param_3._2_1_ = 0;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,"%i",param_2);
        param_3._0_1_ = (Color)0x40;
        param_3._1_1_ = 0x80;
        param_3._2_1_ = 0xff;
        param_3._3_1_ = 0xff;
        ConColorMsg((Color *)&param_3,".\n");
      }
      *(int *)(unaff_EDI + 0x44) = param_2;
      FUN_100992b0();
      return;
    }
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x2c) + iVar6 * 4);
    cVar2 = FUN_1004e3a0();
    if ((cVar2 != '\0') && (cVar2 = FUN_1004e670(), cVar2 == '\0')) break;
    FUN_10076c40(piVar1);
  }
  iVar4 = FUN_100768a0(piVar1 + 3);
  cVar2 = (**(code **)(*piVar1 + 0x20))();
  cVar3 = (**(code **)(*piVar1 + 0x20))();
  if (((cVar3 != '\0') &&
      (((piVar1[0x4a] < 0 || (*(int *)(unaff_EDI + 0x44) <= piVar1[0x4a])) && (iVar4 != 0)))) &&
     (((iVar5 = FUN_1004e410(), iVar5 != 3 || (cVar3 = FUN_1004e430(), cVar3 == '\0')) &&
      (cVar3 = FUN_1004f430(), cVar3 != '\0')))) goto code_r0x10076ec0;
  FUN_10076790(piVar1);
  goto LAB_10076eeb;
code_r0x10076ec0:
  cVar3 = FUN_10076580(piVar1,iVar4);
  if ((cVar3 != '\0') || (cVar3 = FUN_1004e3e0(), cVar3 != '\0')) {
    FUN_1004e420(1);
LAB_10076eeb:
    if (((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x20))(), cVar2 != '\0')) &&
       (param_2 < piVar1[0x4a])) {
      param_2 = piVar1[0x4a];
    }
  }
  goto joined_r0x10076e38;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10077050(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x155,
               *(undefined4 *)(param_1 + 0xcc));
  iVar2 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = param_2;
  if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_104eb534)) {
    local_20 = (Color)0xff;
    local_1f = 0x80;
    local_1e = 0x40;
    local_1d = 0xff;
    ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"Lesson ");
    local_20 = (Color)0xff;
    local_1f = 0xff;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"\"%s\" ",iVar1 + 0xc);
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"defined.\n");
  }
  iVar1 = iVar1 + 0xc;
  iVar2 = FUN_100768a0(iVar1);
  if (iVar2 != 0) {
    DevWarning("Lesson \"%s\" defined twice!",iVar1);
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x24),&param_2);
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10077170(int param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  int local_28;
  undefined4 local_24;
  int local_20;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x19d,
               *(undefined4 *)(param_1 + 0xcc));
  puVar6 = param_2;
  local_24 = FUN_100768a0(param_2 + 3);
  if (puVar6 == (undefined4 *)0x0) {
    iVar3 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = (undefined4 *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (undefined4 *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Opportunity ");
      param_2 = (undefined4 *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",0xc);
      param_2 = (undefined4 *)0xffff8040;
      ConColorMsg((Color *)&param_2,"NOT opened (because root lesson could not be found).\n");
      FUN_100992b0();
      return;
    }
  }
  else {
    cVar2 = FUN_1004e3b0();
    if ((cVar2 == '\0') && (iVar3 = FUN_100579a0(), *(char *)(iVar3 + 0x8b) != '\0')) {
      iVar3 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
        param_2 = (undefined4 *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (undefined4 *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Opportunity ");
        param_2 = (undefined4 *)0xff0000ff;
        ConColorMsg((Color *)&param_2,"\"%s\" ",puVar6 + 3);
        param_2 = (undefined4 *)0xffff8040;
        ConColorMsg((Color *)&param_2,
                    "NOT opened (because player is dead and can_open_when_dead not set).\n");
      }
      (**(code **)*puVar6)(1);
      FUN_100992b0();
      return;
    }
    iVar3 = FUN_1004e410();
    if (iVar3 != 0) {
      local_28 = 0;
      if (0 < *(int *)(param_1 + 0x38)) {
        do {
          local_20 = *(int *)(*(int *)(param_1 + 0x2c) + local_28 * 4);
          pbVar5 = (byte *)(puVar6 + 3);
          pbVar4 = (byte *)(local_20 + 0xc);
          do {
            bVar1 = *pbVar4;
            bVar7 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_100773c5:
              iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
              goto LAB_100773ca;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar7 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_100773c5;
            pbVar4 = pbVar4 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_100773ca:
          if (iVar3 == 0) {
            iVar3 = FUN_1004e410();
            if (iVar3 == 1) {
              iVar3 = 0;
              if ((_DAT_104eb52c & 0x200) != 0) {
                iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
                local_28 = 0xff4080ff;
                ConColorMsg((Color *)&local_28,"GAME INSTRUCTOR: ");
                local_28 = 0xffff8040;
                ConColorMsg((Color *)&local_28,"Opportunity ");
                local_28 = 0xff0000ff;
                ConColorMsg((Color *)&local_28,"\"%s\" ",param_2 + 3);
                local_28 = -0x7fc0;
                ConColorMsg((Color *)&local_28,
                            "NOT opened (there is already an open lesson of this type).\n");
              }
              (**(code **)*param_2)(1);
              FUN_100992b0();
              return;
            }
            iVar3 = FUN_1004e410();
            if (iVar3 == 2) {
              iVar3 = 0;
              if ((_DAT_104eb52c & 0x200) != 0) {
                iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
                local_28 = 0xff4080ff;
                ConColorMsg((Color *)&local_28,"GAME INSTRUCTOR: ");
                local_28 = 0xffff8040;
                ConColorMsg((Color *)&local_28,"Opportunity ");
                local_28 = 0xff00ff00;
                ConColorMsg((Color *)&local_28,"\"%s\" ",param_2 + 3);
                local_28 = -0x7fc0;
                ConColorMsg((Color *)&local_28,"replacing open lesson of same type.\n");
              }
              FUN_10076c40(local_20);
              puVar6 = param_2;
              break;
            }
          }
          local_28 = local_28 + 1;
          puVar6 = param_2;
        } while (local_28 < *(int *)(param_1 + 0x38));
      }
    }
    iVar3 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
      local_28 = 0xff4080ff;
      ConColorMsg((Color *)&local_28,"GAME INSTRUCTOR: ");
      local_28 = 0xffff8040;
      ConColorMsg((Color *)&local_28,"Opportunity ");
      local_28 = 0xff00ff00;
      ConColorMsg((Color *)&local_28,"\"%s\" ",puVar6 + 3);
      local_28 = -0x7fc0;
      ConColorMsg((Color *)&local_28,"opened.\n");
    }
    FUN_100608e0(*(undefined4 *)(param_1 + 0x38),&param_2);
    if (*(int *)(param_1 + 0x44) < (int)puVar6[0x4a]) {
      iVar3 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
        param_2 = (undefined4 *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (undefined4 *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Priority changed from ");
        param_2 = (undefined4 *)0xff0000ff;
        ConColorMsg((Color *)&param_2,"%i ",*(undefined4 *)(param_1 + 0x44));
        param_2 = (undefined4 *)0xffff8040;
        ConColorMsg((Color *)&param_2,"to ");
        param_2 = (undefined4 *)0xff00ff00;
        ConColorMsg((Color *)&param_2,"%i",puVar6[0x4a]);
        param_2 = (undefined4 *)0xffff8040;
        ConColorMsg((Color *)&param_2,".\n");
      }
      *(undefined4 *)(param_1 + 0x44) = puVar6[0x4a];
    }
  }
  FUN_100992b0();
  return;
}



void __fastcall FUN_10077790(int param_1)

{
  int iVar1;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x265,
               *(undefined4 *)(param_1 + 0xcc));
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_10076c40(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4));
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100777f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x89,
               *(undefined4 *)(param_1 + 0xcc));
  iVar3 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
    local_20 = (Color)0xff;
    local_1f = 0x80;
    local_1e = 0x40;
    local_1d = 0xff;
    ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
    local_20 = (Color)0x40;
    local_1f = 0x80;
    local_1e = 0xff;
    local_1d = 0xff;
    ConColorMsg(&local_20,"Shutting down...\n");
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
        if (*(char *)(iVar1 + 8) != '\0') {
          (**(code **)(*DAT_104f31e8 + 0x14))(iVar1);
          *(undefined1 *)(iVar1 + 8) = 0;
        }
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_10077790();
  if (*(char *)(param_1 + 0x14) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10077920(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  char *pcVar9;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0xfa,
               *(undefined4 *)(param_1 + 0xc0));
  piVar1 = param_2;
  pcVar3 = (char *)(**(code **)(*param_2 + 4))();
  iVar6 = 10;
  iVar4 = 0;
  bVar8 = true;
  pcVar9 = pcVar3;
  pcVar7 = "round_end";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar8 = *pcVar9 == *pcVar7;
    pcVar9 = pcVar9 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (bVar8) {
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Round ended...\n");
    }
  }
  iVar6 = 0xc;
  iVar4 = 0;
  bVar8 = true;
  pcVar9 = pcVar3;
  pcVar7 = "round_start";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar8 = *pcVar9 == *pcVar7;
    pcVar9 = pcVar9 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (bVar8) {
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      pcVar9 = "Round started...\n";
      goto LAB_10077d26;
    }
  }
  else {
    iVar4 = 0xd;
    bVar8 = true;
    pcVar9 = pcVar3;
    pcVar7 = "player_death";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar9 == *pcVar7;
      pcVar9 = pcVar9 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      uVar5 = (**(code **)(*piVar1 + 0x18))("userid",0);
      iVar4 = FUN_1009ec00(uVar5);
      iVar6 = FUN_100579a0();
      if (iVar6 == iVar4) {
        iVar4 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
          param_2 = (int *)0xff4080ff;
          ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
          param_2 = (int *)0xffff8040;
          ConColorMsg((Color *)&param_2,"Local player died...\n");
        }
        iVar4 = *(int *)(param_1 + 0x2c) + -1;
        if (-1 < iVar4) {
          do {
            iVar6 = *(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
            FUN_100768a0(iVar6 + 0xc);
            cVar2 = FUN_1004e3b0();
            if (cVar2 == '\0') {
              FUN_10076c40(iVar6);
            }
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
          FUN_100992b0();
          return;
        }
      }
      goto LAB_10077d50;
    }
    iVar4 = 0xc;
    bVar8 = true;
    pcVar9 = pcVar3;
    pcVar7 = "player_team";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar9 == *pcVar7;
      pcVar9 = pcVar9 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      uVar5 = (**(code **)(*piVar1 + 0x18))("userid",0);
      iVar4 = FUN_1009ec00(uVar5);
      iVar6 = FUN_100579a0();
      if (iVar6 != iVar4) goto LAB_10077d50;
      iVar4 = (**(code **)(*piVar1 + 0x18))("oldteam",0);
      iVar6 = (**(code **)(*piVar1 + 0x18))(&DAT_10397410,0);
      if ((iVar6 == iVar4) && (cVar2 = (**(code **)(*piVar1 + 0x14))("disconnect",0), cVar2 == '\0')
         ) goto LAB_10077d50;
      iVar4 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
        param_2 = (int *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        pcVar9 = "Local player changed team (or disconnected)...\n";
        goto LAB_10077d26;
      }
    }
    else {
      iVar4 = 0x12;
      bVar8 = true;
      pcVar9 = pcVar3;
      pcVar7 = "player_disconnect";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pcVar9 == *pcVar7;
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        iVar4 = FUN_100579a0();
        if (iVar4 != 0) {
          uVar5 = (**(code **)(*piVar1 + 0x18))("userid",0);
          iVar6 = FUN_1009ec00(uVar5);
          if (iVar4 != iVar6) goto LAB_10077d50;
        }
        iVar4 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
          param_2 = (int *)0xff4080ff;
          ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
          pcVar9 = "Local player disconnected...\n";
LAB_10077d26:
          param_2 = (int *)0xffff8040;
          ConColorMsg((Color *)&param_2,pcVar9);
        }
      }
      else {
        iVar4 = FUN_10001400(pcVar3,"map_transition");
        if (iVar4 != 0) goto LAB_10077d50;
        iVar4 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
          param_2 = (int *)0xff4080ff;
          ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
          pcVar9 = "Map transition...\n";
          goto LAB_10077d26;
        }
      }
    }
  }
  FUN_10077790();
LAB_10077d50:
  FUN_100992b0();
  return;
}



void __thiscall FUN_10077d70(int param_1,undefined4 param_2)

{
  int iVar1;
  char *_Str1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x286,
               *(undefined4 *)(param_1 + 0xcc));
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 != 0) {
    FUN_102c7020("instructor_lessons");
  }
  if (DAT_10562cc4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_10562cc4 + 4;
  }
  FUN_102c7070(iVar1,param_2,0);
  iVar1 = FUN_102c6f20();
  *(int *)(param_1 + 0x40) = iVar1;
  while (iVar1 != 0) {
    _Str1 = (char *)FUN_102c87e0(&DAT_1038dd78,&DAT_10397480);
    iVar1 = __stricmp(_Str1,"icon");
    if (iVar1 == 0) {
      iVar1 = FUN_10001310(0x810);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0xcc);
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = FUN_102c6cb0(0,0,uVar3);
        uVar3 = FUN_10056b10(uVar2,uVar4,uVar5,uVar3);
      }
      (**(code **)(*DAT_104f319c + 0x1f0))(uVar3);
      FUN_10077050(uVar3);
    }
    iVar1 = FUN_102c6f40();
    *(int *)(param_1 + 0x40) = iVar1;
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10077e80(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  Color CStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x5f,
                 iVar3);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (&DAT_104eb378 + iVar1 * 0x34 == param_1) {
      param_1[0x33] = iVar3;
      FUN_100992b0();
      break;
    }
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_gameinstructor.cpp",0x67,
               param_1[0x33]);
  iVar3 = 0;
  if ((_DAT_104eb61c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_104eb624) != 0) {
    iVar3 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
      CStack_3c = (Color)0xff;
      uStack_3b = 0x80;
      uStack_3a = 0x40;
      uStack_39 = 0xff;
      ConColorMsg(&CStack_3c,"GAME INSTRUCTOR: ");
      CStack_3c = (Color)0x40;
      uStack_3b = 0x80;
      uStack_3a = 0xff;
      uStack_39 = 0xff;
      ConColorMsg(&CStack_3c,"Initializing...\n");
    }
    param_1[0x32] = 0;
    param_1[0x11] = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
    FUN_10077d70("scripts/instructor_lessons.txt");
    if (0 < (int)param_1[9]) {
      iVar3 = 0;
      do {
        (**(code **)(**(int **)(param_1[6] + iVar3 * 4) + 0x10))();
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_1[9]);
    }
    puVar2 = param_1 + 3;
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"round_end",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"round_start",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"player_death",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"player_team",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"player_disconnect",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_104f31e8 + 0xc))(puVar2,"map_transition",0);
  }
  FUN_100992b0();
  return 1;
}



void FUN_10078080(float *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  *param_5 = param_1[2] * param_4 + param_1[1] * param_3 + *param_1 * param_2 + param_1[3];
  param_5[1] = param_1[4] * param_2 + param_1[5] * param_3 + param_1[6] * param_4 + param_1[7];
  param_5[2] = param_2 * param_1[8] + param_1[10] * param_4 + param_1[9] * param_3 + param_1[0xb];
  return;
}



void FUN_100780f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0xc4bb8000;
  return;
}



void __thiscall FUN_10078110(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_c;
  
  fVar2 = *(float *)(*(int *)(param_1 + 4) + 0x4d4);
  iVar11 = *(int *)(*(int *)(param_1 + 4) + 0x4d0) + -1;
  if (0 < DAT_104a8e80) {
    iVar3 = *(int *)(param_1 + 4);
    local_c = DAT_104a8e80;
    do {
      iVar10 = 0;
      if (0 < *(int *)(iVar3 + 0x4cc)) {
        puVar13 = *(undefined4 **)(iVar3 + 0x500);
        do {
          puVar1 = (undefined4 *)(param_2 + *(int *)(iVar3 + 0x4d0) * iVar10 * 0x24);
          if (0 < iVar11) {
            pfVar9 = (float *)(puVar1 + 0xb);
            iVar12 = iVar11;
            do {
              fVar6 = pfVar9[-0xb] - pfVar9[-2];
              fVar5 = pfVar9[-10] - pfVar9[-1];
              fVar8 = pfVar9[-9] - *pfVar9;
              fVar4 = fVar5 * fVar5 + fVar6 * fVar6 + fVar8 * fVar8;
              if (fVar2 * fVar2 < fVar4) {
                fVar7 = 1.0 - *(float *)(iVar3 + 0x4d4) / SQRT(fVar4);
                fVar4 = fVar6 * fVar7 * 0.5;
                fVar5 = fVar7 * fVar5 * 0.5;
                fVar6 = fVar7 * fVar8 * 0.5;
                pfVar9[-0xb] = pfVar9[-0xb] - fVar4;
                pfVar9[-10] = pfVar9[-10] - fVar5;
                pfVar9[-9] = pfVar9[-9] - fVar6;
                pfVar9[-2] = fVar4 + pfVar9[-2];
                pfVar9[-1] = fVar5 + pfVar9[-1];
                *pfVar9 = fVar6 + *pfVar9;
              }
              pfVar9 = pfVar9 + 9;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          iVar10 = iVar10 + 1;
          *puVar1 = *puVar13;
          puVar1[1] = puVar13[1];
          puVar1[2] = puVar13[2];
          puVar13 = puVar13 + 3;
        } while (iVar10 < *(int *)(iVar3 + 0x4cc));
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



void __fastcall FUN_10078260(int param_1)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_100c8a00(&local_4,param_1);
  FUN_100a2040(*(undefined4 *)(param_1 + 0xa8),0xc4a1a000);
  FUN_100424e0(0);
  uVar1 = (**(code **)(*DAT_10562cc8 + 0x11c))("cable/cable","Other textures",1,0);
  *(undefined4 *)(param_1 + 0x53c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x538) = uVar1;
  return;
}



int __thiscall FUN_100782e0(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)(iVar5 + (param_2 + param_3) * 0x24),(void *)(iVar5 + param_2 * 0x24),
             iVar2 * 0x24);
  }
  if (param_4 != 0) {
    iVar5 = 0;
    if (3 < param_3) {
      iVar2 = param_2 * 0x24;
      iVar6 = (param_3 - 4U >> 2) + 1;
      iVar5 = iVar6 * 4;
      puVar3 = (undefined4 *)(param_4 + 0x38);
      do {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + iVar2) = puVar3[-0xe];
        iVar4 = iVar4 + iVar2;
        *(undefined4 *)(iVar4 + 4) = puVar3[-0xd];
        *(undefined4 *)(iVar4 + 8) = puVar3[-0xc];
        *(undefined4 *)(iVar4 + 0xc) = puVar3[-0xb];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[-10];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[-9];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[-8];
        *(undefined4 *)(iVar4 + 0x1c) = puVar3[-7];
        *(undefined4 *)(iVar4 + 0x20) = puVar3[-6];
        puVar1 = (undefined4 *)(iVar2 + 0x24 + *param_1);
        *puVar1 = puVar3[-5];
        puVar1[1] = puVar3[-4];
        puVar1[2] = puVar3[-3];
        puVar1[3] = puVar3[-2];
        puVar1[4] = puVar3[-1];
        puVar1[5] = *puVar3;
        puVar1[6] = puVar3[1];
        puVar1[7] = puVar3[2];
        puVar1[8] = puVar3[3];
        puVar1 = (undefined4 *)(iVar2 + 0x48 + *param_1);
        *puVar1 = puVar3[4];
        puVar1[1] = puVar3[5];
        puVar1[2] = puVar3[6];
        puVar1[3] = puVar3[7];
        puVar1[4] = puVar3[8];
        puVar1[5] = puVar3[9];
        puVar1[6] = puVar3[10];
        puVar1[7] = puVar3[0xb];
        puVar1[8] = puVar3[0xc];
        puVar1 = (undefined4 *)(iVar2 + 0x6c + *param_1);
        *puVar1 = puVar3[0xd];
        puVar1[1] = puVar3[0xe];
        puVar1[2] = puVar3[0xf];
        puVar1[3] = puVar3[0x10];
        puVar1[4] = puVar3[0x11];
        puVar1[5] = puVar3[0x12];
        puVar1[6] = puVar3[0x13];
        puVar1[7] = puVar3[0x14];
        puVar1[8] = puVar3[0x15];
        iVar2 = iVar2 + 0x90;
        iVar6 = iVar6 + -1;
        puVar3 = puVar3 + 0x24;
      } while (iVar6 != 0);
    }
    if (iVar5 < param_3) {
      iVar2 = (param_2 + iVar5) * 0x24;
      param_3 = param_3 - iVar5;
      puVar3 = (undefined4 *)(param_4 + 0x14 + iVar5 * 0x24);
      do {
        iVar5 = *param_1;
        *(undefined4 *)(iVar5 + iVar2) = puVar3[-5];
        iVar5 = iVar5 + iVar2;
        *(undefined4 *)(iVar5 + 4) = puVar3[-4];
        iVar2 = iVar2 + 0x24;
        param_3 = param_3 + -1;
        *(undefined4 *)(iVar5 + 8) = puVar3[-3];
        *(undefined4 *)(iVar5 + 0xc) = puVar3[-2];
        *(undefined4 *)(iVar5 + 0x10) = puVar3[-1];
        *(undefined4 *)(iVar5 + 0x14) = *puVar3;
        *(undefined4 *)(iVar5 + 0x18) = puVar3[1];
        *(undefined4 *)(iVar5 + 0x1c) = puVar3[2];
        *(undefined4 *)(iVar5 + 0x20) = puVar3[3];
        puVar3 = puVar3 + 9;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10078520(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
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
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0x544);
  *(float *)(param_1 + 0x544) = fVar2;
  if (*(float *)(param_1 + 0x540) <= fVar2) {
    if (ABS(*(float *)(param_1 + 0x548)) <= 0.01) {
      if ((_DAT_104eb744 & 1) == 0) {
        _DAT_104eb744 = _DAT_104eb744 | 1;
        _DAT_104eb740 = _DAT_104a8eb0 * 0.1;
      }
      fVar12 = (float10)RandomFloat(_DAT_104a8eb0 * -3.1415927,_DAT_104a8eb0 * 3.1415927);
      *(float *)(param_1 + 0x548) = (float)fVar12;
      fVar12 = (float10)RandomFloat(_DAT_104eb740 * -3.1415927,_DAT_104eb740 * 3.1415927);
      *(float *)(param_1 + 0x54c) = (float)fVar12;
      uVar6 = 0x40800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x54c) = 0;
      *(undefined4 *)(param_1 + 0x548) = 0;
      uVar6 = 0x40000000;
    }
    fVar12 = (float10)RandomFloat(0x3f800000,uVar6);
    *(float *)(param_1 + 0x540) = (float)fVar12;
    *(undefined4 *)(param_1 + 0x544) = 0;
  }
  else {
    local_ac = fVar2 / *(float *)(param_1 + 0x540);
    pfVar5 = (float *)FUN_10040d80();
    local_c4 = *pfVar5;
    local_c0 = pfVar5[1];
    local_bc = pfVar5[2];
    fVar12 = (float10)FUN_102bc640(local_ac);
    local_c4 = (float)(fVar12 * (float10)*(float *)(param_1 + 0x548) + (float10)local_c4);
    fVar12 = (float10)FUN_102bc640(local_ac);
    local_c0 = (float)(fVar12 * (float10)*(float *)(param_1 + 0x54c) + (float10)local_c0);
    FUN_10040da0(&local_c4);
  }
  if (*(float *)(param_1 + 0x530) <= 0.0) {
    local_b0 = *(float *)(PTR_DAT_104aa844 + 0x10);
    local_b8 = *(float *)(param_1 + 0x534) * local_b0;
    local_b4 = *(float *)(param_1 + 0x538) * local_b0;
    local_b0 = local_b0 * *(float *)(param_1 + 0x53c);
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
    fStack_a8 = local_b8 + *pfVar5;
    fStack_a4 = pfVar5[1] + local_b4;
    fStack_a0 = pfVar5[2] + local_b0;
    uVar6 = (**(code **)(*(int *)(param_1 + -0xc) + 0x28))(&fStack_a8,0x200400b,0,0,auStack_54);
    FUN_100114f0(uVar6);
    if (1.0 <= fStack_28) {
      local_b0 = *(float *)(PTR_DAT_104aa844 + 0x10);
      local_b8 = *(float *)(param_1 + 0x534) * local_b0;
      local_b4 = *(float *)(param_1 + 0x538) * local_b0;
      local_b0 = local_b0 * *(float *)(param_1 + 0x53c);
      pfVar5 = (float *)FUN_10040cc0();
      fStack_a8 = local_b8 + *pfVar5;
      fStack_a4 = pfVar5[1] + local_b4;
      fStack_a0 = pfVar5[2] + local_b0;
      FUN_10040ce0(&fStack_a8);
    }
    else {
      fVar12 = (float10)RandomFloat(0x3f800000,0x40400000);
      *(float *)(param_1 + 0x530) = (float)fVar12;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x530) - *(float *)(PTR_DAT_104aa844 + 0x10);
    *(float *)(param_1 + 0x530) = fVar2;
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      *(undefined4 *)(param_1 + 0x534) = 0x3f800000;
      iVar11 = 0xf;
      *(undefined4 *)(param_1 + 0x538) = 0;
      *(undefined4 *)(param_1 + 0x53c) = 0;
      local_ac = 0.0;
      do {
        fVar12 = (float10)RandomFloat(0xbf800000,0x3f800000);
        fStack_9c = (float)fVar12;
        fVar12 = (float10)RandomFloat(0xbf800000,0x3f800000);
        fStack_98 = (float)fVar12;
        fVar12 = (float10)RandomFloat(0xbf800000,0x3f800000);
        local_c4 = fStack_9c;
        local_c0 = fStack_98;
        local_bc = (float)fVar12;
        (*(code *)PTR_FUN_104d4da8)();
        local_b8 = local_c4 * 10000.0;
        local_b4 = local_c0 * 10000.0;
        local_b0 = local_bc * 10000.0;
        pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
        fStack_a8 = *pfVar5 + local_b8;
        fStack_a4 = pfVar5[1] + local_b4;
        fStack_a0 = pfVar5[2] + local_b0;
        uVar6 = (**(code **)(*(int *)(param_1 + -0xc) + 0x28))(&fStack_a8,0x200400b,0,0,auStack_54);
        FUN_100114f0(uVar6);
        if ((fStack_28 != 1.0) && (local_ac < fStack_28)) {
          local_ac = fStack_28;
          *(float *)(param_1 + 0x534) = local_c4;
          *(float *)(param_1 + 0x538) = local_c0;
          *(float *)(param_1 + 0x53c) = local_bc;
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x534) * 650.0;
      *(float *)(param_1 + 0x538) = *(float *)(param_1 + 0x538) * 650.0;
      *(float *)(param_1 + 0x53c) = *(float *)(param_1 + 0x53c) * 650.0;
      *(undefined4 *)(param_1 + 0x530) = 0xbf800000;
    }
  }
  uVar6 = FUN_10040d80();
  uVar7 = FUN_10040cc0(uVar6);
  FUN_102bfde0(uVar7,uVar6);
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0x4ec)) {
    iVar9 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x4e0);
      fVar2 = *(float *)(iVar10 + iVar9);
      fVar3 = *(float *)(iVar10 + 4 + iVar9);
      fVar4 = *(float *)(iVar10 + iVar9 + 8);
      pfVar5 = (float *)(*(int *)(param_1 + 0x4f4) + iVar9);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0xc;
      *pfVar5 = fStack_94 * fVar2 + fStack_90 * fVar3 + fStack_8c * fVar4 + fStack_88;
      pfVar5[1] = fStack_80 * fVar3 + fStack_7c * fVar4 + fStack_84 * fVar2 + fStack_78;
      pfVar5[2] = fVar4 * fStack_6c + fStack_70 * fVar3 + fStack_74 * fVar2 + fStack_68;
    } while (iVar11 < *(int *)(param_1 + 0x4ec));
  }
  if (*(char *)(param_1 + 0x550) != '\0') {
    iVar11 = 0;
    *(undefined1 *)(param_1 + 0x550) = 0;
    if (0 < *(int *)(param_1 + 0x4ec)) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        if (0 < *(int *)(param_1 + 0x4c4)) {
          do {
            iVar8 = *(int *)(param_1 + 0x4f4) + iVar9;
            puVar1 = (undefined4 *)
                     (*(int *)(param_1 + 0x4cc) +
                     (*(int *)(param_1 + 0x4c4) * iVar11 + iVar10) * 0x24);
            iVar10 = iVar10 + 1;
            puVar1[6] = *(undefined4 *)(*(int *)(param_1 + 0x4f4) + iVar9);
            puVar1[7] = *(undefined4 *)(iVar8 + 4);
            puVar1[8] = *(undefined4 *)(iVar8 + 8);
            puVar1[3] = puVar1[6];
            puVar1[4] = puVar1[7];
            puVar1[5] = puVar1[8];
            *puVar1 = puVar1[3];
            puVar1[1] = puVar1[4];
            puVar1[2] = puVar1[5];
          } while (iVar10 < *(int *)(param_1 + 0x4c4));
        }
        iVar11 = iVar11 + 1;
        iVar9 = iVar9 + 0xc;
      } while (iVar11 < *(int *)(param_1 + 0x4ec));
    }
  }
  FUN_1014be60(*(undefined4 *)(param_1 + 0x4cc),*(undefined4 *)(param_1 + 0x4d8),param_1 + 0x508,
               *(undefined4 *)(PTR_DAT_104aa844 + 0x10),0x3f7ae148);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10078b00(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined **ppuStack_230;
  int *piStack_154;
  int *piStack_8c;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x534) == 0) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x4c8)) {
    do {
      iVar1 = *(int *)(param_1 + 0x4cc);
      iVar2 = *(int *)(param_1 + 0x4d4);
      ppuStack_230 = CBeamSegDraw::vftable;
      FUN_1001e2e0();
      uStack_4 = 0;
      FUN_10284560(piVar4,*(int *)(param_1 + 0x4cc) + -1,*(undefined4 *)(param_1 + 0x534),0,0);
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x4cc)) {
        puVar7 = (undefined4 *)(iVar2 + iVar1 * iVar6 * 0x24 + 0x20);
        do {
          uStack_254 = puVar7[-2];
          uStack_250 = puVar7[-1];
          uStack_24c = *puVar7;
          uStack_248 = 0;
          uStack_244 = 0;
          uStack_240 = 0;
          uStack_23c = 0;
          uStack_238 = _DAT_104a8eb4;
          uStack_234 = 0;
          FUN_10284660(&uStack_254);
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 9;
        } while (iVar5 < *(int *)(param_1 + 0x4cc));
      }
      FUN_102844c0();
      if ((piStack_8c != (int *)0x0) && (cVar3 = (**(code **)(*piStack_8c + 8))(), cVar3 != '\0')) {
        (**(code **)(*piStack_8c + 0x10))();
      }
      if ((piStack_154 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_154 + 8))(), cVar3 != '\0'))
      {
        (**(code **)(*piStack_154 + 0x10))();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x4c8));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return 1;
}



int __thiscall FUN_10078ca0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102fe810((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(iVar5 + (param_2 + param_3) * 0xc),(void *)(iVar5 + param_2 * 0xc),iVar1 * 0xc
            );
  }
  if (param_4 != 0) {
    iVar5 = 0;
    if (3 < param_3) {
      iVar1 = param_2 * 0xc;
      iVar6 = (param_3 - 4U >> 2) + 1;
      iVar5 = iVar6 * 4;
      puVar2 = (undefined4 *)(param_4 + 0x14);
      do {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + iVar1) = puVar2[-5];
        iVar4 = iVar4 + iVar1;
        *(undefined4 *)(iVar4 + 4) = puVar2[-4];
        *(undefined4 *)(iVar4 + 8) = puVar2[-3];
        puVar3 = (undefined4 *)(iVar1 + 0xc + *param_1);
        *puVar3 = puVar2[-2];
        puVar3[1] = puVar2[-1];
        puVar3[2] = *puVar2;
        puVar3 = (undefined4 *)(iVar1 + 0x18 + *param_1);
        *puVar3 = puVar2[1];
        puVar3[1] = puVar2[2];
        puVar3[2] = puVar2[3];
        puVar3 = (undefined4 *)(iVar1 + 0x24 + *param_1);
        *puVar3 = puVar2[4];
        iVar1 = iVar1 + 0x30;
        iVar6 = iVar6 + -1;
        puVar3[1] = puVar2[5];
        puVar3[2] = puVar2[6];
        puVar2 = puVar2 + 0xc;
      } while (iVar6 != 0);
    }
    if (iVar5 < param_3) {
      iVar1 = (param_2 + iVar5) * 0xc;
      param_3 = param_3 - iVar5;
      puVar2 = (undefined4 *)(param_4 + 8 + iVar5 * 0xc);
      do {
        puVar3 = (undefined4 *)(*param_1 + iVar1);
        *puVar3 = puVar2[-2];
        iVar1 = iVar1 + 0xc;
        param_3 = param_3 + -1;
        puVar3[1] = puVar2[-1];
        puVar3[2] = *puVar2;
        puVar2 = puVar2 + 3;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



undefined4 * __fastcall FUN_10078df0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  unkbyte10 Var7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  FUN_10049070();
  *param_1 = C_Hairball::vftable;
  param_1[1] = C_Hairball::vftable;
  param_1[2] = C_Hairball::vftable;
  param_1[3] = C_Hairball::vftable;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = C_Hairball::CHairballDelegate::vftable;
  FUN_1014c100();
  param_1[0x135] = 0x41200000;
  param_1[0x133] = 100;
  param_1[0x134] = 3;
  param_1[0x139] = 0;
  FUN_100782e0(0,300,0);
  iVar4 = 0;
  param_1[0x13e] = 0;
  FUN_10078ca0(0,param_1[0x133],0);
  param_1[0x143] = 0;
  FUN_10078ca0(0,param_1[0x133],0);
  param_1[0x132] = 0x41a00000;
  iVar5 = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0x3f800000;
  param_1[0x154] = 0;
  param_1[0x156] = 0;
  param_1[0x155] = 0;
  if (0 < (int)param_1[0x13e]) {
    do {
      fVar6 = (float10)RandomFloat(0xc0490fdb,0x40490fdb);
      Var7 = RandomFloat(0xbfc90fdb,0x3fc90fdb);
      fVar8 = (float10)fcos(Var7);
      pfVar3 = (float *)(param_1[0x13b] + iVar4);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
      fVar9 = (float10)fsin((float10)(float)fVar6);
      fVar1 = (float)param_1[0x132];
      fVar10 = (float10)fsin(Var7);
      fVar2 = (float)param_1[0x132];
      fVar6 = (float10)fcos((float10)(float)fVar6);
      *pfVar3 = (float)(fVar6 * (float10)(float)param_1[0x132] * fVar8);
      pfVar3[1] = (float)(fVar9 * (float10)fVar1 * fVar8);
      pfVar3[2] = (float)(fVar10 * (float10)fVar2);
    } while (iVar5 < (int)param_1[0x13e]);
  }
  param_1[0x146] = param_1;
  FUN_1014be40(0x3d4ccccd);
  param_1[0x14e] = 0;
  *(undefined1 *)(param_1 + 0x157) = 1;
  return param_1;
}



undefined4 __thiscall FUN_10078fe0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10079030(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar8 = 0;
  while( true ) {
    iVar4 = FUN_10040bd0(0x560);
    if (iVar4 != 0) {
      FUN_10078df0();
    }
    FUN_10078260();
    piVar5 = (int *)FUN_100579a0();
    if (piVar5 == (int *)0x0) break;
    uVar6 = (**(code **)(*piVar5 + 0x2c))(&local_24);
    FUN_102bbcf0(uVar6);
    FUN_10057700(0,0x42c80000);
    fVar1 = local_24 * 300.0;
    fVar2 = fStack_20 * 300.0;
    fVar3 = fStack_1c * 300.0;
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))();
    fStack_c = fStack_18 + *pfVar7 + fVar1;
    fStack_8 = pfVar7[1] + fVar2 + fStack_14;
    fStack_4 = pfVar7[2] + fVar3 + fStack_10;
    FUN_10040ce0(&fStack_c);
    iVar8 = iVar8 + 1;
    if (0x13 < iVar8) {
      return;
    }
  }
  return;
}



undefined ** FUN_10079120(void)

{
  return &PTR_LAB_104a8ed8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10079130(void)

{
  if ((_DAT_104eb824 & 1) == 0) {
    _DAT_104eb824 = _DAT_104eb824 | 1;
    FUN_100c78d0(&DAT_104eb770,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104eb7ac,"m_iTextureFrameIndex",0x480,1,0,0);
    FUN_100c78d0(&DAT_104eb7e8,"m_iOverlayID",0x4c8,4,0,0);
  }
  FUN_100c7610(&DAT_104eb7ac,2,"DT_InfoOverlayAccessor");
  return 1;
}



void __thiscall FUN_100791b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    iVar1 = *DAT_104f319c;
    uVar2 = (**(code **)(*(int *)(param_1 + -8) + 0x14))();
    (**(code **)(iVar1 + 0x1ac))(*(undefined4 *)(param_1 + 0x4c0),uVar2);
  }
  return;
}



void __thiscall FUN_10079250(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = **(int **)(*(int *)(param_1 + 4) + 4);
  uVar2 = FUN_10062eb0(7,"rise_curve");
  uVar3 = FUN_10062eb0(7,"drop_curve");
  fVar4 = (float10)FUN_10061ff0(7,"pelvis_height_drop_percent");
  fVar6 = (float)fVar4;
  fVar4 = (float10)FUN_10061ff0(7,"drop_time_percent");
  fVar5 = (float)fVar4;
  fVar4 = (float10)FUN_10061ff0(7,"anticipation_duration");
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(param_2 + 4),(float)fVar4,fVar5,fVar6,uVar3,uVar2);
  return;
}



undefined4 * FUN_100792f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = CJumpAnticipatorGeneric::vftable;
  return puVar1;
}



undefined ** FUN_10079330(void)

{
  return &PTR_LAB_104a8f60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10079340(void)

{
  if ((_DAT_104ebb4c & 1) == 0) {
    _DAT_104ebb4c = _DAT_104ebb4c | 1;
    FUN_100c78d0(&DAT_104eb840,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104eb87c,"m_clrRender",0x58,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104eb8b8,"m_nHorizontalSize",0x4c8,4,0,0);
    FUN_100c78d0(&DAT_104eb8f4,"m_nVerticalSize",0x4cc,4,0,0);
    FUN_100c78d0(&DAT_104eb930,"m_nMinDist",0x4d0,4,0,0);
    FUN_100c78d0(&DAT_104eb96c,"m_nMaxDist",0x4d4,4,0,0);
    FUN_100c78d0(&DAT_104eb9a8,"m_nOuterMaxDist",0x4d8,4,0,0);
    FUN_100c78d0(&DAT_104eb9e4,"m_spawnflags",0x4dc,4,0,0);
    FUN_100c7690(&DAT_104eba20,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_104eba5c,"m_angRotation",0x2f8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104eba98,"moveparent",0x17c,4,0,FUN_10145000);
    FUN_100c7640(&DAT_104ebad4,"m_flGlowProxySize",0x5ac,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ebb10,"HDRColorScale",0,0xffffffff,0,&LAB_10079310);
  }
  FUN_100c7610(&DAT_104eb87c,0xc,"DT_LightGlow");
  return 1;
}



void __fastcall FUN_100794e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  iVar2 = (**(code **)(*DAT_104f319c + 0x7c))(&uStack_c,&uStack_c);
  if (iVar2 == 0) {
    FUN_100dd6e0();
  }
  else {
    FUN_100dea10();
  }
  iVar2 = *(int *)(param_1 + -0xc);
  fVar3 = (float10)RandomFloat(0x3f800000,0x40400000);
  (**(code **)(iVar2 + 0x1ac))((float)(fVar3 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  return;
}



void __fastcall FUN_10079570(int *param_1)

{
  int *piVar1;
  
  FUN_10040ae0();
  piVar1 = (int *)(**(code **)(*param_1 + 0x28))();
  param_1[0x139] = *piVar1;
  param_1[0x13a] = piVar1[1];
  param_1[0x13b] = piVar1[2];
  return;
}



void __thiscall FUN_100795a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_100497e0(param_2);
  piVar1 = (int *)(param_1 + -8);
  puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -8) + 0x28))();
  *(undefined4 *)(param_1 + 0x4dc) = *puVar3;
  *(undefined4 *)(param_1 + 0x4e0) = puVar3[1];
  *(undefined4 *)(param_1 + 0x4e4) = puVar3[2];
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x560) = 1;
    *(float *)(param_1 + 0x510) = (float)*(int *)(param_1 + 0x4c4);
    *(float *)(param_1 + 0x50c) = (float)*(int *)(param_1 + 0x4c0);
    *(float *)(param_1 + 0x500) = (float)*(byte *)(param_1 + 0x50) * 0.003921569;
    *(float *)(param_1 + 0x504) = (float)*(byte *)(param_1 + 0x51) * 0.003921569;
    *(float *)(param_1 + 0x508) = (float)*(byte *)(param_1 + 0x52) * 0.003921569;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x57c) = *puVar3;
    *(undefined4 *)(param_1 + 0x580) = puVar3[1];
    *(undefined4 *)(param_1 + 0x584) = puVar3[2];
    *(undefined4 *)(param_1 + 0x594) = *(undefined4 *)(param_1 + 0x4c8);
    *(undefined4 *)(param_1 + 0x598) = *(undefined4 *)(param_1 + 0x4cc);
    *(undefined4 *)(param_1 + 0x59c) = *(undefined4 *)(param_1 + 0x4d0);
    *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x5a4);
    if ((*(byte *)(param_1 + 0x4d4) & 1) != 0) {
      *(undefined1 *)(param_1 + 0x5a0) = 1;
    }
    iVar2 = *piVar1;
    fVar5 = (float10)RandomFloat(0,0x40400000);
    (**(code **)(iVar2 + 0x1ac))((float)(fVar5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  }
  else if (param_2 == 1) {
    *(float *)(param_1 + 0x500) = (float)*(byte *)(param_1 + 0x50) * 0.003921569;
    *(float *)(param_1 + 0x504) = (float)*(byte *)(param_1 + 0x51) * 0.003921569;
    *(float *)(param_1 + 0x508) = (float)*(byte *)(param_1 + 0x52) * 0.003921569;
  }
  uVar4 = (**(code **)(*piVar1 + 0x2c))(&uStack_c,0,0);
  FUN_102bbd80(uVar4);
  *(undefined4 *)(param_1 + 0x588) = uStack_c;
  *(undefined4 *)(param_1 + 0x58c) = uStack_8;
  *(undefined4 *)(param_1 + 0x590) = uStack_4;
  (*(code *)PTR_FUN_104d4da8)();
  return;
}



void __thiscall
FUN_10079770(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *param_4 = param_3[3];
  *param_5 = param_3[4];
  pfVar8 = (float *)FUN_10173660();
  fVar1 = *pfVar8;
  fVar2 = *(float *)(param_1 + 0xa4);
  fVar3 = pfVar8[1];
  fVar4 = *(float *)(param_1 + 0xa8);
  fVar5 = pfVar8[2];
  fVar6 = *(float *)(param_1 + 0xac);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if ((*(char *)(param_1 + 200) != '\0') &&
     (*(float *)(param_1 + 0xb0) * (fVar1 - fVar2) +
      *(float *)(param_1 + 0xb4) * (fVar3 - fVar4) + *(float *)(param_1 + 0xb8) * (fVar5 - fVar6) <
      0.0)) {
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
    return;
  }
  iVar7 = *(int *)(param_1 + 0xc0);
  if ((*(int *)(param_1 + 0xc4) <= iVar7) || (fVar10 = (float10)iVar7, fVar9 <= fVar10)) {
    uVar12 = 0x3f800000;
    uVar11 = 0;
    fVar10 = (float10)*(int *)(param_1 + 0xbc);
  }
  else {
    uVar12 = 0;
    uVar11 = 0x3f800000;
    iVar7 = *(int *)(param_1 + 0xc4);
  }
  fVar9 = (float10)FUN_10030af0((float)fVar9,(float)fVar10,(float)iVar7,uVar11,uVar12);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar10 = (float10)*(float *)(param_1 + 0x94);
  *param_6 = (float)((float10)*param_3 * fVar9 * fVar10);
  param_6[1] = (float)((float10)fVar1 * fVar9 * fVar10);
  param_6[2] = (float)(fVar10 * (float10)fVar2 * fVar9);
  return;
}



undefined4 * __fastcall FUN_100798b0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_LightGlow::vftable;
  param_1[1] = C_LightGlow::vftable;
  param_1[2] = C_LightGlow::vftable;
  param_1[3] = C_LightGlow::vftable;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  FUN_100dd800();
  param_1[0x138] = C_LightGlowOverlay::vftable;
  *(undefined1 *)(param_1 + 0x13c) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  return param_1;
}



undefined4 __thiscall FUN_10079920(undefined4 param_1,byte param_2)

{
  FUN_100de970();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10079990(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_100644c0();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x30);
  (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(unaff_ESI);
  return;
}



void __fastcall FUN_100799e0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100799e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  return;
}



void __fastcall FUN_100799f0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100799f8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 8))();
  return;
}



undefined4 * __thiscall
FUN_10079a00(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = param_6;
  param_1[3] = param_5;
  param_1[5] = param_7;
  param_1[8] = param_8;
  *param_1 = ILowerBodyController::vftable;
  param_1[7] = 0;
  param_1[6] = param_2;
  *(undefined4 **)(param_5 + 4) = param_1;
  *(undefined4 **)(param_1[2] + 4) = param_1;
  *(undefined4 **)(param_1[1] + 4) = param_1;
  *(undefined4 **)(param_1[4] + 4) = param_1;
  *(undefined4 **)(param_1[5] + 4) = param_1;
  (**(code **)(*(int *)param_1[3] + 4))();
  (**(code **)(*(int *)param_1[2] + 4))();
  (**(code **)(*(int *)param_1[1] + 4))();
  (**(code **)(*(int *)param_1[4] + 4))();
  (**(code **)(*(int *)param_1[5] + 4))();
  iVar2 = FUN_10001310(0x58);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1005fc70();
  }
  param_1[7] = uVar3;
  if (*(int *)(param_2 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(param_2 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_2 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  cVar1 = FUN_1005fcc0(piVar4);
  if (cVar1 == '\0') {
    Warning("Bone mapper failed to load in demo polish lower body controller.\n");
  }
  return param_1;
}



undefined4 * __thiscall FUN_10079b00(undefined4 *param_1,byte param_2)

{
  *param_1 = ILowerBodyController::vftable;
  FUN_100012f0(param_1[7]);
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * FUN_10079b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)FUN_10001310(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = FUN_1005fbc0();
  uVar3 = FUN_100792f0();
  uVar4 = FUN_1006e080();
  uVar5 = FUN_1006f1e0();
  uVar6 = FUN_10097570();
  FUN_10079a00(param_1,uVar6,uVar5,uVar4,uVar3,uVar2,param_2);
  *puVar1 = CLowerBodyControllerStand::vftable;
  return puVar1;
}



undefined4 __fastcall FUN_10079ba0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined1 *puStack_150;
  float fStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [16];
  undefined1 auStack_fc [16];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [20];
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [8];
  undefined1 auStack_bc [8];
  undefined1 local_b4 [12];
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [28];
  undefined4 uStack_34;
  
  uStack_144 = 0;
  puStack_148 = local_b4;
  fStack_14c = 2.6744032e-29;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  uStack_90 = *(undefined4 *)(iVar1 + 0x10);
  fStack_8c = *(float *)(iVar1 + 0x14);
  fStack_14c = 1.4013e-45;
  puStack_150 = auStack_bc;
  uStack_154 = 0x10079be5;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  uStack_7c = *(undefined4 *)(iVar1 + 0x10);
  uStack_78 = *(undefined4 *)(iVar1 + 0x14);
  uStack_154 = 0;
  puStack_158 = auStack_c4;
  fStack_15c = 2.6744273e-29;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))();
  fStack_134 = *(float *)(iVar1 + 8);
  fStack_130 = *(float *)(iVar1 + 0xc);
  uStack_12c = *(undefined4 *)(iVar1 + 0x10);
  fStack_15c = 1.4013e-45;
  uStack_128 = *(undefined4 *)(iVar1 + 0x14);
  uStack_124 = *(undefined4 *)(iVar1 + 0x18);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x24))(auStack_cc);
  uStack_128 = *puVar2;
  uStack_124 = puVar2[1];
  uStack_120 = puVar2[2];
  uStack_11c = puVar2[3];
  fStack_118 = (float)puVar2[4];
  fStack_114 = (float)puVar2[5];
  uStack_110 = puVar2[6];
  fStack_15c = fStack_134 - fStack_a8;
  puStack_158 = (undefined1 *)(fStack_130 - fStack_a4);
  puStack_150 = (undefined1 *)(fStack_118 - fStack_8c);
  fStack_14c = fStack_114 - fStack_88;
  uStack_154 = 0;
  puStack_148 = (undefined1 *)0x0;
  FUN_102bbed0(&fStack_15c,auStack_ec);
  FUN_102bbed0(&puStack_150,auStack_e0);
  FUN_102bcd10(auStack_ec,auStack_fc);
  FUN_102bcd10(auStack_e0,auStack_10c);
  FUN_102bca50(auStack_fc,auStack_80);
  FUN_102bca50(auStack_10c,auStack_50);
  FUN_102bb760(&fStack_134,3,auStack_80);
  FUN_102bb760(&fStack_118,3,auStack_50);
  (**(code **)(*DAT_104f31ac + 0x24))(auStack_80,0x42480000,0);
  (**(code **)(*DAT_104f31ac + 0x24))(auStack_5c,0x42480000,0);
  FUN_102bebf0(&fStack_114,&uStack_124,0x3f000000,uStack_34);
  return uStack_34;
}



undefined ** FUN_10079dd0(void)

{
  return &PTR_LAB_104a9024;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10079de0(void)

{
  if ((_DAT_104ebeec & 1) == 0) {
    _DAT_104ebeec = _DAT_104ebeec | 1;
    FUN_100c78d0(&DAT_104ebb68,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ebba4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c76e0(&DAT_104ebbe0,"m_szMaterialName",0x4c8,0xff,0,&LAB_100c7830);
    FUN_100c76e0(&DAT_104ebc1c,"m_szMaterialVar",0x5c7,0xff,0,&LAB_100c7830);
    FUN_100c76e0(&DAT_104ebc58,"m_szMaterialVarValue",0x6c6,0xff,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104ebc94,"m_iFrameStart",2000,4,0,0);
    FUN_100c78d0(&DAT_104ebcd0,"m_iFrameEnd",0x7d4,4,0,0);
    FUN_100c78d0(&DAT_104ebd0c,"m_bWrap",0x7d8,1,0,0);
    FUN_100c7640(&DAT_104ebd48,"m_flFramerate",0x7dc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104ebd84,"m_bNewAnimCommandsSemaphore",0x7e0,1,0,0);
    FUN_100c7640(&DAT_104ebdc0,"m_flFloatLerpStartValue",0x7e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ebdfc,"m_flFloatLerpEndValue",0x7e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ebe38,"m_flFloatLerpTransitionTime",0x7ec,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104ebe74,"m_bFloatLerpWrap",0x7f0,1,0,0);
    FUN_100c78d0(&DAT_104ebeb0,"m_nModifyMode",0x7f8,4,0,0);
  }
  FUN_100c7610(&DAT_104ebba4,0xe,"DT_MaterialModifyControl");
  return 1;
}



void __thiscall FUN_10079fd0(int param_1,undefined4 param_2)

{
  FUN_10040af0(param_2);
  *(undefined1 *)(param_1 + 0x7d9) = *(undefined1 *)(param_1 + 0x7d8);
  return;
}



void __thiscall FUN_10079ff0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x11c))(param_1 + 0x4c0,"Other textures",1,0);
    *(undefined4 *)(param_1 + 0x7c0) = uVar1;
    *(undefined1 *)(param_1 + 0x7c4) = 1;
  }
  if (*(char *)(param_1 + 0x7d8) != *(char *)(param_1 + 0x7d9)) {
    *(undefined1 *)(param_1 + 0x7c4) = 1;
  }
  return;
}



undefined4 __thiscall FUN_1007a040(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return 0xffffff01;
}



void __thiscall FUN_1007a060(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  float10 extraout_ST0;
  int iStack_4;
  
  if (((*(byte *)((undefined4 *)param_1[1] + 7) & 0xf) == 3) &&
     (piVar3 = (int *)(*(code *)**(undefined4 **)param_1[1])(), param_2 != 0)) {
    if (*(char *)(param_2 + 0x7cc) != '\0') {
      iVar4 = *(int *)(param_2 + 2000);
      iVar2 = *(int *)(param_2 + 0x7d4);
      uVar1 = *(undefined1 *)(param_2 + 0x7d8);
      param_1[9] = *(int *)(param_2 + 0x7dc);
      param_1[6] = iVar4;
      param_1[7] = iVar2;
      *(undefined1 *)((int)param_1 + 0x21) = uVar1;
      *(undefined1 *)(param_1 + 8) = 0;
      param_1[0xd] = *(int *)(PTR_DAT_104aa844 + 0xc);
      *(undefined1 *)(param_2 + 0x7cc) = 0;
    }
    if (param_1[6] == -1) {
      iStack_4 = (**(code **)(*piVar3 + 0x14))();
      cVar6 = (char)param_1[4];
    }
    else {
      if (param_1[7] == -1) {
        iVar4 = (**(code **)(*piVar3 + 0x14))();
        param_1[7] = iVar4;
      }
      cVar6 = *(char *)((int)param_1 + 0x21);
      iStack_4 = (param_1[7] - param_1[6]) + 1;
    }
    if (((char)param_1[8] != '\0') && (cVar6 == '\0')) {
                    // WARNING: Could not recover jumptable at 0x1007a13f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[2] + 0x10))();
      return;
    }
    if (param_1[6] == -1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
    iVar4 = FUN_10323720();
    iVar4 = iVar4 % iStack_4;
    iVar5 = FUN_10323720();
    iVar5 = iVar5 % iStack_4;
    iVar2 = param_1[6];
    if (iVar2 != -1) {
      iVar4 = iVar4 + iVar2;
      iVar5 = iVar5 + iVar2;
    }
    if (iVar4 < iVar5) {
      *(undefined1 *)(param_1 + 8) = 1;
      if (cVar6 == '\0') {
        if (extraout_ST0 < (float10)iStack_4) {
          (**(code **)(*param_1 + 0x18))(param_2);
        }
        iVar4 = iStack_4 + -1;
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_2);
      }
    }
    (**(code **)(*(int *)param_1[2] + 0x10))(iVar4);
  }
  return;
}



undefined4 * __thiscall FUN_1007a210(undefined4 *param_1,byte param_2)

{
  *param_1 = CMaterialModifyAnimatedProxy::vftable;
  FUN_100107a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1007a240(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_100105c0();
  return;
}



float10 FUN_1007a260(undefined4 *param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)(**(code **)*param_1)();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
    if (piVar1 != (int *)0x0) {
      fVar2 = (float10)(**(code **)(*piVar1 + 0x1a4))();
      return fVar2;
    }
  }
  return (float10)0;
}



void FUN_1007a290(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)(**(code **)*param_1)();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1a8))();
    }
  }
  return;
}



undefined4 * __thiscall FUN_1007a390(undefined4 *param_1,byte param_2)

{
  *param_1 = CMaterialModifyProxy::vftable;
  FUN_100107a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1007a3f2)
// WARNING: Removing unreachable block (ram,0x1007a408)
// WARNING: Removing unreachable block (ram,0x1007a40a)
// WARNING: Removing unreachable block (ram,0x1007a40e)

void __thiscall FUN_1007a3c0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x7c8);
  if ((piVar1 != (int *)0x0) && (piVar1 == *(int **)(param_1 + 0x14))) {
    (**(code **)(*piVar1 + 0x2c))(param_2 + 0x5c7,&param_2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1007a420(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cStack_8;
  
  iVar6 = param_2;
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x7cc) != '\0') {
    uVar4 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined1 *)(param_2 + 0x7cc) = 0;
    *(undefined4 *)(param_2 + 0x7f4) = uVar4;
  }
  uVar4 = FUN_10323720();
  uVar5 = FUN_10323720();
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar6 + 0x7ec);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar6 + 0x7f4);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(iVar6 + 0x5c7,&param_2,0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  if (cStack_8 == '\0') {
    return;
  }
  fVar2 = 0.0;
  if (*(float *)(param_1 + 0x38) <= 0.0) {
    fVar2 = (float)*(int *)(param_1 + 0x30);
    goto LAB_1007a500;
  }
  fVar3 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x34)) /
          *(float *)(param_1 + 0x38);
  if (fVar3 <= 1.0) {
    if (0.0 <= fVar3) goto LAB_1007a4d0;
  }
  else {
    fVar3 = 1.0;
LAB_1007a4d0:
    fVar2 = fVar3;
  }
  fVar2 = fVar2 * (float)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) +
          (float)*(int *)(param_1 + 0x2c);
LAB_1007a500:
  iVar6 = 0;
  if ((_DAT_104ebf0c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_104ebf14) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))("faceandhair");
    iVar6 = FUN_102c4e90();
    if (iVar6 != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 4))(&DAT_103988c0);
      iVar7 = FUN_102c4e90();
      iVar6 = DAT_104ebef0;
      if (iVar7 != 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x14);
        DAT_104ebef0 = DAT_104ebef0 + 1;
        uVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 4))((double)fVar2,iVar6);
        uVar4 = (**(code **)*puVar1)(uVar4);
        DevMsg(1,"CMaterialFloatLerpProxy::OnBind \"%s\" %s=%f %d\n",uVar4);
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(fVar2);
  return;
}



void __thiscall FUN_1007a5d0(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float10 extraout_ST0;
  int iStack_4;
  
  if ((*(byte *)((undefined4 *)param_1[1] + 7) & 0xf) == 3) {
    piVar5 = (int *)(*(code *)**(undefined4 **)param_1[1])();
    if (param_2 != (undefined4 *)0x0) {
      piVar6 = (int *)(**(code **)*param_2)();
      iVar7 = (**(code **)(*piVar6 + 0x1c))();
      if (iVar7 != 0) {
        iVar7 = FUN_10016040();
        while (iVar7 != 0) {
          iVar8 = ___RTDynamicCast(iVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_MaterialModifyControl::RTTI_Type_Descriptor,0);
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0x7cc) != '\0')) {
            iVar9 = *(int *)(iVar8 + 2000);
            iVar2 = *(int *)(iVar8 + 0x7d4);
            uVar1 = *(undefined1 *)(iVar8 + 0x7d8);
            param_1[0xb] = *(int *)(iVar8 + 0x7dc);
            param_1[6] = iVar9;
            param_1[7] = iVar2;
            *(undefined1 *)(param_1 + 10) = uVar1;
            *(undefined1 *)(param_1 + 8) = 0;
            param_1[9] = *(int *)(PTR_DAT_104aa844 + 0xc);
            *(undefined1 *)(iVar8 + 0x7cc) = 0;
          }
          uVar3 = *(uint *)(iVar7 + 0x174);
          if ((uVar3 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc))
          {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
          }
        }
      }
    }
    if (param_1[6] == -1) {
      iStack_4 = (**(code **)(*piVar5 + 0x14))();
      cVar4 = (char)param_1[4];
    }
    else {
      if (param_1[7] == -1) {
        iVar7 = (**(code **)(*piVar5 + 0x14))();
        param_1[7] = iVar7;
      }
      cVar4 = (char)param_1[10];
      iStack_4 = (param_1[7] - param_1[6]) + 1;
    }
    if (((char)param_1[8] != '\0') && (cVar4 == '\0')) {
                    // WARNING: Could not recover jumptable at 0x1007a739. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[2] + 0x10))();
      return;
    }
    if (param_1[6] == -1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
    iVar7 = FUN_10323720();
    iVar7 = iVar7 % iStack_4;
    iVar9 = FUN_10323720();
    iVar9 = iVar9 % iStack_4;
    iVar8 = param_1[6];
    if (iVar8 != -1) {
      iVar7 = iVar7 + iVar8;
      iVar9 = iVar9 + iVar8;
    }
    if (iVar7 < iVar9) {
      *(undefined1 *)(param_1 + 8) = 1;
      if (cVar4 == '\0') {
        if (extraout_ST0 < (float10)iStack_4) {
          (**(code **)(*param_1 + 0x18))(param_2);
        }
        iVar7 = iStack_4 + -1;
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_2);
      }
    }
    (**(code **)(*(int *)param_1[2] + 0x10))(iVar7);
    cVar4 = FUN_10248c10();
    if (cVar4 != '\0') {
      uVar10 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar10);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1007a820(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar4 = (int *)(**(code **)*param_2)();
    iVar5 = (**(code **)(*piVar4 + 0x1c))();
    if (iVar5 != 0) {
      if ((_DAT_104ebf0c & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(uint *)(iVar5 + 0x170);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      while (iVar5 != 0) {
        iVar6 = ___RTDynamicCast(iVar5,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                 &C_MaterialModifyControl::RTTI_Type_Descriptor,0);
        if (iVar6 != 0) {
          if ((_DAT_104ebf0c & 0x200) != 0) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar2 = *(int *)(iVar6 + 0x7f8);
          if (iVar2 == 1) {
            FUN_1007a3c0(iVar6);
          }
          else if (iVar2 == 2) {
            FUN_1007a060(iVar6);
          }
          else if (iVar2 == 3) {
            FUN_1007a420(iVar6);
          }
        }
        uVar1 = *(uint *)(iVar5 + 0x174);
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
    }
  }
  cVar3 = FUN_10248c10();
  if (cVar3 != '\0') {
    uVar7 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar7);
  }
  return;
}



undefined ** FUN_1007a960(void)

{
  return &PTR_LAB_104a90b8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007a970(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  code *pcStack_70;
  undefined *puStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104ec234 & 1) == 0) {
    _DAT_104ec234 = _DAT_104ec234 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104ebfa0;
    pcStack_60 = (code *)0x1007a9a0;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77e0;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x2ec;
    pcStack_70 = (code *)0x10383df0;
    puStack_74 = &DAT_104ebfdc;
    pcStack_78 = (code *)0x1007a9bd;
    FUN_100c7690();
    pcStack_78 = FUN_10145000;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x48c;
    apcStack_84[0] = "m_hOwnerEntity";
    FUN_10144f20(&DAT_104ec018);
    pcStack_48 = FUN_10145000;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x17c;
    pcStack_58 = "moveparent";
    puStack_5c = &DAT_104ec054;
    pcStack_60 = (code *)0x1007a9f8;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x162;
    pcStack_70 = (code *)0x10388624;
    puStack_74 = &DAT_104ec090;
    pcStack_78 = (code *)0x1007aa12;
    FUN_100c78d0();
    pcStack_78 = FUN_100c77e0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x2f8;
    FUN_100c7690(&DAT_104ec0cc,"m_angRotation");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x4c8;
    pcStack_58 = "m_iEffectIndex";
    puStack_5c = &DAT_104ec108;
    pcStack_60 = (code *)0x1007aa4c;
    FUN_100c78d0();
    pcStack_60 = (code *)0x1;
    uStack_64 = 0x4cc;
    pcStack_68 = "m_bActive";
    puStack_6c = &DAT_104ec144;
    pcStack_70 = (code *)0x1007aa62;
    FUN_10144f50();
    pcStack_70 = FUN_100c77d0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x4;
    apcStack_84[2] = (char *)0x4d0;
    apcStack_84[1] = "m_flStartTime";
    apcStack_84[0] = &DAT_104ec180;
    FUN_100c7640();
    pcStack_48 = FUN_10145000;
    uStack_4c = 4;
    puStack_50 = (undefined *)0x4d4;
    pcStack_58 = local_3c;
    pcStack_54 = "m_hControlPointEnts[0]";
    puStack_5c = (undefined *)0x1007aa9d;
    puVar1 = (undefined4 *)FUN_10144f20();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104ec1bc,"m_hControlPointEnts",0x4d4,4,0x3f);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iControlPointParents[0]",0x5d0,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104ec1f8,"m_iControlPointParents",0x5d0,1,0x3f);
  }
  pcStack_48 = (code *)0x10398960;
  uStack_4c = 10;
  puStack_50 = &DAT_104ebfdc;
  pcStack_54 = (char *)0x1007ab2c;
  FUN_100c7610();
  return 1;
}



void __fastcall FUN_1007ab40(int param_1)

{
  *(undefined1 *)(param_1 + 0x4c5) = *(undefined1 *)(param_1 + 0x4c4);
  FUN_100438b0();
  return;
}



void __thiscall FUN_1007ab60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x98 + param_2 * 0x44) = param_3;
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    FUN_1007ab60(param_2,param_3);
  }
  return;
}



void __thiscall FUN_1007aba0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1a44) = *param_2;
  *(undefined4 *)(param_1 + 0x1a48) = param_2[1];
  *(undefined4 *)(param_1 + 0x1a4c) = param_2[2];
  return;
}



void __thiscall FUN_1007abd0(int param_1,int param_2)

{
  FUN_1004a1e0(param_2);
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x4c4) != '\0') {
      (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x4c5) != *(char *)(param_1 + 0x4c4)) {
    if (*(char *)(param_1 + 0x4c4) != '\0') {
      (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      return;
    }
    FUN_10117ed0(0,0,0);
  }
  return;
}



void __fastcall FUN_1007ac60(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char *local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x4c0) != '\0') {
    pcVar3 = (char *)FUN_100989a0(*(undefined4 *)(param_1 + 0x4bc));
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = FUN_10117d40(pcVar3,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
      if (iVar4 != 0) {
        local_c = (char *)(param_1 + 0x5c4);
        iVar6 = 1;
        puVar5 = (uint *)(param_1 + 0x4c8);
        local_8 = 0x3f;
        do {
          uVar1 = *puVar5;
          if (((uVar1 != 0xffffffff) &&
              (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc))
             && (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
            FUN_10117c40(iVar4,iVar6,iVar2,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          }
          if (*local_c != '\0') {
            FUN_1007ab60(iVar6,*local_c);
          }
          local_c = local_c + 1;
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        FUN_101179a0(iVar4,0);
        if (0.01 < *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x4c4)) {
          CVProfile::EnterScope
                    ((CVProfile *)g_VProfCurrentProfile_exref,
                     "C_ParticleSystem::ClientThink SkipToTime",0,"Particle Simulation",false,4);
                    // WARNING: Could not recover jumptable at 0x1007add0. Too many branches
                    // WARNING: Treating indirect jump as call
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return;
        }
      }
    }
  }
  return;
}



int * __thiscall FUN_1007ae40(int *param_1,int param_2)

{
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_1011ef20();
    if (*param_1 != 0) {
      FUN_1011f160();
    }
    *param_1 = param_2;
  }
  return param_1;
}



int * FUN_1007aee0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_102499a0(0x1b80);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10120110(param_2,param_3);
  }
  *(byte *)(iVar1 + 0x1a3c) = *(byte *)(iVar1 + 0x1a3c) | 0x40;
  *(undefined4 *)(iVar1 + 0x1a38) = param_4;
  *param_1 = 0;
  FUN_1011ef20();
  if (*param_1 != 0) {
    FUN_1011f160();
  }
  *param_1 = iVar1;
  return param_1;
}



void FUN_1007af40(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  cVar1 = FUN_100c7f00();
  if (cVar1 != '\0') {
    return;
  }
  if (param_1[0x15] == 0) {
    return;
  }
  uVar2 = FUN_100989a0(param_1[0x15]);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    FUN_1007aee0(&local_28,0,uVar2,0);
    if (*(int *)(local_28 + 0x50) == 0) goto LAB_1007b07f;
    FUN_1011ef90(param_2);
    *(undefined4 *)(local_28 + 0x1a44) = *param_1;
    *(undefined4 *)(local_28 + 0x1a48) = param_1[1];
    *(undefined4 *)(local_28 + 0x1a4c) = param_1[2];
    FUN_1011f7d0(0,param_1);
    FUN_1011f7d0(1,param_1 + 3);
    if ((*(byte *)(param_1 + 0xc) & 4) == 0) {
      puVar4 = local_24;
      puVar5 = local_c;
    }
    else {
      puVar4 = local_c;
      puVar5 = local_24;
    }
    FUN_102bbd80(param_1 + 9,puVar5,local_18,puVar4);
    puVar4 = local_24;
    puVar5 = local_c;
  }
  else {
    iVar3 = FUN_101b1450();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_10042820(param_1[0xd]);
    if (iVar3 == 0) {
      return;
    }
    cVar1 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))();
    if (cVar1 != '\0') {
      return;
    }
    if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
      FUN_10117ed0(0,0,0);
    }
    uVar2 = FUN_10117d40(uVar2,param_1[0x14],param_1[0x11],DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    FUN_1007ae40(uVar2);
    if (local_28 == 0) {
      return;
    }
    if ((*(int *)(local_28 + 0x50) == 0) || (param_1[0x14] != 2)) goto LAB_1007b07f;
    FUN_1011ef90(param_2);
    FUN_1007aba0(param_1);
    FUN_1011f7d0(0,param_1);
    FUN_1011f7d0(1,param_1 + 3);
    FUN_102bbd80(param_1 + 9,local_24,local_18,local_c);
    puVar4 = local_c;
    puVar5 = local_24;
  }
  FUN_1011faa0(0,puVar5,local_18,puVar4);
LAB_1007b07f:
  FUN_1011f160();
  return;
}



int __fastcall FUN_1007b150(int param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x41c) = 0;
  cVar1 = (**(code **)(*DAT_104f31c8 + 0x48))("demo_polish",&DAT_10389ac0);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_104f31c8 + 0x44))("demo_polish",&DAT_10389ac0);
  }
  return param_1;
}



void __thiscall FUN_1007b190(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_102c5470(param_1,0x104,"%s%c%s","demo_polish",0x5c,param_2);
  (**(code **)(*DAT_104f31c8 + 0x44))(param_1,&DAT_10389ac0);
  FUN_102c5470(param_1 + 0x318,0x104,"%s%cheader.bin",param_1,0x5c);
  iVar1 = param_1 + 0x104;
  FUN_102c5470(iVar1,0x104,"%s%c%s",param_1,0x5c,&DAT_10398e08);
  iVar2 = param_1 + 0x208;
  FUN_102c5470(iVar2,0x104,"%s%c%s",param_1,0x5c,"filtered");
  (**(code **)(*DAT_104f31c8 + 0x44))(iVar1,&DAT_10389ac0);
  (**(code **)(*DAT_104f31c8 + 0x44))(iVar2,&DAT_10389ac0);
  *(int *)(param_1 + 0x310) = iVar1;
  *(int *)(param_1 + 0x314) = iVar2;
  *(int *)(param_1 + 0x30c) = param_1;
  *(undefined1 *)(param_1 + 0x41c) = 1;
  return;
}



int __fastcall FUN_1007b270(int param_1)

{
  return param_1 + 0x318;
}



void __thiscall FUN_1007b280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102c5470(param_2,param_3,"%s%c%s",*(undefined4 *)(param_1 + 0x310),0x5c,param_4);
  return;
}



undefined ** FUN_1007b2b0(void)

{
  return &PTR_LAB_104a9168;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b2c0(void)

{
  if ((_DAT_104ec33c & 1) == 0) {
    _DAT_104ec33c = _DAT_104ec33c | 1;
    FUN_100c78d0(&DAT_104ec288,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ec2c4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104ec300,"m_mass",0x4c8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104ec2c4,2,"DT_PhysBox");
  return 1;
}



undefined4 * __fastcall FUN_1007b350(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_PhysBox::vftable;
  param_1[1] = C_PhysBox::vftable;
  param_1[2] = C_PhysBox::vftable;
  param_1[3] = C_PhysBox::vftable;
  return param_1;
}



void __fastcall FUN_1007b380(undefined4 *param_1)

{
  *param_1 = C_PhysBox::vftable;
  param_1[1] = C_PhysBox::vftable;
  param_1[2] = C_PhysBox::vftable;
  param_1[3] = C_PhysBox::vftable;
  FUN_10049ab0();
  return;
}



undefined4 * __thiscall FUN_1007b400(undefined4 *param_1,byte param_2)

{
  *param_1 = C_PhysBox::vftable;
  param_1[1] = C_PhysBox::vftable;
  param_1[2] = C_PhysBox::vftable;
  param_1[3] = C_PhysBox::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __fastcall FUN_1007b440(int param_1)

{
  return (-(uint)((*(byte *)(param_1 + 0x6c) & 0x30) != 0) & 0xfffffffe) + 2;
}



undefined ** FUN_1007b450(void)

{
  return &PTR_LAB_104a919c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b460(void)

{
  if ((_DAT_104ec4c0 & 1) == 0) {
    _DAT_104ec4c0 = _DAT_104ec4c0 | 1;
    FUN_100c78d0(&DAT_104ec358,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ec394,"baseclass",0,0,PTR_DAT_104a7da4,&LAB_100c7870);
    FUN_10144f50(&DAT_104ec3d0,"m_bAwake",0x7e0,1);
    FUN_10144f50(&DAT_104ec40c,"m_hasTankGlow",0x7e2,1);
    FUN_10144f50(&DAT_104ec448,"m_isCarryable",0x7e3,1);
    FUN_100c78d0(&DAT_104ec484,"m_spawnflags",0x7e8,4,0,0);
  }
  FUN_100c7610(&DAT_104ec394,5,"DT_PhysicsProp");
  return 1;
}



void __thiscall FUN_1007b530(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  FUN_10037c70(param_2);
  iVar1 = *DAT_104f31b8;
  uVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  cVar2 = (**(code **)(iVar1 + 0xb4))(uVar3);
  *(char *)(param_1 + 0x7dc) = cVar2;
  if (cVar2 != '\0') {
    (**(code **)(*(int *)(param_1 + -4) + 0x84))();
  }
  return;
}



uint __fastcall FUN_1007b580(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10233740();
  if ((*(uint *)(param_1 + 0x7e8) & 0x8000) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  if (*(char *)(param_1 + 0x7e2) != '\0') {
    return uVar1 | 0x1000;
  }
  if (*(char *)(param_1 + 0x7e3) != '\0') {
    uVar1 = uVar1 | 0x210;
  }
  return uVar1;
}



undefined4 * __fastcall FUN_1007b5c0(undefined4 *param_1)

{
  FUN_10060c30();
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x1f9) = 0;
  *param_1 = C_PhysicsProp::vftable;
  param_1[1] = C_PhysicsProp::vftable;
  param_1[2] = C_PhysicsProp::vftable;
  param_1[3] = C_PhysicsProp::vftable;
  param_1[0x132] = C_PhysicsProp::vftable;
  *(undefined1 *)((int)param_1 + 0x8a) = 2;
  *(undefined1 *)((int)param_1 + 0x7e1) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_1007b610(undefined4 *param_1,byte param_2)

{
  *param_1 = C_PhysicsProp::vftable;
  param_1[1] = C_PhysicsProp::vftable;
  param_1[2] = C_PhysicsProp::vftable;
  param_1[3] = C_PhysicsProp::vftable;
  param_1[0x132] = C_PhysicsProp::vftable;
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __fastcall FUN_1007b6a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100339b0();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x7e1) != *(char *)(param_1 + 0x7e0)) {
    iVar1 = 0;
    if ((_DAT_104ec5e4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_104ec5ec) != 0) {
      return 0;
    }
  }
  return param_1 + 0x4c8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1007b700(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 != 0) {
    uVar2 = FUN_10037480(param_2,param_3);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x31c) != '\0') {
    iVar3 = 0;
    if ((_DAT_104ec4f4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_104ec4fc) != 0) {
      if ((*(char *)(param_1 + 0x319) != '\0') && (*(char *)(param_1 + 0x318) == '\0')) {
        iVar3 = *DAT_104f31a0;
        uVar2 = (**(code **)(*(int *)(param_1 + -0x4c4) + 0x88))();
        cVar1 = (**(code **)(iVar3 + 0x34))(uVar2);
        if (cVar1 == '\0') {
          *param_2 = 0;
          return 1;
        }
      }
      *param_2 = (-(uint)(*(char *)(param_1 + 0x318) != '\0') & 0xfffffffe) + 2;
      *(undefined1 *)(param_1 + 0x319) = *(undefined1 *)(param_1 + 0x318);
      return 1;
    }
  }
  *param_2 = 0;
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1007b7e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0xd4))();
  if ((uVar1 & 0x2000) == 0) {
    iVar2 = 0;
    if ((_DAT_104ec56c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_104ec574) == 0) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __thiscall FUN_1007b830(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x7e4) == '\0') {
    return 1;
  }
  iVar2 = 0;
  if ((_DAT_104ec4f4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104ec4fc) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x7e1) != *(char *)(param_1 + 0x7e0)) {
    if ((*(char *)(param_1 + 0x7e1) == '\0') || (*(char *)(param_1 + 0x7e0) != '\0')) {
      iVar2 = 0;
      if ((_DAT_104ec5e4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_104ec5ec) == 0) goto LAB_1007b955;
      uStack_10 = 0x3f800000;
      uStack_c = 0;
    }
    else {
      iVar2 = *DAT_104f31a0;
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x88))();
      cVar1 = (**(code **)(iVar2 + 0x34))(uVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = 0;
      if ((_DAT_104ec5e4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_104ec5ec) == 0) goto LAB_1007b955;
      uStack_10 = 0;
      uStack_c = 0x3f800000;
    }
    uStack_4 = 0x3f800000;
    uStack_8 = 0;
    (**(code **)(*DAT_104f31a8 + 0x18))(&uStack_10);
  }
LAB_1007b955:
  if (*(char *)(param_1 + 0x7e0) == '\0') {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10;
  }
  *(undefined1 *)(param_1 + 0x7e1) = *(undefined1 *)(param_1 + 0x7e0);
  return 1;
}



undefined ** FUN_1007b980(void)

{
  return &PTR_LAB_104a91d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b990(void)

{
  if ((_DAT_104ec6c0 & 1) == 0) {
    _DAT_104ec6c0 = _DAT_104ec6c0 | 1;
    FUN_100c78d0(&DAT_104ec648,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ec684,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104ec684,1,"DT_PhysMagnet");
  return 1;
}



void __thiscall thunk_FUN_1003b5d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  
  FUN_1004a1e0(param_2);
  if (*(char *)(param_1 + 0x700) == '\0') {
    FUN_10034f10();
  }
  else if ((*(char *)(param_1 + 0x775) == '\0') &&
          (*(float *)(param_1 + 0x768) != *(float *)(param_1 + 0x738))) {
    *(float *)(param_1 + 0x738) = *(float *)(param_1 + 0x768);
    FUN_100167c0(8);
    FUN_1003a950();
  }
  else {
    FUN_1003a950();
  }
  bVar2 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x6b4);
  do {
    if (bVar2) break;
    if (*pfVar6 != pfVar6[0xf]) {
      bVar2 = true;
    }
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar5 < 4);
  bVar3 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x59c);
  do {
    if (bVar3) break;
    if ((((*pfVar6 != pfVar6[0x23]) || (pfVar6[1] != pfVar6[0x24])) || (pfVar6[2] != pfVar6[0x25]))
       || ((pfVar6[3] != pfVar6[0x26] || (pfVar6[4] != pfVar6[0x27])))) {
      bVar3 = true;
      break;
    }
    if (pfVar6[5] != pfVar6[0x28]) {
      bVar3 = true;
    }
    iVar5 = iVar5 + 6;
    pfVar6 = pfVar6 + 6;
  } while (iVar5 < 0x18);
  if ((((*(float *)(param_1 + 0x738) != *(float *)(param_1 + 0x768)) ||
       (*(int *)(param_1 + 0x778) != *(int *)(param_1 + 0x730))) || ((bVar2 || (bVar3)))) &&
     (FUN_100167c0(8), *(char *)(param_1 + 0x700) != '\0')) {
    FUN_10034180();
  }
  piVar4 = DAT_105831c8;
  if (*(int *)(param_1 + 0x704) != *(int *)(param_1 + 0x70c)) {
    (**(code **)(*DAT_105831c8 + 100))();
    if ((*(int *)(param_1 + 0x7c0) == 0) &&
       (iVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(), iVar5 != 0)) {
      FUN_10030c10();
    }
    piVar1 = *(int **)(param_1 + 0x7c0);
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(*piVar1 + 0x98) & 0x10) == 0)) {
      (**(code **)(*(int *)(param_1 + 0x73c) + 0x14))();
    }
    (**(code **)(*piVar4 + 0x68))();
  }
  return;
}



undefined4 FUN_1007ba10(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xbf800000;
  return 1;
}



undefined4 * __fastcall FUN_1007ba30(undefined4 *param_1)

{
  FUN_10039c20();
  *param_1 = C_PhysMagnet::vftable;
  param_1[1] = C_PhysMagnet::vftable;
  param_1[2] = C_PhysMagnet::vftable;
  param_1[3] = C_PhysMagnet::vftable;
  param_1[0x132] = C_PhysMagnet::vftable;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  return param_1;
}



void __thiscall FUN_1007baa0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_1015baf0(0,param_2,0);
  return;
}



undefined4 * __thiscall FUN_1007bb00(undefined4 *param_1,byte param_2)

{
  *param_1 = C_PhysMagnet::vftable;
  param_1[1] = C_PhysMagnet::vftable;
  param_1[2] = C_PhysMagnet::vftable;
  param_1[3] = C_PhysMagnet::vftable;
  param_1[0x132] = C_PhysMagnet::vftable;
  FUN_101499e0();
  FUN_101499e0();
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1007bb60(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"engine/occlusionproxy",param_1,param_2,0);
  FUN_10135910(1,"engine/occlusionproxy_countdraw",param_1,param_2,0);
  return;
}



uint FUN_1007bba0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))();
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  if (iVar2 == 1) goto LAB_1007bc23;
  if (iVar2 != 2) {
    piVar1 = (int *)(iVar2 + -6);
    if (piVar1 == (int *)0x0) goto LAB_1007bc23;
    goto LAB_1007bbcb;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
  piVar1 = (int *)0x0;
  if (piVar3 == (int *)0x0) {
LAB_1007bbf7:
    piVar5 = (int *)0x0;
    if (piVar3 == (int *)0x0) goto LAB_1007bbcb;
    piVar1 = (int *)(**(code **)(*piVar3 + 0x218))();
    if ((char)piVar1 == '\0') goto LAB_1007bbcb;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar3 + 0x214))();
    if ((char)piVar1 == '\0') goto LAB_1007bbf7;
    piVar5 = piVar3;
  }
  piVar1 = (int *)FUN_10058260(piVar5);
  if ((char)piVar1 == '\0') {
    piVar1 = (int *)FUN_101bc310();
    if (piVar5 != piVar1) {
LAB_1007bc23:
      uVar4 = FUN_1015b270(param_1,param_2);
      return uVar4;
    }
  }
LAB_1007bbcb:
  return (uint)piVar1 & 0xffffff00;
}



float10 FUN_1007bc40(int *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,undefined4 param_8,char param_9)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  int *piVar13;
  float fVar14;
  float afStack_288 [4];
  float local_278;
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
  float afStack_24c [4];
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  int iStack_1fc;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_19c;
  int *piStack_198;
  int *piStack_194;
  char cStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  uint uStack_15c;
  float afStack_158 [16];
  undefined4 uStack_118;
  uint uStack_108;
  undefined4 uStack_ec;
  int *piStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  float *pfStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_18;
  
  local_278 = param_6;
  fVar10 = (float10)(**(code **)(*param_1 + 0x158))(&param_3,0x3f800000);
  if (fVar10 <= (float10)0.0001) {
    fVar10 = (float10)0.0001;
  }
  if (param_9 == '\0') {
    if ((float10)param_6 * fVar10 < (float10)5.0) {
      param_6 = (float)((float10)5.0 / fVar10);
    }
  }
  else {
    pfVar3 = (float *)FUN_10173680();
    fVar12 = *pfVar3;
    afStack_288[0] = pfVar3[1];
    afStack_288[1] = pfVar3[2];
    pfVar3 = (float *)FUN_10173660();
    fStack_234 = *pfVar3 + fVar12;
    fStack_230 = pfVar3[1] + afStack_288[0];
    fStack_22c = pfVar3[2] + afStack_288[1];
    fVar11 = (float10)(**(code **)(*param_1 + 0x158))(&fStack_234,param_6 * 0.5);
    param_6 = (float)(fVar11 / (float10)(float)fVar10);
  }
  pfVar3 = (float *)FUN_10173660();
  afStack_288[3] = param_3 - *pfVar3;
  local_278 = param_4 - pfVar3[1];
  fStack_274 = param_5 - pfVar3[2];
  (*(code *)PTR_FUN_104d4da8)();
  param_3 = param_3 - afStack_288[3] * afStack_288[2];
  param_4 = param_4 - local_278 * afStack_288[2];
  param_5 = param_5 - fStack_274 * afStack_288[2];
  param_6 = param_6 * 0.70710677;
  fVar12 = param_6 / param_7;
  pfVar3 = (float *)FUN_10173680();
  fStack_270 = param_3 - *pfVar3 * 0.0;
  fStack_26c = param_4 - pfVar3[1] * 0.0;
  fStack_268 = param_5 - pfVar3[2] * 0.0;
  pfVar3 = (float *)FUN_10173690();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_101736a0();
  fStack_264 = (*pfVar3 * fVar12 + param_3) - fVar1;
  fStack_260 = (pfVar3[1] * fVar12 + param_4) - afStack_288[0];
  fStack_25c = (pfVar3[2] * fVar12 + param_5) - afStack_288[1];
  pfVar3 = (float *)FUN_10173690();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_101736a0();
  fStack_258 = *pfVar3 * fVar12 + param_3 + fVar1;
  fStack_254 = pfVar3[1] * fVar12 + param_4 + afStack_288[0];
  fStack_250 = pfVar3[2] * fVar12 + param_5 + afStack_288[1];
  pfVar3 = (float *)FUN_10173690();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_101736a0();
  afStack_24c[0] = (param_3 - *pfVar3 * fVar12) + fVar1;
  afStack_24c[1] = (param_4 - pfVar3[1] * fVar12) + afStack_288[0];
  afStack_24c[2] = (param_5 - pfVar3[2] * fVar12) + afStack_288[1];
  pfVar3 = (float *)FUN_10173690();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_101736a0();
  iVar7 = 0;
  afStack_24c[3] = (param_3 - fVar12 * *pfVar3) - fVar1;
  fStack_23c = (param_4 - pfVar3[1] * fVar12) - afStack_288[0];
  fStack_238 = (param_5 - pfVar3[2] * fVar12) - afStack_288[1];
  do {
    iVar4 = FUN_1016b5c0((int)afStack_24c + iVar7 + -0x18,(int)&fStack_40 + iVar7);
    if (iVar4 != 0) {
      return (float10)-1.0;
    }
    iVar7 = iVar7 + 0xc;
  } while (iVar7 < 0x30);
  fVar12 = fStack_34 - fStack_40;
  afStack_288[2] = fStack_3c - fStack_18;
  if (1.0 < fStack_34) {
    fStack_34 = 1.0;
  }
  if (fStack_40 < -1.0) {
    fStack_40 = -1.0;
  }
  if (1.0 < fStack_3c) {
    fStack_3c = 1.0;
  }
  if (fStack_18 < -1.0) {
    fStack_18 = -1.0;
  }
  fVar12 = afStack_288[2] * fVar12;
  fVar14 = 0.0;
  if (fVar12 != 0.0) {
    fVar14 = ((fStack_3c - fStack_18) * (fStack_34 - fStack_40)) / fVar12;
    if (1.0 < fVar14) {
      fVar14 = 1.0;
    }
    else if (fVar14 < 0.0) {
      fVar14 = 0.0;
    }
  }
  (**(code **)(*param_1 + 0x140))(param_2);
  afStack_158[5] = -NAN;
  uStack_50 = 0xffffffff;
  uStack_ec = 0xffffffff;
  piVar13 = (int *)0x0;
  uStack_178 = 0;
  uStack_170 = uStack_170 & 0xffffff00;
  uStack_15c = 0;
  afStack_158[0] = 0.0;
  afStack_158[1] = 0.0;
  afStack_158[3] = 0.0;
  afStack_158[4] = 0.0;
  afStack_158[6] = 0.0;
  uStack_94 = 0;
  uStack_4c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_54 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0xe0))(0,0,0,param_8);
  uStack_180 = 1;
  uStack_184 = 2;
  piStack_188 = piVar5;
  (**(code **)(*piVar5 + 0x28))(2);
  (**(code **)(*piStack_18c + 0x44))(0xc,0xc,afStack_24c + 3);
  piStack_17c = piVar5 + 1;
  uStack_170 = uStack_1b0;
  uStack_180 = uStack_19c;
  piStack_b4 = piVar5;
  fStack_174 = 0.0;
  uStack_178 = 0xc;
  uStack_15c = uStack_15c & 0xffffff00;
  piStack_18c = (int *)uStack_1a8;
  pfVar3 = afStack_24c;
  pfVar8 = afStack_158;
  for (iVar7 = 0x29; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  }
  uStack_108 = -(uint)(iStack_1fc != 0) & 2;
  uStack_ac = 0xc;
  iStack_a8 = 0;
  uStack_b0 = 0;
  if (iStack_70 == -1) {
    uStack_74 = 0;
    iStack_70 = iStack_1ac;
    uStack_6c = uStack_1b0;
  }
  uStack_16c = 0;
  FUN_1001e060();
  uVar9 = 0;
  pfVar3 = afStack_288 + 1;
  do {
    *pfStack_a0 = (float)piVar5;
    pfStack_a0[1] = fVar14;
    pfStack_a0[2] = fVar1;
    FUN_1001e0e0();
    *pfStack_a0 = pfVar3[-1];
    pfStack_a0[1] = *pfVar3;
    pfStack_a0[2] = pfVar3[1];
    FUN_1001e0e0();
    uVar9 = uVar9 + 1;
    uVar6 = uVar9 & 0x80000003;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    *pfStack_a0 = afStack_288[uVar6 * 3];
    pfStack_a0[1] = afStack_288[uVar6 * 3 + 1];
    pfStack_a0[2] = afStack_288[uVar6 * 3 + 2];
    FUN_1001e0e0();
    pfVar3 = pfVar3 + 3;
  } while ((int)uVar9 < 4);
  if (cStack_190 != '\0') {
    switch(piStack_194) {
    case (int *)0x4:
      iVar7 = iStack_a8 * 2 + -2;
      break;
    case (int *)0x5:
      iVar7 = iStack_a8 * 2;
      break;
    case (int *)0x6:
      iVar7 = iStack_a8 * 3 + -6;
      break;
    case (int *)0x7:
      iVar7 = (int)(iStack_a8 * 6 + (iStack_a8 * 6 >> 0x1f & 3U)) >> 2;
      break;
    case (int *)0x8:
      iVar7 = 0;
      break;
    default:
      iVar7 = iStack_a8;
    }
    FUN_1001e1c0(piStack_194,iVar7);
  }
  fVar12 = fStack_174;
  (**(code **)(*piStack_198 + 0x50))(iStack_a8,fStack_174,afStack_24c);
  piStack_188 = (int *)0x0;
  uStack_184 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_118 = 0xffffffff;
  uStack_1a4 = 0;
  (**(code **)(*piVar13 + 0x30))(0xffffffff,0);
  (**(code **)(*param_1 + 0x144))(param_2);
  if ((piStack_cc != (int *)0x0) && (cVar2 = (**(code **)(*piStack_cc + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_cc + 0x10))();
  }
  if ((piStack_194 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_194 + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_194 + 0x10))();
  }
  return (float10)fVar12;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1007c420(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    iVar2 = 0;
    if ((_DAT_104ec85c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar2 + 3) * 0x10 + DAT_104ec864) != 0) && (iVar2 = FUN_101736e0(), iVar2 == 0))
    {
      uVar3 = FUN_10323720(*(undefined4 *)(PTR_DAT_104aa844 + 4));
      uVar3 = FUN_10323720(uVar3);
      uVar3 = FUN_10323720(uVar3);
      DevMsg(1,"Draw Proxy: qh:%d org:<%d,%d,%d> (frame:%d)\n",param_1[7],uVar3);
    }
    fVar4 = (float10)FUN_1007bc40(param_2,param_1[7],*param_1,param_1[1],param_1[2],param_3,param_4,
                                  param_5,param_6);
    param_1[6] = (float)fVar4;
    if (fVar4 < (float10)0) {
      param_1[6] = (float)(float10)0;
      *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) & 0xfffc;
      return;
    }
  }
  param_1[iVar1 + 3] = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) & 0xfffc;
  return;
}



void __thiscall
FUN_1007c530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    FUN_1007bc40(param_2,param_1[8],*param_1,param_1[1],param_1[2],param_3,param_4,param_5,param_6);
  }
  return;
}



float10 FUN_1007c5e0(float *param_1,char param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined **appuStack_64 [4];
  undefined1 auStack_54 [44];
  float fStack_28;
  
  pfVar1 = (float *)FUN_10173660();
  fVar4 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
                              (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) +
                              (*param_1 - *pfVar1) * (*param_1 - *pfVar1));
  fStack_74 = (float)fVar4;
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_1001a720();
    fStack_74 = (float)(fVar4 * (float10)fStack_74);
  }
  if (param_2 != '\0') {
    fStack_70 = *param_1;
    fStack_6c = param_1[1];
    fStack_68 = param_1[2];
    if (4.0 < fStack_74) {
      pfVar1 = (float *)FUN_10173680();
      fStack_70 = fStack_70 - *pfVar1 * 4.0;
      fStack_6c = fStack_6c - pfVar1[1] * 4.0;
      fStack_68 = fStack_68 - pfVar1[2] * 4.0;
    }
    FUN_1015b250(0,0,0);
    appuStack_64[0] = CTraceFilterGlow::vftable;
    uVar3 = FUN_10173660(&fStack_70,0x46004081,appuStack_64,auStack_54);
    FUN_10010ff0(uVar3);
    if (fStack_28 != 1.0) {
      return (float10)-1.0;
    }
  }
  return (float10)fStack_74;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007c700(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104ec76c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_104ec774) == 0) || (DAT_104ec95c == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_1007c740(int *param_1)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0xb);
  if (uVar1 == 0xffff) {
    if ((uint)*(ushort *)(param_1 + 0xc) == param_1[1]) {
      FUN_10117150(1);
      param_1[0xd] = *param_1;
    }
    uVar1 = *(ushort *)(param_1 + 0xc);
    *(ushort *)(param_1 + 0xc) = uVar1 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(*param_1 + 0x1a + (uint)uVar1 * 0x1c);
  }
  iVar2 = (uint)uVar1 * 0x1c;
  *(ushort *)(iVar2 + 0x18 + *param_1) = uVar1;
  *(ushort *)(iVar2 + 0x1a + *param_1) = uVar1;
  *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + 1;
  iVar2 = *param_1 + iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined2 *)(iVar2 + 0xe) = 0;
    *(undefined2 *)(iVar2 + 0xc) = 0xffff;
    *(undefined1 *)(iVar2 + 0x10) = 0;
  }
  return;
}



void __fastcall FUN_1007c7d0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  if (*(ushort *)(param_1 + 0xc) != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    uVar3 = 0xffff;
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar4 = (uVar5 & 0xffff) * 0x1c;
      *(undefined2 *)(iVar4 + 0x1a + *param_1) = uVar3;
      uVar3 = (undefined2)uVar5;
      *(undefined2 *)(iVar4 + 0x18 + *param_1) = uVar3;
    }
    uVar2 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar2 != 0xffff) {
      iVar4 = param_1[3];
      do {
        iVar1 = (uint)uVar2 * 10;
        *(undefined2 *)(iVar4 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar1) = 0;
        iVar4 = param_1[3];
        uVar2 = *(ushort *)(iVar4 + 8 + iVar1);
      } while (uVar2 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



int __fastcall FUN_1007c870(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0xffff;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfff8;
  uVar2 = (**(code **)(*piVar1 + 0x138))();
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x138))();
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return param_1;
}



void __fastcall FUN_1007c8f0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(*piVar1 + 0x13c))(*(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*piVar1 + 0x13c))(*(int *)(param_1 + 0x20));
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1007c951. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_1007c960(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(*piVar1 + 0x168))(*(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*piVar1 + 0x168))(*(int *)(param_1 + 0x20));
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1007c9c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_1007c9d0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int iStack_c;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(param_1 + 0x1c) == 0) {
    return (float10)0;
  }
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) goto LAB_1007ccc6;
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) | 1;
  iVar7 = -1;
  iVar6 = -1;
  iVar5 = 0;
  iStack_c = -1;
  if ((_DAT_104ec6f4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_104ec6fc) == 0) {
    if (*(int *)(param_1 + 0xc + iVar3 * 4) != -1) {
      iVar7 = (**(code **)(*piVar4 + 0x148))(*(undefined4 *)(param_1 + 0x1c));
    }
    iVar5 = 0;
    if ((_DAT_104ec85c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_104ec864) != 0) && (iVar5 = FUN_101736e0(), iVar5 == 0))
    {
      DevMsg(1,"Pixels visible: %d (qh:%d) (frame:%d)\n",iVar7,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(PTR_DAT_104aa844 + 4));
    }
    if (iVar7 < 0) {
      fVar1 = *(float *)(param_1 + 0x18);
      fVar2 = *(float *)(param_1 + 0x14);
      *(ushort *)(param_1 + 0x24) =
           (ushort)(-1 < *(int *)(param_1 + 0xc + iVar3 * 4)) * 2 |
           *(ushort *)(param_1 + 0x24) & 0xfffd;
      FUN_1001e770();
      return (float10)(fVar1 * fVar2);
    }
    *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) | 4;
    if (*(int *)(param_1 + 0xc + iVar3 * 4) == *(int *)(PTR_DAT_104aa844 + 4) + -1) {
      param_2 = *(float *)(PTR_DAT_104aa844 + 0x10) * param_2;
      fVar1 = 0.0;
      if (0 < iVar7) {
        param_2 = param_2 * 0.5;
        fVar1 = 1.0;
      }
      goto LAB_1007cb4c;
    }
LAB_1007ccab:
    fVar8 = (float10)0;
  }
  else {
    if (*(int *)(param_1 + 0xc + iVar3 * 4) != -1) {
      iVar6 = (**(code **)(*piVar4 + 0x148))(*(undefined4 *)(param_1 + 0x20));
      iStack_c = (**(code **)(*piVar4 + 0x148))(*(undefined4 *)(param_1 + 0x1c));
    }
    iVar5 = 0;
    if ((_DAT_104ec85c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_104ec864) != 0) && (iVar5 = FUN_101736e0(), iVar5 == 0))
    {
      DevMsg(1,"Pixels visible: %d (qh:%d) Pixels possible: %d (qh:%d) (frame:%d)\n",iStack_c,
             *(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(PTR_DAT_104aa844 + 4));
    }
    if ((iStack_c < 0) || (iVar6 < 0)) {
      fVar1 = *(float *)(param_1 + 0x18);
      fVar2 = *(float *)(param_1 + 0x14);
      *(ushort *)(param_1 + 0x24) =
           (ushort)(-1 < *(int *)(param_1 + 0xc + iVar3 * 4)) * 2 |
           *(ushort *)(param_1 + 0x24) & 0xfffd;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))();
        (**(code **)(*piVar4 + 4))();
      }
      return (float10)(fVar1 * fVar2);
    }
    *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) | 4;
    if (iVar6 < 1) goto LAB_1007ccab;
    fVar1 = (float)iStack_c / -1.0;
    if (NAN(fVar1) || 0.95 < fVar1 == (fVar1 == 0.95)) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    param_2 = *(float *)(PTR_DAT_104aa844 + 0x10) * param_2;
LAB_1007cb4c:
    fVar8 = (float10)FUN_102be1e0(fVar1,*(undefined4 *)(param_1 + 0x14),param_2);
  }
  *(float *)(param_1 + 0x14) = (float)fVar8;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
LAB_1007ccc6:
  return (float10)*(float *)(param_1 + 0x18) * (float10)*(float *)(param_1 + 0x14);
}



uint __thiscall FUN_1007cce0(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0xc) * 10);
  if (uVar1 != 0xffff) {
    do {
      iVar2 = (uint)uVar1 * 0x2c;
      if (*(ushort *)(iVar2 + 0x26 + *(int *)(param_1 + 0x44)) == param_3) {
        return (uint)uVar1;
      }
      uVar1 = *(ushort *)(iVar2 + *(int *)(param_1 + 0x44) + 0x2a);
    } while (uVar1 != 0xffff);
  }
  return 0xffff;
}



void __thiscall FUN_1007cd80(int *param_1,ushort param_2,ushort param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 < *(ushort *)(param_1 + 0xc)) {
    uVar4 = (uint)param_3;
    iVar3 = *param_1;
    iVar1 = iVar3 + uVar4 * 0x1c;
    if (*(ushort *)(iVar3 + 0x18 + uVar4 * 0x1c) != param_3) {
      if (*(ushort *)(iVar1 + 0x18) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(iVar1 + 0x1a);
      }
      else {
        *(undefined2 *)(iVar3 + 0x1a + (uint)*(ushort *)(iVar1 + 0x18) * 0x1c) =
             *(undefined2 *)(iVar1 + 0x1a);
      }
      if (*(ushort *)(iVar1 + 0x1a) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(iVar1 + 0x18);
      }
      else {
        *(undefined2 *)(*param_1 + 0x18 + (uint)*(ushort *)(iVar1 + 0x1a) * 0x1c) =
             *(undefined2 *)(iVar1 + 0x18);
      }
      *(ushort *)(iVar1 + 0x1a) = param_3;
      *(ushort *)(iVar1 + 0x18) = param_3;
      psVar2 = (short *)(param_1[3] + 4 + (uint)param_2 * 10);
      *psVar2 = *psVar2 + -1;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar4 * 2) = 0xffff;
      }
    }
  }
  return;
}



void __thiscall FUN_1007ce60(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  
  if (param_3 < *(ushort *)(param_1 + 0xc)) {
    iVar2 = (uint)param_3 * 0x2c + *param_1;
    if (*(ushort *)(iVar2 + 0x28) != param_3) {
      if (*(ushort *)(iVar2 + 0x28) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(iVar2 + 0x2a);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(iVar2 + 0x28) * 0x2c + 0x2a + *param_1) =
             *(undefined2 *)(iVar2 + 0x2a);
      }
      if (*(ushort *)(iVar2 + 0x2a) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(iVar2 + 0x28);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(iVar2 + 0x2a) * 0x2c + 0x28 + *param_1) =
             *(undefined2 *)(iVar2 + 0x28);
      }
      *(ushort *)(iVar2 + 0x2a) = param_3;
      *(ushort *)(iVar2 + 0x28) = param_3;
      psVar1 = (short *)(param_1[3] + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + (uint)param_3 * 2) = 0xffff;
      }
    }
  }
  return;
}



int __thiscall FUN_1007cf20(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined2 uVar4;
  
  FUN_1007cd80(param_2,param_4);
  iVar1 = *param_1 + (param_4 & 0xffff) * 0x1c;
  *(ushort *)(iVar1 + 0x18) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar2 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar2 + param_1[3]);
    *(undefined2 *)(iVar2 + param_1[3]) = uVar4;
  }
  else {
    iVar2 = *param_1 + (uint)param_3 * 0x1c;
    *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
    *(undefined2 *)(iVar2 + 0x1a) = uVar4;
  }
  if (*(ushort *)(iVar1 + 0x1a) == 0xffff) {
    *(undefined2 *)(param_1[3] + 2 + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)(*param_1 + 0x18 + (uint)*(ushort *)(iVar1 + 0x1a) * 0x1c) = uVar4;
  }
  iVar1 = param_1[3];
  psVar3 = (short *)(iVar1 + 4 + (param_2 & 0xffff) * 10);
  *psVar3 = *psVar3 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar1 + 4 + (param_2 & 0xffff) * 10;
}



int __thiscall FUN_1007cfe0(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1007ce60(param_2,param_4);
  iVar2 = (param_4 & 0xffff) * 0x2c + *param_1;
  *(ushort *)(iVar2 + 0x28) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar2 + 0x2a) = *(undefined2 *)(iVar3 + param_1[3]);
    *(undefined2 *)(iVar3 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = (uint)param_3 * 0x2c + *param_1;
    *(undefined2 *)(iVar2 + 0x2a) = *(undefined2 *)(iVar3 + 0x2a);
    *(undefined2 *)(iVar3 + 0x2a) = uVar4;
  }
  if (*(ushort *)(iVar2 + 0x2a) == 0xffff) {
    *(undefined2 *)(param_1[3] + 2 + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)((uint)*(ushort *)(iVar2 + 0x2a) * 0x2c + 0x28 + *param_1) = uVar4;
  }
  iVar2 = param_1[3];
  psVar1 = (short *)(iVar2 + 4 + (param_2 & 0xffff) * 10);
  *psVar1 = *psVar1 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar2 + 4 + (param_2 & 0xffff) * 10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1007d090(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  undefined4 uStack_c;
  
  iVar3 = 0;
  if ((_DAT_104ec76c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((((*(int *)((iVar3 + 3) * 0x10 + DAT_104ec774) == 0) || (DAT_104ec95c == '\0')) &&
      (iVar3 = FUN_101736e0(), -1 < iVar3)) ||
     (*(short *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10) == -1)) {
    return;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  if (*(char *)(param_1 + 0x8d) == '\0') {
    uStack_c = *(undefined4 *)(param_1 + 0x84);
  }
  else {
    uStack_c = *(undefined4 *)(param_1 + 0x88);
  }
  (**(code **)(*piVar4 + 0x24))(uStack_c,0);
  iVar3 = 0;
  if ((_DAT_104ec6f4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar3 + 3) * 0x10 + DAT_104ec6fc) != 0) && (*(char *)(param_1 + 0x8d) == '\0')) {
    (**(code **)(*piVar4 + 0x2c))(0,0x3c23d70a);
    for (uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10);
        uVar1 != 0xffff; uVar1 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x1a + (uint)uVar1 * 0x1c)) {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)uVar1 * 0x1c);
      uVar5 = FUN_101736e0();
      sVar2 = FUN_1007cce0(puVar8,uVar5);
      if (sVar2 != -1) {
        FUN_1007c530(piVar4,*puVar8,puVar8[1],unaff_EBP,*(undefined1 *)(puVar8 + 4));
      }
    }
    (**(code **)(*piVar4 + 0x2c))(0,0x3f800000);
  }
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10);
  do {
    if (uVar1 == 0xffff) {
      (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1007d301. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))();
      return;
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)uVar1 * 0x1c);
    uVar6 = FUN_101736e0();
    uVar7 = *(ushort *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(puVar8 + 3) * 10);
    if (uVar7 != 0xffff) {
      do {
        if (*(ushort *)((uint)uVar7 * 0x2c + 0x26 + *(int *)(param_1 + 0x44)) == uVar6) {
          if (uVar7 != 0xffff) {
            FUN_1007c420(unaff_ESI,*puVar8,puVar8[1],unaff_EDI,*(undefined1 *)(puVar8 + 4));
          }
          break;
        }
        uVar7 = *(ushort *)((uint)uVar7 * 0x2c + *(int *)(param_1 + 0x44) + 0x2a);
      } while (uVar7 != 0xffff);
      piVar4 = unaff_ESI;
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x1a + (uint)uVar1 * 0x1c);
  } while( true );
}



void FUN_1007d310(void)

{
  FUN_1007d090();
  return;
}



void __fastcall FUN_1007d320(int *param_1)

{
  int iVar1;
  
  FUN_1007c7d0();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[3] = 0;
    }
    param_1[4] = 0;
  }
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_1007d3a0(int *param_1)

{
  int *piVar1;
  
  FUN_1007c7d0();
  piVar1 = param_1 + 3;
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = *param_1;
  return;
}



ushort __fastcall FUN_1007d460(int *param_1)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0xb);
  if (uVar2 == 0xffff) {
    if ((uint)*(ushort *)(param_1 + 0xc) == param_1[1]) {
      FUN_10130fd0(1);
      param_1[0xd] = *param_1;
    }
    uVar2 = *(ushort *)(param_1 + 0xc);
    *(ushort *)(param_1 + 0xc) = uVar2 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)((uint)uVar2 * 0x2c + 0x2a + *param_1);
  }
  iVar1 = (uint)uVar2 * 0x2c;
  *(ushort *)(iVar1 + 0x28 + *param_1) = uVar2;
  *(ushort *)(iVar1 + 0x2a + *param_1) = uVar2;
  *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + 1;
  if (*param_1 + iVar1 != 0) {
    FUN_1007c870();
  }
  return uVar2;
}



void __thiscall FUN_1007d4e0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0xc) * 10);
  if (uVar3 != 0xffff) {
    piVar1 = (int *)(param_1 + 0x44);
    do {
      uVar9 = (uint)uVar3;
      iVar6 = *piVar1;
      iVar8 = uVar9 * 0x2c;
      uVar4 = *(ushort *)(iVar6 + 0x2a + iVar8);
      if ((param_3 != '\0') ||
         (iVar7 = (**(code **)(*DAT_104f319c + 0x1f0))(),
         1 < *(int *)(PTR_DAT_104aa844 + 4) - *(int *)(iVar6 + iVar8 + 0xc + iVar7 * 4))) {
        FUN_1007ce60(*(undefined2 *)(param_2 + 0xc),uVar9);
        uVar5 = *(ushort *)(param_1 + 0x7c);
        FUN_1007ce60((uint)uVar5,uVar9);
        iVar8 = *piVar1 + iVar8;
        *(undefined2 *)(iVar8 + 0x28) = 0xffff;
        iVar6 = (uint)uVar5 * 10;
        *(undefined2 *)(iVar8 + 0x2a) = *(undefined2 *)(iVar6 + *(int *)(param_1 + 0x50));
        *(ushort *)(iVar6 + *(int *)(param_1 + 0x50)) = uVar3;
        if (*(ushort *)(iVar8 + 0x2a) == 0xffff) {
          *(ushort *)(*(int *)(param_1 + 0x50) + 2 + iVar6) = uVar3;
        }
        else {
          *(ushort *)((uint)*(ushort *)(iVar8 + 0x2a) * 0x2c + 0x28 + *piVar1) = uVar3;
        }
        psVar2 = (short *)(*(int *)(param_1 + 0x50) + 4 + iVar6);
        *psVar2 = *psVar2 + 1;
        if (*(int *)(param_1 + 0x6c) != 0) {
          *(ushort *)(*(int *)(param_1 + 0x6c) + uVar9 * 2) = uVar5;
        }
      }
      uVar3 = uVar4;
    } while (uVar4 != 0xffff);
  }
  return;
}



uint __fastcall FUN_1007d600(int param_1)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  
  sVar1 = *(short *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_1 + 0x7c) * 10);
  if (sVar1 == -1) {
    uVar2 = FUN_1007d460();
    return uVar2 & 0xffff;
  }
  FUN_1007ce60((uint)*(ushort *)(param_1 + 0x7c),sVar1);
  FUN_1007c960();
  return CONCAT22(extraout_var,sVar1);
}



void __fastcall FUN_1007d650(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  
  if (*(ushort *)(param_1 + 0xc) != 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    uVar2 = 0xffff;
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      uVar5 = (ushort)uVar4;
      if ((uVar5 < *(ushort *)(param_1 + 0xc)) &&
         ((iVar3 = *param_1 + (uVar4 & 0xffff) * 0x2c, *(ushort *)(iVar3 + 0x28) != uVar5 ||
          (*(ushort *)(iVar3 + 0x2a) == uVar5)))) {
        FUN_1007c8f0();
      }
      iVar3 = (uVar4 & 0xffff) * 0x2c;
      *(ushort *)(iVar3 + 0x2a + *param_1) = uVar2;
      *(ushort *)(iVar3 + 0x28 + *param_1) = uVar5;
      uVar2 = uVar5;
    }
    uVar2 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar2 != 0xffff) {
      iVar3 = param_1[3];
      do {
        iVar1 = (uint)uVar2 * 10;
        *(undefined2 *)(iVar3 + iVar1) = 0xffff;
        *(undefined2 *)(iVar1 + 2 + param_1[3]) = 0xffff;
        *(undefined2 *)(iVar1 + 4 + param_1[3]) = 0;
        iVar3 = param_1[3];
        uVar2 = *(ushort *)(iVar3 + 8 + iVar1);
      } while (uVar2 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



uint __thiscall FUN_1007d700(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_1007cce0(param_2,param_3);
  uVar2 = (uint)uVar1;
  if (uVar1 == 0xffff) {
    uVar1 = FUN_1007d600();
    FUN_1007cfe0(*(undefined2 *)(param_2 + 0xc),0xffff,(uint)uVar1);
    iVar3 = (uint)uVar1 * 0x2c + *(int *)(param_1 + 0x44);
    *(short *)(iVar3 + 0x26) = (short)param_3;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
    *(ushort *)(iVar3 + 0x24) = *(ushort *)(iVar3 + 0x24) & 0xfff8;
    uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar1);
  }
  return uVar2;
}



void __thiscall FUN_1007d770(int param_1,char param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_8;
  
  uVar2 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10);
  if (uVar2 != 0xffff) {
    do {
      local_8 = (uint)uVar2;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = local_8 * 0x1c;
      uVar2 = *(ushort *)(iVar3 + 0x1a + iVar4);
      if ((param_2 == '\0') && (*(int *)(PTR_DAT_104aa844 + 4) - *(int *)(iVar3 + 0x14 + iVar4) < 2)
         ) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      FUN_1007d4e0(iVar3 + iVar4,uVar5);
      if (*(short *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(iVar3 + iVar4 + 0xc) * 10) == -1)
      {
        FUN_1007cd80(*(undefined2 *)(param_1 + 0x7e),local_8);
        FUN_1007cf20(*(undefined2 *)(param_1 + 0x80),0xffff,local_8);
        psVar1 = (short *)(*(int *)(param_1 + 0xc) + 0xe + iVar4);
        *psVar1 = *psVar1 + 1;
      }
    } while (uVar2 != 0xffff);
  }
  return;
}



void __fastcall FUN_1007d850(int *param_1)

{
  int iVar1;
  
  FUN_1007d650();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[3] = 0;
    }
    param_1[4] = 0;
  }
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_1007d8d0(int *param_1)

{
  int *piVar1;
  
  FUN_1007d650();
  piVar1 = param_1 + 3;
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = *param_1;
  return;
}



undefined4 * __fastcall FUN_1007d990(undefined4 *param_1)

{
  FUN_100fc9a0("CPixelVisibilitySystem");
  *param_1 = CPixelVisibilitySystem::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  param_1[0xc] = param_1[6];
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  param_1[0x10] = param_1[3];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x5e) = 0xffff;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  param_1[0x1a] = param_1[0x14];
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  param_1[0x1b] = 0;
  *(undefined2 *)((int)param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = param_1[0x11];
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return param_1;
}



undefined4 __thiscall FUN_1007da40(undefined4 param_1,byte param_2)

{
  FUN_1007d850();
  FUN_1007d320();
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1007da70(int param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  if ((_DAT_104ec76c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_104ec774) != 0) {
    iVar4 = (**(code **)(*DAT_104f319c + 0xbc))();
    if (0x4f < iVar4) {
      cVar2 = '\x01';
      goto LAB_1007dac2;
    }
  }
  cVar2 = '\0';
LAB_1007dac2:
  *(char *)(param_1 + 0x8c) = cVar2;
  if (cVar2 != '\0') {
    piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    iVar4 = (**(code **)(*piVar5 + 0x138))();
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
    }
    else {
      (**(code **)(*piVar5 + 0x13c))(iVar4);
    }
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
  }
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                            ("engine/occlusionproxy","ClientEffect textures",1,0);
  *(int **)(param_1 + 0x84) = piVar5;
  (**(code **)(*piVar5 + 0x30))();
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                            ("engine/occlusionproxy_countdraw","ClientEffect textures",1,0);
  *(int **)(param_1 + 0x88) = piVar5;
  (**(code **)(*piVar5 + 0x30))();
  piVar5 = (int *)(param_1 + 0x50);
  uVar3 = FUN_10071960();
  iVar4 = *piVar5;
  iVar1 = (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 2 + iVar4) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar5) = *(undefined2 *)(iVar1 + 2 + iVar4);
  *(undefined2 *)(iVar1 + 4 + *piVar5) = 0;
  *(ushort *)(param_1 + 0x7c) = uVar3;
  piVar5 = (int *)(param_1 + 0x18);
  uVar3 = FUN_10071960();
  iVar4 = *piVar5;
  iVar1 = (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 2 + iVar4) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar5) = *(undefined2 *)(iVar1 + 2 + iVar4);
  *(undefined2 *)(iVar1 + 4 + *piVar5) = 0;
  *(ushort *)(param_1 + 0x7e) = uVar3;
  piVar5 = (int *)(param_1 + 0x18);
  uVar3 = FUN_10071960();
  iVar4 = *piVar5;
  iVar1 = (uint)uVar3 * 10;
  *(undefined2 *)(iVar4 + 2 + iVar1) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar5) = *(undefined2 *)(iVar4 + 2 + iVar1);
  *(undefined2 *)(*piVar5 + 4 + iVar1) = 0;
  *(ushort *)(param_1 + 0x80) = uVar3;
  return;
}



void __fastcall FUN_1007dc30(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))();
  *(undefined4 *)(param_1 + 0x84) = 0;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x34))();
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_1007d770(1);
  FUN_1007d3a0();
  FUN_1007d8d0();
  *(undefined2 *)(param_1 + 0x7c) = 0xffff;
  *(undefined2 *)(param_1 + 0x7e) = 0xffff;
  *(undefined2 *)(param_1 + 0x80) = 0xffff;
  return;
}



undefined4 __fastcall FUN_1007dc90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  undefined2 extraout_var;
  uint uVar5;
  
  uVar4 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x80) * 10);
  uVar5 = (uint)uVar4;
  if (uVar4 == 0xffff) {
    uVar5 = FUN_1007c740();
    piVar1 = (int *)(param_1 + 0x50);
    uVar5 = uVar5 & 0xffff;
    uVar4 = FUN_10071960();
    iVar2 = *piVar1;
    iVar3 = (uint)uVar4 * 10;
    *(undefined2 *)(iVar2 + 2 + iVar3) = 0xffff;
    *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar2 + 2 + iVar3);
    *(undefined2 *)(*piVar1 + 4 + iVar3) = 0;
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xc + uVar5 * 0x1c) = uVar4;
  }
  else {
    FUN_1007cd80((uint)*(ushort *)(param_1 + 0x80),uVar5);
  }
  FUN_1007cf20(*(undefined2 *)(param_1 + 0x7e),0xffff,uVar5);
  return CONCAT22(extraout_var,(short)uVar5);
}



int __thiscall FUN_1007dd40(int param_1,int param_2,uint *param_3)

{
  float fVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar2 = *param_3;
  if (uVar2 != 0) {
    uVar3 = (short)uVar2 - 1;
    if (uVar3 < *(ushort *)(param_1 + 0x3c)) {
      iVar5 = *(int *)(param_1 + 0xc) + (uint)uVar3 * 0x1c;
      if (((*(ushort *)(iVar5 + 0x18) != uVar3) || (*(ushort *)(iVar5 + 0x1a) == uVar3)) &&
         (iVar5 = (uint)uVar3 * 0x1c + *(int *)(param_1 + 0xc),
         *(short *)(iVar5 + 0xe) == (short)(uVar2 >> 0x10))) {
        return iVar5;
      }
    }
  }
  uVar2 = FUN_1007dc90();
  iVar5 = (uVar2 & 0xffff) * 0x1c;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar5);
  *puVar4 = *(undefined4 *)(param_2 + 0xc);
  puVar4[1] = *(undefined4 *)(param_2 + 0x10);
  if (*(float *)(param_2 + 0x14) <= 0.0) {
    fVar1 = 8.0;
  }
  else {
    fVar1 = 1.0 / *(float *)(param_2 + 0x14);
  }
  puVar4[2] = fVar1;
  puVar4[5] = 0;
  *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(param_2 + 0x19);
  *param_3 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0xe + iVar5) << 0x10 |
             (uVar2 & 0xffff) + 1 & 0xffff;
  return *(int *)(param_1 + 0xc) + iVar5;
}



void FUN_1007de10(void)

{
  FUN_1007d770(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_1007de20(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    iVar1 = 0;
    if ((_DAT_1051044c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10510454) == 0) {
      iVar1 = FUN_101736e0();
      if (iVar1 < 0) {
        return (float10)0;
      }
      iVar2 = FUN_1007dd40(param_2,param_3);
      uVar3 = FUN_101736e0();
      uVar4 = FUN_1007d700(iVar2,uVar3);
      iVar1 = *(int *)(param_1 + 0x44);
      iVar5 = (uVar4 & 0xffff) * 0x2c;
      *(undefined4 *)(iVar1 + iVar5) = *param_2;
      *(undefined4 *)(iVar1 + 4 + iVar5) = param_2[1];
      *(undefined4 *)(iVar1 + 8 + iVar5) = param_2[2];
      fVar6 = (float10)FUN_1007c9d0(*(undefined4 *)(iVar2 + 8));
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
      return fVar6;
    }
  }
  fVar7 = (float10)FUN_1007c5e0(param_2,1);
  fVar6 = (float10)0;
  if (fVar6 < fVar7) {
    fVar6 = (float10)1;
  }
  return fVar6;
}



float10 FUN_1007df00(undefined4 param_1,int param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if (param_2 == 0) {
    fVar1 = (float10)FUN_1007c5e0(param_1,1);
    fVar2 = (float10)0;
    if (fVar2 < fVar1) {
      return (float10)1;
    }
  }
  else {
    fVar2 = (float10)FUN_1007de20(param_1,param_2);
  }
  return fVar2;
}



undefined ** FUN_1007dff0(void)

{
  return &PTR_LAB_104a932c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007e000(void)

{
  if ((_DAT_104ecba4 & 1) == 0) {
    _DAT_104ecba4 = _DAT_104ecba4 | 1;
    FUN_100c78d0(&DAT_104ec988,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ec9c4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104eca00,"m_flStartScale",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104eca3c,"m_flScale",0x4cc,4,0,&LAB_1007df40);
    FUN_100c7640(&DAT_104eca78,"m_flScaleTime",0x4d0,4,0,&LAB_1007df80);
    FUN_100c78d0(&DAT_104ecab4,"m_nFlags",0x4d4,4,0,0);
    FUN_100c78d0(&DAT_104ecaf0,"m_nPlasmaModelIndex",0x4d8,4,0,0);
    FUN_100c78d0(&DAT_104ecb2c,"m_nPlasmaModelIndex2",0x4dc,4,0,0);
    FUN_100c78d0(&DAT_104ecb68,"m_nGlowModelIndex",0x4e0,4,0,0);
  }
  FUN_100c7610(&DAT_104ec9c4,8,"DT_Plasma");
  return 1;
}



void __fastcall FUN_1007e130(int param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x4ec) == *(float *)(param_1 + 0x4e4)) {
    return;
  }
  if (*(float *)(param_1 + 0x4f4) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4ec);
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4ec);
    return;
  }
  fVar1 = (*(float *)(param_1 + 0x4ec) - *(float *)(param_1 + 0x4e8)) *
          (1.0 - (*(float *)(param_1 + 0x4f4) - *(float *)(PTR_DAT_104aa844 + 0xc)) /
                 (*(float *)(param_1 + 0x4f4) - *(float *)(param_1 + 0x4f0))) +
          *(float *)(param_1 + 0x4e8);
  *(float *)(param_1 + 0x4c8) = fVar1;
  *(float *)(param_1 + 0x4e4) = fVar1;
  return;
}



void __fastcall FUN_1007e1b0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = C_Plasma::vftable;
  param_1[1] = C_Plasma::vftable;
  param_1[2] = C_Plasma::vftable;
  param_1[3] = C_Plasma::vftable;
  FUN_10049ab0();
  iVar1 = 5;
  do {
    FUN_10049ab0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_10049ab0();
  return;
}



void __fastcall FUN_1007e210(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 local_4;
  
  iVar10 = 0;
  piVar9 = param_1 + 0x144;
  pfVar8 = (float *)(param_1 + 0x918);
  do {
    fVar4 = *pfVar8 * (float)param_1[0x139];
    fVar5 = fVar4 - (float)piVar9[0x13d];
    local_4 = 0;
    (*(code *)PTR_FUN_104d4da8)();
    local_4 = 0;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))();
    fVar2 = pfVar6[1];
    fVar3 = *pfVar6;
    iVar7 = (**(code **)(*piVar9 + 0x28))();
    fVar1 = *(float *)(iVar7 + 8);
    if (fVar4 < 1e-06) {
      fVar4 = 1e-06;
    }
    FUN_101518d0(fVar4,0);
    if (iVar10 != 0) {
      fVar4 = (float)piVar9[0x13d] * 40.0;
      fStack_18 = fVar3 + (float)piVar9[0x14a] * fVar4;
      fStack_14 = (float)piVar9[0x14b] * fVar4 + fVar2;
      fStack_10 = fVar4 * (float)piVar9[0x14c] + fVar1;
      FUN_10040ce0(&fStack_18);
    }
    fVar11 = (float10)FUN_10040cd0(2);
    FUN_10040d40(2,(float)((float10)fVar5 * (float10)64.0 + fVar11));
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
    piVar9 = piVar9 + 0x14e;
  } while (iVar10 < 6);
  return;
}



undefined4 * __fastcall FUN_1007e350(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  FUN_10049070();
  *param_1 = C_Plasma::vftable;
  param_1[1] = C_Plasma::vftable;
  param_1[2] = C_Plasma::vftable;
  param_1[3] = C_Plasma::vftable;
  puVar3 = param_1 + 0x144;
  iVar2 = 5;
  do {
    FUN_101517b0();
    *puVar3 = C_PlasmaSprite::vftable;
    puVar3[1] = C_PlasmaSprite::vftable;
    puVar3[2] = C_PlasmaSprite::vftable;
    puVar3[3] = C_PlasmaSprite::vftable;
    puVar3[0x132] = C_PlasmaSprite::vftable;
    puVar3 = puVar3 + 0x14e;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_101517b0();
  param_1[0xa69] = 0xbf800000;
  param_1[0xa6a] = 0;
  param_1[0xa6c] = 0;
  param_1[0xa6b] = 0xbf800000;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x132] = 0;
  param_1[0x137] = 0;
  param_1[0x133] = 0;
  param_1[0x138] = 0;
  param_1[0x134] = 0;
  *(undefined1 *)(param_1 + 0x142) = 0;
  param_1[0x139] = 0;
  pcVar1 = *(code **)(param_1[0x91e] + 0x19c);
  param_1[0x13a] = 0;
