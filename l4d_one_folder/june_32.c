    FUN_10038f70(param_2,param_3,param_4,param_5);
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  fStack_4 = (float)puVar1[2] + 20.0;
  uVar2 = (**(code **)*DAT_104f31e0)(&uStack_c,0);
  param_3 = CONCAT31(param_3._1_3_,(char)(uVar2 >> 5)) & 0xffffff01;
  if ((uVar2 >> 5 & 1) == 0) {
    uVar2 = (**(code **)*DAT_104f31e0)(puVar1,0);
    param_2 = 0;
    if ((uVar2 & 0x20) == 0) goto LAB_10241d65;
  }
  param_2 = 1;
LAB_10241d65:
  FUN_100cb7b0(puVar1,unaff_retaddr,param_2,param_3,0);
  return;
}



undefined * FUN_10241db0(undefined4 param_1)

{
  FUN_102c5470(&DAT_1054da98,0x40,"Infected.%s",param_1);
  return &DAT_1054da98;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall
FUN_10241de0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = 0;
  if ((_DAT_104dde24 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_104dde2c);
  iVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  if (iVar1 == iVar2) {
    uVar3 = param_4[3];
    iVar1 = *DAT_104f319c;
    fVar4 = (float10)FUN_100304d0();
    uVar3 = FUN_10003650(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),*param_4,
                         (double)(float)param_4[5],(double)(float)param_4[2],(double)fVar4,uVar3);
    (**(code **)(iVar1 + 0x74))
              (DAT_104f319c,param_6,"%s(%d) / seq %d, cycle %f, weight %f, fadeout %f, order %d",
               uVar3);
    return param_6 + 1;
  }
  return param_6;
}



void __thiscall FUN_10241ea0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0xd78) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



int FUN_10241ec0(int *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  iVar4 = 0;
  if (0 < *(int *)(iVar2 + 0x9c)) {
    iVar3 = 0;
    do {
      piVar1 = (int *)(*(int *)(iVar2 + 0xa0) + iVar3 + iVar2);
      iVar2 = __stricmp(param_2,(char *)(*piVar1 + (int)piVar1));
      if (iVar2 == 0) {
        return iVar4;
      }
      iVar2 = *param_1;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xd8;
    } while (iVar4 < *(int *)(iVar2 + 0x9c));
  }
  return -1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10241f20(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined1 auStack_908a [34];
  undefined1 local_9068;
  undefined4 local_9067;
  undefined4 local_9063;
  undefined4 local_905f;
  undefined4 local_905b;
  undefined4 local_9057;
  undefined4 local_9053;
  undefined4 local_904f;
  undefined2 local_904b;
  undefined1 local_9049;
  int *local_9048;
  undefined1 local_9040;
  undefined1 local_903f [39];
  undefined4 auStack_9018 [1536];
  undefined4 auStack_7818 [5];
  undefined1 auStack_7804 [6124];
  undefined4 auStack_6018 [1536];
  undefined4 auStack_4818 [5];
  undefined1 auStack_4804 [6124];
  undefined4 auStack_3018 [1536];
  undefined4 auStack_1818 [5];
  undefined1 auStack_1804 [6144];
  undefined4 uStack_4;
  
  uStack_4 = 0x10241f2a;
  iVar7 = 0;
  local_9067 = 0;
  local_9063 = 0;
  local_905f = 0;
  local_905b = 0;
  local_9057 = 0;
  local_9053 = 0;
  local_904f = 0;
  local_904b = 0;
  local_9049 = 0;
  local_9040 = 0;
  local_9068 = 0;
  local_9048 = param_1;
  _memset(local_903f,0,0x3f);
  switch(param_4) {
  case 1:
    FUN_102c53f0(&local_9040,"models/infected/limbs/limb_male_larm01.mdl",0x40);
    FUN_102c53f0(&local_9068,"severed_LArm",0x20);
    break;
  case 2:
    FUN_102c53f0(&local_9040,"models/infected/limbs/limb_male_rarm01.mdl",0x40);
    FUN_102c53f0(&local_9068,"severed_RArm",0x20);
    break;
  case 4:
    FUN_102c53f0(&local_9040,"models/infected/limbs/limb_male_lleg01.mdl",0x40);
    FUN_102c53f0(&local_9068,"severed_LLeg",0x20);
    break;
  case 8:
    FUN_102c53f0(&local_9040,"models/infected/limbs/limb_male_rleg01.mdl",0x40);
    FUN_102c53f0(&local_9068,"severed_RLeg",0x20);
    break;
  case 0x10:
    FUN_102c53f0(&local_9068,"severed_Head",0x20);
  }
  iVar1 = (**(code **)(*(int *)(param_2 + 4) + 0x90))(&local_9068);
  if (iVar1 != -1) {
    FUN_10116ad0("blood_impact_arterial_spray",4,param_2,iVar1,0,0xffffffff);
  }
  if (param_4 != 0x10) {
    iVar1 = FUN_1003c6f0(4,param_2);
    local_9048 = (int *)iVar1;
    (**(code **)(*param_1 + 0x2c4))(auStack_7804,auStack_4804,auStack_1804,0x3dcccccd);
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))((int)&local_9057 + 3);
    thunk_FUN_10047a90(uVar2);
    if ((*(int *)(iVar1 + 0x7c8) == 0) &&
       (iVar3 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))(), iVar3 != 0)) {
      FUN_10030c10();
    }
    piVar10 = *(int **)(iVar1 + 0x7c8);
    if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
      piVar10 = (int *)0x0;
    }
    if ((param_1[0x1f2] == 0) && (iVar1 = (**(code **)(param_1[1] + 0x28))(), iVar1 != 0)) {
      FUN_10030c10();
    }
    piVar11 = (int *)param_1[0x1f2];
    if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
      piVar11 = (int *)0x0;
    }
    iVar1 = *(int *)(*piVar10 + 0x9c);
    _memset(auStack_6018,0,0x1800);
    _memset(auStack_3018,0,0x1800);
    _memset(auStack_9018,0,0x1800);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        piVar4 = (int *)(*(int *)(*piVar10 + 0xa0) + iVar3 + *piVar10);
        iVar5 = FUN_10241ec0(piVar11,*piVar4 + (int)piVar4);
        if (-1 < iVar5) {
          puVar8 = auStack_7818 + iVar5 * 0xc;
          puVar9 = (undefined4 *)((int)auStack_6018 + iVar7);
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar8 = auStack_4818 + iVar5 * 0xc;
          puVar9 = (undefined4 *)((int)auStack_3018 + iVar7);
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar8 = auStack_1818 + iVar5 * 0xc;
          puVar9 = (undefined4 *)((int)auStack_9018 + iVar7);
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        iVar3 = iVar3 + 0xd8;
        iVar7 = iVar7 + 0x30;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    (*(code *)PTR_FUN_104d4da8)();
    FUN_102bb740(auStack_6018,3,auStack_908a + -0xe);
    FUN_102bb760(auStack_908a + -0xe,3,auStack_6018);
    FUN_10037aa0(auStack_6018,auStack_3018,auStack_9018,0x3dcccccd);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_10242310(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 8) {
    iVar1 = 0;
    if ((_DAT_10541ff4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar1 + 3U) * 0x10 + DAT_10541ffc) != 0) && ((param_2 & 0x800) == 0)) {
      return ((iVar1 + 3U & 0xfffffff) >> 4) << 8;
    }
  }
  iVar1 = FUN_100151e0(param_1,param_2);
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10242370(int *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  
  (**(code **)(*param_1 + 0x388))();
  uVar2 = 0;
  if (0.0 < (float)param_1[0x349]) {
    uVar2 = 1 << ((char)param_1[0x34a] + 3U & 0x1f);
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
  *(uint *)(param_2 + 0x1c) = uVar2 | 4;
  *(uint *)(param_2 + 0x14) = uVar2 | 4;
  *(undefined4 *)(param_2 + 0x10) = 8;
  *(undefined4 *)(param_2 + 0xc) = 3;
  *(undefined4 *)(param_2 + 4) = 3;
  iVar1 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  *(uint *)(param_2 + 8) = (uint)(*(int *)(iVar1 + DAT_1050ccac) == 0) * 2 + 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



void FUN_10242410(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    FUN_10242370(param_1);
    return;
  }
  FUN_10037480();
  return;
}



void __thiscall FUN_10242440(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xd54) != 0) && (*(char *)(param_1 + 0xd7c) == '\0')) {
    *(undefined1 *)(param_1 + 0xd7c) = 1;
    cVar1 = FUN_1015b670();
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0xd54) = 0;
    }
    if ((*(byte *)(param_1 + 0xd54) & 1) != 0) {
      FUN_10241f20(param_2,param_3,1);
    }
    if ((*(byte *)(param_1 + 0xd54) & 2) != 0) {
      FUN_10241f20(param_2,param_3,2);
    }
    if ((*(byte *)(param_1 + 0xd54) & 4) != 0) {
      FUN_10241f20(param_2,param_3,4);
    }
    if ((*(byte *)(param_1 + 0xd54) & 8) != 0) {
      FUN_10241f20(param_2,param_3,8);
    }
    if ((*(byte *)(param_1 + 0xd54) & 0x10) != 0) {
      FUN_10241f20(param_2,param_3,0x10);
    }
  }
  return;
}



undefined4 __thiscall FUN_102424f0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_10116d90(param_1);
  cVar1 = FUN_1015b670();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xd54) = 0;
    *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_1 + 0xd64);
  }
  uVar2 = FUN_1003c8f0(param_2);
  if ((*(int *)(param_1 + 0xd54) != 0) && (*(char *)(param_1 + 0xd7c) == '\0')) {
    *(undefined4 *)(param_1 + 0x510) = 0;
    FUN_10242440(uVar2,1);
  }
  return uVar2;
}



undefined4 __fastcall FUN_10242560(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  uVar1 = FUN_1003f0a0();
  piVar5 = (int *)(param_1 + 4);
  uVar2 = (**(code **)(*piVar5 + 0x90))("forward");
  *(undefined4 *)(param_1 + 0xd38) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_1 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar4,"move_x");
  *(undefined4 *)(param_1 + 0xd3c) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_1 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar4,"move_y");
  *(undefined4 *)(param_1 + 0xd40) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_1 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar4,"body_yaw");
  *(undefined4 *)(param_1 + 0xd44) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_1 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar4,"body_pitch");
  *(undefined4 *)(param_1 + 0xd48) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar4 = *(int **)(param_1 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar4,"lean_yaw");
  *(undefined4 *)(param_1 + 0xd4c) = uVar2;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar5 = *(int **)(param_1 + 0x7c8);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    piVar5 = (int *)0x0;
  }
  uVar2 = FUN_10031b80(piVar5,"lean_pitch");
  *(undefined4 *)(param_1 + 0xd50) = uVar2;
  return uVar1;
}



undefined4 FUN_10242720(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar3);
      if (piVar2 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar2 + 0x214))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3);
          if ((cVar1 != '\0') && (*(char *)((int)piVar2 + 0x8b) == '\0')) {
            fVar4 = (float10)FUN_100c8250();
            if (fVar4 <= (float10)(float)piVar2[0x6c2]) {
              *param_1 = piVar2[0x5f5];
              return 0;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



void __thiscall FUN_102427c0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x24);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0x24);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_10242820(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  float10 fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_EBX;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 extraout_ST1;
  
  piVar2 = param_2;
  if (5 < *(int *)(param_1 + 0x18)) {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[3] = 0xf;
    param_4[6] = 0;
    param_4[7] = 0;
    return;
  }
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    uVar4 = FUN_1000c7a0(param_3,*(undefined4 *)(param_1 + 0xc),0);
    *(undefined4 *)(param_1 + 8) = uVar4;
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = 0;
    param_4[2] = 0x3f800000;
    param_4[3] = *(undefined4 *)(param_1 + 0x18);
    param_4[4] = 0x3f800000;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    return;
  }
  fVar5 = (float10)(**(code **)(*param_2 + 0x2d0))(param_3,*(undefined4 *)(param_1 + 0xc));
  fVar5 = fVar5 * (float10)unaff_EBX;
  fVar6 = (float10)1;
  if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[3] = 0xf;
      param_2[7] = 0;
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      return;
    }
    iVar3 = FUN_10323720();
    fVar5 = extraout_ST1 - (float10)iVar3;
    fVar6 = extraout_ST0;
  }
  param_2[3] = param_3;
  param_2[5] = (int)(float)fVar5;
  if (0.0 < (float)param_2[7]) {
    fVar6 = (float10)FUN_100304d0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    fVar1 = (float10)0;
    if (fVar6 <= fVar1) {
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *param_2 = 0;
      param_2[1] = (int)(float)fVar1;
      param_2[2] = (int)(float)fVar1;
      param_2[4] = (int)(float)fVar1;
      param_2[5] = (int)(float)fVar1;
      param_2[3] = 0xf;
      param_2[6] = (int)(float)fVar1;
      param_2[7] = (int)(float)fVar1;
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      return;
    }
  }
  param_2 = (int *)(float)fVar6;
  iVar3 = FUN_10155580(*(undefined4 *)(param_1 + 0xc));
  if ((*(byte *)(iVar3 + 0xc) & 2) == 0) {
    fVar6 = (float10)FUN_1002ff20(param_3,*(undefined4 *)(param_1 + 0xc));
    fVar5 = (float10)(float)fVar5 * fVar6;
    if ((*(char *)(param_1 + 0x1c) == '\0') ||
       ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x10) <=
        fVar6 * (float10)0.5)) {
      if (fVar5 < (float10)*(float *)(iVar3 + 0x68)) {
        piVar2[2] = (int)(float)(((float10)1 -
                                 ((float10)*(float *)(iVar3 + 0x68) - fVar5) /
                                 (float10)*(float *)(iVar3 + 0x68)) * (float10)(float)param_2);
        return;
      }
      if (fVar6 - fVar5 < (float10)*(float *)(iVar3 + 0x6c)) {
        piVar2[2] = (int)(float)(((float10)1 -
                                 (fVar5 + ((float10)*(float *)(iVar3 + 0x6c) - fVar6)) /
                                 (float10)*(float *)(iVar3 + 0x6c)) * (float10)(float)param_2);
        return;
      }
    }
  }
  piVar2[2] = (int)param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10242a70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if (cVar1 == '\0') {
    iVar2 = 0;
    if ((_DAT_1054de5c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1054de64) == 0) {
      if ((*(int *)(param_1 + 0x7c8) == 0) &&
         (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar2 != 0)) {
        FUN_10030c10();
      }
      piVar4 = *(int **)(param_1 + 0x7c8);
      if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
        piVar4 = (int *)0x0;
      }
      iVar5 = 0;
      iVar2 = FUN_1003c6d0();
      if (0 < iVar2) {
        do {
          if (*(int *)(param_1 + 0xd1c) <= iVar5) break;
          uVar3 = FUN_1003cb50(iVar5);
          FUN_10242820(param_1,piVar4,uVar3,iVar5);
          iVar5 = iVar5 + 1;
          iVar2 = FUN_1003c6d0();
        } while (iVar5 < iVar2);
      }
      FUN_1021fdd0();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10242b40(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  float10 fVar9;
  int *piStack_4c;
  
  FUN_1003f0f0();
  iVar4 = 0;
  if ((_DAT_1054de5c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054de64) != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x38c))();
  if ((param_1[0x1f2] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piStack_4c = (int *)param_1[0x1f2];
  if ((piStack_4c == (int *)0x0) || (*piStack_4c == 0)) {
    piStack_4c = (int *)0x0;
  }
  iVar4 = 0x1e;
  if (piStack_4c != (int *)0x0) {
    iVar5 = 0;
    if ((_DAT_104dde24 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_104dde2c);
    iVar6 = (**(code **)(param_1[2] + 0x24))();
    if (iVar5 == iVar6) {
      iVar6 = 0;
      iVar5 = FUN_10154be0();
      if (0 < iVar5) {
        do {
          piVar7 = (int *)FUN_101556a0();
          fVar1 = (float)piVar7[2];
          iVar5 = *piVar7;
          fVar2 = (float)piVar7[3];
          fVar9 = (float10)FUN_10032b40();
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,iVar4,"%s: %f",iVar5 + (int)piVar7,
                     (double)(fVar9 * (float10)fVar2 + ((float10)1 - fVar9) * (float10)fVar1));
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          iVar5 = FUN_10154be0();
        } while (iVar6 < iVar5);
      }
      iVar5 = *DAT_104f319c;
      uVar8 = FUN_10003650(param_1[0x35b],param_1[0x1ce],(double)(float)param_1[0x1d0]);
      (**(code **)(iVar5 + 0x74))(DAT_104f319c,iVar4,"%s(%d) cycle %f",uVar8);
      iVar4 = iVar4 + 1;
      iVar6 = 0;
      iVar5 = FUN_1003c6d0();
      if (0 < iVar5) {
        do {
          if (param_1[0x347] <= iVar6) break;
          uVar8 = FUN_1003cb50();
          iVar4 = FUN_10241de0(param_1,piStack_4c,uVar8,iVar6,iVar4);
          iVar6 = iVar6 + 1;
          iVar5 = FUN_1003c6d0();
        } while (iVar6 < iVar5);
      }
    }
  }
  iVar4 = 0;
  if ((_DAT_1054dde4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054ddec) != 0) {
    if ((_DAT_1054daf0 & 1) == 0) {
      _DAT_1054daf0 = _DAT_1054daf0 | 1;
      FUN_102c6a70();
    }
    (**(code **)(param_1[2] + 0x24))();
    FUN_102c6690();
    if ((_DAT_1054daf0 & 2) == 0) {
      _DAT_1054daf0 = _DAT_1054daf0 | 2;
      FUN_102c6a70("z_debug_infected_server_anim");
    }
    uVar8 = (**(code **)(param_1[2] + 0x24))();
    (**(code **)*DAT_1054dae0)(uVar8);
    if ((_DAT_1054daf0 & 4) == 0) {
      _DAT_1054daf0 = _DAT_1054daf0 | 4;
      FUN_102c6a70("z_debug");
    }
    iVar4 = 0;
    cVar3 = (**(code **)(*DAT_1054dadc + 8))(0x200);
    if (cVar3 != '\0') {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (DAT_1054dadc[(iVar4 + 3) * 4] == 0) {
      (**(code **)*DAT_1054dad8)();
    }
    iVar4 = 0;
    if ((_DAT_1054dde4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (1 < *(int *)((iVar4 + 3) * 0x10 + DAT_1054ddec)) {
      (**(code **)(param_1[2] + 0x24))();
      (**(code **)*DAT_1054dae8)();
    }
  }
  if ((char)param_1[0x35d] == '\0') {
    if ((char)param_1[0x157] != '\0') {
      *(undefined1 *)(param_1 + 0x35d) = 1;
      param_1[0x35c] = *(int *)(PTR_DAT_104aa844 + 0xc);
      FUN_10034650();
    }
    if ((char)param_1[0x35d] == '\0') goto LAB_10242f55;
  }
  *(undefined1 *)(param_1 + 0x35d) = 0;
  if (piStack_4c != (int *)0x0) {
    if (param_1[0x1ce] < 0) {
      param_1[0x35b] = -1;
    }
    else {
      (**(code **)(*param_1 + 0x2d0))(piStack_4c,param_1[0x1ce]);
      FUN_10323720();
      FUN_1002fed0();
      iVar4 = FUN_10034b10();
      param_1[0x35b] = iVar4;
    }
  }
LAB_10242f55:
  (**(code **)(*param_1 + 0x17c))();
  if (((char)param_1[0x35f] == '\0') && (param_1[0x355] != 0)) {
    FUN_10242440(param_1,0);
  }
  return;
}



undefined4 FUN_10242f90(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 != 0) {
    cVar1 = FUN_101dcca0(2);
    if (cVar1 != '\0') {
      if (*(char *)(iVar2 + 0x8b) != '\0') {
LAB_10242fce:
        local_4 = 4;
        FUN_10242720(&local_4);
        return local_4;
      }
      iVar2 = FUN_101dccd0();
      if (iVar2 != 0) {
        iVar2 = FUN_101dccd0();
        if (*(char *)(iVar2 + 0x4c8) != '\0') goto LAB_10242fce;
      }
    }
  }
  return 4;
}



void __fastcall FUN_10243000(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd68) == '\0') {
    *(undefined4 *)(param_1 + 0xd28) = 4;
  }
  else {
    iVar2 = FUN_10242f90();
    *(int *)(param_1 + 0xd28) = iVar2;
    if ((iVar2 != 4) && (*(char *)(param_1 + 0x8b) == '\0')) {
      cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
      if ((cVar1 == '\0') && (*(char *)(param_1 + 0x54) != '\x17')) {
        *(undefined4 *)(param_1 + 0xd24) = 0x3f800000;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0xd24) = 0;
  return;
}



bool FUN_10243060(uint param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = '\0';
  local_20[0] = 0;
  local_18 = 1;
  local_1c = 1;
  local_14 = 1;
  local_10 = 8;
  local_c = 0;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((param_1 & 1) != 0) {
    cVar1 = FUN_10242370(local_20);
  }
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x1d0))(local_20);
  }
  iVar3 = FUN_10030fe0(param_1);
  if (cVar1 != '\0') {
    local_20[0] = 0;
    (**(code **)(*piVar2 + 0x1d0))(local_20);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return iVar3 != 0;
}



int __thiscall FUN_10243190(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(iVar2 + (param_2 + param_3) * 0x24),(void *)(iVar2 + param_2 * 0x24),
             iVar1 * 0x24);
  }
  iVar2 = 0;
  if (3 < param_3) {
    iVar1 = param_2 * 0x24;
    iVar4 = (param_3 - 4U >> 2) + 1;
    iVar2 = iVar4 * 4;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = C_InfectedAnimationLayer::vftable;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 6;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x24 + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = C_InfectedAnimationLayer::vftable;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 6;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x48 + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = C_InfectedAnimationLayer::vftable;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 6;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x6c + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = C_InfectedAnimationLayer::vftable;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 6;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[1] = 0;
      }
      iVar1 = iVar1 + 0x90;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar2 < param_3) {
    iVar1 = (iVar2 + param_2) * 0x24;
    iVar2 = param_3 - iVar2;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[4] = 0;
        *puVar3 = C_InfectedAnimationLayer::vftable;
        puVar3[5] = 0;
        puVar3[3] = 0;
        puVar3[6] = 6;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[1] = 0;
      }
      iVar1 = iVar1 + 0x24;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_4 != 0) {
    if (3 < param_3) {
      iVar2 = param_2 * 0x24;
      iVar1 = (param_3 - 4U >> 2) + 1;
      iVar5 = iVar1 * 4;
      puVar3 = (undefined4 *)(param_4 + 0x2c);
      do {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + 4 + iVar2) = puVar3[-10];
        *(undefined4 *)(iVar4 + 8 + iVar2) = puVar3[-9];
        *(undefined4 *)(iVar4 + 0xc + iVar2) = puVar3[-8];
        *(undefined4 *)(iVar4 + 0x10 + iVar2) = puVar3[-7];
        iVar4 = iVar4 + iVar2;
        *(undefined4 *)(iVar4 + 0x14) = puVar3[-6];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[-5];
        *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(puVar3 + -4);
        *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)((int)puVar3 + -0xf);
        *(undefined4 *)(iVar4 + 0x20) = puVar3[-3];
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x28 + iVar4) = puVar3[-1];
        *(undefined4 *)(iVar2 + 0x2c + iVar4) = *puVar3;
        *(undefined4 *)(iVar2 + 0x30 + iVar4) = puVar3[1];
        iVar4 = iVar2 + 0x24 + iVar4;
        *(undefined4 *)(iVar4 + 0x10) = puVar3[2];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[3];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[4];
        *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(puVar3 + 5);
        *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)((int)puVar3 + 0x15);
        *(undefined4 *)(iVar4 + 0x20) = puVar3[6];
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x4c + iVar4) = puVar3[8];
        *(undefined4 *)(iVar2 + 0x50 + iVar4) = puVar3[9];
        *(undefined4 *)(iVar2 + 0x54 + iVar4) = puVar3[10];
        iVar4 = iVar2 + 0x48 + iVar4;
        *(undefined4 *)(iVar4 + 0x10) = puVar3[0xb];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[0xc];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[0xd];
        *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(puVar3 + 0xe);
        *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)((int)puVar3 + 0x39);
        *(undefined4 *)(iVar4 + 0x20) = puVar3[0xf];
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x70 + iVar4) = puVar3[0x11];
        iVar4 = iVar2 + 0x6c + iVar4;
        *(undefined4 *)(iVar4 + 8) = puVar3[0x12];
        *(undefined4 *)(iVar4 + 0xc) = puVar3[0x13];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[0x14];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[0x15];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[0x16];
        *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(puVar3 + 0x17);
        *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)((int)puVar3 + 0x5d);
        *(undefined4 *)(iVar4 + 0x20) = puVar3[0x18];
        iVar2 = iVar2 + 0x90;
        iVar1 = iVar1 + -1;
        puVar3 = puVar3 + 0x24;
      } while (iVar1 != 0);
    }
    if (iVar5 < param_3) {
      iVar2 = (param_2 + iVar5) * 0x24;
      param_3 = param_3 - iVar5;
      puVar3 = (undefined4 *)(param_4 + 8 + iVar5 * 0x24);
      do {
        iVar5 = *param_1 + iVar2;
        *(undefined4 *)(iVar5 + 4) = puVar3[-1];
        *(undefined4 *)(iVar5 + 8) = *puVar3;
        *(undefined4 *)(iVar5 + 0xc) = puVar3[1];
        *(undefined4 *)(iVar5 + 0x10) = puVar3[2];
        iVar2 = iVar2 + 0x24;
        param_3 = param_3 + -1;
        *(undefined4 *)(iVar5 + 0x14) = puVar3[3];
        *(undefined4 *)(iVar5 + 0x18) = puVar3[4];
        *(undefined1 *)(iVar5 + 0x1c) = *(undefined1 *)(puVar3 + 5);
        *(undefined1 *)(iVar5 + 0x1d) = *(undefined1 *)((int)puVar3 + 0x15);
        *(undefined4 *)(iVar5 + 0x20) = puVar3[6];
        puVar3 = puVar3 + 9;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



undefined4 * __fastcall FUN_10243500(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10220010();
  *param_1 = C_Infected::vftable;
  local_4 = (undefined4 *)0xbf800000;
  param_1[1] = C_Infected::vftable;
  param_1[2] = C_Infected::vftable;
  param_1[3] = C_Infected::vftable;
  param_1[0x132] = C_Infected::vftable;
  param_1[0x344] = 0;
  param_1[0x345] = 0;
  param_1[0x346] = 0;
  param_1[0x347] = 0;
  param_1[0x348] = 0;
  param_1[0x34b] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x360] = 0xffffffff;
  param_1[0x355] = 0;
  param_1[0x356] = 0;
  param_1[0x357] = 0;
  param_1[0x358] = 0;
  *(undefined1 *)(param_1 + 0x35f) = 0;
  FUN_100e1710("infected");
  param_1[0x34e] = 0xffffffff;
  param_1[0x349] = 0;
  param_1[0x34f] = 0xffffffff;
  param_1[0x35e] = 0;
  param_1[0x350] = 0xffffffff;
  param_1[0x351] = 0xffffffff;
  param_1[0x352] = 0xffffffff;
  param_1[0x353] = 0xffffffff;
  param_1[0x354] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x35a) = 0;
  *(undefined1 *)(param_1 + 0x35d) = 0;
  return param_1;
}



bool __thiscall FUN_10243610(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xd6c);
  if ((iVar1 == -1) || (iVar1 == 0)) {
    return false;
  }
  uVar2 = FUN_10244560(iVar1);
  return (param_2 & uVar2) != 0;
}



bool __thiscall FUN_10243640(int param_1,int param_2)

{
  return param_2 == *(int *)(param_1 + 0xd6c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10243660(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1053fc54 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1053fc5c);
}



void __fastcall FUN_10243690(undefined4 *param_1)

{
  *param_1 = C_Infected::vftable;
  param_1[1] = C_Infected::vftable;
  param_1[2] = C_Infected::vftable;
  param_1[3] = C_Infected::vftable;
  param_1[0x132] = C_Infected::vftable;
  FUN_101499e0();
  FUN_102200e0();
  return;
}



void __fastcall FUN_102436d0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  float unaff_ESI;
  float10 fVar6;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float afStack_3c [3];
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_18 [8];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  FUN_10048ee0(&local_60);
  FUN_10046000(&local_48,&local_30,local_18);
  if ((param_1[0x34e] != 0) &&
     (fVar6 = (float10)FUN_100c8250(), (float10)(float)param_1[0x34d] < fVar6)) {
    (**(code **)(*param_1 + 0x11c))(param_1[0x34e],&local_54);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
    fStack_5c = fStack_5c - *pfVar5;
    fStack_58 = fStack_58 - pfVar5[1];
    local_54 = local_54 - pfVar5[2];
    (**(code **)(*param_1 + 0x248))(&fStack_5c);
    fStack_64 = 0.1;
    fVar6 = (float10)FUN_100c8250();
    fStack_68 = (float)(fVar6 + (float10)0.1);
    FUN_1000e5a0(&fStack_68);
    FUN_1000e4f0(&fStack_64);
  }
  if (-1 < param_1[0x351]) {
    uVar1 = param_1[0x360];
    if ((((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
        (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0))
       || (*(char *)((int)piVar2 + 0x8b) != '\0')) {
      local_54 = local_48 * 100.0;
      fStack_50 = fStack_44 * 100.0;
      fStack_4c = fStack_40 * 100.0;
      pfVar5 = (float *)(**(code **)(*param_1 + 0x230))(auStack_c);
      fStack_58 = *pfVar5 + fStack_58;
      local_54 = pfVar5[1] + local_54;
      fStack_50 = pfVar5[2] + fStack_50;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x230))(auStack_c);
      fStack_58 = *pfVar5;
      local_54 = pfVar5[1];
      fStack_50 = pfVar5[2];
    }
    pfVar5 = (float *)(**(code **)(*param_1 + 0x230))(auStack_10);
    fStack_44 = fStack_5c - *pfVar5;
    fStack_40 = fStack_58 - pfVar5[1];
    afStack_3c[0] = local_54 - pfVar5[2];
    (*(code *)PTR_FUN_104d4da8)();
    FUN_102bbed0(afStack_3c,&uStack_24);
    pfVar5 = (float *)FUN_10040d80();
    fStack_50 = pfVar5[1];
    local_54 = *pfVar5;
    fStack_4c = pfVar5[2];
    fVar6 = (float10)FUN_1009e5b0(uStack_20,fStack_50);
    FUN_1000d7f0(param_1[0x351],(float)fVar6);
    fVar6 = (float10)FUN_1009e5b0(uStack_24,local_54);
    FUN_1000d7f0(param_1[0x352],(float)fVar6);
  }
  if (-1 < param_1[0x34f]) {
    fStack_64 = local_60 * local_48 + fStack_5c * fStack_44 + fStack_58 * fStack_40;
    fVar6 = (float10)(**(code **)(*param_1 + 0x398))();
    FUN_1000d7f0(param_1[0x34f],(float)((float10)fStack_64 / fVar6));
  }
  if (-1 < param_1[0x350]) {
    fStack_64 = local_30 * local_60 + fStack_28 * fStack_58 + fStack_2c * fStack_5c;
    fVar6 = (float10)(**(code **)(*param_1 + 0x398))();
    FUN_1000d7f0(param_1[0x350],(float)((float10)fStack_64 / fVar6));
  }
  if (-1 < param_1[0x353]) {
    FUN_1000d7f0(param_1[0x353],param_1[0x361]);
  }
  if (-1 < param_1[0x354]) {
    FUN_10033670(param_1[0x354],&fStack_64,&fStack_68);
    FUN_1000d7f0(param_1[0x354],(fStack_64 + fStack_68) * 0.5);
  }
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_60 * local_60 + fStack_58 * fStack_58 + fStack_5c * fStack_5c);
  fStack_68 = (float)fVar6;
  fStack_64 = (float)param_1[0x155];
  cVar4 = (**(code **)(*param_1 + 0x394))(1);
  if (((cVar4 == '\0') &&
      ((NAN(unaff_ESI) || NAN(fStack_68)) || unaff_ESI < fStack_68 == (unaff_ESI == fStack_68))) &&
     ((0.0 < fStack_68 && ((*(byte *)(param_1 + 0xc1) & 1) != 0)))) {
    fStack_68 = unaff_ESI / fStack_68;
    iVar3 = 0x40800000;
    if ((fStack_68 <= 4.0) && (iVar3 = -0x3f800000, -4.0 <= fStack_68)) {
      param_1[0x13e] = (int)fStack_68;
      return;
    }
    param_1[0x13e] = iVar3;
    return;
  }
  param_1[0x13e] = 0x3f800000;
  return;
}



undefined4 * __thiscall FUN_10243b20(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Infected::vftable;
  param_1[1] = C_Infected::vftable;
  param_1[2] = C_Infected::vftable;
  param_1[3] = C_Infected::vftable;
  param_1[0x132] = C_Infected::vftable;
  FUN_101499e0();
  FUN_102200e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10243b70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xd1c) = 0;
  FUN_10243190(0,param_3,0);
  FUN_1003e680(param_3);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xd1c)) {
    iVar2 = 0;
    do {
      *(int *)(*(int *)(param_1 + 0xd10) + 4 + iVar2) = param_1;
      *(int *)(*(int *)(param_1 + 0xd10) + 0x20 + iVar2) = iVar1;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar1 < *(int *)(param_1 + 0xd1c));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10243bc0(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_80 [4];
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1054ddc8 & 1) == 0) {
    _DAT_1054ddc8 = _DAT_1054ddc8 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1054daf8;
    pcStack_60 = (code *)0x10243bf0;
    FUN_100c78d0();
    pcStack_60 = (code *)&LAB_100c7870;
    puStack_64 = PTR_DAT_104bf8fc;
    pcStack_68 = (char *)0x0;
    pcStack_6c = (char *)0x0;
    pcStack_70 = "baseclass";
    apcStack_80[3] = (code *)&DAT_1054db34;
    apcStack_80[2] = (code *)0x10243c0e;
    FUN_100c7730();
    apcStack_80[2] = (code *)&LAB_100c7870;
    apcStack_80[1] = (code *)&DAT_1054dec0;
    apcStack_80[0] = (code *)0x0;
    puVar1 = (undefined4 *)FUN_100c7730(local_3c,0,0);
    ppcVar3 = apcStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7be0(&DAT_1054db70,"m_clientAnimatedOverlay",0xd10,0x24,FUN_10243b70,&LAB_10243140,6);
    FUN_100c78d0(&DAT_1054dbac,"m_fFlags",0x304,4,0,0);
    pcStack_48 = (code *)&LAB_10241c80;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0xd70;
    pcStack_58 = "m_sequenceStartTime";
    puStack_5c = &DAT_1054dbe8;
    pcStack_60 = (code *)0x10243c92;
    FUN_100c7640();
    pcStack_60 = FUN_10145000;
    puStack_64 = (undefined *)0x4;
    pcStack_68 = (char *)0xd80;
    pcStack_6c = "m_clientLookatTarget";
    pcStack_70 = &DAT_1054dc24;
    apcStack_80[3] = (code *)0x10243cad;
    FUN_10144f20();
    apcStack_80[3] = FUN_100c77d0;
    apcStack_80[2] = (code *)0x0;
    apcStack_80[1] = (code *)0x4;
    apcStack_80[0] = (code *)0xd84;
    FUN_100c7640(&DAT_1054dc60,"m_clientLeanYaw");
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0x2ec;
    pcStack_58 = "m_vecOrigin";
    puStack_5c = &DAT_1054dc9c;
    pcStack_60 = (code *)0x10243cea;
    FUN_100c7690();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0xd54;
    pcStack_70 = "m_gibbedLimbs";
    apcStack_80[3] = (code *)&DAT_1054dcd8;
    apcStack_80[2] = (code *)0x10243d04;
    FUN_100c78d0();
    apcStack_80[2] = FUN_100c77e0;
    apcStack_80[1] = (code *)0x0;
    apcStack_80[0] = (code *)0xc;
    FUN_100c7690(&DAT_1054dd14,"m_gibbedLimbForce",0xd58);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0xd64;
    pcStack_58 = "m_originalBody";
    puStack_5c = &DAT_1054dd50;
    pcStack_60 = (code *)0x10243d3e;
    FUN_100c78d0();
    pcStack_60 = (code *)0x1;
    puStack_64 = (undefined *)0xd68;
    pcStack_68 = "m_mobRush";
    pcStack_6c = &DAT_1054dd8c;
    pcStack_70 = (char *)0x10243d54;
    FUN_10144f50();
  }
  pcStack_48 = (code *)0x10414cc0;
  uStack_4c = 0xb;
  puStack_50 = &DAT_1054db34;
  uStack_54 = 0x10243d6d;
  FUN_100c7610();
  return 1;
}



undefined ** FUN_10243d80(void)

{
  return &PTR_LAB_104c2ae0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10243d90(void)

{
  if ((_DAT_1054dfa4 & 1) == 0) {
    _DAT_1054dfa4 = _DAT_1054dfa4 | 1;
    FUN_100c78d0(&DAT_1054def0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054df2c,"baseclass",0,0,PTR_DAT_104c2a98,&LAB_100c7870);
    FUN_100c7640(&DAT_1054df68,"m_rage",0xd8c,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1054df2c,2,"DT_Witch");
  return 1;
}



undefined4 * __fastcall FUN_10243e20(undefined4 *param_1)

{
  FUN_10243500();
  param_1[0x362] = 0xbf800000;
  *param_1 = C_Witch::vftable;
  param_1[1] = C_Witch::vftable;
  param_1[0x364] = 0;
  param_1[2] = C_Witch::vftable;
  param_1[0x363] = 0;
  param_1[3] = C_Witch::vftable;
  param_1[0x132] = C_Witch::vftable;
  param_1[0x365] = 0;
  return param_1;
}



undefined4 __thiscall thunk_FUN_100151e0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x308) == 1) && ((param_3 & 0x4000000) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined * FUN_10243e90(undefined4 param_1)

{
  FUN_102c5470(&DAT_1054dfa8,0x40,"Witch.%s",param_1);
  return &DAT_1054dfa8;
}



void __fastcall FUN_10243ec0(int param_1)

{
  *(undefined4 *)(param_1 + 0xd28) = 4;
  *(undefined4 *)(param_1 + 0xd24) = 0;
  return;
}



undefined4 * __thiscall FUN_10243f20(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Witch::vftable;
  param_1[1] = C_Witch::vftable;
  param_1[2] = C_Witch::vftable;
  param_1[3] = C_Witch::vftable;
  param_1[0x132] = C_Witch::vftable;
  if (param_1[0x365] != 0) {
    *(undefined4 *)(param_1[0x365] + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  param_1[0x365] = 0;
  FUN_10243690();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10243f90(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [8];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [60];
  
  iVar6 = 0;
  if ((_DAT_1054e3e4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054e3ec) == 0) {
    if (param_1[0x365] != 0) {
      *(undefined4 *)(param_1[0x365] + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    }
    param_1[0x365] = 0;
    return;
  }
  if (param_1[0x365] == 0) {
    iVar6 = (**(code **)(*DAT_104f31a4 + 0x14))();
    param_1[0x365] = iVar6;
  }
  uVar7 = (**(code **)(param_1[1] + 0x90))(&DAT_1041526c);
  cVar5 = (**(code **)(*param_1 + 0x11c))(uVar7,auStack_40);
  if (cVar5 != '\0') {
    pfVar8 = (float *)(**(code **)(param_1[1] + 4))();
    fVar2 = *pfVar8;
    fVar3 = pfVar8[1];
    fVar4 = pfVar8[2];
    puVar9 = (undefined4 *)(**(code **)(param_1[1] + 8))();
    uStack_90 = *puVar9;
    uStack_8c = puVar9[1];
    uStack_88 = puVar9[2];
    FUN_102be860(&uStack_90,auStack_6c + -0x48,auStack_3c);
    FUN_102bb600(auStack_48,auStack_3c,auStack_6c);
    FUN_102bbd80(&uStack_90,&fStack_60,&fStack_54,&uStack_a8);
    iVar6 = 0;
    if ((_DAT_1054e204 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_64 <= *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054e20c)) {
      iVar6 = 0;
      if ((_DAT_1054e204 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_64 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054e20c);
    }
    iVar6 = 0;
    if ((_DAT_1054e18c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar10 = 0;
    fStack_7c = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054e194) + fStack_64;
    fStack_84 = uStack_a8 * fStack_7c;
    fStack_80 = fStack_a4 * fStack_7c;
    fStack_7c = fStack_7c * fStack_a0;
    if ((_DAT_1054e114 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_70 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1054e11c);
    iVar6 = 0;
    fStack_78 = fStack_54 * fStack_70;
    fStack_74 = fStack_50 * fStack_70;
    fStack_70 = fStack_70 * fStack_4c;
    if ((_DAT_1054e09c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054e0a4);
    iVar6 = param_1[0x365];
    fStack_9c = fStack_60 * fVar1 + fVar2 + fStack_78 + fStack_84;
    fStack_98 = fVar3 + fStack_5c * fVar1 + fStack_74 + fStack_80;
    fStack_94 = fVar4 + fStack_58 * fVar1 + fStack_70 + fStack_7c;
    *(float *)(iVar6 + 4) = fStack_9c;
    *(float *)(iVar6 + 8) = fStack_98;
    *(float *)(iVar6 + 0xc) = fStack_94;
    iVar6 = 0;
    if ((_DAT_1054e2f4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined4 *)(param_1[0x365] + 0x10) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1054e2fc);
    *(undefined4 *)(param_1[0x365] + 0x1c) = 0;
    iVar6 = param_1[0x365];
    *(float *)(iVar6 + 0x2c) = -uStack_a8;
    *(float *)(iVar6 + 0x30) = -fStack_a4;
    *(float *)(iVar6 + 0x34) = -fStack_a0;
    iVar6 = 0;
    if ((_DAT_1054e45c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined4 *)(param_1[0x365] + 0x3c) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1054e464);
    *(undefined4 *)(param_1[0x365] + 0x38) = *(undefined4 *)(param_1[0x365] + 0x3c);
    iVar6 = 0;
    if ((_DAT_1054e36c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054e374) != 0) {
      FUN_100bd770(&fStack_9c,&uStack_90,0x41200000,1,0);
    }
    iVar6 = 0;
    *(float *)(param_1[0x365] + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1e+06;
    if ((_DAT_1054e4d4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined1 *)(param_1[0x365] + 0x14) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1054e4dc);
    iVar6 = 0;
    if ((_DAT_1054e54c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined1 *)(param_1[0x365] + 0x15) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1054e554);
    iVar6 = 0;
    if ((_DAT_1054e5c4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined1 *)(param_1[0x365] + 0x16) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1054e5cc);
    iVar6 = 0;
    if ((_DAT_1054e27c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(undefined1 *)(param_1[0x365] + 0x17) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1054e284);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10244400(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float unaff_EDI;
  float fVar4;
  
  FUN_102436d0();
  fVar4 = *(float *)(param_1 + 0xd88);
  if (!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) {
    if ((_DAT_1054dff0 & 1) == 0) {
      _DAT_1054dff0 = _DAT_1054dff0 | 1;
      FUN_102c6a70("host_timescale");
    }
    if ((_DAT_1054e00c & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = 0;
    cVar1 = (**(code **)(*DAT_1054dfec + 8))(0x200);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar4 = (float)DAT_1054dfec[iVar3 * 4 + 0xb] * (unaff_EDI - 1.0) + 1.0;
    fVar4 = (1.0 - fVar4) * *(float *)(param_1 + 0xd8c) + *(float *)(param_1 + 0xd90) * fVar4;
    *(float *)(param_1 + 0xd90) = fVar4;
    uVar2 = FUN_10323720(fVar4);
    FUN_1000d7f0(uVar2,fVar4);
  }
  return;
}



undefined4 __fastcall FUN_102444e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_10242560();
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
  iVar2 = FUN_10031b80(piVar3,&DAT_10415284);
  *(float *)(param_1 + 0xd88) = (float)iVar2;
  return uVar1;
}



void FUN_10244540(void)

{
  FUN_10242b40();
  FUN_10243f90();
  FUN_10245e20();
  return;
}



undefined4 FUN_10244560(int param_1)

{
  if (param_1 < 0x442) {
    if (param_1 == 0x441) {
switchD_10244595_caseD_442:
      return 1;
    }
    if (((param_1 != 0x18) && (0x20 < param_1)) && (param_1 < 0x23)) {
      return 2;
    }
  }
  else {
    switch(param_1) {
    case 0x442:
    case 0x444:
    case 0x445:
    case 0x446:
    case 0x447:
    case 0x448:
    case 0x449:
    case 0x44a:
    case 1099:
    case 0x44c:
    case 0x44d:
    case 0x44e:
    case 0x44f:
    case 0x450:
    case 0x453:
    case 0x454:
    case 0x457:
    case 0x45a:
    case 0x45d:
    case 0x464:
    case 0x470:
    case 0x472:
    case 0x474:
    case 0x476:
    case 0x477:
    case 0x478:
    case 0x479:
    case 0x47a:
    case 0x47b:
    case 0x47c:
    case 0x47d:
    case 0x47e:
    case 0x47f:
    case 0x480:
    case 0x481:
    case 0x482:
    case 0x483:
    case 0x488:
    case 0x489:
    case 0x48a:
    case 0x48b:
    case 0x48c:
    case 0x48d:
    case 0x48e:
    case 0x48f:
    case 0x490:
    case 0x491:
    case 0x4a2:
    case 0x4a3:
    case 0x4a7:
    case 0x4a8:
      goto switchD_10244595_caseD_442;
    case 0x496:
    case 0x497:
    case 0x498:
    case 0x499:
    case 0x49b:
    case 0x49d:
    case 0x49e:
    case 0x49f:
    case 0x4a0:
    case 0x4a1:
      return 5;
    case 0x4bf:
      return 3;
    case 0x4c0:
    case 0x4c1:
    case 0x4c2:
    case 0x4c3:
    case 0x4c4:
    case 0x4c5:
    case 0x4c6:
    case 0x4c7:
    case 0x4c8:
    case 0x4c9:
    case 0x4ca:
    case 0x4cb:
    case 0x4cc:
      return 0xb;
    }
  }
  return 0;
}



undefined ** FUN_10244660(void)

{
  return &PTR_LAB_104c2bbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244670(void)

{
  if ((_DAT_1054e6dc & 1) == 0) {
    _DAT_1054e6dc = _DAT_1054e6dc | 1;
    FUN_100c78d0(&DAT_1054e628,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e664,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
    FUN_100c78d0(&DAT_1054e6a0,"m_humanSpectatorUserID",0x25a0,4,0,0);
  }
  FUN_100c7610(&DAT_1054e664,2,"DT_ZombiePlayerBot");
  return 1;
}



undefined ** FUN_102446f0(void)

{
  return &PTR_LAB_104c2bd4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244700(void)

{
  if ((_DAT_1054e758 & 1) == 0) {
    _DAT_1054e758 = _DAT_1054e758 | 1;
    FUN_100c78d0(&DAT_1054e6e0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e71c,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054e71c,1,"DT_Tank");
  return 1;
}



undefined ** FUN_10244770(void)

{
  return &PTR_LAB_104c2bec;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244780(void)

{
  if ((_DAT_1054e7d8 & 1) == 0) {
    _DAT_1054e7d8 = _DAT_1054e7d8 | 1;
    FUN_100c78d0(&DAT_1054e760,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e79c,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054e79c,1,"DT_Boomer");
  return 1;
}



undefined ** FUN_102447f0(void)

{
  return &PTR_LAB_104c2c04;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244800(void)

{
  if ((_DAT_1054e858 & 1) == 0) {
    _DAT_1054e858 = _DAT_1054e858 | 1;
    FUN_100c78d0(&DAT_1054e7e0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e81c,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054e81c,1,"DT_Smoker");
  return 1;
}



undefined ** FUN_10244870(void)

{
  return &PTR_LAB_104c2c1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244880(void)

{
  if ((_DAT_1054e8d8 & 1) == 0) {
    _DAT_1054e8d8 = _DAT_1054e8d8 | 1;
    FUN_100c78d0(&DAT_1054e860,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e89c,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054e89c,1,"DT_Hunter");
  return 1;
}



undefined4 * __thiscall FUN_10244960(undefined4 *param_1,byte param_2)

{
  *param_1 = C_ZombiePlayerBot::vftable;
  param_1[1] = C_ZombiePlayerBot::vftable;
  param_1[2] = C_ZombiePlayerBot::vftable;
  param_1[3] = C_ZombiePlayerBot::vftable;
  param_1[0x132] = C_ZombiePlayerBot::vftable;
  param_1[0x510] = C_ZombiePlayerBot::vftable;
  FUN_101e3bb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10244b70(void)

{
  return &PTR_LAB_104c2d54;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10244b80(void)

{
  if ((_DAT_1054ea84 & 1) == 0) {
    _DAT_1054ea84 = _DAT_1054ea84 | 1;
    FUN_100c78d0(&DAT_1054e958,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054e994,"baseclass",0,0,PTR_DAT_104bb81c,&LAB_100c7870);
    FUN_100c78d0(&DAT_1054e9d0,"m_humanSpectatorUserID",0x25a0,4,0,0);
    FUN_100c76e0(&DAT_1054ea0c,"m_loadingPlayerName",0x25a4,0x20,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_1054ea48,"m_loadingProgress",0x25c4,4,0,0);
  }
  FUN_100c7610(&DAT_1054e994,4,"DT_SurvivorBot");
  return 1;
}



undefined4 * __thiscall FUN_10244cb0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_SurvivorBot::vftable;
  param_1[1] = C_SurvivorBot::vftable;
  param_1[2] = C_SurvivorBot::vftable;
  param_1[3] = C_SurvivorBot::vftable;
  param_1[0x132] = C_SurvivorBot::vftable;
  param_1[0x510] = C_SurvivorBot::vftable;
  FUN_101e3bb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10244d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_102ea5c0(0,param_2,1);
  *param_1 = ClientGameUIPanel::vftable;
  return param_1;
}



undefined ** FUN_10244d20(void)

{
  return &PTR_vftable_104c2dcc;
}



void __thiscall FUN_10244d30(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  iVar1 = *param_2;
  uVar2 = (**(code **)(*DAT_104f31bc + 4))(1);
  (**(code **)(iVar1 + 0x98))(uVar2);
  (**(code **)(*param_2 + 0x408))();
  return;
}



undefined4 __thiscall FUN_10244d70(undefined4 param_1,byte param_2)

{
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10244d90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + iVar2 * 4);
      (**(code **)(*piVar1 + 0x9c))(0);
      (**(code **)(*piVar1 + 0x5c))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return;
}



void __thiscall FUN_10244dd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 4);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_100608e0(iVar1,&param_2);
        return;
      }
    }
    if (iVar2 != -1) {
      return;
    }
  }
  FUN_100608e0(iVar1,&param_2);
  return;
}



undefined4 * __thiscall
FUN_10244ee0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,0);
  *param_1 = CSelectionOverlayPanel::vftable;
  if (DAT_1054eac8 == '\0') {
    DAT_1054eac8 = '\x01';
    iVar1 = FUN_102dc8c0("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10244ec0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054eac9 == '\0') {
    DAT_1054eac9 = '\x01';
    iVar1 = FUN_102e28e0("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10244ec0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054eaca == '\0') {
    DAT_1054eaca = '\x01';
    iVar1 = FUN_102dc900("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10244ec0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = param_4;
  param_1[0x35] = param_3;
  FUN_102d3ef0(0);
  FUN_102d3ed0(0);
  return param_1;
}



void __thiscall FUN_10244fc0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  (**(code **)(*param_1 + 400))(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x90))();
  cVar1 = (**(code **)(*piVar2 + 0xcc))();
  if (cVar1 != '\0') {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c8490("Command","command",&DAT_104181ac);
    }
    (**(code **)(*param_1 + 0x84))(param_1[0x35],uVar4,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10245040(void)

{
  if ((_DAT_1054ead0 & 1) == 0) {
    _DAT_1054ead0 = _DAT_1054ead0 | 1;
    DAT_1054eacc = FUN_102dc8c0("CSelectionOverlayPanel");
    return DAT_1054eacc;
  }
  return DAT_1054eacc;
}



void FUN_10245070(void)

{
  FUN_102e28e0("CSelectionOverlayPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10245080(void)

{
  if ((_DAT_1054ead8 & 1) == 0) {
    _DAT_1054ead8 = _DAT_1054ead8 | 1;
    DAT_1054ead4 = FUN_102dc900("CSelectionOverlayPanel");
    return DAT_1054ead4;
  }
  return DAT_1054ead4;
}



undefined4 * __thiscall FUN_102450b0(undefined4 *param_1,undefined4 param_2)

{
  wchar_t wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  undefined4 uVar10;
  int local_310;
  undefined1 auStack_30c [8];
  char local_304 [248];
  wchar_t awStack_20c [4];
  undefined1 auStack_204 [516];
  
  FUN_102e69c0(param_2,0);
  *param_1 = CMissionPanel::vftable;
  if (DAT_1054eadc == '\0') {
    DAT_1054eadc = '\x01';
    iVar2 = FUN_102dc8c0("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10244ed0;
    uVar3 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1054eadd == '\0') {
    DAT_1054eadd = '\x01';
    iVar2 = FUN_102e28e0("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10244ed0;
    uVar3 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1054eade == '\0') {
    DAT_1054eade = '\x01';
    iVar2 = FUN_102dc900("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10244ed0;
    uVar3 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  uVar3 = FUN_102c87e0("Screenshot",&DAT_10372001);
  local_310 = FUN_102c87e0("Title",&DAT_10372001);
  FUN_102c7970(&DAT_10418224,1);
  uVar10 = 0x20;
  uVar4 = FUN_102c87e0(&DAT_1038158c,&DAT_10372001);
  FUN_102c53f0((int)param_1 + 0x221,uVar4,uVar10);
  FUN_102c53f0(param_1 + 0x47,uVar3,0x104);
  iVar2 = FUN_10001310(0xf0);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102e38e0(param_1,"LevelPicBorder");
  }
  FUN_102cff80();
  param_1[0x40] = uVar4;
  iVar2 = FUN_10001310(0xf0);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102e38e0(param_1,"LevelPic");
  }
  FUN_102cff80();
  param_1[0x41] = uVar4;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102e54c0(param_1,"ChapterNameLabel",local_310);
  }
  param_1[0x42] = uVar4;
  FUN_102d3ed0(0);
  FUN_102c5470(local_304,0x104,"missions/%s",uVar3);
  pcVar5 = _strstr(local_304,".");
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  (**(code **)(*(int *)param_1[0x41] + 0x300))(local_304);
  FUN_102e6720("Resource/MissionPanel.res",0,0);
  FUN_102d00a0(auStack_30c,&local_310);
  iVar2 = FUN_102d12f0();
  iVar2 = iVar2 + local_310;
  uVar3 = FUN_102d12c0(iVar2);
  FUN_102d00d0(uVar3,iVar2);
  iVar2 = FUN_10001310(0xd8);
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_10244ee0(param_1,unaff_retaddr,param_2);
  }
  uVar3 = FUN_102d12f0();
  uVar4 = FUN_102d12c0(uVar3);
  FUN_102d0130(0,0,uVar4,uVar3);
  (**(code **)(*piVar6 + 0xd4))();
  (**(code **)(*(int *)param_1[0x42] + 0x308))(auStack_204,0x200);
  pwVar8 = L"Coming Soon";
  pwVar7 = awStack_20c;
  do {
    wVar1 = *pwVar7;
    bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
    if (wVar1 != *pwVar8) {
LAB_102453b6:
      iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_102453bb;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar7[1];
    bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
    if (wVar1 != pwVar8[1]) goto LAB_102453b6;
    pwVar7 = pwVar7 + 2;
    pwVar8 = pwVar8 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_102453bb:
  *(bool *)(param_1 + 0x88) = iVar2 == 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102453e0(void)

{
  if ((_DAT_1054eae4 & 1) == 0) {
    _DAT_1054eae4 = _DAT_1054eae4 | 1;
    DAT_1054eae0 = FUN_102dc8c0("CMissionPanel");
    return DAT_1054eae0;
  }
  return DAT_1054eae0;
}



void FUN_10245410(void)

{
  FUN_102e28e0("CMissionPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10245420(void)

{
  if ((_DAT_1054eaec & 1) == 0) {
    _DAT_1054eaec = _DAT_1054eaec | 1;
    DAT_1054eae8 = FUN_102dc900("CMissionPanel");
    return DAT_1054eae8;
  }
  return DAT_1054eae8;
}



undefined4 __thiscall FUN_10245450(undefined4 param_1,byte param_2)

{
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10245470(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  undefined1 auStack_2 [2];
  
  piVar1 = param_2;
  uStack_14 = 0xffffffff;
  pcStack_18 = "NewGame.TextColor";
  puStack_1c = &param_2;
  uStack_20 = 0x102454a4;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))();
  *(undefined4 *)(param_1 + 0x10c) = *puVar2;
  uStack_20 = 0xffffffff;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(auStack_2 + -6,"NewGame.FillColor");
  *(undefined4 *)(param_1 + 0x118) = *puVar2;
  uStack_14 = 0xffffffff;
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x14))(&uStack_14,"NewGame.DisabledColor",0xffffffff);
  *(undefined4 *)(param_1 + 0x110) = *puVar2;
  uStack_20 = 0xffffffff;
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x14))(&uStack_20,"NewGame.SelectionColor",0xffffffff);
  *(undefined4 *)(param_1 + 0x114) = *puVar2;
  FUN_102db850(piVar1);
  return;
}



void __thiscall FUN_10245550(int *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xcc))();
  if (cVar2 == '\0') {
    (**(code **)(*(int *)param_1[0x42] + 0xdc))(0);
    FUN_1030d7e0(param_1[0x44]);
    FUN_102d04d0(0x80);
    return;
  }
  pcVar1 = *(code **)(*(int *)param_1[0x42] + 0xdc);
  if (param_2 == '\0') {
    (*pcVar1)(param_1[0x43]);
    iVar3 = param_1[0x46];
  }
  else {
    (*pcVar1)(param_1[0x45]);
    iVar3 = param_1[0x45];
  }
  FUN_1030d7e0(iVar3);
  FUN_102d04d0(0xff);
  return;
}



void __thiscall FUN_10245600(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  *(int *)(param_1 + 400) = param_2;
  if (0 < *(int *)(param_1 + 0x1a4)) {
    do {
      if ((iVar3 < param_2 * 3) || (param_2 * 3 + 3 <= iVar3)) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x198) + iVar3 * 4) + 0x7c))(0);
      }
      else {
        uVar4 = 0x28;
        iVar2 = FUN_102d12c0(0x28);
        FUN_102d0070((iVar2 + 0x10) * (iVar3 % 3) + 0x18,uVar4);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x198) + iVar3 * 4) + 0x7c))(1);
        FUN_10245550(0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1a4));
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x1b4) + 0x7c);
  if (param_2 != 0) {
    (*pcVar1)(1);
  }
  else {
    (*pcVar1)(0);
  }
  (**(code **)(**(int **)(param_1 + 0x1b4) + 200))(param_2 != 0);
  if (param_2 * 3 + 3 < *(int *)(param_1 + 0x1a4)) {
    if ((param_2 == 0) && (*(int *)(param_1 + 0x1a4) < 4)) {
      (**(code **)(**(int **)(param_1 + 0x1b0) + 0x7c))(1);
      uVar4 = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1b0) + 0x7c))(1);
      uVar4 = 1;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1b0) + 0x7c))(0);
    uVar4 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x1b0) + 200))(uVar4);
                    // WARNING: Could not recover jumptable at 0x10245751. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1ac) + 200))(0);
  return;
}



void __thiscall FUN_10245760(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  *(int *)(param_1 + 0x194) = param_2;
  if (0 < *(int *)(param_1 + 0x1a4)) {
    do {
      if (iVar3 == param_2) {
        FUN_10245550(1);
      }
      else {
        piVar1 = *(int **)(*(int *)(param_1 + 0x198) + iVar3 * 4);
        cVar2 = (**(code **)(*piVar1 + 0xcc))();
        if (cVar2 == '\0') {
          (**(code **)(*(int *)piVar1[0x42] + 0xdc))(0);
          FUN_1030d7e0(piVar1[0x44]);
          uVar4 = 0x80;
        }
        else {
          (**(code **)(*(int *)piVar1[0x42] + 0xdc))(piVar1[0x43]);
          FUN_1030d7e0(piVar1[0x46]);
          uVar4 = 0xff;
        }
        FUN_102d04d0(uVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1a4));
  }
                    // WARNING: Could not recover jumptable at 0x10245852. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1ac) + 200))();
  return;
}



void __fastcall FUN_10245860(int *param_1)

{
  int iVar1;
  undefined1 auStack_3fe [1022];
  
  if ((-1 < param_1[0x65]) && (param_1[0x65] < param_1[0x69])) {
    iVar1 = (**(code **)(*DAT_10580c68 + 0x34))("sv_cheats");
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x14) & 0x200) != 0)) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DevMsg("FCVAR_CHEAT cvars reverted to defaults.\n");
    (**(code **)(*DAT_104f319c + 0x1c))(auStack_3fe + -6);
    (**(code **)(*param_1 + 0x360))();
  }
  return;
}



void __thiscall FUN_102458e0(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"Play");
  if (iVar1 == 0) {
    FUN_10245860();
    return;
  }
  iVar1 = __stricmp(param_2,"Next");
  if (iVar1 == 0) {
    FUN_10245600(*(int *)(param_1 + 400) + 1);
    return;
  }
  iVar1 = __stricmp(param_2,"Prev");
  if (iVar1 == 0) {
    FUN_10245600(*(int *)(param_1 + 400) + -1);
    return;
  }
  FUN_102e90f0(param_2);
  return;
}



void __fastcall FUN_10245970(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x90))();
  cVar1 = (**(code **)(*piVar2 + 0xcc))();
  if (cVar1 != '\0') {
    FUN_10245760(param_1[0x34]);
  }
  return;
}



undefined4 * __fastcall FUN_102459b0(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  size_t _NumOfElements;
  int unaff_ESI;
  int iVar10;
  void *unaff_EDI;
  undefined4 uStack_9c;
  size_t sStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  FUN_10244d00("CreateServer");
  *param_1 = CreateServerPanel::vftable;
  piVar1 = param_1 + 0x66;
  *piVar1 = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  FUN_102e9900(1);
  FUN_102d0130(0,0,0x174,0xa0);
  FUN_102e8790(0);
  param_1[100] = 0;
  param_1[0x65] = 0xffffffff;
  FUN_102e85e0("#GameUI_NewGame",1);
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102fa5c0(param_1,&DAT_1041862c,"#gameui_next",0,0);
  }
  param_1[0x6c] = uVar6;
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102fa5c0(param_1,&DAT_10418624,"#gameui_prev",0,0);
  }
  param_1[0x6d] = uVar6;
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_102fa5c0(param_1,&DAT_10418634,"#GameUI_Play",0,0);
  }
  param_1[0x6b] = piVar7;
  (**(code **)(*piVar7 + 0x40c))(&DAT_10418634);
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_102fa5c0(param_1,"Cancel","#GameUI_Cancel",0,0);
  }
  (**(code **)(*piVar7 + 0x40c))("Close");
  uStack_9c = 0;
  sStack_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iVar5 = (**(code **)(*DAT_104f31c8 + 0x6c))("missions/*.txt",(int)register0x00000010 + -0xa0);
  _NumOfElements = 0;
  while (iVar5 != 0) {
    FUN_102c5470(&uStack_90,0x80,"missions/%s",iVar5);
    iVar5 = FUN_102c7000(0x20);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_102c7020("mission");
    }
    if (DAT_104f31c8 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = DAT_104f31c8 + 1;
    }
    cVar4 = FUN_102c7070(piVar7,&uStack_90,&DAT_10372604);
    if (cVar4 == '\0') {
      FUN_102c8290();
      sVar9 = _NumOfElements;
    }
    else {
      FUN_102c7ea0("filename",&uStack_90);
      sVar9 = _NumOfElements;
      if (0 < (int)(_NumOfElements + 1)) {
        FUN_10227a50(_NumOfElements + 1);
        sVar9 = sStack_98;
      }
      sVar9 = sVar9 + 1;
      iVar5 = (sVar9 - _NumOfElements) + -1;
      if (0 < iVar5) {
        pvVar2 = (void *)(unaff_ESI + _NumOfElements * 4);
        _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar5 * 4);
      }
      puVar3 = (undefined4 *)(unaff_ESI + _NumOfElements * 4);
      sStack_98 = sVar9;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar6;
      }
    }
    iVar5 = (**(code **)(*DAT_104f31c8 + 0x70))(unaff_EDI);
    _NumOfElements = sVar9;
  }
  (**(code **)(*DAT_104f31c8 + 0x78))(unaff_EDI);
  _qsort(unaff_EDI,_NumOfElements,4,(_PtFuncCompare *)&LAB_10244e20);
  iVar5 = 0;
  if (0 < (int)_NumOfElements) {
    do {
      iVar10 = iVar5;
      iVar8 = FUN_10001310(0x244);
      if (iVar8 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_102450b0(param_1,iVar5,*(undefined4 *)((int)unaff_EDI + iVar5 * 4));
      }
      FUN_102cff80();
      (**(code **)(*piVar7 + 0x7c))(0);
      iVar5 = param_1[0x69];
      if ((int)param_1[0x67] < iVar5 + 1) {
        FUN_10227a50((iVar5 - param_1[0x67]) + 1);
      }
      param_1[0x69] = param_1[0x69] + 1;
      iVar8 = (param_1[0x69] - iVar5) + -1;
      param_1[0x6a] = *piVar1;
      if (0 < iVar8) {
        pvVar2 = (void *)(*piVar1 + iVar5 * 4);
        _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar8 * 4);
      }
      puVar3 = (undefined4 *)(*piVar1 + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = piVar7;
      }
      iVar5 = iVar10 + 1;
    } while (iVar5 < 0);
    _NumOfElements = uStack_9c;
  }
  iVar10 = 0;
  if (0 < (int)_NumOfElements) {
    do {
      FUN_102c8290();
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)_NumOfElements);
  }
  FUN_102e9590("resource/CreateServer.res",0,0);
  FUN_102d3f90(0,0);
  FUN_10245600(0);
  FUN_10245760(0);
  if ((-1 < (int)unaff_EDI) && (iVar5 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10245d90(undefined4 *param_1,byte param_2)

{
  *param_1 = CreateServerPanel::vftable;
  DAT_1054eaa0 = 0;
  FUN_101499e0();
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10245e20(void)

{
  return;
}



void __fastcall FUN_10245e30(int param_1)

{
  if (*(char *)(param_1 + 0xe04) == '\0') {
    Warning("Called Release() on CBoneList not allocated via Alloc() method\n");
    return;
  }
  FUN_100012f0(param_1);
  return;
}



undefined4 * FUN_10245e50(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0xe08);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar1 + 0x381) = 0;
  *puVar1 = 0;
  _memset(puVar1 + 1,0,0x600);
  _memset(puVar1 + 0x181,0,0x800);
  *(undefined1 *)(puVar1 + 0x381) = 1;
  return puVar1;
}



void __thiscall FUN_10245ec0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x38) = param_2;
  return;
}



undefined1 __fastcall FUN_10245ed0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x38);
}



void thunk_FUN_10199830(void)

{
  (**(code **)(*(int *)PTR_PTR_104b8868 + 0xa0))();
  return;
}



undefined4 FUN_10245ef0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_10042840(param_1);
  piVar2 = (int *)___RTDynamicCast(uVar1,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_BaseViewModel::RTTI_Type_Descriptor,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x32c))();
    if (iVar3 != 0) {
      uVar1 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
      return uVar1;
    }
  }
  return 0xffffffff;
}



undefined4 FUN_10245f40(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  return uVar1;
}



void FUN_10245f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1001ee50(param_1,param_2,param_3,param_4);
  return;
}



void FUN_10245f90(int param_1)

{
  if (param_1 == 0) {
    FUN_100a2510();
    return;
  }
  FUN_100a2540();
  return;
}



void __thiscall FUN_10245fc0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(*(int *)(param_1 + -4) + 4))(param_2);
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("created");
  }
  FUN_102c8030(&DAT_10418b6c,param_2);
  FUN_10248d50(uVar1,uVar3);
  FUN_102c8290();
  return;
}



void FUN_10246020(int param_1)

{
  if (param_1 == 0) {
    FUN_1011e290();
    FUN_101318c0();
    return;
  }
  FUN_1011e290(param_1);
  FUN_10118bc0(param_1);
  return;
}



void FUN_10246050(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    FUN_1011fc50(param_2);
  }
  return;
}



void FUN_10246070(void)

{
                    // WARNING: Could not recover jumptable at 0x1024607b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))();
  return;
}



void FUN_10246080(void)

{
                    // WARNING: Could not recover jumptable at 0x1024608b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x48))();
  return;
}



void FUN_10246090(void)

{
                    // WARNING: Could not recover jumptable at 0x1024609b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x50))();
  return;
}



void FUN_102460a0(void)

{
                    // WARNING: Could not recover jumptable at 0x102460ab. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x4c))();
  return;
}



void FUN_102460b0(void)

{
                    // WARNING: Could not recover jumptable at 0x102460bb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x5c))();
  return;
}



void FUN_102460c0(void)

{
                    // WARNING: Could not recover jumptable at 0x102460ce. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x8c))();
  return;
}



void FUN_102460d0(void)

{
                    // WARNING: Could not recover jumptable at 0x102460db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x54))();
  return;
}



void FUN_102460e0(undefined4 param_1)

{
  FUN_1004a950(param_1);
  return;
}



void FUN_102460f0(undefined4 param_1)

{
  FUN_1004a9b0(param_1);
  return;
}



uint FUN_10246100(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x214))();
  return uVar1;
}



uint FUN_10246120(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x218))();
  return uVar1;
}



uint FUN_10246140(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x220))();
  return uVar1;
}



void FUN_10246160(undefined4 param_1)

{
  FUN_1011e290(param_1);
  FUN_10118ba0(param_1);
  return;
}



undefined1 FUN_10246180(void)

{
  undefined1 uVar1;
  int iVar2;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\entity_client_tools.cpp",0x32f,0)
  ;
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    FUN_100992b0();
    return 0;
  }
  uVar1 = FUN_100581d0();
  FUN_100992b0();
  return uVar1;
}



void __fastcall FUN_102461d0(int *param_1)

{
  (**(code **)(*param_1 + 0xb8))(0);
  return;
}



void FUN_102461e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined2 *puVar5;
  
  piVar2 = param_1;
  uVar3 = (**(code **)*param_1)();
  FUN_100c8a00(&param_1,uVar3);
  psVar4 = (short *)(**(code **)(*piVar2 + 0x24))();
  if (*psVar4 == -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x10))(piVar2,param_2);
    return;
  }
  iVar1 = *(int *)PTR_DAT_104aadd8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x24))();
  (**(code **)(iVar1 + 0x34))(*puVar5,param_2);
  iVar1 = *(int *)PTR_DAT_104aadd8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x24))();
  (**(code **)(iVar1 + 0x30))(*puVar5);
  return;
}



void FUN_10246270(int *param_1)

{
  short *psVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  psVar1 = (short *)(**(code **)(*param_1 + 0x24))();
  if (*psVar1 != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*psVar1);
  }
  piVar2 = (int *)(**(code **)*param_1)();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
  FUN_100c8ac0(*puVar3);
  return;
}



void FUN_102462c0(int *param_1)

{
  int iVar1;
  short *psVar2;
  undefined2 *puVar3;
  
  psVar2 = (short *)(**(code **)(*param_1 + 0x24))();
  if (*psVar2 != -1) {
    iVar1 = *(int *)PTR_DAT_104aadd8;
    puVar3 = (undefined2 *)(**(code **)(*param_1 + 0x24))();
    (**(code **)(iVar1 + 0x30))(*puVar3);
  }
  return;
}



void FUN_10246300(int *param_1,undefined4 param_2)

{
  int iVar1;
  short *psVar2;
  undefined2 *puVar3;
  
  psVar2 = (short *)(**(code **)(*param_1 + 0x24))();
  if (*psVar2 == -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x10))(param_1,param_2);
    return;
  }
  iVar1 = *(int *)PTR_DAT_104aadd8;
  puVar3 = (undefined2 *)(**(code **)(*param_1 + 0x24))();
  (**(code **)(iVar1 + 0x34))(*puVar3,param_2);
  iVar1 = *(int *)PTR_DAT_104aadd8;
  puVar3 = (undefined2 *)(**(code **)(*param_1 + 0x24))();
  (**(code **)(iVar1 + 0x30))(*puVar3);
  return;
}



undefined4
FUN_10246380(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5,
            float param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  bool bStack_7;
  
  piVar1 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  uStack_58 = *puVar4;
  uStack_54 = puVar4[1];
  uStack_50 = puVar4[2];
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  uStack_4c = *puVar4;
  uStack_48 = puVar4[1];
  auStack_44[0] = puVar4[2];
  iVar6 = *DAT_104f31b8;
  uVar5 = (**(code **)(*piVar1 + 0x28))();
  iVar6 = (**(code **)(iVar6 + 0x28))(uVar5);
  if (iVar6 == 0) {
    return 0;
  }
  uVar5 = FUN_10275ad0(auStack_5c,&uStack_50,auStack_2c,auStack_38,auStack_44);
  FUN_1008f400(uVar5);
  pbVar3 = param_5;
  uVar7 = (uint)param_5[2];
  uVar8 = (uint)*param_5;
  param_5 = (byte *)(uint)param_5[1];
  fVar9 = (float10)(**(code **)(*DAT_104f31a8 + 0x14))();
  iVar2 = param_3;
  if ((param_3 != 0) && ((param_3 == 3 || (param_3 == 9)))) {
    uStack_8 = 1;
    if (param_6 == 0.0) {
      fStack_14 = 2.0;
    }
    else {
      fStack_14 = param_6;
    }
    bStack_7 = param_6 != 0.0;
    uStack_18 = uStack_54;
    uStack_1c = uStack_58;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3d800000;
    fVar10 = (float10)FUN_1008f1d0(auStack_20,param_7,param_3,param_4,pbVar3[3],&param_1);
    if (fVar10 * (float10)(float)fVar9 <= (float10)0) {
      return 0;
    }
    uVar8 = FUN_10323720();
    param_5 = (byte *)FUN_10323720();
    uVar7 = FUN_10323720();
    (**(code **)(*DAT_104f31a8 + 0x10))((float)extraout_ST0);
  }
  FUN_1008f8c0(piVar1 + -1,iVar6,auStack_5c,param_1,param_2,iVar2,uVar8,param_5,uVar7,pbVar3[3],
               auStack_2c,auStack_38,auStack_44,0x3f800000);
  if ((iVar2 == 3) || (iVar2 == 9)) {
    (**(code **)(*DAT_104f31a8 + 0x10))((float)fVar9);
  }
  return 1;
}



undefined4 __thiscall FUN_102465f0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x30) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4);
}



void __thiscall FUN_10246610(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0xb0);
  }
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x34) != '\0') {
      iVar1 = FUN_102c7000(0x20);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102c7020("deleted");
      }
      FUN_10248d50(iVar3,uVar2);
      FUN_102c8290();
    }
    (**(code **)(*(int *)(param_1 + -4) + 8))(param_2);
  }
  return;
}



undefined4 FUN_10246680(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10042840(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0xb0);
}



undefined4 FUN_102466a0(undefined4 *param_1,float *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 *unaff_retaddr;
  undefined1 local_c [12];
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x230))(local_c);
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = puVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x234);
  unaff_retaddr[2] = puVar3[2];
  puVar3 = (undefined4 *)(*pcVar1)();
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x44c);
  param_1[2] = puVar3[2];
  fVar4 = (float10)(*pcVar1)();
  *param_2 = (float)fVar4;
  return 1;
}



undefined2 FUN_10246720(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x40))(param_1,param_2,0);
  return uVar1;
}



undefined2 * __thiscall FUN_10246750(int param_1,ushort param_2)

{
  if ((DAT_1054eaf8 & 1) == 0) {
    DAT_1054eaf8 = DAT_1054eaf8 | 1;
    DAT_1054eaf0 = 0xffff;
    DAT_1054eaf2 = 0xffff;
    DAT_1054eaf4 = 0xffff;
    DAT_1054eaf6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054eaf0;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined4 FUN_102467b0(int param_1)

{
  uint uVar1;
  
  if (((param_1 == 0) || (uVar1 = *(uint *)(param_1 + 0x48c), uVar1 == 0xffffffff)) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



ushort * __thiscall
FUN_102467f0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054eaf0;
        uVar1 = DAT_1054eaf0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_10246900(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort local_2;
  
  uVar5 = *(ushort *)(param_1 + 0x14);
  if (uVar5 == 0xffff) {
    iVar3 = *(int *)(param_1 + 8);
    puVar1 = (ushort *)(param_1 + 0x16);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar3) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar3) {
        uVar5 = *puVar1 + 1;
      }
      else {
        uVar5 = 0xffff;
      }
    }
    else {
      uVar5 = (0 < iVar3) - 1;
    }
    if (iVar3 <= (int)(uint)uVar5) {
      FUN_1012a6b0(1);
      iVar3 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar3) {
        puVar4 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar4 = &local_2;
      }
      uVar5 = *puVar4;
      if (iVar3 <= (int)(uint)uVar5) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar5;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar5 * 0x10 + 2 + *(int *)(param_1 + 4));
  }
  puVar2 = (undefined4 *)((uint)uVar5 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_10246a10(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10246750(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10246750(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10246750(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10246750(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10246750(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10246750(param_2);
    psVar4 = (short *)FUN_10246750(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10246750(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10246750(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 * __thiscall FUN_10246b00(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  if (param_3 == (int *)0x0) {
    param_1[1] = 0xffffffff;
    return param_1;
  }
  puVar2 = (uint *)(**(code **)(*param_3 + 8))();
  uVar1 = *puVar2;
  param_1[1] = uVar1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uRam000000b0 = *param_1;
    return param_1;
  }
  *(undefined4 *)(*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 0xb0) = *param_1;
  return param_1;
}



ushort __thiscall FUN_10246b80(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1054eaf0;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1054eaf0;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10246c80(int param_1)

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
         (puVar4 = (ushort *)FUN_10246750(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_10246d40(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10246750(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10246750(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10246750(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10246750(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10246750(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10246750(param_2);
    iVar3 = FUN_10246750(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10246750(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10246750(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_10246e40(int param_1,uint param_2)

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
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054eaf0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054eaf8 & 1) == 0) {
        DAT_1054eaf8 = DAT_1054eaf8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1054eaf0;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054eaf0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054eaf0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10247260:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1054eaf0;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1054eaf0;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10246a10(uVar8);
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054eaf0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054eaf0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10246d40(uVar6);
        }
      }
      else {
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054eaf0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10247260;
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1054eaf0;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1054eaf8 & 1) == 0) {
          DAT_1054eaf8 = DAT_1054eaf8 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1054eaf0;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10246d40(uVar8);
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054eaf0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054eaf0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10246a10(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10247420(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar1 = FUN_10246b80(&local_8);
  if (((((uVar1 & 0xffff) != 0xffff) &&
       (iVar2 = (uVar1 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc), iVar2 != 0)) &&
      (uVar1 = *(uint *)(iVar2 + 4), uVar1 != 0xffffffff)) &&
     ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc &&
      (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)))) {
    iVar2 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
    if (iVar2 != 0) {
      FUN_10046c30(param_3);
    }
  }
  return;
}



void __thiscall FUN_102474b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10246b80(&local_8);
  if ((uVar2 & 0xffff) != 0xffff) {
    iVar1 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
        uVar2 = *(uint *)(iVar1 + 4);
        if ((uVar2 != 0xffffffff) &&
           (*(uint *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 8) == uVar2 >> 0xc)) {
          FUN_10042ad0(param_3);
          return;
        }
        FUN_10042ad0(param_3);
      }
    }
  }
  return;
}



uint __thiscall FUN_10247560(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar1 = FUN_10246b80(&local_8);
  if ((uVar1 & 0xffff) == 0xffff) {
    return uVar1 & 0xff00;
  }
  iVar2 = (uVar1 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 4);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(iVar2 + 4);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (*(char *)(iVar2 + 0xb8) != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10247610(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10246b80(&local_8);
  if ((uVar2 & 0xffff) != 0xffff) {
    iVar1 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
        uVar2 = *(uint *)(iVar1 + 4);
        if ((uVar2 == 0xffffffff) ||
           (*(uint *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 8) != uVar2 >> 0xc)) {
          uVar3 = FUN_100408f0();
          return uVar3;
        }
        uVar3 = FUN_100408f0();
        return uVar3;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102476c0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10246b80(&local_8);
  if ((uVar2 & 0xffff) != 0xffff) {
    iVar1 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
        uVar2 = *(uint *)(iVar1 + 4);
        if ((uVar2 == 0xffffffff) ||
           (*(uint *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 8) != uVar2 >> 0xc)) {
          uVar3 = FUN_1030e8d0();
          return uVar3;
        }
        uVar3 = FUN_1030e8d0();
        return uVar3;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10247770(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10246b80(&local_8);
  if ((uVar2 & 0xffff) != 0xffff) {
    iVar1 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
        uVar2 = *(uint *)(iVar1 + 4);
        if ((uVar2 == 0xffffffff) ||
           (*(uint *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 8) != uVar2 >> 0xc)) {
          uVar3 = FUN_10040ff0();
          return uVar3;
        }
        uVar3 = FUN_10040ff0();
        return uVar3;
      }
    }
  }
  return 0;
}



bool FUN_10247820(undefined4 param_1)

{
  short sVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = 0xffffffff;
  sVar1 = FUN_10246b80(&local_8);
  return sVar1 != -1;
}



undefined4 * __thiscall FUN_10247850(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  uVar4 = FUN_10246b80(&local_8);
  uVar2 = DAT_1056cff4;
  if ((uVar4 & 0xffff) == 0xffff) {
    *param_2 = DAT_1056cff0;
    uVar3 = DAT_1056cff8;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    return param_2;
  }
  iVar1 = (uVar4 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar1 + 4);
  if (uVar4 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) != 0)) {
      uVar4 = *(uint *)(iVar1 + 4);
      if ((uVar4 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x28))();
      *param_2 = *puVar5;
      uVar2 = puVar5[2];
      param_2[1] = puVar5[1];
      param_2[2] = uVar2;
      return param_2;
    }
  }
  *param_2 = DAT_1056cff0;
  uVar3 = DAT_1056cff8;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return param_2;
}



undefined4 * __thiscall FUN_10247950(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  uVar4 = FUN_10246b80(&local_8);
  uVar2 = DAT_1056d000;
  if ((uVar4 & 0xffff) == 0xffff) {
    *param_2 = DAT_1056cffc;
    uVar3 = DAT_1056d004;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    return param_2;
  }
  iVar1 = (uVar4 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar1 + 4);
  if (uVar4 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) != 0)) {
      uVar4 = *(uint *)(iVar1 + 4);
      if ((uVar4 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))();
      *param_2 = *puVar5;
      uVar2 = puVar5[2];
      param_2[1] = puVar5[1];
      param_2[2] = uVar2;
      return param_2;
    }
  }
  *param_2 = DAT_1056cffc;
  uVar3 = DAT_1056d004;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return param_2;
}



void FUN_10247a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_30 [2];
  int local_28;
  
  FUN_1011e290();
  FUN_1011b320();
  FUN_102cc8d0(param_2,param_3,8);
  FUN_1024fa70(local_30,1,1,0);
  if ((-1 < local_28) && (local_30[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
  }
  return;
}



void __thiscall FUN_10247ab0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10246e40(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10246e40(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10246e40(param_2);
  return;
}



void __thiscall FUN_10247b20(int param_1,uint param_2)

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
    uVar3 = DAT_1054eaf8;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
        DAT_1054eaf8 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_1054eaf0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
        DAT_1054eaf8 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_1054eaf0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
        DAT_1054eaf8 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_1054eaf0;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10246a10(uVar10);
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_1054eaf8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_1054eaf0;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_10247e6d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_1054eaf8;
          }
        }
        else {
LAB_10247e6d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1054eaf8 = uVar3 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_1054eaf0;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10246d40(uVar9);
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1054eaf0;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_1054eaf0;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_1054eaf8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1054eaf8 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10246a10(uVar10);
LAB_1024851d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_1054eaf8;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_1054eaf0;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10246d40(uVar10);
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_1054eaf0;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_1054eaf8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_102482f9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_1054eaf0;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
            DAT_1054eaf8 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1054eaf8 = uVar3 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_1054eaf0;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10246a10(uVar9);
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1054eaf0;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1054eaf8 & 1) == 0) {
              DAT_1054eaf8 = DAT_1054eaf8 | 1;
              DAT_1054eaf0 = 0xffff;
              DAT_1054eaf2 = 0xffff;
              DAT_1054eaf4 = 0xffff;
              DAT_1054eaf6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_1054eaf0;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_1054eaf8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1054eaf8 = uVar3 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1054eaf0;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1054eaf8 & 1) == 0) {
            DAT_1054eaf8 = DAT_1054eaf8 | 1;
            DAT_1054eaf0 = 0xffff;
            DAT_1054eaf2 = 0xffff;
            DAT_1054eaf4 = 0xffff;
            DAT_1054eaf6 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_1054eaf0;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10246d40(uVar10);
          goto LAB_1024851d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_1054eaf0;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054eaf0 = 0xffff;
          DAT_1054eaf2 = 0xffff;
          DAT_1054eaf4 = 0xffff;
          DAT_1054eaf6 = 1;
          DAT_1054eaf8 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1054eaf0;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_102482f9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_1054eaf8;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10248560(int param_1)

{
  FUN_10246c80();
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



void __thiscall FUN_102485c0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10246750(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10246750(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10246750(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_1054eaf8;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
        DAT_1054eaf8 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_1054eaf0;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1054eaf0 = 0xffff;
        DAT_1054eaf2 = 0xffff;
        DAT_1054eaf4 = 0xffff;
        DAT_1054eaf6 = 1;
        DAT_1054eaf8 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_1054eaf0;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10246750(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10246750(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10246750(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10246750(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10246750(uVar12);
    psVar4 = (short *)FUN_10246750(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10246750(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10246750(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10246750(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10246750(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10246750(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10246750(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10246750(uVar3);
      psVar4 = (short *)FUN_10246750(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10246750(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10246750(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10246750(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10246750(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10246750(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10246750(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10246750(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_10247b20(param_2);
  }
  return;
}



undefined4 * __fastcall FUN_10248890(undefined4 *param_1)

{
  param_1[1] = IClientEntityListener::vftable;
  *param_1 = CClientTools::vftable;
  param_1[1] = CClientTools::vftable;
  param_1[2] = &LAB_101b43d0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1e) = 0xffff;
  param_1[8] = param_1[3];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  FUN_100a3e50(param_1 + 1);
  return param_1;
}



undefined4 * __thiscall FUN_10248900(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
  FUN_10248560();
  *param_1 = IBaseInterface::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10248930(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102467f0(param_2,&local_4,&param_2);
  uVar3 = FUN_10246900();
  FUN_10247ab0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __thiscall FUN_102489a0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_102485c0(param_2);
    iVar1 = (param_2 & 0xffff) * 0x10;
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



int __thiscall FUN_102489e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8 [2];
  
  iVar1 = DAT_104c2e48;
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0xb0);
  if (*(int *)(param_2 + 0xb0) == 0) {
    DAT_104c2e48 = DAT_104c2e48 + 1;
    FUN_10246b00(iVar1,param_2);
    FUN_10248930(local_8);
    FUN_100608e0(*(undefined4 *)(param_1 + 0x30),local_8);
    iVar2 = local_8[0];
  }
  return iVar2;
}



void FUN_10248a50(int param_1)

{
  int iVar1;
  short sVar2;
  int local_8 [2];
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    if (iVar1 != 0) {
      local_8[1] = 0xffffffff;
      local_8[0] = iVar1;
      sVar2 = FUN_10246b80(local_8);
      if (sVar2 != -1) {
        FUN_102489a0(sVar2);
        param_1 = iVar1;
        FUN_101dafa0(&param_1);
      }
    }
  }
  return;
}



void FUN_10248ac0(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_114 [5];
  undefined1 auStack_100 [256];
  
  pcVar1 = (char *)FUN_102c6cb0();
  iVar2 = __stricmp(pcVar1,"QueryParticleManifest");
  if (iVar2 == 0) {
    iVar4 = 0;
    local_114[0] = 0;
    local_114[1] = 0;
    local_114[2] = 0;
    local_114[3] = 0;
    local_114[4] = 0;
    FUN_10116ec0(local_114);
    iVar2 = local_114[3];
    if (0 < local_114[3]) {
      do {
        FUN_102c5470(auStack_100,0x100,&DAT_1038254c,iVar4);
        FUN_102c7970(auStack_100,1);
        uVar3 = FUN_102c9f30();
        FUN_102c7ea0(&DAT_1039e7a8,uVar3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    FUN_102b84c0();
    if (-1 < local_114[2]) {
      if (local_114[0] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_114[0]);
        local_114[0] = 0;
      }
      local_114[1] = 0;
    }
    if ((-1 < local_114[2]) && (local_114[0] != 0)) {
      local_114[4] = local_114[0];
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_114[0]);
    }
  }
  else {
    pcVar1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(pcVar1,"QueryMonitorTexture");
    if (iVar2 == 0) {
      uVar3 = FUN_10145160();
      FUN_102c8030("texture",uVar3);
      return;
    }
  }
  return;
}



undefined4 FUN_10248c10(void)

{
  char cVar1;
  
  if (DAT_104c2ed4 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_104c2ed4 + 0x38))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined ** FUN_10248c30(void)

{
  return &PTR_vftable_104c2ed0;
}



bool __fastcall FUN_10248c40(int param_1)

{
  int iVar1;
  code *local_8 [2];
  
  FUN_100a18e0(local_8);
  iVar1 = (*local_8[0])("VCLIENTENGINETOOLS001",0);
  *(int *)(param_1 + 4) = iVar1;
  return iVar1 != 0;
}



void __fastcall FUN_10248c70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248c7e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}



void __fastcall FUN_10248c90(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248c9e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}



void __fastcall FUN_10248cb0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248cbe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0xc))();
  return;
}



void __fastcall FUN_10248cd0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248cde. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  return;
}



void __fastcall FUN_10248cf0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248cfe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return;
}



void __fastcall FUN_10248d10(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10248d1e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}



uint FUN_10248d30(void)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_104c2ed4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x10248d42. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_104c2ed4 + 0x34))();
  return uVar1;
}



void FUN_10248d50(undefined4 param_1,undefined4 param_2)

{
  if (DAT_104c2ed4 != (int *)0x0) {
    (**(code **)(*DAT_104c2ed4 + 0x1c))(param_1,param_2);
  }
  return;
}



void FUN_10248d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_104c2ed4 != (int *)0x0) {
    (**(code **)(*DAT_104c2ed4 + 0x20))(param_1,param_2,param_3,param_4);
  }
  return;
}



uint FUN_10248da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_104c2ed4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_104c2ed4 + 0x24))(param_1,param_2,param_3);
  return uVar1;
}



uint FUN_10248dd0(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_104c2ed4 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_104c2ed4 + 0x28))(param_1);
  return uVar1;
}



void FUN_10248df0(int *param_1)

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
       (cVar2 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))(), cVar2 != '\0')) &&
      (iVar3 = (**(code **)(*DAT_1051dfc0 + 0x70))(), iVar3 != 0)) &&
     (cVar2 = FUN_10015470(), cVar2 != '\0')) {
    iVar4 = FUN_102c7000();
    if (iVar4 == 0) {
      uStack_154 = 0;
    }
    else {
      uStack_154 = FUN_102c7020();
    }
    uVar5 = (**(code **)*param_1)();
    FUN_102c7ea0("mtlName",uVar5);
    uVar5 = (**(code **)(*param_1 + 4))();
    FUN_102c7ea0("groupName",uVar5);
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
          FUN_102c8010(uVar5,(float)fVar11);
          break;
        case 1:
          puVar8 = (undefined1 *)(**(code **)(*piVar1 + 0x18))();
          goto LAB_102490b1;
        case 2:
          (**(code **)(*piVar1 + 0x74))();
          iVar9 = (**(code **)(*piVar1 + 0x78))();
          if (iVar9 == 2) {
            FUN_102c5470();
          }
          else if (iVar9 == 3) {
            FUN_102c5470();
          }
          else if (iVar9 == 4) {
            FUN_102c5470();
          }
          else {
            auStack_140[0] = 0;
          }
          FUN_102c7ea0(uVar5,auStack_140);
          break;
        case 4:
          uVar7 = (**(code **)(*piVar1 + 0x68))();
          FUN_102c7fa0(uVar5,uVar7);
          break;
        case 7:
          pfVar10 = (float *)(**(code **)(*piVar1 + 0x50))();
          FUN_102c5470(auStack_140,0x100,"matrix: %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f",
                       (double)*pfVar10,(double)pfVar10[1],(double)pfVar10[2],(double)pfVar10[3],
                       (double)pfVar10[4],(double)pfVar10[5],(double)pfVar10[6],(double)pfVar10[7],
                       (double)pfVar10[8],(double)pfVar10[9],(double)pfVar10[10],
                       (double)pfVar10[0xb],(double)pfVar10[0xc],(double)pfVar10[0xd],
                       (double)pfVar10[0xe],(double)pfVar10[0xf]);
          puVar8 = auStack_140;
LAB_102490b1:
          FUN_102c7ea0(uVar5,puVar8);
        }
        iStack_150 = iStack_150 + 1;
      } while (iStack_150 < iVar4);
    }
    if (DAT_104c2ed4 != (int *)0x0) {
      (**(code **)(*DAT_104c2ed4 + 0x1c))(*(undefined4 *)(iVar3 + 0xb0),uStack_154);
    }
    FUN_102c8290();
  }
  return;
}



void __thiscall FUN_10249120(int param_1,int param_2,float param_3,float param_4,float *param_5)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x19e0) + param_2;
  param_4 = param_4 - param_3;
  *param_5 = *(float *)(&DAT_104c2ef0 + (uVar1 & 0xfff) * 4) * param_4 + param_3;
  param_5[1] = *(float *)(&DAT_104c2ef0 + (uVar1 + 1 & 0xfff) * 4) * param_4 + param_3;
  param_5[2] = param_3 + *(float *)(&DAT_104c2ef0 + (uVar1 + 2 & 0xfff) * 4) * param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_10249180(void)

{
  if ((_DAT_1054eb44 & 1) == 0) {
    _DAT_1054eb44 = _DAT_1054eb44 | 1;
    _DAT_104c6fa8 = 3;
    _DAT_104c6fac = 0x24;
    _DAT_104c6fb0 = 4;
    _DAT_104c6fb4 = 0;
    _DAT_104c6fb8 = 0;
    _DAT_104c6fbc = 0;
    _DAT_104c6fc0 = 0;
    _DAT_104c6fc4 = 0;
    _DAT_104c6fc8 = 0;
    _DAT_104c6fcc = 0;
    _DAT_104c6fd0 = 0;
    _DAT_104c6fd4 = 0;
    _DAT_104c6fd8 = 0;
    _DAT_104c6fdc = 0;
  }
  return &PTR_s_delay_104c6fa0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_102491f0(void)

{
  if ((_DAT_1054eb48 & 1) == 0) {
    _DAT_1054eb48 = _DAT_1054eb48 | 1;
    _DAT_104c7078 = 10;
    _DAT_104c7080 = 0xc;
    _DAT_104c7098 = 10;
    _DAT_104c70a0 = 0xc;
    _DAT_104c7018 = 2;
    _DAT_104c701c = 0x220;
    _DAT_104c7020 = 4;
    _DAT_104c7024 = 0;
    _DAT_104c7028 = 0;
    _DAT_104c702c = 0;
    _DAT_104c7030 = "initial_particles";
    _DAT_104c7034 = &DAT_103729cc;
    _DAT_104c7038 = 2;
    _DAT_104c703c = 4;
    _DAT_104c7040 = 4;
    _DAT_104c7044 = 0;
    _DAT_104c7048 = 0;
    _DAT_104c704c = 0;
    _DAT_104c7050 = "material";
    _DAT_104c7054 = "vgui/white";
    _DAT_104c7058 = 5;
    _DAT_104c705c = 0x38;
    _DAT_104c7060 = 0x104;
    _DAT_104c7064 = "vmtPicker";
    _DAT_104c7068 = 0;
    _DAT_104c706c = 0;
    _DAT_104c7070 = "bounding_box_min";
    _DAT_104c7074 = "-10 -10 -10";
    _DAT_104c707c = 0x20;
    _DAT_104c7084 = 0;
    _DAT_104c7088 = 0;
    _DAT_104c708c = 0;
    _DAT_104c7090 = "bounding_box_max";
    _DAT_104c7094 = "10 10 10";
    _DAT_104c709c = 0x2c;
    _DAT_104c70a4 = 0;
    _DAT_104c70a8 = 0;
    _DAT_104c70ac = 0;
    _DAT_104c70b0 = "cull_radius";
    _DAT_104c70b4 = &DAT_103729cc;
    _DAT_104c70b8 = 3;
    _DAT_104c70bc = 0x1c4;
    _DAT_104c70c0 = 4;
    _DAT_104c70c4 = 0;
    _DAT_104c70c8 = 0;
    _DAT_104c70cc = 0;
    _DAT_104c70d0 = "cull_cost";
    _DAT_104c70d4 = &DAT_1038158c;
    _DAT_104c70d8 = 3;
    _DAT_104c70dc = 0x1c8;
    _DAT_104c70e0 = 4;
    _DAT_104c70e4 = 0;
    _DAT_104c70e8 = 0;
    _DAT_104c70ec = 0;
    _DAT_104c70f0 = "cull_control_point";
    _DAT_104c70f4 = &DAT_103729cc;
    _DAT_104c70f8 = 2;
    _DAT_104c70fc = 0x1cc;
    _DAT_104c7100 = 4;
    _DAT_104c7104 = 0;
    _DAT_104c7108 = 0;
    _DAT_104c710c = 0;
    _DAT_104c7110 = "cull_replacement_definition";
    _DAT_104c7114 = &DAT_10372001;
    _DAT_104c7118 = 5;
    _DAT_104c711c = 0x144;
    _DAT_104c7120 = 0x80;
    _DAT_104c7124 = 0;
    _DAT_104c7128 = 0;
    _DAT_104c712c = 0;
    _DAT_104c7130 = "radius";
    _DAT_104c7134 = &DAT_103b59ac;
    _DAT_104c7138 = 3;
    _DAT_104c713c = 0x1d8;
    _DAT_104c7140 = 4;
    _DAT_104c7144 = 0;
    _DAT_104c7148 = 0;
    _DAT_104c714c = 0;
    _DAT_104c7150 = "color";
    _DAT_104c7154 = "255 255 255 255";
    _DAT_104c7158 = 8;
    _DAT_104c715c = 0x1d4;
    _DAT_104c7160 = 4;
    _DAT_104c7164 = 0;
    _DAT_104c7168 = 0;
    _DAT_104c716c = 0;
    _DAT_104c7170 = "rotation";
    _DAT_104c7174 = &DAT_103729cc;
    _DAT_104c7178 = 3;
    _DAT_104c717c = 0x1dc;
    _DAT_104c7180 = 4;
    _DAT_104c7184 = 0;
    _DAT_104c7188 = 0;
    _DAT_104c718c = 0;
    _DAT_104c7190 = "rotation_speed";
    _DAT_104c7194 = &DAT_103729cc;
    _DAT_104c7198 = 3;
    _DAT_104c719c = 0x1e0;
    _DAT_104c71a0 = 4;
    _DAT_104c71a4 = 0;
    _DAT_104c71a8 = 0;
    _DAT_104c71ac = 0;
    _DAT_104c71b0 = "sequence_number";
    _DAT_104c71b4 = &DAT_103729cc;
    _DAT_104c71b8 = 2;
    _DAT_104c71bc = 0x1e4;
    _DAT_104c71c0 = 4;
    _DAT_104c71c4 = 0;
    _DAT_104c71c8 = 0;
    _DAT_104c71cc = 0;
    _DAT_104c71d0 = "sequence_number 1";
    _DAT_104c71d4 = &DAT_103729cc;
    _DAT_104c71d8 = 2;
    _DAT_104c71dc = 0x1e8;
    _DAT_104c71e0 = 4;
    _DAT_104c71e4 = 0;
    _DAT_104c71e8 = 0;
    _DAT_104c71ec = 0;
    _DAT_104c71f0 = "group id";
    _DAT_104c71f4 = &DAT_103729cc;
    _DAT_104c71f8 = 2;
    _DAT_104c71fc = 0x1ec;
    _DAT_104c7200 = 4;
    _DAT_104c7204 = 0;
    _DAT_104c7208 = 0;
    _DAT_104c720c = 0;
    _DAT_104c7210 = "maximum time step";
    _DAT_104c7214 = &DAT_1038c080;
    _DAT_104c7218 = 3;
    _DAT_104c721c = 0x1f0;
    _DAT_104c7220 = 4;
    _DAT_104c7224 = 0;
    _DAT_104c7228 = 0;
    _DAT_104c722c = 0;
    _DAT_104c7230 = "maximum sim tick rate";
    _DAT_104c7234 = &DAT_103867a0;
    _DAT_104c7238 = 3;
    _DAT_104c723c = 500;
    _DAT_104c7240 = 4;
    _DAT_104c7244 = 0;
    _DAT_104c7248 = 0;
    _DAT_104c724c = 0;
    _DAT_104c7250 = "minimum sim tick rate";
    _DAT_104c7254 = &DAT_103867a0;
    _DAT_104c7258 = 3;
    _DAT_104c725c = 0x1f8;
    _DAT_104c7260 = 4;
    _DAT_104c7264 = 0;
    _DAT_104c7268 = 0;
    _DAT_104c726c = 0;
    _DAT_104c7270 = "minimum rendered frames";
    _DAT_104c7274 = &DAT_103729cc;
    _DAT_104c7278 = 2;
    _DAT_104c727c = 0x1fc;
    _DAT_104c7280 = 4;
    _DAT_104c7284 = 0;
    _DAT_104c7288 = 0;
    _DAT_104c728c = 0;
    _DAT_104c7290 = "control point to disable rendering if it is the camera";
    _DAT_104c7294 = &DAT_103814ac;
    _DAT_104c7298 = 2;
    _DAT_104c729c = 0x224;
    _DAT_104c72a0 = 4;
    _DAT_104c72a4 = 0;
    _DAT_104c72a8 = 0;
    _DAT_104c72ac = 0;
    _DAT_104c72b0 = "control point to only enable rendering if it is the camera";
    _DAT_104c72b4 = &DAT_103814ac;
    _DAT_104c72b8 = 2;
    _DAT_104c72bc = 0x228;
    _DAT_104c72c0 = 4;
    _DAT_104c72c4 = 0;
    _DAT_104c72c8 = 0;
    _DAT_104c72cc = 0;
    _DAT_104c72d0 = "maximum draw distance";
    _DAT_104c72d4 = "100000.0";
    _DAT_104c72d8 = 3;
    _DAT_104c72dc = 0x218;
    _DAT_104c72e0 = 4;
    _DAT_104c72e4 = 0;
    _DAT_104c72e8 = 0;
    _DAT_104c72ec = 0;
    _DAT_104c72f0 = "time to sleep when not drawn";
    _DAT_104c72f4 = &DAT_1039afdc;
    _DAT_104c72f8 = 3;
    _DAT_104c72fc = 0x21c;
    _DAT_104c7300 = 4;
    _DAT_104c7304 = 0;
    _DAT_104c7308 = 0;
    _DAT_104c730c = 0;
    _DAT_104c7310 = "Sort particles";
    _DAT_104c7314 = &DAT_1038158c;
    _DAT_104c7318 = 4;
    _DAT_104c731c = 0x350;
    _DAT_104c7320 = 1;
    _DAT_104c7324 = 0;
    _DAT_104c7328 = 0;
    _DAT_104c732c = 0;
    _DAT_104c7330 = "batch particle systems";
    _DAT_104c7334 = &DAT_103729cc;
    _DAT_104c7338 = 4;
    _DAT_104c733c = 0x351;
    _DAT_104c7340 = 1;
    _DAT_104c7344 = 0;
    _DAT_104c7348 = 0;
    _DAT_104c734c = 0;
    _DAT_104c7350 = "view model effect";
    _DAT_104c7354 = &DAT_103729cc;
    _DAT_104c7358 = 4;
    _DAT_104c735c = 0x200;
    _DAT_104c7360 = 1;
    _DAT_104c7364 = 0;
    _DAT_104c7368 = 0;
    _DAT_104c736c = 0;
    _DAT_104c7370 = "screen space effect";
    _DAT_104c7374 = &DAT_103729cc;
    _DAT_104c7378 = 4;
    _DAT_104c737c = 0x201;
    _DAT_104c7380 = 1;
    _DAT_104c7384 = 0;
    _DAT_104c7388 = 0;
    _DAT_104c738c = 0;
    _DAT_104c7390 = "draw through leafsystem";
    _DAT_104c7394 = &DAT_1038158c;
    _DAT_104c7398 = 4;
    _DAT_104c739c = 0x202;
    _DAT_104c73a0 = 1;
    _DAT_104c73a4 = 0;
    _DAT_104c73a8 = 0;
    _DAT_104c73ac = 0;
    _DAT_104c73b0 = 0;
    _DAT_104c73b4 = 0;
    _DAT_104c73b8 = 0;
    _DAT_104c73bc = 0;
    _DAT_104c73c0 = 0;
    _DAT_104c73c4 = 0;
    _DAT_104c73c8 = 0;
    _DAT_104c73cc = 0;
  }
  return &PTR_s_max_particles_104c7010;
}



void FUN_102498a0(void)

{
  FUN_102c9f30();
  return;
}



undefined4 __fastcall FUN_102498b0(int param_1)

{
  if ((*(byte *)(param_1 + 0x352) & 1) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x13c);
}



void __thiscall
FUN_102498d0(int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if (param_4 != 0) {
    if ((param_3 & 3) != 0) {
      iVar1 = 4 - (param_3 & 3);
      if (param_4 < iVar1) {
        iVar1 = param_4;
      }
      (**(code **)(*param_1 + 0x60))(param_2,param_3,iVar1,param_5,param_6);
      param_4 = param_4 - iVar1;
      param_3 = param_3 + iVar1;
    }
    iVar1 = (int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2;
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 100))
                (param_2,(int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2,iVar1,param_5,param_6);
      param_4 = param_4 + iVar1 * -4;
      param_3 = param_3 + iVar1 * 4;
    }
    if (param_4 != 0) {
      (**(code **)(*param_1 + 0x60))(param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



void FUN_10249980(uint param_1)

{
  if (param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((param_1 & 0xfffffffc) - 4));
  }
  return;
}



uint FUN_102499a0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1 + 0x13);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}



void __thiscall FUN_102499d0(int param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint local_14;
  int local_10;
  uint local_c;
  
  iVar5 = *(int *)(param_2 + 0x220);
  if (5000 < iVar5) {
    iVar5 = 5000;
  }
  *(int *)(param_1 + 0x48) = iVar5;
  *(int *)(param_1 + 0x44) = ((int)(iVar5 + 3 + (iVar5 + 3 >> 0x1f & 3U)) >> 2) * 4 + 4;
  iVar5 = FUN_10001310(0x610);
  *(int *)(param_1 + 0x17a4) = iVar5;
  *(uint *)(param_1 + 0x19b4) = iVar5 + 0xfU & 0xfffffff0;
  uVar12 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0x17a8) = uVar12;
  uVar9 = *(uint *)(param_2 + 8);
  *(uint *)(param_1 + 0x17ac) = uVar9;
  uVar11 = *(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 8) & *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0x17b0) = uVar11;
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar4 = *(uint *)(param_2 + 0xc);
  local_14 = 0;
  local_10 = 0;
  uVar12 = uVar12 | uVar9;
  iVar5 = 2;
  do {
    bVar8 = (byte)iVar5;
    uVar9 = 1 << (bVar8 - 2 & 0x1f);
    iVar6 = (-(uint)((uVar9 & 0x368045) != 0) & 2) + 1;
    if ((uVar12 & uVar9) != 0) {
      local_14 = local_14 + iVar6;
    }
    if ((uVar11 & uVar9) != 0) {
      local_10 = local_10 + iVar6;
    }
    uVar9 = 1 << (bVar8 - 1 & 0x1f);
    iVar6 = (-(uint)((uVar9 & 0x368045) != 0) & 2) + 1;
    if ((uVar12 & uVar9) != 0) {
      local_14 = local_14 + iVar6;
    }
    if ((uVar11 & uVar9) != 0) {
      local_10 = local_10 + iVar6;
    }
    uVar9 = 1 << (bVar8 & 0x1f);
    iVar6 = (-(uint)((uVar9 & 0x368045) != 0) & 2) + 1;
    if ((uVar12 & uVar9) != 0) {
      local_14 = local_14 + iVar6;
    }
    if ((uVar11 & uVar9) != 0) {
      local_10 = local_10 + iVar6;
    }
    uVar9 = 1 << (bVar8 + 1 & 0x1f);
    iVar6 = (-(uint)((uVar9 & 0x368045) != 0) & 2) + 1;
    if ((uVar12 & uVar9) != 0) {
      local_14 = local_14 + iVar6;
    }
    if ((uVar11 & uVar9) != 0) {
      local_10 = local_10 + iVar6;
    }
    iVar6 = iVar5 + 2;
    iVar5 = iVar5 + 4;
  } while (iVar6 < 0x20);
  sVar1 = *(int *)(param_1 + 0x44) * local_14 * 4 + 0x10;
  pvVar7 = (void *)FUN_10001310(sVar1);
  *(void **)(param_1 + 0x179c) = pvVar7;
  _memset(pvVar7,0,sVar1);
  if (local_10 != 0) {
    sVar1 = *(int *)(param_1 + 0x44) * local_10 * 4 + 0x10;
    pvVar7 = (void *)FUN_10001310(sVar1);
    *(void **)(param_1 + 0x17a0) = pvVar7;
    _memset(pvVar7,0,sVar1);
  }
  local_14 = *(int *)(param_1 + 0x179c) + 0xfU & 0xfffffff0;
  local_c = *(int *)(param_1 + 0x17a0) + 0xfU & 0xfffffff0;
  bVar8 = 0;
  local_10 = 0;
  piVar10 = (int *)(param_1 + 0x18b4);
  do {
    uVar9 = 1 << (bVar8 & 0x1f);
    iVar5 = (-(uint)((uVar9 & 0x368045) != 0) & 2) + 1;
    if ((uVar12 & uVar9) == 0) {
      piVar10[-0x40] = *(int *)(param_1 + 0x19b4) + local_10;
      *piVar10 = 0;
    }
    else {
      piVar10[-0x40] = local_14;
      *piVar10 = iVar5 * 4;
      local_14 = local_14 + *(int *)(param_1 + 0x44) * iVar5 * 4;
    }
    if ((*(uint *)(param_2 + 0x10) & uVar9) == 0) {
      iVar5 = 0;
      piVar10[0x20] = 0;
LAB_10249c6e:
      piVar10[-0x20] = iVar5;
    }
    else {
      if ((*(uint *)(param_1 + 0x17b0) & uVar9) == 0) {
        if ((~uVar2 & uVar3 & uVar4 & uVar9) == 0) {
          iVar5 = *(int *)(param_1 + 0x19b4) + local_10;
          piVar10[0x20] = 0;
        }
        else {
          iVar5 = piVar10[-0x40];
          piVar10[0x20] = *piVar10;
        }
        goto LAB_10249c6e;
      }
      piVar10[0x20] = iVar5 * 4;
      piVar10[-0x20] = local_c;
      local_c = local_c + *(int *)(param_1 + 0x44) * iVar5 * 4;
    }
    local_10 = local_10 + 0x30;
    bVar8 = bVar8 + 1;
    piVar10 = piVar10 + 1;
    if (0x5ff < local_10) {
      return;
    }
  } while( true );
}



undefined1 __thiscall FUN_10249ca0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(char *)(param_2 + param_1) != '\0')) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x1778);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_10249ca0(param_2);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x175c);
  }
  return 1;
}



byte __fastcall FUN_10249cf0(int param_1)

{
  return *(byte *)(param_1 + 0x19c4) >> 4 & 1;
}



byte __fastcall FUN_10249d00(int param_1)

{
  return *(byte *)(param_1 + 0x19c4) >> 3 & 1;
}



byte __fastcall FUN_10249d10(int param_1)

{
  return *(byte *)(param_1 + 0x19c4) >> 7;
}



float10 FUN_10249d20(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)param_5;
  fVar2 = (float10)param_1;
  if (fVar1 < fVar2) {
    return (float10)0;
  }
  fVar3 = (float10)param_4;
  if (((float10)0 < fVar3) && (fVar3 < fVar1)) {
    return (float10)0;
  }
  fVar4 = (float10)param_2;
  if ((float10)param_2 <= fVar2) {
    fVar4 = fVar2;
  }
  fVar5 = (float10)param_3;
  if ((float10)param_3 <= fVar4) {
    fVar5 = fVar4;
  }
  if (fVar3 <= fVar5) {
    fVar3 = fVar5;
  }
  fVar6 = (float10)1;
  if (((fVar1 < fVar4) && (fVar2 < fVar4)) &&
     (fVar2 = (fVar1 - fVar2) / (fVar4 - fVar2), fVar2 <= fVar6)) {
    fVar6 = fVar2;
  }
  if (fVar1 <= fVar5) {
    return fVar6;
  }
  if ((fVar5 < fVar3) && (fVar1 = (fVar1 - fVar3) / (fVar5 - fVar3), fVar1 <= fVar6)) {
    return fVar1;
  }
  return fVar6;
}



undefined4 __thiscall FUN_10249e00(int param_1,int param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_1 + 0x24);
  if (0.0 < *(float *)(param_2 + 0x14)) {
    fVar1 = (float10)FUN_103241da();
  }
  fVar1 = (float10)FUN_10249d20(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                                *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                                (float)fVar1);
  if (param_3 != (float *)0x0) {
    *param_3 = (float)fVar1;
  }
  if ((float10)0 < fVar1) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10249e80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  if (-1 < *(int *)(param_1 + 0x1798)) {
    puVar1 = (undefined4 *)(param_1 + 0x68);
    do {
      iVar2 = iVar2 + 1;
      puVar1[-1] = puVar1[-4];
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1 = puVar1 + 0x11;
    } while (iVar2 <= *(int *)(param_1 + 0x1798));
  }
  *(uint *)(param_1 + 0x19c0) = *(uint *)(param_1 + 0x19c0) | 2;
  return;
}



void __thiscall FUN_10249ec0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  if (param_4 != 0) {
    param_3 = param_3 + param_2;
    for (; (int)param_2 < param_3; param_2 = param_2 + 1) {
      iVar5 = 0;
      do {
        uVar4 = (int)param_2 >> 0x1f;
        if ((param_4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17b4 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18b4 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar5 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar5 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar5 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18b4 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 1;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17b8 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18b8 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)((iVar5 * 3 + 3) * 0x10 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18b8 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 2;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17bc + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18bc + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18bc + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 3;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17c0 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18c0 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18c0 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 4;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17c4 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18c4 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18c4 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 5;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17c8 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18c8 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18c8 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 6;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17cc + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18cc + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18cc + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar5 + 7;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0x17d0 + iVar5 * 4) +
                           (((int)(param_2 + (uVar4 & 3)) >> 2) *
                            *(int *)(param_1 + 0x18d0 + iVar5 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 0x19e0) + *(int *)(param_1 + 0x19d8) & 0xfff;
            *(int *)(param_1 + 0x19d8) = *(int *)(param_1 + 0x19d8) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar1 * 0x30 + *(int *)(param_1 + 0x19b4));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x18d0 + iVar5 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar5 = iVar5 + 8;
      } while (iVar5 < 0x20);
    }
  }
  return;
}



void __thiscall FUN_1024a340(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  uVar7 = param_2;
  if ((*(int *)(param_1 + 0x17b0) != 0) && (param_3 = param_3 + param_2, (int)param_2 < param_3)) {
    param_2 = 2;
    piVar6 = (int *)(param_1 + 0x1934);
    while( true ) {
      while( true ) {
        bVar3 = (byte)param_2;
        uVar5 = (int)uVar7 >> 0x1f;
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 - 2 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x60] + (piVar6[-0x20] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x40] + (*piVar6 * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x20] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 - 1 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5f] + (piVar6[-0x1f] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3f] + (piVar6[1] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1f] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5e] + (piVar6[-0x1e] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3e] + (piVar6[2] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1e] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 + 1 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5d] + (piVar6[-0x1d] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3d] + (piVar6[3] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1d] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 + 2 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5c] + (piVar6[-0x1c] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3c] + (piVar6[4] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1c] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 + 3 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5b] + (piVar6[-0x1b] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3b] + (piVar6[5] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1b] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 + 4 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x5a] + (piVar6[-0x1a] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x3a] + (piVar6[6] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x1a] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0x17b0) & 1 << (bVar3 + 5 & 0x1f)) != 0) {
          iVar4 = (int)(uVar7 + (uVar5 & 3)) >> 2;
          puVar2 = (undefined4 *)(piVar6[-0x59] + (piVar6[-0x19] * iVar4 + (uVar7 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar6[-0x39] + (piVar6[7] * iVar4 + (uVar7 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar6[-0x19] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        piVar6 = piVar6 + 8;
        if (0x1f < (int)(param_2 + 6)) break;
        param_2 = param_2 + 8;
      }
      uVar7 = uVar7 + 1;
      if (param_3 <= (int)uVar7) break;
      param_2 = 2;
      piVar6 = (int *)(param_1 + 0x1934);
    }
  }
  return;
}



void __thiscall FUN_1024a6e0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(param_1 + 0x19e0);
  fVar4 = (float10)FUN_103246f0();
  fVar1 = *(float *)(&DAT_104c2ef0 + (iVar3 + param_2 + 1U & 0xfff) * 4);
  fVar5 = (float10)FUN_10324df0();
  fVar2 = (float)fVar5;
  fVar5 = (float10)fcos((float10)(float)fVar4);
  fVar6 = (float10)fsin((float10)(float)fVar4);
  fVar4 = (float10)fcos((float10)(fVar1 * 6.2831855));
  fVar7 = (float10)fsin((float10)(fVar1 * 6.2831855));
  *param_3 = (float)fVar4 * (float)fVar6 * fVar2;
  param_3[1] = (float)fVar6 * (float)fVar7 * fVar2;
  param_3[2] = (float)fVar5 * fVar2;
  return;
}



void __thiscall FUN_1024a7c0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 100 + param_2 * 0x44;
  *param_3 = *(undefined4 *)(param_1 + 100 + param_2 * 0x44);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return;
}



void __thiscall FUN_1024a7f0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + (param_2 + 2) * 0x44);
  iVar1 = param_1 + (param_2 + 2) * 0x44;
  param_1 = param_1 + param_2 * 0x44;
  fVar3 = *(float *)(iVar1 + 4);
  fVar4 = *(float *)(iVar1 + 8);
  *param_3 = *(undefined4 *)(param_1 + 0x70);
  param_3[1] = fVar2 * -1.0;
  param_3[2] = *(undefined4 *)(param_1 + 0x7c);
  param_3[3] = *(undefined4 *)(param_1 + 0x58);
  param_3[4] = *(undefined4 *)(param_1 + 0x74);
  param_3[5] = fVar3 * -1.0;
  param_3[6] = *(undefined4 *)(param_1 + 0x80);
  param_3[7] = *(undefined4 *)(param_1 + 0x5c);
  param_3[8] = *(undefined4 *)(param_1 + 0x78);
  param_3[9] = fVar4 * -1.0;
  param_3[10] = *(undefined4 *)(param_1 + 0x84);
  param_3[0xb] = *(undefined4 *)(param_1 + 0x60);
  return;
}



void FUN_1024a880(undefined4 param_1,int param_2)

{
  FUN_1024a7f0(param_1,param_2);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
  return;
}



void __thiscall
FUN_1024a8b0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x44;
  *param_4 = *(undefined4 *)(param_1 + 0x70 + param_2 * 0x44);
  param_4[1] = *(undefined4 *)(iVar1 + 0x74);
  param_4[2] = *(undefined4 *)(iVar1 + 0x78);
  *param_5 = *(undefined4 *)(param_1 + (param_2 + 2) * 0x44);
  param_1 = param_1 + (param_2 + 2) * 0x44;
  param_5[1] = *(undefined4 *)(param_1 + 4);
  param_5[2] = *(undefined4 *)(param_1 + 8);
  *param_6 = *(undefined4 *)(iVar1 + 0x7c);
  param_6[1] = *(undefined4 *)(iVar1 + 0x80);
  param_6[2] = *(undefined4 *)(iVar1 + 0x84);
  return;
}



undefined4 __fastcall FUN_1024a920(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1798);
}



void __thiscall FUN_1024a930(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1780);
  param_2[1] = *(undefined4 *)(param_1 + 0x1784);
  param_2[2] = *(undefined4 *)(param_1 + 0x1788);
  *param_3 = *(undefined4 *)(param_1 + 0x178c);
  param_3[1] = *(undefined4 *)(param_1 + 0x1790);
  param_3[2] = *(undefined4 *)(param_1 + 0x1794);
  return;
}



void __thiscall FUN_1024a970(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x17b4);
  iVar4 = 0x20;
  do {
    if (piVar3[0x40] == 4) {
      *(undefined4 *)(*piVar3 + param_3 * 4) = *(undefined4 *)(*piVar3 + param_2 * 4);
    }
    else if (piVar3[0x40] == 0xc) {
      iVar1 = (param_3 & 3) + ((int)param_3 >> 2) * 0xc;
      iVar2 = (param_2 & 3) + ((int)param_2 >> 2) * 0xc;
      *(undefined4 *)(*piVar3 + iVar1 * 4) = *(undefined4 *)(*piVar3 + iVar2 * 4);
      *(undefined4 *)(*piVar3 + 0x10 + iVar1 * 4) = *(undefined4 *)(*piVar3 + 0x10 + iVar2 * 4);
      *(undefined4 *)(*piVar3 + 0x20 + iVar1 * 4) = *(undefined4 *)(*piVar3 + 0x20 + iVar2 * 4);
    }
    if (piVar3[0x60] == 4) {
      *(undefined4 *)(piVar3[0x20] + param_3 * 4) = *(undefined4 *)(piVar3[0x20] + param_2 * 4);
    }
    else if (piVar3[0x60] == 0xc) {
      iVar1 = (param_3 & 3) + ((int)param_3 >> 2) * 0xc;
      iVar2 = (param_2 & 3) + ((int)param_2 >> 2) * 0xc;
      *(undefined4 *)(piVar3[0x20] + iVar1 * 4) = *(undefined4 *)(piVar3[0x20] + iVar2 * 4);
      *(undefined4 *)(piVar3[0x20] + 0x10 + iVar1 * 4) =
           *(undefined4 *)(piVar3[0x20] + 0x10 + iVar2 * 4);
      *(undefined4 *)(piVar3[0x20] + 0x20 + iVar1 * 4) =
           *(undefined4 *)(piVar3[0x20] + 0x20 + iVar2 * 4);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void FUN_1024aa60(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1a0c) != 0) {
    uVar1 = 0;
    while ((&DAT_1054eb50)[uVar1] != *(int *)(param_1 + 0x1a0c)) {
      uVar1 = uVar1 + 1;
      if (0xf < uVar1) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x1a0c) = 0;
    (&DAT_1054eb90)[uVar1] = 0;
  }
  return;
}



void FUN_1024aaa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  do {
    uVar4 = 0;
    piVar3 = &DAT_1054eb90;
    do {
      if (*piVar3 == 0) {
        LOCK();
        iVar1 = *piVar3;
        if (iVar1 == 0) {
          *piVar3 = 1;
          iVar1 = 0;
        }
        UNLOCK();
        if (iVar1 == 0) {
          if ((&DAT_1054eb50)[uVar4] == 0) {
            uVar2 = FUN_10001310(20000);
            (&DAT_1054eb50)[uVar4] = uVar2;
            *(undefined4 *)(param_1 + 0x1a0c) = uVar2;
            return;
          }
          *(undefined4 *)(param_1 + 0x1a0c) = (&DAT_1054eb50)[uVar4];
          return;
        }
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < 0x10);
    ThreadSleep(0);
  } while( true );
}



void __fastcall FUN_1024ab30(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1a08);
  if (iVar5 != 0) {
    iVar3 = *(int *)(param_1 + 0x28);
    piVar4 = *(int **)(param_1 + 0x1a0c);
    piVar2 = piVar4 + iVar5 + -1;
    do {
      if (*piVar2 < iVar3) {
        if (iVar5 != 0) {
          do {
            iVar1 = iVar3;
            iVar5 = iVar5 + -1;
            if (iVar5 != 0) {
              piVar2 = piVar4 + iVar5;
              iVar3 = iVar1;
              do {
                iVar3 = iVar3 + -1;
                if (*piVar2 != iVar3) break;
                iVar5 = iVar5 + -1;
                piVar2 = piVar2 + -1;
                iVar1 = iVar1 + -1;
              } while (iVar5 != 0);
            }
            iVar3 = iVar1 + -1;
          } while ((*piVar4 != iVar3) &&
                  (FUN_1024a970(iVar3,*piVar4), piVar4 = piVar4 + 1, iVar5 != 0));
          iVar3 = iVar1 + -1;
        }
        break;
      }
      iVar5 = iVar5 + -1;
      piVar2 = piVar2 + -1;
    } while (iVar5 != 0);
    *(int *)(param_1 + 0x28) = iVar3;
    *(int *)(param_1 + 0x20) = (int)(iVar3 + 3 + (iVar3 + 3 >> 0x1f & 3U)) >> 2;
    *(undefined4 *)(param_1 + 0x1a08) = 0;
  }
  return;
}



void thunk_FUN_102b6280(void)

{
  FUN_102cd3e0(1);
  return;
}



void __thiscall FUN_1024abf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10c) = param_2;
  return;
}



float10 __fastcall FUN_1024ac00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10c);
}



void __thiscall FUN_1024ac10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x112) = param_2;
  return;
}



void __fastcall FUN_1024ac20(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar1 = *(int *)(*param_1 + 0x175c);
    if (*param_1 != 0) {
      FUN_1024d280(1);
    }
    *param_1 = iVar1;
  }
  return;
}



undefined4 FUN_1024ac50(void)

{
  return DAT_1054ebf0;
}



undefined4 FUN_1024ac60(void)

{
  return 0xfffffffe;
}



void __fastcall FUN_1024ac70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x140) == param_1) {
      *(undefined4 *)(iVar1 + 0x140) = *(undefined4 *)(param_1 + 0x1a10);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x1a14) + 0x1a10) = *(undefined4 *)(param_1 + 0x1a10);
    }
    if (*(int *)(param_1 + 0x1a10) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x1a10) + 0x1a14) = *(undefined4 *)(param_1 + 0x1a14);
    }
    *(undefined4 *)(param_1 + 0x1a14) = 0;
    *(undefined4 *)(param_1 + 0x1a10) = 0;
  }
  return;
}



undefined1 * __fastcall FUN_1024acc0(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return &DAT_10372001;
  }
  puVar1 = (undefined1 *)FUN_102c9f30();
  return puVar1;
}



undefined1 __thiscall FUN_1024ace0(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if ((*(byte *)(param_1 + 0x19c4) & 0x20) == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_10249ca0();
  return uVar1;
}



undefined1 __thiscall FUN_1024ad10(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if ((*(byte *)(param_1 + 0x19c4) & 0x40) == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_10249ca0();
  return uVar1;
}



void __fastcall FUN_1024ad40(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x13c) + 0x60))(0);
    *(undefined1 *)(param_1 + 0x19c5) = uVar2;
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x13c) + 100))(0);
    *(undefined1 *)(param_1 + 0x19c6) = uVar2;
  }
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    FUN_1024ad40();
  }
  return;
}



undefined4 __fastcall FUN_1024ada0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x352) & 1) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x13c);
    }
    cVar2 = (**(code **)(*piVar3 + 0x44))();
    if (cVar2 == '\0') {
      return 1;
    }
    for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
      cVar2 = FUN_1024ada0();
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_1024ae00(int param_1,int param_2,float param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  undefined1 *puVar3;
  
  if (*(int *)(param_1 + 0x1798) < param_2) {
    if (*(int *)(param_1 + 0x40) == 0) {
      puVar3 = &DAT_10372001;
    }
    else {
      puVar3 = (undefined1 *)FUN_102c9f30();
    }
    DevWarning(2,"Warning : Particle system (%s) using unassigned ControlPoint %d!\n",puVar3,param_2
              );
  }
  fVar2 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x2c);
  if (param_3 < fVar2) {
    param_3 = fVar2;
  }
  if (*(float *)(param_1 + 0x2c) == 0.0) {
    iVar1 = param_1 + 0x58 + param_2 * 0x44;
    *param_4 = *(float *)(param_1 + 0x58 + param_2 * 0x44);
    param_4[1] = *(float *)(iVar1 + 4);
    param_4[2] = *(float *)(iVar1 + 8);
    return;
  }
  fVar2 = (param_3 - fVar2) / *(float *)(param_1 + 0x2c);
  param_1 = param_1 + param_2 * 0x44;
  *param_4 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 100)) * fVar2 +
             *(float *)(param_1 + 100);
  param_4[1] = (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x68)) * fVar2 +
               *(float *)(param_1 + 0x68);
  param_4[2] = (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x6c)) * fVar2 +
               *(float *)(param_1 + 0x6c);
  return;
}



void __thiscall FUN_1024aed0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1024ae00(param_2,param_3,&local_c);
  fVar2 = *(float *)(param_1 + (param_2 + 2) * 0x44);
  iVar1 = param_1 + (param_2 + 2) * 0x44;
  fVar3 = *(float *)(iVar1 + 4);
  param_1 = param_1 + param_2 * 0x44;
  fVar4 = *(float *)(iVar1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0x70);
  param_4[1] = fVar2 * -1.0;
  param_4[2] = *(undefined4 *)(param_1 + 0x7c);
  param_4[3] = local_c;
  param_4[4] = *(undefined4 *)(param_1 + 0x74);
  param_4[5] = fVar3 * -1.0;
  param_4[6] = *(undefined4 *)(param_1 + 0x80);
  param_4[7] = local_8;
  param_4[8] = *(undefined4 *)(param_1 + 0x78);
  param_4[9] = fVar4 * -1.0;
  param_4[10] = *(undefined4 *)(param_1 + 0x84);
  param_4[0xb] = local_4;
  return;
}



void __thiscall FUN_1024af70(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [24];
  
  FUN_1024ae00(param_2,param_3,local_1c);
  uVar2 = *(undefined4 *)(param_1 + 0x70 + param_2 * 0x44);
  *(undefined4 *)(param_4 + 0x30) = uVar2;
  *(undefined4 *)(param_4 + 0x34) = uVar2;
  *(undefined4 *)(param_4 + 0x38) = uVar2;
  *(undefined4 *)(param_4 + 0x3c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x74 + param_2 * 0x44);
  *(undefined4 *)(param_4 + 0x40) = uVar2;
  *(undefined4 *)(param_4 + 0x44) = uVar2;
  *(undefined4 *)(param_4 + 0x48) = uVar2;
  *(undefined4 *)(param_4 + 0x4c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x78 + param_2 * 0x44);
  iVar1 = param_1 + param_2 * 0x44;
  *(undefined4 *)(param_4 + 0x50) = uVar2;
  *(undefined4 *)(param_4 + 0x54) = uVar2;
  *(undefined4 *)(param_4 + 0x58) = uVar2;
  *(undefined4 *)(param_4 + 0x5c) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined4 *)(param_4 + 0x60) = uVar2;
  *(undefined4 *)(param_4 + 100) = uVar2;
  *(undefined4 *)(param_4 + 0x68) = uVar2;
  *(undefined4 *)(param_4 + 0x6c) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x80);
  *(undefined4 *)(param_4 + 0x70) = uVar2;
  *(undefined4 *)(param_4 + 0x74) = uVar2;
  *(undefined4 *)(param_4 + 0x78) = uVar2;
  *(undefined4 *)(param_4 + 0x7c) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x84);
  *(undefined4 *)(param_4 + 0x80) = uVar2;
  *(undefined4 *)(param_4 + 0x84) = uVar2;
  *(undefined4 *)(param_4 + 0x88) = uVar2;
  *(undefined4 *)(param_4 + 0x8c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + (param_2 + 2) * 0x44);
  param_1 = param_1 + (param_2 + 2) * 0x44;
  *(undefined4 *)(param_4 + 0x90) = uVar2;
  *(undefined4 *)(param_4 + 0x94) = uVar2;
  *(undefined4 *)(param_4 + 0x98) = uVar2;
  *(undefined4 *)(param_4 + 0x9c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_4 + 0xa0) = uVar2;
  *(undefined4 *)(param_4 + 0xa4) = uVar2;
  *(undefined4 *)(param_4 + 0xa8) = uVar2;
  *(undefined4 *)(param_4 + 0xac) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_4 + 0xb0) = uVar2;
  *(undefined4 *)(param_4 + 0xb4) = uVar2;
  *(undefined4 *)(param_4 + 0xb8) = uVar2;
  *(undefined4 *)(param_4 + 0xbc) = uVar2;
  return;
}



void __fastcall FUN_1024b080(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_a0 [8];
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [8];
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 local_30 [8];
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar3 = *(uint *)(param_1 + 0x28);
  if ((float)(int)uVar3 == 0.0) {
    *(undefined1 *)(param_1 + 0x177c) = 0;
    *(undefined4 *)(param_1 + 0x1780) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x1784) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x1788) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x178c) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0x1790) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0x1794) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0x19cc) = 0;
    *(undefined4 *)(param_1 + 0x19d0) = 0;
    *(undefined4 *)(param_1 + 0x19d4) = 0;
    return;
  }
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  pauVar5 = *(undefined1 (**) [16])(param_1 + 0x17b4);
  fStack_68 = 1e+23;
  local_70 = 0x65a9681665a96816;
  fStack_64 = 1e+23;
  fStack_28 = -1e+23;
  local_30 = 0xe5a96816e5a96816;
  fStack_24 = -1e+23;
  iVar4 = (int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2;
  fStack_48 = 1e+23;
  local_50 = 0x65a9681665a96816;
  fStack_44 = 1e+23;
  fStack_58 = -1e+23;
  local_60 = 0xe5a96816e5a96816;
  fStack_54 = -1e+23;
  local_40 = 0.0;
  fStack_3c = 0.0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  local_80 = 0.0;
  fStack_7c = 0.0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fVar10 = fVar6;
  fVar11 = fVar7;
  fVar12 = fVar8;
  fVar13 = fVar9;
  _local_a0 = _local_70;
  _local_90 = _local_30;
  if (iVar4 != 0) {
    do {
      auVar1 = *pauVar5;
      _local_70 = minps(_local_70,auVar1);
      _local_30 = maxps(_local_30,auVar1);
      fVar6 = auVar1._0_4_ + fVar6;
      fVar7 = auVar1._4_4_ + fVar7;
      fVar8 = auVar1._8_4_ + fVar8;
      fVar9 = auVar1._12_4_ + fVar9;
      auVar1 = pauVar5[1];
      _local_50 = minps(_local_50,auVar1);
      _local_60 = maxps(_local_60,auVar1);
      local_20 = auVar1._0_4_ + fVar10;
      fStack_1c = auVar1._4_4_ + fVar11;
      fStack_18 = auVar1._8_4_ + fVar12;
      fStack_14 = auVar1._12_4_ + fVar13;
      auVar1 = pauVar5[2];
      _local_a0 = minps(_local_a0,auVar1);
      iVar4 = iVar4 + -1;
      _local_90 = maxps(_local_90,auVar1);
      local_80 = auVar1._0_4_ + local_80;
      fStack_7c = auVar1._4_4_ + fStack_7c;
      fStack_78 = auVar1._8_4_ + fStack_78;
      fStack_74 = auVar1._12_4_ + fStack_74;
      pauVar5 = pauVar5 + (*(uint *)(param_1 + 0x18b4) >> 2);
      fVar10 = local_20;
      fVar11 = fStack_1c;
      fVar12 = fStack_18;
      fVar13 = fStack_14;
    } while (iVar4 != 0);
    local_40 = fVar6;
    fStack_3c = fVar7;
    fStack_38 = fVar8;
    fStack_34 = fVar9;
  }
  *(undefined1 *)(param_1 + 0x177c) = 1;
  if ((float)local_70._4_4_ <= (float)local_70._0_4_) {
    fVar6 = (float)local_70._4_4_;
  }
  else {
    fVar6 = (float)local_70._0_4_;
  }
  if (fStack_64 <= fStack_68) {
    fVar7 = fStack_64;
  }
  else {
    fVar7 = fStack_68;
  }
  if (fVar7 <= fVar6) {
    local_70._4_4_ = fStack_64;
    local_70._0_4_ = fStack_68;
  }
  if ((float)local_70._0_4_ < (float)local_70._4_4_) {
    local_70._4_4_ = local_70._0_4_;
  }
  *(undefined4 *)(param_1 + 0x1780) = local_70._4_4_;
  if ((float)local_50._4_4_ <= (float)local_50._0_4_) {
    fVar6 = (float)local_50._4_4_;
  }
  else {
    fVar6 = (float)local_50._0_4_;
  }
  if (fStack_44 <= fStack_48) {
    fVar7 = fStack_44;
  }
  else {
    fVar7 = fStack_48;
  }
  if (fVar7 <= fVar6) {
    local_50._4_4_ = fStack_44;
    local_50._0_4_ = fStack_48;
  }
  if ((float)local_50._0_4_ < (float)local_50._4_4_) {
    local_50._4_4_ = local_50._0_4_;
  }
  *(undefined4 *)(param_1 + 0x1784) = local_50._4_4_;
  if ((float)local_a0._4_4_ <= (float)local_a0._0_4_) {
    fVar6 = (float)local_a0._4_4_;
  }
  else {
    fVar6 = (float)local_a0._0_4_;
  }
  if (fStack_94 <= fStack_98) {
    fVar7 = fStack_94;
  }
  else {
    fVar7 = fStack_98;
  }
  if (fVar7 <= fVar6) {
    local_a0._4_4_ = fStack_94;
    local_a0._0_4_ = fStack_98;
  }
  if ((float)local_a0._0_4_ < (float)local_a0._4_4_) {
    local_a0._4_4_ = local_a0._0_4_;
  }
  *(undefined4 *)(param_1 + 0x1788) = local_a0._4_4_;
  if ((float)local_30._0_4_ <= (float)local_30._4_4_) {
    fVar6 = (float)local_30._4_4_;
  }
  else {
    fVar6 = (float)local_30._0_4_;
  }
  if (fStack_28 <= fStack_24) {
    fVar7 = fStack_24;
  }
  else {
    fVar7 = fStack_28;
  }
  if (fVar6 <= fVar7) {
    local_30._4_4_ = fStack_24;
    local_30._0_4_ = fStack_28;
  }
  if ((float)local_30._4_4_ < (float)local_30._0_4_) {
    local_30._4_4_ = local_30._0_4_;
  }
  *(undefined4 *)(param_1 + 0x178c) = local_30._4_4_;
  if ((float)local_60._0_4_ <= (float)local_60._4_4_) {
    fVar6 = (float)local_60._4_4_;
  }
  else {
    fVar6 = (float)local_60._0_4_;
  }
  if (fStack_58 <= fStack_54) {
    fVar7 = fStack_54;
  }
  else {
    fVar7 = fStack_58;
  }
  if (fVar6 <= fVar7) {
    local_60._4_4_ = fStack_54;
    local_60._0_4_ = fStack_58;
  }
  if ((float)local_60._4_4_ < (float)local_60._0_4_) {
    local_60._4_4_ = local_60._0_4_;
  }
  *(undefined4 *)(param_1 + 0x1790) = local_60._4_4_;
  if ((float)local_90._0_4_ <= (float)local_90._4_4_) {
    fVar6 = (float)local_90._4_4_;
  }
  else {
    fVar6 = (float)local_90._0_4_;
  }
  if (fStack_88 <= fStack_84) {
    fVar7 = fStack_84;
  }
  else {
    fVar7 = fStack_88;
  }
  if (fVar6 <= fVar7) {
    local_90._4_4_ = fStack_84;
    local_90._0_4_ = fStack_88;
  }
  if ((float)local_90._4_4_ < (float)local_90._0_4_) {
    local_90._4_4_ = local_90._0_4_;
  }
  *(undefined4 *)(param_1 + 0x1794) = local_90._4_4_;
  iVar4 = 0;
  local_40 = fStack_34 + fStack_38 + fStack_3c + local_40;
  local_20 = fStack_14 + fStack_18 + fStack_1c + local_20;
  local_80 = fStack_74 + fStack_78 + fStack_7c + local_80;
  if ((uVar3 & 3) != 0) {
    pauVar5 = pauVar5 + 2;
    do {
      if (*(float *)pauVar5[-2] <= *(float *)(param_1 + 0x1780)) {
        uVar2 = *(undefined4 *)pauVar5[-2];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1780);
      }
      *(undefined4 *)(param_1 + 0x1780) = uVar2;
      if (*(float *)(param_1 + 0x178c) <= *(float *)pauVar5[-2]) {
        uVar2 = *(undefined4 *)pauVar5[-2];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x178c);
      }
      *(undefined4 *)(param_1 + 0x178c) = uVar2;
      local_40 = *(float *)pauVar5[-2] + local_40;
      if (*(float *)pauVar5[-1] <= *(float *)(param_1 + 0x1784)) {
        uVar2 = *(undefined4 *)pauVar5[-1];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1784);
      }
      *(undefined4 *)(param_1 + 0x1784) = uVar2;
      if (*(float *)(param_1 + 0x1790) <= *(float *)pauVar5[-1]) {
        uVar2 = *(undefined4 *)pauVar5[-1];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1790);
      }
      *(undefined4 *)(param_1 + 0x1790) = uVar2;
      local_20 = *(float *)pauVar5[-1] + local_20;
      if (*(float *)*pauVar5 <= *(float *)(param_1 + 0x1788)) {
        uVar2 = *(undefined4 *)*pauVar5;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1788);
      }
      *(undefined4 *)(param_1 + 0x1788) = uVar2;
      if (*(float *)(param_1 + 0x1794) <= *(float *)*pauVar5) {
        uVar2 = *(undefined4 *)*pauVar5;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1794);
      }
      *(undefined4 *)(param_1 + 0x1794) = uVar2;
      iVar4 = iVar4 + 1;
      local_80 = local_80 + *(float *)*pauVar5;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
    } while (iVar4 < (int)(uVar3 & 3));
  }
  iVar4 = *(int *)(param_1 + 0x40);
  *(float *)(param_1 + 0x1780) = *(float *)(param_1 + 0x1780) + *(float *)(iVar4 + 0x20);
  *(float *)(param_1 + 0x1784) = *(float *)(param_1 + 0x1784) + *(float *)(iVar4 + 0x24);
  *(float *)(param_1 + 0x1788) = *(float *)(param_1 + 0x1788) + *(float *)(iVar4 + 0x28);
  iVar4 = *(int *)(param_1 + 0x40);
  *(float *)(param_1 + 0x178c) = *(float *)(param_1 + 0x178c) + *(float *)(iVar4 + 0x2c);
  *(float *)(param_1 + 0x1790) = *(float *)(param_1 + 0x1790) + *(float *)(iVar4 + 0x30);
  *(float *)(param_1 + 0x1794) = *(float *)(param_1 + 0x1794) + *(float *)(iVar4 + 0x34);
  fVar6 = 1.0 / (float)*(int *)(param_1 + 0x28);
  *(float *)(param_1 + 0x19cc) = fVar6 * local_40;
  *(float *)(param_1 + 0x19d0) = fVar6 * local_20;
  *(float *)(param_1 + 0x19d4) = local_80 * fVar6;
  return;
}



void __thiscall
FUN_1024b5e0(int param_1,int *param_2,float param_3,float *param_4,float *param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_1024ae00(*param_2,param_3,&local_24);
  FUN_1024ae00(param_2[1],param_3,&local_18);
  fVar2 = (float)param_2[4];
  fVar7 = local_18 - local_24;
  fVar8 = fVar7 * fVar2 + local_24;
  fVar9 = local_14 - local_20;
  fVar10 = fVar9 * fVar2 + local_20;
  fVar6 = local_10 - local_1c;
  fVar2 = local_1c + fVar6 * fVar2;
  if (param_2[2] == 0) {
    FUN_10249120(0,-(float)param_2[3],param_2[3],&local_c);
    fVar12 = (float10)local_c + (float10)fVar8;
    fVar13 = (float10)local_8 + (float10)fVar10;
    fVar14 = (float10)local_4 + (float10)fVar2;
  }
  else {
    iVar11 = *param_2;
    param_3 = 0.0;
    if (param_2[2] == 2) {
      iVar11 = param_2[1];
    }
    fVar3 = *(float *)(param_1 + 0x74 + iVar11 * 0x44);
    pfVar1 = (float *)(param_1 + 0x70 + iVar11 * 0x44);
    fVar4 = *pfVar1;
    fVar5 = pfVar1[2];
    local_c = fVar7;
    local_8 = fVar9;
    local_4 = fVar6;
    fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar7 * fVar7 + fVar6 * fVar6 + fVar9 * fVar9);
    fVar13 = (float10)fVar5;
    fVar14 = (float10)fVar3;
    fVar15 = (float10)fVar4;
    if ((float10)1e-06 < fVar12) {
      fVar16 = (float10)1 / fVar12;
      param_3 = (float)((float10)1 -
                       ABS((float10)local_c * fVar16 * fVar15 +
                           (float10)local_8 * fVar16 * fVar14 + fVar13 * (float10)local_4 * fVar16))
      ;
    }
    local_c = fVar4;
    local_8 = fVar3;
    local_4 = fVar5;
    fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                ((float)(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15));
    if ((float10)1e-06 < fVar14) {
      fVar14 = ((float10)(float)param_2[3] * (float10)(float)fVar12 * (float10)param_3) / fVar14;
      fVar12 = (float10)fVar4 * fVar14 + (float10)fVar8;
      fVar13 = (float10)local_8 * fVar14 + (float10)fVar10;
      fVar14 = (float10)local_4 * fVar14 + (float10)fVar2;
    }
    else {
      fVar12 = (float10)fVar8;
      fVar13 = (float10)fVar10;
      fVar14 = (float10)fVar2;
    }
  }
  *param_4 = local_24;
  param_4[1] = local_20;
  param_4[2] = local_1c;
  *param_5 = (float)fVar12;
  param_5[1] = (float)fVar13;
  param_5[2] = (float)fVar14;
  *param_6 = local_18;
  param_6[1] = local_14;
  param_6[2] = local_10;
  return;
}



void __thiscall FUN_1024b820(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2 * 3 + 0x22b;
  puVar1 = (undefined4 *)(param_1 + iVar2 * 8);
  if (*(float *)(param_1 + 0x24) != *(float *)(param_1 + iVar2 * 8)) {
    *puVar1 = *(undefined4 *)(param_1 + 0x24);
    if (puVar1[4] == 0) {
      uVar3 = FUN_10001310(0x2400);
      puVar1[4] = uVar3;
    }
    if (puVar1[5] == 0) {
      uVar3 = FUN_10001310(0x2400);
      puVar1[5] = uVar3;
    }
    puVar1[1] = *puVar1;
    puVar1[3] = puVar1[2];
    uVar3 = puVar1[4];
    puVar1[4] = puVar1[5];
    puVar1[5] = uVar3;
    uVar3 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x30))
                      (param_1,param_2,0x80,puVar1[4]);
    puVar1[2] = uVar3;
  }
  return;
}



void __thiscall FUN_1024b8b0(int *param_1,int param_2)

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
        iVar1 = 2;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x18);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1024b950(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x28);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __thiscall FUN_1024b9f0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_102ceea0(*(int *)(*(int *)(param_1 + 0x4c) + iVar3 * 4) + 0x208,param_2);
      if (cVar2 != '\0') {
        return *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



void __fastcall FUN_1024ba40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x140);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x40);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x140) == iVar1) {
        *(undefined4 *)(iVar2 + 0x140) = *(undefined4 *)(iVar1 + 0x1a10);
      }
      else {
        *(undefined4 *)(*(int *)(iVar1 + 0x1a14) + 0x1a10) = *(undefined4 *)(iVar1 + 0x1a10);
      }
      if (*(int *)(iVar1 + 0x1a10) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x1a10) + 0x1a14) = *(undefined4 *)(iVar1 + 0x1a14);
      }
      *(undefined4 *)(iVar1 + 0x1a14) = 0;
      *(undefined4 *)(iVar1 + 0x1a10) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x140);
  }
  return;
}



undefined4 __thiscall FUN_1024bab0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x250) + param_2 * 4);
}



int __thiscall FUN_1024bad0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  return *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2dc) + param_2 * 4) +
         *(int *)(param_1 + 0x1758);
}



void __fastcall FUN_1024bb00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x284);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x278) + iVar2 * 4) + 0x40))
                (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x304) + iVar2 * 4) +
                         *(int *)(param_1 + 0x1758));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    FUN_1024bb00();
  }
  return;
}



void __thiscall FUN_1024bb70(int param_1,int *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *extraout_ECX;
  int iVar5;
  float10 fVar6;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    return;
  }
  fVar1 = *(float *)(iVar2 + 0x21c) + *(float *)(PTR_DAT_104c2ee4 + 0x10c);
  if (fVar1 < *(float *)(param_1 + 0x34)) {
    fVar1 = *(float *)(param_1 + 0x34);
  }
  *(float *)(param_1 + 0x34) = fVar1;
  if (*(int *)(param_1 + 0x28) != 0) {
    if (param_3 != '\0') {
      if ((*(byte *)(iVar2 + 0x352) & 1) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar2 + 0x13c);
      }
      cVar3 = (**(code **)(*piVar4 + 0x44))();
      if (cVar3 == '\0') goto LAB_1024bd5a;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x25c);
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        if (0.0 < *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x250) + iVar5 * 4) + 0x14
                            )) {
          FUN_103241da();
        }
        fVar6 = (float10)FUN_10249d20();
        if ((float10)0.0 < fVar6) {
          if (*(char *)(*(int *)(param_1 + 0x40) + 0x201) == '\0') {
            (**(code **)(*extraout_ECX + 0x24))();
          }
          else {
            (**(code **)(*param_2 + 0x50))(0);
            (**(code **)(*param_2 + 0x54))();
            (**(code **)(*param_2 + 0x7c))();
            (**(code **)(*param_2 + 0x50))(1);
            (**(code **)(*param_2 + 0x54))();
            (**(code **)(*param_2 + 0x7c))();
            (**(code **)(*param_2 + 0x80))
                      (0xc059000000000000,0xc059000000000000,0x4059000000000000,0x4059000000000000,
                       0xc059000000000000,0x4059000000000000);
            (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x250) + iVar5 * 4) + 0x24))
                      (param_2,param_1,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2dc) + iVar5 * 4) +
                       *(int *)(param_1 + 0x1758));
            (**(code **)(*param_2 + 0x50))(0);
            (**(code **)(*param_2 + 0x58))();
            (**(code **)(*param_2 + 0x50))(1);
            (**(code **)(*param_2 + 0x58))();
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
LAB_1024bd5a:
  for (iVar2 = *(int *)(param_1 + 0x1778); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x175c)) {
    FUN_1024bb70();
  }
  if (*(int **)(param_1 + 0x1a18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a18) + 0x20))(param_1);
  }
  return;
}



void __thiscall FUN_1024bda0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::InitializeNewParticles",
             0,"Particle Simulation",false,4);
  uVar7 = (*(uint *)(param_1 + 0x17ac) | *(uint *)(param_1 + 0x17a8)) & ~param_4;
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x270);
  param_4 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x264) + param_4 * 4);
      uVar4 = (**(code **)(*piVar2 + 0xc))();
      if (((uVar7 & uVar4) != 0) && (cVar3 = (**(code **)(*piVar2 + 0x58))(), cVar3 == '\0')) {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2f0) + param_4 * 4) +
                *(int *)(param_1 + 0x1758);
        fVar8 = (float10)Plat_FloatTime();
        if (((*(byte *)(param_1 + 0x19c4) & 1) == 0) ||
           (cVar3 = (**(code **)(*piVar2 + 0x5c))(), cVar3 != '\0')) {
          FUN_102498d0(param_1,param_2,param_3,uVar7,iVar5);
        }
        else {
          iVar6 = 0;
          if (0 < param_3) {
            do {
              FUN_102498d0(param_1,param_2 + iVar6,1,uVar7,iVar5);
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_3);
          }
        }
        fVar9 = (float10)Plat_FloatTime();
        fVar9 = fVar9 - (float10)(float)fVar8;
        iVar5 = piVar2[6];
        *(float *)(iVar5 + 0xc) = (float)(fVar9 + (float10)*(float *)(iVar5 + 0xc));
        if (fVar9 < (float10)*(float *)(iVar5 + 4)) {
          fVar9 = (float10)*(float *)(iVar5 + 4);
        }
        *(float *)(iVar5 + 4) = (float)fVar9;
        uVar7 = uVar7 & ~uVar4;
      }
      param_4 = param_4 + 1;
    } while ((int)param_4 < iVar1);
  }
  param_4 = 0;
  if (0 < iVar1) {
    do {
      uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x264) + param_4 * 4) +
                          0xc))();
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x264) + param_4 * 4);
      cVar3 = (**(code **)(*piVar2 + 0x58))();
      if (cVar3 != '\0') {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2f0) + param_4 * 4) +
                *(int *)(param_1 + 0x1758);
        fVar8 = (float10)Plat_FloatTime();
        if (((*(byte *)(param_1 + 0x19c4) & 1) == 0) ||
           (cVar3 = (**(code **)(*piVar2 + 0x5c))(), cVar3 != '\0')) {
          FUN_102498d0(param_1,param_2,param_3,uVar7,iVar5);
        }
        else {
          iVar6 = 0;
          if (0 < param_3) {
            do {
              FUN_102498d0(param_1,param_2 + iVar6,1,uVar7,iVar5);
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_3);
          }
        }
        fVar9 = (float10)Plat_FloatTime();
        fVar9 = fVar9 - (float10)(float)fVar8;
        iVar5 = piVar2[6];
        *(float *)(iVar5 + 0xc) = (float)((float10)*(float *)(iVar5 + 0xc) + fVar9);
        if (fVar9 < (float10)*(float *)(iVar5 + 4)) {
          fVar9 = (float10)*(float *)(iVar5 + 4);
        }
        *(float *)(iVar5 + 4) = (float)fVar9;
        uVar7 = uVar7 & ~uVar4;
      }
      param_4 = param_4 + 1;
    } while ((int)param_4 < iVar1);
  }
  FUN_10249ec0(param_2,param_3,uVar7);
  FUN_1024a340(param_2,param_3);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1024c050(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x19c8) = 0;
  iStack_4 = param_1;
  if ((*(byte *)(param_1 + 0x19c0) & 2) == 0) {
    FUN_10249e80(0x3d4ccccd);
  }
  *(undefined4 *)(param_1 + 0x19e4) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x248);
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x23c) + iVar4 * 4);
      cVar2 = (**(code **)(*piVar1 + 0x6c))();
      if ((cVar2 != '\0') && (cVar2 = FUN_10249e00(piVar1,&iStack_4), cVar2 != '\0')) {
        (**(code **)(*piVar1 + 0x1c))
                  (param_1,iStack_4,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2c8) + iVar4 * 4) +
                   *(int *)(param_1 + 0x1758));
        FUN_10249e80(0x3d4ccccd);
      }
      *(int *)(param_1 + 0x19e4) = *(int *)(param_1 + 0x19e4) + 0x11;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 4);
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar4 < *(int *)(param_1 + 0x48)) {
    iVar3 = iVar4;
  }
  if (0 < iVar3) {
    *(int *)(param_1 + 0x28) = iVar3;
    *(int *)(param_1 + 0x20) = (int)(iVar3 + 3 + (iVar3 + 3 >> 0x1f & 3U)) >> 2;
    FUN_1024bda0(0,iVar3,0);
  }
  return;
}



void FUN_1024c140(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int extraout_ECX;
  
  FUN_1024b080();
  iVar7 = *(int *)(extraout_ECX + 0x1778);
  while (iVar7 != 0) {
    fVar1 = *(float *)(iVar7 + 0x1780);
    fVar2 = *(float *)(iVar7 + 0x1784);
    fVar3 = *(float *)(iVar7 + 0x1788);
    fVar4 = *(float *)(iVar7 + 0x178c);
    fVar5 = *(float *)(iVar7 + 0x1790);
    fVar6 = *(float *)(iVar7 + 0x1794);
    if (*(float *)(extraout_ECX + 0x1780) < fVar1) {
      fVar1 = *(float *)(extraout_ECX + 0x1780);
    }
    *(float *)(extraout_ECX + 0x1780) = fVar1;
    if (*(float *)(extraout_ECX + 0x1784) < fVar2) {
      fVar2 = *(float *)(extraout_ECX + 0x1784);
    }
    *(float *)(extraout_ECX + 0x1784) = fVar2;
    if (*(float *)(extraout_ECX + 0x1788) < fVar3) {
      fVar3 = *(float *)(extraout_ECX + 0x1788);
    }
    *(float *)(extraout_ECX + 0x1788) = fVar3;
    if (fVar4 < *(float *)(extraout_ECX + 0x178c)) {
      fVar4 = *(float *)(extraout_ECX + 0x178c);
    }
    *(float *)(extraout_ECX + 0x178c) = fVar4;
    if (fVar5 < *(float *)(extraout_ECX + 0x1790)) {
      fVar5 = *(float *)(extraout_ECX + 0x1790);
    }
    *(float *)(extraout_ECX + 0x1790) = fVar5;
    if (fVar6 < *(float *)(extraout_ECX + 0x1794)) {
      fVar6 = *(float *)(extraout_ECX + 0x1794);
    }
    iVar7 = *(int *)(iVar7 + 0x175c);
    *(float *)(extraout_ECX + 0x1794) = fVar6;
  }
  return;
}



undefined4 __fastcall FUN_1024c230(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 1;
  }
  if ((((*(byte *)(param_1 + 0x19c0) & 1) != 0) || (*(int *)(param_1 + 0x28) != 0)) ||
     (*(char *)(param_1 + 0x4c) != '\0')) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x284);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = (**(code **)(**(int **)(iVar3 * 4 + *(int *)(*(int *)(param_1 + 0x40) + 0x278)) + 0x68
                          ))(param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x304) + iVar3 * 4
                                             ) + *(int *)(param_1 + 0x1758));
      if (cVar2 != '\0') {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1778);
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    cVar2 = FUN_1024c230();
    if (cVar2 == '\0') break;
    iVar1 = *(int *)(iVar1 + 0x175c);
  }
  return 0;
}



void __thiscall FUN_1024c2e0(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined1 *)(param_1 + 0x4c) = 0;
    if (param_4 != '\0') {
      fVar1 = *(float *)(PTR_DAT_104c2ee4 + 0x10c) + 10.0;
      if (fVar1 < *(float *)(param_1 + 0x34)) {
        fVar1 = *(float *)(param_1 + 0x34);
      }
      *(float *)(param_1 + 0x34) = fVar1;
    }
    iVar2 = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    if (0 < *(int *)(*(int *)(param_1 + 0x40) + 0x284)) {
      do {
        (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x278) + iVar2 * 4) + 0x38))
                  (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x304) + iVar2 * 4) +
                           *(int *)(param_1 + 0x1758),param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(param_1 + 0x40) + 0x284));
    }
    if ((char)param_3 != '\0') {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    for (iVar2 = *(int *)(param_1 + 0x1778); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x175c)) {
      FUN_1024c2e0(param_2,param_3,0);
    }
  }
  return;
}



void __thiscall FUN_1024c3a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar1 = 0;
    *(undefined1 *)(param_1 + 0x4d) = 0;
    if (0 < *(int *)(*(int *)(param_1 + 0x40) + 0x284)) {
      do {
        (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x278) + iVar1 * 4) + 0x3c))
                  (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x304) + iVar1 * 4) +
                           *(int *)(param_1 + 0x1758),param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(param_1 + 0x40) + 0x284));
    }
    for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
      FUN_1024c3a0(param_2);
    }
    *(float *)(param_1 + 0x34) =
         *(float *)(PTR_DAT_104c2ee4 + 0x10c) + *(float *)(*(int *)(param_1 + 0x40) + 0x21c);
  }
  return;
}



void __thiscall FUN_1024c440(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x4c)) {
    if (*(char *)(param_1 + 0x4d) == '\0') {
      if (param_2 != '\0') {
        FUN_1024c2e0(0,0,0);
        *(char *)(param_1 + 0x4c) = param_2;
        return;
      }
    }
    else if (param_2 != '\0') {
      return;
    }
    FUN_1024c3a0(0);
    *(char *)(param_1 + 0x4c) = param_2;
  }
  return;
}



void __thiscall FUN_1024c480(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((int *)param_2[1] == (int *)0x0) {
    if ((int *)*param_1 == param_2) {
      iVar1 = *param_2;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
      }
    }
  }
  else {
    *(int *)param_2[1] = *param_2;
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
      param_2[1] = 0;
      *param_2 = 0;
      return;
    }
  }
  param_2[1] = 0;
  *param_2 = 0;
  return;
}



uint __fastcall FUN_1024c4d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x25c);
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(param_1 + 0x40) == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x250) + iVar3 * 4);
      }
      uVar1 = (**(code **)(*piVar2 + 0x28))();
      if ((char)uVar1 == '\0') goto LAB_1024c53a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x1778);
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    if ((*(byte *)(uVar1 + 0x19c4) & 0x80) == 0) break;
    uVar1 = *(uint *)(uVar1 + 0x175c);
  }
LAB_1024c53a:
  return uVar1 & 0xffffff00;
}



void __thiscall FUN_1024c540(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  int iStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::Simulate",0,
             "Particle Simulation",false,4);
  if ((0.0 <= param_2) && (*(int *)(param_1 + 0x40) != 0)) {
    if (0.0 <= *(float *)(param_1 + 0x24)) {
      if ((*(byte *)(param_1 + 0x19c0) & 1) != 0) {
        FUN_1024c050();
        *(uint *)(param_1 + 0x19c0) = *(uint *)(param_1 + 0x19c0) & 0xfffffffe;
      }
      if (1e-22 <= param_2) {
        fVar11 = (float10)Plat_FloatTime();
        fStack_14 = (float)fVar11;
        bVar10 = *(int *)(param_1 + 0x1a0c) == 0;
        if (bVar10) {
          FUN_1024aaa0(param_1);
        }
        iVar8 = *(int *)(param_1 + 0x40);
        fStack_24 = 0.1;
        if (0.0 < *(float *)(iVar8 + 0x1f0)) {
          fStack_24 = *(float *)(iVar8 + 0x1f0);
        }
        fVar1 = param_2;
        if ((*(float *)(iVar8 + 500) != 0.0) &&
           (*(int *)(param_1 + 0x19c8) <= *(int *)(iVar8 + 0x1fc))) {
          if ((*(float *)(iVar8 + 500) < *(float *)(param_1 + 0x24) + param_2) &&
             (fVar1 = *(float *)(iVar8 + 500) - *(float *)(param_1 + 0x24),
             fVar1 < *(float *)(iVar8 + 0x1f8))) {
            fVar1 = *(float *)(iVar8 + 0x1f8);
          }
          *(int *)(param_1 + 0x19c8) = *(int *)(param_1 + 0x19c8) + 1;
        }
        if (fStack_24 * 10.0 <= fVar1) {
          fVar1 = fStack_24 * 10.0;
        }
        if (0.0 < fVar1) {
          do {
            if (fStack_24 <= fVar1) {
              fVar4 = fStack_24;
            }
            else {
              fVar4 = fVar1;
            }
            fVar1 = fVar1 - fVar4;
            iVar9 = 0;
            *(undefined4 *)(param_1 + 0x19e4) = 0;
            *(float *)(param_1 + 0x2c) = fVar4;
            *(float *)(param_1 + 0x24) = fVar4 + *(float *)(param_1 + 0x24);
            uVar7 = *(undefined4 *)(param_1 + 0x24);
            *(undefined4 *)(param_1 + 0x10) = uVar7;
            *(undefined4 *)(param_1 + 0x14) = uVar7;
            *(undefined4 *)(param_1 + 0x18) = uVar7;
            *(undefined4 *)(param_1 + 0x1c) = uVar7;
            iVar8 = *(int *)(*(int *)(param_1 + 0x40) + 0x248);
            if (0 < iVar8) {
              do {
                piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x23c) + iVar9 * 4);
                cVar5 = (**(code **)(*piVar2 + 0x6c))();
                if ((cVar5 != '\0') && (cVar5 = FUN_10249e00(piVar2,&uStack_20), cVar5 != '\0')) {
                  fVar11 = (float10)Plat_FloatTime();
                  fStack_1c = (float)fVar11;
                  (**(code **)(*piVar2 + 0x1c))
                            (param_1,uStack_20,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2c8) + iVar9 * 4) +
                             *(int *)(param_1 + 0x1758));
                  fVar11 = (float10)Plat_FloatTime();
                  fVar11 = fVar11 - (float10)fStack_1c;
                  iVar3 = piVar2[6];
                  *(float *)(iVar3 + 0xc) = (float)(fVar11 + (float10)*(float *)(iVar3 + 0xc));
                  if (fVar11 < (float10)*(float *)(iVar3 + 4)) {
                    fVar11 = (float10)*(float *)(iVar3 + 4);
                  }
                  *(float *)(iVar3 + 4) = (float)fVar11;
                  if (*(int *)(param_1 + 0x1a08) != 0) {
                    FUN_1024ab30();
                  }
                  *(int *)(param_1 + 0x19e4) = *(int *)(param_1 + 0x19e4) + 0x11;
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar8);
            }
            fStack_1c = *(float *)(*(int *)(param_1 + 0x40) + 0x284);
            iStack_28 = 0;
            if (0 < (int)fStack_1c) {
              do {
                fVar11 = (float10)*(float *)(param_1 + 0x24);
                iVar8 = *(int *)(param_1 + 0x28);
                piVar2 = *(int **)(iStack_28 * 4 + *(int *)(*(int *)(param_1 + 0x40) + 0x278));
                if (0.0 < (float)piVar2[5]) {
                  fVar11 = (float10)FUN_103241da();
                }
                fVar11 = (float10)FUN_10249d20(piVar2[1],piVar2[2],piVar2[3],piVar2[4],(float)fVar11
                                              );
                if ((float10)0 < fVar11) {
                  uVar7 = (**(code **)(*piVar2 + 0x34))
                                    (param_1,(float)fVar11,
                                     *(int *)(param_1 + 0x1758) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x304) +
                                             iStack_28 * 4));
                  if (iVar8 != *(int *)(param_1 + 0x28)) {
                    FUN_1024bda0(iVar8,*(int *)(param_1 + 0x28) - iVar8,uVar7);
                  }
                }
                iStack_28 = iStack_28 + 1;
              } while (iStack_28 < (int)fStack_1c);
            }
            iVar9 = 0;
            *(undefined4 *)(param_1 + 0x19e4) = 0;
            iVar8 = *(int *)(*(int *)(param_1 + 0x40) + 0x248);
            if ((*(int *)(param_1 + 0x28) != 0) && (0 < iVar8)) {
              do {
                piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x40) + 0x23c) + iVar9 * 4);
                cVar5 = (**(code **)(*piVar2 + 0x6c))();
                if (cVar5 == '\0') {
                  fVar11 = (float10)*(float *)(param_1 + 0x24);
                  if (0.0 < (float)piVar2[5]) {
                    fVar11 = (float10)FUN_103241da();
                  }
                  fVar11 = (float10)FUN_10249d20(piVar2[1],piVar2[2],piVar2[3],piVar2[4],
                                                 (float)fVar11);
                  fStack_1c = (float)fVar11;
                  if ((float10)0 < fVar11) {
                    fVar11 = (float10)Plat_FloatTime();
                    fStack_18 = (float)fVar11;
                    (**(code **)(*piVar2 + 0x1c))
                              (param_1,fStack_1c,
                               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2c8) + iVar9 * 4) +
                               *(int *)(param_1 + 0x1758));
                    fVar11 = (float10)Plat_FloatTime();
                    fVar11 = fVar11 - (float10)fStack_18;
                    iVar3 = piVar2[6];
                    *(float *)(iVar3 + 0xc) = (float)((float10)*(float *)(iVar3 + 0xc) + fVar11);
                    if (fVar11 < (float10)*(float *)(iVar3 + 4)) {
                      fVar11 = (float10)*(float *)(iVar3 + 4);
                    }
                    *(float *)(iVar3 + 4) = (float)fVar11;
                    if ((*(int *)(param_1 + 0x1a08) != 0) &&
                       (FUN_1024ab30(), *(int *)(param_1 + 0x28) == 0)) break;
                    *(int *)(param_1 + 0x19e4) = *(int *)(param_1 + 0x19e4) + 0x11;
                  }
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar8);
            }
          } while (0.0 < fVar1);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 0x40) + 0x34c);
        if (iVar8 <= *(int *)(param_1 + 0x28)) {
          iVar8 = *(int *)(param_1 + 0x28);
        }
        *(int *)(*(int *)(param_1 + 0x40) + 0x34c) = iVar8;
        fVar11 = (float10)Plat_FloatTime();
        fVar11 = fVar11 - (float10)fStack_14;
        *(float *)(*(int *)(param_1 + 0x40) + 0x344) =
             (float)((float10)*(float *)(*(int *)(param_1 + 0x40) + 0x344) + fVar11);
        iVar8 = *(int *)(param_1 + 0x40);
        if (fVar11 < (float10)*(float *)(iVar8 + 0x348)) {
          fVar11 = (float10)*(float *)(iVar8 + 0x348);
        }
        *(float *)(iVar8 + 0x348) = (float)fVar11;
        for (iVar8 = *(int *)(param_1 + 0x1778); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x175c)) {
          *(undefined4 *)(iVar8 + 0x1a08) = 0;
          *(undefined4 *)(iVar8 + 0x1a0c) = *(undefined4 *)(param_1 + 0x1a0c);
          FUN_1024c540(param_2);
          *(undefined4 *)(iVar8 + 0x1a0c) = 0;
        }
        if (bVar10) {
          FUN_1024aa60(param_1);
        }
        iVar8 = 0;
        *(float *)(param_1 + 0x30) = param_2;
        if (-1 < *(int *)(param_1 + 0x1798)) {
          puVar6 = (undefined4 *)(param_1 + 0x68);
          do {
            iVar8 = iVar8 + 1;
            puVar6[-1] = puVar6[-4];
            *puVar6 = puVar6[-3];
            puVar6[1] = puVar6[-2];
            puVar6 = puVar6 + 0x11;
          } while (iVar8 <= *(int *)(param_1 + 0x1798));
        }
        *(uint *)(param_1 + 0x19c0) = *(uint *)(param_1 + 0x19c0) | 2;
        FUN_1024c140();
      }
    }
    else if (1e-22 <= param_2) {
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + param_2;
      uVar7 = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x10) = uVar7;
      *(undefined4 *)(param_1 + 0x14) = uVar7;
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      *(undefined4 *)(param_1 + 0x1c) = uVar7;
      FUN_10249e80(param_2);
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1024cb00(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0xff;
  param_2[1] = 0xff;
  param_2[2] = 0xff;
  param_2[3] = 0xff;
  return;
}



void FUN_1024cb20(void)

{
  int in_stack_00000018;
  
  *(undefined4 *)(in_stack_00000018 + 0x2c) = 0x3f800000;
  return;
}



void FUN_1024cb30(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  
  if (0 < param_3) {
    puVar1 = (undefined4 *)(param_6 + 8);
    do {
      puVar1[-2] = 0;
      param_3 = param_3 + -1;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 3;
    } while (param_3 != 0);
  }
  return;
}



void FUN_1024cb60(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  param_3[0x10] = 0x3f800000;
  param_3[0x11] = 0x3f800000;
  param_3[0x12] = 0x3f800000;
  param_3[0x13] = 0x3f800000;
  uVar1 = DAT_1056cff0;
  *param_3 = DAT_1056cff0;
  param_3[1] = uVar1;
  param_3[2] = uVar1;
  param_3[3] = uVar1;
  uVar1 = DAT_1056cff4;
  param_3[4] = DAT_1056cff4;
  param_3[5] = uVar1;
  param_3[6] = uVar1;
  param_3[7] = uVar1;
  uVar1 = DAT_1056cff8;
  param_3[8] = DAT_1056cff8;
  param_3[9] = uVar1;
  param_3[10] = uVar1;
  param_3[0xb] = uVar1;
  return;
}



float10 FUN_1024cbc0(void)

{
  return (float10)0;
}



void __fastcall FUN_1024cbd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x100);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xf4) + iVar2;
      iVar2 = iVar2 + 0x18;
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_1024cc00(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iStack_50;
  
  uVar4 = (**(code **)(DAT_10562cc4[1] + 8))("particle_profile.csv",&DAT_103b1010,0);
  (**(code **)(*DAT_10562cc4 + 0x60))
            (DAT_10562cc4,uVar4,"numframes,%d\n",*(undefined4 *)(param_1 + 0x114));
  (**(code **)(*DAT_10562cc4 + 0x60))
            (DAT_10562cc4,uVar4,"name, total time, max time, max particles, allocated particles\n");
  piVar8 = *(int **)(param_1 + 0x8c);
  uVar6 = 0;
  if (*(short *)((int)piVar8 + 0x26) != 0) {
    do {
      iVar7 = *(int *)(*piVar8 + (uVar6 & 0xffff) * 4);
      if (*(int *)(iVar7 + 0x34c) != 0) {
        iVar2 = *DAT_10562cc4;
        uVar5 = FUN_102ca060((double)*(float *)(iVar7 + 0x340),(double)*(float *)(iVar7 + 0x348),
                             *(int *)(iVar7 + 0x34c),*(undefined4 *)(iVar7 + 0x220));
        (**(code **)(iVar2 + 0x60))(DAT_10562cc4,uVar4,"%s,%f,%f,%d,%d\n",uVar5);
      }
      piVar8 = *(int **)(param_1 + 0x8c);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)*(ushort *)((int)piVar8 + 0x26));
  }
  (**(code **)(*DAT_10562cc4 + 0x60))();
  piVar8 = (int *)(param_1 + 0xc);
  iStack_50 = 7;
  do {
    iVar7 = 0;
    if (0 < *piVar8) {
      do {
        iVar2 = *(int *)(piVar8[-3] + iVar7 * 4);
        fVar1 = *(float *)(iVar2 + 8);
        if (0.0 < fVar1) {
          iVar3 = *DAT_10562cc4;
          uVar5 = (**(code **)**(undefined4 **)(piVar8[-3] + iVar7 * 4))
                            ((double)fVar1,(double)*(float *)(iVar2 + 4));
          (**(code **)(iVar3 + 0x60))(DAT_10562cc4,uVar4,"%s,%f,%f\n",uVar5);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *piVar8);
    }
    piVar8 = piVar8 + 5;
    iStack_50 = iStack_50 + -1;
  } while (iStack_50 != 0);
  (**(code **)(DAT_10562cc4[1] + 0xc))();
  return;
}



void __thiscall FUN_1024cd80(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  }
  uVar2 = 0;
  if (*(short *)(*(int *)(param_1 + 0x8c) + 0x26) != 0) {
    do {
      iVar5 = *(int *)(**(int **)(param_1 + 0x8c) + (uVar2 & 0xffff) * 4);
      if (param_2 != '\0') {
        *(float *)(iVar5 + 0x340) = *(float *)(iVar5 + 0x344) + *(float *)(iVar5 + 0x340);
      }
      *(undefined4 *)(iVar5 + 0x344) = 0;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 0x26));
  }
  piVar4 = (int *)(param_1 + 0xc);
  iVar5 = 7;
  do {
    iVar3 = 0;
    if (0 < *piVar4) {
      do {
        if (param_2 != '\0') {
          iVar1 = *(int *)(piVar4[-3] + iVar3 * 4);
          *(float *)(iVar1 + 8) = *(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 8);
        }
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(piVar4[-3] + iVar1) + 0xc) = 0;
      } while (iVar3 < *piVar4);
    }
    piVar4 = piVar4 + 5;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_1024ce20(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_1024fe20();
        FUN_100012f0(iVar1);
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



void __fastcall FUN_1024cea0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      piVar1 = *(int **)(*param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x74))(1);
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



undefined4 * __thiscall FUN_1024cf10(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_2;
  if (param_3 != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_3 * 4);
    *param_1 = uVar1;
  }
  param_1[4] = *param_1;
  param_1[3] = 0;
  return param_1;
}



void __fastcall FUN_1024cf60(int param_1)

{
  void *_Src;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_3c;
  int local_30 [4];
  int local_20;
  int local_1c;
  int local_18 [4];
  int local_8;
  int local_4;
  
  local_30[0] = param_1 + 0x23c;
  local_30[1] = param_1 + 0x250;
  local_30[2] = param_1 + 0x264;
  local_30[3] = param_1 + 0x278;
  local_20 = param_1 + 0x28c;
  local_1c = param_1 + 0x2a0;
  local_18[0] = param_1 + 0x2c8;
  local_18[1] = param_1 + 0x2dc;
  local_18[2] = param_1 + 0x2f0;
  local_18[3] = param_1 + 0x304;
  local_8 = param_1 + 0x318;
  local_4 = param_1 + 0x32c;
  *(undefined4 *)(param_1 + 0x204) = 0;
  local_3c = 0;
  do {
    piVar2 = *(int **)((int)local_30 + local_3c);
    iVar3 = piVar2[3];
    iVar7 = 0;
    if (0 < iVar3) {
      piVar4 = *(int **)((int)local_18 + local_3c);
      do {
        iVar6 = piVar4[3];
        if (piVar4[1] < iVar6 + 1) {
          FUN_10227a50((iVar6 - piVar4[1]) + 1);
        }
        piVar4[3] = piVar4[3] + 1;
        iVar5 = (piVar4[3] - iVar6) + -1;
        piVar4[4] = *piVar4;
        if (0 < iVar5) {
          _Src = (void *)(*piVar4 + iVar6 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
        }
        puVar1 = (undefined4 *)(*piVar4 + iVar6 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(param_1 + 0x204);
        }
        iVar6 = (**(code **)(**(int **)(*piVar2 + iVar7 * 4) + 4))();
        iVar7 = iVar7 + 1;
        *(uint *)(param_1 + 0x204) = iVar6 + 0xf + *(int *)(param_1 + 0x204) & 0xfffffff0;
      } while (iVar7 < iVar3);
    }
    local_3c = local_3c + 4;
  } while (local_3c < 0x18);
  return;
}



void __fastcall FUN_1024d0c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  
  FUN_1024ac70();
  FUN_1024ac20();
  if (param_1[0x5e7] != 0) {
    FUN_100012f0(param_1[0x5e7]);
  }
  if (param_1[0x5e8] != 0) {
    FUN_100012f0(param_1[0x5e8]);
  }
  if (param_1[0x5e9] != 0) {
    FUN_100012f0(param_1[0x5e9]);
  }
  if (param_1[0x5d6] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[0x5d6] & 0xfffffffcU) - 4));
  }
  puVar3 = (uint *)(param_1 + 0x5d9);
  iVar2 = 4;
  do {
    if (*puVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((*puVar3 & 0xfffffffc) - 4))
      ;
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0x3f;
  piVar4 = param_1 + 0x5db;
  do {
    piVar1 = piVar4 + -7;
    piVar4 = piVar4 + -6;
    if (*piVar1 != 0) {
      FUN_100012f0(*piVar1);
    }
    if (*piVar4 != 0) {
      FUN_100012f0(*piVar4);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  piVar1 = (int *)param_1[0x10];
  piVar4 = param_1 + 0xe;
  if (piVar1 != (int *)0x0) {
    if ((int *)param_1[0xf] == (int *)0x0) {
      if ((int *)*piVar1 == piVar4) {
        iVar2 = *piVar4;
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
      }
    }
    else {
      *(int *)param_1[0xf] = *piVar4;
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = param_1[0xf];
      }
    }
    param_1[0xf] = 0;
    *piVar4 = 0;
    param_1[0x10] = 0;
  }
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    if ((int *)param_1[1] == (int *)0x0) {
      if ((int *)*piVar4 == param_1) {
        iVar2 = *param_1;
        *piVar4 = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
      }
    }
    else {
      *(int *)param_1[1] = *param_1;
      if (*param_1 != 0) {
        *(int *)(*param_1 + 4) = param_1[1];
        param_1[1] = 0;
        *param_1 = 0;
        param_1[2] = 0;
        return;
      }
    }
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}



undefined4 * __fastcall FUN_1024d220(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_102cb410(0,0x20,1);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}



void __thiscall FUN_1024d260(int param_1,int param_2,undefined1 param_3)

{
  FUN_100608e0(*(undefined4 *)(param_1 + param_2 * 0x14 + 0xc),&param_3);
  return;
}



uint __thiscall FUN_1024d280(uint param_1,byte param_2)

{
  FUN_1024d0c0();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((param_1 & 0xfffffffc) - 4));
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1024d2b0(int *param_1)

{
  if (*param_1 == 0xf) {
    return (undefined *)param_1[2];
  }
  if ((_DAT_1054ed34 & 1) == 0) {
    _DAT_1054ed34 = _DAT_1054ed34 | 1;
    _DAT_1054ed20 = 0;
    _DAT_1054ed24 = 0;
    _DAT_1054ed28 = 0;
    _DAT_1054ed2c = 0;
    _DAT_1054ed30 = 0;
    _atexit((_func_4879 *)&LAB_1036bfe0);
  }
  return &DAT_1054ed20;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1024d300(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_102b7a40(param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined *)FUN_1024d2b0();
    return puVar2;
  }
  if ((_DAT_1054ed4c & 1) == 0) {
    _DAT_1054ed4c = _DAT_1054ed4c | 1;
    _DAT_1054ed38 = 0;
    _DAT_1054ed3c = 0;
    _DAT_1054ed40 = 0;
    _DAT_1054ed44 = 0;
    _DAT_1054ed48 = 0;
    _atexit((_func_4879 *)&LAB_1036bfd0);
  }
  return &DAT_1054ed38;
}



void __thiscall FUN_1024d360(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  void *_Src;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *_Str2;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  int *local_10;
  
  piVar2 = (int *)FUN_102b7a40(param_2);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0xf)) {
    piVar2 = (int *)(PTR_DAT_104c2ee4 + param_3 * 0x14);
    iVar3 = FUN_1024d2b0();
    iVar3 = *(int *)(iVar3 + 0xc);
    param_2 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)FUN_102b7a40("functionName");
        if (piVar4 == (int *)0x0) {
          local_10 = (int *)&DAT_10372001;
        }
        else if (*piVar4 == 5) {
          local_10 = (int *)FUN_102c9f30();
        }
        else {
          local_10 = (int *)&DAT_10372001;
        }
        iVar7 = piVar2[3];
        iVar10 = 0;
        if (0 < iVar7) {
          do {
            _Str2 = (char *)(**(code **)**(undefined4 **)(*piVar2 + iVar10 * 4))();
            iVar5 = __stricmp((char *)local_10,_Str2);
            if (iVar5 == 0) {
              iVar7 = **(int **)(*piVar2 + iVar10 * 4);
              uVar6 = FUN_102b7780();
              piVar4 = (int *)(**(code **)(iVar7 + 4))(uVar6);
              iVar7 = (**(code **)(**(int **)(*local_10 + iVar10 * 4) + 8))();
              if (iVar7 != 0) {
                FUN_102b7aa0(piVar4,iVar7);
              }
              (**(code **)*piVar4)(param_1,param_3);
              uVar8 = (**(code **)(*piVar4 + 0x10))();
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar8;
              uVar11 = (**(code **)(*piVar4 + 0x14))();
              *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (uint)uVar11;
              *(uint *)(param_1 + 0x1c) =
                   *(uint *)(param_1 + 0x1c) | (uint)((ulonglong)uVar11 >> 0x20);
              switch(iVar3) {
              case 0:
              case 1:
                uVar8 = (**(code **)(*piVar4 + 0xc))();
                *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar8;
                uVar8 = (**(code **)(*piVar4 + 0x18))();
                *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar8;
                break;
              case 2:
              case 3:
                uVar8 = (**(code **)(*piVar4 + 0xc))();
                *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | uVar8;
              }
              uVar8 = (**(code **)(*piVar4 + 0x18))();
              uVar9 = (**(code **)(*piVar4 + 0x10))();
              if (((uVar8 | uVar9) & 0x800) != 0) {
                *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x800;
                *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x800;
              }
              iVar7 = param_5[3];
              if (param_5[1] < iVar7 + 1) {
                FUN_10227a50((iVar7 - param_5[1]) + 1);
              }
              param_5[3] = param_5[3] + 1;
              iVar10 = (param_5[3] - iVar7) + -1;
              param_5[4] = *param_5;
              if (0 < iVar10) {
                _Src = (void *)(*param_5 + iVar7 * 4);
                _memmove((void *)((int)_Src + 4),_Src,iVar10 * 4);
              }
              puVar1 = (undefined4 *)(*param_5 + iVar7 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = piVar4;
              }
              goto LAB_1024d58e;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
        }
        if (piVar2[3] != 0) {
          Warning("Didn\'t find particle function %s\n",local_10);
        }
LAB_1024d58e:
        param_2 = param_2 + 1;
      } while (param_2 < iVar3);
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1024d7c9)
// WARNING: Removing unreachable block (ram,0x1024d7bf)
// WARNING: Removing unreachable block (ram,0x1024d7e0)
// WARNING: Removing unreachable block (ram,0x1024d7e8)
// WARNING: Removing unreachable block (ram,0x1024d7f4)
// WARNING: Removing unreachable block (ram,0x1024d7d7)

undefined4 * __fastcall FUN_1024d5c0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  piVar1 = param_1 + 0xe;
  param_1[0xf] = 0;
  *piVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  puVar3 = param_1 + 0x456;
  iVar4 = 0x3f;
  do {
    *puVar3 = 0xbf800000;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  param_1[0x5de] = 0;
  *(byte *)(param_1 + 0x671) = *(byte *)(param_1 + 0x671) & 0x60;
  param_1[0x681] = 0;
  param_1[0x685] = 0;
  param_1[0x680] = 0;
  param_1[0x684] = 0;
  param_1[0x67b] = 0;
  param_1[0x676] = 0;
  param_1[0x67a] = 0;
  param_1[0x677] = 0;
  *(undefined1 *)((int)param_1 + 0x19c5) = 0;
  param_1[0x67c] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x19c6) = 0;
  param_1[0x686] = 0;
  param_1[0x66e] = 0;
  param_1[0x66f] = 0;
  param_1[0x67d] = 0;
  param_1[0x67e] = 0;
  param_1[0x67f] = 0;
  param_1[0x5e0] = 0;
  param_1[0x5e1] = 0;
  param_1[0x5e2] = 0;
  param_1[0x5e3] = 0;
  param_1[0x5e4] = 0;
  param_1[0x5e5] = 0;
  *(undefined1 *)(param_1 + 0x5df) = 0;
  _memset(param_1 + 0x16,0,0x1100);
  iVar4 = 0x40;
  puVar3 = param_1 + 0x1e;
  do {
    puVar3[-2] = 0;
    iVar4 = iVar4 + -1;
    *puVar3 = 0;
    puVar3[-1] = 0x3f800000;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0x3f800000;
    puVar3[4] = 0x3f800000;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3 = puVar3 + 0x11;
  } while (iVar4 != 0);
  _memset(param_1 + 0x60d,0,0x80);
  param_1[9] = 0;
  param_1[0x5eb] = 0;
  param_1[0x5ea] = 0;
  param_1[0x5ec] = 0;
  param_1[0x5e7] = 0;
  param_1[0x5e8] = 0;
  param_1[0x5e9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0x3d4ccccd;
  param_1[0x670] = 1;
  param_1[0x5d6] = 0;
  param_1[0x5d8] = 0;
  param_1[0x5d7] = 0;
  param_1[0x678] = 0;
  piVar2 = (int *)param_1[0x10];
  if (piVar2 != (int *)0x0) {
    if ((int *)param_1[0xf] == (int *)0x0) {
      if ((int *)*piVar2 == piVar1) {
        iVar4 = *piVar1;
        *piVar2 = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 4) = 0;
        }
      }
    }
    else {
      *(int *)param_1[0xf] = *piVar1;
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = param_1[0xf];
      }
    }
    param_1[0xf] = 0;
    *piVar1 = 0;
    param_1[0x10] = 0;
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  param_1[0x682] = 0;
  param_1[0x683] = 0;
  param_1[0x5e6] = 0;
  param_1[0x5d9] = 0;
  param_1[0x5da] = 0;
  param_1[0x5db] = 0;
  param_1[0x5dc] = 0;
  param_1[0x5dd] = 0;
  param_1[0x15] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_1024d860(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  
  iVar1 = (**(code **)(*DAT_10562ccc + 8))("VMaterialSystem079");
  if (iVar1 == 0) {
    Msg("CParticleSystemMgr compiled using an old IMaterialSystem\n");
    return 0;
  }
  if ((*(char *)(param_1 + 0x111) != '\0') && (_uStack00000000 != 0)) {
    *(int *)(param_1 + 0xf0) = _uStack00000000;
    *(undefined1 *)(param_1 + 0x111) = 0;
  }
  if (*(char *)(param_1 + 0x110) == '\0') {
    iVar1 = FUN_10001310(0x60);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1024d220();
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    FUN_100608e0(*(undefined4 *)(param_1 + 0x5c),&uStack00000000);
    *(undefined4 *)(param_1 + 0x108) = 0;
    iVar1 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (0x59 < iVar1) {
      iVar1 = FUN_102c7000(0x20);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102c7020("DepthWrite");
      }
      FUN_102c7fa0("$no_fullbright",1);
      FUN_102c7fa0("$model",0);
      FUN_102c7fa0("$alphatest",0);
      uVar2 = (**(code **)(*DAT_10562ccc + 0x118))("__particlesDepthWrite",uVar2);
      *(undefined4 *)(param_1 + 0x108) = uVar2;
    }
    FUN_102c1d60(0xbc614e);
    *(undefined1 *)(param_1 + 0x110) = 1;
  }
  *(undefined1 *)(param_1 + 0x113) = param_2;
  return 1;
}



int __thiscall FUN_1024d9a0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_102cb450(&param_2,param_2);
  uVar2 = param_2 & 0xffff;
  iVar1 = param_1[3];
  if ((iVar1 <= (int)uVar2) && (iVar1 < (int)(uVar2 + 1))) {
    FUN_1015baf0(iVar1,(uVar2 + 1) - iVar1,0);
  }
  return *param_1 + uVar2 * 4;
}



int __thiscall FUN_1024d9e0(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b950((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x28);
    _memmove((void *)((int)_Src + 0x28),_Src,iVar1 * 0x28);
  }
  if (*param_1 + param_2 * 0x28 != 0) {
    FUN_102ca400();
  }
  return param_2;
}



void __fastcall FUN_1024da50(int *param_1)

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



undefined4 __thiscall FUN_1024daf0(int *param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = param_2;
  psVar2 = (short *)FUN_102cb200(&param_2,param_2);
  if (*psVar2 == -1) {
    return 0;
  }
  FUN_102cb450(&param_2,uVar3);
  uVar3 = param_2 & 0xffff;
  iVar1 = param_1[3];
  if ((iVar1 <= (int)uVar3) && (iVar1 < (int)(uVar3 + 1))) {
    FUN_1015baf0(iVar1,(uVar3 + 1) - iVar1,0);
  }
  return *(undefined4 *)(*param_1 + uVar3 * 4);
}



void FUN_1024db50(void)

{
  FUN_1024daf0();
  return;
}



undefined4 FUN_1024db60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_1024daf0(param_1);
  if (iVar1 == 0) {
    Warning("Attempted to create unknown particle system type %s\n",param_1);
    return 0;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1a33);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    *(int *)((iVar2 + 0x13U & 0xfffffff0) - 4) = iVar2;
    uVar3 = FUN_1024d5c0();
  }
  FUN_1024e180(iVar1,param_1,param_2);
  return uVar3;
}



undefined4 __thiscall FUN_1024dbe0(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  undefined1 local_34 [2];
  undefined1 auStack_32 [50];
  
  uVar1 = param_2;
  if (*(char *)(param_1 + 0x112) == '\0') {
    return 0;
  }
  psVar2 = (short *)FUN_102cb200(&param_2,param_2);
  if (*psVar2 != -1) {
    puVar3 = (undefined4 *)FUN_1024d9a0(uVar1);
    return *puVar3;
  }
  uVar5 = 0;
  iVar4 = (**(code **)(*param_3 + 0x24))(0x10,local_34);
  if (iVar4 != 0) {
    FUN_102cc8d0(iVar4,unaff_EBX,8);
    iVar4 = FUN_10001310(900);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_1024fe80(local_34 + -4);
    }
    FUN_1000c030();
  }
  puVar3 = (undefined4 *)FUN_1024d9a0(uVar1);
  *puVar3 = uVar5;
  return uVar5;
}



undefined4 FUN_1024dca0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  char unaff_SI;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  piVar3 = (int *)(**(code **)(iVar1 + 0x2c))("$basetexture",&param_1,1);
  if ((unaff_SI != '\0') && (piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar3 + 0x44))();
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)*piVar3)();
      if (piVar3 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar3 + 0x3c))();
        if (cVar2 == '\0') {
          uVar4 = (**(code **)*piVar3)(piVar3);
          uVar4 = FUN_1024dbe0(uVar4,piVar3);
          return uVar4;
        }
      }
    }
  }
  return 0;
}



void __fastcall FUN_1024dd20(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x28;
    do {
      piVar1 = (int *)(iVar2 + 0x10 + *param_1);
      if (-1 < *(int *)(iVar2 + 0x18 + *param_1)) {
        if (*piVar1 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
          *piVar1 = 0;
        }
        piVar1[1] = 0;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x28;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



void __fastcall FUN_1024dd90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 0x352) & 1) == 0) {
    *(byte *)(param_1 + 0x352) = *(byte *)(param_1 + 0x352) | 1;
    FUN_10283a30(param_1 + 0x38,"Other textures",1);
    iVar3 = *(int *)(param_1 + 0x2c0);
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        if (*(char *)(iVar4 + 0x20 + *(int *)(param_1 + 0x2b4)) == '\0') {
          iVar2 = FUN_1024b9f0(iVar4 + *(int *)(param_1 + 0x2b4));
        }
        else {
          uVar1 = FUN_102c9f30();
          iVar2 = FUN_1024daf0(uVar1);
        }
        if (iVar2 != 0) {
          FUN_1024dd90();
        }
        iVar4 = iVar4 + 0x28;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



void __fastcall FUN_1024de30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 0x352) & 1) != 0) {
    *(byte *)(param_1 + 0x352) = *(byte *)(param_1 + 0x352) & 0xfe;
    FUN_10283770();
    iVar3 = *(int *)(param_1 + 0x2c0);
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x2b4) + iVar4;
        if (*(char *)(iVar1 + 0x20) == '\0') {
          iVar1 = FUN_1024b9f0(iVar1);
        }
        else {
          uVar2 = FUN_102c9f30();
          iVar1 = FUN_1024daf0(uVar2);
        }
        if (iVar1 != 0) {
          FUN_1024de30();
        }
        iVar4 = iVar4 + 0x28;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



void __fastcall FUN_1024dec0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = FUN_1024d300("children");
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_102b7a40("child");
      if (piVar3 == (int *)0x0) {
        DAT_1054ed1c = 0;
        piVar3 = &DAT_1054ed1c;
      }
      else if (*piVar3 == 1) {
        piVar3 = (int *)piVar3[2];
      }
      else {
        DAT_1054ed14 = 0;
        piVar3 = &DAT_1054ed14;
      }
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        pcVar4 = (char *)FUN_102b7740();
        iVar5 = __stricmp(pcVar4,"DmeParticleSystemDefinition");
        if (iVar5 == 0) {
          piVar8 = (int *)(param_1 + 0x2b4);
          iVar5 = FUN_1024d9e0(*(undefined4 *)(param_1 + 0x2c0));
          iVar5 = iVar5 * 0x28;
          FUN_102b7aa0(*piVar8 + iVar5,DAT_1054ebf0);
          piVar3 = (int *)FUN_102b7a40("preventNameBasedLookup");
          if (piVar3 == (int *)0x0) {
            DAT_1054ed18 = 0;
            pcVar4 = &DAT_1054ed18;
          }
          else if (*piVar3 == 4) {
            pcVar4 = (char *)piVar3[2];
          }
          else {
            DAT_1054ed10 = 0;
            pcVar4 = &DAT_1054ed10;
          }
          *(bool *)(iVar5 + 0x20 + *piVar8) = *pcVar4 == '\0';
          if (*(char *)(iVar5 + 0x20 + *piVar8) == '\0') {
            uVar6 = FUN_102b7780(*piVar8 + iVar5);
            FUN_102cef90(uVar6);
          }
          else {
            uVar6 = FUN_102b7df0();
            FUN_102ca0c0(uVar6);
          }
          FUN_1024f840(iVar1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  return;
}



void __thiscall FUN_1024e030(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_102b7df0();
  FUN_102ca0c0(uVar1);
  uVar1 = FUN_102b7780(param_1 + 0x208);
  FUN_102cef90(uVar1);
  FUN_102b7aa0(param_1,DAT_1054ebf4);
  if (*(int *)(param_1 + 4) < 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x220) < 1) {
    *(undefined4 *)(param_1 + 0x220) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x220) * DAT_104c2ee8;
  *(int *)(param_1 + 0x220) = iVar2;
  if (4999 < iVar2) {
    iVar2 = 5000;
  }
  *(int *)(param_1 + 0x220) = iVar2;
  if (0.0 < *(float *)(param_1 + 0x1c4)) {
    uVar3 = __allshl();
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (uint)uVar3;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | (uint)((ulonglong)uVar3 >> 0x20);
  }
  FUN_1024d360("renderers",0,param_2,param_1 + 0x250);
  FUN_1024d360("operators",1,param_2,param_1 + 0x23c);
  FUN_1024d360("initializers",2,param_2,param_1 + 0x264);
  FUN_1024d360("emitters",3,param_2,param_1 + 0x278);
  FUN_1024dec0(param_2);
  FUN_1024d360("forces",5,param_2,param_1 + 0x28c);
  FUN_1024d360("constraints",6,param_2,param_1 + 0x2a0);
  FUN_1024cf60();
  return;
}



void __thiscall FUN_1024e180(int *param_1,int *param_2,float param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  uint uStack_38;
  int *local_34;
  int local_28 [2];
  int *local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  
  local_28[0] = 0;
  local_20 = param_2;
  if (param_2 != (int *)0x0) {
    local_28[0] = *param_2;
    if (local_28[0] != 0) {
      *(int **)(local_28[0] + 4) = local_28;
    }
    *param_2 = (int)local_28;
  }
  local_28[1] = 0;
  piVar7 = param_1 + 0xe;
  if ((int *)param_1[0x10] != param_2) {
    if ((int *)param_1[0x10] != (int *)0x0) {
      FUN_1024c480(piVar7);
      param_1[0x10] = 0;
    }
    param_1[0x10] = (int)param_2;
    if (param_2 != (int *)0x0) {
      *piVar7 = *param_2;
      if (*param_2 != 0) {
        *(int **)(*param_2 + 4) = piVar7;
      }
      param_1[0xf] = 0;
      *param_2 = (int)piVar7;
    }
  }
  if (local_20 != (int *)0x0) {
    FUN_1024c480(local_28);
  }
  param_1[0x685] = 0;
  param_1[0x684] = *(int *)(param_1[0x10] + 0x140);
  *(int **)(param_1[0x10] + 0x140) = param_1;
  if (param_1[0x684] != 0) {
    *(int **)(param_1[0x684] + 0x1a14) = param_1;
  }
  FUN_102499d0(param_2);
  if ((*(byte *)((int)param_2 + 0x352) & 1) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_2[0x4f];
  }
  piVar7 = (int *)FUN_1024dca0(iVar6);
  if ((int *)param_1[2] != piVar7) {
    if ((int *)param_1[2] != (int *)0x0) {
      FUN_1024c480(param_1);
      param_1[2] = 0;
    }
    param_1[2] = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      *param_1 = *piVar7;
      if (*piVar7 != 0) {
        *(int **)(*piVar7 + 4) = param_1;
      }
      param_1[1] = 0;
      *piVar7 = (int)param_1;
    }
  }
  *(byte *)(param_1 + 0x671) =
       *(byte *)(param_1 + 0x671) ^ (param_4 != 0 ^ *(byte *)(param_1 + 0x671)) & 1;
  if ((*(byte *)(param_1 + 0x671) & 1) == 0) {
    param_1[0x678] = (int)param_1;
    iVar6 = Plat_MSTime();
    param_1[0x678] = param_1[0x678] + iVar6;
  }
  else {
    param_1[0x678] = param_4;
  }
  puVar1 = (undefined4 *)param_1[0x66d];
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x6c) = 0;
  *(undefined4 *)(iVar6 + 0x68) = 0;
  *(undefined4 *)(iVar6 + 100) = 0;
  *(undefined4 *)(iVar6 + 0x60) = 0;
  *(undefined4 *)(iVar6 + 0x7c) = 0;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 0x74) = 0;
  *(undefined4 *)(iVar6 + 0x70) = 0;
  *(undefined4 *)(iVar6 + 0x8c) = 0;
  *(undefined4 *)(iVar6 + 0x88) = 0;
  *(undefined4 *)(iVar6 + 0x84) = 0;
  *(undefined4 *)(iVar6 + 0x80) = 0;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x3c) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x38) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x30) = 0x3f800000;
  iVar6 = param_2[0x76];
  iVar10 = param_1[0x66d];
  *(int *)(iVar10 + 0x9c) = iVar6;
  *(int *)(iVar10 + 0x98) = iVar6;
  *(int *)(iVar10 + 0x94) = iVar6;
  *(int *)(iVar10 + 0x90) = iVar6;
  iVar6 = param_2[0x77];
  iVar10 = param_1[0x66d];
  *(int *)(iVar10 + 0xcc) = iVar6;
  *(int *)(iVar10 + 200) = iVar6;
  *(int *)(iVar10 + 0xc4) = iVar6;
  *(int *)(iVar10 + 0xc0) = iVar6;
  iVar6 = param_2[0x78];
  iVar10 = param_1[0x66d];
  *(int *)(iVar10 + 0xfc) = iVar6;
  *(int *)(iVar10 + 0xf8) = iVar6;
  *(int *)(iVar10 + 0xf4) = iVar6;
  *(int *)(iVar10 + 0xf0) = iVar6;
  iVar6 = param_1[0x66d];
  fVar11 = (float)*(byte *)(param_2 + 0x75) * 0.003921569;
  fVar3 = (float)*(byte *)((int)param_2 + 0x1d5) * 0.003921569;
  *(float *)(iVar6 + 300) = fVar11;
  *(float *)(iVar6 + 0x128) = fVar11;
  *(float *)(iVar6 + 0x124) = fVar11;
  *(float *)(iVar6 + 0x120) = fVar11;
  *(float *)(iVar6 + 0x13c) = fVar3;
  *(float *)(iVar6 + 0x138) = fVar3;
  *(float *)(iVar6 + 0x134) = fVar3;
  *(float *)(iVar6 + 0x130) = fVar3;
  *(float *)(iVar6 + 0x14c) = fVar3;
  *(float *)(iVar6 + 0x148) = fVar3;
  *(float *)(iVar6 + 0x144) = fVar3;
  *(float *)(iVar6 + 0x140) = fVar3;
  iVar6 = param_1[0x66d];
  fVar11 = (float)*(byte *)((int)param_2 + 0x1d7) * 0.003921569;
  *(float *)(iVar6 + 0x15c) = fVar11;
  *(float *)(iVar6 + 0x158) = fVar11;
  *(float *)(iVar6 + 0x154) = fVar11;
  *(float *)(iVar6 + 0x150) = fVar11;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x18c) = 0;
  *(undefined4 *)(iVar6 + 0x188) = 0;
  *(undefined4 *)(iVar6 + 0x184) = 0;
  *(undefined4 *)(iVar6 + 0x180) = 0;
  iVar6 = param_1[0x66d];
  fVar11 = (float)param_2[0x79];
  *(float *)(iVar6 + 0x1bc) = fVar11;
  *(float *)(iVar6 + 0x1b8) = fVar11;
  *(float *)(iVar6 + 0x1b4) = fVar11;
  *(float *)(iVar6 + 0x1b0) = fVar11;
  iVar6 = param_1[0x66d];
  fVar11 = (float)param_2[0x7a];
  *(float *)(iVar6 + 0x27c) = fVar11;
  *(float *)(iVar6 + 0x278) = fVar11;
  *(float *)(iVar6 + 0x274) = fVar11;
  *(float *)(iVar6 + 0x270) = fVar11;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x1ec) = 0x3dcccccd;
  *(undefined4 *)(iVar6 + 0x1e8) = 0x3dcccccd;
  *(undefined4 *)(iVar6 + 0x1e4) = 0x3dcccccd;
  *(undefined4 *)(iVar6 + 0x1e0) = 0x3dcccccd;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x21c) = 0;
  *(undefined4 *)(iVar6 + 0x218) = 0;
  *(undefined4 *)(iVar6 + 0x214) = 0;
  *(undefined4 *)(iVar6 + 0x210) = 0;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x24c) = 0;
  *(undefined4 *)(iVar6 + 0x248) = 0;
  *(undefined4 *)(iVar6 + 0x244) = 0;
  *(undefined4 *)(iVar6 + 0x240) = 0;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x30c) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x308) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x304) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x300) = 0x3f800000;
  iVar6 = param_1[0x66d];
  *(undefined4 *)(iVar6 + 0x3fc) = 0;
  *(undefined4 *)(iVar6 + 0x3f8) = 0;
  *(undefined4 *)(iVar6 + 0x3f4) = 0;
  *(undefined4 *)(iVar6 + 0x3f0) = 0;
  *(undefined4 *)(iVar6 + 0x40c) = 0;
  *(undefined4 *)(iVar6 + 0x408) = 0;
  *(undefined4 *)(iVar6 + 0x404) = 0;
  *(undefined4 *)(iVar6 + 0x400) = 0;
  *(undefined4 *)(iVar6 + 0x41c) = 0;
  *(undefined4 *)(iVar6 + 0x418) = 0;
  *(undefined4 *)(iVar6 + 0x414) = 0;
  *(undefined4 *)(iVar6 + 0x410) = 0;
  param_1[9] = (int)-param_3;
  iVar6 = param_1[9];
  param_1[4] = iVar6;
  param_1[5] = iVar6;
  param_1[6] = iVar6;
  param_1[7] = iVar6;
  if (*(int *)(param_1[0x10] + 0x204) != 0) {
    iVar6 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(*(int *)(param_1[0x10] + 0x204) + 0x13);
    if (iVar6 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = iVar6 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar6;
    }
    param_1[0x5d6] = uVar9;
  }
  iVar6 = param_1[0x10];
  local_28[0] = iVar6 + 0x23c;
  local_28[1] = iVar6 + 0x250;
  param_1[0xd] = (int)(*(float *)(PTR_DAT_104c2ee4 + 0x10c) + (float)param_2[0x87]);
  local_20 = (int *)(iVar6 + 0x264);
  local_1c = iVar6 + 0x278;
  local_34 = (int *)(iVar6 + 0x2c8);
  local_18 = iVar6 + 0x28c;
  iStack_14 = iVar6 + 0x2a0;
  uStack_38 = 0;
  do {
    piVar7 = (int *)local_28[uStack_38];
    iVar6 = piVar7[3];
    iVar10 = 0;
    if (0 < iVar6) {
      do {
        (**(code **)(**(int **)(*piVar7 + iVar10 * 4) + 8))
                  (param_1,*(int *)(*local_34 + iVar10 * 4) + param_1[0x5d6]);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar6);
    }
    local_34 = local_34 + 5;
    uStack_38 = uStack_38 + 1;
  } while (uStack_38 < 6);
  param_1[0x66e] = param_2[6];
  param_1[0x66f] = param_2[7];
  uStack_38 = param_2[0xb0];
  if (0 < (int)uStack_38) {
    local_34 = (int *)0x0;
    do {
      if (param_4 != 0) {
        param_4 = param_4 + 0x81;
      }
      iVar6 = (int)local_34 + param_2[0xad];
      fVar11 = *(float *)((int)local_34 + 0x24 + param_2[0xad]) - (float)param_1[9];
      if (*(char *)(iVar6 + 0x20) == '\0') {
        iVar6 = FUN_1024eae0(iVar6,fVar11,param_4);
      }
      else {
        iVar6 = param_4;
        uVar8 = FUN_102c9f30();
        iVar6 = FUN_1024db60(uVar8,fVar11,iVar6);
      }
      if (iVar6 != 0) {
        *(int **)(iVar6 + 0x1774) = param_1;
        *(undefined4 *)(iVar6 + 0x175c) = 0;
        iVar10 = param_1[0x5de];
        if (iVar10 == 0) {
          param_1[0x5de] = iVar6;
        }
        else {
          iVar2 = *(int *)(iVar10 + 0x175c);
          while (iVar2 != 0) {
            iVar10 = *(int *)(iVar10 + 0x175c);
            iVar2 = *(int *)(iVar10 + 0x175c);
          }
          *(int *)(iVar10 + 0x175c) = iVar6;
          *(int *)(iVar6 + 0x1760) = iVar10;
        }
        param_1[0x66e] = param_1[0x66e] | *(uint *)(iVar6 + 0x19b8);
        param_1[0x66f] = param_1[0x66f] | *(uint *)(iVar6 + 0x19bc);
      }
      local_34 = (int *)((int)local_34 + 0x28);
      uStack_38 = uStack_38 + -1;
    } while (uStack_38 != 0);
  }
  iVar6 = param_1[0x10];
  if (iVar6 == 0) {
LAB_1024e772:
    cVar4 = '\0';
  }
  else {
    if ((*(byte *)(iVar6 + 0x352) & 1) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar6 + 0x13c);
    }
    cVar4 = (**(code **)(*piVar7 + 0x44))();
    if (cVar4 == '\0') {
      for (iVar6 = param_1[0x5de]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
        if ((*(byte *)(iVar6 + 0x19c4) & 8) != 0) goto LAB_1024e74c;
      }
      goto LAB_1024e772;
    }
LAB_1024e74c:
    cVar4 = '\x01';
  }
  *(byte *)(param_1 + 0x671) =
       *(byte *)(param_1 + 0x671) ^ (cVar4 * '\b' ^ *(byte *)(param_1 + 0x671)) & 8;
  iVar6 = param_1[0x10];
  if (iVar6 == 0) {
LAB_1024e825:
    cVar4 = '\0';
  }
  else {
    if ((*(byte *)(iVar6 + 0x352) & 1) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar6 + 0x13c);
    }
    cVar4 = (**(code **)(*piVar7 + 0x44))();
    if (cVar4 == '\0') {
      for (iVar6 = param_1[0x5de]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
        if ((*(byte *)(iVar6 + 0x19c4) & 8) != 0) goto LAB_1024e7d4;
      }
      goto LAB_1024e825;
    }
LAB_1024e7d4:
    iVar6 = param_1[0x10];
    if (iVar6 == 0) goto LAB_1024e825;
    if ((*(byte *)(iVar6 + 0x352) & 1) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar6 + 0x13c);
    }
    cVar4 = (**(code **)(*piVar7 + 0x44))();
    if (cVar4 != '\0') {
      iVar6 = param_1[0x5de];
      if (iVar6 != 0) {
        do {
          cVar4 = FUN_1024ada0();
          if (cVar4 != '\0') goto LAB_1024e7fb;
          iVar6 = *(int *)(iVar6 + 0x175c);
        } while (iVar6 != 0);
      }
      goto LAB_1024e825;
    }
LAB_1024e7fb:
    cVar4 = '\x01';
  }
  *(byte *)(param_1 + 0x671) =
       *(byte *)(param_1 + 0x671) ^ (cVar4 << 4 ^ *(byte *)(param_1 + 0x671)) & 0x10;
  cVar4 = FUN_1024c4d0();
  *(byte *)(param_1 + 0x671) = cVar4 << 7 | *(byte *)(param_1 + 0x671) & 0x7f;
  if (param_1[0x10] != 0) {
    uVar5 = (**(code **)(**(int **)(param_1[0x10] + 0x13c) + 0x60))(0);
    *(undefined1 *)((int)param_1 + 0x19c5) = uVar5;
    uVar5 = (**(code **)(**(int **)(param_1[0x10] + 0x13c) + 100))(0);
    *(undefined1 *)((int)param_1 + 0x19c6) = uVar5;
  }
  for (iVar6 = param_1[0x5de]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
    FUN_1024ad40();
  }
  if (param_1[0x10] == 0) {
LAB_1024e8e2:
    cVar4 = '\0';
  }
  else {
    cVar4 = (**(code **)(**(int **)(param_1[0x10] + 0x13c) + 0x60))(0);
    if (cVar4 == '\0') {
      for (iVar6 = param_1[0x5de]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
        if ((*(byte *)(iVar6 + 0x19c4) & 0x20) != 0) goto LAB_1024e8c0;
      }
      goto LAB_1024e8e2;
    }
LAB_1024e8c0:
    cVar4 = '\x01';
  }
  *(byte *)(param_1 + 0x671) =
       *(byte *)(param_1 + 0x671) ^ (cVar4 << 5 ^ *(byte *)(param_1 + 0x671)) & 0x20;
  if (param_1[0x10] != 0) {
    cVar4 = (**(code **)(**(int **)(param_1[0x10] + 0x13c) + 100))(0);
    if (cVar4 != '\0') {
LAB_1024e913:
      cVar4 = '\x01';
      goto LAB_1024e935;
    }
    for (iVar6 = param_1[0x5de]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
      if ((*(byte *)(iVar6 + 0x19c4) & 0x40) != 0) goto LAB_1024e913;
    }
  }
  cVar4 = '\0';
LAB_1024e935:
  *(byte *)(param_1 + 0x671) =
       *(byte *)(param_1 + 0x671) ^ (cVar4 << 6 ^ *(byte *)(param_1 + 0x671)) & 0x40;
  return;
}



bool __thiscall FUN_1024e950(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    Warning("Particlelib: Missing precache for particle system type \"%s\"!\n","unknown");
    iVar1 = FUN_1024daf0("error");
    if (iVar1 != 0) {
      param_2 = iVar1;
    }
  }
  FUN_1024e180(param_2,0,0);
  return *(int *)(param_1 + 0x40) != 0;
}



uint FUN_1024e9b0(int param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_1024daf0(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_1024e950(iVar1);
      return uVar2;
    }
    in_EAX = Warning("Attempted to create unknown particle system type \"%s\"!\n",param_1);
  }
  return in_EAX & 0xffffff00;
}



void FUN_1024ea00(char *param_1)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_1024daf0(param_1);
    if (iVar1 == 0) {
      Warning("Attemped to precache unknown particle system \"%s\"!\n",param_1);
      return;
    }
    FUN_1024dd90();
  }
  return;
}



void __fastcall FUN_1024ea40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x8c) + 0x58);
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_1024de30();
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 0x26);
  iVar2 = 0;
  if (uVar3 != 0) {
    do {
      FUN_1024de30();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar3);
  }
  FUN_1024ce20();
  FUN_102cb2b0();
  return;
}



undefined4 FUN_1024eae0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_100 [256];
  
  cVar1 = FUN_102cf060(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_1024b9f0(param_1);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1a33);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        *(int *)((iVar3 + 0x13U & 0xfffffff0) - 4) = iVar3;
        uVar4 = FUN_1024d5c0();
      }
      FUN_1024e180(iVar2,param_1,param_2);
      return uVar4;
    }
    FUN_102cef40(param_1,local_100,0x100);
    Warning("Attempted to create unknown particle system id %s\n",local_100);
  }
  return 0;
}



void __thiscall FUN_1024eba0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = param_2;
  iVar2 = *(int *)(param_2 + 0x40);
  if (iVar2 != 0) {
    if ((*(byte *)(iVar2 + 0x352) & 1) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar2 + 0x13c);
    }
    cVar4 = (**(code **)(*piVar5 + 0x44))();
    if (cVar4 == '\0') {
      fVar1 = *(float *)(*(int *)(iVar3 + 0x40) + 0x21c) + *(float *)(PTR_DAT_104c2ee4 + 0x10c);
      if (fVar1 < *(float *)(iVar3 + 0x34)) {
        fVar1 = *(float *)(iVar3 + 0x34);
      }
      *(float *)(iVar3 + 0x34) = fVar1;
      iVar2 = *(int *)(param_1 + 0x100);
      iVar6 = 0;
      if (0 < iVar2) {
        piVar5 = *(int **)(param_1 + 0xf4);
        do {
          if ((*(byte *)(*(int *)(iVar3 + 0x40) + 0x352) & 1) == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = *(int *)(*(int *)(iVar3 + 0x40) + 0x13c);
          }
          if (iVar8 == *piVar5) break;
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 6;
        } while (iVar6 < iVar2);
      }
      if (iVar6 == iVar2) {
        iVar6 = FUN_1013b680(*(undefined4 *)(param_1 + 0x100));
        if ((*(byte *)(*(int *)(iVar3 + 0x40) + 0x352) & 1) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x13c);
        }
        *(undefined4 *)(*(int *)(param_1 + 0xf4) + iVar6 * 0x18) = uVar7;
      }
      FUN_100608e0(*(undefined4 *)(*(int *)(param_1 + 0xf4) + iVar6 * 0x18 + 0x10),&param_2);
      for (iVar2 = *(int *)(iVar3 + 0x1778); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x175c)) {
        FUN_1024eba0(iVar2);
      }
    }
  }
  return;
}



void __thiscall FUN_1024ecc0(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iVar11;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int aiStack_8 [2];
  
  FUN_102e1890();
  iVar5 = param_2 * 0x18;
  local_20 = iVar5;
  uVar1 = (**(code **)(*param_3 + 0x204))(*(undefined4 *)(iVar5 + *(int *)(param_1 + 0xf4)));
  uVar2 = (**(code **)(*param_3 + 0x208))();
  iVar3 = FUN_102e16b0(param_4[3]);
  piVar7 = (int *)(*param_4 + iVar3 * 0x1c);
  *piVar7 = 0;
  piVar7[1] = 0;
  local_20 = *(int *)(iVar5 + 0x10 + *(int *)(unaff_EBX + 0xf4));
  param_2 = 0;
  if (0 < local_20) {
    do {
      iVar3 = *(int *)(*(int *)(iVar5 + 4 + *(int *)(unaff_EBX + 0xf4)) + param_2 * 4);
      if (*(int *)(iVar3 + 0x40) != 0) {
        iVar4 = *(int *)(*(int *)(iVar3 + 0x40) + 0x25c);
        iVar11 = 0;
        iStack_28 = iVar4;
        if (0 < iVar4) {
          do {
            iVar6 = 0;
            if (0 < *(int *)(iVar3 + 0x28)) {
              do {
                iStack_1c = iVar3;
                uVar10 = FUN_1024bab0(iVar11);
                piStack_18 = (int *)uVar10;
                uStack_14 = FUN_1024bad0((int)((ulonglong)uVar10 >> 0x20));
                iStack_10 = iVar6;
                iStack_c = (**(code **)(*(int *)uVar10 + 0x30))
                                     (iVar3,uStack_14,iVar6,uVar1,uVar2,aiStack_8,&iStack_2c);
                iVar6 = iVar6 + iStack_c;
                if (iStack_c < 1) {
                  if (*piVar7 == 0) break;
                  iVar5 = FUN_102e16b0(param_3[3]);
                  piVar7 = (int *)(*param_3 + iVar5 * 0x1c);
                  *piVar7 = 0;
                  piVar7[1] = 0;
                }
                else {
                  *piVar7 = *piVar7 + aiStack_8[0];
                  piVar7[1] = piVar7[1] + iStack_2c;
                  FUN_10080040(piVar7[5],&iStack_1c);
                }
              } while (iVar6 < *(int *)(iVar3 + 0x28));
              iVar4 = iStack_28;
              iVar5 = iStack_24;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar4);
          param_4 = param_3;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < local_20);
  }
  if ((*piVar7 < 1) || (piVar7[1] < 1)) {
    iVar3 = (param_4[3] + -1) * 0x1c;
    iVar5 = *(int *)(iVar3 + 0x10 + *param_4);
    piVar7 = (int *)(iVar3 + 8 + *param_4);
    piVar7[3] = 0;
    if (-1 < iVar5) {
      if (*piVar7 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar7);
        *piVar7 = 0;
      }
      piVar7[1] = 0;
    }
    iVar5 = *piVar7;
    piVar7[4] = iVar5;
    if (-1 < piVar7[2]) {
      if (iVar5 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
        *piVar7 = 0;
      }
      piVar7[1] = 0;
    }
    if (0 < param_4[3]) {
      puVar8 = (undefined4 *)(*param_4 + -0x1c + param_4[3] * 0x1c);
      puVar9 = (undefined4 *)(iVar3 + *param_4);
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      param_4[3] = param_4[3] + -1;
    }
  }
  return;
}



int __fastcall FUN_1024ef40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 6;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_102cb410(0,0x20,1);
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined ***)(param_1 + 0xf0) = &PTR_vftable_104c6f9c;
  *(undefined1 *)(param_1 + 0x111) = 1;
  *(undefined1 *)(param_1 + 0x112) = 1;
  *(undefined1 *)(param_1 + 0x113) = 1;
  return param_1;
}



void __fastcall FUN_1024eff0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iStack_21c;
  int *piStack_218;
  int iStack_214;
  int iStack_20c;
  int *local_208;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  int *piStack_1f8;
  int iStack_1f4;
  undefined1 auStack_1f0 [4];
  int local_1ec;
  undefined4 uStack_148;
  int *piStack_13c;
  undefined4 uStack_138;
  char cStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int *piStack_120;
  undefined4 uStack_118;
  undefined4 uStack_bc;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  int *piStack_58;
  int iStack_4c;
  char cStack_4;
  
  iVar5 = param_1[0x40];
  if (iVar5 != 0) {
    local_208 = param_1;
    local_1ec = iVar5;
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleSystemMgr::DrawRenderCache",0,
               "Particle/Effect_Rendering",false,4);
    piVar3 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*piVar3 + 0x50))(10);
    (**(code **)(*piVar3 + 0x54))();
    (**(code **)(*piVar3 + 0x7c))();
    uStack_204 = 8;
    iStack_200 = 0;
    iStack_20c = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xe0);
    iStack_200 = 0;
    iVar11 = 0;
    piVar8 = piVar3;
    iStack_1fc = iStack_20c;
    if (0 < iVar5) {
      iStack_21c = 0;
      do {
        if (((int *)(iStack_21c + param_1[0x3d]))[4] != 0) {
          if (cStack_4 == '\0') {
            iVar5 = *(int *)(iStack_21c + param_1[0x3d]);
          }
          else {
            iVar5 = param_1[0x42];
          }
          FUN_1024ecc0(iVar11,piVar8,&iStack_20c);
          iVar10 = iStack_200;
          if (iStack_200 != 0) {
            (**(code **)(*piVar8 + 0x24))(iVar5,0);
            FUN_1001e2e0();
            piVar4 = (int *)(**(code **)(*piVar8 + 0xe0))(1,0,0,0);
            piStack_1f8 = piVar4;
            if (0 < iVar10) {
              piVar6 = (int *)(iStack_20c + 0x14);
              iStack_214 = iStack_200;
              do {
                iVar10 = 0;
                FUN_10083ea0(piVar4,2,piVar6[-5],piVar6[-4]);
                iVar5 = *piVar6;
                if (0 < iVar5) {
                  iVar7 = 0;
                  do {
                    iVar1 = piVar6[-3];
                    puVar9 = (undefined4 *)(iVar1 + iVar7);
                    (**(code **)(**(int **)(iVar1 + 4 + iVar7) + 0x2c))
                              (*puVar9,puVar9[2],piStack_218,auStack_1f0,iVar10,
                               *(undefined4 *)(iVar1 + 0xc + iVar7),
                               *(undefined4 *)(iVar1 + 0x10 + iVar7));
                    iVar10 = iVar10 + puVar9[5];
                    iVar7 = iVar7 + 0x18;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                  piVar8 = piStack_218;
                  piVar4 = piStack_1f8;
                }
                if (cStack_134 != '\0') {
                  switch(uStack_138) {
                  case 4:
                    iVar5 = iStack_4c * 2 + -2;
                    break;
                  case 5:
                    iVar5 = iStack_4c * 2;
                    break;
                  case 6:
                    iVar5 = iStack_4c * 3 + -6;
                    break;
                  case 7:
                    iVar5 = (int)(iStack_4c * 6 + (iStack_4c * 6 >> 0x1f & 3U)) >> 2;
                    break;
                  case 8:
                    iVar5 = 0;
                    break;
                  default:
                    iVar5 = iStack_4c;
                  }
                  FUN_1001e1c0(uStack_138,iVar5);
                }
                (**(code **)(*piStack_13c + 0x50))(iStack_4c,uStack_118,auStack_1f0);
                uStack_12c = 0;
                uStack_128 = 0;
                uStack_5c = 0;
                uStack_64 = 0;
                uStack_bc = 0xffffffff;
                uStack_148 = 0;
                (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
                piVar6 = piVar6 + 7;
                iStack_214 = iStack_214 + -1;
              } while (iStack_214 != 0);
            }
            if ((piStack_58 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_58 + 8))(), cVar2 != '\0')) {
              (**(code **)(*piStack_58 + 0x10))();
            }
            if ((piStack_120 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_120 + 8))(), cVar2 != '\0')) {
              (**(code **)(*piStack_120 + 0x10))();
            }
            param_1 = piVar3;
          }
        }
        iVar11 = iVar11 + 1;
        iStack_21c = iStack_21c + 0x18;
      } while (iVar11 < iStack_1f4);
    }
    iVar5 = param_1[0x40];
    if (0 < iVar5) {
      iVar11 = 0;
      do {
        iVar10 = param_1[0x3d] + iVar11;
        iVar11 = iVar11 + 0x18;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar10 + 0x10) = 0;
      } while (iVar5 != 0);
    }
    (**(code **)(*piVar8 + 0x50))(10);
    (**(code **)(*piVar8 + 0x58))();
    FUN_102e1890();
    if ((-1 < (int)local_208) && (piVar3 != (int *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3);
    }
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __fastcall FUN_1024f3a0(int *param_1)

{
  int iVar1;
  
  FUN_1024dd20();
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



undefined4 * __fastcall FUN_1024f400(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_10283af0(0,0,1);
  param_1[0x75] = 0;
  FUN_102ca400();
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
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
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  *(byte *)((int)param_1 + 0x352) = *(byte *)((int)param_1 + 0x352) & 0xfc;
  param_1[0xd0] = 0;
  param_1[3] = 0;
  param_1[0xd2] = 0;
  param_1[2] = 0;
  param_1[0x71] = 0;
  param_1[5] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)((int)param_1 + 0x351) = 0;
  param_1[0x72] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x74] = 0;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  *(undefined1 *)((int)param_1 + 0x202) = 1;
  return param_1;
}



void __fastcall FUN_1024f610(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_1024ba40();
  FUN_1024cea0();
  FUN_1024cea0();
  FUN_1024cea0();
  FUN_1024cea0();
  FUN_1024cea0();
  FUN_1024cea0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_1024f3a0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  if (-1 < (int)param_1[0x8d]) {
    if (param_1[0x8b] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x8b]);
      param_1[0x8b] = 0;
    }
    param_1[0x8c] = 0;
  }
  FUN_10283770();
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}



void __thiscall FUN_1024f740(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  
  uVar4 = FUN_102b7df0();
  piVar5 = (int *)FUN_102b7a40("preventNameBasedLookup");
  if (piVar5 == (int *)0x0) {
    DAT_1054ed18 = 0;
  }
  else if (*piVar5 == 4) {
    if (*(char *)piVar5[2] != '\0') {
      iVar1 = *(int *)(param_1 + 0x58);
      uVar4 = FUN_102b7780();
      iVar8 = 0;
      if (iVar1 < 1) {
        return;
      }
      while (cVar3 = FUN_102ceea0(*(int *)(*(int *)(param_1 + 0x4c) + iVar8 * 4) + 0x208,uVar4),
            cVar3 == '\0') {
        iVar8 = iVar8 + 1;
        if (iVar1 <= iVar8) {
          return;
        }
      }
      iVar1 = *(int *)(param_1 + 0x4c);
      iVar2 = *(int *)(iVar1 + iVar8 * 4);
      if (0 < *(int *)(param_1 + 0x58)) {
        *(undefined4 *)(iVar1 + iVar8 * 4) =
             *(undefined4 *)(iVar1 + -4 + *(int *)(param_1 + 0x58) * 4);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
      }
      if (iVar2 == 0) {
        return;
      }
      FUN_1024f610();
      FUN_100012f0(iVar2);
      return;
    }
  }
  else {
    DAT_1054ed10 = 0;
  }
  psVar6 = (short *)FUN_102cb200(&param_2,uVar4);
  if (*psVar6 == -1) {
    return;
  }
  piVar5 = (int *)FUN_1024d9a0(uVar4);
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    FUN_1024f610();
    FUN_100012f0(iVar1);
  }
  puVar7 = (undefined4 *)FUN_1024d9a0(uVar4);
  *puVar7 = 0;
  return;
}



undefined4 __thiscall FUN_1024f840(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  uVar1 = param_2;
  _Str1 = (char *)FUN_102b7740();
  iVar2 = __stricmp(_Str1,"DmeParticleSystemDefinition");
  if (iVar2 != 0) {
    return 0;
  }
  FUN_1024f740(uVar1);
  iVar2 = FUN_10001310(0x358);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1024f400();
  }
  param_2 = uVar3;
  piVar4 = (int *)FUN_102b7a40("preventNameBasedLookup");
  if (piVar4 == (int *)0x0) {
    DAT_1054ed18 = 0;
  }
  else if (*piVar4 == 4) {
    if (*(char *)piVar4[2] != '\0') {
      FUN_100608e0(*(undefined4 *)(param_1 + 0x58),&param_2);
      FUN_1024e030(uVar1);
      return uVar3;
    }
  }
  else {
    DAT_1054ed10 = 0;
  }
  uVar5 = FUN_102b7df0();
  puVar6 = (undefined4 *)FUN_1024d9a0(uVar5);
  *puVar6 = uVar3;
  FUN_1024e030(uVar1);
  return uVar3;
}



undefined4 __thiscall
FUN_1024f910(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_102b6220();
  cVar1 = FUN_102b75e0(param_2,&local_4,param_3);
  if (cVar1 == '\0') {
    Warning("Unable to read particle definition %s! UtlBuffer is the wrong type!\n",param_3);
    FUN_102b6260(param_5);
    return 0;
  }
  _Str1 = (char *)FUN_102b7740();
  iVar2 = __stricmp(_Str1,"DmeParticleSystemDefinition");
  if (iVar2 == 0) {
    iVar2 = FUN_1024f840(local_4);
    if (((iVar2 != 0) && (param_4 != '\0')) &&
       (*(byte *)(iVar2 + 0x352) = *(byte *)(iVar2 + 0x352) | 2, *(char *)(param_1 + 0x113) != '\0')
       ) {
      FUN_1024dd90();
    }
    FUN_102b6460(local_4);
    FUN_102b6260(param_5);
    return 1;
  }
  piVar3 = (int *)FUN_102b7a40("particleSystemDefinitions");
  if ((piVar3 == (int *)0x0) || (*piVar3 != 0xf)) {
    FUN_102b6460(local_4);
    FUN_102b6260(param_5);
    return 0;
  }
  piVar3 = (int *)FUN_1024d2b0();
  iVar2 = piVar3[3];
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar4 = FUN_1024f840(*(undefined4 *)(*piVar3 + iVar5 * 4));
      if (((iVar4 != 0) && (param_4 != '\0')) &&
         (*(byte *)(iVar4 + 0x352) = *(byte *)(iVar4 + 0x352) | 2,
         *(char *)(param_1 + 0x113) != '\0')) {
        FUN_1024dd90();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  FUN_102b6460(local_4);
  FUN_102b6260(param_5);
  return 1;
}



void FUN_1024fa70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1024f910(param_1,param_4,param_2,param_3);
  return;
}



undefined1 FUN_1024fa90(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  char *pcStack_250;
  char *pcStack_24c;
  undefined *puStack_248;
  undefined1 auStack_238 [48];
  char acStack_208 [260];
  undefined1 local_104 [244];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == '!') {
    param_1 = param_1 + 1;
  }
  puStack_248 = (undefined *)0x104;
  pcStack_24c = local_104;
  pcStack_250 = param_1;
  FUN_102c58c0();
  puVar3 = (undefined *)FUN_102c5270(param_1);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_104195c8;
  }
  puStack_248 = (undefined *)0x1024fae6;
  iVar4 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (iVar4 < 0x5a) {
    pcStack_250 = "%s_dx80.%s";
  }
  else {
    puStack_248 = (undefined *)0x1024fb08;
    iVar4 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar4 != 0x5a) goto LAB_1024fb5e;
    puStack_248 = (undefined *)0x1024fb1a;
    cVar1 = (**(code **)(*DAT_10562cd8 + 0x60))();
    if (cVar1 == '\0') goto LAB_1024fb5e;
    pcStack_250 = "%s_dx90_slow.%s";
  }
  pcStack_24c = local_104;
  puStack_248 = puVar3;
  FUN_102c5470(acStack_208,0x104);
  puStack_248 = (undefined *)0x0;
  pcStack_24c = acStack_208;
  pcStack_250 = (char *)0x1024fb56;
  cVar1 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x28))();
  if (cVar1 != '\0') {
    param_1 = acStack_208;
  }
LAB_1024fb5e:
  puStack_248 = (undefined *)0x0;
  pcStack_24c = (char *)0x0;
  pcStack_250 = (char *)0x0;
  FUN_102cc850();
  puStack_248 = (undefined *)0x0;
  pcStack_24c = (char *)0x0;
  pcStack_250 = (char *)0x0;
  cVar1 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x38))(param_1,&DAT_10389ac0,auStack_238);
  if (cVar1 == '\0') {
    Warning("Particles: Missing \'%s\'\n",param_1);
    if ((-1 < (int)puStack_248) && (pcStack_250 != (char *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(pcStack_250);
    }
    return 0;
  }
  uVar2 = FUN_1024f910(&pcStack_250,param_1,uStack_10,uStack_c);
  if ((-1 < (int)puStack_248) && (pcStack_250 != (char *)0x0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(pcStack_250);
  }
  return uVar2;
}



void __fastcall FUN_1024fc20(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x16];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(param_1[0x13] + iVar3 * 4);
      if (iVar2 != 0) {
        FUN_1024f610();
        FUN_100012f0(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  param_1[0x16] = 0;
  if (-1 < param_1[0x15]) {
    if (param_1[0x13] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x13]);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  iVar1 = param_1[0x13];
  param_1[0x17] = iVar1;
  if (-1 < param_1[0x15]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  FUN_102cb390();
  param_1[3] = 0;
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



void __fastcall FUN_1024fd10(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x8c);
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_1024fc20();
    FUN_100012f0(iVar4);
    *piVar2 = 0;
  }
  FUN_1024ce20();
  FUN_102cb2b0();
  FUN_1013b880();
  FUN_102cb390();
  FUN_101499e0();
  iVar4 = 6;
  do {
    piVar3 = piVar2 + -5;
    piVar2[-2] = 0;
    if (-1 < piVar2[-3]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar2[-4] = 0;
    }
    iVar1 = *piVar3;
    piVar2[-1] = iVar1;
    if (-1 < piVar2[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar3 = 0;
      }
      piVar2[-4] = 0;
    }
    iVar4 = iVar4 + -1;
    piVar2 = piVar3;
  } while (-1 < iVar4);
  return;
}



void FUN_1024fdd0(void)

{
  if (DAT_1054ed50 == '\0') {
    DAT_1054ed50 = 1;
    FUN_1026f970();
    FUN_10260750();
    FUN_10256630();
    FUN_10255240();
    FUN_102517b0();
    return;
  }
  return;
}



void FUN_1024fe00(void)

{
  if (DAT_1054ed51 == '\0') {
    DAT_1054ed51 = 1;
    FUN_1027ad90();
    return;
  }
  return;
}



void __fastcall FUN_1024fe20(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = param_1;
  do {
    piVar4 = piVar4 + 1;
    if ((*piVar4 != 0) && (*(char *)(uVar3 + 0x144 + (int)param_1) == '\0')) {
      FUN_100012f0(*piVar4);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int * __thiscall FUN_1024fe80(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  int iStack_130f4;
  int iStack_130f0;
  int iStack_130ec;
  undefined4 uStack_130e8;
  int *piStack_130e4;
  undefined4 uStack_130e0;
  undefined4 uStack_130dc;
  undefined4 uStack_130d8;
  float fStack_130d4;
  int *piStack_130d0;
  int iStack_130cc;
  int iStack_130c8;
  float fStack_130c4;
  int *piStack_130c0;
  int iStack_130bc;
  float fStack_130b8;
  int iStack_130b4;
  int iStack_130b0;
  int iStack_130ac;
  undefined1 auStack_130a8 [4];
  undefined1 auStack_130a4 [4];
  undefined1 auStack_130a0 [4];
  undefined4 uStack_1309c;
  int aiStack_13098 [2];
  undefined4 auStack_13090 [16];
  int iStack_13050;
  int aiStack_1304c [17];
  float afStack_13008 [1024];
  float afStack_12008 [1024];
  int aiStack_11008 [17409];
  
  *param_1 = 0;
  piStack_130e4 = param_1;
  _memset(param_1 + 1,0,0x100);
  _memset(param_1 + 0x41,0,0x40);
  _memset(param_1 + 0x51,0,0x40);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&iStack_130f4);
  }
  else {
    iStack_130f4 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&iStack_130f4);
  }
  iStack_130b0 = (-(uint)(iStack_130f4 != 0) & 3) + 1;
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&iStack_130f4);
  }
  else {
    iStack_130f4 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&iStack_130f4);
  }
  iStack_130bc = iStack_130f4;
  if (iStack_130f4 != 0) {
    do {
      iStack_130bc = iStack_130bc + -1;
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(4);
        if (cVar2 != '\0') {
          if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
            iStack_130ec = *(int *)((param_2[3] - param_2[8]) + *param_2);
            param_2[3] = param_2[3] + 4;
          }
          else {
            FUN_1004b090(&iStack_130ec,(param_2[3] - param_2[8]) + *param_2,1);
            param_2[3] = param_2[3] + 4;
          }
          goto LAB_1024ffcc;
        }
        iStack_130ec = 0;
      }
      else {
        iStack_130ec = 0;
        FUN_102cd140(param_2,&DAT_1038254c,&iStack_130ec);
LAB_1024ffcc:
        if ((iStack_130ec < 0) || (0x3f < iStack_130ec)) {
          Warning("sequence number %d too high in sheet file!!!\n",iStack_130ec);
          return piStack_130e4;
        }
      }
      iVar3 = iStack_130ec;
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        FUN_10064720(&iStack_130b4);
      }
      else {
        iStack_130b4 = 0;
        FUN_102cd140(param_2,&DAT_1038254c,&iStack_130b4);
      }
      *(bool *)((int)piStack_130e4 + iVar3 + 0x104) = iStack_130b4 != 0;
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        FUN_10064720(&iStack_130cc);
      }
      else {
        iStack_130cc = 0;
        FUN_102cd140(param_2,&DAT_1038254c,&iStack_130cc);
      }
      piStack_130e4[iVar3 + 0x61] = iStack_130cc;
      iStack_130ac = (-(uint)(iStack_130cc != 1) & 0x3ff) + 1;
      iVar3 = FUN_10001310(iStack_130ac * 0x44);
      piStack_130e4[iStack_130ec + 1] = iVar3;
      FUN_1014afc0(auStack_130a8,&DAT_1038242c);
      iStack_130c8 = FUN_10323720();
      fStack_130d4 = 0.0;
      iStack_130f4 = 0;
      if (0 < iStack_130cc) {
        piStack_130d0 = aiStack_11008;
        fStack_130b8 = 1.0 / (float)iStack_130c8;
        do {
          if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
            cVar2 = FUN_102cbe50(4);
            if (cVar2 == '\0') {
              fStack_130c4 = 0.0;
            }
            else {
              fStack_130c4 = *(float *)((param_2[3] - param_2[8]) + *param_2);
              if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
                FUN_1014aec0(&fStack_130c4,&fStack_130c4,1);
              }
              param_2[3] = param_2[3] + 4;
            }
          }
          else {
            fStack_130c4 = 0.0;
            FUN_102cd140(param_2,&DAT_1038242c,&fStack_130c4);
          }
          afStack_13008[iStack_130f4] = (float)iStack_130f4;
          afStack_12008[iStack_130f4] = fStack_130b8 * fStack_130d4 * 1024.0;
          piStack_130d0[0x10] = 0;
          if (0 < iStack_130b0) {
            piStack_130c0 = piStack_130d0;
            iStack_130c8 = iStack_130b0;
            do {
              if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
                cVar2 = FUN_102cbe50(4);
                if (cVar2 == '\0') {
                  uStack_130d8 = 0;
                }
                else {
                  iVar3 = param_2[3];
                  uStack_130d8 = *(int *)((*param_2 - param_2[8]) + iVar3);
                  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                    param_2[3] = iVar3 + 4;
                  }
                  else {
                    uVar4 = 0;
                    puVar10 = (undefined1 *)((int)&uStack_130d8 + 3);
                    iStack_130f0 = uStack_130d8;
                    do {
                      auStack_130a8[uVar4 - 0x48] = *puVar10;
                      uVar4 = uVar4 + 1;
                      puVar10 = puVar10 + -1;
                    } while (uVar4 < 4);
                    uStack_130d8 = iStack_130f0;
                    param_2[3] = iVar3 + 4;
                  }
                }
              }
              else {
                uStack_130d8 = 0;
                FUN_102cd140(param_2,&DAT_1038242c,&uStack_130d8);
              }
              bVar1 = *(byte *)((int)param_2 + 0x15);
              *piStack_130c0 = uStack_130d8;
              if ((bVar1 & 1) == 0) {
                cVar2 = FUN_102cbe50(4);
                if (cVar2 == '\0') {
                  uStack_130e0 = 0;
                }
                else {
                  iVar3 = param_2[3];
                  uStack_130e0 = *(int *)((*param_2 - param_2[8]) + iVar3);
                  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                    param_2[3] = iVar3 + 4;
                  }
                  else {
                    uVar4 = 0;
                    puVar10 = (undefined1 *)((int)&uStack_130e0 + 3);
                    iStack_130f0 = uStack_130e0;
                    do {
                      auStack_130a8[uVar4 - 0x48] = *puVar10;
                      uVar4 = uVar4 + 1;
                      puVar10 = puVar10 + -1;
                    } while (uVar4 < 4);
                    uStack_130e0 = iStack_130f0;
                    param_2[3] = iVar3 + 4;
                  }
                }
              }
              else {
                uStack_130e0 = 0;
                FUN_102cd140(param_2,&DAT_1038242c,&uStack_130e0);
              }
              bVar1 = *(byte *)((int)param_2 + 0x15);
              piStack_130c0[1] = uStack_130e0;
              if ((bVar1 & 1) == 0) {
                cVar2 = FUN_102cbe50(4);
                if (cVar2 == '\0') {
                  uStack_130e8 = 0;
                }
                else {
                  iVar3 = param_2[3];
                  uStack_130e8 = *(int *)((*param_2 - param_2[8]) + iVar3);
                  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                    param_2[3] = iVar3 + 4;
                  }
                  else {
                    uVar4 = 0;
                    puVar10 = (undefined1 *)((int)&uStack_130e8 + 3);
                    iStack_130f0 = uStack_130e8;
                    do {
                      auStack_130a8[uVar4 - 0x48] = *puVar10;
                      uVar4 = uVar4 + 1;
                      puVar10 = puVar10 + -1;
                    } while (uVar4 < 4);
                    uStack_130e8 = iStack_130f0;
                    param_2[3] = iVar3 + 4;
                  }
                }
              }
              else {
                uStack_130e8 = 0;
                FUN_102cd140(param_2,&DAT_1038242c,&uStack_130e8);
              }
              bVar1 = *(byte *)((int)param_2 + 0x15);
              piStack_130c0[2] = uStack_130e8;
              if ((bVar1 & 1) == 0) {
                cVar2 = FUN_102cbe50(4);
                if (cVar2 == '\0') {
                  uStack_130dc = 0;
                }
                else {
                  iVar3 = param_2[3];
                  uStack_130dc = *(int *)((*param_2 - param_2[8]) + iVar3);
                  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                    param_2[3] = iVar3 + 4;
                  }
                  else {
                    uVar4 = 0;
                    puVar10 = (undefined1 *)((int)&uStack_130dc + 3);
                    iStack_130f0 = uStack_130dc;
                    do {
                      auStack_130a8[uVar4 - 0x48] = *puVar10;
                      uVar4 = uVar4 + 1;
                      puVar10 = puVar10 + -1;
                    } while (uVar4 < 4);
                    uStack_130dc = iStack_130f0;
                    param_2[3] = iVar3 + 4;
                  }
                }
              }
              else {
                uStack_130dc = 0;
                FUN_102cd140(param_2,&DAT_1038242c,&uStack_130dc);
              }
              piStack_130c0[3] = uStack_130dc;
              piStack_130c0 = piStack_130c0 + 8;
              iStack_130c8 = iStack_130c8 + -1;
            } while (iStack_130c8 != 0);
          }
          if (iStack_130b0 == 1) {
            piVar12 = piStack_130d0;
            piVar11 = piStack_130d0 + 8;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar11 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar11 = piVar11 + 1;
            }
          }
          fStack_130d4 = fStack_130c4 + fStack_130d4;
          piStack_130d0 = piStack_130d0 + 0x11;
          piStack_130e4[iStack_130ec + 0xa1] = (int)fStack_130d4;
          iStack_130f4 = iStack_130f4 + 1;
        } while (iStack_130f4 < iStack_130cc);
      }
      fStack_130d4 = 0.0;
      if (0 < iStack_130ac) {
        iStack_130f4 = 0;
        do {
          FUN_102be3f0(afStack_12008,afStack_13008,iStack_130cc,0x400,(float)(int)fStack_130d4,
                       CONCAT31((int3)((uint)auStack_130a0 >> 8),
                                *(char *)(iStack_130ec + 0x104 + (int)piStack_130e4) == '\0'),
                       auStack_130a0,auStack_130a4,&uStack_1309c);
          iVar3 = FUN_10323720();
          piVar12 = aiStack_11008 + iVar3 * 0x11;
          piVar11 = aiStack_13098;
          for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar11 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar11 = piVar11 + 1;
          }
          iVar3 = FUN_10323720();
          piVar12 = aiStack_11008 + iVar3 * 0x11;
          piVar11 = &iStack_13050;
          for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar11 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar11 = piVar11 + 1;
          }
          iVar3 = piStack_130e4[iStack_130ec + 1] + iStack_130f4;
          *(undefined4 *)(iVar3 + 0x40) = uStack_1309c;
          iVar7 = -iVar3;
          fStack_130b8 = (float)((int)auStack_13090 + iVar7);
          iStack_130c8 = (int)auStack_13090 + iVar7 + 0x40;
          iStack_130f0 = (int)aiStack_1304c + iVar7;
          piStack_130d0 = (int *)((int)aiStack_1304c + iVar7 + 4);
          puVar5 = (undefined4 *)(iVar3 + 4);
          iVar3 = 0;
          do {
            puVar5[-1] = *(undefined4 *)((int)aiStack_13098 + iVar3);
            iVar8 = iVar3 + 0x20;
            puVar6 = puVar5 + 8;
            *puVar5 = *(undefined4 *)((int)aiStack_13098 + iVar7 + (int)puVar5);
            puVar5[1] = *(undefined4 *)(auStack_130a8 + iVar7 + -0xc + (int)puVar6);
            puVar5[2] = *(undefined4 *)(auStack_130a8 + iVar7 + -8 + (int)puVar6);
            puVar5[3] = *(undefined4 *)((int)auStack_13090 + iVar3 + 0x40);
            puVar5[4] = *(undefined4 *)((int)auStack_13090 + iVar7 + 0x20 + (int)puVar6);
            puVar5[5] = *(undefined4 *)((int)auStack_13090 + iVar7 + 0x24 + (int)puVar6);
            puVar5[6] = *(undefined4 *)((int)auStack_13090 + iVar7 + 0x28 + (int)puVar6);
            puVar5 = puVar6;
            iVar3 = iVar8;
          } while (iVar8 < 0x40);
          iStack_130f4 = iStack_130f4 + 0x44;
          fStack_130d4 = (float)((int)fStack_130d4 + 1);
        } while ((int)fStack_130d4 < iStack_130ac);
      }
    } while (iStack_130bc != 0);
    param_1 = piStack_130e4;
  }
  iVar3 = 0;
  piVar12 = param_1;
  do {
    piVar12 = piVar12 + 1;
    if (*piVar12 != 0) {
      if (iVar3 != -1) {
        piVar12 = param_1 + 0x51;
        iVar7 = 0x40;
        piVar11 = param_1;
        do {
          piVar9 = piVar11 + 1;
          if (*piVar9 == 0) {
            *piVar9 = param_1[iVar3 + 1];
            *(undefined1 *)(piVar12 + -0x10) = *(undefined1 *)(iVar3 + 0x104 + (int)param_1);
            piVar11[0x61] = param_1[iVar3 + 0x61];
            *(undefined1 *)piVar12 = 1;
          }
          piVar12 = (int *)((int)piVar12 + 1);
          iVar7 = iVar7 + -1;
          piVar11 = piVar9;
        } while (iVar7 != 0);
      }
      return param_1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x40);
  return param_1;
}



void __thiscall FUN_10250640(int param_1,float *param_2,float *param_3,char param_4,int param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_4 == '\0') {
    *param_2 = *param_3;
    fVar3 = param_3[2];
    param_2[1] = param_3[1];
    param_2[2] = fVar3;
    return;
  }
  iVar1 = param_1 + param_5 * 0x44;
  fVar3 = param_3[2];
  fVar4 = *(float *)(iVar1 + 0x80);
  fVar5 = *(float *)(iVar1 + 0x84);
  fVar6 = param_3[1];
  fVar7 = *(float *)(iVar1 + 0x74);
  fVar8 = *(float *)(iVar1 + 0x78);
  fVar9 = *param_3;
  iVar2 = param_1 + (param_5 + 2) * 0x44;
  fVar10 = *(float *)(iVar2 + 4);
  fVar11 = *(float *)(iVar2 + 8);
  *param_2 = *(float *)(param_1 + (param_5 + 2) * 0x44) * fVar9 + *(float *)(iVar1 + 0x70) * fVar6 +
             *(float *)(iVar1 + 0x7c) * fVar3;
  param_2[1] = fVar10 * fVar9 + fVar7 * fVar6 + fVar4 * fVar3;
  param_2[2] = fVar9 * fVar11 + fVar8 * fVar6 + fVar5 * fVar3;
  return;
}



uint __thiscall FUN_10250700(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float local_13c;
  float local_138;
  float local_134;
  undefined1 local_130 [80];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  local_e0 = *(float *)(param_1 + 0x2c);
  local_d0 = *(float *)(param_1 + 0x30);
  local_90 = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
  uVar4 = *(uint *)(param_4 + 0x18b4) / 0xc;
  pfVar2 = (float *)(uVar4 * param_2);
  local_80 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30);
  pfVar5 = (float *)((int)pfVar2 * 0x30 + *(int *)(param_4 + 0x17b4));
  fStack_dc = local_e0;
  fStack_d8 = local_e0;
  fStack_d4 = local_e0;
  fStack_cc = local_d0;
  fStack_c8 = local_d0;
  fStack_c4 = local_d0;
  fStack_8c = local_90;
  fStack_88 = local_90;
  fStack_84 = local_90;
  fStack_7c = local_80;
  fStack_78 = local_80;
  fStack_74 = local_80;
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_1024ae00(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_4 + 0x24),&local_13c);
    puVar1 = (undefined4 *)(param_1 + 0x34);
    param_1 = param_1 + 0x38;
    pfVar2 = (float *)FUN_10250640(local_130,param_1,1,*puVar1);
    local_13c = *pfVar2 + local_13c;
    local_138 = pfVar2[1] + local_138;
    local_134 = pfVar2[2] + local_134;
  }
  else {
    local_13c = *(float *)(param_1 + 0x38);
    local_138 = *(float *)(param_1 + 0x3c);
    local_134 = *(float *)(param_1 + 0x40);
  }
  uVar3 = (uint)pfVar2 & 0xffffff00;
  do {
    fVar19 = *pfVar5 - local_13c;
    fVar20 = pfVar5[1] - local_13c;
    fVar21 = pfVar5[2] - local_13c;
    fVar22 = pfVar5[3] - local_13c;
    fVar23 = pfVar5[4] - local_138;
    fVar24 = pfVar5[5] - local_138;
    fVar25 = pfVar5[6] - local_138;
    fVar26 = pfVar5[7] - local_138;
    fVar27 = pfVar5[8] - local_134;
    fVar28 = pfVar5[9] - local_134;
    fVar29 = pfVar5[10] - local_134;
    fVar30 = pfVar5[0xb] - local_134;
    auVar15._0_4_ = fVar23 * fVar23 + fVar19 * fVar19 + fVar27 * fVar27;
    auVar15._4_4_ = fVar24 * fVar24 + fVar20 * fVar20 + fVar28 * fVar28;
    auVar15._8_4_ = fVar25 * fVar25 + fVar21 * fVar21 + fVar29 * fVar29;
    auVar15._12_4_ = fVar26 * fVar26 + fVar22 * fVar22 + fVar30 * fVar30;
    uVar6 = -(uint)(auVar15._0_4_ < local_90);
    uVar8 = -(uint)(auVar15._4_4_ < fStack_8c);
    uVar10 = -(uint)(auVar15._8_4_ < fStack_88);
    uVar12 = -(uint)(auVar15._12_4_ < fStack_84);
    uVar7 = -(uint)(local_80 < auVar15._0_4_);
    uVar9 = -(uint)(fStack_7c < auVar15._4_4_);
    uVar11 = -(uint)(fStack_78 < auVar15._8_4_);
    uVar13 = -(uint)(fStack_74 < auVar15._12_4_);
    auVar31._4_4_ = uVar8;
    auVar31._0_4_ = uVar6;
    auVar31._8_4_ = uVar10;
    auVar31._12_4_ = uVar12;
    auVar33._4_4_ = uVar9;
    auVar33._0_4_ = uVar7;
    auVar33._8_4_ = uVar11;
    auVar33._12_4_ = uVar13;
    param_1 = movmskps(param_1,auVar31 | auVar33);
    if (param_1 != 0) {
      auVar32._0_8_ =
           CONCAT44(-(uint)(auVar15._4_4_ == 0.0),-(uint)(auVar15._0_4_ == 0.0)) &
           0x3400000034000000;
      auVar32._8_4_ = -(uint)(auVar15._8_4_ == 0.0) & 0x34000000;
      auVar32._12_4_ = -(uint)(auVar15._12_4_ == 0.0) & 0x34000000;
      auVar33 = rsqrtps(auVar32 | auVar15,auVar32 | auVar15);
      fVar14 = auVar33._0_4_;
      fVar16 = auVar33._4_4_;
      fVar17 = auVar33._8_4_;
      fVar18 = auVar33._12_4_;
      fVar14 = (3.0 - fVar14 * fVar14 * auVar15._0_4_) * fVar14 * 0.5;
      fVar16 = (3.0 - fVar16 * fVar16 * auVar15._4_4_) * fVar16 * 0.5;
      fVar17 = (3.0 - fVar17 * fVar17 * auVar15._8_4_) * fVar17 * 0.5;
      fVar18 = (3.0 - fVar18 * fVar18 * auVar15._12_4_) * fVar18 * 0.5;
      *pfVar5 = (float)(~uVar6 & (~uVar7 & (uint)*pfVar5 |
                                 (uint)(fVar19 * fVar14 * local_d0 + local_13c) & uVar7) |
                       (uint)(fVar19 * fVar14 * local_e0 + local_13c) & uVar6);
      pfVar5[1] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[1] |
                                   (uint)(fVar20 * fVar16 * fStack_cc + local_13c) & uVar9) |
                         (uint)(fVar20 * fVar16 * fStack_dc + local_13c) & uVar8);
      pfVar5[2] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[2] |
                                    (uint)(fVar21 * fVar17 * fStack_c8 + local_13c) & uVar11) |
                         (uint)(fVar21 * fVar17 * fStack_d8 + local_13c) & uVar10);
      pfVar5[3] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[3] |
                                    (uint)(fVar22 * fVar18 * fStack_c4 + local_13c) & uVar13) |
                         (uint)(fVar22 * fVar18 * fStack_d4 + local_13c) & uVar12);
      pfVar5[4] = (float)(~uVar6 & (~uVar7 & (uint)pfVar5[4] |
                                   (uint)(local_138 + fVar23 * fVar14 * local_d0) & uVar7) |
                         (uint)(local_138 + fVar23 * fVar14 * local_e0) & uVar6);
      pfVar5[5] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[5] |
                                   (uint)(local_138 + fVar24 * fVar16 * fStack_cc) & uVar9) |
                         (uint)(local_138 + fVar24 * fVar16 * fStack_dc) & uVar8);
      pfVar5[6] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[6] |
                                    (uint)(local_138 + fVar25 * fVar17 * fStack_c8) & uVar11) |
                         (uint)(local_138 + fVar25 * fVar17 * fStack_d8) & uVar10);
      pfVar5[7] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[7] |
                                    (uint)(local_138 + fVar26 * fVar18 * fStack_c4) & uVar13) |
                         (uint)(local_138 + fVar26 * fVar18 * fStack_d4) & uVar12);
      pfVar5[8] = (float)(~uVar6 & (~uVar7 & (uint)pfVar5[8] |
                                   (uint)(local_134 + fVar27 * fVar14 * local_d0) & uVar7) |
                         (uint)(local_134 + fVar27 * fVar14 * local_e0) & uVar6);
      pfVar5[9] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[9] |
                                   (uint)(local_134 + fVar28 * fVar16 * fStack_cc) & uVar9) |
                         (uint)(local_134 + fVar28 * fVar16 * fStack_dc) & uVar8);
      pfVar5[10] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[10] |
                                     (uint)(local_134 + fVar29 * fVar17 * fStack_c8) & uVar11) |
                          (uint)(local_134 + fVar29 * fVar17 * fStack_d8) & uVar10);
      pfVar5[0xb] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[0xb] |
                                      (uint)(local_134 + fVar30 * fVar18 * fStack_c4) & uVar13) |
                           (uint)(local_134 + fVar30 * fVar18 * fStack_d4) & uVar12);
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    }
    pfVar5 = pfVar5 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_10250a30(void)

{
  if ((_DAT_1054ed74 & 1) == 0) {
    _DAT_1054ed74 = _DAT_1054ed74 | 1;
    _DAT_104c7528 = 3;
    _DAT_104c752c = 4;
    _DAT_104c7530 = 4;
    _DAT_104c7534 = 0;
    _DAT_104c7538 = 0;
    _DAT_104c753c = 0;
    _DAT_104c7540 = "operator end fadein";
    _DAT_104c7544 = &DAT_103729cc;
    _DAT_104c7548 = 3;
    _DAT_104c754c = 8;
    _DAT_104c7550 = 4;
    _DAT_104c7554 = 0;
    _DAT_104c7558 = 0;
    _DAT_104c755c = 0;
    _DAT_104c7560 = "operator start fadeout";
    _DAT_104c7564 = &DAT_103729cc;
    _DAT_104c7568 = 3;
    _DAT_104c756c = 0xc;
    _DAT_104c7570 = 4;
    _DAT_104c7574 = 0;
    _DAT_104c7578 = 0;
    _DAT_104c757c = 0;
    _DAT_104c7580 = "operator end fadeout";
    _DAT_104c7584 = &DAT_103729cc;
    _DAT_104c7588 = 3;
    _DAT_104c758c = 0x10;
    _DAT_104c7590 = 4;
    _DAT_104c7594 = 0;
    _DAT_104c7598 = 0;
    _DAT_104c759c = 0;
    _DAT_104c75a0 = "operator fade oscillate";
    _DAT_104c75a4 = &DAT_103729cc;
    _DAT_104c75a8 = 3;
    _DAT_104c75ac = 0x14;
    _DAT_104c75b0 = 4;
    _DAT_104c75b4 = 0;
    _DAT_104c75b8 = 0;
    _DAT_104c75bc = 0;
    _DAT_104c75c0 = "minimum distance";
    _DAT_104c75c4 = &DAT_103729cc;
    _DAT_104c75c8 = 3;
    _DAT_104c75cc = 0x2c;
    _DAT_104c75d0 = 4;
    _DAT_104c75d4 = 0;
    _DAT_104c75d8 = 0;
    _DAT_104c75dc = 0;
    _DAT_104c75e0 = "maximum distance";
    _DAT_104c75e4 = &DAT_10386960;
    _DAT_104c75e8 = 3;
    _DAT_104c75ec = 0x30;
    _DAT_104c75f0 = 4;
    _DAT_104c75f4 = 0;
    _DAT_104c75f8 = 0;
    _DAT_104c75fc = 0;
    _DAT_104c7600 = "control point number";
    _DAT_104c7604 = &DAT_103729cc;
    _DAT_104c7608 = 2;
    _DAT_104c760c = 0x34;
    _DAT_104c7610 = 4;
    _DAT_104c7614 = 0;
    _DAT_104c7618 = 0;
    _DAT_104c761c = 0;
    _DAT_104c7620 = "offset of center";
    _DAT_104c7624 = "0 0 0";
    _DAT_104c7628 = 10;
    _DAT_104c762c = 0x38;
    _DAT_104c7630 = 0xc;
    _DAT_104c7634 = 0;
    _DAT_104c7638 = 0;
    _DAT_104c763c = 0;
    _DAT_104c7640 = "global center point";
    _DAT_104c7644 = &DAT_103729cc;
    _DAT_104c7648 = 4;
    _DAT_104c764c = 0x44;
    _DAT_104c7650 = 1;
    _DAT_104c7654 = 0;
    _DAT_104c7658 = 0;
    _DAT_104c765c = 0;
    _DAT_104c7660 = 0;
    _DAT_104c7664 = 0;
    _DAT_104c7668 = 0;
    _DAT_104c766c = 0;
    _DAT_104c7670 = 0;
    _DAT_104c7674 = 0;
    _DAT_104c7678 = 0;
    _DAT_104c767c = 0;
  }
  return &PTR_s_operator_start_fadein_104c7520;
}



void __fastcall FUN_102513f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x51);
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  return;
}



void FUN_102517b0(void)

{
  FUN_1024d260(6,&PTR_vftable_104c7464);
  FUN_1024d260(6,&PTR_vftable_104c749c);
  FUN_1024d260(6,&PTR_vftable_104c74e8);
  FUN_1024d260(6,&PTR_vftable_104c7504);
  FUN_1024d260(6,&PTR_vftable_104c7480);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10251810(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  undefined2 extraout_var;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar33;
  float fVar36;
  uint uVar37;
  float fVar38;
  float fVar41;
  uint uVar42;
  float fVar43;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar34;
  float fVar35;
  float fVar39;
  float fVar40;
  float fVar44;
  float fVar45;
  undefined1 auVar32 [16];
  float fVar46;
  uint uVar47;
  float fVar48;
  float fVar51;
  float fVar52;
  undefined1 auVar49 [16];
  float fVar53;
  undefined1 auVar50 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float *local_230;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_200 [16];
  undefined4 local_1f0;
  uint uStack_1ec;
  undefined8 uStack_1e8;
  
  uVar10 = *(uint *)(param_4 + 0x18b4) / 0xc;
  uStack_1ec = uVar10;
  pfVar14 = (float *)(*(int *)(param_4 + 0x17b4) + uVar10 * param_2 * 0x30);
  uVar10 = *(uint *)(param_4 + 0x18d4) >> 2;
  local_230 = (float *)(*(int *)(param_4 + 0x17d4) + uVar10 * param_2 * 0x10);
  FUN_1024b5e0(param_1 + 0x3c,*(undefined4 *)(param_4 + 0x24),&local_21c,&local_228,&local_20c);
  fVar1 = *(float *)(param_4 + 0x24);
  fVar4 = 0.001;
  if (0.001 <= *(float *)(param_1 + 0x50)) {
    fVar4 = *(float *)(param_1 + 0x50);
  }
  fVar4 = 1.0 / fVar4;
  bVar6 = true;
  fVar5 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x30);
  auVar20._0_8_ = CONCAT44(fVar2,fVar2);
  auVar20._8_4_ = fVar2;
  auVar20._12_4_ = fVar2;
  local_200._8_4_ = fVar2;
  local_200._0_8_ = auVar20._0_8_;
  local_200._12_4_ = fVar2;
  if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
    bVar6 = *(float *)(param_1 + 0x30) == *(float *)(param_1 + 0x34);
    local_200._4_4_ = *(undefined4 *)(param_1 + 0x34);
    local_200._0_4_ = local_200._4_4_;
    local_200._8_4_ = local_200._4_4_;
    local_200._12_4_ = local_200._4_4_;
  }
  fVar5 = *(float *)(param_1 + 0x38);
  fVar25 = local_200._0_4_;
  fVar33 = local_200._4_4_;
  fVar38 = local_200._8_4_;
  fVar43 = local_200._12_4_;
  uVar11 = CONCAT22(extraout_var,
                    (ushort)(0.0 < fVar5) << 8 | (ushort)NAN(fVar5) << 10 |
                    (ushort)(fVar5 == 0.0) << 0xe);
  auVar49 = local_200;
  if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
    uVar11 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    bVar6 = (bool)(bVar6 & *(float *)(param_1 + 0x30) == *(float *)(param_1 + 0x38));
    auVar49._4_4_ = uVar3;
    auVar49._0_4_ = uVar3;
    auVar49._8_4_ = uVar3;
    auVar49._12_4_ = uVar3;
  }
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar7 = local_228 - local_21c;
  fVar8 = local_224 - local_218;
  fVar54 = fVar5 * fVar5;
  auVar30 = maxps(local_200,auVar49);
  auVar30 = maxps(auVar20,auVar30);
  fVar9 = local_220 - local_214;
  fVar64 = auVar30._0_4_;
  fVar65 = auVar30._4_4_;
  fVar66 = auVar30._8_4_;
  fVar67 = auVar30._12_4_;
  local_20c = local_20c - local_228;
  local_208 = local_208 - local_224;
  local_204 = local_204 - local_220;
  do {
    auVar31._0_4_ = (fVar1 - *local_230) * fVar4;
    auVar31._4_4_ = (fVar1 - local_230[1]) * fVar4;
    auVar31._8_4_ = (fVar1 - local_230[2]) * fVar4;
    auVar31._12_4_ = (fVar1 - local_230[3]) * fVar4;
    auVar20 = minps(_DAT_10463860,auVar31);
    fVar19 = auVar20._0_4_;
    fVar22 = auVar20._4_4_;
    fVar23 = auVar20._8_4_;
    fVar24 = auVar20._12_4_;
    fVar26 = fVar7 * fVar19 + local_21c;
    fVar34 = fVar7 * fVar22 + local_21c;
    fVar39 = fVar7 * fVar23 + local_21c;
    fVar44 = fVar7 * fVar24 + local_21c;
    fVar48 = fVar8 * fVar19 + local_218;
    fVar51 = fVar8 * fVar22 + local_218;
    fVar52 = fVar8 * fVar23 + local_218;
    fVar53 = fVar8 * fVar24 + local_218;
    fVar55 = fVar9 * fVar19 + local_214;
    fVar57 = fVar9 * fVar22 + local_214;
    fVar59 = fVar9 * fVar23 + local_214;
    fVar61 = fVar9 * fVar24 + local_214;
    fVar26 = ((local_20c * fVar19 + local_228) - fVar26) * fVar19 + fVar26;
    fVar34 = ((local_20c * fVar22 + local_228) - fVar34) * fVar22 + fVar34;
    fVar39 = ((local_20c * fVar23 + local_228) - fVar39) * fVar23 + fVar39;
    fVar44 = ((local_20c * fVar24 + local_228) - fVar44) * fVar24 + fVar44;
    fVar48 = ((local_208 * fVar19 + local_224) - fVar48) * fVar19 + fVar48;
    fVar51 = ((local_208 * fVar22 + local_224) - fVar51) * fVar22 + fVar51;
    fVar52 = ((local_208 * fVar23 + local_224) - fVar52) * fVar23 + fVar52;
    fVar53 = ((local_208 * fVar24 + local_224) - fVar53) * fVar24 + fVar53;
    fVar27 = pfVar14[4] - fVar48;
    fVar35 = pfVar14[5] - fVar51;
    fVar40 = pfVar14[6] - fVar52;
    fVar45 = pfVar14[7] - fVar53;
    auVar63._0_4_ = ((local_204 * fVar19 + local_220) - fVar55) * fVar19 + fVar55;
    auVar63._4_4_ = ((local_204 * fVar22 + local_220) - fVar57) * fVar22 + fVar57;
    auVar63._8_4_ = ((local_204 * fVar23 + local_220) - fVar59) * fVar23 + fVar59;
    auVar63._12_4_ = ((local_204 * fVar24 + local_220) - fVar61) * fVar24 + fVar61;
    fVar55 = pfVar14[8] - auVar63._0_4_;
    fVar57 = pfVar14[9] - auVar63._4_4_;
    fVar59 = pfVar14[10] - auVar63._8_4_;
    fVar61 = pfVar14[0xb] - auVar63._12_4_;
    fVar56 = *pfVar14 - fVar26;
    fVar58 = pfVar14[1] - fVar34;
    fVar60 = pfVar14[2] - fVar39;
    fVar62 = pfVar14[3] - fVar44;
    auVar50._0_4_ = fVar27 * fVar27 + fVar56 * fVar56 + fVar55 * fVar55;
    auVar50._4_4_ = fVar35 * fVar35 + fVar58 * fVar58 + fVar57 * fVar57;
    auVar50._8_4_ = fVar40 * fVar40 + fVar60 * fVar60 + fVar59 * fVar59;
    auVar50._12_4_ = fVar45 * fVar45 + fVar62 * fVar62 + fVar61 * fVar61;
    auVar32._4_4_ = -(uint)(fVar65 * fVar65 < auVar50._4_4_);
    auVar32._0_4_ = -(uint)(fVar64 * fVar64 < auVar50._0_4_);
    auVar32._8_4_ = -(uint)(fVar66 * fVar66 < auVar50._8_4_);
    auVar32._12_4_ = -(uint)(fVar67 * fVar67 < auVar50._12_4_);
    pfVar12 = local_230;
    if ((!bVar6) && (pfVar12 = (float *)movmskps(local_230,auVar32), pfVar12 == (float *)0x0)) {
      fVar28 = fVar19 * (fVar25 - fVar2) + fVar2;
      fVar36 = fVar22 * (fVar33 - fVar2) + fVar2;
      fVar41 = fVar23 * (fVar38 - fVar2) + fVar2;
      fVar46 = fVar24 * (fVar43 - fVar2) + fVar2;
      auVar30._0_4_ = ((fVar19 * (auVar49._0_4_ - fVar25) + fVar25) - fVar28) * fVar19 + fVar28;
      auVar30._4_4_ = ((fVar22 * (auVar49._4_4_ - fVar33) + fVar33) - fVar36) * fVar22 + fVar36;
      auVar30._8_4_ = ((fVar23 * (auVar49._8_4_ - fVar38) + fVar38) - fVar41) * fVar23 + fVar41;
      auVar30._12_4_ = ((fVar24 * (auVar49._12_4_ - fVar43) + fVar43) - fVar46) * fVar24 + fVar46;
      auVar32._4_4_ = -(uint)(auVar30._4_4_ * auVar30._4_4_ < auVar50._4_4_);
      auVar32._0_4_ = -(uint)(auVar30._0_4_ * auVar30._0_4_ < auVar50._0_4_);
      auVar32._8_4_ = -(uint)(auVar30._8_4_ * auVar30._8_4_ < auVar50._8_4_);
      auVar32._12_4_ = -(uint)(auVar30._12_4_ * auVar30._12_4_ < auVar50._12_4_);
    }
    uVar15 = -(uint)(auVar50._0_4_ < fVar54);
    uVar16 = -(uint)(auVar50._4_4_ < fVar54);
    uVar17 = -(uint)(auVar50._8_4_ < fVar54);
    uVar18 = -(uint)(auVar50._12_4_ < fVar54);
    auVar21._4_4_ = uVar16;
    auVar21._0_4_ = uVar15;
    auVar21._8_4_ = uVar17;
    auVar21._12_4_ = uVar18;
    iVar13 = movmskps(pfVar12,auVar21 | auVar32);
    if (iVar13 != 0) {
      auVar20 = rsqrtps(auVar63,auVar50);
      fVar19 = auVar20._0_4_;
      fVar22 = auVar20._4_4_;
      fVar23 = auVar20._8_4_;
      fVar24 = auVar20._12_4_;
      fVar19 = (3.0 - fVar19 * fVar19 * auVar50._0_4_) * fVar19 * 0.5;
      fVar22 = (3.0 - fVar22 * fVar22 * auVar50._4_4_) * fVar22 * 0.5;
      fVar23 = (3.0 - fVar23 * fVar23 * auVar50._8_4_) * fVar23 * 0.5;
      fVar24 = (3.0 - fVar24 * fVar24 * auVar50._12_4_) * fVar24 * 0.5;
      fVar28 = auVar30._0_4_;
      fVar36 = auVar30._4_4_;
      fVar41 = auVar30._8_4_;
      fVar46 = auVar30._12_4_;
      uVar29 = auVar32._0_4_;
      uVar37 = auVar32._4_4_;
      uVar42 = auVar32._8_4_;
      uVar47 = auVar32._12_4_;
      *pfVar14 = (float)(~uVar15 & (~uVar29 & (uint)*pfVar14 |
                                   (uint)(fVar56 * fVar19 * fVar28 + fVar26) & uVar29) |
                        (uint)(fVar56 * fVar19 * fVar5 + fVar26) & uVar15);
      pfVar14[1] = (float)(~uVar16 & (~uVar37 & (uint)pfVar14[1] |
                                     (uint)(fVar58 * fVar22 * fVar36 + fVar34) & uVar37) |
                          (uint)(fVar58 * fVar22 * fVar5 + fVar34) & uVar16);
      pfVar14[2] = (float)(~uVar17 & (~uVar42 & (uint)pfVar14[2] |
                                     (uint)(fVar60 * fVar23 * fVar41 + fVar39) & uVar42) |
                          (uint)(fVar60 * fVar23 * fVar5 + fVar39) & uVar17);
      pfVar14[3] = (float)(~uVar18 & (~uVar47 & (uint)pfVar14[3] |
                                     (uint)(fVar62 * fVar24 * fVar46 + fVar44) & uVar47) |
                          (uint)(fVar62 * fVar24 * fVar5 + fVar44) & uVar18);
      pfVar14[4] = (float)(~uVar15 & ((uint)(fVar48 + fVar27 * fVar19 * fVar28) & uVar29 |
                                     ~uVar29 & (uint)pfVar14[4]) |
                          (uint)(fVar48 + fVar27 * fVar19 * fVar5) & uVar15);
      pfVar14[5] = (float)(~uVar16 & ((uint)(fVar51 + fVar35 * fVar22 * fVar36) & uVar37 |
                                     ~uVar37 & (uint)pfVar14[5]) |
                          (uint)(fVar51 + fVar35 * fVar22 * fVar5) & uVar16);
      pfVar14[6] = (float)(~uVar17 & ((uint)(fVar52 + fVar40 * fVar23 * fVar41) & uVar42 |
                                     ~uVar42 & (uint)pfVar14[6]) |
                          (uint)(fVar52 + fVar40 * fVar23 * fVar5) & uVar17);
      pfVar14[7] = (float)(~uVar18 & ((uint)(fVar53 + fVar45 * fVar24 * fVar46) & uVar47 |
                                     ~uVar47 & (uint)pfVar14[7]) |
                          (uint)(fVar53 + fVar45 * fVar24 * fVar5) & uVar18);
      pfVar14[8] = (float)(~uVar15 & ((uint)(auVar63._0_4_ + fVar55 * fVar19 * fVar28) & uVar29 |
                                     ~uVar29 & (uint)pfVar14[8]) |
                          (uint)(auVar63._0_4_ + fVar55 * fVar19 * fVar5) & uVar15);
      pfVar14[9] = (float)(~uVar16 & ((uint)(auVar63._4_4_ + fVar57 * fVar22 * fVar36) & uVar37 |
                                     ~uVar37 & (uint)pfVar14[9]) |
                          (uint)(auVar63._4_4_ + fVar57 * fVar22 * fVar5) & uVar16);
      pfVar14[10] = (float)(~uVar17 & ((uint)(auVar63._8_4_ + fVar59 * fVar23 * fVar41) & uVar42 |
                                      ~uVar42 & (uint)pfVar14[10]) |
                           (uint)(auVar63._8_4_ + fVar59 * fVar23 * fVar5) & uVar17);
      pfVar14[0xb] = (float)(~uVar18 & ((uint)(auVar63._12_4_ + fVar61 * fVar24 * fVar46) & uVar47 |
                                       ~uVar47 & (uint)pfVar14[0xb]) |
                            (uint)(auVar63._12_4_ + fVar61 * fVar24 * fVar5) & uVar18);
      uVar11 = CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    local_230 = local_230 + uVar10 * 4;
    pfVar14 = pfVar14 + uStack_1ec * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar11;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_10251e20(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  float *local_a4;
  float *local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_64;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar4 = *(uint *)(param_4 + 0x18b4) / 0xc;
  local_a4 = (float *)(*(int *)(param_4 + 0x17b4) + uVar4 * param_2 * 0x30);
  uVar7 = *(uint *)(param_4 + 0x18c0) >> 2;
  local_90 = (float *)(*(int *)(param_4 + 0x17c0) + uVar7 * param_2 * 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  pfVar5 = (float *)FUN_10250640(&local_88,param_1 + 0x38,
                                 CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(param_1 + 0x49) == '\0'
                                         ),uVar1);
  fStack_34 = *pfVar5;
  fStack_14 = pfVar5[2];
  fStack_24 = pfVar5[1];
  auVar14._0_4_ = fStack_14 * fStack_14;
  auVar14._4_4_ = fStack_14 * fStack_14;
  auVar14._8_4_ = fStack_14 * fStack_14;
  auVar14._12_4_ = fStack_14 * fStack_14;
  fVar9 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._0_4_;
  fVar10 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._4_4_;
  fVar11 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._8_4_;
  fVar12 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._12_4_;
  auVar15._4_4_ = fVar10;
  auVar15._0_4_ = fVar9;
  auVar15._8_4_ = fVar11;
  auVar15._12_4_ = fVar12;
  auVar15 = rsqrtps(auVar14,auVar15);
  fVar13 = auVar15._0_4_;
  fVar16 = auVar15._4_4_;
  fVar17 = auVar15._8_4_;
  fVar18 = auVar15._12_4_;
  local_20 = (3.0 - fVar13 * fVar13 * fVar9) * fVar13 * 0.5;
  fStack_1c = (3.0 - fVar16 * fVar16 * fVar10) * fVar16 * 0.5;
  fStack_18 = (3.0 - fVar17 * fVar17 * fVar11) * fVar17 * 0.5;
  fVar9 = (3.0 - fVar18 * fVar18 * fVar12) * fVar18 * 0.5;
  local_40 = local_20 * fStack_34;
  fStack_3c = fStack_1c * fStack_34;
  fStack_38 = fStack_18 * fStack_34;
  fStack_34 = fVar9 * fStack_34;
  local_30 = fStack_24 * local_20;
  fStack_2c = fStack_24 * fStack_1c;
  fStack_28 = fStack_24 * fStack_18;
  fStack_24 = fStack_24 * fVar9;
  local_20 = fStack_14 * local_20;
  fStack_1c = fStack_14 * fStack_1c;
  fStack_18 = fStack_14 * fStack_18;
  fStack_14 = fStack_14 * fVar9;
  if (*(char *)(param_1 + 0x48) == '\0') {
    FUN_10250640(&local_88,param_1 + 0x2c,1,uVar1);
    pfVar5 = (float *)FUN_1024ae00(uVar1,*(undefined4 *)(param_4 + 0x24),&local_7c);
    fStack_64 = local_7c + local_88;
    local_78 = local_78 + local_84;
    local_74 = local_74 + local_80;
  }
  else {
    fStack_64 = *(float *)(param_1 + 0x2c);
    local_78 = *(float *)(param_1 + 0x30);
    local_74 = *(float *)(param_1 + 0x34);
  }
  uVar6 = (uint)pfVar5 & 0xffffff00;
  do {
    fVar9 = ((local_a4[4] - local_78) * local_30 + (*local_a4 - fStack_64) * local_40 +
            (local_a4[8] - local_74) * local_20) - *local_90;
    fVar10 = ((local_a4[5] - local_78) * fStack_2c + (local_a4[1] - fStack_64) * fStack_3c +
             (local_a4[9] - local_74) * fStack_1c) - local_90[1];
    fVar11 = ((local_a4[6] - local_78) * fStack_28 + (local_a4[2] - fStack_64) * fStack_38 +
             (local_a4[10] - local_74) * fStack_18) - local_90[2];
    fVar12 = ((local_a4[7] - local_78) * fStack_24 + (local_a4[3] - fStack_64) * fStack_34 +
             (local_a4[0xb] - local_74) * fStack_14) - local_90[3];
    auVar3._4_4_ = -(uint)(fVar10 < DAT_10463850._4_4_);
    auVar3._0_4_ = -(uint)(fVar9 < (float)DAT_10463850);
    auVar3._8_4_ = -(uint)(fVar11 < DAT_10463850._8_4_);
    auVar3._12_4_ = -(uint)(fVar12 < DAT_10463850._12_4_);
    iVar8 = movmskps(local_90,auVar3);
    if (iVar8 != 0) {
      auVar2._4_4_ = fVar10;
      auVar2._0_4_ = fVar9;
      auVar2._8_4_ = fVar11;
      auVar2._12_4_ = fVar12;
      auVar15 = minps(_DAT_10463850,auVar2);
      fVar9 = auVar15._0_4_;
      fVar10 = auVar15._4_4_;
      fVar11 = auVar15._8_4_;
      fVar12 = auVar15._12_4_;
      uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
      *local_a4 = *local_a4 - local_40 * fVar9;
      local_a4[1] = local_a4[1] - fStack_3c * fVar10;
      local_a4[2] = local_a4[2] - fStack_38 * fVar11;
      local_a4[3] = local_a4[3] - fStack_34 * fVar12;
      local_a4[4] = local_a4[4] - local_30 * fVar9;
      local_a4[5] = local_a4[5] - fStack_2c * fVar10;
      local_a4[6] = local_a4[6] - fStack_28 * fVar11;
      local_a4[7] = local_a4[7] - fStack_24 * fVar12;
      local_a4[8] = local_a4[8] - local_20 * fVar9;
      local_a4[9] = local_a4[9] - fStack_1c * fVar10;
      local_a4[10] = local_a4[10] - fStack_18 * fVar11;
      local_a4[0xb] = local_a4[0xb] - fStack_14 * fVar12;
    }
    local_90 = local_90 + uVar7 * 4;
    local_a4 = local_a4 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar6;
}



void __thiscall
FUN_102520d0(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  undefined4 unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_34;
  
  local_60 = *param_3 + *param_4;
  local_5c = param_4[1] + param_3[1];
  local_58 = param_4[2] + param_3[2];
  (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))(param_3,&local_60,0x200400b,0);
  if (fStack_34 < 1.0) {
    *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 1;
    pfVar5 = (float *)((param_2 * 3 + 0xf6) * 0x10 + param_1);
    fVar3 = *param_3 + *param_4 * fStack_34;
    fVar2 = param_4[1] * fStack_34 + param_3[1];
    fVar1 = param_4[2] * fStack_34 + param_3[2];
    *pfVar5 = fVar3;
    pfVar5[1] = fVar3;
    pfVar5[2] = fVar3;
    pfVar5[3] = fVar3;
    pfVar5[4] = fVar2;
    pfVar5[5] = fVar2;
    pfVar5[6] = fVar2;
    pfVar5[7] = fVar2;
    pfVar5[8] = fVar1;
    pfVar5[9] = fVar1;
    pfVar5[10] = fVar1;
    pfVar5[0xb] = fVar1;
    iVar6 = (param_2 * 3 + 0x171) * 0x10;
    puVar4 = (undefined4 *)(iVar6 + param_1);
    *puVar4 = local_48;
    puVar4[1] = local_48;
    puVar4[2] = local_48;
    puVar4[3] = local_48;
    puVar4 = (undefined4 *)(iVar6 + 0x10 + param_1);
    *puVar4 = uStack_44;
    puVar4[1] = uStack_44;
    puVar4[2] = uStack_44;
    puVar4[3] = uStack_44;
    iVar6 = iVar6 + param_1;
    *(undefined4 *)(iVar6 + 0x20) = uStack_40;
    *(undefined4 *)(iVar6 + 0x24) = uStack_40;
    *(undefined4 *)(iVar6 + 0x28) = uStack_40;
    *(undefined4 *)(iVar6 + 0x2c) = uStack_40;
    fVar1 = *param_3;
    iVar6 = param_2 * 0x30;
    pfVar5 = (float *)(iVar6 + param_1);
    *pfVar5 = fVar1;
    pfVar5[1] = fVar1;
    pfVar5[2] = fVar1;
    pfVar5[3] = fVar1;
    fVar1 = param_3[1];
    pfVar5 = (float *)(iVar6 + 0x10 + param_1);
    *pfVar5 = fVar1;
    pfVar5[1] = fVar1;
    pfVar5[2] = fVar1;
    pfVar5[3] = fVar1;
    fVar1 = param_3[2];
    iVar6 = iVar6 + param_1;
    *(float *)(iVar6 + 0x20) = fVar1;
    *(float *)(iVar6 + 0x24) = fVar1;
    *(float *)(iVar6 + 0x28) = fVar1;
    *(float *)(iVar6 + 0x2c) = fVar1;
    puVar4 = (undefined4 *)((param_2 * 3 + 0x7b) * 0x10 + param_1);
    *puVar4 = param_5;
    puVar4[1] = param_5;
    puVar4[2] = param_5;
    puVar4[3] = param_5;
    puVar4[4] = &local_48;
    puVar4[5] = &local_48;
    puVar4[6] = &local_48;
    puVar4[7] = &local_48;
    puVar4[8] = unaff_EDI;
    puVar4[9] = unaff_EDI;
    puVar4[10] = unaff_EDI;
    puVar4[0xb] = unaff_EDI;
    return;
  }
  if (param_6 == '\0') {
    *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 0;
    return;
  }
  puVar4 = (undefined4 *)((param_2 * 3 + 0x171) * 0x10 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  iVar6 = param_2 * 0x30;
  puVar4 = (undefined4 *)(iVar6 + 0x1720 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4 = (undefined4 *)(iVar6 + 0x1730 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  fVar1 = *param_3;
  pfVar5 = (float *)(iVar6 + param_1);
  *pfVar5 = fVar1;
  pfVar5[1] = fVar1;
  pfVar5[2] = fVar1;
  pfVar5[3] = fVar1;
  fVar1 = param_3[1];
  iVar6 = iVar6 + param_1;
  *(float *)(iVar6 + 0x10) = fVar1;
  *(float *)(iVar6 + 0x14) = fVar1;
  *(float *)(iVar6 + 0x18) = fVar1;
  *(float *)(iVar6 + 0x1c) = fVar1;
  fVar1 = param_3[2];
  *(float *)(iVar6 + 0x20) = fVar1;
  *(float *)(iVar6 + 0x24) = fVar1;
  *(float *)(iVar6 + 0x28) = fVar1;
  *(float *)(iVar6 + 0x2c) = fVar1;
  iVar6 = (param_2 * 3 + 0x7b) * 0x10;
  puVar4 = (undefined4 *)(iVar6 + param_1);
  *puVar4 = param_5;
  puVar4[1] = param_5;
  puVar4[2] = param_5;
  puVar4[3] = param_5;
  iVar6 = iVar6 + param_1;
  *(undefined4 **)(iVar6 + 0x10) = &local_48;
  *(undefined4 **)(iVar6 + 0x14) = &local_48;
  *(undefined4 **)(iVar6 + 0x18) = &local_48;
  *(undefined4 **)(iVar6 + 0x1c) = &local_48;
  *(undefined4 *)(iVar6 + 0x20) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x24) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x28) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x2c) = unaff_EDI;
  *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 1;
  return;
}



void __thiscall
FUN_10252390(int param_1,int param_2,int param_3,undefined4 param_4,float *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(int *)(param_1 + 0x1ec0) == 0) || (param_3 != 2)) {
    local_18 = *(float *)(param_2 + 0x58);
    local_14 = *(float *)(param_2 + 0x5c);
    local_10 = *(float *)(param_2 + 0x60);
    if (param_5 != (float *)0x0) {
      local_18 = *param_5 + local_18;
      local_14 = param_5[1] + local_14;
      local_10 = param_5[2] + local_10;
    }
    if ((*(float *)(param_1 + 0x1ec8) <= 0.0) ||
       (fVar1 = local_18 - *(float *)(param_1 + 0x1ecc),
       fVar2 = local_14 - *(float *)(param_1 + 0x1ed0),
       fVar3 = local_10 - *(float *)(param_1 + 0x1ed4),
       param_6 * param_6 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1)) {
      *(float *)(param_1 + 0x1ecc) = local_18;
      *(float *)(param_1 + 0x1ed0) = local_14;
      *(float *)(param_1 + 0x1ed4) = local_10;
      *(undefined4 *)(param_1 + 0x1ec0) = 0;
      if (param_3 == 1) {
        iVar4 = 0;
        param_3 = -1;
        do {
          param_5 = (float *)0xffffffff;
          do {
            param_2 = -1;
            do {
              if (((param_3 != 0) || (param_5 != (float *)0x0)) || (param_2 != 0)) {
                local_c = (float)param_3 * 1000.0;
                local_8 = (float)(int)param_5 * 1000.0;
                local_4 = (float)param_2 * 1000.0;
                FUN_102520d0(iVar4,&local_18,&local_c,param_4,0);
                iVar4 = iVar4 + 1;
              }
              param_2 = param_2 + 1;
            } while (param_2 < 2);
            param_5 = (float *)((int)param_5 + 1);
          } while ((int)param_5 < 2);
          param_3 = param_3 + 1;
        } while (param_3 < 2);
        *(int *)(param_1 + 0x1ec4) = iVar4;
        *(int *)(param_1 + 0x1ec0) = iVar4;
      }
      else {
        if (param_3 == 2) {
          local_c = -1000.0;
          local_8 = 0.0;
          local_4 = 0.0;
          FUN_102520d0(0,&local_18,&local_c,param_4,0);
          *(undefined4 *)(param_1 + 0x1ec0) = 1;
          *(undefined4 *)(param_1 + 0x1ec4) = 1;
          return;
        }
        if (param_3 != 3) {
          return;
        }
      }
      iVar4 = 0;
      param_3 = -1;
      do {
        param_5 = (float *)0xffffffff;
        do {
          param_2 = -1;
          do {
            if (((param_3 != 0) || (param_5 != (float *)0x0)) || (param_2 != 0)) {
              local_c = (float)param_3 * 1000.0;
              local_8 = (float)(int)param_5 * 1000.0;
              local_4 = (float)param_2 * 1000.0;
              FUN_102520d0(iVar4,&local_18,&local_c,param_4,1);
              iVar4 = iVar4 + 1;
            }
            param_2 = param_2 + 1;
          } while (param_2 < 2);
          param_5 = (float *)((int)param_5 + 1);
        } while ((int)param_5 < 2);
        param_3 = param_3 + 1;
      } while (param_3 < 2);
      *(int *)(param_1 + 0x1ec4) = iVar4;
      *(int *)(param_1 + 0x1ec0) = iVar4;
      return;
    }
  }
  return;
}



void FUN_10252630(undefined4 param_1)

{
  FUN_10252390(param_1,1,0,0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_10252650(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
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
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 local_55;
  
  uVar15 = *(uint *)(param_3 + 0x18b4) / 0xc;
  pfVar14 = (float *)(*(int *)(param_3 + 0x17b4) + uVar15 * param_1 * 0x30);
  uVar17 = *(uint *)(param_3 + 0x18c0) >> 2;
  pfVar19 = (float *)(*(int *)(param_3 + 0x17c0) + uVar17 * param_1 * 0x10);
  local_55 = 0;
  do {
    iVar18 = 0;
    if (0 < *(int *)(param_4 + 0x1ec0)) {
      pfVar16 = (float *)(param_4 + 0x1720);
      do {
        fVar2 = pfVar16[-3];
        fVar3 = pfVar16[-2];
        fVar4 = pfVar16[-1];
        fVar5 = *pfVar16;
        fVar6 = pfVar16[1];
        fVar7 = pfVar16[2];
        fVar8 = pfVar16[3];
        fVar9 = pfVar16[4];
        fVar10 = pfVar16[5];
        fVar11 = pfVar16[6];
        fVar12 = pfVar16[7];
        fVar20 = (fVar5 * (pfVar14[4] - pfVar16[-0x1ec]) +
                  pfVar16[-4] * (*pfVar14 - pfVar16[-0x1f0]) +
                 fVar9 * (pfVar14[8] - pfVar16[-0x1e8])) - *pfVar19;
        fVar21 = (fVar6 * (pfVar14[5] - pfVar16[-0x1eb]) + fVar2 * (pfVar14[1] - pfVar16[-0x1ef]) +
                 fVar10 * (pfVar14[9] - pfVar16[-0x1e7])) - pfVar19[1];
        fVar22 = (fVar7 * (pfVar14[6] - pfVar16[-0x1ea]) + fVar3 * (pfVar14[2] - pfVar16[-0x1ee]) +
                 fVar11 * (pfVar14[10] - pfVar16[-0x1e6])) - pfVar19[2];
        fVar23 = (fVar8 * (pfVar14[7] - pfVar16[-0x1e9]) + fVar4 * (pfVar14[3] - pfVar16[-0x1ed]) +
                 fVar12 * (pfVar14[0xb] - pfVar16[-0x1e5])) - pfVar19[3];
        auVar24._4_4_ = -(uint)(fVar21 < DAT_10463850._4_4_);
        auVar24._0_4_ = -(uint)(fVar20 < (float)DAT_10463850);
        auVar24._8_4_ = -(uint)(fVar22 < DAT_10463850._8_4_);
        auVar24._12_4_ = -(uint)(fVar23 < DAT_10463850._12_4_);
        iVar13 = movmskps(param_4,auVar24);
        if (iVar13 != 0) {
          auVar1._4_4_ = fVar21;
          auVar1._0_4_ = fVar20;
          auVar1._8_4_ = fVar22;
          auVar1._12_4_ = fVar23;
          auVar24 = minps(_DAT_10463850,auVar1);
          fVar20 = auVar24._0_4_;
          fVar21 = auVar24._4_4_;
          fVar22 = auVar24._8_4_;
          fVar23 = auVar24._12_4_;
          local_55 = 1;
          *pfVar14 = *pfVar14 - pfVar16[-4] * fVar20;
          pfVar14[1] = pfVar14[1] - fVar2 * fVar21;
          pfVar14[2] = pfVar14[2] - fVar3 * fVar22;
          pfVar14[3] = pfVar14[3] - fVar4 * fVar23;
          pfVar14[4] = pfVar14[4] - fVar5 * fVar20;
          pfVar14[5] = pfVar14[5] - fVar6 * fVar21;
          pfVar14[6] = pfVar14[6] - fVar7 * fVar22;
          pfVar14[7] = pfVar14[7] - fVar8 * fVar23;
          pfVar14[8] = pfVar14[8] - fVar9 * fVar20;
          pfVar14[9] = pfVar14[9] - fVar10 * fVar21;
          pfVar14[10] = pfVar14[10] - fVar11 * fVar22;
          pfVar14[0xb] = pfVar14[0xb] - fVar12 * fVar23;
        }
        iVar18 = iVar18 + 1;
        pfVar16 = pfVar16 + 0xc;
      } while (iVar18 < *(int *)(param_4 + 0x1ec0));
    }
    pfVar19 = pfVar19 + uVar17 * 4;
    pfVar14 = pfVar14 + uVar15 * 0xc;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return local_55;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102527b0(float *param_1,float *param_2,undefined4 param_3,float *param_4,int param_5,
                 int param_6,uint *param_7,float param_8)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  int local_160;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  int local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  float local_100 [4];
  float local_f0 [4];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[8] = 0.0;
  param_4[9] = 0.0;
  param_4[10] = 0.0;
  param_4[0xb] = 0.0;
  param_4[0xc] = 0.0;
  param_4[0xd] = 0.0;
  param_4[0xe] = 0.0;
  param_4[0xf] = 0.0;
  param_4[0x10] = 0.0;
  param_4[0x11] = 0.0;
  param_4[0x12] = 0.0;
  param_4[0x13] = 0.0;
  if (param_6 != 0) {
    *param_4 = 2.0;
    param_4[1] = 2.0;
    param_4[2] = 2.0;
    param_4[3] = 2.0;
    if (param_5 == 3) {
      *param_4 = 2.0;
      param_4[1] = 2.0;
      param_4[2] = 2.0;
      param_4[3] = 2.0;
      fVar14 = 3.4028235e+38;
      fVar18 = 3.4028235e+38;
      fVar20 = 3.4028235e+38;
      fVar22 = 3.4028235e+38;
      local_160 = 0;
      local_130 = 3.4028235e+38;
      fStack_12c = 3.4028235e+38;
      fStack_128 = 3.4028235e+38;
      fStack_124 = 3.4028235e+38;
      if (0 < *(int *)(param_6 + 0x1ec0)) {
        pfVar1 = (float *)(param_6 + 2000);
        local_160 = 0;
        do {
          if (*(char *)(param_6 + 0x1ed8 + local_160) != '\0') {
            auVar37 = *(undefined1 (*) [16])(pfVar1 + -500);
            local_120 = pfVar1[-4];
            fStack_11c = pfVar1[-3];
            fStack_118 = pfVar1[-2];
            fStack_114 = pfVar1[-1];
            fStack_144 = pfVar1[3];
            local_60 = *param_2 - auVar37._0_4_;
            fStack_5c = param_2[1] - auVar37._4_4_;
            fStack_58 = param_2[2] - auVar37._8_4_;
            fStack_54 = param_2[3] - auVar37._12_4_;
            local_50 = param_2[4] - pfVar1[-0x1f0];
            fStack_4c = param_2[5] - pfVar1[-0x1ef];
            fStack_48 = param_2[6] - pfVar1[-0x1ee];
            fStack_44 = param_2[7] - pfVar1[-0x1ed];
            local_40 = param_2[8] - pfVar1[-0x1ec];
            fStack_3c = param_2[9] - pfVar1[-0x1eb];
            fStack_38 = param_2[10] - pfVar1[-0x1ea];
            fStack_34 = param_2[0xb] - pfVar1[-0x1e9];
            fVar23 = local_120 - pfVar1[-0x1f0];
            fVar25 = fStack_11c - pfVar1[-0x1ef];
            fVar26 = fStack_118 - pfVar1[-0x1ee];
            fVar27 = fStack_114 - pfVar1[-0x1ed];
            fVar28 = *pfVar1 - pfVar1[-0x1ec];
            fVar29 = pfVar1[1] - pfVar1[-0x1eb];
            fVar30 = pfVar1[2] - pfVar1[-0x1ea];
            fVar31 = fStack_144 - pfVar1[-0x1e9];
            fVar13 = pfVar1[-8] - auVar37._0_4_;
            fVar17 = pfVar1[-7] - auVar37._4_4_;
            fVar19 = pfVar1[-6] - auVar37._8_4_;
            fVar21 = pfVar1[-5] - auVar37._12_4_;
            auVar32._0_4_ = fVar13 * fVar13 + fVar23 * fVar23 + fVar28 * fVar28;
            auVar32._4_4_ = fVar17 * fVar17 + fVar25 * fVar25 + fVar29 * fVar29;
            auVar32._8_4_ = fVar19 * fVar19 + fVar26 * fVar26 + fVar30 * fVar30;
            auVar32._12_4_ = fVar21 * fVar21 + fVar27 * fVar27 + fVar31 * fVar31;
            auVar37 = rcpps(auVar37,auVar32);
            fVar14 = auVar37._0_4_;
            fVar18 = auVar37._4_4_;
            fVar20 = auVar37._8_4_;
            fVar22 = auVar37._12_4_;
            auVar37._0_4_ =
                 (local_50 * fVar23 + local_60 * fVar13 + local_40 * fVar28) *
                 ((fVar14 + fVar14) - fVar14 * fVar14 * auVar32._0_4_);
            auVar37._4_4_ =
                 (fStack_4c * fVar25 + fStack_5c * fVar17 + fStack_3c * fVar29) *
                 ((fVar18 + fVar18) - fVar18 * fVar18 * auVar32._4_4_);
            auVar37._8_4_ =
                 (fStack_48 * fVar26 + fStack_58 * fVar19 + fStack_38 * fVar30) *
                 ((fVar20 + fVar20) - fVar20 * fVar20 * auVar32._8_4_);
            auVar37._12_4_ =
                 (fStack_44 * fVar27 + fStack_54 * fVar21 + fStack_34 * fVar31) *
                 ((fVar22 + fVar22) - fVar22 * fVar22 * auVar32._12_4_);
            auVar37 = minps(auVar37,_DAT_10463860);
            auVar37 = maxps(auVar37,_DAT_10463850);
            fVar14 = auVar37._0_4_;
            fVar18 = auVar37._4_4_;
            fVar20 = auVar37._8_4_;
            fVar22 = auVar37._12_4_;
            local_30 = fVar28 * fVar14 - local_40;
            fStack_2c = fVar29 * fVar18 - fStack_3c;
            fStack_28 = fVar30 * fVar20 - fStack_38;
            fStack_24 = fVar31 * fVar22 - fStack_34;
            local_20 = fVar23 * fVar14 - local_50;
            fStack_1c = fVar25 * fVar18 - fStack_4c;
            fStack_18 = fVar26 * fVar20 - fStack_48;
            fStack_14 = fVar27 * fVar22 - fStack_44;
            fVar13 = fVar13 * fVar14 - local_60;
            fVar17 = fVar17 * fVar18 - fStack_5c;
            fVar19 = fVar19 * fVar20 - fStack_58;
            fVar21 = fVar21 * fVar22 - fStack_54;
            local_a0 = *param_1 - pfVar1[-500];
            fStack_9c = param_1[1] - pfVar1[-499];
            fStack_98 = param_1[2] - pfVar1[-0x1f2];
            fStack_94 = param_1[3] - pfVar1[-0x1f1];
            local_80 = param_1[8] - pfVar1[-0x1ec];
            fStack_7c = param_1[9] - pfVar1[-0x1eb];
            fStack_78 = param_1[10] - pfVar1[-0x1ea];
            fStack_74 = param_1[0xb] - pfVar1[-0x1e9];
            local_90 = param_1[4] - pfVar1[-0x1f0];
            fStack_8c = param_1[5] - pfVar1[-0x1ef];
            fStack_88 = param_1[6] - pfVar1[-0x1ee];
            fStack_84 = param_1[7] - pfVar1[-0x1ed];
            auVar34._0_4_ = pfVar1[-8] - pfVar1[-500];
            auVar34._4_4_ = pfVar1[-7] - pfVar1[-499];
            auVar34._8_4_ = pfVar1[-6] - pfVar1[-0x1f2];
            auVar34._12_4_ = pfVar1[-5] - pfVar1[-0x1f1];
            fVar23 = local_120 - pfVar1[-0x1f0];
            fVar25 = fStack_11c - pfVar1[-0x1ef];
            fVar26 = fStack_118 - pfVar1[-0x1ee];
            fVar27 = fStack_114 - pfVar1[-0x1ed];
            fVar28 = *pfVar1 - pfVar1[-0x1ec];
            fVar29 = pfVar1[1] - pfVar1[-0x1eb];
            fVar30 = pfVar1[2] - pfVar1[-0x1ea];
            fVar31 = fStack_144 - pfVar1[-0x1e9];
            auVar33._0_4_ = auVar34._0_4_ * auVar34._0_4_ + fVar23 * fVar23 + fVar28 * fVar28;
            auVar33._4_4_ = auVar34._4_4_ * auVar34._4_4_ + fVar25 * fVar25 + fVar29 * fVar29;
            auVar33._8_4_ = auVar34._8_4_ * auVar34._8_4_ + fVar26 * fVar26 + fVar30 * fVar30;
            auVar33._12_4_ = auVar34._12_4_ * auVar34._12_4_ + fVar27 * fVar27 + fVar31 * fVar31;
            auVar37 = rcpps(auVar34,auVar33);
            fVar14 = auVar37._0_4_;
            fVar18 = auVar37._4_4_;
            fVar20 = auVar37._8_4_;
            fVar22 = auVar37._12_4_;
            auVar9._0_4_ = (local_a0 * auVar34._0_4_ + local_90 * fVar23 + local_80 * fVar28) *
                           ((fVar14 + fVar14) - fVar14 * fVar14 * auVar33._0_4_);
            auVar9._4_4_ = (fStack_9c * auVar34._4_4_ + fStack_8c * fVar25 + fStack_7c * fVar29) *
                           ((fVar18 + fVar18) - fVar18 * fVar18 * auVar33._4_4_);
            auVar9._8_4_ = (fStack_98 * auVar34._8_4_ + fStack_88 * fVar26 + fStack_78 * fVar30) *
                           ((fVar20 + fVar20) - fVar20 * fVar20 * auVar33._8_4_);
            auVar9._12_4_ =
                 (fStack_94 * auVar34._12_4_ + fStack_84 * fVar27 + fStack_74 * fVar31) *
                 ((fVar22 + fVar22) - fVar22 * fVar22 * auVar33._12_4_);
            auVar37 = minps(auVar9,_DAT_10463860);
            auVar37 = maxps(auVar37,_DAT_10463850);
            fVar14 = auVar37._0_4_;
            fVar18 = auVar37._4_4_;
            fVar20 = auVar37._8_4_;
            fVar22 = auVar37._12_4_;
            fVar23 = fVar23 * fVar14 - local_90;
            fVar25 = fVar25 * fVar18 - fStack_8c;
            fVar26 = fVar26 * fVar20 - fStack_88;
            fVar27 = fVar27 * fVar22 - fStack_84;
            fVar28 = fVar28 * fVar14 - local_80;
            fVar29 = fVar29 * fVar18 - fStack_7c;
            fVar30 = fVar30 * fVar20 - fStack_78;
            fVar31 = fVar31 * fVar22 - fStack_74;
            fVar14 = auVar34._0_4_ * fVar14 - local_a0;
            fVar18 = auVar34._4_4_ * fVar18 - fStack_9c;
            fVar20 = auVar34._8_4_ * fVar20 - fStack_98;
            fVar22 = auVar34._12_4_ * fVar22 - fStack_94;
            auVar15._0_4_ = fVar28 * fVar28 + fVar23 * fVar23 + fVar14 * fVar14;
            auVar15._4_4_ = fVar29 * fVar29 + fVar25 * fVar25 + fVar18 * fVar18;
            auVar15._8_4_ = fVar30 * fVar30 + fVar26 * fVar26 + fVar20 * fVar20;
            auVar15._12_4_ = fVar31 * fVar31 + fVar27 * fVar27 + fVar22 * fVar22;
            auVar35._0_4_ = local_20 * local_20 + local_30 * local_30 + fVar13 * fVar13;
            auVar35._4_4_ = fStack_1c * fStack_1c + fStack_2c * fStack_2c + fVar17 * fVar17;
            auVar35._8_4_ = fStack_18 * fStack_18 + fStack_28 * fStack_28 + fVar19 * fVar19;
            auVar35._12_4_ = fStack_14 * fStack_14 + fStack_24 * fStack_24 + fVar21 * fVar21;
            auVar37 = maxps(auVar15,auVar35);
            uVar5 = -(uint)(auVar37._0_4_ <= local_130);
            uVar6 = -(uint)(auVar37._4_4_ <= fStack_12c);
            uVar7 = -(uint)(auVar37._8_4_ <= fStack_128);
            uVar8 = -(uint)(auVar37._12_4_ <= fStack_124);
            fVar14 = (float)(~(uint)local_130 & uVar5 | (uint)auVar37._0_4_ & (uint)local_130);
            fVar18 = (float)(~(uint)fStack_12c & uVar6 | (uint)auVar37._4_4_ & (uint)fStack_12c);
            fVar20 = (float)(~(uint)fStack_128 & uVar7 | (uint)auVar37._8_4_ & (uint)fStack_128);
            fVar22 = (float)(~(uint)fStack_124 & uVar8 | (uint)auVar37._12_4_ & (uint)fStack_124);
            local_d0 = (float)((uint)pfVar1[0x1e4] & uVar5 | ~uVar5 & (uint)local_d0);
            fStack_cc = (float)((uint)pfVar1[0x1e5] & uVar6 | ~uVar6 & (uint)fStack_cc);
            fStack_c8 = (float)((uint)pfVar1[0x1e6] & uVar7 | ~uVar7 & (uint)fStack_c8);
            fStack_c4 = (float)((uint)pfVar1[0x1e7] & uVar8 | ~uVar8 & (uint)fStack_c4);
            local_c0 = (float)((uint)pfVar1[0x1e8] & uVar5 | ~uVar5 & (uint)local_c0);
            fStack_bc = (float)((uint)pfVar1[0x1e9] & uVar6 | ~uVar6 & (uint)fStack_bc);
            fStack_b8 = (float)((uint)pfVar1[0x1ea] & uVar7 | ~uVar7 & (uint)fStack_b8);
            fStack_b4 = (float)((uint)pfVar1[0x1eb] & uVar8 | ~uVar8 & (uint)fStack_b4);
            local_b0 = (float)((uint)pfVar1[0x1ec] & uVar5 | ~uVar5 & (uint)local_b0);
            fStack_ac = (float)((uint)pfVar1[0x1ed] & uVar6 | ~uVar6 & (uint)fStack_ac);
            fStack_a8 = (float)((uint)pfVar1[0x1ee] & uVar7 | ~uVar7 & (uint)fStack_a8);
            fStack_a4 = (float)((uint)pfVar1[0x1ef] & uVar8 | ~uVar8 & (uint)fStack_a4);
            local_100[0] = (float)((uint)pfVar1[0x3d0] & uVar5 | ~uVar5 & (uint)local_100[0]);
            local_100[1] = (float)((uint)pfVar1[0x3d1] & uVar6 | ~uVar6 & (uint)local_100[1]);
            local_100[2] = (float)((uint)pfVar1[0x3d2] & uVar7 | ~uVar7 & (uint)local_100[2]);
            local_100[3] = (float)((uint)pfVar1[0x3d3] & uVar8 | ~uVar8 & (uint)local_100[3]);
            local_f0[0] = (float)((uint)pfVar1[0x3d4] & uVar5 | ~uVar5 & (uint)local_f0[0]);
            local_f0[1] = (float)((uint)pfVar1[0x3d5] & uVar6 | ~uVar6 & (uint)local_f0[1]);
            local_f0[2] = (float)((uint)pfVar1[0x3d6] & uVar7 | ~uVar7 & (uint)local_f0[2]);
            local_f0[3] = (float)((uint)pfVar1[0x3d7] & uVar8 | ~uVar8 & (uint)local_f0[3]);
            local_e0 = (float)((uint)pfVar1[0x3d8] & uVar5 | ~uVar5 & (uint)local_e0);
            fStack_dc = (float)((uint)pfVar1[0x3d9] & uVar6 | ~uVar6 & (uint)fStack_dc);
            fStack_d8 = (float)((uint)pfVar1[0x3da] & uVar7 | ~uVar7 & (uint)fStack_d8);
            fStack_d4 = (float)((uint)pfVar1[0x3db] & uVar8 | ~uVar8 & (uint)fStack_d4);
            local_130 = fVar14;
            fStack_12c = fVar18;
            fStack_128 = fVar20;
            fStack_124 = fVar22;
          }
          local_160 = local_160 + 1;
          pfVar1 = pfVar1 + 0xc;
        } while (local_160 < *(int *)(param_6 + 0x1ec0));
      }
      auVar10._0_4_ = -(uint)(param_8 < fVar14) & *param_7;
      auVar10._4_4_ = -(uint)(param_8 < fVar18) & param_7[1];
      auVar10._8_4_ = -(uint)(param_8 < fVar20) & param_7[2];
      auVar10._12_4_ = -(uint)(param_8 < fVar22) & param_7[3];
      uVar5 = movmskps(param_7,auVar10);
      if (uVar5 != 0) {
        local_108 = (int)param_2 - (int)param_1;
        local_110 = (int)&local_d0 - (int)param_1;
        local_10c = (int)&local_d0 - (int)param_2;
        local_104 = (int)&local_c0 - (int)param_2;
        local_134 = (int)local_100 - (int)param_2;
        local_160 = 0;
        pfVar1 = param_1 + 8;
        pfVar3 = param_2;
        do {
          if ((uVar5 & 1 << ((byte)local_160 & 0x1f)) != 0) {
            local_150 = pfVar1[-8];
            fStack_14c = pfVar1[-4];
            fStack_148 = *pfVar1;
            local_130 = *pfVar3 - local_150;
            fStack_12c = pfVar3[4] - fStack_14c;
            fStack_128 = *(float *)(local_108 + (int)pfVar1) - fStack_148;
            fVar4 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                       (fStack_12c * fStack_12c +
                                        fStack_128 * fStack_128 + local_130 * local_130);
            fVar4 = (float10)300.0 / (fVar4 + (float10)0.01);
            if (fVar4 < (float10)5.0) {
              fVar4 = (float10)5.0;
            }
            local_120 = (float)((float10)local_130 * fVar4 + (float10)local_150);
            fStack_11c = (float)((float10)fStack_12c * fVar4 + (float10)fStack_14c);
            fStack_118 = (float)((float10)fStack_128 * fVar4 + (float10)fStack_148);
            (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                      (&local_150,&local_120,uVar5,0,param_3,&local_a0);
            if (1.0 <= fStack_74) {
              fVar14 = 0.0;
              *(undefined4 *)(local_134 + (int)pfVar3) = 0;
              *(undefined4 *)(((int)local_f0 - (int)param_2) + (int)pfVar3) = 0;
            }
            else {
              *(float *)(local_10c + (int)pfVar3) = (local_120 - local_150) * fStack_74 + local_150;
              *(float *)(local_104 + (int)pfVar3) =
                   (fStack_11c - fStack_14c) * fStack_74 + fStack_14c;
              *(float *)(local_110 + (int)pfVar1) =
                   fStack_148 + (fStack_118 - fStack_148) * fStack_74;
              *(float *)(local_134 + (int)pfVar3) = fStack_88;
              *(float *)(((int)local_f0 - (int)param_2) + (int)pfVar3) = fStack_84;
              fVar14 = local_80;
            }
            *(float *)(((int)local_100 - (int)param_1) + (int)pfVar1) = fVar14;
          }
          local_160 = local_160 + 1;
          pfVar3 = pfVar3 + 1;
          pfVar1 = pfVar1 + 1;
        } while (local_160 < 4);
      }
      fVar14 = (param_1[4] - local_c0) * local_f0[0] + (*param_1 - local_d0) * local_100[0] +
               (param_1[8] - local_b0) * local_e0;
      fVar18 = (param_1[5] - fStack_bc) * local_f0[1] + (param_1[1] - fStack_cc) * local_100[1] +
               (param_1[9] - fStack_ac) * fStack_dc;
      auVar24._4_4_ = fVar18;
      auVar24._0_4_ = fVar14;
      fVar20 = (param_1[6] - fStack_b8) * local_f0[2] + (param_1[2] - fStack_c8) * local_100[2] +
               (param_1[10] - fStack_a8) * fStack_d8;
      fVar22 = (param_1[7] - fStack_b4) * local_f0[3] + (param_1[3] - fStack_c4) * local_100[3] +
               (param_1[0xb] - fStack_a4) * fStack_d4;
      auVar24._8_4_ = fVar20;
      auVar24._12_4_ = fVar22;
      fVar13 = (param_2[4] - local_c0) * local_f0[0] + (*param_2 - local_d0) * local_100[0] +
               (param_2[8] - local_b0) * local_e0;
      fVar17 = (param_2[5] - fStack_bc) * local_f0[1] + (param_2[1] - fStack_cc) * local_100[1] +
               (param_2[9] - fStack_ac) * fStack_dc;
      fVar19 = (param_2[6] - fStack_b8) * local_f0[2] + (param_2[2] - fStack_c8) * local_100[2] +
               (param_2[10] - fStack_a8) * fStack_d8;
      fVar21 = (param_2[7] - fStack_b4) * local_f0[3] + (param_2[3] - fStack_c4) * local_100[3] +
               (param_2[0xb] - fStack_a4) * fStack_d4;
      auVar11._0_4_ =
           -(uint)(fVar13 < (float)DAT_10463850 && (float)DAT_10463850 <= fVar14) & *param_7;
      auVar11._4_4_ =
           -(uint)(fVar17 < DAT_10463850._4_4_ && DAT_10463850._4_4_ <= fVar18) & param_7[1];
      auVar11._8_4_ =
           -(uint)(fVar19 < DAT_10463850._8_4_ && DAT_10463850._8_4_ <= fVar20) & param_7[2];
      auVar11._12_4_ =
           -(uint)(fVar21 < DAT_10463850._12_4_ && DAT_10463850._12_4_ <= fVar22) & param_7[3];
      iVar2 = movmskps(local_160,auVar11);
      if (iVar2 != 0) {
        auVar36._0_4_ = fVar14 - fVar13;
        auVar36._4_4_ = fVar18 - fVar17;
        auVar36._8_4_ = fVar20 - fVar19;
        auVar36._12_4_ = fVar22 - fVar21;
        auVar37 = divps(auVar24,auVar36);
        auVar16._0_4_ = -(uint)(auVar37._0_4_ < *param_4) & auVar11._0_4_;
        auVar16._4_4_ = -(uint)(auVar37._4_4_ < param_4[1]) & auVar11._4_4_;
        auVar16._8_4_ = -(uint)(auVar37._8_4_ < param_4[2]) & auVar11._8_4_;
        auVar16._12_4_ = -(uint)(auVar37._12_4_ < param_4[3]) & auVar11._12_4_;
        iVar2 = movmskps(param_7,auVar16);
        if (iVar2 != 0) {
          *param_4 = (float)(~auVar16._0_4_ & (uint)*param_4 | (uint)auVar37._0_4_ & auVar16._0_4_);
          param_4[1] = (float)(~auVar16._4_4_ & (uint)param_4[1] |
                              (uint)auVar37._4_4_ & auVar16._4_4_);
          param_4[2] = (float)(~auVar16._8_4_ & (uint)param_4[2] |
                              (uint)auVar37._8_4_ & auVar16._8_4_);
          param_4[3] = (float)(~auVar16._12_4_ & (uint)param_4[3] |
                              (uint)auVar37._12_4_ & auVar16._12_4_);
          param_4[8] = (float)(~auVar16._0_4_ & (uint)param_4[8] |
                              auVar16._0_4_ & (uint)local_100[0]);
          param_4[9] = (float)(~auVar16._4_4_ & (uint)param_4[9] |
                              auVar16._4_4_ & (uint)local_100[1]);
          param_4[10] = (float)(~auVar16._8_4_ & (uint)param_4[10] |
                               auVar16._8_4_ & (uint)local_100[2]);
          param_4[0xb] = (float)(~auVar16._12_4_ & (uint)param_4[0xb] |
                                auVar16._12_4_ & (uint)local_100[3]);
          param_4[0xc] = (float)(~auVar16._0_4_ & (uint)param_4[0xc] |
                                auVar16._0_4_ & (uint)local_f0[0]);
          param_4[0xd] = (float)(~auVar16._4_4_ & (uint)param_4[0xd] |
                                auVar16._4_4_ & (uint)local_f0[1]);
          param_4[0xe] = (float)(~auVar16._8_4_ & (uint)param_4[0xe] |
                                auVar16._8_4_ & (uint)local_f0[2]);
          param_4[0xf] = (float)(~auVar16._12_4_ & (uint)param_4[0xf] |
                                auVar16._12_4_ & (uint)local_f0[3]);
          param_4[0x10] =
               (float)(~auVar16._0_4_ & (uint)param_4[0x10] | auVar16._0_4_ & (uint)local_e0);
          param_4[0x11] =
               (float)(~auVar16._4_4_ & (uint)param_4[0x11] | auVar16._4_4_ & (uint)fStack_dc);
          param_4[0x12] =
               (float)(~auVar16._8_4_ & (uint)param_4[0x12] | auVar16._8_4_ & (uint)fStack_d8);
          param_4[0x13] =
               (float)(~auVar16._12_4_ & (uint)param_4[0x13] | auVar16._12_4_ & (uint)fStack_d4);
        }
      }
    }
    auVar12._0_4_ = 1.0 - *param_4;
    auVar12._4_4_ = 1.0 - param_4[1];
    auVar12._8_4_ = 1.0 - param_4[2];
    auVar12._12_4_ = 1.0 - param_4[3];
    auVar37 = maxps(_DAT_10463850,auVar12);
    *(undefined1 (*) [16])(param_4 + 4) = auVar37;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall
FUN_10252ec0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float *in_EAX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar17 [16];
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [24];
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_1c;
  char cStack_11;
  
  *in_EAX = 0.0;
  in_EAX[1] = 0.0;
  in_EAX[2] = 0.0;
  in_EAX[3] = 0.0;
  pauVar9 = (undefined1 (*) [16])(in_EAX + 4);
  *(float *)*pauVar9 = 0.0;
  in_EAX[5] = 0.0;
  in_EAX[6] = 0.0;
  in_EAX[7] = 0.0;
  in_EAX[8] = 0.0;
  in_EAX[9] = 0.0;
  in_EAX[10] = 0.0;
  in_EAX[0xb] = 0.0;
  in_EAX[0xc] = 0.0;
  in_EAX[0xd] = 0.0;
  in_EAX[0xe] = 0.0;
  in_EAX[0xf] = 0.0;
  in_EAX[0x10] = 0.0;
  in_EAX[0x11] = 0.0;
  in_EAX[0x12] = 0.0;
  in_EAX[0x13] = 0.0;
  if (param_6 == 0) {
    iVar8 = 0;
    pfVar6 = param_2 + 8;
    while( true ) {
      local_54 = pfVar6[-8];
      local_50 = pfVar6[-4];
      local_4c = *pfVar6;
      local_60 = param_3[iVar8];
      local_5c = *(undefined4 *)(((int)param_3 - (int)in_EAX) + (int)pauVar9);
      local_58 = *(undefined4 *)(((int)param_3 - (int)param_2) + (int)pfVar6);
      (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                (&local_54,&local_60,param_5,0,param_4,local_48);
      *(float *)pauVar9[-1] = fStack_1c;
      if (cStack_11 == '\0') {
        fVar12 = 1.0 - fStack_1c;
      }
      else {
        fVar12 = 0.0;
      }
      *(float *)*pauVar9 = fVar12;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(((int)in_EAX - (int)param_2) + (int)pfVar6) = uStack_30;
      pfVar6 = pfVar6 + 1;
      *(float *)pauVar9[2] = fStack_2c;
      *(float *)pauVar9[3] = fStack_28;
      if (3 < iVar8) break;
      pauVar9 = (undefined1 (*) [16])((int)*pauVar9 + 4);
    }
    return;
  }
  iVar8 = 0;
  *in_EAX = 2.0;
  in_EAX[1] = 2.0;
  in_EAX[2] = 2.0;
  in_EAX[3] = 2.0;
  if (0 < *(int *)(param_6 + 0x1ec0)) {
    pfVar6 = (float *)(param_6 + 0xf80);
    do {
      auVar10._0_4_ =
           (param_2[4] - pfVar6[-4]) * pfVar6[0x1e8] + (*param_2 - pfVar6[-8]) * pfVar6[0x1e4] +
           (param_2[8] - *pfVar6) * pfVar6[0x1ec];
      auVar10._4_4_ =
           (param_2[5] - pfVar6[-3]) * pfVar6[0x1e9] + (param_2[1] - pfVar6[-7]) * pfVar6[0x1e5] +
           (param_2[9] - pfVar6[1]) * pfVar6[0x1ed];
      auVar10._8_4_ =
           (param_2[6] - pfVar6[-2]) * pfVar6[0x1ea] + (param_2[2] - pfVar6[-6]) * pfVar6[0x1e6] +
           (param_2[10] - pfVar6[2]) * pfVar6[0x1ee];
      auVar10._12_4_ =
           (param_2[7] - pfVar6[-1]) * pfVar6[0x1eb] + (param_2[3] - pfVar6[-5]) * pfVar6[0x1e7] +
           (param_2[0xb] - pfVar6[3]) * pfVar6[0x1ef];
      fVar12 = (param_3[4] - pfVar6[-4]) * pfVar6[0x1e8] + (*param_3 - pfVar6[-8]) * pfVar6[0x1e4] +
               (param_3[8] - *pfVar6) * pfVar6[0x1ec];
      fVar14 = (param_3[5] - pfVar6[-3]) * pfVar6[0x1e9] + (param_3[1] - pfVar6[-7]) * pfVar6[0x1e5]
               + (param_3[9] - pfVar6[1]) * pfVar6[0x1ed];
      fVar15 = (param_3[6] - pfVar6[-2]) * pfVar6[0x1ea] + (param_3[2] - pfVar6[-6]) * pfVar6[0x1e6]
               + (param_3[10] - pfVar6[2]) * pfVar6[0x1ee];
      fVar16 = (param_3[7] - pfVar6[-1]) * pfVar6[0x1eb] + (param_3[3] - pfVar6[-5]) * pfVar6[0x1e7]
               + (param_3[0xb] - pfVar6[3]) * pfVar6[0x1ef];
      bVar3 = (float)DAT_10463850 <= auVar10._0_4_ && fVar12 < (float)DAT_10463850;
      auVar17._0_4_ = -(uint)bVar3;
      bVar4 = DAT_10463850._4_4_ <= auVar10._4_4_ && fVar14 < DAT_10463850._4_4_;
      auVar17._4_4_ = -(uint)bVar4;
      bVar5 = DAT_10463850._8_4_ <= auVar10._8_4_ && fVar15 < DAT_10463850._8_4_;
      auVar17._8_4_ = -(uint)bVar5;
      bVar2 = DAT_10463850._12_4_ <= auVar10._12_4_ && fVar16 < DAT_10463850._12_4_;
      auVar17._12_4_ = -(uint)bVar2;
      iVar7 = movmskps(param_3,auVar17);
      if (iVar7 != 0) {
        auVar1._4_4_ = auVar10._4_4_ - fVar14;
        auVar1._0_4_ = auVar10._0_4_ - fVar12;
        auVar1._8_4_ = auVar10._8_4_ - fVar15;
        auVar1._12_4_ = auVar10._12_4_ - fVar16;
        auVar10 = divps(auVar10,auVar1);
        auVar11._0_4_ = -(uint)(auVar10._0_4_ < *in_EAX && bVar3);
        auVar11._4_4_ = -(uint)(auVar10._4_4_ < in_EAX[1] && bVar4);
        auVar11._8_4_ = -(uint)(auVar10._8_4_ < in_EAX[2] && bVar5);
        auVar11._12_4_ = -(uint)(auVar10._12_4_ < in_EAX[3] && bVar2);
        iVar7 = movmskps(iVar7,auVar11);
        if (iVar7 != 0) {
          *in_EAX = (float)(~auVar11._0_4_ & (uint)*in_EAX | (uint)auVar10._0_4_ & auVar11._0_4_);
          in_EAX[1] = (float)(~auVar11._4_4_ & (uint)in_EAX[1] | (uint)auVar10._4_4_ & auVar11._4_4_
                             );
          in_EAX[2] = (float)(~auVar11._8_4_ & (uint)in_EAX[2] | (uint)auVar10._8_4_ & auVar11._8_4_
                             );
          in_EAX[3] = (float)(~auVar11._12_4_ & (uint)in_EAX[3] |
                             (uint)auVar10._12_4_ & auVar11._12_4_);
          fVar12 = pfVar6[0x1e5];
          fVar14 = pfVar6[0x1e6];
          fVar15 = pfVar6[0x1e7];
          in_EAX[8] = (float)((uint)pfVar6[0x1e4] & auVar11._0_4_ | ~auVar11._0_4_ & (uint)in_EAX[8]
                             );
          in_EAX[9] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[9]);
          in_EAX[10] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[10]);
          in_EAX[0xb] = (float)((uint)fVar15 & auVar11._12_4_ | ~auVar11._12_4_ & (uint)in_EAX[0xb])
          ;
          fVar12 = pfVar6[0x1e9];
          fVar14 = pfVar6[0x1ea];
          fVar15 = pfVar6[0x1eb];
          in_EAX[0xc] = (float)((uint)pfVar6[0x1e8] & auVar11._0_4_ |
                               ~auVar11._0_4_ & (uint)in_EAX[0xc]);
          in_EAX[0xd] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[0xd]);
          in_EAX[0xe] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[0xe]);
          in_EAX[0xf] = (float)((uint)fVar15 & auVar11._12_4_ | ~auVar11._12_4_ & (uint)in_EAX[0xf])
          ;
          fVar12 = pfVar6[0x1ed];
          fVar14 = pfVar6[0x1ee];
          fVar15 = pfVar6[0x1ef];
          in_EAX[0x10] = (float)((uint)pfVar6[0x1ec] & auVar11._0_4_ |
                                ~auVar11._0_4_ & (uint)in_EAX[0x10]);
          in_EAX[0x11] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[0x11])
          ;
          in_EAX[0x12] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[0x12])
          ;
          in_EAX[0x13] = (float)((uint)fVar15 & auVar11._12_4_ |
                                ~auVar11._12_4_ & (uint)in_EAX[0x13]);
        }
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 0xc;
    } while (iVar8 < *(int *)(param_6 + 0x1ec0));
  }
  auVar13._0_4_ = 1.0 - *in_EAX;
  auVar13._4_4_ = 1.0 - in_EAX[1];
  auVar13._8_4_ = 1.0 - in_EAX[2];
  auVar13._12_4_ = 1.0 - in_EAX[3];
  auVar10 = maxps(_DAT_10463850,auVar13);
  *pauVar9 = auVar10;
  return;
}



undefined8 FUN_10253150(void)

{
  return 0;
}



void FUN_10253160(void)

{
  return;
}



undefined4 FUN_10253170(void)

{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  
  *in_stack_00000018 = 0;
  *in_stack_0000001c = 0;
  return 0;
}



void FUN_10253190(void)

{
  return;
}



void __fastcall FUN_102531a0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102531bd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x60))();
  return;
}



undefined4 FUN_102531c0(void)

{
  return DAT_1054edb8;
}



undefined4 FUN_102531d0(void)

{
  return DAT_1054edb4;
}



undefined4 FUN_102531e0(void)

{
  return DAT_1054edc0;
}



undefined4 FUN_102531f0(void)

{
  return DAT_1054edc4;
}



undefined4 FUN_10253200(void)

{
  return DAT_1054edbc;
}



ulonglong FUN_10253210(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



undefined4 FUN_10253250(void)

{
  return 9;
}



undefined8 FUN_10253260(void)

{
  return 1;
}



undefined4 FUN_10253270(void)

{
  return 0x1f10;
}



undefined4 __fastcall FUN_10253280(int param_1)

{
  if ((*(float *)(param_1 + 0x3c) == 0.0) && (*(float *)(param_1 + 0x40) == 0.0)) {
    return 0;
  }
  return 1;
}



undefined4 __thiscall
FUN_102532b0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 local_f5;
  int local_f0;
  float *local_ec;
  float *local_e0;
  uint *local_d8;
  float *local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  uVar3 = *(uint *)(param_4 + 0x18bc) / 0xc;
  local_e0 = (float *)(*(int *)(param_4 + 0x17bc) + uVar3 * param_2 * 0x30);
  uVar4 = *(uint *)(param_4 + 0x18b4) / 0xc;
  local_ec = (float *)(*(int *)(param_4 + 0x17b4) + uVar4 * param_2 * 0x30);
