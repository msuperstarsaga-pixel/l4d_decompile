{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int aiStack_6a8 [26];
  undefined1 auStack_640 [1024];
  undefined1 local_240 [532];
  undefined4 local_2c [8];
  float local_c;
  
  iVar1 = FUN_10046ad0();
  puVar6 = &DAT_103ffb88;
  puVar7 = local_2c;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_2c[1] = 0x42aa0000;
  local_2c[2] = 0x6753c21c;
  pcVar5 = "flesh";
  FUN_102db010(local_240,"default",0x200);
  local_c = (param_3[2] - param_2[2]) * (param_3[1] - param_2[1]) * (*param_3 - *param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_1054ca28 + 4))(iVar1);
    if (iVar1 != 0) {
      uVar3 = DAT_105c5e5c;
      uVar2 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar1,DAT_105c5e5c);
      FUN_10168270(uVar2,uVar3);
      if (aiStack_6a8[0] != 0) {
        pcVar5 = (char *)FUN_1002a200(aiStack_6a8);
      }
      FUN_10167ca0();
      FUN_100918b0();
      FUN_100918b0();
      FUN_100918b0();
    }
  }
  FUN_102db010(local_240,pcVar5,0x200);
  iVar1 = FUN_1013ff60(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = FUN_102b4420(param_5,auStack_640);
  FUN_101408d0(param_1,iVar1,param_4,&DAT_105ebd18,uVar3);
  return;
}



void FUN_101417d0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int aiStack_6a8 [26];
  undefined1 auStack_640 [1024];
  undefined1 local_240 [532];
  undefined4 local_2c [8];
  float local_c;
  
  iVar1 = FUN_10046ad0();
  puVar6 = &DAT_103ffb88;
  puVar7 = local_2c;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_2c[1] = 0x42aa0000;
  local_2c[2] = 0x6753c21c;
  pcVar5 = "flesh";
  FUN_102db010(local_240,"default",0x200);
  local_c = (param_3[2] - param_2[2]) * (param_3[1] - param_2[1]) * (*param_3 - *param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_1054ca28 + 4))(iVar1);
    if (iVar1 != 0) {
      uVar3 = DAT_105c5e5c;
      uVar2 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar1,DAT_105c5e5c);
      FUN_10168270(uVar2,uVar3);
      if (aiStack_6a8[0] != 0) {
        pcVar5 = (char *)FUN_1002a200(aiStack_6a8);
      }
      FUN_10167ca0();
      FUN_100918b0();
      FUN_100918b0();
      FUN_100918b0();
    }
  }
  FUN_102db010(local_240,pcVar5,0x200);
  iVar1 = FUN_1013ff60(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = FUN_102b4420(param_6,auStack_640);
  FUN_101408d0(param_1,iVar1,param_4,param_5,uVar3);
  return;
}



void __fastcall FUN_10141940(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103fff84;
  param_1[1] = &PTR_FUN_103ffed4;
  param_1[2] = &PTR_LAB_103ffe98;
  param_1[3] = &PTR_LAB_103ffe80;
  param_1[0x176] = &PTR_FUN_103ffe78;
  param_1[0x23e] = &PTR_LAB_103ffddc;
  param_1[0x23f] = &PTR_LAB_103ffdc8;
  FUN_10133aa0(param_1);
  FUN_10019540();
  FUN_10041860();
  return;
}



undefined4 __fastcall FUN_10141ae0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



undefined4 __fastcall FUN_10141b50(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



void __fastcall FUN_10141bc0(undefined4 param_1)

{
  int iVar1;
  
  FUN_100acca0(param_1);
  iVar1 = FUN_100ad060();
  while (iVar1 != 0) {
    iVar1 = ___RTDynamicCast(iVar1,0,&PTR_PTR_104fb16c,&PTR_PTR_10509ee4,0);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 4))();
    }
    iVar1 = FUN_100ad060();
  }
  return;
}



undefined4 __fastcall FUN_10141c20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_EDI;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100(&DAT_103b65cf);
  }
  iVar2 = *DAT_1054ca28;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(0,0);
  uVar5 = (**(code **)(iVar2 + 0x4c))(uVar4);
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(uVar5);
  uVar7 = (**(code **)(iVar2 + 0xc))(uVar6);
  cVar1 = FUN_102e0610(uVar7,uVar6,uVar5,uVar4);
  if ((cVar1 == '\0') || (iVar2 = FUN_102de890("prop_data",0), iVar2 == 0)) {
    FUN_102df1f0();
    return 2;
  }
  uVar3 = FUN_1014c0e0(unaff_EDI,iVar2,uVar3);
  FUN_102df1f0();
  return uVar3;
}



undefined4 * __fastcall FUN_10141e10(undefined4 *param_1)

{
  FUN_10068300();
  param_1[0x23e] = &PTR_LAB_103ffd2c;
  param_1[0x23f] = &PTR_LAB_103e1558;
  param_1[0x242] = 0xbf800000;
  param_1[0x243] = 0x3f800000;
  param_1[0x31] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  *param_1 = &PTR_FUN_103fff84;
  param_1[1] = &PTR_FUN_103ffed4;
  param_1[2] = &PTR_LAB_103ffe98;
  param_1[3] = &PTR_LAB_103ffe80;
  param_1[0x176] = &PTR_FUN_103ffe78;
  param_1[0x23e] = &PTR_LAB_103ffddc;
  param_1[0x23f] = &PTR_LAB_103ffdc8;
  return param_1;
}



undefined4 __thiscall FUN_10141ea0(undefined4 param_1,byte param_2)

{
  FUN_10141940();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined1 __thiscall FUN_10141ec0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  double dVar6;
  float fVar7;
  
  iVar2 = FUN_102da170(param_2,"physdamagescale");
  if (iVar2 == 0) {
    dVar6 = _atof(param_3);
    *(float *)(param_1 + 0x90c) = (float)dVar6;
    return 1;
  }
  iVar2 = FUN_102da170(param_2,"health");
  if (iVar2 == 0) {
    uVar3 = FUN_102da460(param_3);
    *(undefined4 *)(param_1 + 0xc4) = uVar3;
    return 1;
  }
  iVar2 = FUN_102da170(param_2,"spawnflags");
  if (iVar2 == 0) {
    uVar3 = FUN_102da460(param_3);
    *(undefined4 *)(param_1 + 0x910) = uVar3;
    return 1;
  }
  iVar2 = FUN_102da170(param_2,"model");
  if (iVar2 == 0) {
    uVar3 = FUN_100ebd80(param_3);
    FUN_102b7f90(uVar3);
    return 1;
  }
  iVar2 = FUN_102da170(param_2,"fademaxdist");
  if (iVar2 == 0) {
    fVar4 = (float10)FUN_102da520(param_3);
    fVar7 = (float)fVar4;
    fVar4 = (float10)FUN_10046850(fVar7);
    FUN_10047bc0((float)fVar4,fVar7);
  }
  else {
    cVar1 = FUN_1000d7d0(param_2,"fademindist");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102da520(param_3);
      fVar5 = (float10)FUN_10046860();
      FUN_10047bc0((float)fVar4,(float)fVar5);
      return 1;
    }
    cVar1 = FUN_1000d7d0(param_2,"fadescale");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102da520(param_3);
      FUN_10047c00((float)fVar4);
      return 1;
    }
    cVar1 = FUN_1000d7d0(param_2,"inertiaScale");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102da520(param_3);
      *(float *)(param_1 + 0x914) = (float)fVar4;
      return 1;
    }
    cVar1 = FUN_1000d7d0(param_2,&DAT_104002e0);
    if (cVar1 != '\0') {
      uVar3 = FUN_102da460(param_3);
      FUN_10035120(uVar3);
      return 1;
    }
    cVar1 = FUN_1000d7d0(param_2,"physicsmode");
    if (cVar1 != '\0') {
      uVar3 = FUN_102da460(param_3);
      *(undefined4 *)(param_1 + 0x900) = uVar3;
      return 1;
    }
    cVar1 = FUN_1001b3e0(param_2,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_10142110(int param_1,float *param_2,uint param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST1;
  float local_94;
  int *local_90;
  int *local_8c;
  int local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_40;
  undefined2 uStack_30;
  uint uStack_28;
  float fStack_24;
  
  piVar3 = *(int **)(param_1 + 0x164);
  if (piVar3 != (int *)0x0) {
    fVar4 = (float10)param_2[3] - (float10)*param_2;
    local_94 = (float)fVar4;
    fVar5 = (float10)param_2[4] - (float10)param_2[1];
    local_90 = (int *)(float)fVar5;
    fVar6 = (float10)param_2[5] - (float10)param_2[2];
    local_8c = (int *)(float)fVar6;
    local_88 = param_1;
    if ((param_3 & 0x40) == 0) {
      fVar7 = (float10)param_2[0xb];
      local_80 = (float)(fVar7 * fVar4 + (float10)*param_2);
      fStack_7c = (float)(fVar5 * fVar7 + (float10)param_2[1]);
      fStack_78 = (float)(fVar6 * fVar7 + (float10)param_2[2]);
      FUN_1034a2e0(&local_94);
      local_94 = local_94 * 4000.0;
      local_90 = (int *)((float)local_90 * 4000.0);
      iVar1 = (-(uint)(param_3 != 2) & 0x14) + 0x1e;
      local_8c = (int *)((float)local_8c * 4000.0);
      (**(code **)(*piVar3 + 0xf4))(&local_94,&local_80);
      FUN_10019870();
      piVar3 = local_90;
      fStack_78 = param_2[3];
      uStack_30 = *(undefined2 *)(param_2 + 0x10);
      fStack_74 = param_2[4];
      fStack_24 = param_2[0x14];
      fStack_70 = param_2[5];
      uStack_28 = param_3;
      fStack_6c = *param_2;
      fStack_68 = param_2[1];
      fStack_64 = param_2[2];
      puVar2 = (undefined4 *)(**(code **)(*local_90 + 8))();
      uStack_40 = *puVar2;
      if (param_4 == (char *)0x0) {
        param_4 = "Impact";
      }
      FUN_101af9d0(param_4,&fStack_74);
    }
    else {
      local_84 = (float)(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5);
      local_80 = SQRT(local_84);
      fStack_7c = 0.0;
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      iVar1 = FUN_10362b70();
      fVar4 = (float10)500.0;
      local_94 = (float)(fVar5 * fVar4);
      local_90 = (int *)(float)(extraout_ST1 * fVar4);
      local_8c = (int *)(float)(extraout_ST0 * fVar4);
      (**(code **)(*piVar3 + 0xf0))(&local_94);
      piVar3 = local_8c;
    }
    (**(code **)(*piVar3 + 0x334))(iVar1);
  }
  return;
}



undefined4 FUN_101422d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10046e90(0x958);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10141e10();
  return uVar2;
}



undefined4 __fastcall FUN_101422f0(int *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 auStack_656 [2];
  undefined1 auStack_654 [12];
  undefined1 auStack_648 [1608];
  
  iVar4 = *param_1;
  uVar3 = FUN_102b4420(0);
  cVar1 = (**(code **)(iVar4 + 0x164))(uVar3);
  if (cVar1 != '\0') {
    iVar4 = (**(code **)(param_1[1] + 0x20))();
    if (iVar4 != 0) {
      (**(code **)(*DAT_1054ca28 + 0x18))(iVar4,auStack_656 + -10,auStack_654);
      FUN_100c5d50(auStack_656 + -10,auStack_654);
    }
    uVar3 = FUN_10046ad0();
    cVar1 = FUN_101415e0(auStack_648,param_1,uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_10046ad0();
      DevMsg("C_PhysPropClientside::Initialize: PhysModelParseSolid failed for entity %i.\n",uVar3);
    }
    else {
      piVar5 = (int *)FUN_1001a6f0(6,0,*(byte *)(param_1 + 0x244) & 1,auStack_648);
      param_1[0x59] = (int)piVar5;
      if (piVar5 == (int *)0x0) {
        uVar3 = FUN_102b4420();
        DevMsg(" C_PhysPropClientside::Initialize: VPhysicsInitNormal() failed for %s.\n",uVar3);
        return 0;
      }
      uVar2 = (**(code **)(*piVar5 + 0x5c))();
      (**(code **)(*(int *)param_1[0x59] + 0x58))(uVar2 | 8);
      if ((*(byte *)(param_1 + 0x244) & 8) != 0) {
        (**(code **)(*(int *)param_1[0x59] + 0x3c))(0);
      }
      (**(code **)(*param_1 + 0x78))();
      if (param_1[0x240] == 0) {
        piVar5 = (int *)param_1[0x59];
        puVar6 = (undefined4 *)FUN_1007db50();
        fVar7 = (float10)(**(code **)(*piVar5 + 0x74))();
        iVar4 = FUN_1014bdb0(*puVar6,puVar6[1],puVar6[2],(float)fVar7);
        param_1[0x240] = iVar4;
      }
      if (((param_1[0x244] & 0x2000U) == 0) && (param_1[0x240] == 3)) {
        cVar1 = (**(code **)(*DAT_1054ca0c + 0x17c))();
        if (cVar1 == '\0') {
          fVar7 = (float10)FUN_10046850();
          if (fVar7 < (float10)0.0) {
            FUN_10047bc0(*(float *)(DAT_10591b54 + 0x2c) * 0.75,*(float *)(DAT_10591b54 + 0x2c));
          }
          FUN_1001ae90(0x11);
          (**(code **)(*param_1 + 0x160))();
          FUN_100c4d90();
          FUN_10019b00(0);
          FUN_1004c9b0();
          FUN_1004c390();
          (**(code **)(*param_1 + 0x1bc))(0xbf800000);
          return 1;
        }
      }
    }
  }
  return 0;
}



void __fastcall FUN_10142670(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined1 auStack_e [14];
  
  iVar5 = FUN_10046e90();
  if ((iVar5 != 0) && (iVar5 = FUN_10141e10(), iVar5 != 0)) {
    puVar2 = *(undefined4 **)(iVar5 + 0x8f8);
    *(uint *)(iVar5 + 0x910) = *(uint *)(param_1 + 0x910) & 0xfffffff7;
    piVar1 = (int *)(iVar5 + 0x8f8);
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x8f8) + 0x10))();
    (*(code *)*puVar2)((float)fVar7);
    iVar3 = *piVar1;
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x8f8) + 0x14))();
    (**(code **)(iVar3 + 4))((float)fVar7);
    iVar3 = *piVar1;
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x8f8) + 0x18))();
    (**(code **)(iVar3 + 8))((float)fVar7);
    uVar6 = FUN_102b4420();
    FUN_102b7f90(uVar6);
    uVar6 = FUN_10046fa0();
    FUN_10046fc0(uVar6);
    uVar6 = FUN_10047050();
    FUN_10047070(uVar6);
    FUN_100489f0(param_1);
    (**(code **)(*piVar1 + 0x80))(3);
    cVar4 = FUN_101422f0();
    if (cVar4 == '\0') {
      (**(code **)(*(int *)(iVar5 + 8) + 4))();
      return;
    }
    uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
    FUN_10035120(uVar6);
    iVar3 = *(int *)(param_1 + 0xc4);
    *(int *)(iVar5 + 0xc4) = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar5 + 0x144) = 0;
      FUN_1001ae90(0);
    }
    piVar1 = *(int **)(iVar5 + 0x164);
    if (piVar1 != (int *)0x0) {
      RandomFloat(0xbccccccd,0x3ccccccd);
      (**(code **)(*piVar1 + 0xd4))(auStack_e + -0xe,0);
      return;
    }
    (**(code **)(*(int *)(iVar5 + 8) + 4))();
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 FUN_10142840(undefined4 param_1)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_180c;
  undefined4 local_1808;
  undefined4 local_1804;
  undefined1 auStack_1800 [2048];
  undefined1 auStack_1000 [2048];
  undefined1 auStack_800 [2044];
  undefined4 uStack_4;
  
  piVar2 = DAT_105c5e5c;
  uStack_4 = 0x1014284a;
  local_180c = param_1;
  local_1808 = 0xffffffff;
  local_1804 = param_1;
  (**(code **)(*DAT_105c5e5c + 100))();
  cVar3 = FUN_10117cc0("classname",auStack_1800);
  if (cVar3 == '\0') {
    Error("classname missing from entity!\n");
  }
  iVar4 = FUN_102da0e0(auStack_1800,"prop_physics_multiplayer");
  if ((((iVar4 == 0) || (iVar4 = FUN_102da0e0(auStack_1800,"prop_physics"), iVar4 == 0)) &&
      (iVar4 = FUN_10046e90(0x958), iVar4 != 0)) &&
     (piVar5 = (int *)FUN_10141e10(), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x88))(&local_180c);
    cVar3 = FUN_101422f0();
    if (cVar3 == '\0') {
      (**(code **)(piVar5[2] + 4))();
    }
    uVar6 = FUN_10141b50();
    (**(code **)(*piVar2 + 0x68))();
    return uVar6;
  }
  iVar4 = FUN_102da0e0(auStack_1800,"func_proprrespawnzone");
  if ((iVar4 == 0) && (cVar3 = Plat_IsInDebugSession(), cVar3 != '\0')) {
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
  cVar3 = FUN_10117ce0(auStack_800,auStack_1000);
  while (cVar3 != '\0') {
    cVar3 = FUN_10117ab0(auStack_800,auStack_1000);
  }
  uVar6 = FUN_10141b50();
  (**(code **)(*piVar2 + 0x68))();
  return uVar6;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101429b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_1000 [2048];
  undefined1 auStack_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x101429ba;
  iVar1 = FUN_10117980(param_1,local_1000);
  while (iVar1 != 0) {
    if (local_1000[0] == '{') {
      iVar1 = FUN_10142840(iVar1);
    }
    else {
      Error("MapEntity_ParseAllEntities: found %s when expecting {",local_1000);
    }
    uVar2 = FUN_10117c60(iVar1,auStack_800);
    iVar1 = FUN_10117980(uVar2,local_1000);
  }
  return;
}



int * FUN_10142a30(undefined4 param_1,int param_2,undefined4 param_3,float *param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  float10 fVar8;
  int iVar9;
  undefined4 *local_10;
  float fStack_c;
  float fStack_8;
  
  iVar5 = FUN_10046e90(0x958);
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_10141e10();
    if (piVar6 != (int *)0x0) {
      iVar5 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb16c,&PTR_PTR_10509ee4,0);
      if (iVar5 != 0) {
        FUN_10019320(*(undefined4 *)(iVar5 + 0xb8));
        local_10 = (undefined4 *)piVar6[0x23e];
        piVar1 = (int *)(iVar5 + 0x8f8);
        piVar6[0x244] = *(uint *)(iVar5 + 0x910) & 0xfffffff7;
        fVar8 = (float10)(**(code **)(*piVar1 + 0x10))();
        (*(code *)*local_10)((float)fVar8);
        iVar9 = piVar6[0x23e];
        fVar8 = (float10)(**(code **)(*piVar1 + 0x14))();
        (**(code **)(iVar9 + 4))((float)fVar8);
        iVar9 = piVar6[0x23e];
        fVar8 = (float10)(**(code **)(*piVar1 + 0x18))();
        (**(code **)(iVar9 + 8))((float)fVar8);
        FUN_10068360(iVar5);
      }
      uVar7 = FUN_100ebd80(param_2 + 0xc);
      FUN_102b7f90(uVar7);
      FUN_10046fc0(param_3);
      FUN_10047070(param_4);
      FUN_100489f0(param_1);
      (**(code **)(piVar6[0x23e] + 0x80))(3);
      cVar4 = FUN_101422f0();
      if (cVar4 == '\0') {
        (**(code **)(piVar6[2] + 4))();
        return (int *)0x0;
      }
      FUN_10035120(param_6);
      iVar5 = FUN_10362b70();
      piVar6[0x31] = iVar5;
      FUN_1001ae90(1);
      if ((*(float *)(param_2 + 0x418) == 0.0) &&
         (*(undefined1 *)(piVar6 + 0x51) = 0, piVar6[0xc9] == 0x11)) {
        FUN_1001ae90(0);
      }
      if (0.0 < *(float *)(param_2 + 0x40c)) {
        (**(code **)(*piVar6 + 0x340))(*(undefined4 *)(param_2 + 0x40c));
      }
      if (0.0 < *(float *)(param_2 + 0x410)) {
        fVar2 = *(float *)(param_2 + 0x410);
        fVar3 = *(float *)(param_2 + 0x414);
        if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
          FUN_10047bc0(*(undefined4 *)(param_2 + 0x410),*(undefined4 *)(param_2 + 0x414));
        }
      }
      if (*(char *)(param_2 + 0x424) != '\0') {
        DevMsg("BreakModelCreateSingle: clientside doesn\'t support ragdoll breakmodels.\n");
      }
      piVar1 = (int *)piVar6[0x59];
      if (piVar1 == (int *)0x0) {
        (**(code **)(piVar6[2] + 4))();
        return (int *)0x0;
      }
      fVar8 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
      local_10 = (undefined4 *)(float)((float10)*param_4 + (float10)*param_4 * fVar8);
      fStack_c = (float)(fVar8 * (float10)param_4[1] + (float10)param_4[1]);
      fStack_8 = (float)(fVar8 * (float10)param_4[2] + (float10)param_4[2]);
      (**(code **)(*piVar1 + 0xd4))(&local_10,param_5);
      return piVar6;
    }
  }
  return (int *)0x0;
}



void FUN_10142ce0(void)

{
  undefined4 uVar1;
  
  FUN_10141bc0();
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x178))();
  FUN_101429b0(uVar1);
  return;
}



void __fastcall FUN_10142d50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x918) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x91c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x920) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x924) = 0x3f800000;
  FUN_10119b00();
  uVar1 = FUN_10046ad0();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_1014c770(&local_14,uVar1,0,0);
  uVar1 = local_8;
  FUN_100918b0();
  *(undefined4 *)(param_1 + 0x944) = uVar1;
  FUN_10141c20();
  if (*(int *)(param_1 + 0x944) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x8f8) + 0x54))();
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x8f8) + 100))();
      if (iVar2 != 0) {
        uVar1 = (**(code **)(*(int *)(param_1 + 0x8f8) + 100))();
        *(undefined4 *)(param_1 + 0x944) = uVar1;
      }
    }
  }
  *(byte *)(param_1 + 0x144) = -(*(int *)(param_1 + 0xc4) != 0) & 2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10142e30(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10591e8c & 1) == 0) {
    _DAT_10591e8c = _DAT_10591e8c | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10591b80;
    pcStack_60 = (code *)0x10142e60;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fe1cc;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    puStack_74 = &DAT_10591bbc;
    pcStack_78 = (code *)0x10142e7e;
    FUN_100d4690();
    pcStack_78 = FUN_10156900;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x5d8;
    apcStack_84[0] = "m_hProps[0]";
    puVar1 = (undefined4 *)FUN_10156870(local_3c);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10591bf8,"m_hProps",0x5d8,4,4);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_chPoseIndex[0]",0x5e8,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10591c34,"m_chPoseIndex",0x5e8,1,4);
    FUN_101568a0(&DAT_10591c70,"m_bPoseValueParity",0x5ec,1);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5f0;
    pcStack_58 = "m_fPoseValue";
    puStack_5c = &DAT_10591cac;
    pcStack_60 = (code *)0x10142f45;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x5f4;
    pcStack_70 = "m_fInterpolationTime";
    puStack_74 = &DAT_10591ce8;
    pcStack_78 = (code *)0x10142f62;
    FUN_100d4550();
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x5f8;
    apcStack_84[1] = "m_bInterpolationWrap";
    apcStack_84[0] = &DAT_10591d24;
    FUN_101568a0();
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5fc;
    pcStack_58 = "m_fCycleFrequency";
    puStack_5c = &DAT_10591d60;
    pcStack_60 = (code *)0x10142f98;
    FUN_100d4550();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x600;
    pcStack_70 = "m_nFModType";
    puStack_74 = &DAT_10591d9c;
    pcStack_78 = (code *)0x10142fb2;
    FUN_100d4850();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x604;
    FUN_100d4550(&DAT_10591dd8,"m_fFModTimeOffset");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x608;
    pcStack_58 = "m_fFModRate";
    puStack_5c = &DAT_10591e14;
    pcStack_60 = (code *)0x10142fef;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x60c;
    pcStack_70 = "m_fFModAmplitude";
    puStack_74 = &DAT_10591e50;
    pcStack_78 = (code *)0x1014300c;
    FUN_100d4550();
  }
  pcStack_48 = (code *)0x10400510;
  uStack_4c = 0xc;
  puStack_50 = &DAT_10591bbc;
  uStack_54 = 0x10143025;
  FUN_100d4520();
  return 1;
}



undefined4 * __fastcall FUN_10143040(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_1040070c;
  param_1[1] = &PTR_FUN_1040065c;
  param_1[2] = &PTR_LAB_10400624;
  param_1[3] = &PTR_LAB_1040060c;
  param_1[0x176] = 0xffffffff;
  param_1[0x177] = 0xffffffff;
  param_1[0x178] = 0xffffffff;
  param_1[0x179] = 0xffffffff;
  FUN_100e0e30();
  return param_1;
}



void __fastcall FUN_10143110(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  
  switch(*(undefined4 *)(param_1 + 0x600)) {
  case 0:
    *(undefined4 *)(param_1 + 0x618) = 0;
    return;
  case 1:
    fVar6 = (float10)fsin(((float10)*(float *)(param_1 + 0x604) +
                          (float10)*(float *)(PTR_DAT_10503500 + 0xc)) *
                          (float10)*(float *)(param_1 + 0x608) * (float10)6.283185307179586);
    *(float *)(param_1 + 0x618) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x60c));
    return;
  case 2:
    uVar2 = FUN_10362b70();
    uVar2 = uVar2 & 0x80000001;
    bVar5 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar5 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    fVar6 = (float10)*(float *)(param_1 + 0x60c);
    if (bVar5) {
      *(float *)(param_1 + 0x618) = *(float *)(param_1 + 0x60c);
      return;
    }
    break;
  case 3:
    uVar2 = FUN_10362b70();
    uVar3 = uVar2 & 0x80000003;
    fVar6 = extraout_ST0 - (float10)(int)uVar2;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    switch(uVar3) {
    case 0:
      *(float *)(param_1 + 0x618) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x60c));
      return;
    case 1:
      *(float *)(param_1 + 0x618) =
           (float)(((float10)1 - fVar6) * (float10)*(float *)(param_1 + 0x60c));
      return;
    case 2:
      fVar6 = fVar6 * (float10)*(float *)(param_1 + 0x60c);
      break;
    case 3:
      goto switchD_101431dc_caseD_3;
    default:
      goto switchD_10143123_default;
    }
    break;
  case 4:
    uVar2 = FUN_10362b70();
    uVar3 = uVar2 & 0x80000001;
    bVar5 = uVar3 == 0;
    fVar6 = extraout_ST0_00 - (float10)(int)uVar2;
    if ((int)uVar3 < 0) {
      bVar5 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar5) {
      *(float *)(param_1 + 0x618) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x60c));
      return;
    }
switchD_101431dc_caseD_3:
    *(float *)(param_1 + 0x618) =
         (float)((fVar6 - (float10)1.0) * (float10)*(float *)(param_1 + 0x60c));
    return;
  case 5:
    iVar4 = RandomInt(0,1);
    if (iVar4 == 0) {
      fVar1 = *(float *)(param_1 + 0x608) * *(float *)(PTR_DAT_10503500 + 0x10) +
              *(float *)(param_1 + 0x618);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x618) -
              *(float *)(param_1 + 0x608) * *(float *)(PTR_DAT_10503500 + 0x10);
    }
    *(float *)(param_1 + 0x618) = fVar1;
    fVar1 = *(float *)(param_1 + 0x60c);
    if ((*(float *)(param_1 + 0x618) <= *(float *)(param_1 + 0x60c)) &&
       (fVar1 = -fVar1, fVar1 <= *(float *)(param_1 + 0x618))) {
      fVar1 = *(float *)(param_1 + 0x618);
    }
    *(float *)(param_1 + 0x618) = fVar1;
    return;
  default:
switchD_10143123_default:
    return;
  }
  *(float *)(param_1 + 0x618) = (float)-fVar6;
  return;
}



void __thiscall FUN_10143360(int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint *local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (uint *)(param_1 + 0x5d8);
  iVar8 = 0;
  do {
    uVar3 = *local_10;
    if (((uVar3 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar1;
    }
    iVar4 = ___RTDynamicCast(uVar7,0,&PTR_PTR_104fb16c,&PTR_PTR_104fb188,0);
    if (iVar4 != 0) {
      FUN_10038690(*(undefined1 *)(iVar8 + 0x5e8 + param_1),&local_8,&local_c);
      uVar2 = *(undefined1 *)(iVar8 + 0x5e8 + param_1);
      local_4 = (local_c - local_8) * param_2 + local_8;
      if (*(int *)(iVar4 + 0x8d0) == 0) {
        iVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x20))();
        if (iVar5 != 0) {
          FUN_10036090();
        }
      }
      piVar6 = *(int **)(iVar4 + 0x8d0);
      if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
        piVar6 = (int *)0x0;
      }
      FUN_10035170(piVar6,uVar2,local_4);
    }
    local_10 = local_10 + 1;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  return;
}



void __thiscall FUN_10143590(int param_1,float param_2)

{
  float10 fVar1;
  
  *(float *)(param_1 + 0x614) =
       *(float *)(PTR_DAT_10503500 + 0x10) * param_2 + *(float *)(param_1 + 0x614);
  fVar1 = (float10)FUN_100e0eb0(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  fVar1 = fVar1 + (float10)*(float *)(param_1 + 0x614);
  if (fVar1 < (float10)0) {
    FUN_10143360((float)(fVar1 + (float10)1.0));
    return;
  }
  if ((float10)1 < fVar1) {
    FUN_10143360((float)(fVar1 - (float10)1));
    return;
  }
  FUN_10143360((float)fVar1);
  return;
}



void __fastcall FUN_10143620(int param_1)

{
  FUN_10143110();
  FUN_10143590(*(float *)(param_1 + 0x60c) + *(float *)(param_1 + 0x5f0));
  return;
}



void FUN_10143650(void)

{
  return;
}



undefined2 * __thiscall FUN_10143660(int param_1,ushort param_2)

{
  if ((DAT_10591eb0 & 1) == 0) {
    DAT_10591eb0 = DAT_10591eb0 | 1;
    DAT_10591ea8 = 0xffff;
    DAT_10591eaa = 0xffff;
    DAT_10591eac = 0xffff;
    DAT_10591eae = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10591ea8;
  }
  return (undefined2 *)((uint)param_2 * 0x2c + *(int *)(param_1 + 4));
}



void __thiscall FUN_101436c0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1014371b;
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
LAB_1014371b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x4d8);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_10143750(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x2c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10143880(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  int local_28;
  int local_24;
  int local_18 [2];
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_18[1] = 0xbf800000;
  local_10 = 1.0;
  local_c = 0x3f800000;
  local_8 = 1.0;
  local_4 = 1;
  fVar1 = *(float *)(DAT_10591f34 + 0x2c);
  local_24 = *(int *)(param_1 + 4);
  fVar2 = *(float *)(DAT_10591eec + 0x2c);
  if (*(int *)(param_1 + 0x18) <= local_24) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
    return;
  }
  local_28 = local_24 * 0x4d8;
  do {
    puVar4 = (uint *)(*(int *)(param_1 + 0xc) + local_28);
    switch(*puVar4 & 3) {
    case 0:
    case 2:
      if (fVar2 <= 0.0) {
        if ((float)puVar4[1] <= 0.0) {
          local_10 = 0.0;
          local_c = 0;
          local_8 = 0.0;
        }
        else {
          local_10 = 1.0;
          local_c = 0;
          local_8 = 0.0;
        }
      }
      else {
        local_10 = (float)puVar4[1] / fVar2;
        local_c = 0;
        local_8 = 0.0;
      }
      break;
    case 1:
LAB_10143952:
      if (fVar1 <= 0.0) {
        if ((float)puVar4[2] <= 0.0) {
          local_10 = 0.0;
        }
        else {
          local_10 = 1.0;
        }
        local_c = 0x3f800000;
        if ((float)puVar4[2] <= 0.0) {
          local_8 = 0.0;
        }
        else {
          local_8 = 1.0;
        }
      }
      else {
        local_10 = (float)puVar4[2] * (1.0 / fVar1);
        local_c = 0x3f800000;
        local_8 = (1.0 / fVar1) * (float)puVar4[2];
      }
      break;
    case 3:
      local_10 = 1.0;
      local_c = 0x3f800000;
      local_8 = 1.0;
      if ((float)puVar4[2] <= fVar1) goto LAB_10143952;
    }
    *param_2 = *param_2 + 1;
    local_18[0] = *param_2;
    (**(code **)(*DAT_1054ca0c + 0x7c))(DAT_1054ca0c,local_18,&DAT_103c53c8,puVar4 + 0x36);
    iVar3 = 1;
    puVar4 = puVar4 + 0x76;
    do {
      if ((char)*puVar4 == '\0') break;
      *param_2 = *param_2 + 1;
      local_18[0] = *param_2;
      (**(code **)(*DAT_1054ca0c + 0x7c))(DAT_1054ca0c,local_18,&DAT_103c53c8,puVar4);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x40;
    } while (iVar3 < 4);
    local_28 = local_28 + 0x4d8;
    local_24 = local_24 + 1;
    if (*(int *)(param_1 + 0x18) <= local_24) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
      return;
    }
  } while( true );
}



uint __thiscall FUN_10143ae0(int param_1,uint param_2)

{
  uint in_EAX;
  
  if (param_2 < 0x800) {
    return (uint)((1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x40 + ((int)param_2 >> 5) * 4)
                  ) != 0);
  }
  return in_EAX & 0xffffff00;
}



void FUN_10143b20(int *param_1)

{
  int iVar1;
  char *_Str;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (*param_1 < 2) {
    _memset(&DAT_10591fa0,0xff,0x100);
    PTR_PTR_10509f44 = &DAT_10591f60;
    return;
  }
  if (PTR_PTR_10509f44 != &DAT_10591f60) {
    _memset(&DAT_10591fa0,0,0x100);
  }
  iVar1 = *param_1;
  iVar3 = 1;
  if (1 < iVar1) {
    piVar4 = param_1 + 0x103;
    do {
      if ((iVar3 < 0) || (iVar1 <= iVar3)) {
        _Str = "";
      }
      else {
        _Str = (char *)*piVar4;
      }
      uVar2 = _atol(_Str);
      if (uVar2 < 0x800) {
        *(uint *)(&DAT_10591fa0 + ((int)uVar2 >> 5) * 4) =
             *(uint *)(&DAT_10591fa0 + ((int)uVar2 >> 5) * 4) | 1 << ((byte)uVar2 & 0x1f);
      }
      iVar1 = *param_1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  PTR_PTR_10509f44 = &DAT_10591f60;
  return;
}



void FUN_10143be0(int *param_1)

{
  int iVar1;
  char *_Str;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if (iVar1 < 2) {
    _memset(&DAT_10591fa0,0,0x100);
    PTR_PTR_10509f44 = (undefined *)&PTR_PTR_10509f64;
    return;
  }
  iVar3 = 1;
  if (1 < iVar1) {
    piVar4 = param_1 + 0x103;
    do {
      if ((iVar3 < 0) || (iVar1 <= iVar3)) {
        _Str = "";
      }
      else {
        _Str = (char *)*piVar4;
      }
      uVar2 = _atol(_Str);
      if (uVar2 < 0x800) {
        *(uint *)(&DAT_10591fa0 + ((int)uVar2 >> 5) * 4) =
             *(uint *)(&DAT_10591fa0 + ((int)uVar2 >> 5) * 4) & ~(1 << ((byte)uVar2 & 0x1f));
      }
      iVar1 = *param_1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void __thiscall FUN_10143c70(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  uVar1 = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_2 + 4) = uVar1;
  uVar1 = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)((int)param_2 + 0x12);
  *(undefined2 *)((int)param_2 + 0x12) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  *(undefined2 *)(param_2 + 5) = uVar1;
  uVar2 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar2;
  uVar1 = *(undefined2 *)((int)param_1 + 0x16);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x16);
  *(undefined2 *)((int)param_2 + 0x16) = uVar1;
  return;
}



ushort * __thiscall
FUN_10143d00(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar4 = (uint)uVar1 * 0x2c;
    *param_3 = uVar1;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10591ea8;
        uVar1 = DAT_10591ea8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



int __thiscall FUN_10143e10(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101436c0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10143eb4;
    FUN_102dafa0((param_3 + param_2) * 0x4d8 + iVar4,param_2 * 0x4d8 + iVar4,iVar1 * 0x4d8);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x4d8;
    do {
      if ((void *)(*param_1 + iVar4) != (void *)0x0) {
        _memset((void *)(*param_1 + iVar4),0,0x4d8);
      }
      iVar4 = iVar4 + 0x4d8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_10143eb4:
  if ((param_4 != (undefined4 *)0x0) && (0 < iVar2)) {
    iVar4 = param_2 * 0x4d8;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x4d8;
      iVar2 = iVar2 + -1;
      puVar3 = param_4;
      for (iVar1 = 0x136; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 0x136;
    } while (iVar2 != 0);
  }
  return param_2;
}



void __thiscall FUN_10143f00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10143660(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10143660(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x2c;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10143660(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10143660(uVar1);
    *(short *)((uint)*puVar5 * 0x2c + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10143660(param_2);
    *(undefined2 *)((uint)uVar1 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10143660(param_2);
    psVar4 = (short *)FUN_10143660(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10143660(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x2c + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10143660(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10143ff0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10143660(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10143660(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x2c;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10143660(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10143660(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x2c + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10143660(param_2);
    *(undefined2 *)((uint)uVar1 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10143660(param_2);
    iVar3 = FUN_10143660(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10143660(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10143660(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x2c + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x2c + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101440f0(undefined4 *param_1,undefined4 param_2)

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
    iVar4 = (uint)uVar3 * 0x2c;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10591ea8;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10591ea8;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101441f0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10591eb0;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10591ea8 = 0xffff;
      DAT_10591eaa = 0xffff;
      DAT_10591eac = 0xffff;
      DAT_10591eae = 1;
      DAT_10591eb0 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10591ea8;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10591ea8 = 0xffff;
      DAT_10591eaa = 0xffff;
      DAT_10591eac = 0xffff;
      DAT_10591eae = 1;
      DAT_10591eb0 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10591ea8;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_101442a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10143660(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10143660(param_2);
    uVar5 = DAT_10591eb0;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
        DAT_10591eb0 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10591ea8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
        DAT_10591eb0 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10591ea8;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
        DAT_10591eb0 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x2c + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10143660(param_2);
    uVar5 = DAT_10591eb0;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
        DAT_10591eb0 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10591ea8;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
        DAT_10591eb0 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10591ea8;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



int __thiscall FUN_10144450(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101436c0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x4d8;
    FUN_102dafa0(iVar2 + 0x4d8,iVar2,iVar1 * 0x4d8);
  }
  puVar3 = (undefined4 *)(param_2 * 0x4d8 + *param_1);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = 0x136; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



void __thiscall FUN_101444d0(int param_1,uint param_2)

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
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10591ea8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      if ((DAT_10591eb0 & 1) == 0) {
        DAT_10591eb0 = DAT_10591eb0 | 1;
        DAT_10591ea8 = 0xffff;
        DAT_10591eaa = 0xffff;
        DAT_10591eac = 0xffff;
        DAT_10591eae = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10591ea8;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10591ea8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10591ea8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101448f0:
          *(undefined2 *)((uint)uVar1 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10591eb0 & 1) == 0) {
            DAT_10591eb0 = DAT_10591eb0 | 1;
            DAT_10591ea8 = 0xffff;
            DAT_10591eaa = 0xffff;
            DAT_10591eac = 0xffff;
            DAT_10591eae = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10591ea8;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
          }
          if ((DAT_10591eb0 & 1) == 0) {
            DAT_10591eb0 = DAT_10591eb0 | 1;
            DAT_10591ea8 = 0xffff;
            DAT_10591eaa = 0xffff;
            DAT_10591eac = 0xffff;
            DAT_10591eae = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10591ea8;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10143f00(uVar8);
            if ((DAT_10591eb0 & 1) == 0) {
              DAT_10591eb0 = DAT_10591eb0 | 1;
              DAT_10591ea8 = 0xffff;
              DAT_10591eaa = 0xffff;
              DAT_10591eac = 0xffff;
              DAT_10591eae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10591ea8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10591eb0 & 1) == 0) {
              DAT_10591eb0 = DAT_10591eb0 | 1;
              DAT_10591ea8 = 0xffff;
              DAT_10591eaa = 0xffff;
              DAT_10591eac = 0xffff;
              DAT_10591eae = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10591ea8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10143ff0(uVar6);
        }
      }
      else {
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10591ea8;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x2c + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10591ea8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101448f0;
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10591ea8;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
        }
        if ((DAT_10591eb0 & 1) == 0) {
          DAT_10591eb0 = DAT_10591eb0 | 1;
          DAT_10591ea8 = 0xffff;
          DAT_10591eaa = 0xffff;
          DAT_10591eac = 0xffff;
          DAT_10591eae = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10591ea8;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10143ff0(uVar8);
          if ((DAT_10591eb0 & 1) == 0) {
            DAT_10591eb0 = DAT_10591eb0 | 1;
            DAT_10591ea8 = 0xffff;
            DAT_10591eaa = 0xffff;
            DAT_10591eac = 0xffff;
            DAT_10591eae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10591ea8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10591eb0 & 1) == 0) {
            DAT_10591eb0 = DAT_10591eb0 | 1;
            DAT_10591ea8 = 0xffff;
            DAT_10591eaa = 0xffff;
            DAT_10591eac = 0xffff;
            DAT_10591eae = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10591ea8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10143f00(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



undefined4 * __thiscall FUN_10144ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104009bc;
  FUN_100918b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10144ae0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_101444d0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101444d0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x2c + *(int *)(param_1 + 4)) = uVar2;
  FUN_101444d0(param_2);
  return;
}



void __thiscall FUN_10144cd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[3] = 0;
  FUN_10143e10(0,param_3,0);
  if (0 < param_3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar1);
      puVar3 = (undefined4 *)(iVar1 + param_2);
      iVar1 = iVar1 + 0x4d8;
      param_3 = param_3 + -1;
      for (iVar2 = 0x136; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    } while (param_3 != 0);
  }
  return;
}



undefined4 FUN_10144d20(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_24 = *param_1;
  local_18 = &PTR_FUN_104009bc;
  uVar1 = FUN_101440f0(&local_24);
  local_18 = &PTR_FUN_104009bc;
  FUN_100918b0();
  return CONCAT22(extraout_var,uVar1);
}



int * __thiscall FUN_10144d80(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = param_2[3];
  param_1[3] = 0;
  FUN_10143e10(0,iVar3,0);
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*param_2 + iVar1);
      puVar5 = (undefined4 *)(*param_1 + iVar1);
      iVar1 = iVar1 + 0x4d8;
      iVar3 = iVar3 + -1;
      for (iVar2 = 0x136; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (iVar3 != 0);
  }
  return param_1;
}



void __fastcall FUN_10144dd0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 == 0xffff) {
    uVar2 = *(ushort *)(param_1 + 0x16);
    puVar1 = (ushort *)(param_1 + 0x16);
    if (((uVar2 == 0) || (uVar2 != 0)) && (iVar4 = *(int *)(param_1 + 8), (int)(uint)uVar2 < iVar4))
    {
      uVar2 = *puVar1 + 1;
      if (((uVar2 == 0) || (uVar2 != 0)) && ((int)(uint)uVar2 < iVar4)) {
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
    if (((uVar2 != 0) && (uVar2 == 0)) || (iVar4 <= (int)(uint)uVar2)) {
      FUN_10143750(1);
      uVar2 = *puVar1;
      if (((uVar2 == 0) || (uVar2 != 0)) &&
         (iVar4 = *(int *)(param_1 + 8), (int)(uint)uVar2 < iVar4)) {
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
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar2 * 0x2c + 2 + *(int *)(param_1 + 4));
  }
  iVar4 = (uint)uVar2 * 0x2c + 8 + *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined ***)(iVar4 + 0xc) = &PTR_FUN_104009bc;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_10145280(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar2 = (ushort *)FUN_10143660(uVar3), *puVar2 != uVar3)) {
        iVar4 = (uint)uVar3 * 0x2c;
        *(undefined ***)(iVar4 + 0x14 + *(int *)(param_1 + 4)) = &PTR_FUN_104009bc;
        FUN_100918b0();
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar3;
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



void __fastcall FUN_10145360(int param_1)

{
  FUN_10145280();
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



undefined4 * __fastcall FUN_101453c0(undefined4 *param_1)

{
  undefined4 *_Dst;
  
  *param_1 = &PTR_FUN_10400a18;
  param_1[1] = &LAB_1014d7c0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  param_1[7] = param_1[2];
  param_1[8] = &LAB_1014d7c0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  _Dst = param_1 + 0x10;
  param_1[0xe] = param_1[9];
  param_1[0xf] = 0;
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,0x100);
  }
  param_1[0x50] = 0;
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0xff,0x100);
  }
  return param_1;
}



undefined4 __thiscall FUN_10145460(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined2 extraout_var;
  undefined2 uVar4;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10143d00(param_2,&local_4,&param_2);
  uVar3 = FUN_10144dd0();
  FUN_10144ae0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x2c + 8 + *(int *)(param_1 + 4));
  uVar4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[3] = &PTR_FUN_104009bc;
    FUN_10144cd0(puVar2[4],puVar2[7]);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,uVar3);
}



undefined4 FUN_101454f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = *param_1;
  local_20 = *param_2;
  local_1c = param_2[1];
  puVar2 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_18 = &PTR_FUN_104009bc;
  if (param_2 != (undefined4 *)0xfffffff8) {
    puVar2 = param_2 + 3;
  }
  FUN_10144d80(puVar2);
  uVar1 = FUN_10145460(&local_24);
  local_18 = &PTR_FUN_104009bc;
  FUN_100918b0();
  return CONCAT22(extraout_var,uVar1);
}



void __thiscall FUN_10145570(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar6 = ThreadInMainThread();
  piVar14 = param_3;
  if (cVar6 == '\0') {
    if (DAT_10591eb4 < 1) {
      DAT_10591eb4 = DAT_10591eb4 + 1;
      return;
    }
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x140);
    if (((param_3 != *(int **)(param_1 + 0x140)) && (*(int **)(param_1 + 0x140) != (int *)0x0)) &&
       (uVar7 = FUN_10144d20(puVar1), uVar7 != 0xffff)) {
      iVar4 = *(int *)(param_1 + 8);
      uVar8 = FUN_10144d20(puVar1);
      if ((uVar8 != 0xffff) &&
         (iVar2 = (uint)uVar8 * 0x2c + 0xc + *(int *)(param_1 + 0x24), iVar2 != 0)) {
        iStack_40 = *(int *)(iVar2 + 0x18);
        iVar5 = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iStack_40;
        if (iVar5 < iStack_40) {
          iVar13 = iVar5 * 0x4d8;
          iStack_40 = iStack_40 - iVar5;
          do {
            uVar11 = *(uint *)(*(int *)(iVar2 + 0xc) + iVar13);
            puVar12 = (uint *)(*(int *)(iVar2 + 0xc) + iVar13);
            if ((uVar11 & 1) != 0) {
              *puVar12 = uVar11 | 2;
            }
            *puVar12 = *puVar12 & 0xfffffffe;
            puVar12[1] = (uint)((float)puVar12[1] - *(float *)(PTR_DAT_10503500 + 0x10));
            puVar12[2] = (uint)(*(float *)(PTR_DAT_10503500 + 0x10) + (float)puVar12[2]);
            fVar3 = (float)puVar12[1];
            if (!NAN(fVar3) && 0.0 < fVar3 != (fVar3 == 0.0)) {
              FUN_10144450(*(undefined4 *)((uint)uVar7 * 0x2c + iVar4 + 0x24),puVar12);
            }
            iVar13 = iVar13 + 0x4d8;
            iStack_40 = iStack_40 + -1;
          } while (iStack_40 != 0);
        }
      }
      FUN_10143880(param_1 + 0x3c);
      piVar14 = param_3;
    }
    *puVar1 = piVar14;
    iVar4 = *piVar14;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x150) != 0)) {
      uVar10 = (**(code **)(*param_2 + 0x24))();
      cVar6 = FUN_10143ae0(uVar10);
      if (cVar6 != '\0') {
        sVar9 = FUN_10144d20(&param_3);
        if (sVar9 == -1) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 3;
        }
        else {
          *(undefined4 *)(param_1 + 0x3c) = 9;
          FUN_10145280();
          FUN_10143c70(param_1 + 4);
          for (uVar11 = FUN_101441f0(); uVar11 = uVar11 & 0xffff, uVar11 != 0xffff;
              uVar11 = FUN_101442a0(uVar11)) {
            *(undefined4 *)(uVar11 * 0x2c + 0x10 + *(int *)(param_1 + 0x24)) = 0;
          }
        }
        uStack_1c = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        ppuStack_18 = &PTR_FUN_104009bc;
        uStack_20 = uVar10;
        FUN_101454f0(&param_3,&uStack_20);
        uStack_38 = *(undefined4 *)(param_1 + 0x3c);
        uStack_34 = 0xbf800000;
        uStack_30 = 0x3f666666;
        uStack_2c = 0x3f800000;
        uStack_28 = 0x3f666666;
        uStack_24 = 0;
        (**(code **)(*DAT_1054ca0c + 0x7c))
                  (DAT_1054ca0c,&uStack_38,"[ %2d  ]    Model: %s",uVar10,iVar4 + 0xc);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 3;
        ppuStack_18 = &PTR_FUN_104009bc;
        FUN_100918b0();
      }
    }
  }
  return;
}



void __thiscall
FUN_10145810(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((param_3 == 0) || (iVar1 = FUN_102da170(param_3,puVar2[2]), iVar1 == 0)) {
        (**(code **)*puVar2)(param_4,param_5,0);
      }
      puVar2 = (undefined4 *)puVar2[3];
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}



void FUN_10145860(void)

{
  if (DAT_105c5ec0 != (int *)0x0) {
    (**(code **)(*DAT_105c5ec0 + 0x20))(0xffffffff);
  }
  return;
}



void FUN_10145880(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("ResourceFile");
  }
  if (DAT_105c5e90 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,param_1,&DAT_103cd9f0);
  if (cVar1 == '\0') {
    Warning("Can\'t open %s for client precache info.",param_1);
    FUN_102df1f0();
    return;
  }
  iVar2 = FUN_102dde40();
  do {
    if (iVar2 == 0) {
      FUN_102df1f0();
      return;
    }
    uVar3 = FUN_102ddbb0();
    uVar4 = FUN_102df740(0,&DAT_103b65cf);
    iVar2 = FUN_102da090(uVar3);
    if ((iVar2 != 0) && (iVar2 = FUN_102da090(uVar4), iVar2 != 0)) {
      iVar2 = 0;
      do {
        uVar5 = FUN_102ddbb0((&PTR_s_vgui_resource_1050a08c)[iVar2]);
        iVar6 = FUN_102da170(uVar5);
        if (iVar6 == 0) {
          FUN_10145c20(iVar2,uVar4,param_2,param_3,0);
          goto LAB_10145987;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0xc);
      Warning("Error in precache file \"%s\":\n",param_1);
      Warning("\tUnknown resource type specified \"%s\", value \"%s\"\n",uVar3,uVar4);
    }
LAB_10145987:
    iVar2 = FUN_102dde50();
  } while( true );
}



void FUN_101459d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  char unaff_retaddr;
  undefined4 uStack_8;
  
  if ((char)param_2 != '\0') {
    FUN_102da170(param_1,"BulletSounds");
    iVar1 = FUN_102da170(param_1,"StepSounds");
    iVar2 = FUN_102da170(param_1,"PhysicsImpactSounds");
    uStack_8 = CONCAT13(iVar2 == 0,(undefined3)uStack_8);
    iVar2 = (**(code **)(*DAT_10591b20 + 8))();
    if (0 < iVar2) {
      do {
        iVar2 = (**(code **)(*DAT_10591b20 + 0x14))(0);
        if (iVar1 == 0) {
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x3c));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
        }
        if (unaff_retaddr != '\0') {
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x2c));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x2e));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x30));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x32));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
        }
        if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x34));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x36));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x38));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x3a));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x3e));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x40));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar2 + 0x42));
          FUN_10145c20(3,uVar3,param_2,param_3,0);
        }
        uStack_8 = uStack_8 + 1;
        iVar2 = (**(code **)(*DAT_10591b20 + 8))();
      } while (uStack_8 < iVar2);
    }
  }
  return;
}



void FUN_10145c20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  
  if ((char)param_3 == '\0') {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
      return;
    }
  }
  else {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    switch(param_1) {
    case 1:
      FUN_100a7540(param_2);
      if (param_5 != (undefined4 *)0x0) {
        uVar1 = FUN_100a0580(param_2);
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_105c5ec0 + 0x1c))(param_4,1,param_2);
      }
      break;
    case 2:
      uVar1 = FUN_10047260(param_2);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_105c5ec0 + 0x1c))(param_4,2,param_2);
        return;
      }
      break;
    case 3:
      FUN_1015dbc0(param_2);
      if (param_4 != -1) {
        (**(code **)(*DAT_105c5ec0 + 0x1c))(param_4,4,param_2);
        return;
      }
      break;
    case 4:
      uVar1 = FUN_100a05d0(param_2);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_105c5ec0 + 0x1c))(param_4,3,param_2);
        return;
      }
      break;
    case 5:
      FUN_100a8800(param_2);
      return;
    case 6:
      uVar1 = FUN_100a87e0(param_2,1);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
        return;
      }
      break;
    case 7:
      FUN_1012ead0(param_2);
      uVar1 = FUN_1012eb20(param_2);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
        return;
      }
      break;
    case 8:
      FUN_10145880(param_2,param_3,param_4);
      return;
    case 9:
      break;
    case 10:
      FUN_101459d0(param_2,param_3,param_4);
      return;
    case 0xb:
      FUN_10145810(3,param_2,param_3,param_4);
      return;
    default:
      goto switchD_10145c48_default;
    }
  }
switchD_10145c48_default:
  return;
}



void __thiscall FUN_10145e00(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *param_1 = &PTR_LAB_10400d34;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = *(undefined4 *)(&DAT_105920f4 + param_2 * 4);
  *(undefined4 **)(&DAT_105920f4 + param_2 * 4) = param_1;
  return;
}



void __thiscall FUN_10145e30(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  
  if (DAT_105c5ec0 != (int *)0x0) {
    if (param_3 != 0) {
      puVar1 = (ushort *)FUN_102e1a30(&param_3,param_3);
      if (*puVar1 != 0xffff) {
        (**(code **)(*DAT_105c5ec0 + 0x20))
                  (*(undefined4 *)(*(int *)(param_2 * 0x4c + param_1 + 0x14) + (uint)*puVar1 * 4));
        return;
      }
    }
    (**(code **)(*DAT_105c5ec0 + 0x20))(0xffffffff);
  }
  return;
}



void __fastcall FUN_10145ea0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = &PTR_LAB_10400d3c;
  iVar2 = 3;
  piVar3 = param_1 + 0x51;
  do {
    piVar4 = piVar3 + -0x13;
    FUN_102e1bc0();
    piVar3[-0x10] = 0;
    if (-1 < piVar3[-0x11]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-0x12] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-0xf] = iVar1;
    if (-1 < piVar3[-0x11]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-0x12] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_1010d390();
  return;
}



undefined4 __thiscall FUN_10145f40(undefined4 param_1,byte param_2)

{
  FUN_10145ea0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10145f60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_LAB_10400d3c;
  puVar2 = param_1 + 5;
  iVar1 = 3;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    FUN_102e1c40(0,0x20,1);
    puVar2 = puVar2 + 0x13;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}



void __thiscall FUN_10145fb0(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort auStack_10c [2];
  int local_108;
  undefined1 local_102 [2];
  undefined1 local_100 [256];
  
  local_108 = param_1;
  for (puVar1 = *(undefined4 **)(param_1 + 4 + param_2 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((param_3 == 0) || (iVar2 = FUN_102da170(param_3,puVar1[2]), iVar2 == 0)) {
      uVar4 = 0xffffffff;
      if ((param_5 != '\0') && (DAT_105c5ec0 != (int *)0x0)) {
        param_1 = param_1 + param_2 * 0x4c;
        psVar3 = (short *)FUN_102e1a30(local_102,param_3);
        if (*psVar3 == -1) {
          FUN_102db0e0(local_100,0x100,"%s \"%s\"",(&PTR_s_global_resource_1050a07c)[param_2],
                       param_3);
          uVar4 = (**(code **)(*DAT_105c5ec0 + 0x14))(local_100);
          FUN_102e1c80(auStack_10c,param_3);
          uVar5 = (uint)auStack_10c[0];
          iVar2 = *(int *)(param_1 + 0x20);
          if ((iVar2 <= (int)uVar5) && (iVar2 < (int)(uVar5 + 1))) {
            FUN_10084190(iVar2,(uVar5 + 1) - iVar2,0);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar5 * 4) = uVar4;
        }
      }
      (**(code **)*puVar1)(param_4,uVar4,0);
      param_1 = local_108;
    }
  }
  return;
}



void __fastcall FUN_10146120(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    (**(code **)*puVar1)(0,0xffffffff,0);
  }
  piVar2 = (int *)(param_1 + 0x1c);
  iVar3 = 4;
  do {
    piVar2[1] = 0;
    if (-1 < *piVar2) {
      if (piVar2[-2] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar2[-2]);
        piVar2[-2] = 0;
      }
      piVar2[-1] = 0;
    }
    piVar2[2] = piVar2[-2];
    FUN_102e1ae0();
    piVar2 = piVar2 + 0x13;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_105c5ec0 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1014619c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105c5ec0 + 0x18))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101461b0(void)

{
  if ((_DAT_105922b0 & 1) == 0) {
    _DAT_105922b0 = _DAT_105922b0 | 1;
    FUN_100d4850(&DAT_10592238,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10592274,"baseclass",0,0,PTR_DAT_104fc79c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10592274,1,"DT_PredictedViewModel");
  return 1;
}



void __fastcall FUN_10146220(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10400ea4;
  param_1[1] = &PTR_FUN_10400df4;
  param_1[2] = &PTR_LAB_10400dbc;
  param_1[3] = &PTR_LAB_10400da4;
  param_1[0x176] = &PTR_FUN_10400d9c;
  param_1[0x272] = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 0x276) = 0;
  *(undefined2 *)((int)param_1 + 0x9d6) = 0;
  FUN_10046ec0(param_1[0x27a]);
  FUN_10046ec0(param_1[0x277]);
  if (param_1[0x274] != 0) {
    FUN_10046ec0(param_1[0x274] + -4);
  }
  param_1[0x274] = 0;
  param_1[0x272] = &PTR_LAB_103c93a0;
  FUN_10020890();
  return;
}



undefined4 __thiscall FUN_101462e0(undefined4 param_1,byte param_2)

{
  FUN_10146220();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10146300(undefined4 *param_1)

{
  FUN_10020930();
  *param_1 = &PTR_FUN_10400ea4;
  param_1[1] = &PTR_FUN_10400df4;
  param_1[2] = &PTR_LAB_10400dbc;
  param_1[3] = &PTR_LAB_10400da4;
  param_1[0x176] = &PTR_FUN_10400d9c;
  param_1[0x272] = &PTR_FUN_103cc564;
  param_1[0x274] = 0;
  *(undefined2 *)(param_1 + 0x275) = 0;
  *(undefined2 *)((int)param_1 + 0x9d6) = 0;
  *(undefined2 *)(param_1 + 0x276) = 0;
  *(undefined2 *)((int)param_1 + 0x9da) = 0x10;
  FUN_1004ae50(4);
  param_1[0x27b] = 0;
  param_1[0x278] = 0;
  param_1[0x27c] = "CPredictedViewModel::m_LagAnglesHistory";
  param_1[0x273] = 0;
  *(undefined1 *)(param_1 + 0x279) = 1;
  *(undefined1 *)((int)param_1 + 0x9e5) = 0;
  param_1[0x277] = 0;
  param_1[0x27a] = 0;
  param_1[0x272] = &PTR_FUN_103cc7dc;
  FUN_10047630(1);
  param_1[0x27d] = 0;
  param_1[0x27e] = 0;
  param_1[0x27f] = 0;
  (**(code **)(param_1[0x272] + 4))(param_1 + 0x27d,0x10);
  param_1[0x280] = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  return param_1;
}



void __fastcall FUN_10146430(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
  *(bool *)(param_1 + 9) = iVar1 != 0;
  uVar2 = FUN_1010a460();
  *(undefined4 *)(param_1 + 0x94) = uVar2;
  return;
}



void FUN_10146480(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  if (param_2 != 0) {
    if (1 < param_2) {
      local_50 = 0x3f4ccccd;
      local_4c = 0x3f800000;
      local_48 = 0x3f800000;
      local_58 = param_1;
      local_44 = 1;
      local_54 = 0x40000000;
      param_1 = param_1 + 1;
      uVar1 = FUN_102db1e0((float)param_3,2,0,0x20);
      FUN_102db010(local_20,uVar1);
      uVar1 = FUN_102db1e0((float)param_4,2,0,0x20);
      FUN_102db010(local_40,uVar1);
      (**(code **)(*DAT_1054ca0c + 0x7c))
                (DAT_1054ca0c,&local_58,"%15s %27s (%s / %s)  %14s","totals:",&DAT_103b65cf,local_20
                 ,local_40,&DAT_103b65cf);
    }
    for (; param_1 < 0x14; param_1 = param_1 + 1) {
      (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,param_1,&DAT_103b65cf);
    }
  }
  return;
}



undefined4 __fastcall FUN_10146570(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return CONCAT31((int3)((uint)(iVar1 * 5) >> 8),*(undefined1 *)(param_1 + 0x18 + iVar1 * 0x14));
}



undefined1 FUN_10146690(int param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(DAT_105924ec + 0x30);
  if (iVar1 == -1) {
    if (((DAT_1059252c & 0x1000) != 0) ||
       ((*(char **)(DAT_10592534 + 0x24) != (char *)0x0 &&
        (**(char **)(DAT_10592534 + 0x24) != '\0')))) {
      if ((DAT_1059252c & 0x1000) == 0) {
        pcVar5 = *(char **)(DAT_10592534 + 0x24);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = "";
        }
      }
      else {
        pcVar5 = "FCVAR_NEVER_AS_STRING";
      }
      cVar3 = FUN_10012b40(param_1,pcVar5);
      if (cVar3 == '\0') {
        return 0;
      }
      return 1;
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x24);
    if (iVar4 == -1) {
      iVar4 = (*pcVar2)();
    }
    else {
      iVar4 = (*pcVar2)();
    }
    if (iVar1 == iVar4) {
      return 1;
    }
  }
  return 0;
}



void FUN_10146730(int param_1,double param_2)

{
  int *piVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(byte *)(param_1 + 200) & 1) != 0) {
    piVar1 = (int *)FUN_10136bf0();
    if ((piVar1 != (int *)0x0) && ((piVar1[0x32] & 0x1000U) != 0)) {
      (**(code **)(*piVar1 + 0x264))(&local_c);
      if ((*(uint *)(param_1 + 200) & 0x800000) != 0) {
        local_c = *(float *)(param_1 + 0xe4) + local_c;
        local_8 = *(float *)(param_1 + 0xe8) + local_8;
        local_4 = *(float *)(param_1 + 0xec) + local_4;
      }
      *(float *)(param_1 + 0xe4) = local_c;
      *(float *)(param_1 + 0xe8) = local_8;
      *(float *)(param_1 + 0xec) = local_4;
      FUN_100192f0(0x800000);
    }
  }
  if ((*(uint *)(param_1 + 200) & 0x800000) == 0) {
    fVar2 = (float10)param_2 * (float10)0.5 + (float10)1.0;
    local_c = (float)((float10)*(float *)(param_1 + 0xe4) * fVar2);
    local_8 = (float)((float10)*(float *)(param_1 + 0xe8) * fVar2);
    local_4 = (float)(fVar2 * (float10)*(float *)(param_1 + 0xec));
    FUN_10019e90(&local_c);
    *(undefined4 *)(param_1 + 0xe4) = DAT_105ebd0c;
    *(undefined4 *)(param_1 + 0xe8) = DAT_105ebd10;
    *(undefined4 *)(param_1 + 0xec) = DAT_105ebd14;
  }
  FUN_10019300(0x800000);
  return;
}



void FUN_101468d0(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | param_2;
  uVar2 = *(uint *)(param_1 + 0x1e0);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  if (iVar3 != 0) {
    do {
      FUN_101468d0(iVar3,param_2 | param_3,0);
      uVar2 = *(uint *)(iVar3 + 0x1e4);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
    } while (iVar3 != 0);
  }
  return;
}



void FUN_10146970(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  iVar6 = 0;
  do {
    iVar3 = FUN_10045ff0(iVar5);
    iVar3 = *(int *)(iVar3 + 0xc);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      piVar4 = (int *)FUN_10045ff0(iVar5);
      iVar1 = *(int *)(*piVar4 + iVar3 * 4);
      if (iVar1 != 0) {
        cVar2 = FUN_10047250();
        if (cVar2 == '\0') {
          (**(code **)(*(int *)(iVar1 + 8) + 4))();
          iVar6 = iVar6 + 1;
        }
        else {
          FUN_1004cc80();
          local_4 = local_4 + 1;
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if ((0 < iVar6) || (0 < local_4)) {
    Msg("Shutdown %i predictable entities and %i client-created entities\n",local_4,iVar6);
  }
  return;
}



void FUN_10146a00(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x18))();
  iVar4 = 0;
  if (-1 < iVar2) {
    do {
      iVar3 = FUN_100ac910(iVar4);
      if ((iVar3 != 0) && (cVar1 = FUN_10047250(), cVar1 == '\0')) {
        FUN_10050400("ReinitPredictables");
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
  }
  for (iVar2 = FUN_1026b030(); iVar2 != -1; iVar2 = FUN_10171a10(iVar2)) {
    iVar4 = FUN_10045ff0(iVar2);
    Msg("%d:  Reinitialized %i predictable entities\n",iVar2,*(undefined4 *)(iVar4 + 0xc));
  }
  return;
}



void FUN_10146be0(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [32];
  
  piVar4 = param_3;
  piVar9 = param_3 + 2;
  iVar6 = (**(code **)(param_3[2] + 0x24))();
  if (iVar6 == -1) {
    iVar6 = param_3[0x54];
    pcVar10 = "handle %u";
  }
  else {
    iVar6 = (**(code **)(*piVar9 + 0x24))();
    pcVar10 = "%i";
  }
  FUN_102db0e0(auStack_20,0x20,pcVar10,iVar6);
  uVar2 = param_3[0x44];
  param_3 = (int *)0x0;
  if (uVar2 == 0xffffffff) {
LAB_10146c96:
    cVar5 = (**(code **)(*piVar4 + 0x220))();
    if (cVar5 == '\0') {
      piVar9 = (int *)(**(code **)(*piVar4 + 0xa0))();
      if (piVar9 == (int *)0x0) goto LAB_10146cf8;
      cVar5 = (**(code **)(*piVar9 + 0x318))();
      if (cVar5 == '\0') goto LAB_10146cf8;
      iVar6 = (**(code **)(*piVar9 + 0x344))();
      if (iVar6 == 0) goto LAB_10146cf8;
      iVar6 = (**(code **)(*piVar9 + 0x344))();
      piVar9 = (int *)(iVar6 + 8);
      goto LAB_10146ced;
    }
    iVar6 = *piVar9;
  }
  else {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 == (int *)0x0) || (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0))
    goto LAB_10146c96;
    uVar2 = piVar4[0x44];
    if (((uVar2 == 0xffffffff) ||
        (piVar9 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar9 == (int *)0x0)) ||
       (piVar9[1] != uVar2 >> 0xc)) {
      piVar9 = (int *)&DAT_00000008;
    }
    else {
      piVar9 = (int *)(*piVar9 + 8);
    }
LAB_10146ced:
    iVar6 = *piVar9;
  }
  param_3 = (int *)(**(code **)(iVar6 + 0x24))();
LAB_10146cf8:
  uStack_30 = 0x3f4ccccd;
  auStack_24[0] = 1;
  uStack_2c = 0x3f800000;
  uStack_38 = param_1;
  uStack_28 = 0x3f800000;
  uStack_34 = 0x40000000;
  if (param_2 < 2) {
    cVar5 = FUN_10047250();
    pcVar10 = "predicted";
    if (cVar5 == '\0') {
      pcVar10 = "client created";
    }
    iVar6 = *DAT_1054ca0c;
    uVar7 = FUN_10047280(param_3,pcVar10);
    (**(code **)(iVar6 + 0x7c))(DAT_1054ca0c,&uStack_38,"%15s %30s(%d): %15s",auStack_20,uVar7);
    return;
  }
  piVar9 = (int *)FUN_100ab620();
  iVar6 = *piVar9;
  uVar7 = FUN_10047280();
  iVar6 = (**(code **)(iVar6 + 0x10))(uVar7);
  iVar8 = FUN_100474c0();
  cVar5 = FUN_10047250();
  pcVar10 = "predicted";
  if (cVar5 == '\0') {
    pcVar10 = "client created";
  }
  iVar3 = *DAT_1054ca0c;
  uVar7 = FUN_10047280(param_2,iVar6,iVar8 * 0x97,pcVar10);
  (**(code **)(iVar3 + 0x7c))
            (DAT_1054ca0c,auStack_24 + -0x18,"%15s %30s(%d) (%5i / %5i bytes): %15s",auStack_24,
             uVar7);
  *param_3 = *param_3 + iVar6;
  *param_4 = *param_4 + iVar8 * 0x97;
  return;
}



void __thiscall FUN_10146e10(int *param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  bVar5 = (**(code **)(*param_1 + 0x3c))();
  *param_5 = *param_5 ^ (*param_5 ^ bVar5) & 1;
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_2 + 0x150);
  FUN_1004a5f0();
  *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_5 + 0x44) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_2 + 0x68);
  puVar6 = (undefined4 *)FUN_10046ab0();
  *(undefined4 *)(param_5 + 0x9c) = *puVar6;
  *(undefined4 *)(param_5 + 0xa0) = puVar6[1];
  *(undefined4 *)(param_5 + 0xa4) = puVar6[2];
  *(undefined4 *)(param_5 + 0x58) = *(undefined4 *)(param_5 + 0x4c);
  *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(param_5 + 0x50);
  *(undefined4 *)(param_5 + 0x60) = *(undefined4 *)(param_5 + 0x54);
  *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(param_2 + 0xf4c);
  *(undefined4 *)(param_5 + 0x3c) = *(undefined4 *)(param_2 + 0x1150);
  pbVar1 = param_5 + 0xc;
  *(undefined4 *)(param_5 + 0x4c) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_5 + 0x50) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_5 + 0x54) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)pbVar1 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  *(uint *)(param_5 + 8) = (uint)*(byte *)(param_3 + 0x28);
  *(undefined4 *)(param_5 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x1dc);
  if ((((uVar3 == 0xffffffff) ||
       (piVar7 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar7 == (int *)0x0)) ||
      (piVar7[1] != uVar3 >> 0xc)) || (iVar4 = *piVar7, iVar4 == 0)) {
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)pbVar1;
    *(undefined4 *)(param_5 + 0x1c) = *(undefined4 *)(param_5 + 0x10);
    *(undefined4 *)(param_5 + 0x20) = *(undefined4 *)(param_5 + 0x14);
  }
  else {
    FUN_1034b000(pbVar1,auStack_60);
    FUN_1004a400();
    FUN_1034a8f0(iVar4 + 0x2f4,auStack_60,auStack_30);
    FUN_1034a390(auStack_30,param_5 + 0x18);
  }
  if ((*(byte *)(param_2 + 200) & 0x40) == 0) {
    *(undefined4 *)(param_5 + 0x2c) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_5 + 0x30) = *(undefined4 *)(param_3 + 0x1c);
    uVar2 = *(undefined4 *)(param_3 + 0x20);
  }
  else {
    uVar2 = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
  }
  *(undefined4 *)(param_5 + 0x34) = uVar2;
  uVar3 = *(uint *)(param_2 + 0x1158);
  if (((uVar3 != 0xffffffff) &&
      (piVar7 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar7 != (int *)0x0)) &&
     ((piVar7[1] == uVar3 >> 0xc && ((int *)*piVar7 != (int *)0x0)))) {
    piVar7 = (int *)(**(code **)(*(int *)*piVar7 + 0x16c))();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x10))(param_2,param_3,param_4,param_5);
    }
  }
  uVar3 = *(uint *)(param_2 + 0x117c);
  if (uVar3 != 0xffffffff) {
    piVar7 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if (((piVar7 != (int *)0x0) && (piVar7[1] == uVar3 >> 0xc)) && (*piVar7 != 0)) {
      uVar3 = *(uint *)(param_2 + 0x117c);
      if (((uVar3 == 0xffffffff) ||
          (puVar6 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar6 == (undefined4 *)0x0)) || (puVar6[1] != uVar3 >> 0xc)) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)*puVar6;
      }
      puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))();
      *(undefined4 *)(param_5 + 0x80) = *puVar6;
      *(undefined4 *)(param_5 + 0x84) = puVar6[1];
      uVar2 = puVar6[2];
      goto LAB_1014705f;
    }
  }
  *(undefined4 *)(param_5 + 0x80) = *(undefined4 *)(param_2 + 0x1180);
  *(undefined4 *)(param_5 + 0x84) = *(undefined4 *)(param_2 + 0x1184);
  uVar2 = *(undefined4 *)(param_2 + 0x1188);
LAB_1014705f:
  *(undefined4 *)(param_5 + 0x88) = uVar2;
  *(undefined4 *)(param_5 + 0x8c) = *(undefined4 *)(param_2 + 0x118c);
  *(undefined4 *)(param_5 + 0x90) = *(undefined4 *)(param_2 + 0x1190);
  *(undefined4 *)(param_5 + 0x94) = *(undefined4 *)(param_2 + 0x1194);
  param_5[0x98] = *(byte *)(param_2 + 0x1198);
  (**(code **)(*(int *)PTR_DAT_10517200 + 0x30))(param_5);
  return;
}



void __thiscall FUN_101470b0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_2 + 0x150) = *(undefined4 *)(param_4 + 4);
  FUN_1004cb80(param_4 + 0x40);
  *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_4 + 0x9c);
  *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_4 + 0xa0);
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_4 + 0xa4);
  *(undefined4 *)(param_2 + 0xf4c) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(param_2 + 0x1150) = *(undefined4 *)(param_4 + 0x3c);
  piVar2 = (int *)FUN_10136bf0();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    *(undefined4 *)(param_1 + 4) = *puVar3;
  }
  FUN_10046fc0(param_4 + 0x9c);
  uVar1 = *(uint *)(param_2 + 0x1158);
  if ((((uVar1 != 0xffffffff) &&
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
      (piVar2[1] == uVar1 >> 0xc)) && ((int *)*piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x16c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(param_2,param_3,param_4);
    }
  }
  return;
}



void __thiscall FUN_10147190(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_EBP;
  
  param_2[0x45d] = param_3;
  FUN_100194d0(param_3);
  DAT_1053e79c = param_2;
  pfVar1 = (float *)(PTR_DAT_10503500 + 0x1c);
  *(float *)(PTR_DAT_10503500 + 0xc) = (float)param_2[0x492] * *pfVar1;
  if (*(char *)((int)param_1 + 10) == '\0') {
    fVar2 = *pfVar1;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(PTR_DAT_10503500 + 0x10) = fVar2;
  *(uint *)(param_3 + 0x24) = *(uint *)(param_3 + 0x24) | param_2[0x45c];
  (**(code **)(*(int *)PTR_DAT_10517200 + 0xc))(param_2);
  if (*(int *)(param_3 + 0x2c) != 0) {
    piVar5 = (int *)FUN_100489d0();
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x240))();
      if (piVar5 != (int *)0x0) {
        iVar7 = *param_2;
        uVar6 = (**(code **)(*piVar5 + 0x4bc))();
        (**(code **)(iVar7 + 0x45c))(uVar6);
      }
    }
  }
  uVar3 = param_2[0x456];
  if ((((uVar3 == 0xffffffff) ||
       (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0)) ||
      (piVar5[1] != uVar3 >> 0xc)) || ((int *)*piVar5 == (int *)0x0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = (**(code **)(*(int *)*piVar5 + 0x16c))();
  }
  if (*(char *)(param_3 + 0x28) != '\0') {
    if (iVar7 != 0) {
      cVar4 = FUN_1001dfb0();
      if (cVar4 == '\0') goto LAB_1014729f;
    }
    param_2[0x43f] = (uint)*(byte *)(param_3 + 0x28);
  }
LAB_1014729f:
  FUN_1001ce90();
  piVar5 = param_2;
  (**(code **)(*param_1 + 0x44))(param_2,(double)*(float *)(PTR_DAT_10503500 + 0x10));
  (**(code **)(*param_2 + 0x4cc))(param_3 + 0xc);
  cVar4 = FUN_10137450(0);
  if (cVar4 != '\0') {
    (**(code **)(*param_2 + 0x430))();
  }
  iVar7 = FUN_1001a530(0);
  if ((0 < iVar7) && (iVar7 <= param_2[0x492])) {
    FUN_1001c200(0xbf800000,0);
    (**(code **)(*param_2 + 500))();
  }
  (**(code **)(*param_1 + 0x4c))(param_2,param_3,unaff_EBP,PTR_DAT_105131c0);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*(int *)PTR_DAT_10517200 + 4))(param_2,PTR_DAT_105131c0);
  }
  else {
    (**(code **)(*piVar5 + 0x14))(param_2,PTR_DAT_105131c0);
  }
  (**(code **)(*param_1 + 0x50))(param_2,param_3,PTR_DAT_105131c0);
  (**(code **)(*unaff_EBP + 0x10))();
  (**(code **)(*param_2 + 0x434))();
  (**(code **)(*(int *)PTR_DAT_10517200 + 0x10))(param_2);
  (**(code **)(*(int *)PTR_DAT_10517200 + 8))();
  param_2[0x45d] = 0;
  FUN_100194d0(0);
  DAT_1053e79c = (int *)0x0;
  param_2[0x492] = param_2[0x492] + 1;
  return;
}



void FUN_101473d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_10045ff0(param_1);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_10045ff0(param_1);
      if ((*(int *)(*piVar3 + iVar4 * 4) != 0) && (cVar1 = FUN_10047250(), cVar1 != '\0')) {
        FUN_1004ec20("RestoreOriginalEntityState",0xffffffff,2);
        FUN_1004ece0();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



void FUN_10147440(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar4 = 0;
  iVar2 = FUN_10045ff0(iVar1);
  if (0 < *(int *)(iVar2 + 0xc)) {
    do {
      piVar3 = (int *)FUN_10045ff0(iVar1);
      iVar2 = *(int *)(*piVar3 + iVar4 * 4);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1d8) == iVar1)) {
        *(undefined4 *)(iVar2 + 0x170) = 0xffffffff;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_10045ff0(iVar1);
    } while (iVar4 < *(int *)(iVar2 + 0xc));
  }
  return;
}



void __thiscall
FUN_101474a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined1 *)(param_5 + 0x4c5) = 1;
  FUN_100ef7d0(param_4);
  param_5[0x4dc] = param_2;
  cVar3 = (**(code **)(*param_1 + 0x3c))();
  for (iVar2 = DAT_10592360; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    *(bool *)(iVar2 + 8) = cVar3 == '\0';
  }
  FUN_10147440();
  iVar7 = 0;
  iVar5 = FUN_10045ff0(iVar4);
  iVar2 = DAT_10592360;
  if (0 < *(int *)(iVar5 + 0xc)) {
    do {
      *(undefined4 *)(PTR_DAT_10503500 + 0xc) = param_3;
      if (*(char *)((int)param_1 + 10) == '\0') {
        uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0x1c);
      }
      else {
        uVar1 = 0;
      }
      *(undefined4 *)(PTR_DAT_10503500 + 0x10) = uVar1;
      piVar6 = (int *)FUN_10045ff0(iVar4);
      piVar6 = *(int **)(*piVar6 + iVar7 * 4);
      if ((((piVar6 != (int *)0x0) && (piVar6[0x76] == iVar4)) &&
          ((param_5 != piVar6 || (cVar3 = FUN_10171a50(iVar7), cVar3 != '\0')))) &&
         (((piVar6[0x32] & 0x40000U) == 0 && ((char)piVar6[0x162] == '\0')))) {
        cVar3 = FUN_100a7210(piVar6 + 2,1,piVar6 + 0x165);
        if (cVar3 != '\0') {
          (**(code **)(piVar6[2] + 0x10))(1);
        }
        cVar3 = (**(code **)(*piVar6 + 0x1d4))();
        if ((cVar3 == '\0') || (cVar3 = (**(code **)(*param_1 + 0x3c))(), cVar3 != '\0')) {
          (**(code **)(*piVar6 + 0x21c))();
          (**(code **)(*piVar6 + 0x18c))(0x23);
        }
      }
      iVar7 = iVar7 + 1;
      iVar5 = FUN_10045ff0(iVar4);
      iVar2 = DAT_10592360;
    } while (iVar7 < *(int *)(iVar5 + 0xc));
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    *(undefined1 *)(iVar2 + 8) = 0;
  }
  return;
}



void FUN_10147630(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_10045ff0(param_1);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_10045ff0(param_1);
      if ((*(int *)(*piVar3 + iVar4 * 4) != 0) && (cVar1 = FUN_10136100(), cVar1 != '\0')) {
        FUN_101377e0();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



void FUN_10147690(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = FUN_10045ff0(param_1);
  iVar3 = *(int *)(iVar3 + 0xc);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_10045ff0(param_1);
      iVar1 = *(int *)(*piVar4 + iVar5 * 4);
      if ((iVar1 != 0) && (cVar2 = FUN_10047250(), cVar2 != '\0')) {
        FUN_101468d0(iVar1,0x3800,0);
        FUN_1004eb80("StorePredictionResults",param_2,2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}



void FUN_10147700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  cVar1 = FUN_1005dfe0();
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))(), iVar2 != 0)) {
    iVar2 = FUN_10045ff0(param_1);
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_10045ff0(param_1);
        if ((*(int *)(*piVar3 + iVar4 * 4) != 0) && (cVar1 = FUN_10047250(), cVar1 != '\0')) {
          FUN_100473e0(param_2,param_3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



void FUN_10147770(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_1005dfb0(param_1);
  if ((iVar2 != 0) && (iVar2 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))(), iVar2 != 0)) {
    iVar2 = FUN_10045ff0(param_1);
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_10045ff0(param_1);
        if ((*(int *)(*piVar3 + iVar4 * 4) != 0) && (cVar1 = FUN_10047250(), cVar1 != '\0')) {
          FUN_1004ec20("RestoreEntityToPredictedFrame",param_2,2);
          FUN_1004ece0();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



int __thiscall FUN_101477f0(int param_1,int param_2,char param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  
  uVar5 = 0;
  iVar1 = param_1 + 0x18 + param_2 * 0x14;
  if ((param_3 == '\0') || (*(int *)(iVar1 + 8) == 0)) {
    uVar5 = param_5 - (param_4 + 1);
    uVar5 = ((int)uVar5 < 0) - 1 & uVar5;
    if ((int)*(uint *)(iVar1 + 4) <= (int)uVar5) {
      uVar5 = *(uint *)(iVar1 + 4);
    }
    FUN_10147770(param_2,uVar5 - 1);
    goto LAB_10147915;
  }
  if (*(int *)(DAT_1059257c + 0x30) < 2) {
LAB_1014785e:
    bVar7 = *(int *)(iVar1 + 0xc) == 0;
  }
  else {
    bVar7 = false;
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar3 = *(int *)(iVar1 + 4);
      if ((0 < iVar3) && (*(int *)(iVar1 + 8) <= iVar3)) {
        FUN_10147770(param_2,iVar3 + -1);
        FUN_10147700(param_2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
        uVar5 = *(int *)(iVar1 + 4) - *(int *)(iVar1 + 8);
        goto LAB_10147915;
      }
      goto LAB_1014785e;
    }
  }
  if (((!bVar7) && (*(int *)(DAT_105925c4 + 0x30) != 0)) || (*(int *)(DAT_105925c4 + 0x30) == 2)) {
    FUN_1005dfb0(param_2);
    uVar2 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    fVar8 = (float10)FUN_1001ce20();
    iVar6 = 0;
    *(float *)(PTR_DAT_10503500 + 0xc) =
         (float)(fVar8 - (float10)*(float *)(PTR_DAT_10503500 + 0x1c));
    iVar3 = FUN_10045ff0(param_2);
    if (0 < *(int *)(iVar3 + 0xc)) {
      do {
        piVar4 = (int *)FUN_10045ff0(param_2);
        piVar4 = *(int **)(*piVar4 + iVar6 * 4);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x19c))();
        }
        iVar6 = iVar6 + 1;
        iVar3 = FUN_10045ff0(param_2);
      } while (iVar6 < *(int *)(iVar3 + 0xc));
    }
    *(undefined4 *)(PTR_DAT_10503500 + 0xc) = uVar2;
  }
LAB_10147915:
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return uVar5 + 1;
}



bool __thiscall
FUN_10147930(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar6 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  param_4 = FUN_101477f0(param_2,param_4,param_5,param_6);
  FUN_101360c0(1);
  FUN_101377e0();
  FUN_1001aed0(0);
  iVar7 = FUN_10136bf0();
  while ((iVar7 != 0 && (iVar8 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))(), 0 < iVar8))) {
    FUN_100486a0(0);
    uVar3 = *(uint *)(iVar7 + 0x1dc);
    if ((uVar3 == 0xffffffff) ||
       ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
        (piVar1[1] != uVar3 >> 0xc)))) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar1;
    }
  }
  iVar7 = param_1 + 0x18 + param_2 * 0x14;
  bVar4 = 0x95 < param_6 - param_5;
  if (!bVar4) {
    for (iVar8 = param_4 + param_5; iVar8 <= param_6; iVar8 = iVar8 + 1) {
      iVar9 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x20))(param_2,iVar8);
      if (iVar9 == 0) {
        bVar4 = true;
        break;
      }
      *(bool *)iVar7 = *(char *)(iVar9 + 0x3c) == '\0';
      fVar5 = (float)*(int *)(param_3 + 0x1248) * *(float *)(PTR_DAT_10503500 + 0x1c);
      FUN_101474a0(iVar8,fVar5,iVar9,param_3);
      *(float *)(PTR_DAT_10503500 + 0xc) = fVar5;
      if (*(char *)(param_1 + 10) == '\0') {
        uVar2 = *(undefined4 *)(PTR_DAT_10503500 + 0x1c);
      }
      else {
        uVar2 = 0;
      }
      *(undefined4 *)(PTR_DAT_10503500 + 0x10) = uVar2;
      FUN_10147630(param_2);
      FUN_10147690(param_2,(-1 - param_5) + iVar8);
      *(int *)(iVar7 + 4) = param_4;
      if (iVar8 == param_6) {
        *(undefined4 *)(param_3 + 0x124c) = *(undefined4 *)(param_3 + 0x1248);
      }
      param_4 = param_4 + 1;
      *(undefined1 *)(iVar9 + 0x3c) = 1;
    }
  }
  (**(code **)(*piVar6 + 0x68))();
  return !bVar4;
}



void __thiscall
FUN_10147b10(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uStack_24;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CPrediction::Update",0,"Prediction",false,4);
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x158))();
  *(undefined1 *)((int)param_1 + 10) = uVar2;
  uStack_24 = 1;
  fVar7 = (float10)(**(code **)(*DAT_1054ca0c + 0x3c))();
  fVar1 = (float)param_1[5];
  param_1[5] = (int)(float)fVar7;
  if ((((param_1[3] == param_2) && (*(int *)(DAT_1059257c + 0x30) != 0)) &&
      (iVar3 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))(), iVar3 != 0)) &&
     (fVar7 != (float10)fVar1)) {
    uStack_24 = 0;
  }
  param_1[3] = param_2;
  piVar5 = (int *)PTR_DAT_10503500;
  piVar6 = param_1 + 0x10;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  for (iVar3 = FUN_1026b030(); iVar3 != -1; iVar3 = FUN_10171a10(iVar3)) {
    uVar8 = 0;
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\prediction.cpp",0x6c3,iVar3,uVar4,uVar8);
    (**(code **)(*param_1 + 0x58))(iVar3,uStack_24,param_3,param_4,param_5);
    FUN_100a16c0();
  }
  piVar5 = param_1 + 0x10;
  piVar6 = (int *)PTR_DAT_10503500;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_10147c50(int *param_1,undefined4 param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_EBX;
  int iVar7;
  int *local_10;
  undefined1 local_c [12];
  
  local_10 = param_1;
  piVar2 = (int *)FUN_1005dfb0(param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*DAT_1054ca0c + 0x4c))(local_c);
    FUN_10047070(&local_10);
    if (param_3 != '\0') {
      iVar3 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 0x4cc))(&local_10);
        return;
      }
      FUN_1003fed0(1,1);
      iVar3 = FUN_10045ff0(param_2);
      iVar3 = *(int *)(iVar3 + 0xc);
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)FUN_10045ff0(param_2);
          piVar4 = *(int **)(*piVar4 + iVar7 * 4);
          if (((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 0xa0))(), iVar5 != 0)) &&
             (cVar1 = FUN_10047250(), cVar1 != '\0')) {
            FUN_10034ce0();
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
        param_1 = unaff_EBX;
      }
      if ((char)param_2 != '\0') {
        FUN_101473d0(param_2);
      }
      *(undefined1 *)(param_1 + 2) = 1;
      cVar1 = FUN_10147930(param_2,piVar2,param_2,param_4,param_5);
      *(undefined1 *)(param_1 + 2) = 0;
      if (cVar1 == '\0') {
        FUN_1003cb80();
        return;
      }
      FUN_1003cb80();
      FUN_10047070(&local_10);
      iVar3 = *param_1;
      uVar6 = FUN_10047050(piVar2 + 0x33);
      uVar6 = FUN_10046fa0(uVar6);
      (**(code **)(iVar3 + 0x54))(param_2,piVar2,uVar6);
    }
  }
  return;
}



void __fastcall FUN_10147fd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10401434;
  param_1[1] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1d] = 100;
  param_1[0x1e] = 0x20;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[5] = 0xbf800000;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[0x25] = 0;
  return;
}



void __fastcall FUN_10148050(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10401434;
  FUN_100918b0();
  *param_1 = &PTR_LAB_10401260;
  return;
}



undefined4 * __thiscall FUN_10148070(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10401434;
  FUN_100918b0();
  *param_1 = &PTR_LAB_10401260;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101480a0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  cVar5 = (**(code **)(*DAT_1054ca0c + 0x68))();
  if ((((cVar5 != '\0') &&
       (iVar6 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))(), piVar4 = param_3, iVar6 != 0)) &&
      (iVar6 = 0, param_3 != (int *)0x0)) && (cVar5 = FUN_10047370(), cVar5 != '\0')) {
    pfVar7 = (float *)FUN_10046ab0();
    fStack_24 = *pfVar7;
    fStack_20 = pfVar7[1];
    fStack_1c = pfVar7[2];
    iVar8 = FUN_10047470();
    if (iVar8 != 0) {
      if (*(char *)(param_1 + 0x7c) == '\0') {
        *(undefined1 *)(param_1 + 0x7c) = 1;
        uVar9 = (**(code **)(*piVar4 + 0x44))();
        param_3 = (int *)FUN_1014b350("m_vecNetworkOrigin.x",uVar9);
        if (param_3 != (int *)0x0) {
          FUN_10231af0(*(undefined4 *)(param_1 + 0x8c),&param_3);
        }
        uVar9 = (**(code **)(*piVar4 + 0x44))();
        param_3 = (int *)FUN_1014b350("m_vecNetworkOrigin.y",uVar9);
        if (param_3 != (int *)0x0) {
          FUN_10231af0(*(undefined4 *)(param_1 + 0x8c),&param_3);
        }
        uVar9 = (**(code **)(*piVar4 + 0x44))();
        param_3 = (int *)FUN_1014b350("m_vecNetworkOrigin.z",uVar9);
        if (param_3 != (int *)0x0) {
          FUN_10231af0(*(undefined4 *)(param_1 + 0x8c),&param_3);
        }
        if (*(int *)(param_1 + 0x8c) != 3) {
          *(undefined4 *)(param_1 + 0x8c) = 0;
          return;
        }
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        do {
          FUN_102daf70();
          iVar6 = iVar6 + 4;
        } while (iVar6 < 0xc);
        fVar1 = fStack_c - fStack_24;
        fVar2 = fStack_8 - fStack_20;
        fVar3 = fStack_4 - fStack_1c;
        fVar10 = (float10)FUN_1001c590();
        param_3 = (int *)(float)fVar10;
        if (fVar10 <= (float10)64.0) {
          cVar5 = FUN_1005f3f0();
          if (cVar5 == '\0') {
            if ((float)param_3 <= 0.5) {
              return;
            }
          }
          else {
            fVar10 = (float10)FUN_100e33a0();
            if (fVar10 <= (float10)0.5) {
              return;
            }
          }
          FUN_100618e0();
          if (0 < *(int *)(DAT_10592414 + 0x30)) {
            *(int *)(&DAT_105925f0 + param_2 * 4) = *(int *)(&DAT_105925f0 + param_2 * 4) + 1;
            fStack_1c = 1.0;
            uStack_10 = 1;
            uStack_18 = 0x3f733333;
            uStack_14 = 0x3f333333;
            fStack_20 = 3.0;
            fStack_24 = (float)(*(int *)(&DAT_105925f0 + param_2 * 4) % 10 + 4 + param_2 * 10);
            (**(code **)(*DAT_1054ca0c + 0x7c))
                      (DAT_1054ca0c,&fStack_24,"%d len(%6.3f) (%6.3f %6.3f %6.3f)",param_2,
                       (double)(float)param_3,(double)fVar1,(double)fVar2,(double)fVar3);
          }
        }
      }
    }
  }
  return;
}



void __thiscall FUN_10148360(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  bVar3 = false;
  bVar2 = 0 < param_2;
  cVar4 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x50))();
  iStack_8 = *(int *)(DAT_105924a4 + 0x30);
  iStack_14 = 0;
  iVar6 = FUN_1026b030();
  do {
    if (iVar6 == -1) {
      cVar4 = *(char *)(param_1 + 9);
      cVar5 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x50))();
      if (cVar5 != cVar4) {
        if (cVar4 == '\0') {
          FUN_10146a00();
        }
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      }
      iVar6 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
      *(bool *)(param_1 + 9) = iVar6 != 0;
      if (((*(int *)(param_1 + 0x94) != 0) && (bVar2)) && (!bVar3)) {
        FUN_1010a830();
      }
      return;
    }
    piVar8 = (int *)(param_1 + 0x20 + iVar6 * 0x14);
    *piVar8 = *piVar8 + param_2;
    iVar1 = param_1 + 0x18 + iVar6 * 0x14;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (cVar4 == '\0') {
LAB_101484e2:
      iVar7 = *(int *)(DAT_105924ec + 0x30);
      if (((((*(int *)(param_1 + 0x94) != 0) && (bVar2)) &&
           ((!bVar3 &&
            ((iVar7 != -1 &&
             (iVar9 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x18))(), -1 < iVar7))))))
          && (iVar7 <= iVar9)) && (iVar7 = FUN_100ac910(iVar7), iVar7 != 0)) {
        FUN_1010b750(iVar7,*(undefined4 *)(iVar1 + 8));
        bVar3 = true;
      }
    }
    else {
      uStack_c = 0;
      uStack_10 = 0;
      iVar7 = FUN_10045ff0(iVar6);
      iStack_4 = *(int *)(iVar7 + 0xc);
      iStack_18 = 0;
      if (0 < iStack_4) {
        do {
          piVar8 = (int *)FUN_10045ff0(iVar6);
          iVar7 = *(int *)(*piVar8 + iStack_18 * 4);
          if ((iVar7 != 0) && (cVar5 = FUN_10047250(), cVar5 != '\0')) {
            cVar5 = FUN_1004f460(*(undefined4 *)(iVar1 + 8));
            if (cVar5 != '\0') {
              *(undefined4 *)(iVar1 + 0xc) = 1;
            }
            if (iStack_8 == 0) {
              if ((((bVar2) && (!bVar3)) && (*(int *)(param_1 + 0x94) != 0)) &&
                 (cVar5 = FUN_10146690(iVar7), cVar5 != '\0')) {
                bVar3 = true;
                FUN_1010b750(iVar7,*(undefined4 *)(iVar1 + 8));
              }
            }
            else {
              FUN_10146be0(iStack_14,iStack_8,iVar7,&uStack_c,&uStack_10);
              iStack_14 = iStack_14 + 1;
            }
          }
          iStack_18 = iStack_18 + 1;
        } while (iStack_18 < iStack_4);
      }
      FUN_10146480(iStack_14,iStack_8,uStack_c,uStack_10);
      if (!bVar2) goto LAB_101484e2;
      iVar7 = FUN_1005dfb0(iVar6);
      if (iVar7 != 0) {
        FUN_101480a0(iVar6,iVar7,*(undefined4 *)(iVar1 + 8));
        goto LAB_101484e2;
      }
    }
    iVar6 = FUN_10171a10(iVar6);
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101485e0(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x101485ea;
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar1 = "empty";
    uVar3 = 0;
    pcVar2 = "empty";
    if (param_3 != (int *)0x0) {
      pcVar1 = (char *)param_3[1];
      uVar3 = (uint)*(short *)((int)param_3 + 0xe);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "NULL";
      }
      pcVar2 = *(char **)(param_2 + 8);
    }
    FUN_102db130(local_1000,0x1000,param_5,&param_6);
    (**(code **)(param_1 + 0x20))
              (pcVar2,pcVar1,(&PTR_s_FIELD_VOID_1050a158)[*param_3],uVar3 >> 8 & 0xffffff01,
               uVar3 >> 10 & 0xffffff01,CONCAT31((int3)((uint)local_1000 >> 8),param_4 != 1),
               param_4 == 2,local_1000);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101486b0(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x101486ba;
  FUN_102db130(local_1000,0x1000,param_3,&param_4);
  Msg("%i %s %s : %s\n",*(undefined4 *)(PTR_DAT_10503500 + 0x18),*(undefined4 *)(param_1 + 0x28),
      *(undefined4 *)(param_2 + 4),local_1000);
  return;
}



void __thiscall FUN_10148750(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_101487ab;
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
LAB_101487ab:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x3c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,iVar1 * 0x3c);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_10148800(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  type_info *this;
  undefined8 uVar6;
  __type_info_node *p_Var7;
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [572];
  
  switch(*param_2) {
  case 1:
    FUN_101486b0();
    return;
  case 2:
    FUN_101486b0(param_1,param_2,"string (%s)",param_3);
    return;
  case 3:
    FUN_101486b0(param_1,param_2,"vector (%f %f %f)",(double)*param_3,(double)param_3[1],
                 (double)param_3[2]);
    return;
  case 4:
    FUN_101486b0(param_1,param_2,"quaternion (%f %f %f %f)",(double)*param_3,(double)param_3[1],
                 (double)param_3[2],(double)param_3[3]);
    return;
  case 5:
    if (((*(ushort *)((int)param_2 + 0xe) & 0x800) == 0) ||
       (iVar3 = (**(code **)(*DAT_1054ca28 + 4))(), iVar3 == 0)) {
      FUN_101486b0(param_1,param_2,"integer (%i)",*param_3);
      return;
    }
    uVar6 = CONCAT44(0x200,auStack_240);
    auStack_240[0] = 0;
    uVar4 = (**(code **)(*DAT_1054ca28 + 0xc))();
    FUN_102db4e0(uVar4,iVar3,uVar6);
    FUN_101486b0(param_1,param_2,"integer (%i->%s)",*param_3,auStack_244);
    return;
  case 6:
    pcVar5 = "true";
    if (*(char *)param_3 == '\0') {
      pcVar5 = "false";
    }
    FUN_101486b0(param_1,param_2,"bool (%s)",pcVar5);
    return;
  case 7:
    FUN_101486b0(param_1,param_2,"short (%i)",(int)*(short *)param_3);
    return;
  case 9:
    FUN_101486b0();
    return;
  case 0xd:
    fVar2 = *param_3;
    if ((((fVar2 != -NAN) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + ((uint)fVar2 & 0xfff) * 0x10 + 4),
         piVar1 != (int *)0x0)) && (piVar1[1] == (uint)fVar2 >> 0xc)) &&
       (iVar3 = *piVar1, iVar3 != 0)) {
      pcVar5 = (char *)FUN_10047280();
      if (*pcVar5 == '\0') {
        p_Var7 = (__type_info_node *)&DAT_105fef00;
        this = (type_info *)___RTtypeid(iVar3);
        type_info::name(this,p_Var7);
      }
      FUN_101486b0();
      return;
    }
    FUN_101486b0();
  }
  return;
}



uint FUN_10148ac0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EDI;
  
  iVar3 = 0;
  uVar4 = param_1;
  if (0 < unaff_EDI[3]) {
    iVar2 = 0;
    do {
      iVar1 = *unaff_EDI + iVar2;
      switch(*(undefined4 *)(*unaff_EDI + iVar2)) {
      case 1:
      case 3:
      case 4:
      case 5:
      case 9:
      case 0xd:
        uVar4 = uVar4 + 3 & 0xfffffffc;
        break;
      case 2:
      case 6:
      case 8:
        break;
      case 7:
        uVar4 = uVar4 + 1 & 0xfffffffe;
        break;
      case 10:
        Error("Not expecting FIELD_EMBEDDED in flattened list (%s)",*(undefined4 *)(iVar1 + 4));
      default:
        goto switchD_10148ae8_caseD_b;
      }
      *(uint *)(iVar1 + 0x34) = uVar4;
      uVar4 = uVar4 + *(int *)(iVar1 + 0x20);
switchD_10148ae8_caseD_b:
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x3c;
    } while (iVar3 < unaff_EDI[3]);
  }
  unaff_EDI[6] = param_1;
  unaff_EDI[5] = uVar4 - param_1;
  return uVar4 + 3 & 0xfffffffc;
}



void __thiscall FUN_10148b60(int param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iStack_8;
  
  iVar4 = 0;
  piVar1 = (int *)(in_EAX * 0x30 + *(int *)(param_1 + 0x14));
  pcVar2 = "Normal";
  if (param_2 != 0) {
    pcVar2 = "Packed";
  }
  Msg(&DAT_103c53cc,pcVar2);
  if (0 < piVar1[10]) {
    iStack_8 = 0;
    do {
      piVar3 = (int *)(piVar1[7] + iStack_8);
      Msg("  %d:  %d -> %d (%d bytes): %s to %s\n",iVar4,piVar3[param_2 + 2],
          piVar3[param_2 + 2] + piVar3[4],piVar3[4],*(undefined4 *)(*piVar1 + 4 + *piVar3 * 0x3c),
          *(undefined4 *)(*piVar1 + 4 + piVar3[1] * 0x3c));
      iStack_8 = iStack_8 + 0x14;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[10]);
  }
  return;
}



void FUN_10148c10(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  Msg("->Sorted %s %d %d\n",*(undefined4 *)(param_1 + 8),param_2,param_3);
  piVar2 = (int *)(param_2 * 0x30 + *(int *)(param_1 + 0x14));
  iVar3 = 0;
  iStack_8 = 0;
  iStack_10 = 0;
  iStack_c = 0;
  iStack_4 = 0;
  if (0 < piVar2[3]) {
    do {
      piVar1 = (int *)(*piVar2 + iStack_4 * 0x3c);
      iVar4 = piVar1[param_3 + 0xc];
      if (iStack_4 == 0) {
        iVar3 = iVar4;
        iStack_8 = iVar4;
      }
      if (*piVar1 != 10) {
        if (iVar3 != iVar4) {
          Msg("Gap of %d bytes (last run %d)\n",iVar4 - iVar3,iVar3 - iStack_8);
          iStack_10 = iStack_10 + 1;
          iStack_c = iStack_c + (iVar3 - iStack_8);
          iStack_8 = iVar4;
        }
        iVar4 = piVar1[param_3 + 0xc];
        iVar3 = piVar1[8] + iVar4;
      }
      Msg("grp %s [flat %d] [sort %d] %d bytes\n",piVar1[1],iVar4);
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < piVar2[3]);
    if (iVar3 != iStack_8) {
      Msg("Last run %d\n",iVar3 - iStack_8);
      iStack_10 = iStack_10 + 1;
      iStack_c = iStack_c + (iVar3 - iStack_8);
    }
    if (0 < iStack_10) {
      Msg("%d runs, %d bytes in runs, %f avg bytes per run\n",iStack_10,iStack_c,
          (double)iStack_c / (double)iStack_10);
    }
  }
  Msg();
  FUN_10148b60(param_3);
  return;
}



void __thiscall FUN_10148d70(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = (int *)(param_3 * 0x30 + 0x1c + *(int *)(param_2 + 0x14));
  iVar3 = *(int *)(param_1 + 0xc);
  param_3 = piVar1[3];
  if (0 < param_3) {
    iVar5 = 0;
    do {
      iVar4 = *piVar1 + iVar5;
      FUN_102daf70(*(int *)(iVar4 + 8 + *(int *)(param_1 + 0x10) * 4) + iVar2,
                   *(int *)(iVar4 + 8 + *(int *)(param_1 + 0x14) * 4) + iVar3,
                   *(undefined4 *)(iVar4 + 0x10));
      iVar5 = iVar5 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10148de0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  float local_10 [4];
  
  piVar11 = (int *)(param_3 * 0x30 + *(int *)(param_2 + 0x14));
  iVar2 = *piVar11;
  iVar3 = piVar11[3];
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  param_3 = 0;
  if (iVar3 < 1) {
    return;
  }
LAB_10148e30:
  if (*(int *)(param_1 + 0x18) != 0) {
    return;
  }
  puVar1 = (undefined4 *)(iVar2 + param_3 * 0x3c);
  if ((*(ushort *)(iVar2 + 0xe + param_3 * 0x3c) & 0x400) == 0) {
    pfVar16 = (float *)(puVar1[*(int *)(param_1 + 0x10) + 0xc] + iVar4);
    pfVar14 = (float *)(puVar1[*(int *)(param_1 + 0x14) + 0xc] + iVar5);
    uVar20 = (uint)*(ushort *)(puVar1 + 3);
    switch(*puVar1) {
    case 1:
      fVar7 = (float)puVar1[0xb];
      iVar19 = 0;
      if (0.0 < fVar7) {
        if (uVar20 != 0) {
          iVar13 = (int)pfVar16 - (int)pfVar14;
          do {
            fVar8 = ABS(*(float *)(iVar13 + (int)pfVar14) - *pfVar14);
            if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) goto LAB_10148f0a;
            iVar19 = iVar19 + 1;
            pfVar14 = pfVar14 + 1;
          } while (iVar19 < (int)uVar20);
        }
        goto switchD_10148e7b_caseD_b;
      }
      if (uVar20 != 0) {
        iVar13 = (int)pfVar16 - (int)pfVar14;
        do {
          if (*pfVar14 != *(float *)((int)pfVar14 + iVar13)) goto LAB_10148f0a;
          iVar19 = iVar19 + 1;
          pfVar14 = pfVar14 + 1;
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 2:
      iVar19 = FUN_102da0e0(pfVar16,pfVar14);
      if (iVar19 != 0) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      }
      break;
    case 3:
      fVar7 = (float)puVar1[0xb];
      iVar19 = 0;
      if (0.0 < fVar7) {
        if (uVar20 != 0) {
          pfVar17 = pfVar14 + 1;
          iVar13 = (int)pfVar16 - (int)pfVar14;
          do {
            fVar10 = *pfVar16 - pfVar17[-1];
            fVar9 = *(float *)((int)pfVar17 + iVar13) - *pfVar17;
            fVar8 = pfVar16[2] - pfVar17[1];
            if ((((NAN(fVar10) || NAN(fVar7)) || fVar10 < fVar7 == (fVar10 == fVar7)) ||
                ((NAN(fVar9) || NAN(fVar7)) || fVar9 < fVar7 == (fVar9 == fVar7))) ||
               ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7))) goto LAB_10148fd1;
            iVar19 = iVar19 + 1;
            pfVar17 = pfVar17 + 3;
            pfVar16 = pfVar16 + 3;
          } while (iVar19 < (int)uVar20);
        }
        goto switchD_10148e7b_caseD_b;
      }
      if (uVar20 != 0) {
        pfVar17 = pfVar16 + 1;
        iVar13 = (int)pfVar14 - (int)pfVar16;
        do {
          if (((pfVar17[-1] != *pfVar14) || (*pfVar17 != *(float *)(iVar13 + (int)pfVar17))) ||
             (pfVar17[1] != pfVar14[2])) goto LAB_10148fd1;
          iVar19 = iVar19 + 1;
          pfVar14 = pfVar14 + 3;
          pfVar17 = pfVar17 + 3;
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 4:
      fVar7 = (float)puVar1[0xb];
      if (0.0 < fVar7) {
        iVar19 = 0;
        if (uVar20 != 0) {
          pfVar17 = pfVar14 + 3;
          do {
            local_10[iVar19] = *(float *)((int)pfVar17 + ((int)pfVar16 - (int)pfVar14)) - *pfVar17;
            if ((((fVar7 < local_10[0]) || (fVar7 < local_10[1])) || (fVar7 < local_10[2])) ||
               (fVar7 < local_10[3])) goto LAB_1014907c;
            iVar19 = iVar19 + 1;
            pfVar17 = pfVar17 + 4;
          } while (iVar19 < (int)uVar20);
        }
        goto switchD_10148e7b_caseD_b;
      }
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar16 - (int)pfVar14;
        do {
          iVar18 = 0;
          pfVar16 = pfVar14;
          do {
            if (*pfVar16 != *(float *)((int)pfVar16 + iVar13)) goto LAB_1014907c;
            iVar18 = iVar18 + 1;
            pfVar16 = pfVar16 + 1;
          } while (iVar18 < 4);
          iVar19 = iVar19 + 1;
          pfVar14 = pfVar14 + 4;
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 5:
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar14 - (int)pfVar16;
        do {
          if (*pfVar16 != *(float *)(iVar13 + (int)pfVar16)) goto LAB_10148f0a;
          iVar19 = iVar19 + 1;
          pfVar16 = pfVar16 + 1;
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 6:
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar14 - (int)pfVar16;
        do {
          if (*(char *)pfVar16 != *(char *)(iVar13 + (int)pfVar16)) goto LAB_10148f0a;
          iVar19 = iVar19 + 1;
          pfVar16 = (float *)((int)pfVar16 + 1);
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 7:
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar14 - (int)pfVar16;
        do {
          if (*(short *)pfVar16 != *(short *)(iVar13 + (int)pfVar16)) goto LAB_10148f0a;
          iVar19 = iVar19 + 1;
          pfVar16 = (float *)((int)pfVar16 + 2);
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 8:
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar14 - (int)pfVar16;
        do {
          if (*(char *)pfVar16 != *(char *)(iVar13 + (int)pfVar16)) goto LAB_10148f0a;
          iVar19 = iVar19 + 1;
          pfVar16 = (float *)((int)pfVar16 + 1);
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 9:
      iVar19 = 0;
      if (uVar20 != 0) {
        pcVar21 = (char *)((int)pfVar14 + 3);
        pcVar12 = (char *)((int)pfVar16 + 1);
        do {
          if (((pcVar12[-1] != pcVar21[-3]) || (*pcVar12 != pcVar12[(int)pfVar14 - (int)pfVar16]))
             || ((pcVar12[1] != pcVar21[-1] || (pcVar12[2] != *pcVar21)))) goto LAB_1014907c;
          iVar19 = iVar19 + 1;
          pcVar21 = pcVar21 + 4;
          pcVar12 = pcVar12 + 4;
        } while (iVar19 < (int)uVar20);
      }
      break;
    case 10:
      Error("FIELD_EMBEDDED in flat list!!!");
      break;
    default:
      goto switchD_10148e7b_caseD_b;
    case 0xd:
      iVar19 = 0;
      if (uVar20 != 0) {
        iVar13 = (int)pfVar16 - (int)pfVar14;
        do {
          uVar6 = *(uint *)(iVar13 + (int)pfVar14);
          if (((uVar6 == 0xffffffff) ||
              (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
              piVar11 == (int *)0x0)) || (piVar11[1] != uVar6 >> 0xc)) {
            iVar18 = 0;
          }
          else {
            iVar18 = *piVar11;
          }
          fVar7 = *pfVar14;
          if (((fVar7 == -NAN) ||
              (piVar11 = (int *)(PTR_DAT_10503b80 + ((uint)fVar7 & 0xfff) * 0x10 + 4),
              piVar11 == (int *)0x0)) || (piVar11[1] != (uint)fVar7 >> 0xc)) {
            iVar15 = 0;
          }
          else {
            iVar15 = *piVar11;
          }
          if (iVar18 != iVar15) goto LAB_10148fd1;
          iVar19 = iVar19 + 1;
          pfVar14 = pfVar14 + 1;
        } while (iVar19 < (int)uVar20);
      }
    }
  }
  else {
switchD_10148e7b_caseD_b:
  }
  goto LAB_10148ec6;
LAB_1014907c:
  *(undefined4 *)(param_1 + 0x18) = 1;
  goto LAB_10148ec6;
LAB_10148fd1:
  *(undefined4 *)(param_1 + 0x18) = 1;
  goto LAB_10148ec6;
LAB_10148f0a:
  *(undefined4 *)(param_1 + 0x18) = 1;
LAB_10148ec6:
  param_3 = param_3 + 1;
  if (iVar3 <= param_3) {
    return;
  }
  goto LAB_10148e30;
}



void __thiscall FUN_10149260(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  do {
    if ((iVar1 + 1U & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      FUN_10148d70(param_2,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void __thiscall FUN_101492a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      return;
    }
    if ((iVar1 + 1U & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      FUN_10148de0(param_3,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void FUN_101492e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar3 = unaff_EDI[3] + -2;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x3c;
    do {
      if ((*(int *)(*unaff_EDI + iVar2) != 10) &&
         (iVar1 = FUN_102da170(((int *)(*unaff_EDI + iVar2))[1],param_1), iVar1 == 0)) {
        iVar1 = (unaff_EDI[3] - iVar3) + -1;
        if (0 < iVar1) {
          FUN_102dafa0(*unaff_EDI + iVar2,*unaff_EDI + iVar2 + 0x3c,iVar1 * 0x3c);
        }
        unaff_EDI[3] = unaff_EDI[3] + -1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x3c;
    } while (-1 < iVar3);
  }
  return;
}



int __thiscall FUN_10149350(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10148750((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x3c;
    FUN_102dafa0(iVar1 + 0x3c,iVar1,iVar2 * 0x3c);
  }
  puVar3 = (undefined4 *)(*param_1 + param_2 * 0x3c);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



void __thiscall
FUN_101493d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4,
            undefined4 param_5,char param_6,undefined4 param_7,undefined4 param_8)

{
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = param_7;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_5;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[7] = 0xffffffff;
  param_1[4] = (uint)(param_4 != '\0');
  param_1[8] = param_8;
  param_1[5] = (uint)(param_6 != '\0');
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10149430(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  char *local_1014;
  int local_1010;
  int iStack_1008;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x1014943a;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    pcVar4 = "empty";
    local_1014 = "empty";
    if (param_3 != 0) {
      pcVar4 = *(char **)(param_3 + 4);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "NULL";
      }
      local_1014 = *(char **)(param_2 + 8);
    }
    FUN_102db130(local_1000,0x1000,param_4,&param_5);
    bVar6 = *(int *)(DAT_10592644 + 0x30) != 0;
    FUN_102e0a70();
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar5 * 4);
        if (iVar1 != 0) {
          if ((*(byte *)(iVar1 + 0xe) & 4) != 0) {
            bVar6 = true;
          }
          puVar2 = *(undefined **)(iVar1 + 4);
          if (puVar2 == (undefined *)0x0) {
            puVar2 = &DAT_103e3088;
          }
          FUN_102e08b0(puVar2);
          FUN_102e08b0(&DAT_10401ae8);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x38));
    }
    if (bVar6) {
      uVar3 = FUN_102e06e0();
      Msg("%2d (%d)%s%s::%s - %s",*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
          uVar3,local_1014,pcVar4,local_1000);
    }
    else {
      Msg("%2d (%d)%s::%s - %s",*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
          local_1014,pcVar4,local_1000);
    }
    if ((-1 < iStack_1008) && (local_1010 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1010);
    }
  }
  return;
}



void FUN_10149580(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  if (*(int *)(param_3 + 0xc) != 0) {
    FUN_10149580(param_1,param_2 + 1,*(undefined4 *)(param_3 + 0xc),param_4);
  }
  FUN_10231af0(*(undefined4 *)(iVar1 + 0xc),&param_3);
  return;
}



void FUN_101495c0(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar4 = param_3;
  if (param_4[3] != 0) {
    FUN_101495c0(param_1,param_2,param_3 + 1,param_4[3],param_5,param_6);
  }
  if (*param_2 < param_3) {
    *param_2 = param_3;
  }
  param_3 = param_4[1];
  if (param_3 < 1) {
    return;
  }
  iVar7 = 0;
  do {
    iVar6 = *(int *)(*param_4 + iVar7);
    piVar8 = (int *)(*param_4 + iVar7);
    if (iVar6 != 0) {
      bVar3 = true;
      if (iVar6 == 10) goto LAB_10149656;
      uVar1 = *(ushort *)((int)piVar8 + 0xe);
      if ((uVar1 & 0x200) == 0) {
        if (param_1 == 0) {
          if ((uVar1 & 0x100) != 0) goto LAB_10149656;
        }
        else if ((param_1 == 1) && ((uVar1 & 0x100) == 0)) {
LAB_10149656:
          bVar3 = false;
        }
        *(short *)(piVar8 + 0xe) = (short)iVar4;
        piVar8[0xc] = piVar8[2] + param_6;
        if (bVar3) {
          FUN_10149350(*(undefined4 *)(param_5 + 0xc),piVar8);
        }
        if (*piVar8 == 10) {
          if ((*(byte *)((int)piVar8 + 0xe) & 0x40) != 0) {
            _SpewInfo(2,"..\\shared\\predictioncopy.cpp",0x40e);
            iVar6 = _SpewMessage(&DAT_103c53c8,piVar8[1]);
            if (iVar6 == 0) {
              cVar5 = ShouldUseNewAssertDialog();
              if ((cVar5 == '\0') ||
                 (cVar5 = DoNewAssertDialog("..\\shared\\predictioncopy.cpp",0x40e,piVar8[1]),
                 cVar5 != '\0')) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              _ExitOnFatalAssert("..\\shared\\predictioncopy.cpp",0x40e);
            }
          }
          FUN_101495c0(param_1,param_2,iVar4,piVar8[7],param_5,piVar8[0xc]);
        }
        if ((*(byte *)((int)piVar8 + 0xe) & 0x80) != 0) {
          FUN_101492e0(piVar8[1]);
        }
      }
    }
    iVar7 = iVar7 + 0x3c;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return;
    }
  } while( true );
}



void FUN_10149730(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_1c = 0;
  do {
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + local_1c);
    local_14 = 0;
    local_c = 0;
    local_4 = 0;
    iVar2 = 0;
    if (0 < piVar3[3]) {
      do {
        iVar4 = iVar2;
        piVar1 = (int *)(*piVar3 + iVar4 * 0x3c);
        iVar2 = piVar1[0xc];
        if (iVar4 == 0) {
          local_14 = 0;
          local_4 = iVar2;
          local_c = iVar2;
        }
        if (*piVar1 != 10) {
          if (local_4 != iVar2) {
            local_8 = *(undefined4 *)(*piVar3 + 0x34 + local_14 * 0x3c);
            local_4 = local_4 - local_c;
            local_10 = iVar4;
            FUN_1018ab80(piVar3[10],&local_14);
            local_14 = iVar4;
            local_c = iVar2;
          }
          local_4 = piVar1[8] + piVar1[0xc];
        }
        iVar2 = iVar4 + 1;
      } while (iVar4 + 1 < piVar3[3]);
      if (local_4 != local_c) {
        local_8 = *(undefined4 *)(*piVar3 + 0x34 + local_14 * 0x3c);
        local_4 = local_4 - local_c;
        local_10 = iVar4;
        FUN_1018ab80(piVar3[10],&local_14);
      }
    }
    local_1c = local_1c + 0x30;
  } while (local_1c < 0x60);
  return;
}



void __fastcall FUN_10149850(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x24);
  iVar2 = 1;
  do {
    puVar1[-9] = 0;
    puVar1[-8] = 0;
    puVar1[-7] = 0;
    puVar1[-6] = 0;
    puVar1[-5] = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



void __thiscall FUN_10149890(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 uVar10;
  char *pcVar11;
  type_info *this;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  __type_info_node *p_Var18;
  int local_274;
  float *local_270;
  undefined4 *local_26c;
  int local_264;
  char *local_260;
  int local_258;
  float local_250 [4];
  undefined1 uStack_240;
  
  local_26c = (undefined4 *)(param_4 * 0x30 + *(int *)(param_3 + 0x14));
  iVar3 = local_26c[3];
  local_26c = (undefined4 *)*local_26c;
  local_258 = 0;
  if (iVar3 < 1) {
    return;
  }
LAB_101498d1:
  pfVar16 = (float *)(local_26c[*(int *)(param_1 + 0x14) + 0xc] + *(int *)(param_1 + 8));
  pfVar17 = (float *)(local_26c[*(int *)(param_1 + 0x10) + 0xc] + *(int *)(param_1 + 0xc));
  uVar14 = (uint)*(ushort *)(local_26c + 3);
  local_264 = param_3;
  if ((int)(uint)*(ushort *)(local_26c + 0xe) < param_2[3]) {
    local_264 = *(int *)(*param_2 + (uint)*(ushort *)(local_26c + 0xe) * 4);
  }
  local_270 = pfVar17;
  switch(*local_26c) {
  case 1:
    fVar5 = (float)local_26c[0xb];
    local_260 = (char *)0x1;
    local_270 = (float *)0x0;
    if (fVar5 <= 0.0) {
      if (uVar14 != 0) {
        pfVar9 = pfVar17;
        do {
          if (*pfVar9 != *(float *)((int)pfVar9 + ((int)pfVar16 - (int)pfVar17))) goto LAB_1014999f;
          local_270 = (float *)((int)local_270 + 1);
          pfVar9 = pfVar9 + 1;
        } while ((int)local_270 < (int)uVar14);
      }
    }
    else if (uVar14 != 0) {
      pfVar9 = pfVar17;
      do {
        fVar6 = ABS(*(float *)(((int)pfVar16 - (int)pfVar17) + (int)pfVar9) - *pfVar9);
        if (!((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) goto LAB_1014999f;
        local_270 = (float *)((int)local_270 + 1);
        pfVar9 = pfVar9 + 1;
        local_260 = (char *)0x2;
      } while ((int)local_270 < (int)uVar14);
    }
    if (local_260 == (char *)0x0) {
LAB_1014999f:
      FUN_10149430(param_1,local_264,local_26c,"float differs (net %f pred %f) diff(%f)\n",
                   (double)*pfVar17,(double)*pfVar16,(double)(*pfVar16 - *pfVar17));
    }
LAB_101499de:
    FUN_101485e0();
    break;
  case 2:
    iVar13 = FUN_102da0e0(pfVar16);
    if (iVar13 != 0) {
      FUN_10149430(param_1,local_264,local_26c,"string differs (net %s pred %s)\n",pfVar17);
    }
    goto LAB_10149a75;
  case 3:
    fVar5 = (float)local_26c[0xb];
    local_274 = 1;
    local_260 = (char *)0x0;
    if (fVar5 <= 0.0) {
      if (uVar14 != 0) {
        pfVar9 = pfVar16 + 1;
        pfVar12 = pfVar17;
        do {
          if (((pfVar9[-1] != *pfVar12) ||
              (*pfVar9 != *(float *)(((int)pfVar17 - (int)pfVar16) + (int)pfVar9))) ||
             (pfVar9[1] != pfVar12[2])) goto LAB_10149b2b;
          local_260 = (char *)((int)local_260 + 1);
          pfVar12 = pfVar12 + 3;
          pfVar9 = pfVar9 + 3;
        } while ((int)local_260 < (int)uVar14);
      }
    }
    else if (uVar14 != 0) {
      pfVar9 = pfVar17 + 1;
      pfVar12 = pfVar16;
      do {
        fVar8 = *pfVar12 - pfVar9[-1];
        fVar7 = *(float *)((int)pfVar9 + ((int)pfVar16 - (int)pfVar17)) - *pfVar9;
        fVar6 = pfVar12[2] - pfVar9[1];
        if ((((NAN(fVar8) || NAN(fVar5)) || fVar8 < fVar5 == (fVar8 == fVar5)) ||
            ((NAN(fVar7) || NAN(fVar5)) || fVar7 < fVar5 == (fVar7 == fVar5))) ||
           ((NAN(fVar6) || NAN(fVar5)) || fVar6 < fVar5 == (fVar6 == fVar5))) goto LAB_10149b2b;
        local_260 = (char *)((int)local_260 + 1);
        pfVar9 = pfVar9 + 3;
        pfVar12 = pfVar12 + 3;
        local_274 = 2;
      } while ((int)local_260 < (int)uVar14);
    }
    if (local_274 == 0) {
LAB_10149b2b:
      FUN_10149430(param_1,local_264,local_26c,
                   "vec[] differs (1st diff) (net %f %f %f - pred %f %f %f) delta(%f %f %f)\n",
                   (double)*pfVar17,(double)pfVar17[1],(double)pfVar17[2],(double)*pfVar16,
                   (double)pfVar16[1],(double)pfVar16[2],(double)(*pfVar16 - *pfVar17),
                   (double)(pfVar16[1] - pfVar17[1]),(double)(pfVar16[2] - pfVar17[2]));
    }
    FUN_101485e0();
    break;
  case 4:
    fVar5 = (float)local_26c[0xb];
    local_260 = (char *)0x1;
    local_274 = 0;
    pfVar9 = pfVar17;
    if (fVar5 <= 0.0) {
      if (uVar14 != 0) {
        do {
          iVar13 = 0;
          pfVar12 = local_270;
          do {
            if (*pfVar12 != *(float *)((int)pfVar12 + ((int)pfVar16 - (int)pfVar17)))
            goto LAB_10149d04;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 1;
          } while (iVar13 < 4);
          local_270 = local_270 + 4;
          local_274 = local_274 + 1;
        } while (local_274 < (int)uVar14);
      }
    }
    else if (uVar14 != 0) {
      local_270 = local_250;
      iVar13 = 4;
      pfVar12 = pfVar17;
      while( true ) {
        while( true ) {
          iVar13 = iVar13 + -1;
          if (iVar13 == 0) break;
          pfVar12 = pfVar12 + 1;
        }
        *local_270 = *(float *)((int)pfVar12 + ((int)pfVar16 - (int)pfVar17)) - *pfVar12;
        if ((((fVar5 < local_250[0]) || (fVar5 < local_250[1])) || (fVar5 < local_250[2])) ||
           (fVar5 < local_250[3])) goto LAB_10149d04;
        local_270 = local_270 + 1;
        local_274 = local_274 + 1;
        local_260 = (char *)0x2;
        if ((int)uVar14 <= local_274) break;
        iVar13 = 4;
        pfVar12 = pfVar12 + 1;
      }
    }
    if (local_260 == (char *)0x0) {
      iVar13 = (int)pfVar16 - (int)pfVar17;
      iVar15 = 4;
      goto LAB_10149d72;
    }
    goto LAB_10149df8;
  case 5:
    local_274 = 0;
    if (uVar14 != 0) {
      iVar13 = (int)pfVar17 - (int)pfVar16;
      do {
        if (*pfVar16 != *(float *)((int)pfVar16 + iVar13)) {
          FUN_10149430();
          break;
        }
        local_274 = local_274 + 1;
        pfVar16 = pfVar16 + 1;
      } while (local_274 < (int)uVar14);
    }
    if (((*(ushort *)((int)local_26c + 0xe) & 0x800) == 0) ||
       (iVar13 = (**(code **)(*DAT_1054ca28 + 4))(), iVar13 == 0)) {
      FUN_101485e0();
    }
    else {
      uStack_240 = 0;
      (**(code **)(*DAT_1054ca28 + 0xc))();
      FUN_102db4e0();
      FUN_101485e0();
    }
    break;
  case 6:
    local_274 = 0;
    if (uVar14 != 0) {
      iVar13 = (int)pfVar17 - (int)pfVar16;
      do {
        if (*(char *)pfVar16 != *(char *)((int)pfVar16 + iVar13)) {
          pcVar11 = "true";
          if (*(char *)pfVar17 == '\0') {
            pcVar11 = "false";
          }
          FUN_10149430(param_1,local_264,local_26c,"bool differs (net %s pred %s)\n",pcVar11);
          break;
        }
        local_274 = local_274 + 1;
        pfVar16 = (float *)((int)pfVar16 + 1);
      } while (local_274 < (int)uVar14);
    }
    FUN_101485e0();
    break;
  case 7:
    local_274 = 0;
    if (uVar14 != 0) {
      iVar13 = (int)pfVar17 - (int)pfVar16;
      do {
        if (*(short *)pfVar16 != *(short *)((int)pfVar16 + iVar13)) {
          FUN_10149430();
          break;
        }
        local_274 = local_274 + 1;
        pfVar16 = (float *)((int)pfVar16 + 2);
      } while (local_274 < (int)uVar14);
    }
LAB_10149a75:
    FUN_101485e0();
    break;
  case 8:
    local_274 = 0;
    if (uVar14 != 0) {
      iVar13 = (int)pfVar17 - (int)pfVar16;
      do {
        if (*(char *)pfVar16 != *(char *)((int)pfVar16 + iVar13)) {
          FUN_10149430(param_1,local_264,local_26c,"byte differs (net %d pred %d)\n",
                       *(undefined1 *)pfVar17);
          break;
        }
        local_274 = local_274 + 1;
        pfVar16 = (float *)((int)pfVar16 + 1);
      } while (local_274 < (int)uVar14);
    }
    FUN_101485e0();
    break;
  case 9:
    local_274 = 0;
    if (uVar14 != 0) {
      local_260 = (char *)((int)pfVar17 + 3);
      pcVar11 = (char *)((int)pfVar16 + 1);
      do {
        if (((pcVar11[-1] != local_260[-3]) || (*pcVar11 != pcVar11[(int)pfVar17 - (int)pfVar16]))
           || ((pcVar11[1] != local_260[-1] || (pcVar11[2] != *local_260)))) {
          FUN_10149430(param_1,local_264,local_26c,
                       "color differs (net %d %d %d %d pred %d %d %d %d)\n",*(undefined1 *)pfVar16,
                       *(undefined1 *)((int)pfVar16 + 1),*(undefined1 *)((int)pfVar16 + 2),
                       *(undefined1 *)((int)pfVar16 + 3),*(undefined1 *)pfVar17,
                       *(undefined1 *)((int)pfVar17 + 1),*(undefined1 *)((int)pfVar17 + 2));
          break;
        }
        local_274 = local_274 + 1;
        local_260 = local_260 + 4;
        pcVar11 = pcVar11 + 4;
      } while (local_274 < (int)uVar14);
    }
    FUN_101485e0();
    break;
  case 10:
    Error();
    break;
  default:
    break;
  case 0xd:
    local_274 = 0;
    if (uVar14 != 0) {
      do {
        uVar4 = *(uint *)((int)local_270 + ((int)pfVar16 - (int)pfVar17));
        if (((uVar4 == 0xffffffff) ||
            (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
           || (piVar1[1] != uVar4 >> 0xc)) {
          local_260 = (char *)0x0;
        }
        else {
          local_260 = (char *)*piVar1;
        }
        fVar5 = *local_270;
        if (((fVar5 == -NAN) ||
            (piVar1 = (int *)(PTR_DAT_10503b80 + ((uint)fVar5 & 0xfff) * 0x10 + 4),
            piVar1 == (int *)0x0)) || (piVar1[1] != (uint)fVar5 >> 0xc)) {
          iVar13 = 0;
        }
        else {
          iVar13 = *piVar1;
        }
        if (local_260 != (char *)iVar13) {
          fVar5 = *pfVar17;
          if (((fVar5 == -NAN) ||
              (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + ((uint)fVar5 & 0xfff) * 0x10 + 4),
              puVar2 == (undefined4 *)0x0)) || (puVar2[1] != (uint)fVar5 >> 0xc)) {
            uVar10 = 0;
          }
          else {
            uVar10 = *puVar2;
          }
          FUN_10149430(param_1,local_264,local_26c,"EHandles differ (net) 0x%p (pred) 0x%p\n",uVar10
                      );
          break;
        }
        local_270 = local_270 + 1;
        local_274 = local_274 + 1;
      } while (local_274 < (int)uVar14);
    }
    fVar5 = *pfVar16;
    if ((((fVar5 != -NAN) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + ((uint)fVar5 & 0xfff) * 0x10 + 4),
         piVar1 != (int *)0x0)) && (piVar1[1] == (uint)fVar5 >> 0xc)) &&
       (iVar13 = *piVar1, iVar13 != 0)) {
      pcVar11 = (char *)FUN_10047280();
      if (*pcVar11 == '\0') {
        p_Var18 = (__type_info_node *)&DAT_105fef00;
        this = (type_info *)___RTtypeid(iVar13);
        type_info::name(this,p_Var18);
      }
      goto LAB_101499de;
    }
    FUN_101485e0();
  }
  goto LAB_1014a3f0;
LAB_10149d04:
  iVar13 = (int)pfVar16 - (int)pfVar17;
  iVar15 = 4;
LAB_10149d72:
  do {
    pfVar12 = (float *)((int)pfVar9 + iVar13);
    iVar15 = iVar15 + -1;
    fVar5 = *pfVar9;
    pfVar9 = pfVar9 + 1;
  } while (iVar15 != 0);
  FUN_10149430(param_1,local_264,local_26c,
               "quaternion[] differs (1st diff) (net %f %f %f %f - pred %f %f %f %f) delta(%f %f %f %f)\n"
               ,(double)*pfVar17,(double)pfVar17[1],(double)pfVar17[2],(double)pfVar17[3],
               (double)*pfVar16,(double)pfVar16[1],(double)pfVar16[2],(double)pfVar16[3],
               (double)(*pfVar12 - fVar5),(double)local_250[1],(double)local_250[2],
               (double)local_250[3]);
LAB_10149df8:
  FUN_101485e0();
LAB_1014a3f0:
  local_258 = local_258 + 1;
  local_26c = local_26c + 0xf;
  if (iVar3 <= local_258) {
    return;
  }
  goto LAB_101498d1;
}



void __thiscall FUN_1014a450(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  type_info *this;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  __type_info_node *p_Var19;
  float *local_280;
  int local_27c;
  int local_274;
  float *local_270;
  float *local_26c;
  int local_268;
  float local_254 [4];
  int local_244;
  undefined1 uStack_240;
  
  piVar11 = (int *)(param_3 * 0x30 + *(int *)(param_2 + 0x14));
  iVar3 = *piVar11;
  iVar4 = piVar11[3];
  local_244 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  local_268 = 0;
  if (0 < iVar4) {
    do {
      puVar1 = (undefined4 *)(iVar3 + local_268 * 0x3c);
      if ((*(ushort *)((int)puVar1 + 0xe) & 0x400) != 0) {
switchD_1014a4f3_caseD_b:
        goto LAB_1014afab;
      }
      pfVar17 = (float *)(puVar1[*(int *)(param_1 + 0x10) + 0xc] + local_244);
      pfVar18 = (float *)(puVar1[*(int *)(param_1 + 0x14) + 0xc] + iVar5);
      uVar15 = (uint)*(ushort *)(puVar1 + 3);
      local_280 = pfVar18;
      switch(*puVar1) {
      case 1:
        fVar7 = (float)puVar1[0xb];
        local_274 = 1;
        local_280 = (float *)0x0;
        if (fVar7 <= 0.0) {
          if (uVar15 != 0) {
            pfVar16 = pfVar18;
            do {
              if (*pfVar16 != *(float *)((int)pfVar16 + ((int)pfVar17 - (int)pfVar18)))
              goto LAB_1014a579;
              local_280 = (float *)((int)local_280 + 1);
              pfVar16 = pfVar16 + 1;
            } while ((int)local_280 < (int)uVar15);
          }
        }
        else if (uVar15 != 0) {
          pfVar16 = pfVar18;
          do {
            fVar8 = ABS(*(float *)(((int)pfVar17 - (int)pfVar18) + (int)pfVar16) - *pfVar16);
            if (!((!NAN(fVar8) && !NAN(fVar7)) && fVar8 < fVar7 != (fVar8 == fVar7)))
            goto LAB_1014a579;
            local_280 = (float *)((int)local_280 + 1);
            pfVar16 = pfVar16 + 1;
            local_274 = 2;
          } while ((int)local_280 < (int)uVar15);
        }
        if (local_274 == 0) {
LAB_1014a579:
          FUN_10149430(param_1,param_2,puVar1,"float differs (net %f pred %f) diff(%f)\n",
                       (double)*pfVar18,(double)*pfVar17,(double)(*pfVar17 - *pfVar18));
        }
        FUN_101485e0();
        break;
      case 2:
        iVar12 = FUN_102da0e0(pfVar17);
        if (iVar12 != 0) {
          FUN_10149430(param_1,param_2,puVar1,"string differs (net %s pred %s)\n",pfVar18);
        }
        goto LAB_1014a64e;
      case 3:
        fVar7 = (float)puVar1[0xb];
        local_27c = 1;
        local_280 = (float *)0x0;
        if (fVar7 <= 0.0) {
          if (uVar15 != 0) {
            pfVar16 = pfVar17 + 1;
            local_26c = pfVar18;
            do {
              if (((pfVar16[-1] != *local_26c) ||
                  (*pfVar16 != *(float *)(((int)pfVar18 - (int)pfVar17) + (int)pfVar16))) ||
                 (pfVar16[1] != local_26c[2])) goto LAB_1014a710;
              local_280 = (float *)((int)local_280 + 1);
              local_26c = local_26c + 3;
              pfVar16 = pfVar16 + 3;
            } while ((int)local_280 < (int)uVar15);
          }
        }
        else if (uVar15 != 0) {
          pfVar16 = pfVar18 + 1;
          local_270 = pfVar17;
          do {
            fVar10 = *local_270 - pfVar16[-1];
            fVar9 = *(float *)((int)pfVar16 + ((int)pfVar17 - (int)pfVar18)) - *pfVar16;
            fVar8 = local_270[2] - pfVar16[1];
            if ((((NAN(fVar10) || NAN(fVar7)) || fVar10 < fVar7 == (fVar10 == fVar7)) ||
                ((NAN(fVar9) || NAN(fVar7)) || fVar9 < fVar7 == (fVar9 == fVar7))) ||
               ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7))) goto LAB_1014a710;
            local_280 = (float *)((int)local_280 + 1);
            local_270 = local_270 + 3;
            pfVar16 = pfVar16 + 3;
            local_27c = 2;
          } while ((int)local_280 < (int)uVar15);
        }
        if (local_27c == 0) {
LAB_1014a710:
          FUN_10149430(param_1,param_2,puVar1,
                       "vec[] differs (1st diff) (net %f %f %f - pred %f %f %f) delta(%f %f %f)\n",
                       (double)*pfVar18,(double)pfVar18[1],(double)pfVar18[2],(double)*pfVar17,
                       (double)pfVar17[1],(double)pfVar17[2],(double)(*pfVar17 - *pfVar18),
                       (double)(pfVar17[1] - pfVar18[1]),(double)(pfVar17[2] - pfVar18[2]));
        }
        FUN_101485e0();
        break;
      case 4:
        fVar7 = (float)puVar1[0xb];
        local_270 = (float *)0x1;
        if (fVar7 <= 0.0) {
          local_274 = 0;
          if (uVar15 != 0) {
            do {
              local_27c = 0;
              pfVar16 = local_280;
              do {
                if (*pfVar16 != *(float *)(((int)pfVar17 - (int)pfVar18) + (int)pfVar16))
                goto LAB_1014a8c8;
                local_27c = local_27c + 1;
                pfVar16 = pfVar16 + 1;
              } while (local_27c < 4);
              local_280 = local_280 + 4;
              local_274 = local_274 + 1;
            } while (local_274 < (int)uVar15);
          }
        }
        else {
          local_280 = (float *)0x0;
          if (uVar15 != 0) {
            pfVar16 = pfVar18 + 3;
            do {
              local_254[(int)local_280] =
                   *(float *)(((int)pfVar17 - (int)pfVar18) + (int)pfVar16) - *pfVar16;
              if ((((fVar7 < local_254[0]) || (fVar7 < local_254[1])) || (fVar7 < local_254[2])) ||
                 (fVar7 < local_254[3])) goto LAB_1014a8c8;
              local_280 = (float *)((int)local_280 + 1);
              pfVar16 = pfVar16 + 4;
              local_270 = (float *)0x2;
            } while ((int)local_280 < (int)uVar15);
          }
        }
        if (local_270 == (float *)0x0) {
LAB_1014a8c8:
          FUN_10149430(param_1,param_2,puVar1,
                       "quaternion[] differs (1st diff) (net %f %f %f %f - pred %f %f %f %f) delta(%f %f %f %f)\n"
                       ,(double)*pfVar18,(double)pfVar18[1],(double)pfVar18[2],(double)pfVar18[3],
                       (double)*pfVar17,(double)pfVar17[1],(double)pfVar17[2],(double)pfVar17[3],
                       (double)(pfVar17[3] - pfVar18[3]),(double)local_254[1],(double)local_254[2],
                       (double)local_254[3]);
        }
        FUN_101485e0();
        break;
      case 5:
        local_27c = 0;
        if (uVar15 != 0) {
          iVar12 = (int)pfVar18 - (int)pfVar17;
          do {
            if (*pfVar17 != *(float *)(iVar12 + (int)pfVar17)) {
              FUN_10149430();
              break;
            }
            local_27c = local_27c + 1;
            pfVar17 = pfVar17 + 1;
          } while (local_27c < (int)uVar15);
        }
        if (((*(ushort *)((int)puVar1 + 0xe) & 0x800) == 0) ||
           (iVar12 = (**(code **)(*DAT_1054ca28 + 4))(), iVar12 == 0)) goto LAB_1014a64e;
        uStack_240 = 0;
        (**(code **)(*DAT_1054ca28 + 0xc))();
        FUN_102db4e0();
        FUN_101485e0();
        break;
      case 6:
        local_27c = 0;
        if (uVar15 != 0) {
          iVar12 = (int)pfVar18 - (int)pfVar17;
          do {
            if (*(char *)pfVar17 != *(char *)(iVar12 + (int)pfVar17)) {
              pcVar14 = "true";
              if (*(char *)pfVar18 == '\0') {
                pcVar14 = "false";
              }
              FUN_10149430(param_1,param_2,puVar1,"bool differs (net %s pred %s)\n",pcVar14);
              break;
            }
            local_27c = local_27c + 1;
            pfVar17 = (float *)((int)pfVar17 + 1);
          } while (local_27c < (int)uVar15);
        }
        FUN_101485e0();
        break;
      case 7:
        local_27c = 0;
        if (uVar15 != 0) {
          iVar12 = (int)pfVar18 - (int)pfVar17;
          do {
            if (*(short *)pfVar17 != *(short *)(iVar12 + (int)pfVar17)) {
              FUN_10149430();
              break;
            }
            local_27c = local_27c + 1;
            pfVar17 = (float *)((int)pfVar17 + 2);
          } while (local_27c < (int)uVar15);
        }
LAB_1014a64e:
        FUN_101485e0();
        break;
      case 8:
        local_27c = 0;
        if (uVar15 != 0) {
          iVar12 = (int)pfVar18 - (int)pfVar17;
          do {
            if (*(char *)pfVar17 != *(char *)(iVar12 + (int)pfVar17)) {
              FUN_10149430(param_1,param_2,puVar1,"byte differs (net %d pred %d)\n",
                           *(undefined1 *)pfVar18);
              break;
            }
            local_27c = local_27c + 1;
            pfVar17 = (float *)((int)pfVar17 + 1);
          } while (local_27c < (int)uVar15);
        }
        FUN_101485e0();
        break;
      case 9:
        local_27c = 0;
        if (uVar15 != 0) {
          local_280 = (float *)((int)pfVar18 + 3);
          pcVar14 = (char *)((int)pfVar17 + 1);
          do {
            if (((pcVar14[-1] != *(char *)((int)local_280 + -3)) ||
                (*pcVar14 != pcVar14[(int)pfVar18 - (int)pfVar17])) ||
               ((pcVar14[1] != *(char *)((int)local_280 + -1) || (pcVar14[2] != *(char *)local_280))
               )) {
              FUN_10149430(param_1,param_2,puVar1,
                           "color differs (net %d %d %d %d pred %d %d %d %d)\n",
                           *(undefined1 *)pfVar17,*(undefined1 *)((int)pfVar17 + 1),
                           *(undefined1 *)((int)pfVar17 + 2),*(undefined1 *)((int)pfVar17 + 3),
                           *(undefined1 *)pfVar18,*(undefined1 *)((int)pfVar18 + 1),
                           *(undefined1 *)((int)pfVar18 + 2));
              break;
            }
            local_27c = local_27c + 1;
            local_280 = (float *)((int)local_280 + 4);
            pcVar14 = pcVar14 + 4;
          } while (local_27c < (int)uVar15);
        }
        FUN_101485e0();
        break;
      case 10:
        Error();
        break;
      default:
        goto switchD_1014a4f3_caseD_b;
      case 0xd:
        local_27c = 0;
        if (uVar15 != 0) {
          do {
            uVar6 = *(uint *)(((int)pfVar17 - (int)pfVar18) + (int)local_280);
            if (((uVar6 == 0xffffffff) ||
                (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
                piVar11 == (int *)0x0)) || (piVar11[1] != uVar6 >> 0xc)) {
              local_274 = 0;
            }
            else {
              local_274 = *piVar11;
            }
            fVar7 = *local_280;
            if (((fVar7 == -NAN) ||
                (piVar11 = (int *)(PTR_DAT_10503b80 + ((uint)fVar7 & 0xfff) * 0x10 + 4),
                piVar11 == (int *)0x0)) || (piVar11[1] != (uint)fVar7 >> 0xc)) {
              iVar12 = 0;
            }
            else {
              iVar12 = *piVar11;
            }
            if (local_274 != iVar12) {
              fVar7 = *pfVar18;
              if (((fVar7 == -NAN) ||
                  (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + ((uint)fVar7 & 0xfff) * 0x10 + 4),
                  puVar2 == (undefined4 *)0x0)) || (puVar2[1] != (uint)fVar7 >> 0xc)) {
                uVar13 = 0;
              }
              else {
                uVar13 = *puVar2;
              }
              FUN_10149430(param_1,param_2,puVar1,"EHandles differ (net) 0x%p (pred) 0x%p\n",uVar13)
              ;
              break;
            }
            local_280 = local_280 + 1;
            local_27c = local_27c + 1;
          } while (local_27c < (int)uVar15);
        }
        fVar7 = *pfVar17;
        if ((((fVar7 == -NAN) ||
             (piVar11 = (int *)(PTR_DAT_10503b80 + ((uint)fVar7 & 0xfff) * 0x10 + 4),
             piVar11 == (int *)0x0)) || (piVar11[1] != (uint)fVar7 >> 0xc)) ||
           (iVar12 = *piVar11, iVar12 == 0)) {
          FUN_101485e0();
        }
        else {
          pcVar14 = (char *)FUN_10047280();
          if (*pcVar14 == '\0') {
            p_Var19 = (__type_info_node *)&DAT_105fef00;
            this = (type_info *)___RTtypeid(iVar12);
            type_info::name(this,p_Var19);
          }
          FUN_101485e0();
        }
      }
LAB_1014afab:
      local_268 = local_268 + 1;
    } while (local_268 < iVar4);
  }
  return;
}



void __thiscall FUN_1014b000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  do {
    if ((iVar1 + 1U & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      FUN_1014a450(param_3,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void __thiscall FUN_1014b040(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar6 = 0;
  do {
    if ((iVar3 + 1U & 1 << ((byte)iVar6 & 0x1f)) != 0) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (*(int *)(param_3 + 0xc) != 0) {
        FUN_10149580(iVar6,1,*(int *)(param_3 + 0xc),&local_14);
      }
      iVar4 = local_8;
      if (local_10 < local_8 + 1) {
        FUN_1016cb60((local_8 - local_10) + 1);
      }
      local_8 = local_8 + 1;
      iVar5 = (local_8 - iVar4) + -1;
      local_4 = local_14;
      if (0 < iVar5) {
        iVar1 = local_14 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
      }
      piVar2 = (int *)(local_14 + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_3;
      }
      FUN_10149890(&local_14,param_3,iVar6);
      local_8 = 0;
      if (-1 < local_c) {
        if (local_14 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14);
          local_14 = 0;
        }
        local_10 = 0;
      }
      if ((-1 < local_c) && (local_14 != 0)) {
        local_4 = local_14;
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}



void FUN_1014b180(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int iVar5;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar5 = 0;
  if (*(int *)(unaff_ESI + 0x14) == 0) {
    iVar1 = FUN_102e4980();
    if (iVar1 != 0) {
      FUN_10149850();
    }
    *(int *)(unaff_ESI + 0x14) = iVar1;
    local_8 = 0;
    local_4 = 0;
    iVar1 = 0;
    puVar4 = &local_8;
    do {
      FUN_101495c0(iVar1,puVar4,0);
      iVar5 = iVar5 + 0x30;
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < 0x60);
    local_10 = &local_8;
    local_c = 0;
    do {
      uVar3 = *local_10;
      piVar2 = (int *)(*(int *)(unaff_ESI + 0x14) + local_c);
      iVar5 = 0;
      if (0 < piVar2[3]) {
        iVar1 = 0;
        do {
          iVar5 = iVar5 + 1;
          *(short *)(*piVar2 + iVar1 + 0x38) = (short)uVar3 - *(short *)(*piVar2 + iVar1 + 0x38);
          iVar1 = iVar1 + 0x3c;
        } while (iVar5 < piVar2[3]);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x30;
    } while (local_c < 0x60);
    uVar3 = 0;
    iVar5 = 0;
    do {
      _qsort(*(void **)(*(int *)(unaff_ESI + 0x14) + iVar5),
             *(size_t *)(*(int *)(unaff_ESI + 0x14) + 0xc + iVar5),0x3c,
             (_PtFuncCompare *)&LAB_10148710);
      uVar3 = FUN_10148ac0(uVar3);
      iVar5 = iVar5 + 0x30;
      *(undefined4 *)(unaff_ESI + 0x10) = uVar3;
    } while (iVar5 < 0x60);
    FUN_10149730();
  }
  return;
}



undefined1 FUN_1014b280(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_1014b180();
    uVar1 = 1;
  }
  return uVar1;
}



int FUN_1014b350(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) == 0)) {
    FUN_1014b180();
  }
  local_8 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x14);
    iVar2 = *(int *)(iVar1 + 0xc + local_8);
    iVar5 = 0;
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        iVar3 = *(int *)(iVar1 + local_8);
        iVar4 = FUN_102da170(*(undefined4 *)(iVar3 + 4 + iVar6),param_1);
        if (iVar4 == 0) {
          return iVar3 + iVar6;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x3c;
      } while (iVar5 < iVar2);
    }
    local_8 = local_8 + 0x30;
  } while (local_8 < 0x60);
  return 0;
}



void __thiscall FUN_1014b3e0(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(char **)(param_1 + 0x28) = param_2;
  if ((((param_2 != (char *)0x0) && (*param_2 != '\0')) && (-1 < *(int *)(DAT_1059268c + 0x30))) &&
     (param_3 == *(int *)(DAT_1059268c + 0x30))) {
    if (((DAT_105926cc & 0x1000) != 0) ||
       ((*(char **)(DAT_105926d4 + 0x24) != (char *)0x0 &&
        (**(char **)(DAT_105926d4 + 0x24) != '\0')))) {
      if ((DAT_105926cc & 0x1000) != 0) {
        uVar1 = FUN_1014b350("FCVAR_NEVER_AS_STRING",param_4);
        *(undefined4 *)(param_1 + 0x24) = uVar1;
        return;
      }
      puVar2 = *(undefined1 **)(DAT_105926d4 + 0x24);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_103b65cf;
      }
      uVar1 = FUN_1014b350(puVar2,param_4);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
    }
  }
  return;
}



undefined4 __thiscall
FUN_1014b470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  param_1[7] = param_3;
  if ((param_4 != 0) && (*(int *)(param_4 + 0x14) == 0)) {
    FUN_1014b180();
  }
  switch(*param_1) {
  default:
    FUN_1014b3e0(param_2,param_3,param_4);
    FUN_10149260(param_4);
    break;
  case 1:
    FUN_101492a0(param_2,param_4);
    break;
  case 2:
    FUN_1014b000(param_2,param_4);
    break;
  case 3:
    FUN_1014b040(param_2,param_4);
  }
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    FUN_10148800(iVar1,*(int *)(iVar1 + 0x30 + param_1[4] * 4) + param_1[2],
                 *(undefined2 *)(iVar1 + 0xc));
  }
  return param_1[6];
}



int __thiscall FUN_1014b520(int *param_1,int param_2)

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
    FUN_102e0a70();
  }
  return param_2;
}



void __thiscall FUN_1014b590(byte *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_1 & 0xfc;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  FUN_102e0870(&DAT_103b65cf);
  FUN_10108bb0();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  iVar1 = (**(code **)(*param_2 + 0x44))();
  if (iVar1 == 0) {
    uVar2 = FUN_10047280();
    Msg("No prediction datamap_t for entity %d/%s\n",param_2[0x14],uVar2);
    return;
  }
  FUN_1014b280(iVar1);
  iVar1 = FUN_1014b350(param_3,iVar1);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_10047280();
    Msg("No field \'%s\' in datamap_t for entity %d/%s\n",param_3,param_2[0x14],uVar2);
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 4) = *puVar3;
  FUN_102e0870(param_3);
  *param_1 = *param_1 | 1;
  return;
}



byte * __fastcall FUN_1014b700(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_102e0a70();
  FUN_102e0a70();
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  FUN_102daf40(param_1 + 0x2c,0,0x80);
  return param_1;
}



void __fastcall FUN_1014b760(int param_1)

{
  FUN_10354550();
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



undefined4 __fastcall FUN_1014b7c0(float *param_1)

{
  if (param_1[1] <= *param_1) {
    if (param_1[1] < param_1[2]) {
      return 1;
    }
  }
  else if (*param_1 < param_1[2]) {
    return 0;
  }
  return 2;
}



void __fastcall FUN_1014b7f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __thiscall FUN_1014b810(float *param_1,undefined4 param_2)

{
  float *in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  float local_34 [6];
  undefined1 local_1c [4];
  int aiStack_18 [6];
  
  local_34[3] = *param_1;
  local_34[4] = param_1[1];
  local_34[5] = param_1[2];
  local_34[0] = *in_EAX;
  local_34[1] = in_EAX[1];
  local_34[2] = in_EAX[2];
  if (local_34[3] <= local_34[4]) {
    iVar2 = 1;
    if (local_34[4] <= local_34[5]) goto LAB_1014b877;
  }
  else if (local_34[3] <= local_34[5]) {
LAB_1014b877:
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  if (local_34[0] <= local_34[1]) {
    iVar1 = 1;
    if (local_34[1] <= local_34[2]) goto LAB_1014b8b0;
  }
  else if (local_34[0] <= local_34[2]) {
LAB_1014b8b0:
    iVar1 = 2;
  }
  else {
    iVar1 = 0;
  }
  if (iVar2 != iVar1) {
    aiStack_18[2] = iVar2;
    local_34[iVar1] = local_34[iVar2];
    aiStack_18[3] = iVar1;
  }
  uVar3 = (uint)(iVar2 != iVar1);
  local_34[iVar2 + 3] = 0.0;
  local_34[iVar2] = 0.0;
  if (local_34[3] <= local_34[4]) {
    iVar2 = 1;
    if (local_34[4] <= local_34[5]) goto LAB_1014b90c;
  }
  else if (local_34[3] <= local_34[5]) {
LAB_1014b90c:
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  if (local_34[0] <= local_34[1]) {
    iVar1 = 1;
    if (local_34[2] < local_34[1]) goto LAB_1014b94a;
  }
  else if (local_34[2] < local_34[0]) {
    iVar1 = 0;
    goto LAB_1014b94a;
  }
  iVar1 = 2;
LAB_1014b94a:
  if (iVar2 != iVar1) {
    aiStack_18[uVar3 * 2 + 2] = iVar2;
    aiStack_18[uVar3 * 2 + 3] = iVar1;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 != 0) {
    do {
      iVar2 = aiStack_18[uVar3 * 2];
      iVar1 = aiStack_18[uVar3 * 2 + 1];
      uVar3 = uVar3 - 1;
      FUN_1034a5e0(param_2,iVar2,local_34 + 3);
      FUN_1034a5e0(param_2,iVar1,local_1c);
      FUN_1034a600(local_1c,iVar2,param_2);
      local_34[0] = -local_34[3];
      local_34[1] = -local_34[4];
      local_34[2] = -local_34[5];
      FUN_1034a600(local_34,iVar1,param_2);
    } while (0 < (int)uVar3);
  }
  return;
}



void FUN_1014b9d0(void)

{
  int iVar1;
  int unaff_ESI;
  undefined1 local_400 [1024];
  
  FUN_102db010(local_400);
  iVar1 = FUN_102da3c0(local_400,"models/",7);
  if (iVar1 == 0) {
    FUN_102db010();
  }
  else {
    FUN_102db0e0();
  }
  iVar1 = FUN_102da090();
  if ((iVar1 < 4) || (iVar1 = FUN_102da170(iVar1 + -4 + unaff_ESI,&DAT_104021d8), iVar1 != 0)) {
    FUN_102da8e0();
    return;
  }
  return;
}



void __thiscall FUN_1014ba60(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  
  iVar2 = FUN_102da170(param_3,"model");
  if (iVar2 == 0) {
    FUN_1014b9d0();
    return;
  }
  iVar2 = FUN_102da170(param_3,"ragdoll");
  if (iVar2 == 0) {
    FUN_1014b9d0();
    *(undefined1 *)(param_2 + 0x424) = 1;
    return;
  }
  iVar2 = FUN_102da170(param_3,"motiondisabled");
  if (iVar2 == 0) {
    *(undefined1 *)(param_2 + 0x426) = 1;
    return;
  }
  iVar2 = FUN_102da170(param_3,"offset");
  if (iVar2 == 0) {
    FUN_1016c8c0(param_2,param_4);
    return;
  }
  iVar2 = FUN_102da170(param_3,"health");
  if (iVar2 == 0) {
    dVar4 = _atof(param_4);
    *(float *)(param_2 + 0x418) = (float)dVar4;
    return;
  }
  iVar2 = FUN_102da170(param_3,"fadetime");
  if (iVar2 == 0) {
    dVar4 = _atof(param_4);
    *(float *)(param_2 + 0x40c) = (float)dVar4;
    if (*(char *)(param_1 + 0xc) == '\0') {
      *(undefined4 *)(param_2 + 0x420) = 1;
      return;
    }
  }
  else {
    iVar2 = FUN_102da170(param_3,"fademindist");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x410) = (float)dVar4;
      return;
    }
    iVar2 = FUN_102da170(param_3,"fademaxdist");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x414) = (float)dVar4;
      return;
    }
    iVar2 = FUN_102da170(param_3,"debris");
    if (iVar2 == 0) {
      lVar3 = _atol(param_4);
      *(uint *)(param_2 + 0x420) = ((lVar3 < 1) - 1 & 0xfffffffd) + 4;
      *(undefined1 *)(param_1 + 0xc) = 1;
      return;
    }
    iVar2 = FUN_102da170(param_3,"burst");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x41c) = (float)dVar4;
      return;
    }
    iVar2 = FUN_102da170(param_3,"placementbone");
    if (iVar2 == 0) {
      FUN_102db010(param_2 + 0x20c,param_4,0x200);
      *(undefined1 *)(param_2 + 0x425) = 1;
      return;
    }
    iVar2 = FUN_102da170(param_3,"placementattachment");
    if (iVar2 == 0) {
      FUN_102db010(param_2 + 0x20c,param_4,0x200);
      *(undefined1 *)(param_2 + 0x425) = 0;
      return;
    }
    iVar2 = FUN_102da170(param_3,"multiplayer_break");
    if (iVar2 == 0) {
      cVar1 = FUN_1000d7d0(param_4,"server");
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 0x428) = 1;
        return;
      }
      cVar1 = FUN_1000d7d0(param_4,"client");
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 0x428) = 2;
      }
    }
  }
  return;
}



undefined4 FUN_1014bdb0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = *(float *)(DAT_10592834 + 0x2c);
  if (param_3 * param_2 * param_1 < fVar1 * fVar1 * fVar1) {
    return 3;
  }
  uVar2 = 2;
  if (8.0 <= param_4) {
    uVar2 = 1;
  }
  return uVar2;
}



uint FUN_1014be00(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 extraout_var;
  uint uVar6;
  undefined4 unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  char cVar10;
  undefined1 auStack_7e [2];
  float fStack_7c;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [4];
  float fStack_34;
  float fStack_24;
  float fStack_14;
  
  cVar10 = (char)((uint)unaff_EBP >> 0x18);
  iVar2 = FUN_10037b30("DoorHandleBone");
  uVar3 = FUN_10037b30("DoorHandleBoneLeft");
  if ((-1 < iVar2) && (-1 < (int)uVar3)) {
    piVar1 = (int *)(param_1 + 4);
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x80))("RightHandle");
    uVar5 = (**(code **)(*piVar1 + 0x80))("LeftHandle");
    uVar3 = FUN_10039e20("handles");
    uVar6 = uVar5;
    if (-1 < (int)uVar3) {
      uVar3 = FUN_10039dd0(uVar3);
      if (uVar3 == 0) {
        cVar10 = '\0';
      }
      else if (uVar3 == 2) {
        uVar3 = uVar4;
        uVar6 = uVar4;
        uVar4 = uVar5;
      }
    }
    if (((-1 < (int)uVar4) && (-1 < (int)uVar6)) && (cVar10 != '\0')) {
      (**(code **)(*piVar1 + 0x84))(uVar4,auStack_38);
      (**(code **)(*piVar1 + 0x84))(uVar6,auStack_40);
      uVar3 = FUN_10044a00(0x3c23d70a);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_10044a00(0x3c23d70a);
        if ((char)uVar3 == '\0') {
          FUN_1001e3f0(auStack_7e + -6,&fStack_54,0,0);
          fStack_6c = unaff_EDI - fStack_24;
          fStack_68 = unaff_ESI - fStack_14;
          fStack_64 = fStack_34 - fStack_7c;
          FUN_1034a2e0(&fStack_6c);
          fStack_60 = unaff_EDI - fStack_24;
          fStack_5c = unaff_ESI - fStack_14;
          fStack_58 = fStack_34 - fStack_7c;
          fVar7 = (float10)FUN_1001c5d0();
          fVar9 = (float)fVar7;
          fVar8 = (float10)FUN_1001c5d0();
          fVar7 = (float10)fVar9;
          uVar3 = CONCAT22(extraout_var,
                           (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                           (ushort)(fVar8 == fVar7) << 0xe);
          if (fVar8 >= fVar7) {
            fVar9 = fStack_54 * fStack_6c + fStack_50 * fStack_68 + fStack_4c * fStack_64;
            uVar3 = CONCAT22(extraout_var,
                             (ushort)(fVar9 < 0.0) << 8 | (ushort)NAN(fVar9) << 10 |
                             (ushort)(fVar9 == 0.0) << 0xe);
            if (fVar9 >= 0.0 && (fVar9 == 0.0) == 0) {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



void __thiscall FUN_1014c050(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1014c0ab;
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
LAB_1014c0ab:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x42c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



uint FUN_1014c0e0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  code *pcVar9;
  float *pfVar10;
  int iVar11;
  undefined **ppuVar12;
  float10 fVar13;
  float fVar14;
  int *piStack_30;
  char *pcStack_2c;
  undefined **ppuStack_28;
  undefined **local_24;
  undefined4 uStack_4;
  
  local_24 = &PTR_PTR_10509ebc;
  ppuStack_28 = &PTR_PTR_104fb16c;
  pcStack_2c = (char *)0x0;
  piStack_30 = param_1;
  piVar3 = (int *)___RTDynamicCast();
  if (piVar3 == (int *)0x0) {
    return 3;
  }
  local_24 = (undefined **)&DAT_103b65cf;
  ppuStack_28 = (undefined **)&DAT_104023b4;
  pcStack_2c = (char *)0x1014c133;
  local_24 = (undefined **)FUN_102df740();
  if ((local_24 != (undefined **)0x0) && (*(char *)local_24 != '\0')) {
    ppuStack_28 = (undefined **)param_1;
    pcStack_2c = (char *)0x1014c145;
    uVar4 = FUN_1014c5e0();
    if ((uVar4 != 0) && (uVar4 != 1)) {
      return uVar4;
    }
  }
  local_24 = (undefined **)0xbf800000;
  ppuStack_28 = (undefined **)0x104023a8;
  pcStack_2c = (char *)0x1014c16c;
  FUN_102deb90();
  local_24 = (undefined **)0x1014c171;
  iVar5 = FUN_10362b70();
  if (iVar5 != -1) {
    local_24 = (undefined **)CONCAT31((int3)((uint)iVar5 >> 8),iVar5 != 0);
    ppuStack_28 = (undefined **)0x1014c185;
    (**(code **)(*piVar3 + 0x70))();
  }
  local_24 = (undefined **)0xbf800000;
  ppuStack_28 = (undefined **)0x1040239c;
  pcStack_2c = (char *)0x1014c19b;
  FUN_102deb90();
  local_24 = (undefined **)0x1014c1a0;
  iVar5 = FUN_10362b70();
  if (iVar5 != -1) {
    local_24 = (undefined **)CONCAT31((int3)((uint)iVar5 >> 8),iVar5 != 0);
    ppuStack_28 = (undefined **)0x1014c1b4;
    (**(code **)(*piVar3 + 0x74))();
  }
  local_24 = (undefined **)0x1014c1bd;
  iVar5 = (**(code **)(*piVar3 + 0x4c))();
  if (iVar5 == 0) {
    local_24 = (undefined **)0x0;
  }
  else {
    local_24 = (undefined **)0x1014c1cd;
    local_24 = (undefined **)(**(code **)(*piVar3 + 0x4c))();
  }
  ppuStack_28 = (undefined **)0x1040238c;
  pcStack_2c = (char *)0x1014c1da;
  local_24 = (undefined **)FUN_102df740();
  if ((local_24 == (undefined **)0x0) || (*(char *)local_24 == '\0')) {
    pcVar9 = *(code **)(*piVar3 + 0x48);
    local_24 = (undefined **)0x0;
  }
  else {
    iVar5 = *piVar3;
    ppuStack_28 = (undefined **)0x1014c1ee;
    local_24 = (undefined **)FUN_100ebd80();
    pcVar9 = *(code **)(iVar5 + 0x48);
  }
  ppuStack_28 = (undefined **)0x1014c202;
  (*pcVar9)();
  iVar5 = *piVar3;
  ppuStack_28 = (undefined **)0x1014c20e;
  ppuStack_28 = (undefined **)(**(code **)(iVar5 + 0x84))();
  pcStack_2c = "physicsmode";
  piStack_30 = (int *)0x1014c21b;
  ppuStack_28 = (undefined **)FUN_102dea20();
  pcStack_2c = "j";
  (**(code **)(iVar5 + 0x80))();
  pcStack_2c = (char *)0x0;
  piStack_30 = (int *)0x104021fc;
  piVar6 = (int *)FUN_102df740();
  if (piVar6 != (int *)0x0) {
    pcStack_2c = "server";
    uStack_4 = 0;
    piStack_30 = piVar6;
    iVar5 = FUN_102da170();
    if (iVar5 == 0) {
      uStack_4 = 1;
    }
    else {
      pcStack_2c = "client";
      piStack_30 = piVar6;
      iVar5 = FUN_102da170();
      if (iVar5 == 0) {
        uStack_4 = 2;
      }
      else {
        pcStack_2c = "both";
        piStack_30 = piVar6;
        cVar2 = FUN_1000d7d0();
        if (cVar2 != '\0') {
          uStack_4 = 3;
        }
      }
    }
    pcStack_2c = (char *)uStack_4;
    piStack_30 = (int *)0x1014c2a5;
    (**(code **)(*piVar3 + 0x88))();
  }
  puVar1 = (undefined4 *)*piVar3;
  pcStack_2c = (char *)0x1014c2ae;
  fVar13 = (float10)(*(code *)puVar1[4])();
  pcStack_2c = (char *)(float)fVar13;
  piStack_30 = (int *)0x10402378;
  fVar13 = (float10)FUN_102deb90();
  pcStack_2c = (char *)(float)fVar13;
  piStack_30 = (int *)0x1014c2c9;
  (*(code *)*puVar1)();
  iVar5 = *piVar3;
  piStack_30 = (int *)0x1014c2d2;
  fVar13 = (float10)(**(code **)(iVar5 + 0x14))();
  piStack_30 = (int *)(float)fVar13;
  fVar13 = (float10)FUN_102deb90("dmg.club");
  piStack_30 = (int *)(float)fVar13;
  (**(code **)(iVar5 + 4))();
  iVar5 = *piVar3;
  fVar13 = (float10)(**(code **)(iVar5 + 0x18))();
  fVar13 = (float10)FUN_102deb90("dmg.explosive",(float)fVar13);
  (**(code **)(iVar5 + 8))((float)fVar13);
  iVar5 = *piVar3;
  fVar13 = (float10)(**(code **)(iVar5 + 0x1c))();
  fVar13 = (float10)FUN_102deb90("dmg.fire",(float)fVar13);
  fVar14 = (float)fVar13;
  (**(code **)(iVar5 + 0xc))();
  cVar2 = FUN_10012b40(param_1,"prop_physics_override");
  if ((cVar2 == '\0') && (cVar2 = FUN_10012b40(param_1,"prop_dynamic_override"), cVar2 == '\0')) {
    iVar5 = *param_1;
    uVar7 = (**(code **)(iVar5 + 0x1c4))();
    uVar7 = FUN_102dea20("health",uVar7);
    (**(code **)(iVar5 + 0x1c0))(uVar7);
    iVar5 = *piVar3;
    fVar13 = (float10)(**(code **)(iVar5 + 0x2c))();
    fVar13 = (float10)FUN_102deb90("explosive_damage",(float)fVar13);
    (**(code **)(iVar5 + 0x24))((float)fVar13);
    iVar5 = *piVar3;
    (**(code **)(iVar5 + 0x3c))();
    fVar13 = (float10)FUN_102deb90();
    (**(code **)(iVar5 + 0x38))((float)fVar13);
    uVar7 = (**(code **)(*piVar3 + 0x44))();
    pcVar8 = (char *)FUN_102df740("explosion_buildup",uVar7);
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      pcVar9 = *(code **)(*piVar3 + 0x40);
    }
    else {
      iVar5 = *piVar3;
      FUN_100ebd80();
      pcVar9 = *(code **)(iVar5 + 0x40);
    }
    (*pcVar9)();
  }
  iVar5 = (**(code **)(*piVar3 + 0x54))();
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar3 + 0x54))();
  }
  pcVar8 = (char *)FUN_102df740("breakable_model",uVar7);
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
    pcVar9 = *(code **)(*piVar3 + 0x50);
    uVar7 = 0;
  }
  else {
    iVar5 = *piVar3;
    uVar7 = FUN_100ebd80(pcVar8);
    pcVar9 = *(code **)(iVar5 + 0x50);
  }
  (*pcVar9)(uVar7);
  iVar5 = *piVar3;
  uVar7 = (**(code **)(iVar5 + 0x5c))();
  uVar7 = FUN_102dea20("breakable_skin",uVar7);
  (**(code **)(iVar5 + 0x58))(uVar7);
  iVar5 = *piVar3;
  (**(code **)(iVar5 + 100))();
  uVar7 = FUN_102dea20();
  (**(code **)(iVar5 + 0x60))(uVar7);
  pfVar10 = (float *)FUN_10019fa0();
  *pfVar10 = (float)param_1[0x82] - (float)param_1[0x7f];
  pfVar10[1] = (float)param_1[0x83] - (float)param_1[0x80];
  pfVar10[2] = (float)param_1[0x84] - (float)param_1[0x81];
  pcStack_2c = (char *)pfVar10[1];
  piStack_30 = (int *)*pfVar10;
  ppuStack_28 = (undefined **)pfVar10[2];
  if ((float)pcStack_2c <= (float)piStack_30) {
    iVar5 = 1;
    if ((float)pcStack_2c < (float)ppuStack_28) goto LAB_1014c513;
  }
  else if ((float)piStack_30 < (float)ppuStack_28) {
    iVar5 = 0;
    goto LAB_1014c513;
  }
  iVar5 = 2;
LAB_1014c513:
  iVar11 = *piVar3;
  (&piStack_30)[iVar5] = (int *)0x3f800000;
  FUN_103639d0((double)((float)ppuStack_28 * (float)pcStack_2c * (float)piStack_30 * 0.0009765625));
  FUN_10362b70();
  (**(code **)(iVar11 + 0x68))();
  iVar5 = 0;
  ppuVar12 = &PTR_s_physgun_interactions_1050a250;
  do {
    if ((((*ppuVar12 != (undefined *)0x0) && (iVar11 = FUN_102de890(*ppuVar12,0), iVar11 != 0)) &&
        (pcVar8 = (char *)FUN_102df740(ppuVar12[1],&DAT_103b65cf), pcVar8 != (char *)0x0)) &&
       ((*pcVar8 != '\0' && (iVar11 = FUN_102da170(pcVar8,ppuVar12[2]), iVar11 == 0)))) {
      (**(code **)(*piVar3 + 0x78))(iVar5);
    }
    ppuVar12 = ppuVar12 + 3;
    iVar5 = iVar5 + 1;
  } while ((int)ppuVar12 < 0x1050a340);
  uVar4 = 1;
  if (fVar14 != 1.4013e-45) {
    iVar5 = FUN_102dea20("allowstatic",0);
    uVar4 = (uint)(iVar5 != 0);
  }
  return uVar4;
}



undefined4 __thiscall FUN_1014c5e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 2;
  }
  piVar1 = (int *)___RTDynamicCast(param_2,0,&PTR_PTR_104fb16c,&PTR_PTR_10509ebc,0);
  if ((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 3;
  }
  iVar2 = FUN_102de890(param_3,0);
  if (iVar2 == 0) {
    uVar3 = FUN_102b4420(param_3);
    uVar3 = FUN_10047280(uVar3);
    Warning("%s \'%s\' has a base specified as \'%s\', but there is no matching entry in propdata.txt.\n"
            ,uVar3);
    return 3;
  }
  iVar4 = (**(code **)(*piVar1 + 0x94))();
  if (iVar4 == 0) {
    iVar4 = *piVar1;
    uVar3 = FUN_100ebd80(param_3);
    (**(code **)(iVar4 + 0x90))(uVar3);
  }
  uVar3 = FUN_1014c0e0(param_2,iVar2,iVar2);
  return uVar3;
}



undefined4 __thiscall FUN_1014c6b0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = 0;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = FUN_102da260(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar6),param_2,
                           (int)pcVar2 - (int)(param_2 + 1));
      if (iVar3 == 0) break;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x18;
    } while (iVar5 < iVar4);
  }
  if (iVar5 == iVar4) {
    return 0;
  }
  iVar5 = iVar5 * 0x18;
  if (param_3 == -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10 + iVar5) + -1;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10 + iVar5) + -1;
    if (param_3 < iVar4) {
      iVar4 = param_3;
    }
  }
  iVar4 = RandomInt(0,iVar4);
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 4 + iVar5) + iVar4 * 4);
}



void FUN_1014c770(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_12 [14];
  int *piStack_4;
  
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x10))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(iVar2);
    cVar1 = (**(code **)(*piVar3 + 8))();
    while (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar3 + 4))();
      iVar2 = FUN_102da170(uVar4,"break");
      if (iVar2 == 0) {
        iVar2 = piStack_4[3];
        if (piStack_4[1] < iVar2 + 1) {
          FUN_1014c050((iVar2 - piStack_4[1]) + 1);
        }
        piStack_4[3] = piStack_4[3] + 1;
        iVar5 = (piStack_4[3] - iVar2) + -1;
        piStack_4[4] = *piStack_4;
        if (0 < iVar5) {
          iVar6 = *piStack_4 + iVar2 * 0x42c;
          FUN_102dafa0(iVar6 + 0x42c,iVar6,iVar5 * 0x42c);
        }
        (**(code **)(*piVar3 + 0x1c))(iVar2 * 0x42c + *piStack_4,auStack_12 + -6);
      }
      else {
        (**(code **)(*piVar3 + 0x24))();
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*DAT_10591b18 + 0xa0))(piVar3);
  }
  return;
}



void FUN_1014c890(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 char param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  float10 fVar10;
  int *unaff_retaddr;
  undefined1 *puVar11;
  undefined4 uVar12;
  int *piStack_5fc;
  float fVar13;
  float fStack_5f0;
  float fStack_5ec;
  int *piStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  int iStack_5dc;
  int *piStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  int iStack_5c0;
  int *piStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
  int aiStack_5b0 [4];
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  int iStack_588;
  int iStack_584;
  int local_580;
  undefined4 uStack_57c;
  int aiStack_578 [2];
  undefined1 auStack_570 [12];
  undefined1 auStack_564 [48];
  undefined1 auStack_534 [48];
  int aiStack_504 [26];
  undefined1 auStack_49c [104];
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  undefined1 auStack_428 [512];
  undefined1 uStack_228;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  
  local_580 = *(int *)(DAT_105928c4 + 0x30);
  if (local_580 != -1) {
    if (DAT_10592814 != *(int *)(PTR_DAT_10503500 + 4)) {
      DAT_10592810 = 0;
      DAT_10592814 = *(int *)(PTR_DAT_10503500 + 4);
    }
    if (local_580 <= DAT_10592810) {
      return;
    }
  }
  if (param_6 == '\0') {
    iVar2 = *(int *)(DAT_1059287c + 0x30);
  }
  else {
    iVar2 = -1;
  }
  if ((iVar2 != -1) && ((param_5 == -1 || (iVar2 < param_5)))) {
    param_5 = iVar2;
  }
  piStack_5fc = param_1;
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x10))();
  if (iVar2 != 0) {
    fStack_5a0 = 0.0;
    piStack_5d8 = param_3;
    piStack_5bc = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piStack_5d8 = (int *)(**(code **)(*param_1 + 0x44))();
    }
    if ((piStack_5d8 != (int *)0x0) &&
       (piStack_5bc = (int *)(**(code **)(*piStack_5d8 + 0xa0))(), piStack_5bc != (int *)0x0)) {
      fStack_5a0 = (float)(**(code **)(piStack_5bc[1] + 0x90))();
    }
    FUN_10168220();
    iVar2 = (**(code **)(*DAT_1054ca28 + 4))(param_1);
    if (iVar2 != 0) {
      uVar12 = 0;
      uVar3 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar2,0);
      FUN_10167bb0(uVar3,uVar12);
    }
    piStack_5bc = DAT_105ebd0c;
    fStack_5b8 = DAT_105ebd10;
    fStack_5b4 = DAT_105ebd14;
    iVar2 = FUN_1002a120(auStack_49c,"placementOrigin");
    if (iVar2 + 1 < 1) {
      FUN_1034b000(&DAT_105ebd18,auStack_534);
    }
    else {
      FUN_1000dac0(auStack_49c,iVar2,auStack_534);
      FUN_1034a5e0(auStack_534,3,&piStack_5bc);
    }
    iStack_584 = 0;
    local_580 = 0;
    uStack_57c = 0;
    aiStack_578[0] = 0;
    aiStack_578[1] = 0;
    FUN_1014c770(&iStack_584,param_1,param_1[5],param_1[6]);
    if (aiStack_578[0] == 0) {
      if ((((param_3 != (int *)0x0) &&
           (piVar9 = (int *)___RTDynamicCast(param_3,0,&PTR_PTR_104fb16c,&PTR_PTR_10509ebc,0),
           piVar9 != (int *)0x0)) && (iVar2 = (**(code **)(*piVar9 + 0x54))(), iVar2 != 0)) &&
         (iVar2 = (**(code **)(*piVar9 + 100))(), iVar2 != 0)) {
        iVar4 = 0;
        iVar2 = (**(code **)(*piVar9 + 100))();
        if (0 < iVar2) {
          do {
            if ((param_3 != (int *)0xffffffff) && ((int)param_3 <= iVar4)) break;
            uVar3 = (**(code **)(*piVar9 + 0x6c))(0x200);
            uVar12 = (**(code **)(*piVar9 + 0x54))(uVar3);
            uVar3 = FUN_1014c6b0(uVar12,uVar3);
            FUN_102db010(auStack_428,uVar3);
            uStack_1c = 0x3f800000;
            fVar10 = (float10)RandomFloat(0x40a00000,0x41200000);
            fStack_28 = (float)fVar10;
            uStack_24 = 0;
            uStack_20 = 0;
            iStack_18 = param_1[5];
            uStack_14 = 1;
            uStack_10 = 0;
            uStack_e = 0;
            uStack_228 = 0;
            uStack_f = 0;
            puVar8 = (undefined4 *)FUN_1007db50();
            piStack_5e8 = (int *)*puVar8;
            fStack_5e4 = (float)puVar8[1];
            fStack_5e0 = (float)puVar8[2];
            iVar2 = FUN_1014b7c0();
            piStack_5d8 = (int *)0x0;
            fStack_5d4 = 0.0;
            fStack_5d0 = 0.0;
            aiStack_5b0[0] = 0x3f800000;
            aiStack_5b0[1] = 0x3f800000;
            aiStack_5b0[2] = 0x3f800000;
            aiStack_5b0[iVar2 + -10] = 0x3f000000;
            aiStack_5b0[iVar2] = 0x3f000000;
            FUN_100c47f0(&piStack_5d8,aiStack_5b0,&fStack_434);
            pfVar7 = (float *)*param_1;
            fStack_5cc = fStack_434 - *pfVar7;
            fStack_5c8 = fStack_430 - pfVar7[1];
            fStack_5c4 = fStack_42c - pfVar7[2];
            FUN_1034a2e0(&fStack_5cc);
            fStack_598 = (float)param_1[5];
            fStack_5a0 = fStack_5cc * fStack_598;
            fStack_59c = fStack_5c8 * fStack_598;
            fStack_598 = fStack_598 * fStack_5c4;
            (**(code **)(*param_3 + 0x30))();
            uVar3 = (**(code **)(*piVar9 + 0x5c))();
            iVar2 = FUN_10142a30(iStack_5dc,&fStack_434,&fStack_434,aiStack_5b0 + -0x11,&fStack_5a0,
                                 &DAT_105ebd0c,uVar3,param_1);
            if (iVar2 == 0) {
              DevWarning("PropBreakableCreateAll: Could not create model %s\n",auStack_428);
            }
            else {
              pfVar7 = (float *)FUN_1007db50();
              fStack_594 = *pfVar7;
              fStack_590 = pfVar7[1];
              fStack_58c = pfVar7[2];
              FUN_1034b000(aiStack_5b0 + -0x11,auStack_564);
              FUN_1014b810(auStack_564);
              FUN_1034a390(auStack_564,aiStack_5b0 + -0x11);
              if (*(int **)(iVar2 + 0x164) != (int *)0x0) {
                (**(code **)(**(int **)(iVar2 + 0x164) + 0xc0))(auStack_570,0);
                (**(code **)(**(int **)(iVar2 + 0x164) + 0xb8))(aiStack_578,&piStack_5fc,1);
              }
              FUN_1004a150(aiStack_5b0 + -0x11);
              if ((*(uint *)(iStack_5dc + 0xb8) >> 4 & 1) != 0) {
                FUN_10019360(0x10);
              }
            }
            iVar4 = iVar4 + 1;
            iVar2 = (**(code **)(*piVar9 + 100))();
          } while (iVar4 < iVar2);
        }
      }
    }
    else {
      iVar2 = 0;
      if (0 < aiStack_578[0]) {
        piVar9 = (int *)(iStack_584 + 0x428);
        do {
          iVar4 = (**(code **)(*DAT_1054ca28 + 8))(piVar9 + -0x107);
          if (iVar4 < 1) {
            Warning("Unable to create non-precached breakmodel %s\n",piVar9 + -0x107);
          }
          else if ((*(int *)(PTR_DAT_10503500 + 0x14) < 2) ||
                  ((*piVar9 != 1 && (((char)param_5 != '\0' || (*piVar9 != 0)))))) {
            if (((iStack_588 != -1) && (iStack_588 < DAT_10592810)) ||
               ((param_3 != (int *)0xffffffff && ((int)param_3 <= iVar2)))) break;
            FUN_1034d780(param_1[1],*param_1,auStack_564);
            FUN_10168220();
            iVar4 = (**(code **)(*DAT_1054ca28 + 4))(iVar4);
            if (iVar4 != 0) {
              uVar12 = 0;
              uVar3 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar4,0);
              FUN_10167bb0(uVar3,uVar12);
            }
            iVar4 = iStack_5c0;
            DAT_10592810 = DAT_10592810 + 1;
            fStack_5d0 = DAT_105ebd14;
            pfVar7 = (float *)param_1[1];
            piStack_5d8 = DAT_105ebd0c;
            fStack_5d4 = DAT_105ebd10;
            fStack_5cc = *pfVar7;
            fStack_5c8 = pfVar7[1];
            fStack_5c4 = pfVar7[2];
            if ((iStack_5c0 == 0) || ((char)piVar9[-0x87] == '\0')) {
              iVar4 = FUN_1002a120(aiStack_504,"placementOrigin");
              piStack_5e8 = piStack_5bc;
              fStack_5e4 = fStack_5b8;
              fStack_5e0 = fStack_5b4;
              if (0 < iVar4 + 1) {
                FUN_1000dac0(aiStack_504,iVar4,auStack_534);
                FUN_1034a5e0(auStack_534,3,&piStack_5e8);
                piStack_5e8 = (int *)((float)piStack_5e8 - (float)piStack_5bc);
                fStack_5e4 = fStack_5e4 - fStack_5b8;
                fStack_5e0 = fStack_5e0 - fStack_5b4;
              }
              fStack_594 = (float)piVar9[-0x10a] - (float)piStack_5e8;
              fStack_590 = (float)piVar9[-0x109] - fStack_5e4;
              fStack_58c = (float)piVar9[-0x108] - fStack_5e0;
              FUN_1034a440(&fStack_594,auStack_564,&piStack_5d8);
            }
            else if (*(char *)((int)piVar9 + -3) == '\0') {
              iVar5 = FUN_1002a120(aiStack_504,piVar9 + -0x87);
              if (0 < iVar5 + 1) {
                (**(code **)(*(int *)(iVar4 + 4) + 0x84))(iVar5 + 1,auStack_564);
                FUN_1034a390(auStack_564,&fStack_5cc);
              }
            }
            else {
              iVar4 = FUN_10037b30(piVar9 + -0x87);
              if (-1 < iVar4) {
                FUN_1003c160(iVar4,&piStack_5d8,&fStack_5cc);
                FUN_1034d780(&fStack_5cc,&piStack_5d8,auStack_564);
              }
            }
            piVar6 = (int *)param_1[2];
            aiStack_5b0[0] = *piVar6;
            aiStack_5b0[1] = piVar6[1];
            aiStack_5b0[2] = piVar6[2];
            if (unaff_retaddr != (int *)0x0) {
              (**(code **)(*unaff_retaddr + 0xd8))(&piStack_5d8,aiStack_5b0);
            }
            iVar4 = iStack_5dc;
            iVar5 = aiStack_5b0[3];
            if (*(int *)(aiStack_504[0] + 0xe0) < aiStack_5b0[3]) {
              iVar5 = 0;
            }
            piVar6 = (int *)FUN_10142a30(iStack_5dc,piVar9 + -0x10a,&piStack_5d8,&fStack_5cc,
                                         aiStack_5b0,param_1[3],iVar5,param_1);
            if (piVar6 != (int *)0x0) {
              if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0xb8) >> 4 & 1) != 0)) {
                FUN_10019360(0x10);
              }
              if ((float)piVar9[-3] != 0.0) {
                pfVar7 = (float *)*param_1;
                fVar13 = (float)piStack_5d8 - *pfVar7;
                fStack_5f0 = fStack_5d4 - pfVar7[1];
                fStack_5ec = fStack_5d0 - pfVar7[2];
                cVar1 = FUN_100197d0(&DAT_105ebd0c);
                if (cVar1 != '\0') {
                  puVar11 = auStack_570;
                  (**(code **)(*piVar6 + 0x110))(puVar11,pfVar7);
                  pfVar7 = (float *)FUN_1000e630(puVar11,pfVar7);
                  fVar13 = *pfVar7;
                  fStack_5f0 = pfVar7[1];
                  fStack_5ec = pfVar7[2];
                }
                FUN_1034a2e0(aiStack_5b0 + -0x11);
                fStack_598 = (float)piVar9[-3];
                fStack_5a0 = fVar13 * fStack_598;
                fStack_59c = fStack_5f0 * fStack_598;
                fStack_598 = fStack_598 * fStack_5ec;
                FUN_10019e90(&fStack_5a0);
              }
              if ((*(char *)((int)piVar9 + -2) != '\0') && ((int *)piVar6[0x59] != (int *)0x0)) {
                (**(code **)(*(int *)piVar6[0x59] + 0x3c))(0);
              }
            }
            FUN_10167ca0();
            FUN_100918b0();
            FUN_100918b0();
            FUN_100918b0();
          }
          iVar2 = iVar2 + 1;
          piVar9 = piVar9 + 0x10b;
        } while (iVar2 < aiStack_578[0]);
      }
    }
    FUN_100918b0();
    FUN_10167ca0();
    FUN_100918b0();
    FUN_100918b0();
    FUN_100918b0();
  }
  return;
}



int __thiscall FUN_1014d260(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10355590((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1 + 0x18,iVar1,iVar2 * 0x18);
  }
  iVar2 = *param_1 + param_2 * 0x18;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  return param_2;
}



void __fastcall FUN_1014d2e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[3] + -1;
  if (iVar3 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar4 = iVar3 * 0x18;
  do {
    iVar2 = *(int *)(*param_1 + 0xc + iVar4);
    piVar1 = (int *)(*param_1 + 4 + iVar4);
    piVar1[3] = 0;
    if (-1 < iVar2) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar2 = *piVar1;
    piVar1[4] = iVar2;
    if (-1 < piVar1[2]) {
      if (iVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + -0x18;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



void __fastcall FUN_1014d380(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = FUN_102de0e0(0x24);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102de100("PropDatafile");
  }
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  if (DAT_1054ca38 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_1054ca38 + 4;
  }
  cVar4 = FUN_102dff80(iVar5,"scripts/propdata.txt",0);
  if (cVar4 == '\0') {
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar5 = FUN_102de890("BreakableModels",0);
  if ((iVar5 != 0) && (iVar5 = FUN_102dde40(), iVar5 != 0)) {
    do {
      iVar5 = FUN_1014d260(*(undefined4 *)(param_1 + 0x20));
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 0x18);
      uVar6 = FUN_102ddbb0();
      uVar6 = FUN_100ebd80(uVar6);
      *puVar1 = uVar6;
      iVar5 = FUN_102dde40();
      if (iVar5 != 0) {
        do {
          uVar6 = FUN_102ddbb0();
          uVar6 = FUN_100ebd80(uVar6);
          iVar5 = puVar1[4];
          if ((int)puVar1[2] < iVar5 + 1) {
            FUN_1016cb60((iVar5 - puVar1[2]) + 1);
          }
          puVar1[4] = puVar1[4] + 1;
          iVar3 = puVar1[1];
          iVar7 = (puVar1[4] - iVar5) + -1;
          puVar1[5] = iVar3;
          if (0 < iVar7) {
            iVar3 = iVar3 + iVar5 * 4;
            FUN_102dafa0(iVar3 + 4,iVar3,iVar7 * 4);
          }
          puVar2 = (undefined4 *)(puVar1[1] + iVar5 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar6;
          }
          FUN_10047260(uVar6);
          iVar5 = FUN_102dde50();
        } while (iVar5 != 0);
      }
      iVar5 = FUN_102dde50();
    } while (iVar5 != 0);
  }
  return;
}



undefined4 __thiscall FUN_1014d500(undefined4 param_1,byte param_2)

{
  FUN_10216a40();
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1014d530(void)

{
  FUN_1014d2e0();
  FUN_1014d380();
  return;
}



void __thiscall FUN_1014d560(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = (int *)(**(code **)*param_2)();
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x14))(iVar3);
      cVar1 = FUN_1027a840();
      if (cVar1 != '\0') {
        uVar4 = (**(code **)(*param_1 + 0xc))();
        FUN_1027aa20(uVar4);
      }
    }
  }
  return;
}



bool FUN_1014d780(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da3a0(param_1,param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_100da670(param_1,param_2,"scale",0x3f800000);
  return cVar1 != '\0';
}



undefined4 FUN_1014d7e0(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x3c))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_1014d800(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  
  if (param_2 != 0) {
    piVar2 = (int *)FUN_100da510(param_2);
    piVar3 = (int *)FUN_1005dfb0(0xffffffff);
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x110))();
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x110))();
      FUN_100da490((float)param_1[3] *
                   SQRT((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                        (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                        (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)));
      cVar1 = FUN_1027a840();
      if (cVar1 != '\0') {
        uVar6 = (**(code **)(*param_1 + 0xc))();
        FUN_1027aa20(uVar6);
      }
    }
  }
  return;
}



void __fastcall FUN_1014da20(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 != 0) {
    FUN_100da490((float)param_1[3] *
                 SQRT(*(float *)(iVar2 + 0xd8) * *(float *)(iVar2 + 0xd8) +
                      *(float *)(iVar2 + 0xdc) * *(float *)(iVar2 + 0xdc) +
                      *(float *)(iVar2 + 0xe0) * *(float *)(iVar2 + 0xe0)));
    cVar1 = FUN_1027a840();
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0xc))();
      FUN_1027aa20(uVar3);
    }
  }
  return;
}



void __fastcall FUN_1014dae0(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar3 != (int *)0x0) {
    fVar1 = (float)param_1[3];
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x110))();
    fStack_c = *pfVar4 * fVar1;
    fStack_8 = pfVar4[1] * fVar1;
    fStack_4 = fVar1 * pfVar4[2];
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_c,3);
    cVar2 = FUN_1027a840();
    if (cVar2 != '\0') {
      uVar5 = (**(code **)(*param_1 + 0xc))();
      FUN_1027aa20(uVar5);
    }
  }
  return;
}



void __thiscall FUN_1014db90(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    iVar2 = FUN_100da510(param_2);
    (**(code **)(*(int *)param_1[1] + 0xc))
              (SQRT(*(float *)(iVar2 + 0xd8) * *(float *)(iVar2 + 0xd8) +
                    *(float *)(iVar2 + 0xdc) * *(float *)(iVar2 + 0xdc) +
                    *(float *)(iVar2 + 0xe0) * *(float *)(iVar2 + 0xe0)));
    cVar1 = FUN_1027a840();
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0xc))();
      FUN_1027aa20(uVar3);
    }
  }
  return;
}



undefined2 * __thiscall FUN_1014dd60(int param_1,ushort param_2)

{
  if ((DAT_10592924 & 1) == 0) {
    DAT_10592924 = DAT_10592924 | 1;
    DAT_1059291c = 0xffff;
    DAT_1059291e = 0xffff;
    DAT_10592920 = 0xffff;
    DAT_10592922 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1059291c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_1014ddc0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059291c;
        uVar1 = DAT_1059291c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_1014ded0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1014dd60(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1014dd60(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1014dd60(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1014dd60(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1014dd60(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1014dd60(param_2);
    psVar4 = (short *)FUN_1014dd60(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1014dd60(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1014dd60(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1014dfc0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1014dd60(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1014dd60(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1014dd60(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1014dd60(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1014dd60(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1014dd60(param_2);
    iVar3 = FUN_1014dd60(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1014dd60(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1014dd60(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_1014e0c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1059291c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1059291c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1014e1c0(int param_1)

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
         (puVar3 = (ushort *)FUN_1014dd60(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_1014e290(int param_1,uint param_2)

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
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1059291c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10592924 & 1) == 0) {
        DAT_10592924 = DAT_10592924 | 1;
        DAT_1059291c = 0xffff;
        DAT_1059291e = 0xffff;
        DAT_10592920 = 0xffff;
        DAT_10592922 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1059291c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059291c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059291c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1014e6b0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10592924 & 1) == 0) {
            DAT_10592924 = DAT_10592924 | 1;
            DAT_1059291c = 0xffff;
            DAT_1059291e = 0xffff;
            DAT_10592920 = 0xffff;
            DAT_10592922 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1059291c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10592924 & 1) == 0) {
            DAT_10592924 = DAT_10592924 | 1;
            DAT_1059291c = 0xffff;
            DAT_1059291e = 0xffff;
            DAT_10592920 = 0xffff;
            DAT_10592922 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1059291c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1014ded0(uVar8);
            if ((DAT_10592924 & 1) == 0) {
              DAT_10592924 = DAT_10592924 | 1;
              DAT_1059291c = 0xffff;
              DAT_1059291e = 0xffff;
              DAT_10592920 = 0xffff;
              DAT_10592922 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1059291c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10592924 & 1) == 0) {
              DAT_10592924 = DAT_10592924 | 1;
              DAT_1059291c = 0xffff;
              DAT_1059291e = 0xffff;
              DAT_10592920 = 0xffff;
              DAT_10592922 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1059291c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1014dfc0(uVar6);
        }
      }
      else {
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1059291c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1059291c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1014e6b0;
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1059291c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10592924 & 1) == 0) {
          DAT_10592924 = DAT_10592924 | 1;
          DAT_1059291c = 0xffff;
          DAT_1059291e = 0xffff;
          DAT_10592920 = 0xffff;
          DAT_10592922 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1059291c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1014dfc0(uVar8);
          if ((DAT_10592924 & 1) == 0) {
            DAT_10592924 = DAT_10592924 | 1;
            DAT_1059291c = 0xffff;
            DAT_1059291e = 0xffff;
            DAT_10592920 = 0xffff;
            DAT_10592922 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1059291c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10592924 & 1) == 0) {
            DAT_10592924 = DAT_10592924 | 1;
            DAT_1059291c = 0xffff;
            DAT_1059291e = 0xffff;
            DAT_10592920 = 0xffff;
            DAT_10592922 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1059291c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1014ded0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_1014e870(int param_1)

{
  FUN_1014e1c0();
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



void __thiscall FUN_1014e8d0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1014e290(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1014e290(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1014e290(param_2);
  return;
}



void __fastcall FUN_1014e940(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  }
  uVar1 = *(ushort *)(param_1 + 0x1a);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = (uVar3 & 0xffff) * 0x10;
      if (*(int *)(iVar2 + 0xc + *(int *)(param_1 + 0xc)) != 0) {
        (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xc) + 0xc) + 0x2c))();
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(uint)uVar1);
  }
  FUN_1014e1c0();
  return;
}



undefined4 * __thiscall FUN_1014e9f0(undefined4 *param_1,byte param_2)

{
  FUN_1014e870();
  *param_1 = &PTR_LAB_103c5c50;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1014ea20(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1014ddc0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1014e8d0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1014ebd0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_BL;
  char cVar4;
  undefined4 uStack_10;
  
  uVar1 = param_3;
  uStack_10 = "TextureVar";
  iVar2 = FUN_102df740();
  if (iVar2 == 0) {
    return 0;
  }
  uStack_10 = (char *)0x0;
  uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3);
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (unaff_BL != '\0') {
    iVar2 = FUN_102df740("TextureFrameNumVar",&DAT_103b65cf);
    if (iVar2 != 0) {
      cVar4 = '\0';
      uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,(int)register0x00000010 + -4);
      *(undefined4 *)(param_1 + 8) = uVar3;
      if ((char)uStack_10 != '\0') {
        uVar3 = (**(code **)(*param_2 + 0x2c))("$lighting",&uStack_10,0);
        *(undefined4 *)(param_1 + 0xc) = uVar3;
        if (cVar4 != '\0') {
          FUN_100da670(param_2,uVar1,"PupilCloseRate",0x3dcccccd);
          FUN_100da670(param_2,uVar1,"PupilOpenRate",0x3cf5c28f);
          return 1;
        }
        Warning(
               "Materials using the pupil proxy must have a field called $lighting which has a value of 0.5!\n"
               );
      }
    }
  }
  return 0;
}



void __thiscall FUN_1014ecc0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar5;
  float fVar6;
  undefined1 *puVar7;
  int aiStack_28 [3];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x1c) & 0xf) != 3) {
    return;
  }
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 4))();
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  aiStack_28[0] = iVar2;
  FUN_1004c320(&uStack_18,0,0);
  puVar7 = auStack_c;
  (**(code **)(*param_2 + 0x244))();
  (**(code **)(*DAT_1054ca0c + 0x114))(auStack_10,auStack_1c,0,aiStack_28,0);
  fStack_14 = ((float)puVar7 * 0.299 + unaff_EBX * 0.587 + unaff_EDI * 0.114) * 0.5;
  if (fStack_14 <= 1.0) {
    if (fStack_14 < 0.0) {
      fStack_14 = 0.0;
    }
  }
  else {
    fStack_14 = 1.0;
  }
  fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x6c))();
  fVar6 = (float)fVar5;
  if ((float10)fStack_14 <= fVar5) {
    fVar5 = (float10)FUN_100da340();
    fVar5 = (float10)fVar6 - fVar5 * (float10)*(float *)(PTR_DAT_10503500 + 0x10);
    if ((float10)fStack_14 < fVar5) {
      fStack_14 = (float)fVar5;
    }
  }
  else {
    fVar5 = (float10)FUN_100da340();
    fVar5 = fVar5 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) + (float10)fVar6;
    if (fVar5 < (float10)fStack_14) {
      fStack_14 = (float)fVar5;
    }
  }
  uVar3 = FUN_10362b70();
  uVar4 = iVar2 - 1;
  if ((int)uVar3 <= (int)uVar4) {
    uVar4 = uVar3 & ((int)uVar3 < 0) - 1;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(uVar4);
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(uStack_18);
  return;
}



void __fastcall FUN_1014eef0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
  *(float *)(param_1 + 0x2fc) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
  *(float *)(param_1 + 0x300) = (float)fVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1014ef40(void)

{
  if ((_DAT_10592b54 & 1) == 0) {
    _DAT_10592b54 = _DAT_10592b54 | 1;
    FUN_100d4850(&DAT_10592938,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10592974,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_100d45a0(&DAT_105929b0,"m_ragAngles[0]",0xa10,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_105929ec,0x18,0xc,"m_ragAngles",0);
    FUN_100d45a0(&DAT_10592a28,"m_ragPos[0]",0x8f0,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_10592a64,0x18,0xc,"m_ragPos",0);
    FUN_10156870(&DAT_10592aa0,"m_hUnragdoll",0xbec,4,FUN_10156900);
    FUN_100d4550(&DAT_10592adc,"m_flBlendWeight",0xbf0,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10592b18,"m_nOverlaySequence",0xbf8,4,0,0);
  }
  FUN_100d4520(&DAT_10592974,8,"DT_Ragdoll");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1014f0b0(void)

{
  if ((_DAT_10592cc0 & 1) == 0) {
    _DAT_10592cc0 = _DAT_10592cc0 | 1;
    FUN_100d4850(&DAT_10592b58,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10592b94,"baseclass",0,0,PTR_DAT_1050a4d4,FUN_100d47f0);
    FUN_100d4850(&DAT_10592bd0,"m_boneIndexAttached",0xc28,4,0,0);
    FUN_100d4850(&DAT_10592c0c,"m_ragdollAttachedObjectIndex",0xc24,4,0,0);
    FUN_100d45a0(&DAT_10592c48,"m_attachmentPointBoneSpace",0xc00,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_10592c84,"m_attachmentPointRagdollSpace",0xc18,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_10592b94,5,"DT_Ragdoll_Attached");
  return 1;
}



void __thiscall FUN_1014f1c0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [28];
  
  iVar1 = *DAT_1054ca28;
  uVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x20))(local_20,&local_2c);
  (**(code **)(iVar1 + 0x18))(uVar4);
  fVar2 = (fStack_38 - local_2c) * 0.5;
  fVar5 = (fStack_34 - fStack_28) * 0.5;
  fVar3 = (fStack_30 - fStack_24) * 0.5;
  fVar5 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar2 * fVar2);
  fVar2 = -fVar5;
  *(float *)(param_1 + 0x2c4) = fVar2;
  *(float *)(param_1 + 0x2c8) = fVar2;
  *(float *)(param_1 + 0x2cc) = fVar2;
  *(float *)(param_1 + 0x2d0) = fVar5;
  *(float *)(param_1 + 0x2d4) = fVar5;
  *(float *)(param_1 + 0x2d8) = fVar5;
  return;
}



void __fastcall FUN_1014f270(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_10402970;
  if (0 < (int)param_1[1]) {
    piVar2 = param_1 + 7;
    iVar3 = 0;
    do {
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*(int *)PTR_DAT_105099dc + 0xc))(piVar1);
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar3 < (int)param_1[1]);
  }
  FUN_10155540(param_1 + 1);
  *param_1 = &PTR_LAB_10402854;
  return;
}



undefined4 __fastcall FUN_1014f2e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



void __fastcall FUN_1014f3b0(int *param_1)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  float10 fVar4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int aiStack_80 [26];
  undefined4 uStack_18;
  float afStack_c [3];
  
  uStack_18 = 0x1014f3c6;
  fVar4 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
  fVar4 = fVar4 - (float10)(float)param_1[0xc0];
  if (fVar4 <= (float10)10.0) {
    if (fVar4 < (float10)1) {
      fVar4 = (float10)1;
    }
  }
  else {
    fVar4 = (float10)10.0;
  }
  uStack_18 = 0x1014f3ff;
  pfVar1 = (float *)(**(code **)(*param_1 + 8))();
  iVar3 = 0;
  afStack_c[0] = *pfVar1 - (float)param_1[0xbc];
  afStack_c[1] = pfVar1[1] - (float)param_1[0xbd];
  afStack_c[2] = pfVar1[2] - (float)param_1[0xbe];
  do {
    if ((float)fVar4 < ABS(afStack_c[iVar3])) {
      uStack_18 = 0x1014f486;
      fVar4 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
      param_1[0xbf] = (int)(float)fVar4;
      uStack_18 = 0x1014f495;
      piVar2 = (int *)(**(code **)(*param_1 + 8))();
      param_1[0xbc] = *piVar2;
      param_1[0xbd] = piVar2[1];
      param_1[0xbe] = piVar2[2];
      return;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  uStack_18 = 0x1014f454;
  fVar4 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
  if ((float10)*(float *)(DAT_10592d64 + 0x2c) <= fVar4 - (float10)(float)param_1[0xbf]) {
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    iVar3 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    if (0 < param_1[1]) {
      piVar2 = param_1 + 7;
      do {
        if (*piVar2 != 0) {
          (**(code **)(*(int *)*piVar2 + 200))(&uStack_98,&uStack_8c,unaff_ESI);
          aiStack_80[iVar3] = *piVar2;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar3 < param_1[1]);
    }
    (**(code **)(*DAT_10591b1c + 0x118))(aiStack_80,param_1[1]);
    return;
  }
  return;
}



void __fastcall FUN_1014f4c0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_40 = 0;
  uStack_44 = 1;
  pcVar4 = "Other textures";
  uStack_44 = (**(code **)(*DAT_105c5e94 + 0x118))
                        ("debug/debugwireframevertexcolor","Other textures");
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
    do {
      (**(code **)(*(int *)*puVar2 + 0xc4))(&uStack_40);
      uVar1 = (**(code **)(*(int *)*puVar2 + 0x128))();
      (**(code **)(*DAT_1054ca0c + 300))(uVar1,pcVar4,&uStack_44,&DAT_1050a53c);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 6;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  return;
}



undefined4 __fastcall FUN_1014f5f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = FUN_100413d0();
  if (*(int *)(param_1 + 0xb88) == 0) {
    iVar3 = *DAT_1054ca28;
    uVar2 = FUN_10046ad0();
    iVar3 = (**(code **)(iVar3 + 0x10))(uVar2);
    if (iVar3 == 0) {
      iVar3 = *DAT_1054ca28;
      uVar2 = FUN_10046ad0();
      uVar2 = (**(code **)(iVar3 + 4))(uVar2);
      pcVar4 = (char *)(**(code **)(iVar3 + 0xc))(uVar2);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "<null>";
      }
      Msg("*** ERROR: C_ServerRagdoll::InitModel: %s missing vcollide data ***\n",pcVar4);
      *(undefined4 *)(param_1 + 0xb88) = 0;
    }
    else {
      uVar2 = FUN_101555d0(param_1 + 0xb8c,uVar1,iVar3);
      *(undefined4 *)(param_1 + 0xb88) = uVar2;
    }
    FUN_10047630(*(undefined4 *)(param_1 + 0xb88));
    FUN_10047630(*(undefined4 *)(param_1 + 0xb88));
  }
  return uVar1;
}



undefined4 __fastcall FUN_1014f7d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined3 uVar7;
  undefined4 uVar6;
  
  uVar5 = FUN_10041000();
  fVar1 = *(float *)(param_1 + 0xbf0);
  fVar2 = *(float *)(param_1 + 0xbf4);
  fVar3 = *(float *)(PTR_DAT_10503500 + 0x10) * 5.0;
  uVar4 = (uint)PTR_DAT_10503500 >> 0x10;
  if (fVar1 - fVar2 <= fVar3) {
    if (fVar1 - fVar2 < -fVar3) {
      fVar1 = fVar2 - fVar3;
    }
  }
  else {
    fVar1 = fVar2 + fVar3;
  }
  *(float *)(param_1 + 0xbf4) = fVar1;
  fVar2 = *(float *)(param_1 + 0xbf0);
  uVar7 = (undefined3)
          (CONCAT22((short)uVar4,
                    (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                    (ushort)(fVar2 == fVar1) << 0xe) >> 8);
  uVar6 = CONCAT31(uVar7,1);
  if (fVar2 == fVar1) {
    uVar6 = CONCAT31(uVar7,uVar5);
  }
  return uVar6;
}



int __thiscall FUN_1014f940(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 0xc;
}



void __thiscall FUN_1014f960(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if ((int)(uint)*(ushort *)(param_1 + 1) < (int)param_2) {
    uVar5 = (uint)*(ushort *)((int)param_1 + 10);
    uVar7 = ((int)((uVar5 - 1) + (int)param_2) / (int)uVar5) * uVar5 +
            (uint)*(ushort *)(param_1 + 1);
    uVar5 = -(uint)((int)((ulonglong)uVar7 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 0xc);
    puVar3 = (uint *)FUN_10001090(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      param_2 = (uint *)0x0;
    }
    else {
      param_2 = puVar3 + 1;
      *puVar3 = uVar7;
      _vector_constructor_iterator_(param_2,0xc,uVar7,(_func_void_ptr_void_ptr *)&LAB_1014f190);
    }
    iVar6 = 0;
    if ((short)param_1[1] != 0) {
      puVar3 = param_2 + 1;
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 6) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 1);
        }
        puVar2 = (uint *)(*param_1 + iVar4 * 0xc);
        puVar3[1] = puVar2[2];
        *puVar3 = puVar2[1];
        puVar3[-1] = *puVar2;
        puVar2[2] = 0;
        puVar2[1] = 0;
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 3;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    iVar6 = *param_1;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(short *)(param_1 + 1) = (short)uVar7;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + -4) + -1;
      if (-1 < iVar4) {
        puVar8 = (undefined4 *)(iVar6 + *(int *)(iVar6 + -4) * 0xc + 8);
        do {
          puVar1 = puVar8 + -3;
          puVar8 = puVar8 + -3;
          FUN_10046ec0(*puVar1);
          iVar4 = iVar4 + -1;
          *puVar8 = 0;
        } while (-1 < iVar4);
      }
      FUN_10046ec0(iVar6 + -4);
    }
    *param_1 = (int)param_2;
  }
  return;
}



void __fastcall FUN_1014fa70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar2 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar2) {
        iVar2 = iVar2 - (uint)*(ushort *)(param_1 + 0xc);
      }
      iVar1 = *(int *)(param_1 + 8) + iVar2 * 0xc;
      FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 8) + 8 + iVar2 * 0xc));
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}



undefined4 __thiscall FUN_1014fad0(undefined4 param_1,byte param_2)

{
  FUN_1014f270();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1014faf0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  float10 fVar7;
  int iVar8;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  local_38 = param_2;
  local_3c = param_1;
  local_2c = FUN_10046ad0();
  local_38 = (**(code **)(*DAT_1054ca28 + 0x10))(local_2c);
  if (local_38 != 0) {
    uStack_20 = *param_3;
    uStack_1c = param_3[1];
    uStack_18 = param_3[2];
    iStack_34 = param_2;
    local_2c = 0;
    uStack_14 = param_4;
    uStack_28 = 0;
    uStack_24 = 0;
    piVar1 = (int *)(param_1 + 4);
    uStack_c = 0x3f800000;
    uStack_10 = param_7;
    puStack_8 = (undefined4 *)((uint)puStack_8 & 0xffffff00);
    FUN_10156440(piVar1,&local_3c,DAT_10591b1c);
    FUN_1001a690(0);
    puVar6 = (undefined4 *)(param_1 + 0x1c);
    FUN_1001a690(*(undefined4 *)(param_1 + 0x1c));
    FUN_1001ae90(1);
    iVar8 = 0;
    if (0 < *piVar1) {
      do {
        (**(code **)(*(int *)*puVar6 + 0x14c))(1);
        if ((*(int *)(DAT_10592d1c + 0x30) == 0) && (*(int *)(DAT_10591774 + 0x30) == 0)) {
          piVar2 = (int *)*puVar6;
          uVar4 = (**(code **)(*piVar2 + 0x4c))();
          (**(code **)(*piVar2 + 0x48))(uVar4 | 0x8000);
          (**(code **)(*(int *)*puVar6 + 0x150))(1);
          param_1 = unaff_EBX;
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 6;
      } while (iVar8 < *piVar1);
    }
    FUN_101554a0(piVar1,param_5,param_6,param_8);
    uVar5 = FUN_10046ad0(1);
    FUN_10155c30(piVar1,local_38,uVar5);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc0))(param_1 + 0x2dc,0);
    fVar7 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
    *(float *)(param_1 + 0x2fc) = (float)fVar7;
    fVar7 = (float10)(**(code **)(*DAT_10591b1c + 0x98))();
    *(float *)(param_1 + 0x300) = (float)fVar7;
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) | 0x40000;
    if (*piVar1 != 0) {
      FUN_1014f1c0(param_2);
      iVar8 = 0;
      if (0 < *piVar1) {
        do {
          iVar3 = *(int *)PTR_DAT_105099dc;
          uVar5 = FUN_10046ad0();
          (**(code **)(iVar3 + 8))(*puStack_8,uVar5);
          puStack_8 = puStack_8 + 6;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *piVar1);
      }
    }
  }
  return;
}



void __thiscall
FUN_1014ff80(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int local_d0;
  int *local_cc;
  int *local_c8;
  undefined1 local_c0 [48];
  char local_90 [140];
  
  if (param_2 != (int *)0x0) {
    _memset(local_90,0,0x80);
    iVar2 = *param_2;
    iVar3 = *(int *)(iVar2 + 0xa0);
    local_c8 = (int *)0x0;
    if (-1 < *(int *)(param_1 + 0xbf8)) {
      iVar7 = *(int *)(param_1 + 0xbf8);
      iVar6 = FUN_10164c80();
      if (iVar7 < iVar6) {
        local_c8 = (int *)FUN_10165740(iVar7);
      }
    }
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xb88)) {
      local_d0 = param_1 + 0xa10;
      local_cc = (int *)(param_1 + 0xb8c);
      do {
        iVar6 = *local_cc;
        if ((-1 < iVar6) && ((*(uint *)(iVar6 * 4 + param_2[0xb]) & param_6) != 0)) {
          fVar1 = *(float *)(param_1 + 0xbf4);
          iVar4 = *(int *)(param_1 + 0x660);
          local_90[iVar6] = '\x01';
          if ((fVar1 == 0.0) ||
             ((local_c8 == (int *)0x0 ||
              (*(float *)(*(int *)((int)local_c8 + 0x9c) + iVar6 * 4 + (int)local_c8) == 0.0)))) {
            FUN_1034d780(local_d0,local_d0 + -0x120,iVar6 * 0x30 + iVar4);
          }
          else {
            local_90[iVar6] = '\0';
          }
        }
        local_cc = local_cc + 1;
        local_d0 = local_d0 + 0xc;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 0xb88));
    }
    iVar7 = 0;
    if (0 < *(int *)(*param_2 + 0x9c)) {
      iVar6 = 0;
      local_c8 = (int *)(iVar3 + iVar2 + 4);
      local_cc = (int *)param_4;
      local_d0 = param_3;
      do {
        if ((((*(uint *)(param_2[0xb] + iVar7 * 4) & param_6) != 0) && (local_90[iVar7] == '\0')) &&
           (cVar5 = FUN_1002d570(param_2,iVar7,param_1 + 0x65c), cVar5 == '\0')) {
          FUN_1034db50(local_cc,local_d0,local_c0);
          if (*local_c8 == -1) {
            FUN_1034a8f0(param_5,local_c0,*(int *)(param_1 + 0x660) + iVar6);
          }
          else {
            FUN_1034a820(*local_c8 * 0x30 + *(int *)(param_1 + 0x660),local_c0,
                         iVar6 + *(int *)(param_1 + 0x660));
          }
        }
        local_d0 = local_d0 + 0xc;
        local_cc = (int *)((int)local_cc + 0x10);
        local_c8 = local_c8 + 0x36;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar7 < *(int *)(*param_2 + 0x9c));
    }
  }
  return;
}



void __fastcall FUN_101502a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4);
    iVar5 = iVar3 + -1;
    if (-1 < iVar5) {
      puVar4 = (undefined4 *)(iVar2 + iVar3 * 0xc + 8);
      do {
        puVar1 = puVar4 + -3;
        puVar4 = puVar4 + -3;
        FUN_10046ec0(*puVar1);
        iVar5 = iVar5 + -1;
        *puVar4 = 0;
      } while (-1 < iVar5);
    }
    FUN_10046ec0((int *)(iVar2 + -4));
  }
  *param_1 = 0;
  return;
}



void __fastcall FUN_101502f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10402970;
  param_1[1] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0xbf800000;
  param_1[0xc0] = 0xbf800000;
  param_1[0xba] = 0xff7fffff;
  return;
}



undefined4 *
FUN_10150340(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x304);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_10402970;
    puVar1[1] = 0;
    puVar1[0xbc] = 0;
    puVar1[0xbd] = 0;
    puVar1[0xbe] = 0;
    puVar1[0xbf] = 0xbf800000;
    puVar1[0xc0] = 0xbf800000;
    puVar1[0xba] = 0xff7fffff;
  }
  FUN_1014faf0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((int)puVar1[1] < 1) {
    Msg("Bad ragdoll for %s\n",*param_2 + 0xc);
    (**(code **)*puVar1)(1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}



void __fastcall FUN_10150400(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(PTR_DAT_10503500 + 0x18) < param_1[5]) {
    param_1[3] = 0;
    return;
  }
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *param_1;
    if ((*(int *)(iVar2 + 4 + iVar1 * 8) != *(int *)(PTR_DAT_10503500 + 0x18)) &&
       (iVar3 = param_1[3], 0 < iVar3)) {
      if (iVar1 != iVar3 + -1) {
        *(undefined4 *)(iVar2 + iVar1 * 8) = *(undefined4 *)(iVar2 + -8 + iVar3 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = *(undefined4 *)(iVar2 + -4 + iVar3 * 8);
      }
      param_1[3] = param_1[3] + -1;
    }
  }
  return;
}



uint FUN_10150460(int param_1)

{
  uint uVar1;
  
  FUN_10150400();
  uVar1 = DAT_10592db8;
  do {
    uVar1 = uVar1 - 1;
    if ((int)uVar1 < 0) {
      return uVar1 & 0xffffff00;
    }
  } while (*(int *)(DAT_10592dac + uVar1 * 8) != param_1);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



void __thiscall FUN_10150490(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (param_2 != *(uint *)(param_1 + 4)) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 4) = param_2;
    uVar1 = FUN_10001090(-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 0xc));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



void __thiscall FUN_10150500(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    while( true ) {
      iVar1 = (uint)*(ushort *)(param_1 + 0xe) + iVar2;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar1) {
        iVar1 = iVar1 - (uint)*(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + iVar1 * 0xc) < param_2) break;
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar2) {
        return;
      }
    }
    if (iVar2 + 3 < (int)(uint)*(ushort *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = (short)(iVar2 + 3);
    }
  }
  return;
}



void __thiscall FUN_10150560(int param_1,float *param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = param_4;
  if (param_4 == param_5) {
    iVar10 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar6 = *(float **)(param_5 + 8);
      pfVar8 = param_2 + 2;
      do {
        iVar10 = iVar10 + 1;
        pfVar8[-2] = *pfVar6;
        pfVar8[-1] = pfVar6[1];
        *pfVar8 = pfVar6[2];
        pfVar6 = pfVar6 + 3;
        pfVar8 = pfVar8 + 3;
      } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_4 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = *(int *)(iVar10 + 8);
      iVar1 = *(int *)(param_5 + 8);
      iVar5 = -iVar10;
      iVar9 = (int)param_2 - iVar10;
      iVar7 = iVar1 - (int)param_2;
      pfVar6 = (float *)(iVar10 + 8);
      do {
        if (*(char *)(param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          fVar4 = pfVar6[-1] +
                  (*(float *)((iVar1 - iVar10) + -4 + (int)pfVar6) - pfVar6[-1]) * param_3;
          fVar3 = (*(float *)((iVar1 - iVar10) + (int)pfVar6) - *pfVar6) * param_3 + *pfVar6;
          *param_2 = pfVar6[-2] + (*(float *)(iVar7 + (int)param_2) - pfVar6[-2]) * param_3;
        }
        else {
          fVar2 = 1.0 - param_3;
          fVar4 = *(float *)((int)pfVar6 + iVar1 + iVar5 + -4) * param_3 + pfVar6[-1] * fVar2;
          fVar3 = *(float *)((int)pfVar6 + iVar1 + iVar5) * param_3 + *pfVar6 * fVar2;
          *param_2 = *(float *)((int)pfVar6 + iVar1 + iVar5 + -8) * param_3 +
                     *(float *)((int)pfVar6 + iVar10 + iVar5 + -8) * fVar2;
        }
        param_2[1] = fVar4;
        param_4 = param_4 + 1;
        *(float *)((int)pfVar6 + iVar9) = fVar3;
        pfVar6 = pfVar6 + 3;
        param_2 = param_2 + 3;
      } while (param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_101506f0(int param_1,float *param_2,int *param_3,int *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  
  piVar11 = param_4;
  pfVar12 = (float *)*param_4;
  fVar10 = *pfVar12 - *(float *)*param_3;
  if ((0.0001 < ABS((float)param_5 - fVar10)) && (0.0001 < fVar10)) {
    param_4 = (int *)0x0;
    *param_2 = *pfVar12 - (float)param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar10 = 1.0 - (float)param_5 / fVar10;
      iVar4 = *(int *)(*param_3 + 8);
      pfVar5 = *(float **)(*piVar11 + 8);
      pfVar12 = (float *)(iVar4 + 8);
      param_5 = pfVar5;
      do {
        if (*(char *)((int)param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          fVar6 = *(float *)(((int)pfVar5 - iVar4) + -4 + (int)pfVar12);
          pfVar13 = (float *)((int)pfVar12 + (int)param_2[2] + (-8 - iVar4));
          fVar7 = pfVar12[-1];
          fVar8 = *(float *)(((int)pfVar5 - iVar4) + (int)pfVar12);
          fVar9 = *pfVar12;
          fVar2 = pfVar12[-1];
          fVar3 = *pfVar12;
          *pfVar13 = (*param_5 - pfVar12[-2]) * fVar10 + pfVar12[-2];
          pfVar13[1] = fVar2 + (fVar6 - fVar7) * fVar10;
          pfVar13[2] = fVar3 + (fVar8 - fVar9) * fVar10;
        }
        else {
          iVar1 = (int)pfVar12 + (-8 - iVar4);
          fVar2 = 1.0 - fVar10;
          fVar6 = *(float *)(iVar1 + 4 + (int)pfVar5);
          fVar7 = *(float *)(iVar1 + 8 + (int)pfVar5);
          fVar8 = *(float *)(iVar1 + 4 + iVar4);
          fVar9 = *(float *)(iVar1 + 8 + iVar4);
          pfVar13 = (float *)((int)param_2[2] + iVar1);
          *pfVar13 = *(float *)(iVar1 + (int)pfVar5) * fVar10 + *(float *)(iVar1 + iVar4) * fVar2;
          pfVar13[1] = fVar6 * fVar10 + fVar8 * fVar2;
          pfVar13[2] = fVar7 * fVar10 + fVar9 * fVar2;
        }
        param_5 = param_5 + 3;
        param_4 = (int *)((int)param_4 + 1);
        pfVar12 = pfVar12 + 3;
      } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = (int)param_2;
    return;
  }
  return;
}



void __thiscall FUN_10150890(int param_1,float param_2,void *param_3,char param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_4 == '\0') {
    FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar8 = 1;
    iVar7 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar9 = iVar8;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*(int *)(param_1 + 8) + iVar8 * 0xc) <= param_2) break;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = *(int *)(param_1 + 8);
        puVar2 = (undefined4 *)(iVar5 + iVar8 * 0xc);
        puVar3 = (undefined4 *)(iVar5 + iVar7 * 0xc);
        puVar3[2] = puVar2[2];
        puVar3[1] = puVar2[1];
        *puVar3 = *puVar2;
        puVar2[2] = 0;
        puVar2[1] = 0;
        iVar8 = iVar9 + 1;
        iVar7 = iVar9;
      } while (iVar9 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x10);
    while (sVar4 != 0) {
      uVar6 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar6) {
        uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar6 * 0xc) - param_2 <= -0.0001) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar6 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar6) {
          uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar6;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar4 = *(short *)(param_1 + 0x10);
    }
    FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar7 = 0;
  }
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x1d);
  pfVar1 = (float *)(*(int *)(param_1 + 8) + iVar7 * 0xc);
  *pfVar1 = param_2;
  FUN_10150490(uVar6);
  _Dst = (void *)pfVar1[2];
  if ((_Dst != (void *)0x0) && (uVar6 != 0)) {
    _memcpy(_Dst,param_3,uVar6 * 0xc);
  }
  return;
}



void __thiscall
FUN_10150a40(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar12 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar11 = (undefined4 *)(param_2 + 8);
      do {
        puVar10 = (undefined4 *)((int)puVar11 + (int)param_4[2] + (-8 - param_2));
        iVar12 = iVar12 + 1;
        puVar11[-2] = *puVar10;
        puVar11[-1] = puVar10[1];
        *puVar11 = puVar10[2];
        puVar11 = puVar11 + 3;
      } while (iVar12 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar12 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar14 = -8 - param_2;
      fVar1 = (1.0 / (*param_4 - *param_3)) * param_6 + 1.0;
      pfVar13 = (float *)(param_2 + 8);
      while( true ) {
        pfVar9 = (float *)((int)pfVar13 + (int)param_3[2] + iVar14);
        iVar8 = (int)param_4[2] + iVar14;
        fVar2 = *(float *)((int)pfVar13 + iVar8 + 4);
        iVar12 = iVar12 + 1;
        fVar3 = pfVar9[1];
        fVar4 = *(float *)((int)pfVar13 + iVar8 + 8);
        fVar5 = pfVar9[2];
        fVar6 = pfVar9[1];
        fVar7 = pfVar9[2];
        pfVar13[-2] = (*(float *)((int)pfVar13 + (int)param_4[2] + iVar14) - *pfVar9) * fVar1 +
                      *pfVar9;
        pfVar13[-1] = fVar6 + fVar1 * (fVar2 - fVar3);
        *pfVar13 = fVar1 * (fVar4 - fVar5) + fVar7;
        if ((int)(uint)*(byte *)(param_1 + 0x1d) <= iVar12) break;
        pfVar13 = pfVar13 + 3;
      }
      return;
    }
  }
  return;
}



void __thiscall FUN_10150b70(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = ___RTDynamicCast(param_2,0,&PTR_PTR_104fd670,&PTR_PTR_1050a544,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar9 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar9;
        *(undefined4 *)(iVar6 + iVar9) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar9);
        iVar6 = iVar6 + iVar9;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar7 = iVar4 + 1;
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar7;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_2 = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar9 = (uint)*(ushort *)(iVar2 + 0xe) + param_2;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 0xc);
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar9) {
          iVar9 = iVar9 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x1d);
        _Src = *(void **)(*(int *)(iVar2 + 8) + 8 + iVar9 * 0xc);
        *puVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + iVar9 * 0xc);
        if (uVar8 == 0) {
          FUN_10046ec0(puVar1[2]);
          uVar5 = 0;
          puVar1[1] = 0;
LAB_10150cdb:
          puVar1[2] = uVar5;
        }
        else {
          if (uVar8 != puVar1[1]) {
            FUN_10046ec0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar8;
            uVar5 = FUN_10001090(uVar8 * 0xc);
            goto LAB_10150cdb;
          }
        }
        if (((void *)puVar1[2] != (void *)0x0) && (uVar8 != 0)) {
          _memcpy((void *)puVar1[2],_Src,uVar8 * 0xc);
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



void __thiscall FUN_10150d20(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  fVar4 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar4)) && (0.0001 < fVar4)) {
    iVar9 = 0;
    *param_2 = *(float *)*param_4 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 0x20) + iVar9) == '\0') {
          iVar1 = *(int *)(*param_4 + 8);
          puVar8 = (undefined4 *)(*(int *)(*param_3 + 8) + iVar10);
          iVar11 = iVar1 + iVar10;
          if (((*(float *)(*(int *)(*param_3 + 8) + iVar10) == *(float *)(iVar1 + iVar10)) &&
              ((float)puVar8[1] == *(float *)(iVar11 + 4))) &&
             ((float)puVar8[2] == *(float *)(iVar11 + 8))) {
            local_60 = *puVar8;
            local_5c = (float)puVar8[1];
            local_58 = (float)puVar8[2];
          }
          else {
            FUN_1034b9e0(puVar8,local_20);
            FUN_1034b9e0(iVar11,local_30);
            FUN_1034db10(local_20,local_30,1.0 - param_5 / fVar4,local_10);
            FUN_1034db80(local_10,&local_3c);
            local_58 = local_34;
            local_60 = local_3c;
            local_5c = local_38;
          }
          fVar2 = param_2[2];
          *(undefined4 *)((int)fVar2 + iVar10) = local_60;
          pfVar7 = (float *)((int)fVar2 + iVar10);
          pfVar7[1] = local_5c;
        }
        else {
          iVar1 = *(int *)(*param_4 + 8);
          fVar5 = 1.0 - param_5 / fVar4;
          iVar11 = *(int *)(*param_3 + 8);
          fVar6 = 1.0 - fVar5;
          fVar2 = *(float *)(iVar10 + 4 + iVar1);
          fVar3 = *(float *)(iVar10 + 4 + iVar11);
          pfVar7 = (float *)((int)param_2[2] + iVar10);
          local_58 = *(float *)(iVar10 + 8 + iVar1) * fVar5 +
                     *(float *)(iVar10 + 8 + iVar11) * fVar6;
          *pfVar7 = *(float *)(iVar10 + iVar1) * fVar5 + *(float *)(iVar10 + iVar11) * fVar6;
          pfVar7[1] = fVar2 * fVar5 + fVar3 * fVar6;
        }
        pfVar7[2] = local_58;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0xc;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = (int)param_2;
    return;
  }
  return;
}



void __thiscall
FUN_10150f30(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_c [12];
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar5 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar4 = (undefined4 *)(param_2 + 8);
      do {
        puVar3 = (undefined4 *)((int)puVar4 + (int)param_4[2] + (-8 - param_2));
        iVar5 = iVar5 + 1;
        puVar4[-2] = *puVar3;
        puVar4[-1] = puVar3[1];
        *puVar4 = puVar3[2];
        puVar4 = puVar4 + 3;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar5 = 0;
    fVar1 = *param_4;
    fVar2 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar4 = (undefined4 *)(param_2 + 8);
      while( true ) {
        puVar3 = (undefined4 *)
                 FUN_1004b710(local_c,(int)puVar4 + (int)param_3[2] + (-8 - param_2),
                              (int)puVar4 + (int)param_4[2] + (-8 - param_2),1.0 / (fVar1 - fVar2),
                              param_6);
        puVar4[-2] = *puVar3;
        iVar5 = iVar5 + 1;
        puVar4[-1] = puVar3[1];
        *puVar4 = puVar3[2];
        if ((int)(uint)*(byte *)(param_1 + 0x1d) <= iVar5) break;
        puVar4 = puVar4 + 3;
      }
      return;
    }
  }
  return;
}



void __thiscall FUN_10151070(int param_1,int param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar8 = param_5;
  if (param_4 == param_5) {
    iVar8 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar5 = *(undefined4 **)(param_5 + 8);
      puVar6 = (undefined4 *)(param_2 + 8);
      do {
        iVar8 = iVar8 + 1;
        puVar6[-2] = *puVar5;
        puVar6[-1] = puVar5[1];
        *puVar6 = puVar5[2];
        puVar5 = puVar5 + 3;
        puVar6 = puVar6 + 3;
      } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_5 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar10 = (float *)(param_2 + 8);
      param_2 = -param_2;
      iVar9 = param_2 + -8;
      do {
        if (*(char *)(param_5 + *(int *)(param_1 + 0x20)) == '\0') {
          iVar1 = *(int *)(iVar8 + 8);
          pfVar7 = (float *)((int)pfVar10 + *(int *)(param_4 + 8) + iVar9);
          iVar11 = (int)pfVar10 + iVar1 + iVar9;
          if (((*(float *)((int)pfVar10 + *(int *)(param_4 + 8) + iVar9) ==
                *(float *)((int)pfVar10 + iVar1 + iVar9)) && (pfVar7[1] == *(float *)(iVar11 + 4)))
             && (pfVar7[2] == *(float *)(iVar11 + 8))) {
            local_60 = *pfVar7;
            local_5c = pfVar7[1];
            local_58 = pfVar7[2];
          }
          else {
            FUN_1034b9e0(pfVar7,local_20);
            FUN_1034b9e0(iVar11,local_30);
            FUN_1034db10(local_20,local_30,param_3,local_10);
            FUN_1034db80(local_10,&local_3c);
            local_60 = local_3c;
            local_5c = local_38;
            local_58 = local_34;
          }
          pfVar10[-2] = local_60;
          pfVar10[-1] = local_5c;
        }
        else {
          iVar1 = *(int *)(iVar8 + 8);
          fVar4 = 1.0 - param_3;
          iVar11 = *(int *)(param_4 + 8);
          fVar2 = *(float *)((int)pfVar10 + iVar1 + param_2 + -4);
          fVar3 = *(float *)((int)pfVar10 + iVar11 + param_2 + -4);
          local_58 = *(float *)((int)pfVar10 + iVar1 + param_2) * param_3 +
                     *(float *)((int)pfVar10 + iVar11 + param_2) * fVar4;
          pfVar10[-2] = *(float *)((int)pfVar10 + iVar1 + iVar9) * param_3 +
                        *(float *)((int)pfVar10 + iVar11 + iVar9) * fVar4;
          pfVar10[-1] = fVar2 * param_3 + fVar3 * fVar4;
        }
        *pfVar10 = local_58;
        param_5 = param_5 + 1;
        pfVar10 = pfVar10 + 3;
      } while (param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



bool __thiscall
FUN_10151270(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar7 = 0;
  *param_2 = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = -1;
  param_2[8] = -1;
  param_2[9] = -1;
  param_2[10] = -1;
  param_2[0xb] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  param_2[6] = -1;
  param_2[7] = -1;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      *(int *)(param_2 + 8) = iVar7;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 0xc);
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar7;
          if (param_5 == (undefined4 *)0x0) {
            return true;
          }
          *param_5 = 1;
          return true;
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar7 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc)) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        uVar6 = (uint)*(byte *)(param_1 + 0x1d) * 0xc;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        uVar5 = uVar6;
        goto joined_r0x10151409;
      }
      *(int *)(param_2 + 0xc) = iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x10151409:
  if (uVar5 < 4) goto LAB_10151424;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_10151428;
  uVar5 = uVar5 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x10151409;
LAB_10151424:
  if (uVar5 == 0) {
LAB_1015148b:
    iVar4 = 0;
  }
  else {
LAB_10151428:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) {
LAB_10151488:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1015148b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_10151488;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10151488;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar7 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_1015155f;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar3 * 0xc);
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_101514f8;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar6 == 0) {
LAB_10151555:
    iVar3 = 0;
  }
  else {
LAB_101514f8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10151555;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10151555;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10151555;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_1015155f:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_101515b0(int param_1,int param_2,undefined4 param_3,int param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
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
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102e2830();
  local_3c = 0;
  local_34 = 0;
  local_38 = 0;
  FUN_10150490(*(undefined1 *)(param_1 + 0x1d));
  pfVar4 = param_6;
  pfVar8 = param_5;
  FUN_10150d20(&local_3c,&param_4,&param_5,*param_6 - *param_5);
  param_6 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    puVar7 = (undefined4 *)(param_2 + 8);
    param_2 = -param_2;
    iVar6 = param_2 + -8;
    while( true ) {
      fVar2 = pfVar4[2];
      fVar3 = pfVar8[2];
      if (*(char *)((int)param_6 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar5 = (undefined4 *)
                 FUN_1004b660(local_c,param_3,(int)puVar7 + *(int *)(param_4 + 8) + iVar6,
                              (int)puVar7 + (int)fVar3 + iVar6,(int)puVar7 + (int)fVar2 + iVar6);
        puVar7[-2] = *puVar5;
        puVar7[-1] = puVar5[1];
        uVar1 = puVar5[2];
      }
      else {
        local_30 = *(undefined4 *)((int)puVar7 + (int)fVar2 + iVar6);
        local_2c = *(undefined4 *)((int)puVar7 + (int)fVar2 + param_2 + -4);
        local_28 = *(undefined4 *)((int)puVar7 + (int)fVar2 + param_2);
        local_24 = *(undefined4 *)((int)puVar7 + (int)fVar3 + iVar6);
        local_20 = *(undefined4 *)((int)puVar7 + (int)fVar3 + param_2 + -4);
        local_1c = *(undefined4 *)((int)puVar7 + (int)fVar3 + param_2);
        FUN_1004b660(&local_18,param_3,&local_18,&local_24,&local_30);
        puVar7[-2] = local_18;
        puVar7[-1] = local_14;
        uVar1 = local_10;
      }
      *puVar7 = uVar1;
      param_6 = (float *)((int)param_6 + 1);
      puVar7 = puVar7 + 3;
      if ((int)(uint)*(byte *)(param_1 + 0x1d) <= (int)param_6) break;
      pfVar8 = param_5;
    }
  }
  FUN_10046ec0(local_34);
  local_34 = 0;
  FUN_102e2850();
  return;
}



void __fastcall FUN_10151730(int param_1)

{
  FUN_1014fa70();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10150890(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(int *)(param_1 + 4),0);
    FUN_10150890(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_10150890(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc
           );
  }
  return;
}



void __thiscall FUN_101517b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = ___RTDynamicCast(param_2,0,&PTR_PTR_104fd670,&PTR_PTR_1050a57c,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar9 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar9;
        *(undefined4 *)(iVar6 + iVar9) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar9);
        iVar6 = iVar6 + iVar9;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar7 = iVar4 + 1;
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar7;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_2 = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar9 = (uint)*(ushort *)(iVar2 + 0xe) + param_2;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 0xc);
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar9) {
          iVar9 = iVar9 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x1d);
        _Src = *(void **)(*(int *)(iVar2 + 8) + 8 + iVar9 * 0xc);
        *puVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + iVar9 * 0xc);
        if (uVar8 == 0) {
          FUN_10046ec0(puVar1[2]);
          uVar5 = 0;
          puVar1[1] = 0;
LAB_1015191b:
          puVar1[2] = uVar5;
        }
        else {
          if (uVar8 != puVar1[1]) {
            FUN_10046ec0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar8;
            uVar5 = FUN_10001090(uVar8 * 0xc);
            goto LAB_1015191b;
          }
        }
        if (((void *)puVar1[2] != (void *)0x0) && (uVar8 != 0)) {
          _memcpy((void *)puVar1[2],_Src,uVar8 * 0xc);
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



undefined1 __thiscall FUN_10151960(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_10151a1f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 0xc;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = *(byte **)(param_1[2] + 8 + uVar3 * 0xc);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_101519b8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_10151a15:
    iVar2 = 0;
  }
  else {
LAB_101519b8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_10151a15;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_10151a15;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_10151a15;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_10151a1f:
  FUN_10150890(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_10150500((*(float *)(PTR_DAT_10503500 + 0xc) - param_3) - 0.05);
  return uVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10151a70(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10151270(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_105705e4 == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1014f940(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_105705e8)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_10151070(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      uVar9 = *(undefined4 *)(DAT_1057060c + 0x2c);
      fVar8 = param_2 - param_3;
      uVar5 = FUN_1014f940(local_8);
      uVar6 = FUN_1014f940(iVar1);
      FUN_10150f30(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar8,uVar9);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar7 <= local_8) {
      local_8 = local_8 - uVar7;
    }
    local_c = local_c + uVar3;
    if ((int)uVar7 <= local_c) {
      local_c = local_c - uVar7;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar7 <= local_10) {
      local_10 = local_10 - uVar7;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_101515b0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_10150500((param_2 - param_3) - 0.05);
  return local_18;
}



int __thiscall FUN_10151c20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100374b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 8;
    FUN_102dafa0(iVar1 + 8,iVar1,iVar2 * 8);
  }
  return param_2;
}



void __thiscall
FUN_10151c80(int param_1,int param_2,undefined4 param_3,int param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102e2830();
  local_48 = 0;
  iVar8 = 0;
  local_40 = 0;
  local_44 = 0;
  FUN_10150490(*(undefined1 *)(param_1 + 0x1d));
  pfVar5 = param_6;
  pfVar7 = param_5;
  FUN_101506f0(&local_48,&param_4,&param_5,*param_6 - *param_5);
  param_6 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    puVar9 = (undefined4 *)(param_2 + 8);
    do {
      if (*(char *)((int)param_6 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar6 = (undefined4 *)
                 FUN_100477f0(local_c,param_3,*(int *)(param_4 + 8) + iVar8,(int)pfVar7[2] + iVar8,
                              (int)pfVar5[2] + iVar8);
        puVar9[-2] = *puVar6;
        puVar9[-1] = puVar6[1];
        uVar1 = puVar6[2];
      }
      else {
        fVar2 = pfVar7[2];
        fVar3 = pfVar5[2];
        local_3c = *(undefined4 *)(iVar8 + (int)fVar3);
        iVar4 = *(int *)(param_4 + 8);
        local_38 = *(undefined4 *)(iVar8 + 4 + (int)fVar3);
        local_34 = *(undefined4 *)(iVar8 + 8 + (int)fVar3);
        local_30 = *(undefined4 *)(iVar8 + (int)fVar2);
        local_2c = *(undefined4 *)(iVar8 + 4 + (int)fVar2);
        local_28 = *(undefined4 *)(iVar8 + 8 + (int)fVar2);
        local_24 = *(undefined4 *)(iVar8 + iVar4);
        local_20 = *(undefined4 *)(iVar8 + 4 + iVar4);
        local_1c = *(undefined4 *)(iVar8 + 8 + iVar4);
        FUN_100477f0(&local_18,param_3,&local_24,&local_30,&local_3c);
        puVar9[-2] = local_18;
        puVar9[-1] = local_14;
        pfVar7 = param_5;
        uVar1 = local_10;
      }
      *puVar9 = uVar1;
      param_6 = (float *)((int)param_6 + 1);
      iVar8 = iVar8 + 0xc;
      puVar9 = puVar9 + 3;
    } while ((int)param_6 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_10046ec0(local_40);
  local_40 = 0;
  FUN_102e2850();
  return;
}



void __fastcall FUN_10151e20(int param_1)

{
  *(undefined4 *)(param_1 + 0xb5c) = &PTR_FUN_10402a34;
  FUN_1014fa70();
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xb7c));
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xb70));
  FUN_101502a0();
  *(undefined4 *)(param_1 + 0xb5c) = &PTR_LAB_103c93a0;
  *(undefined4 *)(param_1 + 0xb30) = &PTR_FUN_10402a00;
  FUN_1014fa70();
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xb50));
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xb44));
  FUN_101502a0();
  *(undefined4 *)(param_1 + 0xb30) = &PTR_LAB_103c93a0;
  FUN_10041860();
  return;
}



undefined4 * __thiscall FUN_10151ea0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10402a00;
  FUN_1014fa70();
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  FUN_101502a0();
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10151ef0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10402a34;
  FUN_1014fa70();
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  FUN_101502a0();
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10151f80(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10151270(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_105705e4 == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1014f940(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_105705e8)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_10150560(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      uVar9 = *(undefined4 *)(DAT_1057060c + 0x2c);
      fVar8 = param_2 - param_3;
      uVar5 = FUN_1014f940(local_8);
      uVar6 = FUN_1014f940(iVar1);
      FUN_10150a40(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar8,uVar9);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar7 <= local_8) {
      local_8 = local_8 - uVar7;
    }
    local_c = local_c + uVar3;
    if ((int)uVar7 <= local_c) {
      local_c = local_c - uVar7;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar7 <= local_10) {
      local_10 = local_10 - uVar7;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_10151c80(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_10150500((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10152130(void)

{
  char *pcVar1;
  
  if ((_DAT_10592ce0 & 1) == 0) {
    _DAT_10592ce0 = _DAT_10592ce0 | 1;
    _DAT_10592cc4 = "CRagdoll";
    _DAT_10592ccc = 0;
    _DAT_10592cd0 = 0;
    _DAT_10592cd4 = 0;
    _DAT_10592cd8 = 0;
    _DAT_10592cdc = 0;
    pcVar1 = "CRagdoll";
    do {
      _DAT_10592cc8 = pcVar1;
      pcVar1 = _DAT_10592cc8 + 1;
    } while (*_DAT_10592cc8 != '\0');
    _DAT_10592cc8 = _DAT_10592cc8 + -0x10402844;
    _atexit((_func_4879 *)&LAB_103ab8a0);
  }
  _DAT_1050a4c8 = 0;
  if ((_DAT_10592ce0 & 2) == 0) {
    _DAT_10592ce0 = _DAT_10592ce0 | 2;
    _DAT_1050a72c = FUN_101399e0(4);
    _DAT_1050a780 = 0;
    _DAT_1050a730 = 0;
    _DAT_1050a734 = 0;
    _DAT_1050a738 = 0;
    _DAT_1050a73c = 0;
    _DAT_1050a740 = 0;
    _DAT_1050a744 = 0;
    _DAT_1050a748 = 0;
    _DAT_1050a74c = 0;
    _DAT_1050a750 = 0;
    _DAT_1050a754 = 3;
    _DAT_1050a758 = "m_ragdoll.list[0].originParentSpace";
    _DAT_1050a75c = 0x10;
    _DAT_1050a760 = 1;
    _DAT_1050a762 = 2;
    _DAT_1050a764 = 0;
    _DAT_1050a768 = 0;
    _DAT_1050a76c = 0;
    _DAT_1050a770 = 0;
    _DAT_1050a774 = 0xc;
    _DAT_1050a778 = 0;
    _DAT_1050a77c = 0;
    _DAT_1050a784 = 0;
    _DAT_1050a788 = 0;
    _DAT_1050a78c = 0;
    _DAT_1050a790 = 0xb;
    _DAT_1050a794 = "m_ragdoll.list[0].pObject";
    _DAT_1050a798 = 0x1c;
    _DAT_1050a79c = 1;
    _DAT_1050a79e = 2;
    _DAT_1050a7a0 = 0;
    _DAT_1050a7a4 = FUN_101399e0(1);
    _DAT_1050a7a8 = 0;
    _DAT_1050a7ac = 0;
    _DAT_1050a7b0 = 0;
    _DAT_1050a7b4 = 0;
    _DAT_1050a7b8 = 0;
    _DAT_1050a7bc = 0;
    _DAT_1050a7c0 = 0;
    _DAT_1050a7c4 = 0;
    _DAT_1050a7c8 = 0;
    _DAT_1050a7cc = 0xb;
    _DAT_1050a7d0 = "m_ragdoll.list[0].pConstraint";
    _DAT_1050a7d4 = 0x20;
    _DAT_1050a7d8 = 1;
    _DAT_1050a7da = 2;
    _DAT_1050a7dc = 0;
    _DAT_1050a7e0 = FUN_101399e0(5);
    _DAT_1050a7e4 = 0;
    _DAT_1050a7e8 = 0;
    _DAT_1050a7ec = 0;
    _DAT_1050a7f0 = 0;
    _DAT_1050a7f4 = 0;
    _DAT_1050a7f8 = 0;
    _DAT_1050a7fc = 0;
    _DAT_1050a800 = 0;
    _DAT_1050a804 = 0;
    _DAT_1050a808 = 5;
    _DAT_1050a80c = "m_ragdoll.list[0].parentIndex";
    _DAT_1050a810 = 0x24;
    _DAT_1050a814 = 1;
    _DAT_1050a816 = 2;
    _DAT_1050a818 = 0;
    _DAT_1050a81c = 0;
    _DAT_1050a820 = 0;
    _DAT_1050a824 = 0;
    _DAT_1050a828 = 4;
    _DAT_1050a82c = 0;
    _DAT_1050a834 = 0;
    _DAT_1050a830 = 0;
    _DAT_1050a870 = 0;
    _DAT_1050a838 = 0;
    _DAT_1050a83c = 0;
    _DAT_1050a840 = 0;
    _DAT_1050a844 = 3;
    _DAT_1050a848 = "m_ragdoll.list[1].originParentSpace";
    _DAT_1050a84c = 0x28;
    _DAT_1050a850 = 1;
    _DAT_1050a852 = 2;
    _DAT_1050a854 = 0;
    _DAT_1050a858 = 0;
    _DAT_1050a85c = 0;
    _DAT_1050a860 = 0;
    _DAT_1050a864 = 0xc;
    _DAT_1050a868 = 0;
    _DAT_1050a86c = 0;
    _DAT_1050a874 = 0;
    _DAT_1050a878 = 0;
    _DAT_1050a87c = 0;
    _DAT_1050a880 = 0xb;
    _DAT_1050a884 = "m_ragdoll.list[1].pObject";
    _DAT_1050a888 = 0x34;
    _DAT_1050a88c = 1;
    _DAT_1050a88e = 2;
    _DAT_1050a890 = 0;
    _DAT_1050a894 = FUN_101399e0(1);
    _DAT_1050a898 = 0;
    _DAT_1050a89c = 0;
    _DAT_1050a8a0 = 0;
    _DAT_1050a8a4 = 0;
    _DAT_1050a8a8 = 0;
    _DAT_1050a8ac = 0;
    _DAT_1050a8b0 = 0;
    _DAT_1050a8b4 = 0;
    _DAT_1050a8b8 = 0;
    _DAT_1050a8bc = 0xb;
    _DAT_1050a8c0 = "m_ragdoll.list[1].pConstraint";
    _DAT_1050a8c4 = 0x38;
    _DAT_1050a8c8 = 1;
    _DAT_1050a8ca = 2;
    _DAT_1050a8cc = 0;
    _DAT_1050a8d0 = FUN_101399e0(5);
    _DAT_1050a924 = 0;
    _DAT_1050a8d4 = 0;
    _DAT_1050a8d8 = 0;
    _DAT_1050a8dc = 0;
    _DAT_1050a8e0 = 0;
    _DAT_1050a8e4 = 0;
    _DAT_1050a8e8 = 0;
    _DAT_1050a8ec = 0;
    _DAT_1050a8f0 = 0;
    _DAT_1050a8f4 = 0;
    _DAT_1050a8f8 = 5;
    _DAT_1050a8fc = "m_ragdoll.list[1].parentIndex";
    _DAT_1050a900 = 0x3c;
    _DAT_1050a904 = 1;
    _DAT_1050a906 = 2;
    _DAT_1050a908 = 0;
    _DAT_1050a90c = 0;
    _DAT_1050a910 = 0;
    _DAT_1050a914 = 0;
    _DAT_1050a918 = 4;
    _DAT_1050a91c = 0;
    _DAT_1050a920 = 0;
    _DAT_1050a928 = 0;
    _DAT_1050a92c = 0;
    _DAT_1050a930 = 0;
    _DAT_1050a934 = 3;
    _DAT_1050a938 = "m_ragdoll.list[2].originParentSpace";
    _DAT_1050a93c = 0x40;
    _DAT_1050a940 = 1;
    _DAT_1050a942 = 2;
    _DAT_1050a944 = 0;
    _DAT_1050a960 = 0;
    _DAT_1050a948 = 0;
    _DAT_1050a94c = 0;
    _DAT_1050a950 = 0;
    _DAT_1050a954 = 0xc;
    _DAT_1050a958 = 0;
    _DAT_1050a95c = 0;
    _DAT_1050a964 = 0;
    _DAT_1050a968 = 0;
    _DAT_1050a96c = 0;
    _DAT_1050a970 = 0xb;
    _DAT_1050a974 = "m_ragdoll.list[2].pObject";
    _DAT_1050a978 = 0x4c;
    _DAT_1050a97c = 1;
    _DAT_1050a97e = 2;
    _DAT_1050a980 = 0;
    _DAT_1050a984 = FUN_101399e0(1);
    _DAT_1050a988 = 0;
    _DAT_1050a98c = 0;
    _DAT_1050a990 = 0;
    _DAT_1050a994 = 0;
    _DAT_1050a998 = 0;
    _DAT_1050a99c = 0;
    _DAT_1050a9a0 = 0;
    _DAT_1050a9a4 = 0;
    _DAT_1050a9a8 = 0;
    _DAT_1050a9ac = 0xb;
    _DAT_1050a9b0 = "m_ragdoll.list[2].pConstraint";
    _DAT_1050a9b4 = 0x50;
    _DAT_1050a9b8 = 1;
    _DAT_1050a9ba = 2;
    _DAT_1050a9bc = 0;
    _DAT_1050a9c0 = FUN_101399e0(5);
    _DAT_1050aa14 = 0;
    _DAT_1050aa50 = 0;
    _DAT_1050a9c4 = 0;
    _DAT_1050a9c8 = 0;
    _DAT_1050a9cc = 0;
    _DAT_1050a9d0 = 0;
    _DAT_1050a9d4 = 0;
    _DAT_1050a9d8 = 0;
    _DAT_1050a9dc = 0;
    _DAT_1050a9e0 = 0;
    _DAT_1050a9e4 = 0;
    _DAT_1050a9e8 = 5;
    _DAT_1050a9ec = "m_ragdoll.list[2].parentIndex";
    _DAT_1050a9f0 = 0x54;
    _DAT_1050a9f4 = 1;
    _DAT_1050a9f6 = 2;
    _DAT_1050a9f8 = 0;
    _DAT_1050a9fc = 0;
    _DAT_1050aa00 = 0;
    _DAT_1050aa04 = 0;
    _DAT_1050aa08 = 4;
    _DAT_1050aa0c = 0;
    _DAT_1050aa10 = 0;
    _DAT_1050aa18 = 0;
    _DAT_1050aa1c = 0;
    _DAT_1050aa20 = 0;
    _DAT_1050aa24 = 3;
    _DAT_1050aa28 = "m_ragdoll.list[3].originParentSpace";
    _DAT_1050aa2c = 0x58;
    _DAT_1050aa30 = 1;
    _DAT_1050aa32 = 2;
    _DAT_1050aa34 = 0;
    _DAT_1050aa38 = 0;
    _DAT_1050aa3c = 0;
    _DAT_1050aa40 = 0;
    _DAT_1050aa44 = 0xc;
    _DAT_1050aa48 = 0;
    _DAT_1050aa4c = 0;
    _DAT_1050aa54 = 0;
    _DAT_1050aa58 = 0;
    _DAT_1050aa5c = 0;
    _DAT_1050aa60 = 0xb;
    _DAT_1050aa64 = "m_ragdoll.list[3].pObject";
    _DAT_1050aa68 = 100;
    _DAT_1050aa6c = 1;
    _DAT_1050aa6e = 2;
    _DAT_1050aa70 = 0;
    _DAT_1050aa74 = FUN_101399e0(1);
    _DAT_1050aa78 = 0;
    _DAT_1050aa7c = 0;
    _DAT_1050aa80 = 0;
    _DAT_1050aa84 = 0;
    _DAT_1050aa88 = 0;
    _DAT_1050aa8c = 0;
    _DAT_1050aa90 = 0;
    _DAT_1050aa94 = 0;
    _DAT_1050aa98 = 0;
    _DAT_1050aa9c = 0xb;
    _DAT_1050aaa0 = "m_ragdoll.list[3].pConstraint";
    _DAT_1050aaa4 = 0x68;
    _DAT_1050aaa8 = 1;
    _DAT_1050aaaa = 2;
    _DAT_1050aaac = 0;
    _DAT_1050aab0 = FUN_101399e0(5);
    _DAT_1050ab04 = 0;
    _DAT_1050ab40 = 0;
    _DAT_1050aab4 = 0;
    _DAT_1050aab8 = 0;
    _DAT_1050aabc = 0;
    _DAT_1050aac0 = 0;
    _DAT_1050aac4 = 0;
    _DAT_1050aac8 = 0;
    _DAT_1050aacc = 0;
    _DAT_1050aad0 = 0;
    _DAT_1050aad4 = 0;
    _DAT_1050aad8 = 5;
    _DAT_1050aadc = "m_ragdoll.list[3].parentIndex";
    _DAT_1050aae0 = 0x6c;
    _DAT_1050aae4 = 1;
    _DAT_1050aae6 = 2;
    _DAT_1050aae8 = 0;
    _DAT_1050aaec = 0;
    _DAT_1050aaf0 = 0;
    _DAT_1050aaf4 = 0;
    _DAT_1050aaf8 = 4;
    _DAT_1050aafc = 0;
    _DAT_1050ab00 = 0;
    _DAT_1050ab08 = 0;
    _DAT_1050ab0c = 0;
    _DAT_1050ab10 = 0;
    _DAT_1050ab14 = 3;
    _DAT_1050ab18 = "m_ragdoll.list[4].originParentSpace";
    _DAT_1050ab1c = 0x70;
    _DAT_1050ab20 = 1;
    _DAT_1050ab22 = 2;
    _DAT_1050ab24 = 0;
    _DAT_1050ab28 = 0;
    _DAT_1050ab2c = 0;
    _DAT_1050ab30 = 0;
    _DAT_1050ab34 = 0xc;
    _DAT_1050ab38 = 0;
    _DAT_1050ab3c = 0;
    _DAT_1050ab44 = 0;
    _DAT_1050ab48 = 0;
    _DAT_1050ab4c = 0;
    _DAT_1050ab50 = 0xb;
    _DAT_1050ab54 = "m_ragdoll.list[4].pObject";
    _DAT_1050ab58 = 0x7c;
    _DAT_1050ab5c = 1;
    _DAT_1050ab5e = 2;
    _DAT_1050ab60 = 0;
    _DAT_1050ab64 = FUN_101399e0(1);
    _DAT_1050ab68 = 0;
    _DAT_1050ab6c = 0;
    _DAT_1050ab70 = 0;
    _DAT_1050ab74 = 0;
    _DAT_1050ab78 = 0;
    _DAT_1050ab7c = 0;
    _DAT_1050ab80 = 0;
    _DAT_1050ab84 = 0;
    _DAT_1050ab88 = 0;
    _DAT_1050ab8c = 0xb;
    _DAT_1050ab90 = "m_ragdoll.list[4].pConstraint";
    _DAT_1050ab94 = 0x80;
    _DAT_1050ab98 = 1;
    _DAT_1050ab9a = 2;
    _DAT_1050ab9c = 0;
    _DAT_1050aba0 = FUN_101399e0(5);
    _DAT_1050abf4 = 0;
    _DAT_1050ac30 = 0;
    _DAT_1050aba4 = 0;
    _DAT_1050aba8 = 0;
    _DAT_1050abac = 0;
    _DAT_1050abb0 = 0;
    _DAT_1050abb4 = 0;
    _DAT_1050abb8 = 0;
    _DAT_1050abbc = 0;
    _DAT_1050abc0 = 0;
    _DAT_1050abc4 = 0;
    _DAT_1050abc8 = 5;
    _DAT_1050abcc = "m_ragdoll.list[4].parentIndex";
    _DAT_1050abd0 = 0x84;
    _DAT_1050abd4 = 1;
    _DAT_1050abd6 = 2;
    _DAT_1050abd8 = 0;
    _DAT_1050abdc = 0;
    _DAT_1050abe0 = 0;
    _DAT_1050abe4 = 0;
    _DAT_1050abe8 = 4;
    _DAT_1050abec = 0;
    _DAT_1050abf0 = 0;
    _DAT_1050abf8 = 0;
    _DAT_1050abfc = 0;
    _DAT_1050ac00 = 0;
    _DAT_1050ac04 = 3;
    _DAT_1050ac08 = "m_ragdoll.list[5].originParentSpace";
    _DAT_1050ac0c = 0x88;
    _DAT_1050ac10 = 1;
    _DAT_1050ac12 = 2;
    _DAT_1050ac14 = 0;
    _DAT_1050ac18 = 0;
    _DAT_1050ac1c = 0;
    _DAT_1050ac20 = 0;
    _DAT_1050ac24 = 0xc;
    _DAT_1050ac28 = 0;
    _DAT_1050ac2c = 0;
    _DAT_1050ac34 = 0;
    _DAT_1050ac38 = 0;
    _DAT_1050ac3c = 0;
    _DAT_1050ac40 = 0xb;
    _DAT_1050ac44 = "m_ragdoll.list[5].pObject";
    _DAT_1050ac48 = 0x94;
    _DAT_1050ac4c = 1;
    _DAT_1050ac4e = 2;
    _DAT_1050ac50 = 0;
    _DAT_1050ac54 = FUN_101399e0(1);
    _DAT_1050ac58 = 0;
    _DAT_1050ac5c = 0;
    _DAT_1050ac60 = 0;
    _DAT_1050ac64 = 0;
    _DAT_1050ac68 = 0;
    _DAT_1050ac6c = 0;
    _DAT_1050ac70 = 0;
    _DAT_1050ac74 = 0;
    _DAT_1050ac78 = 0;
    _DAT_1050ac7c = 0xb;
    _DAT_1050ac80 = "m_ragdoll.list[5].pConstraint";
    _DAT_1050ac84 = 0x98;
    _DAT_1050ac88 = 1;
    _DAT_1050ac8a = 2;
    _DAT_1050ac8c = 0;
    _DAT_1050ac90 = FUN_101399e0(5);
    _DAT_1050ace4 = 0;
    _DAT_1050ad20 = 0;
    _DAT_1050ac94 = 0;
    _DAT_1050ac98 = 0;
    _DAT_1050ac9c = 0;
    _DAT_1050aca0 = 0;
    _DAT_1050aca4 = 0;
    _DAT_1050aca8 = 0;
    _DAT_1050acac = 0;
    _DAT_1050acb0 = 0;
    _DAT_1050acb4 = 0;
    _DAT_1050acb8 = 5;
    _DAT_1050acbc = "m_ragdoll.list[5].parentIndex";
    _DAT_1050acc0 = 0x9c;
    _DAT_1050acc4 = 1;
    _DAT_1050acc6 = 2;
    _DAT_1050acc8 = 0;
    _DAT_1050accc = 0;
    _DAT_1050acd0 = 0;
    _DAT_1050acd4 = 0;
    _DAT_1050acd8 = 4;
    _DAT_1050acdc = 0;
    _DAT_1050ace0 = 0;
    _DAT_1050ace8 = 0;
    _DAT_1050acec = 0;
    _DAT_1050acf0 = 0;
    _DAT_1050acf4 = 3;
    _DAT_1050acf8 = "m_ragdoll.list[6].originParentSpace";
    _DAT_1050acfc = 0xa0;
    _DAT_1050ad00 = 1;
    _DAT_1050ad02 = 2;
    _DAT_1050ad04 = 0;
    _DAT_1050ad08 = 0;
    _DAT_1050ad0c = 0;
    _DAT_1050ad10 = 0;
    _DAT_1050ad14 = 0xc;
    _DAT_1050ad18 = 0;
    _DAT_1050ad1c = 0;
    _DAT_1050ad24 = 0;
    _DAT_1050ad28 = 0;
    _DAT_1050ad2c = 0;
    _DAT_1050ad30 = 0xb;
    _DAT_1050ad34 = "m_ragdoll.list[6].pObject";
    _DAT_1050ad38 = 0xac;
    _DAT_1050ad3c = 1;
    _DAT_1050ad3e = 2;
    _DAT_1050ad40 = 0;
    _DAT_1050ad44 = FUN_101399e0(1);
    _DAT_1050ad48 = 0;
    _DAT_1050ad4c = 0;
    _DAT_1050ad50 = 0;
    _DAT_1050ad54 = 0;
    _DAT_1050ad58 = 0;
    _DAT_1050ad5c = 0;
    _DAT_1050ad60 = 0;
    _DAT_1050ad64 = 0;
    _DAT_1050ad68 = 0;
    _DAT_1050ad6c = 0xb;
    _DAT_1050ad70 = "m_ragdoll.list[6].pConstraint";
    _DAT_1050ad74 = 0xb0;
    _DAT_1050ad78 = 1;
    _DAT_1050ad7a = 2;
    _DAT_1050ad7c = 0;
    _DAT_1050ad80 = FUN_101399e0(5);
    _DAT_1050ad84 = 0;
    _DAT_1050ad88 = 0;
    _DAT_1050ad8c = 0;
    _DAT_1050ad90 = 0;
    _DAT_1050ad94 = 0;
    _DAT_1050ad98 = 0;
    _DAT_1050ad9c = 0;
    _DAT_1050ada0 = 0;
    _DAT_1050ada4 = 0;
    _DAT_1050ada8 = 5;
    _DAT_1050adac = "m_ragdoll.list[6].parentIndex";
    _DAT_1050add4 = 0;
    _DAT_1050adb0 = 0xb4;
    _DAT_1050ae10 = 0;
    _DAT_1050adb4 = 1;
    _DAT_1050adb6 = 2;
    _DAT_1050adb8 = 0;
    _DAT_1050adbc = 0;
    _DAT_1050adc0 = 0;
    _DAT_1050adc4 = 0;
    _DAT_1050adc8 = 4;
    _DAT_1050adcc = 0;
    _DAT_1050add0 = 0;
    _DAT_1050add8 = 0;
    _DAT_1050addc = 0;
    _DAT_1050ade0 = 0;
    _DAT_1050ade4 = 3;
    _DAT_1050ade8 = "m_ragdoll.list[7].originParentSpace";
    _DAT_1050adec = 0xb8;
    _DAT_1050adf0 = 1;
    _DAT_1050adf2 = 2;
    _DAT_1050adf4 = 0;
    _DAT_1050adf8 = 0;
    _DAT_1050adfc = 0;
    _DAT_1050ae00 = 0;
    _DAT_1050ae04 = 0xc;
    _DAT_1050ae08 = 0;
    _DAT_1050ae0c = 0;
    _DAT_1050ae14 = 0;
    _DAT_1050ae18 = 0;
    _DAT_1050ae1c = 0;
    _DAT_1050ae20 = 0xb;
    _DAT_1050ae24 = "m_ragdoll.list[7].pObject";
    _DAT_1050ae28 = 0xc4;
    _DAT_1050ae2c = 1;
    _DAT_1050ae2e = 2;
    _DAT_1050ae30 = 0;
    _DAT_1050ae34 = FUN_101399e0(1);
    _DAT_1050ae38 = 0;
    _DAT_1050ae3c = 0;
    _DAT_1050ae40 = 0;
    _DAT_1050ae44 = 0;
    _DAT_1050ae48 = 0;
    _DAT_1050ae4c = 0;
    _DAT_1050ae50 = 0;
    _DAT_1050ae54 = 0;
    _DAT_1050ae58 = 0;
    _DAT_1050ae5c = 0xb;
    _DAT_1050ae60 = "m_ragdoll.list[7].pConstraint";
    _DAT_1050ae64 = 200;
    _DAT_1050ae68 = 1;
    _DAT_1050ae6a = 2;
    _DAT_1050ae6c = 0;
    _DAT_1050ae70 = FUN_101399e0(5);
    _DAT_1050ae74 = 0;
    _DAT_1050ae78 = 0;
    _DAT_1050ae7c = 0;
    _DAT_1050ae80 = 0;
    _DAT_1050ae84 = 0;
    _DAT_1050ae88 = 0;
    _DAT_1050ae8c = 0;
    _DAT_1050ae90 = 0;
    _DAT_1050ae94 = 0;
    _DAT_1050ae98 = 5;
    _DAT_1050ae9c = "m_ragdoll.list[7].parentIndex";
    _DAT_1050aea0 = 0xcc;
    _DAT_1050aea4 = 1;
    _DAT_1050aea6 = 2;
    _DAT_1050aea8 = 0;
    _DAT_1050aeac = 0;
    _DAT_1050aeb0 = 0;
    _DAT_1050aeb4 = 0;
    _DAT_1050aeb8 = 4;
    _DAT_1050aebc = 0;
    _DAT_1050aec0 = 0;
    _DAT_1050aec4 = 0;
    _DAT_1050af00 = 0;
    _DAT_1050aec8 = 0;
    _DAT_1050aecc = 0;
    _DAT_1050aed0 = 0;
    _DAT_1050aed4 = 3;
    _DAT_1050aed8 = "m_ragdoll.list[8].originParentSpace";
    _DAT_1050aedc = 0xd0;
    _DAT_1050aee0 = 1;
    _DAT_1050aee2 = 2;
    _DAT_1050aee4 = 0;
    _DAT_1050aee8 = 0;
    _DAT_1050aeec = 0;
    _DAT_1050aef0 = 0;
    _DAT_1050aef4 = 0xc;
    _DAT_1050aef8 = 0;
    _DAT_1050aefc = 0;
    _DAT_1050af04 = 0;
    _DAT_1050af08 = 0;
    _DAT_1050af0c = 0;
    _DAT_1050af10 = 0xb;
    _DAT_1050af14 = "m_ragdoll.list[8].pObject";
    _DAT_1050af18 = 0xdc;
    _DAT_1050af1c = 1;
    _DAT_1050af1e = 2;
    _DAT_1050af20 = 0;
    _DAT_1050af24 = FUN_101399e0(1);
    _DAT_1050af28 = 0;
    _DAT_1050af2c = 0;
    _DAT_1050af30 = 0;
    _DAT_1050af34 = 0;
    _DAT_1050af38 = 0;
    _DAT_1050af3c = 0;
    _DAT_1050af40 = 0;
    _DAT_1050af44 = 0;
    _DAT_1050af48 = 0;
    _DAT_1050af4c = 0xb;
    _DAT_1050af50 = "m_ragdoll.list[8].pConstraint";
    _DAT_1050af54 = 0xe0;
    _DAT_1050af58 = 1;
    _DAT_1050af5a = 2;
    _DAT_1050af5c = 0;
    _DAT_1050af60 = FUN_101399e0(5);
    _DAT_1050afb4 = 0;
    _DAT_1050af64 = 0;
    _DAT_1050af68 = 0;
    _DAT_1050af6c = 0;
    _DAT_1050af70 = 0;
    _DAT_1050af74 = 0;
    _DAT_1050af78 = 0;
    _DAT_1050af7c = 0;
    _DAT_1050af80 = 0;
    _DAT_1050af84 = 0;
    _DAT_1050af88 = 5;
    _DAT_1050af8c = "m_ragdoll.list[8].parentIndex";
    _DAT_1050af90 = 0xe4;
    _DAT_1050af94 = 1;
    _DAT_1050af96 = 2;
    _DAT_1050af98 = 0;
    _DAT_1050af9c = 0;
    _DAT_1050afa0 = 0;
    _DAT_1050afa4 = 0;
    _DAT_1050afa8 = 4;
    _DAT_1050afac = 0;
    _DAT_1050afb0 = 0;
    _DAT_1050afb8 = 0;
    _DAT_1050afbc = 0;
    _DAT_1050afc0 = 0;
    _DAT_1050afc4 = 3;
    _DAT_1050afc8 = "m_ragdoll.list[9].originParentSpace";
    _DAT_1050afcc = 0xe8;
    _DAT_1050afd0 = 1;
    _DAT_1050afd2 = 2;
    _DAT_1050afd4 = 0;
    _DAT_1050afd8 = 0;
    _DAT_1050afdc = 0;
    _DAT_1050aff0 = 0;
    _DAT_1050afe0 = 0;
    _DAT_1050afe4 = 0xc;
    _DAT_1050afe8 = 0;
    _DAT_1050afec = 0;
    _DAT_1050aff4 = 0;
    _DAT_1050aff8 = 0;
    _DAT_1050affc = 0;
    _DAT_1050b000 = 0xb;
    _DAT_1050b004 = "m_ragdoll.list[9].pObject";
    _DAT_1050b008 = 0xf4;
    _DAT_1050b00c = 1;
    _DAT_1050b00e = 2;
    _DAT_1050b010 = 0;
    _DAT_1050b014 = FUN_101399e0(1);
    _DAT_1050b018 = 0;
    _DAT_1050b01c = 0;
    _DAT_1050b020 = 0;
    _DAT_1050b024 = 0;
    _DAT_1050b028 = 0;
    _DAT_1050b02c = 0;
    _DAT_1050b030 = 0;
    _DAT_1050b034 = 0;
    _DAT_1050b038 = 0;
    _DAT_1050b03c = 0xb;
    _DAT_1050b040 = "m_ragdoll.list[9].pConstraint";
    _DAT_1050b044 = 0xf8;
    _DAT_1050b048 = 1;
    _DAT_1050b04a = 2;
    _DAT_1050b04c = 0;
    _DAT_1050b050 = FUN_101399e0(5);
    _DAT_1050b0a4 = 0;
    _DAT_1050b0e0 = 0;
    _DAT_1050b054 = 0;
    _DAT_1050b058 = 0;
    _DAT_1050b05c = 0;
    _DAT_1050b060 = 0;
    _DAT_1050b064 = 0;
    _DAT_1050b068 = 0;
    _DAT_1050b06c = 0;
    _DAT_1050b070 = 0;
    _DAT_1050b074 = 0;
    _DAT_1050b078 = 5;
    _DAT_1050b07c = "m_ragdoll.list[9].parentIndex";
    _DAT_1050b080 = 0xfc;
    _DAT_1050b084 = 1;
    _DAT_1050b086 = 2;
    _DAT_1050b088 = 0;
    _DAT_1050b08c = 0;
    _DAT_1050b090 = 0;
    _DAT_1050b094 = 0;
    _DAT_1050b098 = 4;
    _DAT_1050b09c = 0;
    _DAT_1050b0a0 = 0;
    _DAT_1050b0a8 = 0;
    _DAT_1050b0ac = 0;
    _DAT_1050b0b0 = 0;
    _DAT_1050b0b4 = 3;
    _DAT_1050b0b8 = "m_ragdoll.list[10].originParentSpace";
    _DAT_1050b0bc = 0x100;
    _DAT_1050b0c0 = 1;
    _DAT_1050b0c2 = 2;
    _DAT_1050b0c4 = 0;
    _DAT_1050b0c8 = 0;
    _DAT_1050b0cc = 0;
    _DAT_1050b0d0 = 0;
    _DAT_1050b0d4 = 0xc;
    _DAT_1050b0d8 = 0;
    _DAT_1050b0dc = 0;
    _DAT_1050b0e4 = 0;
    _DAT_1050b0e8 = 0;
    _DAT_1050b0ec = 0;
    _DAT_1050b0f0 = 0xb;
    _DAT_1050b0f4 = "m_ragdoll.list[10].pObject";
    _DAT_1050b0f8 = 0x10c;
    _DAT_1050b0fc = 1;
    _DAT_1050b0fe = 2;
    _DAT_1050b100 = 0;
    _DAT_1050b104 = FUN_101399e0(1);
    _DAT_1050b108 = 0;
    _DAT_1050b10c = 0;
    _DAT_1050b110 = 0;
    _DAT_1050b114 = 0;
    _DAT_1050b118 = 0;
    _DAT_1050b11c = 0;
    _DAT_1050b120 = 0;
    _DAT_1050b124 = 0;
    _DAT_1050b128 = 0;
    _DAT_1050b12c = 0xb;
    _DAT_1050b130 = "m_ragdoll.list[10].pConstraint";
    _DAT_1050b134 = 0x110;
    _DAT_1050b138 = 1;
    _DAT_1050b13a = 2;
    _DAT_1050b13c = 0;
    _DAT_1050b140 = FUN_101399e0(5);
    _DAT_1050b194 = 0;
    _DAT_1050b1d0 = 0;
    _DAT_1050b144 = 0;
    _DAT_1050b148 = 0;
    _DAT_1050b14c = 0;
    _DAT_1050b150 = 0;
    _DAT_1050b154 = 0;
    _DAT_1050b158 = 0;
    _DAT_1050b15c = 0;
    _DAT_1050b160 = 0;
    _DAT_1050b164 = 0;
    _DAT_1050b168 = 5;
    _DAT_1050b16c = "m_ragdoll.list[10].parentIndex";
    _DAT_1050b170 = 0x114;
    _DAT_1050b174 = 1;
    _DAT_1050b176 = 2;
    _DAT_1050b178 = 0;
    _DAT_1050b17c = 0;
    _DAT_1050b180 = 0;
    _DAT_1050b184 = 0;
    _DAT_1050b188 = 4;
    _DAT_1050b18c = 0;
    _DAT_1050b190 = 0;
    _DAT_1050b198 = 0;
    _DAT_1050b19c = 0;
    _DAT_1050b1a0 = 0;
    _DAT_1050b1a4 = 3;
    _DAT_1050b1a8 = "m_ragdoll.list[11].originParentSpace";
    _DAT_1050b1ac = 0x118;
    _DAT_1050b1b0 = 1;
    _DAT_1050b1b2 = 2;
    _DAT_1050b1b4 = 0;
    _DAT_1050b1b8 = 0;
    _DAT_1050b1bc = 0;
    _DAT_1050b1c0 = 0;
    _DAT_1050b1c4 = 0xc;
    _DAT_1050b1c8 = 0;
    _DAT_1050b1cc = 0;
    _DAT_1050b1d4 = 0;
    _DAT_1050b1d8 = 0;
    _DAT_1050b1dc = 0;
    _DAT_1050b1e0 = 0xb;
    _DAT_1050b1e4 = "m_ragdoll.list[11].pObject";
    _DAT_1050b1e8 = 0x124;
    _DAT_1050b1ec = 1;
    _DAT_1050b1ee = 2;
    _DAT_1050b1f0 = 0;
    _DAT_1050b1f4 = FUN_101399e0(1);
    _DAT_1050b1f8 = 0;
    _DAT_1050b1fc = 0;
    _DAT_1050b200 = 0;
    _DAT_1050b204 = 0;
    _DAT_1050b208 = 0;
    _DAT_1050b20c = 0;
    _DAT_1050b210 = 0;
    _DAT_1050b214 = 0;
    _DAT_1050b218 = 0;
    _DAT_1050b21c = 0xb;
    _DAT_1050b220 = "m_ragdoll.list[11].pConstraint";
    _DAT_1050b224 = 0x128;
    _DAT_1050b228 = 1;
    _DAT_1050b22a = 2;
    _DAT_1050b22c = 0;
    _DAT_1050b230 = FUN_101399e0(5);
    _DAT_1050b284 = 0;
    _DAT_1050b2c0 = 0;
    _DAT_1050b234 = 0;
    _DAT_1050b238 = 0;
    _DAT_1050b23c = 0;
    _DAT_1050b240 = 0;
    _DAT_1050b244 = 0;
    _DAT_1050b248 = 0;
    _DAT_1050b24c = 0;
    _DAT_1050b250 = 0;
    _DAT_1050b254 = 0;
    _DAT_1050b258 = 5;
    _DAT_1050b25c = "m_ragdoll.list[11].parentIndex";
    _DAT_1050b260 = 300;
    _DAT_1050b264 = 1;
    _DAT_1050b266 = 2;
    _DAT_1050b268 = 0;
    _DAT_1050b26c = 0;
    _DAT_1050b270 = 0;
    _DAT_1050b274 = 0;
    _DAT_1050b278 = 4;
    _DAT_1050b27c = 0;
    _DAT_1050b280 = 0;
    _DAT_1050b288 = 0;
    _DAT_1050b28c = 0;
    _DAT_1050b290 = 0;
    _DAT_1050b294 = 3;
    _DAT_1050b298 = "m_ragdoll.list[12].originParentSpace";
    _DAT_1050b29c = 0x130;
    _DAT_1050b2a0 = 1;
    _DAT_1050b2a2 = 2;
    _DAT_1050b2a4 = 0;
    _DAT_1050b2a8 = 0;
    _DAT_1050b2ac = 0;
    _DAT_1050b2b0 = 0;
    _DAT_1050b2b4 = 0xc;
    _DAT_1050b2b8 = 0;
    _DAT_1050b2bc = 0;
    _DAT_1050b2c4 = 0;
    _DAT_1050b2c8 = 0;
    _DAT_1050b2cc = 0;
    _DAT_1050b2d0 = 0xb;
    _DAT_1050b2d4 = "m_ragdoll.list[12].pObject";
    _DAT_1050b2d8 = 0x13c;
    _DAT_1050b2dc = 1;
    _DAT_1050b2de = 2;
    _DAT_1050b2e0 = 0;
    _DAT_1050b2e4 = FUN_101399e0(1);
    _DAT_1050b2e8 = 0;
    _DAT_1050b2ec = 0;
    _DAT_1050b2f0 = 0;
    _DAT_1050b2f4 = 0;
    _DAT_1050b2f8 = 0;
    _DAT_1050b2fc = 0;
    _DAT_1050b300 = 0;
    _DAT_1050b304 = 0;
    _DAT_1050b308 = 0;
    _DAT_1050b30c = 0xb;
    _DAT_1050b310 = "m_ragdoll.list[12].pConstraint";
    _DAT_1050b314 = 0x140;
    _DAT_1050b318 = 1;
    _DAT_1050b31a = 2;
    _DAT_1050b31c = 0;
    _DAT_1050b320 = FUN_101399e0(5);
    _DAT_1050b324 = 0;
    _DAT_1050b374 = 0;
    _DAT_1050b328 = 0;
    _DAT_1050b3b0 = 0;
    _DAT_1050b32c = 0;
    _DAT_1050b330 = 0;
    _DAT_1050b334 = 0;
    _DAT_1050b338 = 0;
    _DAT_1050b33c = 0;
    _DAT_1050b340 = 0;
    _DAT_1050b344 = 0;
    _DAT_1050b348 = 5;
    _DAT_1050b34c = "m_ragdoll.list[12].parentIndex";
    _DAT_1050b350 = 0x144;
    _DAT_1050b354 = 1;
    _DAT_1050b356 = 2;
    _DAT_1050b358 = 0;
    _DAT_1050b35c = 0;
    _DAT_1050b360 = 0;
    _DAT_1050b364 = 0;
    _DAT_1050b368 = 4;
    _DAT_1050b36c = 0;
    _DAT_1050b370 = 0;
    _DAT_1050b378 = 0;
    _DAT_1050b37c = 0;
    _DAT_1050b380 = 0;
    _DAT_1050b384 = 3;
    _DAT_1050b388 = "m_ragdoll.list[13].originParentSpace";
    _DAT_1050b38c = 0x148;
    _DAT_1050b390 = 1;
    _DAT_1050b392 = 2;
    _DAT_1050b394 = 0;
    _DAT_1050b398 = 0;
    _DAT_1050b39c = 0;
    _DAT_1050b3a0 = 0;
    _DAT_1050b3a4 = 0xc;
    _DAT_1050b3a8 = 0;
    _DAT_1050b3ac = 0;
    _DAT_1050b3b4 = 0;
    _DAT_1050b3b8 = 0;
    _DAT_1050b3bc = 0;
    _DAT_1050b3c0 = 0xb;
    _DAT_1050b3c4 = "m_ragdoll.list[13].pObject";
    _DAT_1050b3c8 = 0x154;
    _DAT_1050b3cc = 1;
    _DAT_1050b3ce = 2;
    _DAT_1050b3d0 = 0;
    _DAT_1050b3d4 = FUN_101399e0(1);
    _DAT_1050b3d8 = 0;
    _DAT_1050b3dc = 0;
    _DAT_1050b3e0 = 0;
    _DAT_1050b3e4 = 0;
    _DAT_1050b3e8 = 0;
    _DAT_1050b3ec = 0;
    _DAT_1050b3f0 = 0;
    _DAT_1050b3f4 = 0;
    _DAT_1050b3f8 = 0;
    _DAT_1050b3fc = 0xb;
    _DAT_1050b400 = "m_ragdoll.list[13].pConstraint";
    _DAT_1050b404 = 0x158;
    _DAT_1050b408 = 1;
    _DAT_1050b40a = 2;
    _DAT_1050b40c = 0;
    _DAT_1050b410 = FUN_101399e0(5);
    _DAT_1050b414 = 0;
    _DAT_1050b418 = 0;
    _DAT_1050b41c = 0;
    _DAT_1050b420 = 0;
    _DAT_1050b424 = 0;
    _DAT_1050b428 = 0;
    _DAT_1050b42c = 0;
    _DAT_1050b430 = 0;
    _DAT_1050b434 = 0;
    _DAT_1050b438 = 5;
    _DAT_1050b43c = "m_ragdoll.list[13].parentIndex";
    _DAT_1050b440 = 0x15c;
    _DAT_1050b444 = 1;
    _DAT_1050b464 = 0;
    _DAT_1050b446 = 2;
    _DAT_1050b4a0 = 0;
    _DAT_1050b448 = 0;
    _DAT_1050b44c = 0;
    _DAT_1050b450 = 0;
    _DAT_1050b454 = 0;
    _DAT_1050b458 = 4;
    _DAT_1050b45c = 0;
    _DAT_1050b460 = 0;
    _DAT_1050b468 = 0;
    _DAT_1050b46c = 0;
    _DAT_1050b470 = 0;
    _DAT_1050b474 = 3;
    _DAT_1050b478 = "m_ragdoll.list[14].originParentSpace";
    _DAT_1050b47c = 0x160;
    _DAT_1050b480 = 1;
    _DAT_1050b482 = 2;
    _DAT_1050b484 = 0;
    _DAT_1050b488 = 0;
    _DAT_1050b48c = 0;
    _DAT_1050b490 = 0;
    _DAT_1050b494 = 0xc;
    _DAT_1050b498 = 0;
    _DAT_1050b49c = 0;
    _DAT_1050b4a4 = 0;
    _DAT_1050b4a8 = 0;
    _DAT_1050b4ac = 0;
    _DAT_1050b4b0 = 0xb;
    _DAT_1050b4b4 = "m_ragdoll.list[14].pObject";
    _DAT_1050b4b8 = 0x16c;
    _DAT_1050b4bc = 1;
    _DAT_1050b4be = 2;
    _DAT_1050b4c0 = 0;
    _DAT_1050b4c4 = FUN_101399e0(1);
    _DAT_1050b4c8 = 0;
    _DAT_1050b4cc = 0;
    _DAT_1050b4d0 = 0;
    _DAT_1050b4d4 = 0;
    _DAT_1050b4d8 = 0;
    _DAT_1050b4dc = 0;
    _DAT_1050b4e0 = 0;
    _DAT_1050b4e4 = 0;
    _DAT_1050b4e8 = 0;
    _DAT_1050b4ec = 0xb;
    _DAT_1050b4f0 = "m_ragdoll.list[14].pConstraint";
    _DAT_1050b4f4 = 0x170;
    _DAT_1050b4f8 = 1;
    _DAT_1050b4fa = 2;
    _DAT_1050b4fc = 0;
    _DAT_1050b500 = FUN_101399e0(5);
    _DAT_1050b554 = 0;
    _DAT_1050b504 = 0;
    _DAT_1050b508 = 0;
    _DAT_1050b50c = 0;
    _DAT_1050b510 = 0;
    _DAT_1050b514 = 0;
    _DAT_1050b518 = 0;
    _DAT_1050b51c = 0;
    _DAT_1050b520 = 0;
    _DAT_1050b524 = 0;
    _DAT_1050b528 = 5;
    _DAT_1050b52c = "m_ragdoll.list[14].parentIndex";
    _DAT_1050b530 = 0x174;
    _DAT_1050b534 = 1;
    _DAT_1050b536 = 2;
    _DAT_1050b538 = 0;
    _DAT_1050b53c = 0;
    _DAT_1050b540 = 0;
    _DAT_1050b544 = 0;
    _DAT_1050b548 = 4;
    _DAT_1050b54c = 0;
    _DAT_1050b550 = 0;
    _DAT_1050b558 = 0;
    _DAT_1050b55c = 0;
    _DAT_1050b590 = 0;
    _DAT_1050b560 = 0;
    _DAT_1050b564 = 3;
    _DAT_1050b568 = "m_ragdoll.list[15].originParentSpace";
    _DAT_1050b56c = 0x178;
    _DAT_1050b570 = 1;
    _DAT_1050b572 = 2;
    _DAT_1050b574 = 0;
    _DAT_1050b578 = 0;
    _DAT_1050b57c = 0;
    _DAT_1050b580 = 0;
    _DAT_1050b584 = 0xc;
    _DAT_1050b588 = 0;
    _DAT_1050b58c = 0;
    _DAT_1050b594 = 0;
    _DAT_1050b598 = 0;
    _DAT_1050b59c = 0;
    _DAT_1050b5a0 = 0xb;
    _DAT_1050b5a4 = "m_ragdoll.list[15].pObject";
    _DAT_1050b5a8 = 0x184;
    _DAT_1050b5ac = 1;
    _DAT_1050b5ae = 2;
    _DAT_1050b5b0 = 0;
    _DAT_1050b5b4 = FUN_101399e0(1);
    _DAT_1050b5b8 = 0;
    _DAT_1050b5bc = 0;
    _DAT_1050b5c0 = 0;
    _DAT_1050b5c4 = 0;
    _DAT_1050b5c8 = 0;
    _DAT_1050b5cc = 0;
    _DAT_1050b5d0 = 0;
    _DAT_1050b5d4 = 0;
    _DAT_1050b5d8 = 0;
    _DAT_1050b5dc = 0xb;
    _DAT_1050b5e0 = "m_ragdoll.list[15].pConstraint";
    _DAT_1050b5e4 = 0x188;
    _DAT_1050b5e8 = 1;
    _DAT_1050b5ea = 2;
    _DAT_1050b5ec = 0;
    _DAT_1050b5f0 = FUN_101399e0(5);
    _DAT_1050b644 = 0;
    _DAT_1050b5f4 = 0;
    _DAT_1050b5f8 = 0;
    _DAT_1050b5fc = 0;
    _DAT_1050b600 = 0;
    _DAT_1050b604 = 0;
    _DAT_1050b608 = 0;
    _DAT_1050b60c = 0;
    _DAT_1050b610 = 0;
    _DAT_1050b614 = 0;
    _DAT_1050b618 = 5;
    _DAT_1050b61c = "m_ragdoll.list[15].parentIndex";
    _DAT_1050b620 = 0x18c;
    _DAT_1050b624 = 1;
    _DAT_1050b626 = 2;
    _DAT_1050b628 = 0;
    _DAT_1050b62c = 0;
    _DAT_1050b630 = 0;
    _DAT_1050b634 = 0;
    _DAT_1050b638 = 4;
    _DAT_1050b63c = 0;
    _DAT_1050b640 = 0;
    _DAT_1050b648 = 0;
    _DAT_1050b64c = 0;
    _DAT_1050b650 = 0;
    _DAT_1050b654 = 3;
    _DAT_1050b658 = "m_ragdoll.list[16].originParentSpace";
    _DAT_1050b65c = 400;
    _DAT_1050b660 = 1;
    _DAT_1050b662 = 2;
    _DAT_1050b664 = 0;
    _DAT_1050b668 = 0;
    _DAT_1050b66c = 0;
    _DAT_1050b670 = 0;
    _DAT_1050b674 = 0xc;
    _DAT_1050b680 = 0;
    _DAT_1050b678 = 0;
    _DAT_1050b67c = 0;
    _DAT_1050b684 = 0;
    _DAT_1050b688 = 0;
    _DAT_1050b68c = 0;
    _DAT_1050b690 = 0xb;
    _DAT_1050b694 = "m_ragdoll.list[16].pObject";
    _DAT_1050b698 = 0x19c;
    _DAT_1050b69c = 1;
    _DAT_1050b69e = 2;
    _DAT_1050b6a0 = 0;
    _DAT_1050b6a4 = FUN_101399e0(1);
    _DAT_1050b6a8 = 0;
    _DAT_1050b6ac = 0;
    _DAT_1050b6b0 = 0;
    _DAT_1050b6b4 = 0;
    _DAT_1050b6b8 = 0;
    _DAT_1050b6bc = 0;
    _DAT_1050b6c0 = 0;
    _DAT_1050b6c4 = 0;
    _DAT_1050b6c8 = 0;
    _DAT_1050b6cc = 0xb;
    _DAT_1050b6d0 = "m_ragdoll.list[16].pConstraint";
    _DAT_1050b6d4 = 0x1a0;
    _DAT_1050b6d8 = 1;
    _DAT_1050b6da = 2;
    _DAT_1050b6dc = 0;
    _DAT_1050b6e0 = FUN_101399e0(5);
    _DAT_1050b734 = 0;
    _DAT_1050b770 = 0;
    _DAT_1050b6e4 = 0;
    _DAT_1050b6e8 = 0;
    _DAT_1050b6ec = 0;
    _DAT_1050b6f0 = 0;
    _DAT_1050b6f4 = 0;
    _DAT_1050b6f8 = 0;
    _DAT_1050b6fc = 0;
    _DAT_1050b700 = 0;
    _DAT_1050b704 = 0;
    _DAT_1050b708 = 5;
    _DAT_1050b70c = "m_ragdoll.list[16].parentIndex";
    _DAT_1050b710 = 0x1a4;
    _DAT_1050b714 = 1;
    _DAT_1050b716 = 2;
    _DAT_1050b718 = 0;
    _DAT_1050b71c = 0;
    _DAT_1050b720 = 0;
    _DAT_1050b724 = 0;
    _DAT_1050b728 = 4;
    _DAT_1050b72c = 0;
    _DAT_1050b730 = 0;
    _DAT_1050b738 = 0;
    _DAT_1050b73c = 0;
    _DAT_1050b740 = 0;
    _DAT_1050b744 = 3;
    _DAT_1050b748 = "m_ragdoll.list[17].originParentSpace";
    _DAT_1050b74c = 0x1a8;
    _DAT_1050b750 = 1;
    _DAT_1050b752 = 2;
    _DAT_1050b754 = 0;
    _DAT_1050b758 = 0;
    _DAT_1050b75c = 0;
    _DAT_1050b760 = 0;
    _DAT_1050b764 = 0xc;
    _DAT_1050b768 = 0;
    _DAT_1050b76c = 0;
    _DAT_1050b774 = 0;
    _DAT_1050b778 = 0;
    _DAT_1050b77c = 0;
    _DAT_1050b780 = 0xb;
    _DAT_1050b784 = "m_ragdoll.list[17].pObject";
    _DAT_1050b788 = 0x1b4;
    _DAT_1050b78c = 1;
    _DAT_1050b78e = 2;
    _DAT_1050b790 = 0;
    _DAT_1050b794 = FUN_101399e0(1);
    _DAT_1050b798 = 0;
    _DAT_1050b79c = 0;
    _DAT_1050b7a0 = 0;
    _DAT_1050b7a4 = 0;
    _DAT_1050b7a8 = 0;
    _DAT_1050b7ac = 0;
    _DAT_1050b7b0 = 0;
    _DAT_1050b7b4 = 0;
    _DAT_1050b7b8 = 0;
    _DAT_1050b7bc = 0xb;
    _DAT_1050b7c0 = "m_ragdoll.list[17].pConstraint";
    _DAT_1050b7c4 = 0x1b8;
    _DAT_1050b7c8 = 1;
    _DAT_1050b7ca = 2;
    _DAT_1050b7cc = 0;
    _DAT_1050b7d0 = FUN_101399e0(5);
    _DAT_1050b824 = 0;
    _DAT_1050b860 = 0;
    _DAT_1050b7d4 = 0;
    _DAT_1050b7d8 = 0;
    _DAT_1050b7dc = 0;
    _DAT_1050b7e0 = 0;
    _DAT_1050b7e4 = 0;
    _DAT_1050b7e8 = 0;
    _DAT_1050b7ec = 0;
    _DAT_1050b7f0 = 0;
    _DAT_1050b7f4 = 0;
    _DAT_1050b7f8 = 5;
    _DAT_1050b7fc = "m_ragdoll.list[17].parentIndex";
    _DAT_1050b800 = 0x1bc;
    _DAT_1050b804 = 1;
    _DAT_1050b806 = 2;
    _DAT_1050b808 = 0;
    _DAT_1050b80c = 0;
    _DAT_1050b810 = 0;
    _DAT_1050b814 = 0;
    _DAT_1050b818 = 4;
    _DAT_1050b81c = 0;
    _DAT_1050b820 = 0;
    _DAT_1050b828 = 0;
    _DAT_1050b82c = 0;
    _DAT_1050b830 = 0;
    _DAT_1050b834 = 3;
    _DAT_1050b838 = "m_ragdoll.list[18].originParentSpace";
    _DAT_1050b83c = 0x1c0;
    _DAT_1050b840 = 1;
    _DAT_1050b842 = 2;
    _DAT_1050b844 = 0;
    _DAT_1050b848 = 0;
    _DAT_1050b84c = 0;
    _DAT_1050b850 = 0;
    _DAT_1050b854 = 0xc;
    _DAT_1050b858 = 0;
    _DAT_1050b85c = 0;
    _DAT_1050b864 = 0;
    _DAT_1050b868 = 0;
    _DAT_1050b86c = 0;
    _DAT_1050b870 = 0xb;
    _DAT_1050b874 = "m_ragdoll.list[18].pObject";
    _DAT_1050b878 = 0x1cc;
    _DAT_1050b87c = 1;
    _DAT_1050b87e = 2;
    _DAT_1050b880 = 0;
    _DAT_1050b884 = FUN_101399e0(1);
    _DAT_1050b888 = 0;
    _DAT_1050b88c = 0;
    _DAT_1050b890 = 0;
    _DAT_1050b894 = 0;
    _DAT_1050b898 = 0;
    _DAT_1050b89c = 0;
    _DAT_1050b8a0 = 0;
    _DAT_1050b8a4 = 0;
    _DAT_1050b8a8 = 0;
    _DAT_1050b8ac = 0xb;
    _DAT_1050b8b0 = "m_ragdoll.list[18].pConstraint";
    _DAT_1050b8b4 = 0x1d0;
    _DAT_1050b8b8 = 1;
    _DAT_1050b8ba = 2;
    _DAT_1050b8bc = 0;
    _DAT_1050b8c0 = FUN_101399e0(5);
    _DAT_1050b914 = 0;
    _DAT_1050b950 = 0;
    _DAT_1050b8c4 = 0;
    _DAT_1050b8c8 = 0;
    _DAT_1050b8cc = 0;
    _DAT_1050b8d0 = 0;
    _DAT_1050b8d4 = 0;
    _DAT_1050b8d8 = 0;
    _DAT_1050b8dc = 0;
    _DAT_1050b8e0 = 0;
    _DAT_1050b8e4 = 0;
    _DAT_1050b8e8 = 5;
    _DAT_1050b8ec = "m_ragdoll.list[18].parentIndex";
    _DAT_1050b8f0 = 0x1d4;
    _DAT_1050b8f4 = 1;
    _DAT_1050b8f6 = 2;
    _DAT_1050b8f8 = 0;
    _DAT_1050b8fc = 0;
    _DAT_1050b900 = 0;
    _DAT_1050b904 = 0;
    _DAT_1050b908 = 4;
    _DAT_1050b90c = 0;
    _DAT_1050b910 = 0;
    _DAT_1050b918 = 0;
    _DAT_1050b91c = 0;
    _DAT_1050b920 = 0;
    _DAT_1050b924 = 3;
    _DAT_1050b928 = "m_ragdoll.list[19].originParentSpace";
    _DAT_1050b92c = 0x1d8;
    _DAT_1050b930 = 1;
    _DAT_1050b932 = 2;
    _DAT_1050b934 = 0;
    _DAT_1050b938 = 0;
    _DAT_1050b93c = 0;
    _DAT_1050b940 = 0;
    _DAT_1050b944 = 0xc;
    _DAT_1050b948 = 0;
    _DAT_1050b94c = 0;
    _DAT_1050b954 = 0;
    _DAT_1050b958 = 0;
    _DAT_1050b95c = 0;
    _DAT_1050b960 = 0xb;
    _DAT_1050b964 = "m_ragdoll.list[19].pObject";
    _DAT_1050b968 = 0x1e4;
    _DAT_1050b96c = 1;
    _DAT_1050b96e = 2;
    _DAT_1050b970 = 0;
    _DAT_1050b974 = FUN_101399e0(1);
    _DAT_1050b978 = 0;
    _DAT_1050b97c = 0;
    _DAT_1050b980 = 0;
    _DAT_1050b984 = 0;
    _DAT_1050b988 = 0;
    _DAT_1050b98c = 0;
    _DAT_1050b990 = 0;
    _DAT_1050b994 = 0;
    _DAT_1050b998 = 0;
    _DAT_1050b99c = 0xb;
    _DAT_1050b9a0 = "m_ragdoll.list[19].pConstraint";
    _DAT_1050b9a4 = 0x1e8;
    _DAT_1050b9a8 = 1;
    _DAT_1050b9aa = 2;
    _DAT_1050b9ac = 0;
    _DAT_1050b9b0 = FUN_101399e0(5);
    _DAT_1050b9b4 = 0;
    _DAT_1050b9b8 = 0;
    _DAT_1050b9bc = 0;
    _DAT_1050ba04 = 0;
    _DAT_1050b9c0 = 0;
    _DAT_1050ba40 = 0;
    _DAT_1050b9c4 = 0;
    _DAT_1050b9c8 = 0;
    _DAT_1050b9cc = 0;
    _DAT_1050b9d0 = 0;
    _DAT_1050b9d4 = 0;
    _DAT_1050b9d8 = 5;
    _DAT_1050b9dc = "m_ragdoll.list[19].parentIndex";
    _DAT_1050b9e0 = 0x1ec;
    _DAT_1050b9e4 = 1;
    _DAT_1050b9e6 = 2;
    _DAT_1050b9e8 = 0;
    _DAT_1050b9ec = 0;
    _DAT_1050b9f0 = 0;
    _DAT_1050b9f4 = 0;
    _DAT_1050b9f8 = 4;
    _DAT_1050b9fc = 0;
    _DAT_1050ba00 = 0;
    _DAT_1050ba08 = 0;
    _DAT_1050ba0c = 0;
    _DAT_1050ba10 = 0;
    _DAT_1050ba14 = 3;
    _DAT_1050ba18 = "m_ragdoll.list[20].originParentSpace";
    _DAT_1050ba1c = 0x1f0;
    _DAT_1050ba20 = 1;
    _DAT_1050ba22 = 2;
    _DAT_1050ba24 = 0;
    _DAT_1050ba28 = 0;
    _DAT_1050ba2c = 0;
    _DAT_1050ba30 = 0;
    _DAT_1050ba34 = 0xc;
    _DAT_1050ba38 = 0;
    _DAT_1050ba3c = 0;
    _DAT_1050ba44 = 0;
    _DAT_1050ba48 = 0;
    _DAT_1050ba4c = 0;
    _DAT_1050ba50 = 0xb;
    _DAT_1050ba54 = "m_ragdoll.list[20].pObject";
    _DAT_1050ba58 = 0x1fc;
    _DAT_1050ba5c = 1;
    _DAT_1050ba5e = 2;
    _DAT_1050ba60 = 0;
    _DAT_1050ba64 = FUN_101399e0(1);
    _DAT_1050ba68 = 0;
    _DAT_1050ba6c = 0;
    _DAT_1050ba70 = 0;
    _DAT_1050ba74 = 0;
    _DAT_1050ba78 = 0;
    _DAT_1050ba7c = 0;
    _DAT_1050ba80 = 0;
    _DAT_1050ba84 = 0;
    _DAT_1050ba88 = 0;
    _DAT_1050ba8c = 0xb;
    _DAT_1050ba90 = "m_ragdoll.list[20].pConstraint";
    _DAT_1050ba94 = 0x200;
    _DAT_1050ba98 = 1;
    _DAT_1050ba9a = 2;
    _DAT_1050ba9c = 0;
    _DAT_1050baa0 = FUN_101399e0(5);
    _DAT_1050baa4 = 0;
    _DAT_1050baa8 = 0;
    _DAT_1050baac = 0;
    _DAT_1050bab0 = 0;
    _DAT_1050bab4 = 0;
    _DAT_1050bab8 = 0;
    _DAT_1050babc = 0;
    _DAT_1050bac0 = 0;
    _DAT_1050bac4 = 0;
    _DAT_1050bac8 = 5;
    _DAT_1050bacc = "m_ragdoll.list[20].parentIndex";
    _DAT_1050bad0 = 0x204;
    _DAT_1050bad4 = 1;
    _DAT_1050bad6 = 2;
    _DAT_1050bad8 = 0;
    _DAT_1050baf4 = 0;
    _DAT_1050badc = 0;
    _DAT_1050bb30 = 0;
    _DAT_1050bae0 = 0;
    _DAT_1050bae4 = 0;
    _DAT_1050bae8 = 4;
    _DAT_1050baec = 0;
    _DAT_1050baf0 = 0;
    _DAT_1050baf8 = 0;
    _DAT_1050bafc = 0;
    _DAT_1050bb00 = 0;
    _DAT_1050bb04 = 3;
    _DAT_1050bb08 = "m_ragdoll.list[21].originParentSpace";
    _DAT_1050bb0c = 0x208;
    _DAT_1050bb10 = 1;
    _DAT_1050bb12 = 2;
    _DAT_1050bb14 = 0;
    _DAT_1050bb18 = 0;
    _DAT_1050bb1c = 0;
    _DAT_1050bb20 = 0;
    _DAT_1050bb24 = 0xc;
    _DAT_1050bb28 = 0;
    _DAT_1050bb2c = 0;
    _DAT_1050bb34 = 0;
    _DAT_1050bb38 = 0;
    _DAT_1050bb3c = 0;
    _DAT_1050bb40 = 0xb;
    _DAT_1050bb44 = "m_ragdoll.list[21].pObject";
    _DAT_1050bb48 = 0x214;
    _DAT_1050bb4c = 1;
    _DAT_1050bb4e = 2;
    _DAT_1050bb50 = 0;
    _DAT_1050bb54 = FUN_101399e0(1);
    _DAT_1050bb58 = 0;
    _DAT_1050bb5c = 0;
    _DAT_1050bb60 = 0;
    _DAT_1050bb64 = 0;
    _DAT_1050bb68 = 0;
    _DAT_1050bb6c = 0;
    _DAT_1050bb70 = 0;
    _DAT_1050bb74 = 0;
    _DAT_1050bb78 = 0;
    _DAT_1050bb7c = 0xb;
    _DAT_1050bb80 = "m_ragdoll.list[21].pConstraint";
    _DAT_1050bb84 = 0x218;
    _DAT_1050bb88 = 1;
    _DAT_1050bb8a = 2;
    _DAT_1050bb8c = 0;
    _DAT_1050bb90 = FUN_101399e0(5);
    _DAT_1050bbe4 = 0;
    _DAT_1050bb94 = 0;
    _DAT_1050bb98 = 0;
    _DAT_1050bb9c = 0;
    _DAT_1050bba0 = 0;
    _DAT_1050bba4 = 0;
    _DAT_1050bba8 = 0;
    _DAT_1050bbac = 0;
    _DAT_1050bbb0 = 0;
    _DAT_1050bbb4 = 0;
    _DAT_1050bbb8 = 5;
    _DAT_1050bbbc = "m_ragdoll.list[21].parentIndex";
    _DAT_1050bbc0 = 0x21c;
    _DAT_1050bbc4 = 1;
    _DAT_1050bbc6 = 2;
    _DAT_1050bbc8 = 0;
    _DAT_1050bbcc = 0;
    _DAT_1050bbd0 = 0;
    _DAT_1050bbd4 = 0;
    _DAT_1050bbd8 = 4;
    _DAT_1050bbdc = 0;
    _DAT_1050bbe0 = 0;
    _DAT_1050bbe8 = 0;
    _DAT_1050bbec = 0;
    _DAT_1050bbf0 = 0;
    _DAT_1050bbf4 = 3;
    _DAT_1050bc20 = 0;
    _DAT_1050bbf8 = "m_ragdoll.list[22].originParentSpace";
    _DAT_1050bbfc = 0x220;
    _DAT_1050bc00 = 1;
    _DAT_1050bc02 = 2;
    _DAT_1050bc04 = 0;
    _DAT_1050bc08 = 0;
    _DAT_1050bc0c = 0;
    _DAT_1050bc10 = 0;
    _DAT_1050bc14 = 0xc;
    _DAT_1050bc18 = 0;
    _DAT_1050bc1c = 0;
    _DAT_1050bc24 = 0;
    _DAT_1050bc28 = 0;
    _DAT_1050bc2c = 0;
    _DAT_1050bc30 = 0xb;
    _DAT_1050bc34 = "m_ragdoll.list[22].pObject";
    _DAT_1050bc38 = 0x22c;
    _DAT_1050bc3c = 1;
    _DAT_1050bc3e = 2;
    _DAT_1050bc40 = 0;
    _DAT_1050bc44 = FUN_101399e0(1);
    _DAT_1050bc48 = 0;
    _DAT_1050bc4c = 0;
    _DAT_1050bc50 = 0;
    _DAT_1050bc54 = 0;
    _DAT_1050bc58 = 0;
    _DAT_1050bc5c = 0;
    _DAT_1050bc60 = 0;
    _DAT_1050bc64 = 0;
    _DAT_1050bc68 = 0;
    _DAT_1050bc6c = 0xb;
    _DAT_1050bc70 = "m_ragdoll.list[22].pConstraint";
    _DAT_1050bc74 = 0x230;
    _DAT_1050bc78 = 1;
    _DAT_1050bc7a = 2;
    _DAT_1050bc7c = 0;
    _DAT_1050bc80 = FUN_101399e0(5);
    _DAT_1050bcd4 = 0;
    _DAT_1050bd10 = 0;
    _DAT_1050bc84 = 0;
    _DAT_1050bc88 = 0;
    _DAT_1050bc8c = 0;
    _DAT_1050bc90 = 0;
    _DAT_1050bc94 = 0;
    _DAT_1050bc98 = 0;
    _DAT_1050bc9c = 0;
    _DAT_1050bca0 = 0;
    _DAT_1050bca4 = 0;
    _DAT_1050bca8 = 5;
    _DAT_1050bcac = "m_ragdoll.list[22].parentIndex";
    _DAT_1050bcb0 = 0x234;
    _DAT_1050bcb4 = 1;
    _DAT_1050bcb6 = 2;
    _DAT_1050bcb8 = 0;
    _DAT_1050bcbc = 0;
    _DAT_1050bcc0 = 0;
    _DAT_1050bcc4 = 0;
    _DAT_1050bcc8 = 4;
    _DAT_1050bccc = 0;
    _DAT_1050bcd0 = 0;
    _DAT_1050bcd8 = 0;
    _DAT_1050bcdc = 0;
    _DAT_1050bce0 = 0;
    _DAT_1050bce4 = 3;
    _DAT_1050bce8 = "m_ragdoll.list[23].originParentSpace";
    _DAT_1050bcec = 0x238;
    _DAT_1050bcf0 = 1;
    _DAT_1050bcf2 = 2;
    _DAT_1050bcf4 = 0;
    _DAT_1050bcf8 = 0;
    _DAT_1050bcfc = 0;
    _DAT_1050bd00 = 0;
    _DAT_1050bd04 = 0xc;
    _DAT_1050bd08 = 0;
    _DAT_1050bd0c = 0;
    _DAT_1050bd14 = 0;
    _DAT_1050bd18 = 0;
    _DAT_1050bd1c = 0;
    _DAT_1050bd20 = 0xb;
    _DAT_1050bd24 = "m_ragdoll.list[23].pObject";
    _DAT_1050bd28 = 0x244;
    _DAT_1050bd2c = 1;
    _DAT_1050bd2e = 2;
    _DAT_1050bd30 = 0;
    _DAT_1050bd34 = FUN_101399e0(1);
    _DAT_1050bd38 = 0;
    _DAT_1050bd3c = 0;
    _DAT_1050bd40 = 0;
    _DAT_1050bd44 = 0;
    _DAT_1050bd48 = 0;
    _DAT_1050bd4c = 0;
    _DAT_1050bd50 = 0;
    _DAT_1050bd54 = 0;
    _DAT_1050bd58 = 0;
    _DAT_1050bd5c = 0xb;
    _DAT_1050bd60 = "m_ragdoll.list[23].pConstraint";
    _DAT_1050bd64 = 0x248;
    _DAT_1050bd68 = 1;
    _DAT_1050bd6a = 2;
    _DAT_1050bd6c = 0;
    _DAT_1050bd70 = FUN_101399e0(5);
    _DAT_1050bdc4 = 0;
    _DAT_1050bda6 = 2;
    _DAT_1050bd74 = 0;
    _DAT_1050bd78 = 0;
    _DAT_1050bd7c = 0;
    _DAT_1050bd80 = 0;
    _DAT_1050bd84 = 0;
    _DAT_1050bd88 = 0;
    _DAT_1050bd8c = 0;
    _DAT_1050bd90 = 0;
    _DAT_1050bd94 = 0;
    _DAT_1050bd98 = 5;
    _DAT_1050bd9c = "m_ragdoll.list[23].parentIndex";
    _DAT_1050bda0 = 0x24c;
    _DAT_1050bda4 = 1;
    _DAT_1050bda8 = 0;
    _DAT_1050bdac = 0;
    _DAT_1050bdb0 = 0;
    _DAT_1050bdb4 = 0;
    _DAT_1050bdb8 = 4;
    _DAT_1050bdbc = 0;
    _DAT_1050bdc0 = 0;
    _DAT_1050bdc8 = 0;
    _DAT_1050bdcc = 0;
    _DAT_1050bdd0 = 0;
  }
  _DAT_1050a4c0 = 100;
  _DAT_1050a4bc = &DAT_1050a664;
  return &DAT_1050a4bc;
}



undefined4 * __fastcall FUN_10154ca0(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_104038a4;
  param_1[1] = &PTR_FUN_104037f4;
  param_1[2] = &PTR_LAB_104037bc;
  param_1[3] = &PTR_LAB_104037a4;
  param_1[0x176] = &PTR_FUN_1040379c;
  param_1[0x2cc] = &PTR_FUN_10402a00;
  param_1[0x2ce] = 0;
  *(undefined2 *)(param_1 + 0x2cf) = 0;
  *(undefined2 *)((int)param_1 + 0xb3e) = 0;
  *(undefined2 *)(param_1 + 0x2d0) = 0;
  *(undefined2 *)((int)param_1 + 0xb42) = 0x10;
  FUN_1014f960(4);
  param_1[0x2d5] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d6] = "C_ServerRagdoll::m_iv_ragPos";
  param_1[0x2cd] = 0;
  *(undefined1 *)(param_1 + 0x2d3) = 1;
  *(undefined1 *)((int)param_1 + 0xb4d) = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2cc] = &PTR_FUN_10402a68;
  FUN_10047630(0x18);
  param_1[0x2d7] = &PTR_FUN_10402a34;
  param_1[0x2d9] = 0;
  *(undefined2 *)(param_1 + 0x2da) = 0;
  *(undefined2 *)((int)param_1 + 0xb6a) = 0;
  *(undefined2 *)(param_1 + 0x2db) = 0;
  *(undefined2 *)((int)param_1 + 0xb6e) = 0x10;
  FUN_1014f960(4);
  param_1[0x2e0] = 0;
  param_1[0x2dd] = 0;
  param_1[0x2e1] = "C_ServerRagdoll::m_iv_ragAngles";
  param_1[0x2d8] = 0;
  *(undefined1 *)(param_1 + 0x2de) = 1;
  *(undefined1 *)((int)param_1 + 0xb79) = 0;
  param_1[0x2dc] = 0;
  param_1[0x2df] = 0;
  param_1[0x2d7] = &PTR_FUN_10402a9c;
  FUN_10047630(0x18);
  param_1[0x2fb] = 0xffffffff;
  param_1[0x2ff] = 0xff7fffff;
  param_1[0x2e2] = 0;
  FUN_1004eed0(param_1 + 0x23c,param_1 + 0x2cc,2,0);
  FUN_1004eed0(param_1 + 0x284,param_1 + 0x2d7,2,0);
  if ((float)param_1[0x2fc] != 0.0) {
    param_1[0x2fc] = 0;
  }
  param_1[0x2fd] = 0;
  if (param_1[0x2fe] != -1) {
    param_1[0x2fe] = 0xffffffff;
  }
  return param_1;
}



undefined4 __thiscall FUN_10154e00(undefined4 param_1,byte param_2)

{
  FUN_10151e20();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}

