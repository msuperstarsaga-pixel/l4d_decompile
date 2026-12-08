    iVar2 = -1;
  }
  else {
    iVar2 = FUN_10362b70();
    if ((iVar2 == 0) && ((float10)0 < extraout_ST0)) {
      iVar2 = 1;
    }
  }
  if (param_3 == 0) {
    *(int *)(param_1 + 0xc0) = iVar2;
    FUN_1001a5b0(iVar2 != -1);
    return;
  }
  iVar1 = FUN_1001a4d0(param_3);
  if (iVar1 == -1) {
    iVar1 = FUN_1001c0a0(param_3);
  }
  *(int *)(*(int *)(param_1 + 0x174) + 0x14 + iVar1 * 0x20) = iVar2;
  FUN_1001a5b0(CONCAT31((int3)((uint)(iVar1 * 0x20) >> 8),iVar2 != -1));
  return;
}



void __thiscall FUN_1001c2b0(int param_1,int param_2,float param_3)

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
    iVar2 = FUN_10362b70();
    fVar4 = extraout_ST1;
  }
  if (-1 < param_2) {
    *(int *)(*(int *)(param_1 + 0x174) + 0x14 + param_2 * 0x20) = iVar2;
    FUN_1001a5b0(iVar2 != -1);
    return;
  }
  if (fVar3 == fVar4) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_10362b70();
    if (iVar1 == 0) {
      if ((float10)0 < extraout_ST0) {
        iVar1 = 1;
      }
    }
  }
  *(int *)(param_1 + 0xc0) = iVar1;
  FUN_1001a5b0(iVar1 != -1);
  FUN_1001a5b0(iVar2 != -1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1001c390(void)

{
  if ((_DAT_1053b068 & 1) == 0) {
    _DAT_1053b068 = _DAT_1053b068 | 1;
    FUN_100d4850(&DAT_1053ae88,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053aec4,"baseclass",0,0,PTR_DAT_104fdfe0,FUN_100d47f0);
    FUN_100d4550(&DAT_1053af00,"m_flDamage",0xe90,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053af3c,"m_DmgRadius",0xe84,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1053af78,"m_bIsLive",0xe81,1,0,0);
    FUN_10156870(&DAT_1053afb4,"m_hThrower",0xe98,4,FUN_10156900);
    FUN_100d45a0(&DAT_1053aff0,"m_vecVelocity",0xd8,0xc,0,FUN_10047af0);
    FUN_100d4850(&DAT_1053b02c,"m_fFlags",200,4,0,0);
  }
  FUN_100d4520(&DAT_1053aec4,7,"DT_BaseGrenade");
  return 1;
}



void __fastcall FUN_1001c4f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103c6e6c;
  param_1[1] = &PTR_FUN_103c6dbc;
  param_1[2] = &PTR_LAB_103c6d84;
  param_1[3] = &PTR_LAB_103c6d6c;
  param_1[0x176] = &PTR_FUN_103c6d64;
  FUN_10044ec0();
  return;
}



undefined4 * __thiscall FUN_1001c540(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103c6e6c;
  param_1[1] = &PTR_FUN_103c6dbc;
  param_1[2] = &PTR_LAB_103c6d84;
  param_1[3] = &PTR_LAB_103c6d6c;
  param_1[0x176] = &PTR_FUN_103c6d64;
  FUN_10044ec0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



float10 FUN_1001c590(float *param_1)

{
  return (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
}



float10 __fastcall FUN_1001c5d0(float *param_1)

{
  return (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
}



undefined1 FUN_1001c610(void)

{
  return 0;
}



undefined4 __fastcall FUN_1001c660(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x110);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



int __fastcall FUN_1001c6a0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0xe98);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) &&
     (((int *)*piVar1 != (int *)0x0 &&
      (iVar3 = (**(code **)(*(int *)*piVar1 + 0x228))(), iVar3 != 0)))) {
    return iVar3;
  }
  uVar2 = *(uint *)(param_1 + 0x110);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     ((piVar1[1] != uVar2 >> 0xc ||
      ((((*piVar1 == 0 || (uVar2 = *(uint *)(param_1 + 0x110), uVar2 == 0xffffffff)) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       ((piVar1[1] != uVar2 >> 0xc || ((int *)*piVar1 == (int *)0x0)))))))) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1001c753. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar3 = (**(code **)(*(int *)*piVar1 + 0x228))();
  return iVar3;
}



void __fastcall FUN_1001c760(int *param_1)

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
  
  FUN_1001c110(&local_64,0,0,0,0xffffffff,0,0);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  uStack_70 = *puVar1;
  uStack_6c = puVar1[1];
  fStack_5c = (float)puVar1[2] + 8.0;
  fStack_68 = fStack_5c - 32.0;
  local_64 = uStack_70;
  uStack_60 = uStack_6c;
  FUN_1001aee0(&local_64,&uStack_70,0x600400b,param_1,0,auStack_54);
  if (cStack_1d != '\0') {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    local_64 = *puVar1;
    uStack_60 = puVar1[1];
    fStack_5c = (float)puVar1[2] - 32.0;
    uVar2 = (**(code **)(*param_1 + 0x2c))(&local_64,0x600400b,param_1,0,auStack_54);
    FUN_1001aee0(uVar2);
  }
  (**(code **)(*param_1 + 0x394))(auStack_54,0x40);
  fVar3 = (float10)(**(code **)(*param_1 + 0x3ac))();
  if (fVar3 != (float10)0.0) {
    fVar3 = (float10)(**(code **)(*param_1 + 0x3b0))(0,0);
    fVar3 = (float10)(**(code **)(*param_1 + 0x3ac))(0x43160000,0x3f800000,(float)fVar3);
    uVar2 = (**(code **)(*param_1 + 0x2c))((float)fVar3);
    FUN_10119b00(uVar2);
  }
  return;
}



void __thiscall FUN_1001c8c0(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((*(byte *)(param_2 + 0x214) & 0x28) == 0) {
    iVar2 = FUN_1001c6a0();
    if (param_2 != iVar2) {
      if ((*(char *)(param_2 + 0x144) != '\0') &&
         ((float)param_1[0x336] < *(float *)(PTR_DAT_10503500 + 0xc))) {
        FUN_1004a5f0();
        fVar3 = (float10)FUN_1001c5d0();
        if ((float10)100.0 < fVar3) {
          param_1[0x336] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 1.0);
        }
      }
      FUN_1004a5f0();
      if ((char)param_1[0x3a0] == '\0') {
        fVar4 = (float10)FUN_1001c5d0();
        fVar3 = (float10)60.0;
        if ((!NAN(fVar4) && !NAN(fVar3)) && fVar4 < fVar3 != (fVar4 == fVar3)) {
          *(undefined1 *)(param_1 + 0x3a0) = 1;
        }
      }
      if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
        (**(code **)(*param_1 + 0x3a4))();
      }
      FUN_1004a5f0();
      fVar1 = SQRT((float)param_1[0x18] * (float)param_1[0x18] +
                   (float)param_1[0x19] * (float)param_1[0x19] +
                   (float)param_1[0x1a] * (float)param_1[0x1a]) * 0.005;
      param_1[0x180] = (int)fVar1;
      if (1.0 < fVar1) {
        param_1[0x180] = 0x3f800000;
        return;
      }
      if (fVar1 < 0.5) {
        param_1[0x180] = 0;
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_1001ca60(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  FUN_10044db0();
  *param_1 = &PTR_FUN_103c6e6c;
  param_1[1] = &PTR_FUN_103c6dbc;
  param_1[2] = &PTR_LAB_103c6d84;
  param_1[3] = &PTR_LAB_103c6d6c;
  param_1[0x176] = &PTR_FUN_103c6d64;
  param_1[0x3a6] = 0xffffffff;
  param_1[0x3a7] = 0xffffffff;
  uVar2 = param_1[0x3a6];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    param_1[0x3a6] = 0xffffffff;
  }
  param_1[0x3a7] = 0xffffffff;
  if (*(char *)((int)param_1 + 0xe81) != '\0') {
    *(undefined1 *)((int)param_1 + 0xe81) = 0;
  }
  if ((float)param_1[0x3a1] != 100.0) {
    param_1[0x3a1] = 0x42c80000;
  }
  param_1[0x3a2] = 0;
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  if (*(char *)((int)param_1 + 0x589) != '\x01') {
    *(undefined1 *)((int)param_1 + 0x589) = 1;
    FUN_1004c0b0(param_1 + 5);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1001cbb0(void)

{
  if ((_DAT_1053b100 & 1) == 0) {
    _DAT_1053b100 = _DAT_1053b100 | 1;
    FUN_100d4850(&DAT_1053b088,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053b0c4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1053b0c4,1,"DT_BaseParticleEntity");
  return 1;
}



undefined4 * __fastcall FUN_1001cca0(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  *param_1 = &PTR_FUN_103c743c;
  param_1[1] = &PTR_FUN_103c738c;
  param_1[2] = &PTR_LAB_103c7350;
  param_1[3] = &PTR_LAB_103c7338;
  param_1[0x176] = &PTR_LAB_103c7304;
  FUN_1012ce00();
  *(undefined1 *)(param_1 + 0x1ae) = 1;
  param_1[0x1ad] = 0xffffffff;
  return param_1;
}



int __thiscall FUN_1001cdb0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  FUN_1012deb0();
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x5d8);
  }
  *puVar1 = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1001cdf0(char *param_1,char *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}



float10 __fastcall FUN_1001ce20(int param_1)

{
  return (float10)*(int *)(param_1 + 0x1248) * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
}



void __thiscall FUN_1001ce70(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x49c))(param_2,"ladder");
  return;
}



void __thiscall FUN_1001ce90(int param_1,uint param_2)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x10ec) = *(undefined4 *)(param_1 + 0x10f8);
  uVar1 = *(uint *)(param_1 + 0x10ec) ^ param_2;
  *(uint *)(param_1 + 0x10f8) = param_2;
  *(uint *)(param_1 + 0x10f0) = uVar1 & param_2;
  *(uint *)(param_1 + 0x10f4) = ~param_2 & uVar1;
  return;
}



void __thiscall FUN_1001ced0(int param_1,undefined4 param_2)

{
  FUN_102db010(param_1 + 0x1128,param_2,0x20);
  return;
}



void __fastcall FUN_1001cf90(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x390))();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x390))();
                    // WARNING: Could not recover jumptable at 0x1001cfb8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x3f0))();
  return;
}



void __thiscall FUN_1001d070(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if (((iVar2 == 0) && (cVar1 = (**(code **)(*param_1 + 0x450))(param_2), cVar1 != '\0')) &&
     (piVar3 = (int *)FUN_10016070(), piVar3 == param_1)) {
    iVar2 = (**(code **)(*param_1 + 0x390))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x390))();
      cVar1 = (**(code **)(*piVar3 + 0x3a4))();
      if (cVar1 == '\0') {
        return;
      }
      FUN_1005e0a0();
    }
    (**(code **)(*param_1 + 0x388))(param_2,0);
  }
  return;
}



float10 FUN_1001d0f0(float param_1,float param_2,float param_3)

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



void __thiscall FUN_1001d130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_10061550(iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x33c))(param_1,param_2,param_3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void __thiscall FUN_1001d170(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x3e4))();
  switch(uVar1) {
  case 1:
    (**(code **)(*param_1 + 0x4c4))(param_2,param_3,param_4);
    return;
  case 2:
    FUN_10060bf0(param_2,param_3,param_4);
    break;
  case 3:
  case 6:
    (**(code **)(*param_1 + 0x4c8))(param_2,param_3,param_4);
    return;
  case 4:
    (**(code **)(*param_1 + 0x4c0))(param_2,param_3,param_4);
    return;
  case 5:
    (**(code **)(*param_1 + 0x4bc))(param_2,param_3,param_4);
    return;
  }
  return;
}



float10 __fastcall FUN_1001d270(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x468))();
  fVar2 = (float10)(**(code **)(*param_1 + 0x464))();
  fVar3 = (float10)iVar1;
  if ((fVar3 != fVar2) && ((float10)0.001 <= fVar3)) {
    return fVar2 / fVar3;
  }
  return (float10)1;
}



void __fastcall FUN_1001d2d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x390))();
  if (iVar1 == 0) {
    FUN_1026b030();
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x390))();
                    // WARNING: Could not recover jumptable at 0x1001d2f5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x74))();
  return;
}



void FUN_1001d300(void)

{
  FUN_1015e900("Player.Wade",0,0);
  return;
}



// WARNING: Removing unreachable block (ram,0x1001d39d)

void __fastcall FUN_1001d380(int param_1)

{
  if (*(int *)(PTR_DAT_10503500 + 0x14) != 1) {
    *(byte *)(param_1 + 0x13e4) = *(char *)(param_1 + 0x13e4) + 1U & 3;
  }
  return;
}



void __thiscall FUN_1001d3b0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1170) = *(uint *)(param_1 + 0x1170) | param_2;
  return;
}



void __thiscall FUN_1001d3c0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1170) = *(uint *)(param_1 + 0x1170) & ~param_2;
  return;
}



float10 FUN_1001d3d0(float *param_1)

{
  return (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]);
}



ushort FUN_1001d410(float *param_1,float *param_2,float param_3)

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



undefined4 __thiscall FUN_1001d460(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}



bool __fastcall FUN_1001d4a0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3e4))();
  return iVar1 != 0;
}



undefined4 FUN_1001d4c0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(DAT_1053b21c + 0x30);
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x1001d4da. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*DAT_105c5ea4 + 0xb0))();
    return uVar2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),0 < iVar1);
}



undefined4 * __thiscall FUN_1001d4f0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0x32) & 2) == 0) {
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0xc);
    }
    else {
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x24);
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    puVar3 = (undefined4 *)(iVar2 + 0x48);
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return param_2;
}



undefined4 * __thiscall FUN_1001d550(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0x32) & 2) == 0) {
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x18);
    }
    else {
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      puVar3 = (undefined4 *)(iVar2 + 0x30);
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    puVar3 = (undefined4 *)(iVar2 + 0x54);
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return param_2;
}



float10 FUN_1001dae0(int param_1,float *param_2,float param_3,float param_4)

{
  float10 fVar1;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1034ac50(param_1,local_c,&local_24,local_18);
  param_1 = -1;
  fVar1 = (float10)*param_2 * (float10)local_24 +
          (float10)param_2[2] * (float10)local_1c + (float10)param_2[1] * (float10)local_20;
  if ((float10)0 <= fVar1) {
    param_1 = 1;
  }
  fVar1 = ABS(fVar1);
  if (fVar1 < (float10)param_4) {
    return (fVar1 / (float10)param_4) * (float10)param_3 * (float10)param_1;
  }
  return (float10)param_3 * (float10)param_1;
}



void __fastcall FUN_1001db70(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  float10 fVar4;
  
  if ((char)param_1[0x47] != '\b') {
    uVar3 = *(undefined4 *)(DAT_10590544 + 0x2c);
    uVar1 = *(undefined4 *)(DAT_1059058c + 0x2c);
    FUN_1004a5f0();
    iVar2 = *param_1;
    uVar3 = (**(code **)(iVar2 + 0x30))(param_1 + 0x18,uVar1,uVar3);
    fVar4 = (float10)(**(code **)(iVar2 + 0x3a4))(uVar3);
    *(float *)(unaff_ESI + 8) = (float)(fVar4 + (float10)*(float *)(unaff_ESI + 8));
  }
  return;
}



int __fastcall FUN_1001dbe0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar2 == 4) {
    piVar3 = (int *)(**(code **)(*param_1 + 1000))();
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x220))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*piVar3 + 0x3e4))();
        if (iVar2 == 0) {
                    // WARNING: Could not recover jumptable at 0x1001dc31. Too many branches
                    // WARNING: Treating indirect jump as call
          iVar2 = (**(code **)(*piVar3 + 0x468))();
          return iVar2;
        }
      }
    }
  }
  if (param_1[0x45b] == 0) {
                    // WARNING: Could not recover jumptable at 0x1001dc4a. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x74))();
    return iVar2;
  }
  return param_1[0x45b];
}



void __thiscall FUN_1001dc50(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (char)param_1[0x47];
  if (((cVar1 != '\0') && (cVar1 != '\b')) && (cVar1 != '\n')) {
    iVar2 = (**(code **)(*param_1 + 0x3e4))();
    if ((iVar2 == 0) && (*(char *)((int)param_1 + 0x11f) == '\0')) {
      FUN_10120dc0(param_1,param_2);
    }
  }
  return;
}



void __fastcall FUN_1001dca0(int *param_1)

{
  if (*(char *)((int)param_1 + 0x11e) == '\x03') {
    if ((char)param_1[0x4e2] == '\0') {
      (**(code **)(*param_1 + 0x3ac))(1);
      return;
    }
  }
  else {
    if ((char)param_1[0x4e2] != '\0') {
      (**(code **)(*param_1 + 0x3ac))(0);
    }
    if (*(char *)((int)param_1 + 0x11e) == '\0') {
      if ((param_1[0x32] & 0x200U) != 0) {
        FUN_10019300(0x200);
        return;
      }
    }
    else if ((param_1[0x32] & 0x200U) == 0) {
      FUN_100192f0(0x200);
    }
  }
  return;
}



undefined4 __thiscall FUN_1001dd20(int param_1,int param_2)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x44) == *(char *)(param_2 + 0x44)) &&
     (*(char *)(param_1 + 0x45) == *(char *)(param_2 + 0x45))) {
    cVar1 = FUN_1001d410(param_1 + 4,param_2 + 4,0x3c23d70a);
    if (cVar1 != '\0') {
      cVar1 = FUN_1001cdf0(param_2 + 0x10);
      if (cVar1 == '\0') {
        cVar1 = FUN_1001cdf0(param_2 + 0x14);
        if (cVar1 == '\0') {
          if (*(float *)(param_2 + 0x20) == *(float *)(param_1 + 0x20)) {
            if (*(float *)(param_2 + 0x24) == *(float *)(param_1 + 0x24)) {
              if (*(float *)(param_2 + 0x28) == *(float *)(param_1 + 0x28)) {
                if (*(float *)(param_2 + 0x2c) == *(float *)(param_1 + 0x2c)) {
                  cVar1 = FUN_1001cdf0(param_2 + 0x18);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_1001cdf0(param_2 + 0x1c);
                    if (cVar1 == '\0') {
                      if (*(float *)(param_2 + 0x30) == *(float *)(param_1 + 0x30)) {
                        if (*(float *)(param_2 + 0x34) == *(float *)(param_1 + 0x34)) {
                          if (*(float *)(param_2 + 0x38) == *(float *)(param_1 + 0x38)) {
                            if (*(float *)(param_2 + 0x3c) == *(float *)(param_1 + 0x3c)) {
                              if (*(float *)(param_2 + 0x40) == *(float *)(param_1 + 0x40)) {
                                if (*(float *)(param_2 + 0x48) == *(float *)(param_1 + 0x48)) {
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
  return 1;
}



undefined4 __thiscall FUN_1001de50(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xd5c + param_2 * 4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



uint __fastcall FUN_1001de90(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1158);
  uVar3 = uVar2;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (uVar3 = uVar2 >> 0xc, piVar1[1] != uVar3)) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((uint3)(uVar2 >> 0x14),*piVar1 != 0);
}



void __fastcall FUN_1001ded0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  
  (**(code **)(*param_1 + 0x3c8))(0);
  if (((float)param_1[0x336] <= *(float *)(PTR_DAT_10503500 + 0xc)) &&
     (iVar4 = (**(code **)(*param_1 + 0x390))(), iVar4 != 0)) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x390))();
    cVar3 = (**(code **)(*piVar5 + 0x330))();
    if (cVar3 != '\0') {
      piVar5 = (int *)(**(code **)(*param_1 + 0x390))();
      (**(code **)(*piVar5 + 0x3c8))();
      piVar5 = (int *)(**(code **)(*param_1 + 0x390))();
      puVar6 = (uint *)(param_1 + 0x357);
      iVar4 = 0x30;
      do {
        uVar2 = *puVar6;
        if ((((uVar2 != 0xffffffff) &&
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)
             ) && (piVar1[1] == uVar2 >> 0xc)) &&
           ((piVar1 = (int *)*piVar1, piVar1 != (int *)0x0 && (piVar5 != piVar1)))) {
          (**(code **)(*piVar1 + 0x3d4))();
        }
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



bool __fastcall FUN_1001dfb0(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x1158);
  if ((((uVar1 != 0xffffffff) &&
       (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) &&
      (piVar3[1] == uVar1 >> 0xc)) && ((int *)*piVar3 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)*piVar3 + 0x16c))();
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 4))(param_1);
      cVar2 = (**(code **)(*piVar3 + 0xc))(uVar4);
      return cVar2 != '\0';
    }
  }
  return true;
}



void __fastcall FUN_1001e020(int *param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_c [12];
  
  iVar5 = *param_1;
  uVar4 = (**(code **)(iVar5 + 0x248))();
  uVar4 = (**(code **)(*param_1 + 0x244))(auStack_c,uVar4);
  (**(code **)(iVar5 + 0x3a0))(uVar4);
  uVar1 = param_1[0x456];
  if ((((uVar1 != 0xffffffff) &&
       (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0)) &&
      (piVar6[1] == uVar1 >> 0xc)) &&
     (((int *)*piVar6 != (int *)0x0 &&
      (iVar5 = (**(code **)(*(int *)*piVar6 + 0x16c))(), iVar5 != 0)))) {
    uVar1 = param_1[0x456];
    if (((uVar1 == 0xffffffff) ||
        ((piVar6 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0 ||
         (piVar6[1] != uVar1 >> 0xc)))) || ((int *)*piVar6 == (int *)0x0)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0x16c))();
    }
    cVar2 = FUN_1001dfb0();
    cVar3 = (**(code **)(*piVar6 + 0x2c))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar6 + 0x1c))(param_1);
    }
    if (cVar2 == '\0') {
      return;
    }
    iVar5 = FUN_100131a0();
    if (iVar5 == 0) {
      return;
    }
  }
  uVar1 = param_1[0x47f];
  if ((((uVar1 != 0xffffffff) &&
       (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0)) &&
      (piVar6[1] == uVar1 >> 0xc)) && (*piVar6 != 0)) {
    return;
  }
  if ((float)param_1[0x336] <= *(float *)(PTR_DAT_10503500 + 0xc)) {
    iVar5 = (**(code **)(*param_1 + 0x390))();
    if ((iVar5 != 0) &&
       ((cVar2 = FUN_1001de90(), cVar2 == '\0' || (cVar2 = FUN_1001dfb0(), cVar2 != '\0')))) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x390))();
      cVar2 = (**(code **)(*piVar6 + 0x330))();
      if (cVar2 != '\0') {
        piVar6 = (int *)(**(code **)(*param_1 + 0x390))();
        (**(code **)(*piVar6 + 0x3cc))();
      }
    }
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x390))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x390))();
      (**(code **)(*piVar6 + 0x3d0))();
      param_1[0x43f] = 0;
      return;
    }
  }
  param_1[0x43f] = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1001e200(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) || (iVar3 = *piVar1, iVar3 == 0)) {
    return (undefined *)(param_1 + 0x10d8);
  }
  FUN_1034b000(param_1 + 0x10d8,local_60);
  FUN_1004a400();
  FUN_1034a8f0(iVar3 + 0x2f4,local_60,local_30);
  if ((_DAT_1053b16c & 1) == 0) {
    _DAT_1053b16c = _DAT_1053b16c | 1;
  }
  FUN_1034a390(local_30,&DAT_1053b160);
  return &DAT_1053b160;
}



void __fastcall FUN_1001e2b0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((((*(int *)(param_1 + 0x1290) != *(int *)(PTR_DAT_10503500 + 4)) &&
       (uVar1 = *(uint *)(param_1 + 0x1158), uVar1 != 0xffffffff)) &&
      (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     (((piVar2[1] == uVar1 >> 0xc && ((int *)*piVar2 != (int *)0x0)) &&
      (piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x16c))(), piVar2 != (int *)0x0)))) {
    uVar3 = (**(code **)(*piVar2 + 4))(param_1);
    (**(code **)(*piVar2 + 8))(uVar3,param_1 + 0x1274,param_1 + 0x1280,param_1 + 0x128c);
    *(undefined4 *)(param_1 + 0x1290) = *(undefined4 *)(PTR_DAT_10503500 + 4);
  }
  return;
}



void __thiscall FUN_1001e350(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_1[0x456];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x16c))();
    if (iVar3 != 0) {
      FUN_1001e2b0();
      FUN_1034ac50(param_1 + 0x4a0,param_2,param_3,param_4);
      return;
    }
  }
  uVar4 = (**(code **)(*param_1 + 0x248))(param_2,param_3,param_4);
  FUN_1034ac50(uVar4);
  return;
}



void __thiscall
FUN_1001e3f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_c [12];
  
  uVar1 = param_1[0x456];
  if ((((uVar1 == 0xffffffff) ||
       (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) ||
      (piVar3[1] != uVar1 >> 0xc)) ||
     (((int *)*piVar3 == (int *)0x0 ||
      (iVar2 = (**(code **)(*(int *)*piVar3 + 0x16c))(), iVar2 == 0)))) {
    piVar3 = (int *)FUN_10019a90(local_c);
    *param_2 = *piVar3;
    param_2[1] = piVar3[1];
    param_2[2] = piVar3[2];
    uVar4 = (**(code **)(*param_1 + 0x248))(param_3,param_4,param_5);
    FUN_1034ac50(uVar4);
    return;
  }
  FUN_1001e2b0();
  FUN_1034ac50(param_1 + 0x4a0,param_3,param_4,param_5);
  if (param_2 == (int *)0x0) {
    return;
  }
  *param_2 = param_1[0x49d];
  param_2[1] = param_1[0x49e];
  param_2[2] = param_1[0x49f];
  return;
}



void __thiscall FUN_1001e4e0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x115c) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x115c) = *puVar1;
  return;
}



void __thiscall FUN_1001e510(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_10136bf0();
  iVar4 = FUN_10046fa0();
  fVar1 = *(float *)(iVar4 + 8);
  iVar4 = (**(code **)(*param_1 + 0x25c))();
  fVar2 = *(float *)(iVar4 + 8);
  if ((((iVar3 == 0) || (*(char *)(iVar3 + 0x11c) != '\0')) || (fVar1 == (float)param_1[0x49b])) ||
     ((*(int *)(DAT_1053b33c + 0x30) == 0 || (fVar2 != (float)param_1[0x49c])))) {
    param_1[0x49b] = (int)fVar1;
    param_1[0x49c] = (int)fVar2;
    return;
  }
  if (fVar1 <= (float)param_1[0x49b]) {
    iVar3 = -1;
  }
  else {
    iVar3 = 1;
  }
  fVar2 = *(float *)(PTR_DAT_10503500 + 0x10);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  fVar2 = fVar2 * (float)iVar3 * 150.0 + (float)param_1[0x49b];
  param_1[0x49b] = (int)fVar2;
  if (iVar3 < 1) {
    if (fVar2 < fVar1) {
      param_1[0x49b] = (int)fVar1;
    }
    if (fVar1 - (float)param_1[0x49b] < -18.0) {
      param_1[0x49b] = (int)(fVar1 + 18.0);
      *(float *)(param_2 + 8) = ((float)param_1[0x49b] - fVar1) + *(float *)(param_2 + 8);
      return;
    }
  }
  else {
    if (fVar1 < fVar2) {
      param_1[0x49b] = (int)fVar1;
    }
    if (18.0 < fVar1 - (float)param_1[0x49b]) {
      param_1[0x49b] = (int)(fVar1 - 18.0);
      *(float *)(param_2 + 8) = ((float)param_1[0x49b] - fVar1) + *(float *)(param_2 + 8);
      return;
    }
  }
  *(float *)(param_2 + 8) = ((float)param_1[0x49b] - fVar1) + *(float *)(param_2 + 8);
  return;
}



void __fastcall FUN_1001e6a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x11a0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x119c) = 0;
  return;
}



void __thiscall FUN_1001e6c0(int *param_1,float *param_2,float *param_3)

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
  
  cVar6 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar6 == '\0') {
    (**(code **)(*DAT_10595358 + 0x4c))();
  }
  cVar6 = FUN_10063370();
  if (cVar6 == '\0') {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x244))(auStack_c);
    *unaff_retaddr = *pfVar7;
    unaff_retaddr[1] = pfVar7[1];
    unaff_retaddr[2] = pfVar7[2];
    pfVar7 = (float *)(**(code **)(*param_1 + 0x248))();
    *param_2 = *pfVar7;
    param_2[1] = pfVar7[1];
    fVar1 = pfVar7[2];
  }
  else {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x244))(auStack_c);
    fVar1 = (float)param_1[100];
    fVar2 = pfVar7[1];
    fVar3 = (float)param_1[0x65];
    fVar4 = pfVar7[2];
    *unaff_retaddr = (float)param_1[99] + *pfVar7;
    unaff_retaddr[1] = fVar1 + fVar2;
    unaff_retaddr[2] = fVar3 + fVar4;
    pfVar7 = (float *)(**(code **)(*param_1 + 0x248))();
    fVar2 = (float)param_1[0x67];
    fVar3 = pfVar7[1];
    fVar1 = (float)param_1[0x68] + pfVar7[2];
    *param_2 = (float)param_1[0x66] + *pfVar7;
    param_2[1] = fVar2 + fVar3;
  }
  param_2[2] = fVar1;
  cVar6 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar6 == '\0') {
    FUN_1001e510(unaff_retaddr);
  }
  FUN_1001db70(param_2);
  *param_2 = *param_2 + (float)param_1[0x3db];
  param_2[1] = (float)param_1[0x3dc] + param_2[1];
  param_2[2] = (float)param_1[0x3dd] + param_2[2];
  cVar6 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar6 == '\0') {
    piVar8 = (int *)FUN_1017c800();
    (**(code **)(*piVar8 + 0x1c))();
    piVar8 = (int *)FUN_1017c800();
    (**(code **)(*piVar8 + 0x20))(unaff_retaddr,param_2,0x3f800000);
  }
  FUN_1005f320(auStack_c + -0x10);
  *unaff_retaddr = *unaff_retaddr + unaff_EBX;
  unaff_retaddr[1] = unaff_retaddr[1] + uStack_18;
  unaff_retaddr[2] = fStack_14 + unaff_retaddr[2];
  pcVar5 = *(code **)(*param_1 + 0x464);
  param_1[0x469] = 0;
  fVar9 = (float10)(*pcVar5)();
  *param_3 = (float)fVar9;
  return;
}



void __thiscall
FUN_1001e860(int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,float *param_7)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  
  FUN_1001e2b0();
  *param_3 = (float)param_1[0x49d];
  param_3[1] = (float)param_1[0x49e];
  param_3[2] = (float)param_1[0x49f];
  *param_4 = (float)param_1[0x4a0];
  param_4[1] = (float)param_1[0x4a1];
  param_4[2] = (float)param_1[0x4a2];
  cVar1 = FUN_10063370();
  if (cVar1 != '\0') {
    *param_4 = *param_4 + (float)param_1[0x66];
    param_4[1] = (float)param_1[0x67] + param_4[1];
    param_4[2] = (float)param_1[0x68] + param_4[2];
    *param_3 = *param_3 + (float)param_1[99];
    param_3[1] = (float)param_1[100] + param_3[1];
    param_3[2] = (float)param_1[0x65] + param_3[2];
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x464))();
  *param_7 = (float)fVar3;
  (**(code **)(*param_2 + 0x34))(param_5,param_6);
  FUN_1001db70(param_4);
  *param_4 = (float)param_1[0x3db] + *param_4;
  param_4[1] = (float)param_1[0x3dc] + param_4[1];
  param_4[2] = (float)param_1[0x3dd] + param_4[2];
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_1017c800();
    (**(code **)(*piVar2 + 0x1c))();
    piVar2 = (int *)FUN_1017c800();
    (**(code **)(*piVar2 + 0x20))(param_3,param_4,0x3f800000);
  }
  return;
}



void __thiscall FUN_1001e980(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = param_1[0x47f];
  if (uVar1 != 0xffffffff) {
    piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4);
    if (((piVar3 != (int *)0x0) && (piVar3[1] == uVar1 >> 0xc)) && (*piVar3 != 0)) {
      uVar1 = param_1[0x47f];
      if (((uVar1 == 0xffffffff) ||
          (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0))
         || (piVar3[1] != uVar1 >> 0xc)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar3;
      }
      uVar2 = (**(code **)(*(int *)(iVar4 + 8) + 0x24))(0xffffffff,0,1,0,0);
      FUN_1016ceb0(param_2,param_3 + 0xc,uVar2);
      return;
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x390))();
  if (iVar4 == 0) {
    FUN_10019620(param_2,param_3,param_4);
    return;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x390))();
                    // WARNING: Could not recover jumptable at 0x1001ea3b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



undefined4 __thiscall FUN_1001ea60(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar3 = param_1[0x455];
  if (uVar3 != 0xffffffff) {
    piVar4 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if (((piVar4 != (int *)0x0) && (piVar4[1] == uVar3 >> 0xc)) && (*piVar4 != 0)) {
      uVar3 = param_1[0x455];
      if (((uVar3 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)*puVar1;
      }
      if (piVar4 != param_2) {
        return 0;
      }
    }
  }
  if (param_3 == 0) {
    param_1[0x455] = -1;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 8))();
    param_1[0x455] = *piVar4;
  }
  if (param_5 < 1) {
    (**(code **)(*param_1 + 0x464))();
    param_5 = FUN_10362b70();
  }
  param_1[0x43a] = param_5;
  iVar2 = *(int *)(PTR_DAT_10503500 + 0xc);
  param_1[0x439] = param_3;
  param_1[0x442] = iVar2;
  param_1[0x3d4] = param_4;
  return 1;
}



int * __thiscall FUN_1001eb50(int *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar1 = param_1[0x456];
  if ((((uVar1 != 0xffffffff) &&
       (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar5 != (int *)0x0)) &&
      (piVar5[1] == uVar1 >> 0xc)) && ((int *)*piVar5 != (int *)0x0)) {
    iVar3 = (**(code **)(*(int *)*piVar5 + 0x16c))();
    if (iVar3 != 0) {
      FUN_1001e2b0();
      *param_2 = param_1[0x49d];
      param_2[1] = param_1[0x49e];
      param_2[2] = param_1[0x49f];
      return param_2;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x3e4))();
  if ((iVar3 != 0) && (param_1[0x467] == 5)) {
    cVar2 = FUN_1005e020(param_1);
    if (cVar2 != '\0') {
      uVar4 = FUN_1005e220();
      piVar5 = (int *)FUN_10177260(uVar4);
      *param_2 = *piVar5;
      param_2[1] = piVar5[1];
      param_2[2] = piVar5[2];
      return param_2;
    }
  }
  FUN_10019a90(param_2);
  return param_2;
}



void __thiscall FUN_1001ec20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
    iVar2 = FUN_10088bc0(&param_2);
    if (iVar2 != -1) {
      iVar3 = (*(int *)(param_1 + 0x1264) - iVar2) + -1;
      if (0 < iVar3) {
        iVar2 = *(int *)(param_1 + 0x1258) + iVar2 * 4;
        FUN_102dafa0(iVar2,iVar2 + 4,iVar3 * 4);
      }
      *(int *)(param_1 + 0x1264) = *(int *)(param_1 + 0x1264) + -1;
    }
  }
  return;
}



void __fastcall FUN_1001ec80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x1264);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x1258) + iVar3 * 4);
    if ((((uVar4 == 0xffffffff) ||
         (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
        (piVar2[1] != uVar4 >> 0xc)) ||
       ((piVar2 = (int *)*piVar2, piVar2 == (int *)0x0 || ((char)piVar2[0x162] == '\0')))) {
      iVar6 = (*(int *)(param_1 + 0x1264) - iVar3) + -1;
      if (0 < iVar6) {
        iVar1 = *(int *)(param_1 + 0x1258) + iVar3 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar6 * 4);
      }
      *(int *)(param_1 + 0x1264) = *(int *)(param_1 + 0x1264) + -1;
    }
    else {
      cVar5 = (**(code **)(*piVar2 + 0x1d4))();
      if (((cVar5 == '\0') ||
          (cVar5 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))(), cVar5 == '\0')) ||
         (cVar5 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar5 != '\0')) {
        (**(code **)(*piVar2 + 0x21c))();
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x1264);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x1258) + iVar3 * 4);
    if ((((uVar4 == 0xffffffff) ||
         (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
        (piVar2[1] != uVar4 >> 0xc)) ||
       ((piVar2 = (int *)*piVar2, piVar2 == (int *)0x0 || ((char)piVar2[0x162] == '\0')))) {
      iVar6 = (*(int *)(param_1 + 0x1264) - iVar3) + -1;
      if (0 < iVar6) {
        iVar1 = *(int *)(param_1 + 0x1258) + iVar3 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar6 * 4);
      }
      *(int *)(param_1 + 0x1264) = *(int *)(param_1 + 0x1264) + -1;
    }
    else {
      cVar5 = (**(code **)(*piVar2 + 0x1d4))();
      if ((((cVar5 == '\0') ||
           (cVar5 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))(), cVar5 == '\0')) ||
          (cVar5 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar5 != '\0')) &&
         (cVar5 = FUN_10136100(), cVar5 != '\0')) {
        FUN_101377e0();
      }
    }
  }
  return;
}



int * __thiscall FUN_1001ee40(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float local_59c;
  float fStack_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float local_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined1 auStack_544 [24];
  float local_52c;
  float fStack_528;
  undefined1 auStack_524 [4];
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  int *piStack_4d8;
  undefined1 auStack_4d4 [44];
  float fStack_4a8;
  int *piStack_488;
  undefined1 auStack_47c [12];
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  int iStack_424;
  
  FUN_1001e350(&local_584,0,&local_52c);
  (**(code **)(*param_1 + 0x244))(&local_59c);
  fStack_594 = fStack_5a0 + fStack_588 * 1024.0;
  fStack_590 = local_59c + local_584 * 1024.0;
  fStack_58c = fStack_580 * 1024.0 + fStack_598;
  FUN_1001aee0(&fStack_5a0,&fStack_594,0x200608b,param_1,0,auStack_524);
  fStack_5a4 = 0.0;
  fStack_5a8 = 0.0;
  cVar3 = (**(code **)(*param_1 + 0x3d8))(piStack_4d8,0);
  if (cVar3 != '\0') {
    local_59c = fStack_520 - local_52c;
    fStack_598 = fStack_51c - fStack_528;
    iVar4 = FUN_1001af60();
    fVar1 = *(float *)(iVar4 + 8);
    iVar4 = (**(code **)(param_1[0x7d] + 4))();
    local_584 = *(float *)(iVar4 + 8) + fVar1;
    iVar4 = (**(code **)(param_1[0x7d] + 8))();
    fVar1 = *(float *)(iVar4 + 8) + fVar1;
    fVar2 = fVar1;
    if (fVar1 < local_584) {
      fVar2 = local_584;
      local_584 = fVar1;
    }
    if (local_584 <= fStack_518) {
      if (fStack_518 <= fVar2) {
        local_584 = 0.0;
      }
      else {
        local_584 = fStack_518 - fVar2;
      }
    }
    else {
      local_584 = local_584 - fStack_518;
    }
    local_584 = local_59c * local_59c + fStack_598 * fStack_598 + local_584 * local_584;
    fStack_55c = SQRT(local_584);
    uStack_558 = 0;
    uStack_554 = 0;
    uStack_550 = 0;
    if (fStack_55c < param_2) {
      if (*(int *)(DAT_1053b264 + 0x30) != 0) {
        if (piStack_4d8 == (int *)0x0) {
          pcVar5 = "no usable entity found";
        }
        else {
          pcVar5 = (char *)thunk_FUN_10047280();
        }
        Msg("Trace using: %s\n",pcVar5);
      }
      return piStack_4d8;
    }
  }
  iVar4 = FUN_10136bf0();
  if (iVar4 != 0) {
    iVar4 = *param_1;
    uVar6 = FUN_10136bf0(0x100);
    cVar3 = (**(code **)(iVar4 + 0x3d8))(uVar6);
    if (cVar3 != '\0') {
      piStack_5b0 = (int *)FUN_10136bf0();
      fStack_5ac = 0.707;
    }
  }
  FUN_100a92a0(&fStack_5a8,param_2,0,0x80);
  piVar7 = (int *)FUN_100a8840();
  do {
    if (piVar7 == (int *)0x0) {
      if (*(int *)(DAT_1053b264 + 0x30) != 0) {
        if (piStack_5b0 == (int *)0x0) {
          pcVar5 = "no usable entity found";
        }
        else {
          pcVar5 = (char *)thunk_FUN_10047280();
        }
        Msg("Radial using: %s\n",pcVar5);
      }
      return piStack_5b0;
    }
    if ((piVar7 != param_1) &&
       (cVar3 = (**(code **)(*param_1 + 0x3d8))(piVar7,0x200), cVar3 != '\0')) {
      FUN_100c48b0(piVar7 + 0x7f,piVar7 + 0x82,&fStack_55c,auStack_544);
      fStack_568 = fStack_590 * param_2;
      fStack_564 = fStack_58c * param_2;
      fStack_560 = param_2 * fStack_588;
      cVar3 = FUN_100c6d30(&fStack_5a8,&fStack_568,&fStack_55c,auStack_544,0x3f800000,auStack_47c,0)
      ;
      if (cVar3 == '\0') {
        fStack_574 = fStack_590 * param_2 * 0.5 + fStack_5a8;
        fStack_570 = fStack_58c * param_2 * 0.5 + fStack_5a4;
        fStack_56c = fStack_588 * param_2 * 0.5 + fStack_5a0;
      }
      else {
        fStack_574 = fStack_470;
        fStack_570 = fStack_46c;
        fStack_56c = fStack_468;
      }
      FUN_100c4a10(&fStack_574,&local_59c);
      fStack_580 = local_59c - fStack_5a8;
      fStack_57c = fStack_598 - fStack_5a4;
      fStack_578 = fStack_594 - fStack_5a0;
      FUN_1034a2e0(&fStack_580);
      fVar1 = fStack_580 * fStack_590 + fStack_57c * fStack_58c + fStack_578 * fStack_588;
      if ((*(float *)(DAT_1053b18c + 0x2c) <= fVar1) && (fStack_5ac < fVar1)) {
        FUN_1001aee0(&fStack_5a8,&local_59c,0x200608b,param_1,0,auStack_4d4);
        if ((fStack_4a8 != 1.0) && (piStack_488 != piVar7)) {
          uVar6 = (**(code **)(*piVar7 + 0x110))(0x200608b,param_1,0,auStack_4d4);
          FUN_1001aee0(&fStack_5a8,uVar6);
          if ((fStack_4a8 != 1.0) && (piStack_488 != piVar7)) goto LAB_1001f284;
        }
        piStack_5b0 = piVar7;
        fStack_5ac = fVar1;
      }
    }
LAB_1001f284:
    iStack_424 = iStack_424 + 1;
    piVar7 = (int *)FUN_100a8840();
  } while( true );
}



void __thiscall
FUN_1001f3c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  
  uVar2 = param_1[0x456];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)) {
    iVar4 = (**(code **)(*(int *)*piVar1 + 0x16c))();
    if (iVar4 != 0) {
      FUN_1001e860(iVar4,param_2,param_3,param_4,param_5,param_6);
      goto LAB_1001f459;
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar4 == 0) {
    FUN_1001e6c0(param_2,param_3,param_6);
  }
  else {
    (**(code **)(*param_1 + 0x4b4))();
  }
LAB_1001f459:
  cVar3 = FUN_1005e020(param_1);
  if (cVar3 != '\0') {
    (**(code **)(*DAT_1054ca7c + 100))(*param_6);
  }
  return;
}



void __fastcall FUN_1001f480(undefined4 *param_1)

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



void __thiscall FUN_1001f4d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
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
  
  if ((1 < *(int *)(PTR_DAT_10503500 + 0x14)) && (*(float *)(DAT_105904fc + 0x2c) == 0.0)) {
    return;
  }
  cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar2 == '\0'))
  {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xf48);
  if (iVar6 == 0) {
    sVar1 = *(short *)(param_3 + 0x32);
  }
  else {
    sVar1 = *(short *)(param_3 + 0x30);
  }
  if (sVar1 == 0) {
    return;
  }
  uStack_ac = 0x3f800000;
  *(uint *)(param_1 + 0xf48) = (uint)(iVar6 == 0);
  iVar6 = param_1 + iVar6 * 0xac;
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
  if (*(short *)(iVar6 + 0x14b0) == sVar1) {
    puVar5 = (undefined4 *)(iVar6 + 0x1408);
    puVar7 = &uStack_b0;
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_10590130 + 0x2c))();
    uVar4 = (**(code **)(*piVar3 + 0x18))(sVar1);
    cVar2 = FUN_1015db50(uVar4,&uStack_b0,0);
    if (cVar2 == '\0') {
      return;
    }
    if (iStack_94 != 1) goto LAB_1001f622;
    *(short *)(iVar6 + 0x14b0) = sVar1;
    puVar7 = (undefined4 *)(iVar6 + 0x1408);
    puVar5 = &uStack_b0;
  }
  for (iVar6 = 0x2a; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_1001f622:
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  FUN_1001f480();
  uStack_110 = param_4;
  uStack_104 = uStack_a8;
  puStack_114 = auStack_90;
  uStack_10c = uStack_9c;
  uStack_118 = 4;
  uStack_108 = 0;
  uStack_100 = param_2;
  uVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(&uStack_118);
  FUN_1015e8b0(auStack_d0,uVar4);
  FUN_100918b0();
  FUN_101a22e0();
  return;
}



void __fastcall FUN_1001f6c0(int param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  FUN_100481f0(2,0);
  FUN_100c5c60(2);
  FUN_100c5cf0(*(ushort *)(param_1 + 0x214) | 0x10);
  pcVar1 = (char *)(param_1 + 0x10d4);
  *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
  if (*pcVar1 != '\0') {
    (*(code *)**(undefined4 **)(param_1 + 0x10d0))(pcVar1);
    *pcVar1 = '\0';
  }
  *(undefined1 *)(param_1 + 0x11f) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 100;
  *(undefined1 *)(param_1 + 0x144) = 2;
  *(undefined1 *)(param_1 + 0xf87) = 1;
  *(undefined4 *)(param_1 + 0xf68) = *(undefined4 *)(DAT_105906ac + 0x2c);
  *(undefined1 *)(param_1 + 0xf8a) = 1;
  FUN_10048c50(0,0x7f7fffff,0);
  *(undefined4 *)(param_1 + 0xcd8) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(param_1 + 0x1150) = 0;
  piVar2 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  if ((*(byte *)(param_1 + 200) & 2) == 0) {
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar4 = iVar4 + 0x18;
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar5 = iVar5 + 0xc;
  }
  else {
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar4 = iVar4 + 0x30;
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar5 = iVar5 + 0x24;
  }
  FUN_100c5d50(iVar5,iVar4);
  *(undefined4 *)(param_1 + 0xf64) = 0;
  FUN_10012780(0);
  cVar3 = FUN_1005e020(param_1);
  if (cVar3 != '\0') {
    (**(code **)(*DAT_1054ca7c + 0x60))();
  }
                    // WARNING: Could not recover jumptable at 0x1001f80c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x68))();
  return;
}



void __thiscall FUN_1001f810(int param_1,int *param_2)

{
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
  iVar2 = FUN_10088bc0(&param_2);
  if (iVar2 != -1) {
    iVar3 = (*(int *)(param_1 + 0x13f4) - iVar2) + -1;
    if (0 < iVar3) {
      iVar2 = *(int *)(param_1 + 0x13e8) + iVar2 * 4;
      FUN_102dafa0(iVar2,iVar2 + 4,iVar3 * 4);
    }
    *(int *)(param_1 + 0x13f4) = *(int *)(param_1 + 0x13f4) + -1;
  }
  return;
}



void __thiscall FUN_1001f880(int param_1,int *param_2)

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
  iVar2 = FUN_10088bc0(&param_2);
  if (iVar2 == -1) {
    FUN_10231af0(*(undefined4 *)(param_1 + 0x1264),&param_2);
  }
  return;
}



void __thiscall FUN_1001f8d0(int param_1,int *param_2)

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
  iVar2 = FUN_10088bc0(&param_2);
  if (iVar2 == -1) {
    FUN_10231af0(*(undefined4 *)(param_1 + 0x13f4),&param_2);
  }
  return;
}



int FUN_1001f930(int param_1)

{
  if (param_1 < 0xd6) {
    if (param_1 == 0xd5) {
      return 0x649;
    }
    switch(param_1) {
    case 0xb9:
      return 0x65e;
    case 0xba:
      return 0x65f;
    case 0xbb:
      return 0x646;
    case 0xbc:
      return 0x647;
    case 0xbd:
      return 0x651;
    }
  }
  else if (param_1 < 0x646) {
    if (param_1 == 0x645) {
      return 0x648;
    }
    if (param_1 < 0x425) {
      if (param_1 == 0x424) {
        return 0x513;
      }
      if (param_1 == 0x204) {
        return 0x656;
      }
      if (param_1 == 0x222) {
        return 0x65d;
      }
    }
    else if (param_1 < 0x525) {
      if (param_1 == 0x524) {
        return 0x525;
      }
      switch(param_1) {
      case 0x425:
        return 0x518;
      case 0x426:
        return 0x50a;
      case 0x50b:
        return 0x50c;
      case 0x50d:
        return 0x50e;
      case 0x50f:
        return 0x510;
      case 0x511:
        return 0x512;
      case 0x514:
        return 0x515;
      case 0x516:
        return 0x517;
      case 0x51e:
        return 0x51f;
      case 0x520:
        return 0x521;
      }
    }
    else if (param_1 == 0x526) {
      return 0x527;
    }
  }
  else {
    switch(param_1) {
    case 0x64a:
      return 0x64b;
    case 0x64c:
      return 0x64d;
    case 0x64e:
      return 0x64f;
    case 0x652:
      return 0x653;
    case 0x654:
      return 0x655;
    case 0x657:
      return 0x658;
    case 0x659:
      return 0x65a;
    case 0x65b:
      return 0x65c;
    case 0x6f4:
      return 0x6f5;
    case 0x6f6:
      return 0x6f7;
    case 0x6f8:
      return 0x6f9;
    case 0x6fa:
      return 0x6fb;
    case 0x6fc:
      return 0x6fd;
    case 0x6fe:
      return 0x6ff;
    case 0x700:
      param_1 = 0x701;
    }
  }
  return param_1;
}



void __fastcall FUN_1001fcf0(int param_1)

{
  FUN_100413d0();
  *(undefined4 *)(param_1 + 0x994) = 0;
  *(undefined4 *)(param_1 + 0x998) = 0;
  return;
}



void __fastcall FUN_1001fdc0(int *param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_1 + 0x80))();
  uStack_18 = 0x41000000;
  uStack_14 = 0x40800000;
  uStack_10 = 0x40000000;
  uStack_c = 0xc1000000;
  uStack_8 = 0xc0800000;
  uStack_4 = 0xc0000000;
  FUN_100489a0(&uStack_c,&uStack_18);
  FUN_100c5c60(0);
  return;
}



void __thiscall FUN_1001fe90(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [44];
  
  local_34 = param_4[1];
  local_38 = *param_4;
  local_30 = param_4[2];
  local_44 = *param_4;
  local_40 = param_4[1];
  local_3c = param_4[2];
  local_50 = *param_3;
  local_4c = param_3[1];
  local_48 = param_3[2];
  cVar1 = FUN_10063370();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_2 + 0x244))(local_2c);
    local_50 = *(undefined4 *)(iVar2 + 4);
    local_4c = *(undefined4 *)(iVar2 + 8);
    uVar3 = (**(code **)(*param_2 + 0x3bc))(&local_30,0x3db27eb6,&local_3c);
    FUN_1034ad20(uVar3);
    local_44 = local_38;
    local_40 = local_34;
    local_3c = local_30;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 == '\0') {
    uVar6 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    uVar4 = (**(code **)(*param_1 + 0x344))(uVar3);
    FUN_100a1610("..\\shared\\baseviewmodel_shared.cpp",0x26b,uVar4,uVar3,uVar6);
    piVar5 = (int *)FUN_1017c800();
    (**(code **)(*piVar5 + 0x20))(&local_50,&local_44,0x3dcccccd);
    FUN_100a16c0();
  }
  FUN_10046fc0(&local_50);
  FUN_10047070(&local_44);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1001ffe0(int param_1,float *param_2,undefined4 *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_50 = *param_2;
  local_48 = param_2[2];
  local_44 = *param_3;
  local_4c = param_2[1];
  local_40 = param_3[1];
  local_3c = param_3[2];
  FUN_1034ac50(param_3,&local_68,0,0);
  if (*(float *)(PTR_DAT_10503500 + 0x10) != 0.0) {
    pfVar1 = (float *)(param_1 + 0x958);
    local_5c = local_68 - *pfVar1;
    local_58 = local_64 - *(float *)(param_1 + 0x95c);
    local_54 = local_60 - *(float *)(param_1 + 0x960);
    fVar2 = 5.0;
    local_20 = SQRT(local_5c * local_5c + local_58 * local_58 + local_54 * local_54);
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    if ((_DAT_104fc798 < local_20) && (0.0 < _DAT_104fc798)) {
      fVar2 = (local_20 / _DAT_104fc798) * 5.0;
    }
    fVar2 = fVar2 * *(float *)(PTR_DAT_10503500 + 0x10);
    *pfVar1 = fVar2 * local_5c + *pfVar1;
    *(float *)(param_1 + 0x95c) = local_58 * fVar2 + *(float *)(param_1 + 0x95c);
    *(float *)(param_1 + 0x960) = local_54 * fVar2 + *(float *)(param_1 + 0x960);
    FUN_1034a2e0(pfVar1);
    *param_2 = local_5c * -1.0 * 5.0 + *param_2;
    param_2[1] = local_58 * -1.0 * 5.0 + param_2[1];
    param_2[2] = local_54 * -1.0 * 5.0 + param_2[2];
  }
  FUN_1034ac50(param_4,&local_68,&local_2c,&local_38);
  fVar2 = *param_4;
  if (fVar2 <= 180.0) {
    if (fVar2 < -180.0) {
      fVar2 = fVar2 + 360.0;
    }
  }
  else {
    fVar2 = fVar2 - 360.0;
  }
  if (_DAT_104fc798 == 0.0) {
    *param_2 = local_50;
    param_2[1] = local_4c;
    param_2[2] = local_48;
    *param_3 = local_44;
    param_3[1] = local_40;
    param_3[2] = local_3c;
  }
  fVar3 = fVar2 * -0.035;
  fVar5 = local_68 * fVar3 + *param_2;
  *param_2 = fVar5;
  fVar4 = fVar3 * local_64 + param_2[1];
  param_2[1] = fVar4;
  fVar3 = local_60 * fVar3 + param_2[2];
  param_2[2] = fVar3;
  fVar6 = fVar2 * -0.03;
  fVar2 = fVar2 * -0.02;
  *param_2 = local_2c * fVar6 + local_38 * fVar2 + fVar5;
  param_2[1] = local_28 * fVar6 + local_34 * fVar2 + fVar4;
  param_2[2] = fVar3 + fVar2 * local_30 + local_24 * fVar6;
  return;
}



void FUN_10020220(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = DAT_105c5e5c;
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 0x840)) {
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_100394c0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  FUN_10035010(0);
                    // WARNING: Could not recover jumptable at 0x10020276. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10020280(void)

{
  if ((_DAT_1053b7dc & 1) == 0) {
    _DAT_1053b7dc = _DAT_1053b7dc | 1;
    FUN_100d4850(&DAT_1053b368,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1053b3a4,"m_nModelIndex",0x118,2,0,0);
    FUN_100d4850(&DAT_1053b3e0,"m_nSkin",0x604,4,0,0);
    FUN_100d4850(&DAT_1053b41c,"m_nBody",0x608,4,0,0);
    FUN_100d4850(&DAT_1053b458,"m_nSequence",0x840,4,0,FUN_10020220);
    FUN_100d4850(&DAT_1053b494,"m_nLayerSequence",0x96c,4,0,0);
    FUN_100d4850(&DAT_1053b4d0,"m_nLayer",0x970,4,0,0);
    FUN_100d4850(&DAT_1053b50c,"m_nViewModelIndex",0x964,4,0,0);
    FUN_100d4550(&DAT_1053b548,"m_flPlaybackRate",0x600,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1053b584,"m_fEffects",0xb8,4,0,&LAB_1001fd10);
    FUN_100d4850(&DAT_1053b5c0,"m_nAnimationParity",0x968,4,0,0);
    FUN_10156870(&DAT_1053b5fc,"m_hWeapon",0x978,4,&LAB_1001fd30);
    FUN_10156870(&DAT_1053b638,"m_hOwner",0x97c,4,FUN_10156900);
    FUN_100d4850(&DAT_1053b674,"m_nNewSequenceParity",0x60c,4,0,0);
    FUN_100d4850(&DAT_1053b6b0,"m_nResetEventsParity",0x610,4,0,0);
    FUN_100d4850(&DAT_1053b6ec,"m_nMuzzleFlashParity",0x624,1,0,0);
    FUN_100d4550(&DAT_1053b728,"m_flLayerStartTime",0x974,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053b764,"m_flPoseParameter[0]",0x6c8,4,0,FUN_100d4730);
    FUN_100d46e0(&DAT_1053b7a0,0x18,4,"m_flPoseParameter",0);
  }
  FUN_100d4520(&DAT_1053b3a4,0x12,"DT_BaseViewModel");
  return 1;
}



void __fastcall FUN_100204c0(int *param_1)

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



void __thiscall FUN_10020610(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iStack_8;
  
  iVar10 = 0xb4;
  piVar3 = (int *)(**(code **)(*param_1 + 0x350))();
  if (piVar3 != (int *)0x0) {
    iVar10 = (**(code **)(*piVar3 + 0x61c))(0xb4);
  }
  iVar4 = FUN_1003a120(param_2);
  if (iVar4 != iVar10) {
    iStack_8 = 0;
    if (piVar3 != (int *)0x0) {
      iStack_8 = (**(code **)(*piVar3 + 0x624))(iVar4);
    }
    piVar1 = DAT_105c5e5c;
    (**(code **)(*DAT_105c5e5c + 100))();
    if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
      FUN_10036090();
    }
    piVar6 = (int *)param_1[0x234];
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      piVar6 = (int *)0x0;
    }
    if (iVar4 != 0xb4) {
      if (iVar4 == 0x222) {
        uVar7 = FUN_1000e260(piVar6,iVar10);
        FUN_100394c0(uVar7);
      }
      iVar10 = FUN_1001f930(iVar4);
      if (piVar3 != (int *)0x0) {
        iVar10 = (**(code **)(*piVar3 + 0x61c))(iVar10);
      }
      if (iVar10 != iVar4) {
        param_2 = FUN_10039ec0(iVar10);
      }
      iVar10 = FUN_10041c50();
      if (iVar10 != 4) {
        FUN_10043ea0(4);
        iVar10 = 0;
        do {
          FUN_10042440(iVar10);
          FUN_100421c0();
          uVar7 = 0xf;
          FUN_10042440(iVar10);
          FUN_10041fe0(uVar7);
          iVar10 = iVar10 + 1;
        } while (iVar10 < 4);
      }
      puVar8 = (undefined4 *)FUN_10042440(iStack_8);
      FUN_10042250(0);
      cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
      if (cVar2 != '\0') {
        param_1[0x246] = -0x43dc28f6;
      }
      puVar8[4] = 0;
      FUN_10042220(param_2);
      puVar8[6] = param_1[0x180];
      FUN_10042280(0x3f800000);
      *puVar8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      FUN_10041fe0(iStack_8);
      if (param_1[0x25b] != param_2) {
        param_1[0x25b] = param_2;
      }
      if (param_1[0x25c] != iStack_8) {
        param_1[0x25c] = iStack_8;
      }
      if (*(float *)(PTR_DAT_10503500 + 0xc) != (float)param_1[0x25d]) {
        param_1[0x25d] = *(int *)(PTR_DAT_10503500 + 0xc);
      }
      uVar9 = param_1[0x25a] + 1U & 7;
      if (param_1[0x25a] != uVar9) {
        param_1[0x25a] = uVar9;
      }
      param_1[0x264] = param_1[0x25a];
    }
    (**(code **)(*piVar1 + 0x68))();
  }
  return;
}



void __fastcall FUN_10020830(int *param_1)

{
  int iVar1;
  
  FUN_100204c0();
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



void __fastcall FUN_10020890(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103c7c5c;
  param_1[1] = &PTR_FUN_103c7bac;
  param_1[2] = &PTR_LAB_103c7b70;
  param_1[3] = &PTR_LAB_103c7b58;
  param_1[0x176] = &PTR_FUN_103c7b50;
  FUN_100918b0();
  FUN_10020830();
  FUN_100918b0();
  FUN_10041860();
  return;
}



undefined4 * __fastcall FUN_10020930(undefined4 *param_1)

{
  FUN_10042fb0();
  *param_1 = &PTR_FUN_103c7c5c;
  param_1[1] = &PTR_FUN_103c7bac;
  param_1[2] = &PTR_LAB_103c7b70;
  param_1[3] = &PTR_LAB_103c7b58;
  param_1[0x176] = &PTR_FUN_103c7b50;
  param_1[0x25e] = 0xffffffff;
  param_1[0x25f] = 0xffffffff;
  param_1[0x26b] = 0xffffffff;
  param_1[0x26c] = 0;
  param_1[0x26d] = 0;
  param_1[0x26e] = 0;
  param_1[0x26f] = 0;
  param_1[0x270] = 0;
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 4;
  param_1[0x264] = 0;
  FUN_10046990(1);
  if (*(char *)(param_1 + 0x17) != -1) {
    *(undefined1 *)(param_1 + 0x17) = 0xff;
  }
  if (*(char *)((int)param_1 + 0x5d) != -1) {
    *(undefined1 *)((int)param_1 + 0x5d) = 0xff;
  }
  if (*(char *)((int)param_1 + 0x5e) != -1) {
    *(undefined1 *)((int)param_1 + 0x5e) = 0xff;
  }
  FUN_1004c300(0xff);
  param_1[0x262] = 0;
  param_1[0x263] = 0;
  if (param_1[0x259] != 0) {
    param_1[0x259] = 0;
  }
  if (param_1[0x25a] != 0) {
    param_1[0x25a] = 0;
  }
  return param_1;
}



undefined4 __thiscall FUN_10020a00(undefined4 param_1,byte param_2)

{
  FUN_10020890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10020aa0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_1054ca28 + 8))(param_1);
  iVar2 = (**(code **)(*DAT_1054ca28 + 4))(uVar1);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(iVar2);
    if (iVar2 != 2) {
      Msg("Setting CBeam to non-sprite model %s\n",param_1);
    }
  }
  FUN_1004e420(param_1);
  return;
}



void __thiscall FUN_10020b00(float *param_1,float *param_2,float *param_3)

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



void __thiscall FUN_10020b60(float *param_1,float *param_2,float *param_3)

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



void FUN_10020bc0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (*param_1 < fVar1) {
    fVar1 = *param_1;
  }
  *param_3 = fVar1;
  fVar1 = param_2[1];
  if (param_1[1] < fVar1) {
    fVar1 = param_1[1];
  }
  param_3[1] = fVar1;
  if (param_2[2] <= param_1[2]) {
    param_3[2] = param_2[2];
    return;
  }
  param_3[2] = param_1[2];
  return;
}



void FUN_10020c20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  *param_3 = fVar1;
  fVar1 = param_2[1];
  if (fVar1 < param_1[1]) {
    fVar1 = param_1[1];
  }
  param_3[1] = fVar1;
  if (param_1[2] <= param_2[2]) {
    param_3[2] = param_2[2];
    return;
  }
  param_3[2] = param_1[2];
  return;
}



int * FUN_10020c80(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xa0))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x318))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



undefined4 __fastcall FUN_10020d00(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5f4);
}



undefined4 __fastcall FUN_10020d10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5f8);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10020d20(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  if ((_DAT_1053b808 & 1) == 0) {
    _DAT_1053b808 = _DAT_1053b808 | 1;
  }
  if ((param_1[0x17d] != 0) && (param_1[0x17d] != 3)) {
    uVar2 = param_1[0x17f];
    if ((uVar2 == 0xffffffff) ||
       ((puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0 || (puVar1[1] != uVar2 >> 0xc)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar1;
    }
    cVar3 = FUN_10179190(uVar5,param_1[0x189],0,&DAT_1053b7fc);
    if (cVar3 != '\0') {
      return &DAT_1053b7fc;
    }
  }
                    // WARNING: Could not recover jumptable at 0x10020da1. Too many branches
                    // WARNING: Treating indirect jump as call
  puVar4 = (undefined *)(**(code **)(*param_1 + 0x2c))();
  return puVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10020e10(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  
  if ((_DAT_1053b818 & 1) == 0) {
    _DAT_1053b818 = _DAT_1053b818 | 1;
  }
  if ((*(int *)(param_1 + 0x5f4) != 0) && (*(int *)(param_1 + 0x5f4) != 3)) {
    uVar3 = *(uint *)(param_1 + 0x5f8 + *(int *)(param_1 + 0x5e8) * 4);
    if ((uVar3 == 0xffffffff) ||
       ((puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0 || (puVar1[1] != uVar3 >> 0xc)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar1;
    }
    cVar4 = FUN_10179190(uVar5,*(undefined4 *)(param_1 + 0x620 + *(int *)(param_1 + 0x5e8) * 4),0,
                         &DAT_1053b80c);
    if (cVar4 != '\0') {
      return &DAT_1053b80c;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar3 == 0xffffffff) ||
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
      (piVar2[1] != uVar3 >> 0xc)) || (*piVar2 == 0)) {
    return (undefined *)(param_1 + 0x66c);
  }
  FUN_1004a400();
  FUN_1034a440(param_1 + 0x66c,param_1 + 0x2f4,&DAT_1053b80c);
  return &DAT_1053b80c;
}



void __fastcall FUN_10020ef0(int *param_1)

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
  
  pfVar4 = (float *)FUN_10020d20();
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  pfVar4 = (float *)FUN_10020e10();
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
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))();
  local_18 = fVar1 - *pfVar4;
  local_14 = fVar2 - pfVar4[1];
  local_10 = fVar3 - pfVar4[2];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_c = local_24 - *pfVar4;
  fStack_8 = local_20 - pfVar4[1];
  fStack_4 = local_1c - pfVar4[2];
  FUN_100c5d50(&fStack_c,&local_18);
  return;
}



void __thiscall FUN_10021100(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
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
  undefined1 local_60 [12];
  float local_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  pfVar7 = (float *)FUN_10020d20();
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  pfVar7 = (float *)FUN_10020e10();
  local_6c = *pfVar7;
  local_68 = pfVar7[1];
  local_64 = pfVar7[2];
  switch(param_1[0x17d]) {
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
    if (0 < param_1[0x17a]) {
      do {
        uVar5 = param_1[iVar10 + 0x17f];
        if ((((uVar5 == 0xffffffff) ||
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)
             ) || (piVar1[1] != uVar5 >> 0xc)) || ((int *)*piVar1 == (int *)0x0)) {
          if (iVar10 == 0) {
            local_70 = fVar4;
            local_78 = fVar2;
            local_74 = fVar3;
          }
          else if (iVar10 == 1) {
            local_78 = local_6c;
            local_74 = local_68;
            local_70 = local_64;
          }
          pfVar9 = (float *)FUN_10020b00(auStack_24,&local_78);
          *param_2 = *pfVar9;
          pfVar7 = &local_78;
          param_2[1] = pfVar9[1];
          puVar11 = auStack_c;
          param_2[2] = pfVar9[2];
LAB_1002132e:
          pfVar7 = (float *)FUN_10020b60(puVar11,pfVar7);
          *param_3 = *pfVar7;
          param_3[1] = pfVar7[1];
          param_3[2] = pfVar7[2];
        }
        else {
          if ((int *)*piVar1 != param_1) {
            uVar5 = param_1[iVar10 + 0x17f];
            if (((uVar5 == 0xffffffff) ||
                (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4),
                piVar1 == (int *)0x0)) || (piVar1[1] != uVar5 >> 0xc)) {
              iVar8 = 0;
            }
            else {
              iVar8 = *piVar1;
            }
            (**(code **)(*(int *)(iVar8 + 4) + 0x48))(local_60,local_54);
            pfVar7 = (float *)FUN_10020b00(auStack_48,local_60);
            *param_2 = *pfVar7;
            param_2[1] = pfVar7[1];
            param_2[2] = pfVar7[2];
            pfVar7 = (float *)FUN_10020b00(auStack_30,local_54);
            *param_2 = *pfVar7;
            param_2[1] = pfVar7[1];
            param_2[2] = pfVar7[2];
            pfVar9 = (float *)FUN_10020b60(auStack_18,local_60);
            *param_3 = *pfVar9;
            puVar11 = auStack_3c;
            param_3[1] = pfVar9[1];
            pfVar7 = local_54;
            param_3[2] = pfVar9[2];
            goto LAB_1002132e;
          }
          pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
          *param_3 = *pfVar7;
          param_3[1] = pfVar7[1];
          param_3[2] = pfVar7[2];
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2[2] = param_3[2];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[0x17a]);
    }
    break;
  default:
    fVar6 = local_6c;
    if (local_6c <= fVar2) {
      fVar6 = fVar2;
      fVar2 = local_6c;
    }
    *param_2 = fVar2;
    *param_3 = fVar6;
    fVar2 = local_68;
    if (local_68 <= fVar3) {
      fVar2 = fVar3;
      fVar3 = local_68;
    }
    param_2[1] = fVar3;
    param_3[1] = fVar2;
    fVar2 = local_64;
    if (local_64 <= fVar4) {
      fVar2 = fVar4;
      fVar4 = local_64;
    }
    param_2[2] = fVar4;
    param_3[2] = fVar2;
  }
  pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  *param_2 = *param_2 - fVar2;
  param_2[1] = param_2[1] - fVar3;
  param_2[2] = param_2[2] - fVar4;
  *param_3 = *param_3 - fVar2;
  param_3[1] = param_3[1] - fVar3;
  param_3[2] = param_3[2] - fVar4;
  return;
}



void FUN_10021430(int *param_1)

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
  FUN_10013100(0,&param_1);
  FUN_100489f0(piVar2);
  FUN_10020ef0();
  puVar1 = (uint *)(piVar2 + 0x2c);
  *puVar1 = *puVar1 | 0x80;
  return;
}



void __thiscall FUN_10021490(int param_1,int *param_2)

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
  FUN_10013100(*(int *)(param_1 + 0x5e8) + -1,&param_2);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x678) = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    *(undefined4 *)(param_1 + 0x678) = *puVar2;
  }
  FUN_10020ef0();
  piVar1[0x2c] = piVar1[0x2c] | 0x80;
  return;
}



void __fastcall FUN_10021510(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int local_20;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  local_20 = param_1;
  FUN_10046c50();
  iVar6 = *DAT_1054ca28;
  uVar3 = FUN_10046ad0();
  uVar3 = (**(code **)(iVar6 + 4))(uVar3);
  FUN_1004c4e0(uVar3);
  iVar6 = 0;
  puVar5 = (uint *)(param_1 + 0x5f4);
  do {
    uVar1 = *puVar5;
    if ((((uVar1 != 0xffffffff) &&
         (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) &&
        (piVar4[1] == uVar1 >> 0xc)) && ((int *)*piVar4 != (int *)0x0)) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar4 + 0x240))();
      if (piVar4 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar4 + 0x534))();
        if (cVar2 != '\0') {
          piVar4 = (int *)FUN_10016070();
          if (piVar4 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar4 + 0x220))();
            if (cVar2 != '\0') {
              piVar4 = (int *)FUN_10061550(0);
              if (piVar4 != (int *)0x0) {
                piVar4 = (int *)(**(code **)(*piVar4 + 8))();
                local_20 = *piVar4;
                FUN_10013100(iVar6,&local_20);
              }
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 10);
  FUN_10021100(auStack_10,auStack_1c);
  FUN_100c5d50(auStack_10,auStack_1c);
  FUN_1004fff0(3);
  return;
}



undefined1 __fastcall FUN_10021640(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar5;
  undefined1 uVar4;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar5 = 0;
  uVar4 = 0;
  cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (cVar3 != '\0') {
    uVar2 = *(uint *)(param_1 + 0x5fc);
    if (((((uVar2 != 0xffffffff) &&
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
         && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) ||
       (((uVar2 = *(uint *)(param_1 + 0x600), uVar4 = uVar5, uVar2 != 0xffffffff &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))))) {
      FUN_10021100(auStack_c,auStack_18);
      FUN_100c5d50(auStack_c,auStack_18);
      uVar4 = 1;
    }
    FUN_100486a0(0);
  }
  return uVar4;
}



void __thiscall FUN_10021700(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x66c) != *param_2) || (*(float *)(param_1 + 0x670) != param_2[1])) ||
     (*(float *)(param_1 + 0x674) != param_2[2])) {
    *(float *)(param_1 + 0x66c) = *param_2;
    *(float *)(param_1 + 0x670) = param_2[1];
    *(float *)(param_1 + 0x674) = param_2[2];
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10021780(void)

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
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1053bdc0 & 1) == 0) {
    _DAT_1053bdc0 = _DAT_1053bdc0 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1053b820;
    pcStack_60 = (code *)0x100217b0;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x5f4;
    pcStack_70 = "m_nBeamType";
    apcStack_84[4] = (code *)&DAT_1053b85c;
    apcStack_84[3] = (code *)0x100217ca;
    FUN_100d4850();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x5f8;
    FUN_100d4850(&DAT_1053b898,"m_nBeamFlags");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5e8;
    pcStack_58 = "m_nNumBeamEnts";
    puStack_5c = &DAT_1053b8d4;
    pcStack_60 = (code *)0x10021801;
    FUN_100d4850();
    pcStack_60 = FUN_10156900;
    uStack_64 = 4;
    uStack_68 = 0x5fc;
    pcStack_70 = local_3c;
    pcStack_6c = "m_hAttachEntity[0]";
    apcStack_84[4] = (code *)0x1002181c;
    puVar1 = (undefined4 *)FUN_10156870();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1053b910,"m_hAttachEntity",0x5fc,4,10);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_nAttachIndex[0]",0x624,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1053b94c,"m_nAttachIndex",0x624,4,10);
    FUN_100d4850(&DAT_1053b988,"m_nHaloIndex",0x5f0,4,0,0);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x658;
    pcStack_58 = "m_fHaloScale";
    puStack_5c = &DAT_1053b9c4;
    pcStack_60 = (code *)0x100218cc;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x64c;
    pcStack_70 = "m_fWidth";
    apcStack_84[4] = (code *)&DAT_1053ba00;
    apcStack_84[3] = (code *)0x100218e9;
    FUN_100d4550();
    apcStack_84[3] = FUN_100d4730;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x650;
    FUN_100d4550(&DAT_1053ba3c,"m_fEndWidth");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x654;
    pcStack_58 = "m_fFadeLength";
    puStack_5c = &DAT_1053ba78;
    pcStack_60 = (code *)0x10021926;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x65c;
    pcStack_70 = "m_fAmplitude";
    apcStack_84[4] = (code *)&DAT_1053bab4;
    apcStack_84[3] = (code *)0x10021943;
    FUN_100d4550();
    apcStack_84[3] = FUN_100d4730;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x660;
    FUN_100d4550(&DAT_1053baf0,"m_fStartFrame");
    pcStack_48 = (code *)&LAB_10021750;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x664;
    pcStack_58 = "m_fSpeed";
    puStack_5c = &DAT_1053bb2c;
    pcStack_60 = (code *)0x10021980;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x5d8;
    pcStack_70 = "m_flFrameRate";
    apcStack_84[4] = (code *)&DAT_1053bb68;
    apcStack_84[3] = (code *)0x1002199d;
    FUN_100d4550();
    apcStack_84[3] = FUN_100d4730;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x5dc;
    FUN_100d4550(&DAT_1053bba4,"m_flHDRColorScale");
    pcStack_48 = FUN_100d47a0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5c;
    pcStack_58 = "m_clrRender";
    puStack_5c = &DAT_1053bbe0;
    pcStack_60 = (code *)0x100219d7;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    uStack_68 = 1;
    pcStack_6c = (char *)0x11a;
    pcStack_70 = "m_nRenderFX";
    apcStack_84[4] = (code *)&DAT_1053bc1c;
    apcStack_84[3] = (code *)0x100219f1;
    FUN_100d4850();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x1;
    apcStack_84[0] = (code *)0x11b;
    FUN_100d4850(&DAT_1053bc58,"m_nRenderMode");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x668;
    pcStack_58 = "m_flFrame";
    puStack_5c = &DAT_1053bc94;
    pcStack_60 = (code *)0x10021a2b;
    FUN_100d4550();
    pcStack_60 = (code *)&LAB_100d4740;
    uStack_64 = 0;
    uStack_68 = 0xc;
    pcStack_6c = (char *)0x66c;
    pcStack_70 = "m_vecEndPos";
    apcStack_84[4] = (code *)&DAT_1053bcd0;
    apcStack_84[3] = (code *)0x10021a48;
    FUN_100d45a0();
    apcStack_84[3] = (code *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x2;
    apcStack_84[0] = (code *)0x118;
    FUN_100d4850(&DAT_1053bd0c,"m_nModelIndex");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0xfc;
    pcStack_58 = "m_vecOrigin";
    puStack_5c = &DAT_1053bd48;
    pcStack_60 = (code *)0x10021a82;
    FUN_100d45a0();
    pcStack_60 = FUN_10156900;
    uStack_64 = 0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x10c;
    pcStack_70 = "moveparent";
    apcStack_84[4] = (code *)&DAT_1053bd84;
    apcStack_84[3] = (code *)0x10021a9f;
    FUN_100d4850();
  }
  pcStack_48 = (code *)0x103c8140;
  uStack_4c = 0x17;
  puStack_50 = &DAT_1053b85c;
  uStack_54 = 0x10021ab8;
  FUN_100d4520();
  return 1;
}



undefined4 * __fastcall FUN_10021ad0(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103c82a4;
  param_1[1] = &PTR_FUN_103c81f4;
  param_1[2] = &PTR_LAB_103c81bc;
  param_1[3] = &PTR_LAB_103c81a4;
  param_1[0x17f] = 0xffffffff;
  param_1[0x180] = 0xffffffff;
  param_1[0x181] = 0xffffffff;
  param_1[0x182] = 0xffffffff;
  param_1[0x183] = 0xffffffff;
  param_1[0x184] = 0xffffffff;
  param_1[0x185] = 0xffffffff;
  param_1[0x186] = 0xffffffff;
  param_1[0x187] = 0xffffffff;
  param_1[0x188] = 0xffffffff;
  param_1[0x19e] = 0xffffffff;
  if ((float)param_1[0x177] != 1.0) {
    param_1[0x177] = 0x3f800000;
  }
  param_1[0x17b] = 0;
  FUN_1004fff0(3);
  return param_1;
}



float * FUN_10021b80(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)FUN_10019fa0();
  pfVar2 = (float *)FUN_10020e10();
  pfVar3 = (float *)FUN_10020d20();
  *pfVar1 = *pfVar3 + *pfVar2;
  pfVar1[1] = pfVar3[1] + pfVar2[1];
  pfVar1[2] = pfVar3[2] + pfVar2[2];
  *pfVar1 = *pfVar1 * 0.5;
  pfVar1[1] = pfVar1[1] * 0.5;
  pfVar1[2] = pfVar1[2] * 0.5;
  return pfVar1;
}



void __thiscall FUN_10021cc0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x5f8) != param_2) {
    *(int *)(param_1 + 0x5f8) = param_2;
  }
  return;
}



void __thiscall FUN_10021ce0(int param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = param_2;
  if ((param_2 == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(param_2), iVar2 == 0)) {
    puVar3 = &DAT_103b65cf;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  if (*(char *)(param_1 + 0x5c) != -1) {
    *(undefined1 *)(param_1 + 0x5c) = 0xff;
  }
  if (*(char *)(param_1 + 0x5d) != -1) {
    *(undefined1 *)(param_1 + 0x5d) = 0xff;
  }
  if (*(char *)(param_1 + 0x5e) != -1) {
    *(undefined1 *)(param_1 + 0x5e) = 0xff;
  }
  FUN_1004c300(0xff);
  if (*(float *)(param_1 + 0x65c) != 0.0) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
  }
  if (*(float *)(param_1 + 0x660) != 0.0) {
    *(undefined4 *)(param_1 + 0x660) = 0;
  }
  if (*(float *)(param_1 + 0x664) != 0.0) {
    *(undefined4 *)(param_1 + 0x664) = 0;
  }
  FUN_102b7f90(puVar3);
  FUN_10048c00(2,0);
  FUN_1004e320(iVar4);
  if (param_3 <= 102.3) {
    fVar1 = param_3;
  }
  else {
    fVar1 = 102.3;
  }
  if (fVar1 != *(float *)(param_1 + 0x64c)) {
    *(float *)(param_1 + 0x64c) = fVar1;
  }
  if (param_3 <= 102.3) {
    fVar1 = param_3;
  }
  else {
    fVar1 = 102.3;
  }
  if (fVar1 != *(float *)(param_1 + 0x650)) {
    *(float *)(param_1 + 0x650) = fVar1;
  }
  if (*(float *)(param_1 + 0x654) != 0.0) {
    *(undefined4 *)(param_1 + 0x654) = 0;
  }
  iVar4 = 0;
  do {
    param_2 = 0xffffffff;
    FUN_10013100(iVar4,&param_2);
    param_2 = 0;
    FUN_10013100(iVar4,&param_2);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  if (*(int *)(param_1 + 0x5f0) != 0) {
    *(undefined4 *)(param_1 + 0x5f0) = 0;
  }
  if (*(float *)(param_1 + 0x658) != 10.0) {
    *(undefined4 *)(param_1 + 0x658) = 0x41200000;
  }
  if (*(int *)(param_1 + 0x5f4) != 0) {
    *(undefined4 *)(param_1 + 0x5f4) = 0;
  }
  if (*(int *)(param_1 + 0x5f8) != 0) {
    *(undefined4 *)(param_1 + 0x5f8) = 0;
  }
  return;
}



void __thiscall FUN_10021ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  if (*(int *)(param_1 + 0x5f4) != 0) {
    *(undefined4 *)(param_1 + 0x5f4) = 0;
  }
  if (*(int *)(param_1 + 0x5e8) != 2) {
    *(undefined4 *)(param_1 + 0x5e8) = 2;
  }
  FUN_10048190(param_2);
  FUN_10046fc0(uVar1);
  FUN_10021700(param_3);
  param_2 = 0;
  FUN_10013100(0,&param_2);
  param_2 = 0;
  FUN_10013100(*(int *)(param_1 + 0x5e8) + -1,&param_2);
  FUN_10020ef0();
  return;
}



int FUN_10021f90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10047320(&DAT_103c8540,0,&PTR_PTR_104fb16c,&PTR_PTR_104fd154,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    Warning("classname %s used to create wrong class type\n",&DAT_103c8540);
  }
  FUN_10021ce0(param_1,param_2);
  return iVar2;
}



void FUN_10021ff0(float *param_1,float param_2,float *param_3)

{
  *param_3 = *param_1 * param_2;
  param_3[1] = param_1[1] * param_2;
  param_3[2] = param_2 * param_1[2];
  return;
}



void FUN_10022020(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_2[2] * param_1[1] - param_1[2] * param_2[1];
  param_3[1] = param_1[2] * *param_2 - *param_1 * param_2[2];
  param_3[2] = *param_1 * param_2[1] - *param_2 * param_1[1];
  return;
}



void __thiscall
FUN_10022060(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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



void __fastcall FUN_100220d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 100);
  return;
}



void __thiscall FUN_10022150(int param_1,float *param_2)

{
  **(uint **)(param_1 + 0xc0) =
       (((uint)(*param_2 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
       (uint)(param_2[1] * 255.0 + 8388608.0) & 0xff) << 8 |
       (uint)(param_2[2] * 255.0 + 8388608.0) & 0xff;
  return;
}



void __thiscall FUN_100221b0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1[3] != 0) {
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
        FUN_102d7c30(iVar1,param_3,param_1[7]);
        break;
      case 4:
        FUN_102d7d80(iVar1,param_3,param_1[7]);
        break;
      case 5:
        FUN_102d7dc0(iVar1,param_3,param_1[7]);
        break;
      case 6:
        FUN_102d7d20(iVar1,param_3,param_1[7]);
        break;
      case 7:
        FUN_102d7c70(iVar1,param_3,param_1[7]);
      }
      param_1[8] = param_1[8] + param_1[3] * param_3;
      if (param_1[6] < param_1[8]) {
        param_1[6] = param_1[8];
      }
    }
  }
  return;
}



void __fastcall FUN_10022270(int param_1)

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
                    // WARNING: Could not recover jumptable at 0x100222c0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x10))();
      return;
    }
  }
  return;
}



void __fastcall FUN_100222d0(int param_1)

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



void FUN_10022340(int *param_1,int *param_2,undefined4 param_3,int param_4)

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



int FUN_10022450(undefined4 param_1,int param_2)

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



void __thiscall FUN_100224c0(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_BL;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xb8);
    uVar2 = FUN_10022450(uVar1,*(undefined4 *)(param_1 + 0x1a4));
    FUN_100221b0(uVar1,uVar2);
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



void __thiscall FUN_10022580(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  param_2._0_1_ = SUB41(param_2 * 255.0 + 8388608.0,0);
  *(undefined1 *)(param_1 + 0x10) = param_2._0_1_;
  param_2._0_1_ = SUB41(param_3 * 255.0 + 8388608.0,0);
  *(undefined1 *)(param_1 + 0x11) = param_2._0_1_;
  param_2._0_1_ = SUB41(param_4 * 255.0 + 8388608.0,0);
  *(undefined1 *)(param_1 + 0x12) = param_2._0_1_;
  param_2._0_1_ = SUB41(param_5 * 255.0 + 8388608.0,0);
  *(undefined1 *)(param_1 + 0x13) = param_2._0_1_;
  return;
}



void FUN_100225e0(void)

{
  float *in_EAX;
  float *pfVar1;
  float *unaff_ESI;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *in_EAX;
  local_8 = in_EAX[1];
  local_4 = in_EAX[2];
  FUN_1034a2e0(&local_c);
  pfVar1 = (float *)FUN_101852f0();
  *unaff_ESI = pfVar1[1] * local_4 - pfVar1[2] * local_8;
  unaff_ESI[1] = pfVar1[2] * local_c - *pfVar1 * local_4;
  unaff_ESI[2] = *pfVar1 * local_8 - local_c * pfVar1[1];
  FUN_1034a2e0();
  return;
}



void FUN_10022650(float *param_1,int param_2,undefined4 param_3,int param_4,float *param_5,
                 float *param_6,float *param_7,int param_8,float param_9,float param_10,
                 float param_11,uint param_12)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar2 = FUN_10362b70();
  iVar2 = iVar2 * param_2;
  fVar4 = extraout_ST0;
  if ((param_12 & 0x10) != 0) {
    iVar2 = 0;
    fVar4 = (float10)param_8 * (float10)0.1;
  }
  fVar5 = (float10)param_11;
  *param_1 = (float)((float10)*param_6 * fVar5 + (float10)*param_5);
  param_1[1] = (float)(fVar5 * (float10)param_6[1] + (float10)param_5[1]);
  param_1[2] = (float)(fVar5 * (float10)param_6[2] + (float10)param_5[2]);
  if ((float10)param_10 == (float10)0) {
    return;
  }
  fVar6 = (float10)param_10 * (float10)*(float *)(param_4 + (iVar2 >> 0x10) * 4);
  if ((param_12 & 0x10) != 0) {
    fVar1 = (float)(fVar5 * fVar4 * (float10)3.141592653589793 + (float10)param_9);
    pfVar3 = (float *)FUN_10185310();
    fVar4 = (float10)fsin((float10)fVar1);
    fVar4 = fVar4 * (float10)(float)fVar6;
    *param_1 = (float)((float10)*pfVar3 * fVar4 + (float10)*param_1);
    param_1[1] = (float)((float10)pfVar3[1] * fVar4 + (float10)param_1[1]);
    param_1[2] = (float)(fVar4 * (float10)pfVar3[2] + (float10)param_1[2]);
    param_7 = (float *)FUN_10185300();
    fVar4 = (float10)fcos((float10)fVar1);
    fVar6 = fVar4 * (float10)(float)fVar6;
  }
  *param_1 = (float)((float10)*param_7 * fVar6 + (float10)*param_1);
  param_1[1] = (float)((float10)param_7[1] * fVar6 + (float10)param_1[1]);
  param_1[2] = (float)(fVar6 * (float10)param_7[2] + (float10)param_1[2]);
  return;
}



void __fastcall FUN_100227b0(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0xc))();
    if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100227cc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*param_1 + 4))();
      return;
    }
  }
  return;
}



void __fastcall FUN_100227d0(int *param_1)

{
  param_1[0x2d] = param_1[0x2d] + 1;
  if (param_1[0x2c] < param_1[0x2d]) {
    param_1[0x2c] = param_1[0x2d];
  }
  param_1[0x2e] = param_1[0x2e] + *param_1;
  param_1[0x2f] = param_1[0x2f] + param_1[3];
  param_1[0x30] = param_1[0x30] + param_1[4];
  param_1[0x31] = param_1[0x31] + param_1[6];
  param_1[0x32] = param_1[0x32] + param_1[7];
  param_1[0x33] = param_1[0x33] + param_1[8];
  param_1[0x34] = param_1[0x34] + param_1[9];
  param_1[0x35] = param_1[0x35] + param_1[10];
  param_1[0x36] = param_1[0x36] + param_1[0xb];
  param_1[0x37] = param_1[0x37] + param_1[0xc];
  param_1[0x38] = param_1[0x38] + param_1[0xd];
  return;
}



void __thiscall FUN_10022850(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_10022340(&param_3,&param_2,param_3,param_4);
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
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_10022060(piVar1,piVar2,param_1);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_100220d0();
  return;
}



undefined4 * __thiscall FUN_10022950(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x17c))();
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return param_1;
}



undefined4 * __fastcall FUN_10022980(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103c8560;
  FUN_100222d0();
  param_1[0x8d] = 0;
  return param_1;
}



undefined4 FUN_100229a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = (**(code **)(*DAT_1054ca28 + 0x28))(param_1);
  iVar2 = FUN_10162320(param_2,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  if (DAT_10595c90 == 0) {
    DAT_10595c90 = (**(code **)(*DAT_105c6210 + 0x34))("sv_cheats");
    if (DAT_10595c90 != 0) goto LAB_10022a14;
  }
  else {
LAB_10022a14:
    if ((*(int *)(*(int *)(DAT_10595c90 + 0x1c) + 0x30) != 0) &&
       (*(int *)(DAT_10596034 + 0x30) != 0)) goto LAB_10022a5e;
  }
  if (*(int *)(DAT_105958b4 + 0x30) != 2) {
    (**(code **)(*piVar3 + 0x24))(iVar2,0);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
    return uVar1;
  }
LAB_10022a5e:
  if (DAT_1053bde0 == 0) {
    DAT_1053bde0 = (**(code **)(*DAT_105c5e94 + 0x118))
                             ("debug/debugwireframevertexcolor","Other textures",1,0);
  }
  (**(code **)(*piVar3 + 0x24))(DAT_1053bde0,0);
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return uVar1;
}



void FUN_10022ab0(int *param_1)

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
  undefined4 *puStack_5c;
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
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0,0);
  FUN_100222d0();
  (**(code **)(*piVar4 + 0x28))(2);
  (**(code **)(*piStack_154 + 0x44))(4,6,auStack_202 + -6);
  FUN_10022060(piVar4,4,auStack_202 + -0x12);
  FUN_100220d0();
  FUN_1017e080(pfStack_18,auStack_2c);
  FUN_10022150(uStack_10);
  *puStack_5c = 0;
  puStack_5c[1] = 0x3f800000;
  pfVar5 = (float *)FUN_10185310();
  fVar10 = -fStack_14;
  fVar7 = *pfVar5 * fVar10 + *pfStack_18;
  fVar9 = pfVar5[1] * fVar10 + pfStack_18[1];
  fVar8 = fVar10 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10185300();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fVar10 + fVar7;
  pfStack_68[1] = fVar1 * fVar10 + fVar9;
  pfStack_68[2] = fVar2 * fVar10 + fVar8;
  FUN_100227d0();
  FUN_10022150(uStack_10);
  *puStack_5c = 0;
  puStack_5c[1] = 0;
  pfVar5 = (float *)FUN_10185310();
  fVar8 = *pfVar5 * fStack_14 + *pfStack_18;
  fVar7 = pfVar5[1] * fStack_14 + pfStack_18[1];
  fVar9 = fStack_14 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10185300();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fVar10 + fVar8;
  pfStack_68[1] = fVar1 * fVar10 + fVar7;
  pfStack_68[2] = fVar2 * fVar10 + fVar9;
  FUN_100227d0();
  FUN_10022150(uStack_10);
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0;
  pfVar5 = (float *)FUN_10185310();
  fVar8 = *pfVar5 * fStack_14 + *pfStack_18;
  fVar7 = pfVar5[1] * fStack_14 + pfStack_18[1];
  fVar9 = fStack_14 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10185300();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fStack_14 + fVar8;
  pfStack_68[1] = fVar1 * fStack_14 + fVar7;
  pfStack_68[2] = fVar2 * fStack_14 + fVar9;
  FUN_100227d0();
  FUN_10022150(uStack_10);
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0x3f800000;
  pfVar5 = (float *)FUN_10185310();
  fVar9 = *pfVar5 * fVar10 + *pfStack_18;
  fVar8 = pfVar5[1] * fVar10 + pfStack_18[1];
  fVar10 = fVar10 * pfVar5[2] + pfStack_18[2];
  pfVar5 = (float *)FUN_10185300();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *pfStack_68 = *pfVar5 * fStack_14 + fVar9;
  pfStack_68[1] = fVar1 * fStack_14 + fVar8;
  pfStack_68[2] = fVar2 * fStack_14 + fVar10;
  FUN_100227d0();
  if (cStack_158 != '\0') {
    uVar6 = FUN_10022450(uStack_15c,uStack_70);
    FUN_100221b0(uStack_15c,uVar6);
  }
  (**(code **)(*piStack_160 + 0x50))(uStack_70,0,auStack_202 + -0x12);
  (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
  FUN_10022270();
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void FUN_10022f10(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float local_214;
  float local_210;
  float local_20c;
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
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  char cStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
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
  undefined4 *puStack_50;
  float fStack_18;
  float fStack_14;
  undefined1 uStack_10;
  
  local_1fb = (undefined1)((uint)param_4 >> 8);
  local_1fa = (undefined1)((uint)param_4 >> 0x10);
  local_208 = 1.0;
  local_1f9 = (undefined1)((uint)param_4 >> 0x18);
  local_204 = 0.0;
  local_200 = 0.0;
  local_214 = 0.0;
  local_20c = 0.0;
  local_210 = 1.0;
  pfVar4 = (float *)FUN_101852d0();
  local_1f8 = *pfVar4 - *param_1;
  local_1f4 = pfVar4[1] - param_1[1];
  local_1f0 = pfVar4[2] - param_1[2];
  fVar8 = (float10)FUN_1034a2e0(&local_1f8);
  if ((float10)0.001 <= fVar8) {
    pfVar4 = (float *)FUN_10185310();
    local_208 = pfVar4[1] * local_1f0 - pfVar4[2] * local_1f4;
    local_204 = pfVar4[2] * local_1f8 - local_1f0 * *pfVar4;
    local_200 = local_1f4 * *pfVar4 - pfVar4[1] * local_1f8;
    fVar8 = (float10)FUN_1034a2e0(&local_208);
    if (fVar8 < (float10)0.001) {
      pfVar4 = (float *)FUN_10185300();
      local_214 = local_1f4 * pfVar4[2] - local_1f0 * pfVar4[1];
      local_210 = local_1f0 * *pfVar4 - local_1f8 * pfVar4[2];
      local_20c = local_1f8 * pfVar4[1] - *pfVar4 * local_1f4;
      FUN_1034a2e0(&local_214);
      local_208 = local_1f0 * local_210 - local_1f4 * local_20c;
      local_204 = local_20c * local_1f8 - local_1f0 * local_214;
      local_200 = local_1f4 * local_214 - local_210 * local_1f8;
    }
    else {
      local_214 = local_1f4 * local_200 - local_1f0 * local_204;
      local_210 = local_1f0 * local_208 - local_200 * local_1f8;
      local_20c = local_1f8 * local_204 - local_208 * local_1f4;
    }
  }
  FUN_100222d0();
  piVar5 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  fVar9 = 0.0;
  piVar6 = (int *)(**(code **)(*piVar5 + 0xe0))();
  uStack_13c = CONCAT31(uStack_13c._1_3_,1);
  uStack_140 = 7;
  piStack_144 = piVar6;
  (**(code **)(*piVar6 + 0x28))(2);
  (**(code **)(*piStack_148 + 0x44))(4,6,&uStack_1fc);
  uStack_12c = uStack_16c;
  piStack_138 = piVar6 + 1;
  uStack_13c = uStack_158;
  uStack_130 = 0;
  uStack_134 = 6;
  uStack_118 = 0;
  piStack_148 = (int *)uStack_164;
  uStack_128 = 0;
  FUN_10022060(piVar6,4,&local_208);
  uStack_128 = 0;
  FUN_100220d0();
  uVar7 = CONCAT31(CONCAT21(CONCAT11((char)((uint)unaff_EBP >> 0x18),uStack_10),
                            (char)((uint)unaff_EBP >> 8)),(char)((uint)unaff_EBP >> 0x10));
  *puStack_54 = uVar7;
  *puStack_50 = 0;
  puStack_50[1] = 0x3f800000;
  local_20c = -fStack_14;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = -fStack_18;
  *pfStack_5c = fVar9 * fVar3 + local_20c * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fVar3 + local_20c * 0.0 + fVar1;
  pfStack_5c[2] = fVar3 * unaff_ESI + local_20c * 0.0 + fVar2;
  FUN_100227d0();
  *puStack_54 = uVar7;
  *puStack_50 = 0;
  puStack_50[1] = 0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fVar9 * fVar3 + fStack_14 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fVar3 + fStack_14 * 0.0 + fVar1;
  pfStack_5c[2] = fVar3 * unaff_ESI + fStack_14 * 0.0 + fVar2;
  FUN_100227d0();
  *puStack_54 = uVar7;
  *puStack_50 = 0x3f800000;
  puStack_50[1] = 0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fVar9 * fStack_18 + fStack_14 * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fStack_18 + fStack_14 * 0.0 + fVar1;
  pfStack_5c[2] = fStack_18 * unaff_ESI + fStack_14 * 0.0 + fVar2;
  FUN_100227d0();
  *puStack_54 = uVar7;
  *puStack_50 = 0x3f800000;
  puStack_50[1] = 0x3f800000;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *pfStack_5c = fVar9 * fStack_18 + local_20c * 1.4013e-45 + *param_1;
  pfStack_5c[1] = unaff_EDI * fStack_18 + local_20c * 0.0 + fVar1;
  pfStack_5c[2] = fStack_18 * unaff_ESI + local_20c * 0.0 + fVar2;
  FUN_100227d0();
  if (cStack_14c != '\0') {
    uVar7 = FUN_10022450(uStack_150,uStack_64);
    FUN_100221b0(uStack_150,uVar7);
  }
  (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&local_208);
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_160 = 0;
  uStack_d4 = 0xffffffff;
  (**(code **)(*piVar6 + 0x30))(0xffffffff,0);
  (**(code **)(*piVar5 + 0xc))();
  (**(code **)(*piVar5 + 4))();
  FUN_10022270();
  return;
}



void FUN_100234c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float *param_6,float *param_7,float param_8,float param_9,float param_10,
                 float param_11,undefined4 param_12,int param_13,uint param_14,float *param_15,
                 float param_16,undefined4 param_17)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST1;
  int iStack_2c0;
  float fStack_2b8;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  undefined1 uStack_28e;
  undefined1 uStack_28d;
  float fStack_28c;
  float fStack_288;
  uint uStack_280;
  int *piStack_27c;
  float fStack_278;
  uint uStack_274;
  int iStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined **ppuStack_260;
  undefined4 uStack_2c;
  
  uVar4 = FUN_10362b70(param_5);
  iVar5 = FUN_100229a0(param_3,uVar4);
  if ((iVar5 != 0) && (1 < param_13)) {
    piVar6 = *(int **)(iVar5 + 0x10 + param_5 * 4);
    if ((piVar6 != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(*piVar6 + 0xbc))("$hdrcolorscale",&DAT_1053bde8),
       piVar6 != (int *)0x0)) {
      (**(code **)(*piVar6 + 0xc))(param_17);
    }
    fVar1 = *param_7 * *param_7;
    fVar8 = (float10)param_9;
    fStack_2a0 = SQRT(fVar1 + param_7[1] * param_7[1] + param_7[2] * param_7[2]);
    fStack_29c = 0.0;
    fStack_298 = 0.0;
    uStack_294 = 0;
    if (fVar8 < (float10)param_8) {
      fVar8 = (float10)param_8;
    }
    fVar10 = (float10)1;
    fVar9 = (float10)fStack_2a0;
    if ((fVar10 / (float10)(param_13 + -1)) * fVar9 < fVar8 * (float10)0.5 * (float10)1.414) {
      param_13 = FUN_10362b70();
      param_13 = param_13 + 1;
      fVar9 = extraout_ST0;
      fVar10 = extraout_ST1;
      if (param_13 < 2) {
        param_13 = 2;
      }
    }
    if (param_1 < param_13) {
      param_13 = param_1;
    }
    fVar10 = fVar10 / (float10)(param_13 + -1);
    fStack_2a4 = (float)fVar10;
    fStack_2a8 = (float)(fVar9 * (float10)0.01);
    if ((param_14 & 0x200) == 0) {
      fVar10 = fVar9 * (float10)0.01 * fVar10;
    }
    fVar8 = (float10)FUN_1036361a();
    fStack_2ac = (float)fVar8;
    uStack_274 = param_14 & 0x10;
    if (uStack_274 == 0) {
      param_10 = fStack_2a8 * param_10;
    }
    else {
      if (param_13 < 0x10) {
        fStack_2a4 = 0.06666667;
        param_13 = 0x10;
      }
      param_10 = param_10 * 100.0;
      fStack_2a8 = (float)param_13 * 0.1;
    }
    iStack_270 = FUN_10362b70();
    iVar5 = 0;
    uStack_280 = param_14 & 0x40;
    fStack_2b8 = 1.0;
    if (uStack_280 != 0) {
      fStack_2b8 = 0.0;
    }
    fStack_2a0 = SQRT(param_7[1] * param_7[1] + param_7[2] * param_7[2] + fVar1);
    fStack_29c = 0.0;
    fStack_298 = 0.0;
    uStack_294 = 0;
    param_16 = param_16 / fStack_2a0;
    if (param_16 <= 1.0) {
      if (param_16 < 1e-06) {
        param_16 = 1e-06;
      }
    }
    else {
      param_16 = 1.0;
    }
    FUN_100225e0();
    piVar6 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    piStack_27c = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    ppuStack_260 = &PTR_FUN_103c8560;
    FUN_100222d0();
    uStack_2c = 0;
    FUN_102d7f70(piVar6,param_13,0,0,0);
    iStack_2c0 = 0;
    if (0 < param_13) {
      do {
        iVar3 = iStack_2c0;
        fStack_278 = (float)iStack_2c0 * fStack_2a4;
        if (uStack_280 == 0) {
          if ((param_14 & 0x80) != 0) {
            fStack_2b8 = 1.0 - fStack_278 / param_16;
          }
        }
        else if ((param_14 & 0x80) == 0) {
          fStack_2b8 = fStack_278 / param_16;
        }
        else if (0.5 <= fStack_278) {
          fStack_2b8 = (1.0 - fStack_278 / param_16) * 2.0;
        }
        else {
          fStack_2b8 = (fStack_278 / param_16) * 2.0;
        }
        if (0.0 <= fStack_2b8) {
          if (1.0 < fStack_2b8) {
            fStack_2b8 = 1.0;
          }
        }
        else {
          fStack_2b8 = 0.0;
        }
        iStack_2c0._0_1_ = SUB41(*param_15 * fStack_2b8 * 255.0 + 8388608.0,0);
        uStack_290 = (undefined1)iStack_2c0;
        iStack_2c0._0_1_ = SUB41(param_15[1] * fStack_2b8 * 255.0 + 8388608.0,0);
        uStack_28f = (undefined1)iStack_2c0;
        iStack_2c0._0_1_ = SUB41(param_15[2] * fStack_2b8 * 255.0 + 8388608.0,0);
        uStack_28e = (undefined1)iStack_2c0;
        uStack_28d = 0xff;
        fStack_2a0 = *param_7 * fStack_278 + *param_6;
        fStack_29c = fStack_278 * param_7[1] + param_6[1];
        fStack_298 = fStack_278 * param_7[2] + param_6[2];
        if (param_10 != 0.0) {
          fVar1 = *(float *)(param_2 + (iVar5 >> 0x10) * 4) * param_10;
          if (uStack_274 == 0) {
            fStack_2a0 = fStack_26c * fVar1 + fStack_2a0;
            fStack_29c = fStack_268 * fVar1 + fStack_29c;
            fStack_298 = fVar1 * fStack_264 + fStack_298;
          }
          else {
            fVar2 = fStack_278 * fStack_2a8 * 3.1415927 + param_11;
            pfVar7 = (float *)FUN_10185310();
            fVar8 = (float10)fsin((float10)fVar2);
            fVar8 = fVar8 * (float10)fVar1;
            fStack_2a0 = (float)((float10)*pfVar7 * fVar8 + (float10)fStack_2a0);
            fStack_29c = (float)((float10)pfVar7[1] * fVar8 + (float10)fStack_29c);
            fStack_298 = (float)(fVar8 * (float10)pfVar7[2] + (float10)fStack_298);
            pfVar7 = (float *)FUN_10185300();
            fVar8 = (float10)fcos((float10)fVar2);
            fVar8 = fVar8 * (float10)fVar1;
            fStack_2a0 = (float)((float10)*pfVar7 * fVar8 + (float10)fStack_2a0);
            fStack_29c = (float)((float10)pfVar7[1] * fVar8 + (float10)fStack_29c);
            fStack_298 = (float)(fVar8 * (float10)pfVar7[2] + (float10)fStack_298);
          }
        }
        if (param_9 == param_8) {
          fStack_288 = param_8;
        }
        else {
          fStack_288 = param_8 + (param_9 - param_8) * fStack_278;
        }
        fStack_288 = fStack_288 + fStack_288;
        fStack_28c = fStack_2ac;
        FUN_102d8630(&fStack_2a0);
        iVar5 = iVar5 + iStack_270;
        fStack_2ac = fStack_2ac + (float)fVar10;
        iStack_2c0 = iVar3 + 1;
      } while (iStack_2c0 < param_13);
    }
    FUN_102d7ed0();
    FUN_10022270();
    piVar6 = piStack_27c;
    if (piStack_27c != (int *)0x0) {
      (**(code **)(*piStack_27c + 0xc))();
      (**(code **)(*piVar6 + 4))();
    }
  }
  return;
}



void FUN_10023a10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float *param_6,float *param_7,float param_8,float param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,int param_13,uint param_14,float *param_15,
                 float param_16,undefined4 param_17)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float fStack_2f0;
  float fStack_2ec;
  undefined1 uStack_2e8;
  int iStack_2e4;
  float local_2e0;
  int iStack_2d8;
  float fStack_2d4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  uint uStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  int *piStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  undefined1 uStack_28e;
  undefined1 uStack_28d;
  float fStack_28c;
  float fStack_288;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  undefined1 auStack_26c [12];
  undefined **ppuStack_260;
  undefined4 uStack_2c;
  
  uVar5 = FUN_10362b70(param_5);
  iVar6 = FUN_100229a0(param_3,uVar5);
  if ((iVar6 != 0) && (1 < param_13)) {
    piVar7 = *(int **)(iVar6 + 0x10 + param_5 * 4);
    if ((piVar7 != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xbc))("$hdrcolorscale",&DAT_1053bdec),
       piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))(param_17);
    }
    if (param_1 < param_13) {
      param_13 = param_1;
    }
    fVar4 = *param_7 * *param_7;
    fStack_2ac = 1.0 / (float)(param_13 + -1);
    fStack_2a8 = SQRT(fVar4 + param_7[1] * param_7[1] + param_7[2] * param_7[2]) * 0.01 * fStack_2ac
    ;
    fVar9 = (float10)FUN_1036361a();
    fStack_2d4 = (float)fVar9;
    uStack_2b0 = param_14 & 0x40;
    fStack_2f0 = 1.0;
    if (uStack_2b0 != 0) {
      fStack_2f0 = 0.0;
    }
    fVar4 = param_16 / SQRT(param_7[1] * param_7[1] + param_7[2] * param_7[2] + fVar4);
    if (fVar4 <= 1.0) {
      if (fVar4 < 1e-06) {
        fVar4 = 1e-06;
      }
    }
    else {
      fVar4 = 1.0;
    }
    FUN_100225e0();
    piVar7 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    piStack_2a4 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
    ppuStack_260 = &PTR_FUN_103c8560;
    FUN_100222d0();
    uStack_2c = 0;
    FUN_102d7f70(piVar7,param_13,0,0,0);
    fStack_2ec = 0.0;
    local_2e0 = 0.0;
    iStack_2e4 = 0;
    iStack_2d8 = 0;
    if (0 < param_13) {
      do {
        fStack_2b4 = (float)iStack_2d8 * fStack_2ac;
        if (uStack_2b0 == 0) {
          if ((param_14 & 0x80) != 0) {
            fStack_2f0 = 1.0 - fStack_2b4 / fVar4;
          }
        }
        else if ((param_14 & 0x80) == 0) {
          fStack_2f0 = fStack_2b4 / fVar4;
        }
        else if (0.5 <= fStack_2b4) {
          fStack_2f0 = (1.0 - fStack_2b4 / fVar4) * 2.0;
        }
        else {
          fStack_2f0 = (fStack_2b4 / fVar4) * 2.0;
        }
        if (0.0 <= fStack_2f0) {
          if (1.0 < fStack_2f0) {
            fStack_2f0 = 1.0;
          }
        }
        else {
          fStack_2f0 = 0.0;
        }
        uStack_2e8 = SUB41(*param_15 * fStack_2f0 * 255.0 + 8388608.0,0);
        uStack_290 = uStack_2e8;
        uStack_2e8 = SUB41(param_15[1] * fStack_2f0 * 255.0 + 8388608.0,0);
        uStack_28f = uStack_2e8;
        uStack_2e8 = SUB41(param_15[2] * fStack_2f0 * 255.0 + 8388608.0,0);
        uStack_28e = uStack_2e8;
        uStack_28d = 0xff;
        FUN_10022650(&fStack_2a0,iStack_2d8,param_1,param_2,param_6,param_7,auStack_26c,param_13,
                     param_11,param_10,fStack_2b4,param_14);
        if (param_9 == param_8) {
          fStack_288 = param_8;
        }
        else {
          fStack_288 = (param_9 - param_8) * fStack_2b4 + param_8;
        }
        fStack_288 = fStack_288 + fStack_288;
        if (iStack_2d8 < iStack_2e4) {
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        fStack_28c = fStack_2d4;
        FUN_102d8630(&fStack_2a0);
        fStack_2d4 = fStack_2d4 + fStack_2a8;
        if (((double)param_13 * 0.5 == (double)iStack_2d8) &&
           (fStack_2ec = fStack_288 * 0.25, 1.0 < fStack_2ec)) {
          iStack_2e4 = iStack_2e4 + 1;
          fStack_2c0 = fStack_2a0;
          fStack_2bc = fStack_29c;
          fStack_2b8 = fStack_298;
          pfVar8 = (float *)FUN_10185300();
          fVar1 = *pfVar8;
          fVar2 = pfVar8[1];
          fVar3 = pfVar8[2];
          pfVar8 = (float *)FUN_10185310();
          fStack_278 = (*param_6 + *param_7 + *pfVar8 * 32.0 + fVar1 * 32.0) - fStack_2c0;
          fStack_274 = (param_6[1] + param_7[1] + pfVar8[1] * 32.0 + fVar2 * 32.0) - fStack_2bc;
          fStack_270 = (param_6[2] + param_7[2] + pfVar8[2] * 32.0 + fVar3 * 32.0) - fStack_2b8;
          local_2e0 = param_9;
          if (iStack_2d8 < iStack_2e4) {
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
        }
        iStack_2d8 = iStack_2d8 + 1;
      } while (iStack_2d8 < param_13);
      piVar7 = piStack_2a4;
    }
    FUN_102d7ed0();
    if (iStack_2e4 != 0) {
      FUN_10023a10(param_1,param_2,param_3,param_4,param_5,&fStack_2c0,&fStack_278,fStack_2ec,
                   local_2e0,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17
                  );
    }
    FUN_10022270();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))();
      (**(code **)(*piVar7 + 4))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10023f80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,float *param_9,float param_10,
                 float param_11,float param_12,float param_13,undefined4 param_14,int param_15,
                 uint param_16,float *param_17,undefined4 param_18,undefined4 param_19)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  int iStack_350;
  int iStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 uStack_334;
  undefined1 uStack_333;
  undefined1 uStack_332;
  undefined1 uStack_331;
  float fStack_330;
  float fStack_32c;
  int iStack_324;
  float fStack_320;
  float fStack_31c;
  int iStack_318;
  float fStack_314;
  int iStack_310;
  float local_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  int *piStack_2f4;
  int *piStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  uint uStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  int iStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined **ppuStack_260;
  undefined4 uStack_2c;
  
  uVar3 = FUN_10362b70(param_7);
  iVar4 = FUN_100229a0(param_3,uVar3);
  if ((iVar4 != 0) && (1 < param_15)) {
    piVar5 = *(int **)(iVar4 + 0x10 + param_7 * 4);
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 0xbc))("$hdrcolorscale",&DAT_1053bdf0),
       piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0xc))(param_19);
    }
    if (param_1 < param_15) {
      param_15 = param_1;
    }
    local_30c = (float)(param_16 & 0x10);
    if ((local_30c != 0.0) && (param_15 < 0x10)) {
      param_15 = 0x10;
    }
    uVar3 = *(undefined4 *)(iVar4 + 0x10 + param_7 * 4);
    piVar5 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    piStack_2f0 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    ppuStack_260 = &PTR_FUN_103c8560;
    FUN_100222d0();
    fStack_314 = (float)(param_8 + -1);
    uStack_2c = 0;
    FUN_102d7f70(piVar5,(param_15 + -1) * (int)fStack_314,uVar3,0,0);
    iVar4 = (**(code **)(*DAT_1054ca28 + 0x28))(param_4);
    iStack_324 = 0;
    if (iVar4 != 0) {
      iStack_324 = *(int *)(iVar4 + 0x1c);
    }
    if (param_10 == param_11) {
      fStack_2f8 = 0.0;
    }
    else {
      fStack_2f8 = (param_11 - param_10) / (float)param_8;
    }
    local_30c = 0.0;
    fStack_308 = 0.0;
    fStack_304 = 0.0;
    iStack_348 = 0;
    if (0 < iStack_318) {
      fStack_2fc = 1.0 / (float)iStack_350;
      fVar8 = (float10)FUN_1036361a();
      fStack_29c = (float)fVar8;
      fStack_2a0 = (float)(param_1 + -1);
      uStack_2b4 = param_16 & 0x40;
      do {
        if (iStack_348 == 0) {
          local_30c = *param_9;
          fStack_308 = param_9[1];
          fStack_304 = param_9[2];
          fStack_2cc = local_30c;
          fStack_2c8 = fStack_308;
          fStack_2c4 = fStack_304;
        }
        else {
          fStack_2cc = param_9[iStack_348 * 3 + -3];
          fStack_2c8 = param_9[iStack_348 * 3 + -2];
          fStack_2c4 = param_9[iStack_348 * 3 + -1];
        }
        fStack_28c = param_9[iStack_348 * 3];
        iVar4 = iStack_348 + 2;
        fStack_288 = param_9[iStack_348 * 3 + 1];
        fStack_284 = param_9[iStack_348 * 3 + 2];
        fStack_298 = param_9[iStack_348 * 3 + 3];
        fStack_294 = param_9[iStack_348 * 3 + 4];
        fStack_290 = param_9[iStack_348 * 3 + 5];
        if (iVar4 < iStack_318) {
          piStack_2f0 = (int *)param_9[iVar4 * 3];
          fStack_2ec = param_9[iVar4 * 3 + 1];
          fStack_2e8 = param_9[iVar4 * 3 + 2];
        }
        else {
          piStack_2f0 = (int *)param_9[iStack_348 * 3 + 3];
          fStack_2ec = param_9[iStack_348 * 3 + 4];
          fStack_2e8 = param_9[iStack_348 * 3 + 5];
        }
        fStack_274 = SQRT((fStack_294 - fStack_288) * (fStack_294 - fStack_288) +
                          (fStack_290 - fStack_284) * (fStack_290 - fStack_284) +
                          (fStack_298 - fStack_28c) * (fStack_298 - fStack_28c));
        uStack_270 = 0;
        uStack_26c = 0;
        uStack_268 = 0;
        fStack_31c = fStack_274 * 0.01;
        if (fStack_31c < 0.5) {
          fStack_31c = 0.5;
        }
        fStack_2ac = fStack_2fc * fStack_31c;
        fStack_320 = fStack_29c;
        if (iStack_310 == 0) {
          param_12 = fStack_31c * param_12;
        }
        else {
          param_12 = param_12 * 100.0;
          fStack_31c = (float)param_15 * 0.1;
        }
        iStack_2a4 = FUN_10362b70();
        iVar4 = iStack_2a4;
        if (iStack_310 != 0) {
          iVar4 = 0;
        }
        fVar8 = (float10)1;
        if (uStack_2b4 != 0) {
          fVar8 = extraout_ST1;
        }
        iVar7 = iStack_348 + 1;
        fStack_280 = (float)((float10)*param_17 * fVar8);
        fStack_27c = (float)((float10)param_17[1] * fVar8);
        fStack_278 = (float)((float10)param_17[2] * fVar8);
        fVar9 = (float10)255.0;
        fVar10 = (float10)8388608.0;
        iStack_350._0_1_ = SUB41((float)((float10)*param_17 * fVar8 * fVar9 + fVar10),0);
        uStack_334 = (undefined1)iStack_350;
        iStack_350._0_1_ = SUB41((float)((float10)param_17[1] * fVar8 * fVar9 + fVar10),0);
        uStack_333 = (undefined1)iStack_350;
        iStack_350._0_1_ = SUB41((float)(fVar10 + (float10)param_17[2] * fVar8 * fVar9),0);
        uStack_332 = (undefined1)iStack_350;
        uStack_331 = 0xff;
        iStack_350 = 1;
        fStack_2b0 = (float)iStack_348 * fStack_2f8 + param_10;
        fStack_2a8 = fStack_2f8 * (float)iVar7 + param_10;
        fStack_300 = (float)extraout_ST1;
        fVar8 = extraout_ST1;
        fVar9 = extraout_ST0;
        if (1 < param_15) {
          while( true ) {
            fStack_314 = (float)((float10)iStack_350 * fVar9);
            fStack_2e4 = (float)fVar8;
            fStack_2e0 = (float)fVar8;
            fStack_2dc = (float)fVar8;
            FUN_1034bb40(&fStack_2cc,&fStack_28c,&fStack_298,&piStack_2f0,
                         (float)((float10)iStack_350 * fVar9),&fStack_2e4);
            fStack_344 = fStack_2e4;
            fStack_340 = fStack_2e0;
            fStack_33c = fStack_2dc;
            if (iStack_324 != 0) {
              fStack_2c0 = fStack_2e4 - local_30c;
              fStack_2bc = fStack_2e0 - fStack_308;
              fStack_2b8 = fStack_2dc - fStack_304;
              FUN_1034a2e0(&fStack_2c0);
              pfVar6 = (float *)FUN_101852d0();
              fStack_2d8 = *pfVar6 - fStack_344;
              fStack_2d4 = pfVar6[1] - fStack_340;
              fStack_2d0 = pfVar6[2] - fStack_33c;
              FUN_1034a2e0(&fStack_2d8);
              fVar1 = ABS(fStack_2d4 * fStack_2bc +
                          fStack_2d0 * fStack_2b8 + fStack_2d8 * fStack_2c0);
              if ((_DAT_104fd188 < fVar1) && (fStack_300 < fVar1)) {
                fStack_300 = fVar1;
              }
              local_30c = fStack_344;
              fStack_308 = fStack_340;
              fStack_304 = fStack_33c;
            }
            if (param_12 != 0.0) {
              fVar1 = param_12 * *(float *)(param_2 + (iVar4 >> 0x10) * 4);
              if (iStack_310 == 0) {
                pfVar6 = (float *)FUN_10185310();
                fStack_344 = *pfVar6 * fVar1 + fStack_344;
                fStack_340 = pfVar6[1] * fVar1 + fStack_340;
                fStack_33c = fVar1 * pfVar6[2] + fStack_33c;
                fVar8 = (float10)fcos((float10)fStack_314 * (float10)9.42477796076938 +
                                      (float10)param_13);
                fVar1 = *(float *)(param_2 + (iVar4 >> 0x10) * 4);
                pfVar6 = (float *)FUN_10185300();
                fVar8 = (float10)(float)((float10)fVar1 * (float10)param_12 * fVar8);
                fVar9 = (float10)*pfVar6 * fVar8;
              }
              else {
                fVar2 = fStack_314 * fStack_31c * 3.1415927 + param_13;
                pfVar6 = (float *)FUN_10185310();
                fVar8 = (float10)fsin((float10)fVar2);
                fVar8 = fVar8 * (float10)fVar1;
                fStack_344 = (float)(fVar8 * (float10)*pfVar6 + (float10)fStack_344);
                fStack_340 = (float)((float10)pfVar6[1] * fVar8 + (float10)fStack_340);
                fStack_33c = (float)(fVar8 * (float10)pfVar6[2] + (float10)fStack_33c);
                pfVar6 = (float *)FUN_10185300();
                fVar8 = (float10)fcos((float10)fVar2);
                fVar8 = fVar8 * (float10)fVar1;
                fVar9 = (float10)*pfVar6 * fVar8;
              }
              fStack_344 = (float)(fVar9 + (float10)fStack_344);
              fStack_340 = (float)((float10)pfVar6[1] * fVar8 + (float10)fStack_340);
              fStack_33c = (float)(fVar8 * (float10)pfVar6[2] + (float10)fStack_33c);
              piVar5 = piStack_2f4;
            }
            fStack_32c = param_10;
            if (param_10 != param_11) {
              fStack_32c = (fStack_2a8 - fStack_2b0) * fStack_314 + fStack_2b0;
            }
            fStack_32c = fStack_32c + fStack_32c;
            fStack_330 = fStack_320;
            FUN_102d8630(&fStack_344);
            iVar4 = iVar4 + iStack_2a4;
            fStack_320 = fStack_320 + fStack_2ac;
            iStack_350 = iStack_350 + 1;
            if (param_15 <= iStack_350) break;
            fVar9 = (float10)fStack_2fc;
            fVar8 = (float10)0;
          }
        }
        iStack_348 = iVar7;
      } while (iVar7 < iStack_318);
    }
    iVar4 = iStack_324;
    FUN_102d7ed0();
    if (iVar4 != 0) {
      (**(code **)(*piVar5 + 0x24))(iVar4,0);
      FUN_10022ab0(iVar4,&fStack_298,param_5,&fStack_280,param_19);
    }
    FUN_10022270();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
    }
  }
  return;
}



void FUN_10024720(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10362b70(param_3);
  iVar2 = FUN_100229a0(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_10022ab0(*(undefined4 *)(iVar2 + 0x10 + param_3 * 4),param_4,param_5,param_6,param_7);
  }
  return;
}



void FUN_10024770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float *param_6,float *param_7,undefined4 param_8,undefined4 param_9,float param_10,
                 undefined4 param_11,int param_12,float *param_13,undefined4 param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  float unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  int iVar11;
  float fVar12;
  float fStack_21c;
  int *piStack_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  float fStack_1fc;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  int *piStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_6c;
  uint *puStack_64;
  undefined4 *puStack_60;
  
  uVar5 = FUN_10362b70(param_5);
  iVar6 = FUN_100229a0(param_3,uVar5);
  if ((iVar6 != 0) && (1 < param_12)) {
    piVar7 = *(int **)(iVar6 + 0x10 + param_5 * 4);
    if ((piVar7 != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xbc))("$hdrcolorscale",&DAT_1053bdf4),
       piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))(param_14);
    }
    if (param_1 < param_12) {
      param_12 = param_1;
    }
    fStack_210 = SQRT(*param_7 * *param_7 + param_7[1] * param_7[1] + param_7[2] * param_7[2]);
    uStack_20c = 0;
    uStack_208 = 0;
    uStack_204 = 0;
    fStack_214 = fStack_210 * 0.01;
    if (fStack_214 < 0.5) {
      fStack_214 = 0.5;
    }
    fStack_214 = (1.0 / (float)(param_12 + -1)) * fStack_214;
    FUN_1036361a();
    fStack_1fc = param_7[2] * param_10;
    piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    piStack_218 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
    fVar12 = 1.4013e-45;
    piVar8 = (int *)(**(code **)(*piVar7 + 0xe0))(1,0,0,0);
    FUN_100222d0();
    uStack_14c = CONCAT31(uStack_14c._1_3_,1);
    uStack_150 = 3;
    iVar6 = param_12 * 2;
    piStack_154 = piVar8;
    (**(code **)(*piVar8 + 0x28))(3);
    (**(code **)(*piStack_158 + 0x44))(iVar6,iVar6,&uStack_20c);
    piStack_158 = (int *)uStack_174;
    uStack_13c = uStack_17c;
    piStack_148 = piVar8 + 1;
    uStack_14c = uStack_168;
    uStack_140 = 0;
    uStack_128 = 0;
    uStack_138 = 0;
    iStack_144 = iVar6;
    FUN_10022060(piVar8,iVar6,&piStack_218);
    uStack_138 = 0;
    FUN_100220d0();
    iVar6 = 0;
    if (0 < param_12) {
      do {
        fVar1 = *param_6;
        fVar2 = param_6[1];
        fVar3 = param_6[2];
        *puStack_64 = (((uint)(*param_13 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(param_13[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(param_13[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_60 = 0x3f800000;
        puStack_60[1] = fVar12;
        *pfStack_6c = fVar1;
        pfStack_6c[1] = fVar2;
        pfStack_6c[2] = fVar3;
        iVar11 = iVar6;
        FUN_100227d0();
        fVar9 = ((float10)iVar11 * (float10)unaff_EDI + (float10)iVar11 * (float10)unaff_EDI) *
                (float10)3.141592653589793;
        fVar10 = (float10)fsin(fVar9);
        fVar1 = *param_6;
        fVar9 = (float10)fcos(fVar9);
        fVar2 = param_6[1];
        fVar3 = param_6[2];
        *puStack_64 = (((uint)(*param_13 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(param_13[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(param_13[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_60 = 0;
        puStack_60[1] = fVar12;
        *pfStack_6c = (float)(fVar10 * (float10)fStack_21c + (float10)fVar1);
        pfStack_6c[1] = (float)(fVar9 * (float10)fStack_21c + (float10)fVar2);
        pfStack_6c[2] = fVar3;
        FUN_100227d0();
        iVar6 = iVar6 + 1;
        fVar12 = fVar12 + (float)(param_12 + -1);
      } while (iVar6 < param_12);
      piVar8 = unaff_ESI;
      piVar7 = unaff_EBX;
    }
    if ((char)piStack_15c != '\0') {
      uVar5 = FUN_10022450(uStack_160,uStack_74);
      FUN_100221b0(uStack_160,uVar5);
    }
    (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,&piStack_218);
    piStack_154 = (int *)0x0;
    uStack_150 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_e4 = 0xffffffff;
    uStack_170 = 0;
    (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
    if ((piStack_94 != (int *)0x0) && (cVar4 = (**(code **)(*piStack_94 + 8))(), cVar4 != '\0')) {
      (**(code **)(*piStack_94 + 0x10))();
    }
    if ((piStack_15c != (int *)0x0) && (cVar4 = (**(code **)(*piStack_15c + 8))(), cVar4 != '\0')) {
      (**(code **)(*piStack_15c + 0x10))();
    }
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  return;
}



void FUN_10024c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float *param_6,float *param_7,float param_8,undefined4 param_9,float param_10,
                 undefined4 param_11,int param_12,float *param_13,undefined4 param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fStack_244;
  int *piStack_240;
  float fStack_234;
  undefined1 auStack_218 [4];
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  int *piStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_6c;
  uint *puStack_64;
  undefined4 *puStack_60;
  
  uVar7 = FUN_10362b70(param_5);
  iVar8 = FUN_100229a0(param_3,uVar7);
  if ((iVar8 != 0) && (1 < param_12)) {
    piVar9 = *(int **)(iVar8 + 0x10 + param_5 * 4);
    if ((piVar9 != (int *)0x0) &&
       (piVar9 = (int *)(**(code **)(*piVar9 + 0xbc))("$hdrcolorscale",&DAT_1053bdf8),
       piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0xc))(param_14);
    }
    if (param_1 < param_12) {
      param_12 = param_1;
    }
    fStack_210 = SQRT(*param_7 * *param_7 + param_7[1] * param_7[1] + param_7[2] * param_7[2]);
    uStack_20c = 0;
    uStack_208 = 0;
    uStack_204 = 0;
    fStack_214 = 1.0 / (float)(param_12 + -1);
    fVar11 = (float10)FUN_1036361a();
    piVar9 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
    fVar15 = 0.0;
    piVar10 = (int *)(**(code **)(*piVar9 + 0xe0))(1,0,0,0);
    FUN_100222d0();
    uStack_14c = CONCAT31(uStack_14c._1_3_,1);
    uStack_150 = 3;
    iVar8 = param_12 * 2;
    piStack_154 = piVar10;
    (**(code **)(*piVar10 + 0x28))(3);
    (**(code **)(*piStack_158 + 0x44))(iVar8,iVar8,&uStack_20c);
    piStack_158 = (int *)uStack_174;
    uStack_13c = uStack_17c;
    piStack_148 = piVar10 + 1;
    uStack_14c = uStack_168;
    uStack_140 = 0;
    uStack_128 = 0;
    uStack_138 = 0;
    iStack_144 = iVar8;
    FUN_10022060(piVar10,iVar8,auStack_218);
    uStack_138 = 0;
    FUN_100220d0();
    fVar1 = param_7[2];
    iVar8 = 0;
    if (0 < param_12) {
      fVar5 = param_8 + fVar1;
      do {
        fVar14 = (float10)fVar1;
        fVar12 = ((float10)iVar8 * (float10)fStack_234 + (float10)iVar8 * (float10)fStack_234) *
                 (float10)3.141592653589793;
        fVar13 = (float10)fsin(fVar12);
        fVar12 = (float10)fcos(fVar12);
        fVar2 = *param_6;
        fVar3 = param_6[1];
        fVar4 = param_6[2];
        *puStack_64 = 0xff000000;
        *puStack_60 = 0x3f800000;
        puStack_60[1] = fVar15;
        *pfStack_6c = (float)(fVar13 * fVar14 * (float10)param_10 + (float10)fVar2);
        pfStack_6c[1] = (float)((float10)param_10 * fVar12 * fVar14 + (float10)fVar3);
        pfStack_6c[2] = fVar4 + param_8;
        FUN_100227d0();
        fVar2 = *param_6;
        fVar3 = param_6[1];
        fVar4 = param_6[2];
        *puStack_64 = (((uint)(*param_13 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(param_13[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(param_13[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_60 = 0;
        puStack_60[1] = fVar15;
        *pfStack_6c = (float)fVar13 * fVar5 * param_10 + fVar2;
        pfStack_6c[1] = fVar5 * (float)fVar12 * param_10 + fVar3;
        pfStack_6c[2] = fVar4 - param_8;
        FUN_100227d0();
        iVar8 = iVar8 + 1;
        fVar15 = fVar15 + fStack_244;
      } while (iVar8 < param_12);
      piVar10 = (int *)(float)fVar11;
      piVar9 = piStack_240;
    }
    if ((char)piStack_15c != '\0') {
      uVar7 = FUN_10022450(uStack_160,uStack_74);
      FUN_100221b0(uStack_160,uVar7);
    }
    (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,auStack_218);
    piStack_154 = (int *)0x0;
    uStack_150 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_e4 = 0xffffffff;
    uStack_170 = 0;
    (**(code **)(*piVar10 + 0x30))(0xffffffff,0);
    if ((piStack_94 != (int *)0x0) && (cVar6 = (**(code **)(*piStack_94 + 8))(), cVar6 != '\0')) {
      (**(code **)(*piStack_94 + 0x10))();
    }
    if ((piStack_15c != (int *)0x0) && (cVar6 = (**(code **)(*piStack_15c + 8))(), cVar6 != '\0')) {
      (**(code **)(*piStack_15c + 0x10))();
    }
    (**(code **)(*piVar9 + 0xc))();
    (**(code **)(*piVar9 + 4))();
  }
  return;
}



void FUN_100250b0(int param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,float *param_7,float *param_8,float param_9,float param_10,
                 float param_11,undefined4 param_12,int param_13,undefined4 param_14,
                 undefined4 param_15)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  float *pfVar11;
  undefined4 uVar12;
  uint uVar13;
  float unaff_EBX;
  int *unaff_EDI;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST1;
  float10 fVar19;
  int iStack_2dc;
  float fStack_2d8;
  float *pfStack_2d4;
  float *pfStack_2d0;
  float *pfStack_2cc;
  float *pfStack_2c8;
  float *pfStack_2c4;
  float fStack_2b4;
  float fStack_2ac;
  int iStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float local_294;
  float local_290;
  float local_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float afStack_278 [2];
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  int iStack_24c;
  int iStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  int iStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float afStack_228 [3];
  undefined1 auStack_21c [8];
  float fStack_214;
  undefined4 local_210;
  undefined4 local_20c;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  char cStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_138;
  undefined4 uStack_f4;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_84;
  float *pfStack_7c;
  undefined4 *puStack_70;
  
  local_210 = 0;
  local_20c = 0;
  pfStack_2c4 = (float *)param_6;
  pfStack_2c8 = (float *)0x100250db;
  pfStack_2c8 = (float *)FUN_10362b70();
  pfStack_2cc = (float *)param_4;
  pfStack_2d0 = (float *)0x100250e5;
  iVar7 = FUN_100229a0();
  if (iVar7 != 0) {
    piVar8 = *(int **)(iVar7 + 0x10 + param_6 * 4);
    if (piVar8 != (int *)0x0) {
      pfStack_2c4 = (float *)&DAT_1053bdfc;
      pfStack_2c8 = (float *)0x103c8594;
      pfStack_2cc = (float *)0x1002510c;
      piVar8 = (int *)(**(code **)(*piVar8 + 0xbc))();
      if (piVar8 != (int *)0x0) {
        pfStack_2c4 = (float *)param_15;
        pfStack_2c8 = (float *)0x10025120;
        (**(code **)(*piVar8 + 0xc))();
      }
    }
    local_294 = *param_8;
    local_290 = param_8[1];
    fVar14 = (float10)local_290;
    local_28c = param_8[2];
    if (1 < param_13) {
      pfStack_2c4 = (float *)0x1002514f;
      iVar7 = FUN_10362b70();
      if (param_1 * 8 < iVar7) {
        iVar7 = param_1 * 8;
      }
      fStack_250 = SQRT((float)(extraout_ST0 * extraout_ST0 +
                               extraout_ST1 * extraout_ST1 + fVar14 * fVar14));
      iStack_24c = 0;
      iStack_248 = 0;
      fStack_244 = 0.0;
      fStack_2ac = fStack_250 * 0.03141593;
      if (fStack_2ac < 0.5) {
        fStack_2ac = 0.5;
      }
      fStack_254 = 1.0 / (float)(iVar7 + -1);
      fStack_214 = fStack_254 * fStack_2ac * 0.125;
      pfStack_2c4 = (float *)0x100251e0;
      fVar14 = (float10)FUN_1036361a();
      fStack_298 = (float)fVar14;
      fStack_258 = fStack_2ac * param_10 * 0.125;
      pfStack_2c4 = (float *)0x1002520f;
      iStack_238 = FUN_10362b70();
      fVar14 = (float10)0.5;
      fVar19 = (float10)local_294 * fVar14;
      iStack_238 = iStack_238 * 8;
      local_294 = (float)fVar19;
      afStack_278[0] = 0.0;
      fVar15 = (float10)local_290 * fVar14;
      local_290 = (float)fVar15;
      fVar14 = (float10)local_28c * fVar14;
      local_28c = (float)fVar14;
      fVar16 = (float10)*param_7 + fVar19;
      fStack_204 = (float)fVar16;
      fVar17 = (float10)param_7[1] + fVar15;
      fStack_200 = (float)fVar17;
      fVar18 = (float10)param_7[2] + fVar14;
      fStack_1fc = (float)fVar18;
      fVar1 = (float)(fVar15 * fVar15 + fVar19 * fVar19 + fVar14 * fVar14);
      fStack_250 = SQRT(fVar1);
      iStack_24c = 0;
      iStack_248 = 0;
      fStack_244 = 0.0;
      fVar14 = (float10)fStack_250;
      fStack_270 = (float)(fVar14 + fVar16);
      fStack_26c = (float)(fVar17 + fVar14);
      fStack_268 = (float)(fVar18 + extraout_ST0_00);
      fStack_264 = (float)(fVar16 - fVar14);
      pfStack_2c4 = &fStack_270;
      pfStack_2c8 = &fStack_264;
      fStack_260 = (float)(fVar17 - fVar14);
      fStack_25c = (float)(fVar18 - extraout_ST0_00);
      pfStack_2cc = (float *)0x100252e5;
      iVar9 = (**(code **)(*DAT_1054ca0c + 0x80))();
      if (iVar9 != 0) {
        pfStack_2cc = afStack_278;
        pfStack_2d0 = &fStack_26c;
        pfStack_2d4 = (float *)0x10025307;
        cVar6 = (**(code **)(*DAT_1054ca0c + 0x88))();
        if (cVar6 == '\0') {
          pfStack_2d4 = &fStack_298;
          fStack_298 = fStack_2a0;
          local_294 = -fStack_2a4;
          local_290 = 0.0;
          fStack_2d8 = 2.5702068e-29;
          FUN_1034a2e0();
          fStack_298 = fStack_298 * fStack_260;
          fVar10 = (float)((int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3);
          pfStack_2d4 = (float *)DAT_105c5e94;
          local_294 = local_294 * fStack_260;
          local_290 = fStack_260 * local_290;
          fStack_2d8 = 2.57023e-29;
          afStack_228[0] = fVar10;
          FUN_10022950();
          pfStack_2d4 = (float *)0x0;
          fStack_2d8 = 0.0;
          iStack_2dc = 0;
          piVar8 = (int *)(**(code **)(*unaff_EDI + 0xe0))(1);
          FUN_100222d0();
          uStack_15c = CONCAT31(uStack_15c._1_3_,1);
          uStack_160 = 3;
          iVar9 = iVar7 * 2 + 2;
          piStack_164 = piVar8;
          (**(code **)(*piVar8 + 0x28))(3);
          (**(code **)(*piStack_168 + 0x44))(iVar9,iVar9,auStack_21c);
          uStack_150 = 0;
          uStack_138 = 0;
          uStack_148 = 0;
          piStack_158 = piVar8 + 1;
          uStack_14c = uStack_18c;
          piStack_168 = (int *)uStack_184;
          uStack_15c = uStack_178;
          iStack_154 = iVar9;
          FUN_10022060(piVar8,iVar9,afStack_228);
          uStack_148 = 0;
          FUN_100220d0();
          iVar7 = iVar7 + 1;
          pfStack_2cc = (float *)0x0;
          iStack_24c = iVar7;
          if (0 < iVar7) {
            do {
              fVar14 = (float10)(int)pfStack_2cc * (float10)fStack_284;
              fVar15 = (fVar14 + fVar14) * (float10)3.141592653589793;
              fVar16 = (float10)fsin(fVar15);
              fVar15 = (float10)fcos(fVar15);
              fStack_2d8 = (float)((float10)(float)pfStack_2c4 * fVar16 +
                                   (float10)unaff_EBX * fVar15 + (float10)fStack_234);
              pfStack_2d4 = (float *)(float)((float10)(float)unaff_EDI * fVar16 +
                                             (float10)fStack_2b4 * fVar15 + (float10)fStack_230);
              pfStack_2d0 = (float *)(float)(fVar15 * (float10)fVar1 + (float10)fVar10 * fVar16 +
                                            (float10)fStack_22c);
              if (fStack_288 != 0.0) {
                uVar13 = iStack_2a8 >> 0x10 & 0x7f;
                fVar2 = fStack_288 * *(float *)(param_2 + uVar13 * 4);
                pfVar11 = (float *)FUN_10185310();
                fStack_2d8 = *pfVar11 * fVar2 + fStack_2d8;
                pfStack_2d4 = (float *)(pfVar11[1] * fVar2 + (float)pfStack_2d4);
                pfStack_2d0 = (float *)(fVar2 * pfVar11[2] + (float)pfStack_2d0);
                fVar14 = (float10)fcos((float10)(float)fVar14 * (float10)75.39822368615503 +
                                       (float10)param_11);
                fVar2 = (float)((float10)*(float *)(param_2 + uVar13 * 4) * (float10)fStack_288 *
                               fVar14);
                pfVar11 = (float *)FUN_10185300();
                fStack_2d8 = *pfVar11 * fVar2 + fStack_2d8;
                pfStack_2d4 = (float *)(pfVar11[1] * fVar2 + (float)pfStack_2d4);
                pfStack_2d0 = (float *)(fVar2 * pfVar11[2] + (float)pfStack_2d0);
                iVar7 = iStack_24c;
              }
              FUN_1017e080(&fStack_2d8,&local_294);
              if (pfStack_2cc != (float *)0x0) {
                fStack_2a0 = local_294 - fStack_240;
                fStack_29c = local_290 - fStack_23c;
                fStack_298 = 0.0;
                FUN_1034a2e0(&fStack_2a0);
                fVar2 = fStack_2a0;
                pfVar11 = (float *)FUN_10185310();
                fStack_264 = fVar2 * *pfVar11;
                fStack_260 = pfVar11[1] * fVar2;
                fStack_25c = fVar2 * pfVar11[2];
                pfVar11 = (float *)FUN_10185300();
                fVar2 = -fStack_29c;
                fVar4 = fVar2 * *pfVar11 + fStack_264;
                fVar5 = pfVar11[1] * fVar2 + fStack_260;
                fVar2 = pfVar11[2] * fVar2 + fStack_25c;
                fStack_280 = fVar4 * param_9 + fStack_2d8;
                fStack_27c = fVar5 * param_9 + (float)pfStack_2d4;
                afStack_278[0] = fVar2 * param_9 + (float)pfStack_2d0;
                fVar3 = -param_9;
                fStack_258 = fVar3 * fVar4 + fStack_2d8;
                fStack_254 = fVar5 * fVar3 + (float)pfStack_2d4;
                fStack_250 = fVar2 * fVar3 + (float)pfStack_2d0;
                pfStack_2c8 = (float *)((float)pfStack_2c8 + fStack_244);
                FUN_10022150(param_14);
                *puStack_70 = 0x3f800000;
                puStack_70[1] = pfStack_2c8;
                *pfStack_7c = fStack_258;
                pfStack_7c[1] = fStack_254;
                pfStack_7c[2] = fStack_250;
                FUN_100227d0();
                FUN_10022150(param_14);
                *puStack_70 = 0;
                puStack_70[1] = pfStack_2c8;
                *pfStack_7c = fStack_280;
                pfStack_7c[1] = fStack_27c;
                pfStack_7c[2] = afStack_278[0];
                FUN_100227d0();
              }
              iStack_2a8 = iStack_2a8 + (int)fStack_268;
              fStack_240 = local_294;
              iStack_2dc = iStack_2dc + -1;
              fStack_23c = local_290;
              if ((iStack_2dc == 0) && (param_10 != 0.0)) {
                iStack_2dc = iStack_248;
                (*param_3)(param_2,param_1,0x3f800000);
              }
              pfStack_2cc = (float *)((int)pfStack_2cc + 1);
            } while ((int)pfStack_2cc < iVar7);
          }
          if (cStack_16c != '\0') {
            uVar12 = FUN_10022450(uStack_170,uStack_84);
            FUN_100221b0(uStack_170,uVar12);
          }
          pfVar11 = afStack_228;
          (**(code **)(*piStack_174 + 0x50))(uStack_84,uStack_150);
          piStack_164 = (int *)0x0;
          uStack_160 = 0;
          uStack_94 = 0;
          uStack_9c = 0;
          uStack_f4 = 0xffffffff;
          uStack_180 = 0;
          (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
          FUN_10022270();
          (**(code **)((int)*pfVar11 + 0xc))();
          (**(code **)((int)*pfVar11 + 4))();
          return;
        }
      }
    }
  }
  return;
}



void FUN_10025880(undefined4 param_1,int *param_2,float param_3,int param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  byte bVar10;
  float fVar11;
  int unaff_EBX;
  uint uVar12;
  undefined4 unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float in_stack_0000002c;
  float in_stack_00000030;
  undefined2 uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined1 auStack_232 [6];
  float fStack_22c;
  float fStack_228;
  int *local_224;
  float local_220;
  float local_21c;
  float fStack_218;
  int *piStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  int *piStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  int *piStack_1f0;
  float fStack_1ec;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  char cStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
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
  uint *puStack_54;
  undefined4 *puStack_50;
  
  iVar6 = FUN_100229a0();
  if (iVar6 != 0) {
    piVar7 = *(int **)(iVar6 + 0x10 + param_4 * 4);
    if ((piVar7 != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xbc))(), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    local_224 = (int *)(*param_6 - *param_7);
    local_220 = param_6[1] - param_7[1];
    local_21c = 0.0;
    FUN_1034a2e0(&local_224);
    piVar7 = local_224;
    pfVar8 = (float *)FUN_10185310();
    fStack_218 = *pfVar8 * (float)piVar7;
    piStack_214 = (int *)(pfVar8[1] * (float)piVar7);
    fStack_210 = (float)piVar7 * pfVar8[2];
    pfVar8 = (float *)FUN_10185300();
    fVar11 = -local_220;
    fVar1 = *pfVar8 * fVar11 + fStack_218;
    fVar2 = pfVar8[1] * fVar11 + (float)piStack_214;
    fVar11 = pfVar8[2] * fVar11 + fStack_210;
    fStack_20c = fVar1 * in_stack_0000002c + *param_5;
    fStack_208 = fVar2 * in_stack_0000002c + param_5[1];
    piStack_204 = (int *)(fVar11 * in_stack_0000002c + param_5[2]);
    fStack_228 = -in_stack_0000002c;
    fStack_200 = fStack_228 * fVar1 + *param_5;
    fStack_1fc = fVar2 * fStack_228 + param_5[1];
    fStack_1f8 = fStack_228 * fVar11 + param_5[2];
    fStack_1ec = 1.0 / in_stack_00000030;
    FUN_10362b70();
    FUN_10362b70();
    FUN_10362b70();
    fVar11 = 0.0;
    fStack_22c = 0.0;
    piVar7 = param_2;
    if (param_2 != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar7;
        fVar11 = (float)((int)fVar11 + 1);
      } while (piVar7 != (int *)0x0);
      fStack_22c = fVar11;
    }
    piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    piStack_1f0 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
    fVar11 = 0.0;
    uVar21 = 0;
    uVar20 = 0;
    uVar19 = 1;
    piVar7 = (int *)(**(code **)(*piVar7 + 0xe0))(1,0,0);
    piStack_204 = piVar7;
    FUN_100222d0();
    uStack_13c = CONCAT31(uStack_13c._1_3_,1);
    uStack_140 = 7;
    piStack_144 = piVar7;
    (**(code **)(*piVar7 + 0x28))(2);
    (**(code **)(*piStack_148 + 0x44))(unaff_EDI,unaff_EBX * 4,&fStack_1fc);
    piStack_138 = piVar7 + 1;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_128 = 0;
    piStack_148 = (int *)uStack_164;
    uStack_12c = uStack_16c;
    uStack_13c = uStack_158;
    uStack_134 = uVar21;
    FUN_10022060(piVar7,uVar20,&fStack_208);
    uStack_128 = 0;
    FUN_100220d0();
    if (param_2 != (int *)0x0) {
      do {
        *pfStack_5c = fStack_22c;
        pfStack_5c[1] = fStack_228;
        pfStack_5c[2] = (float)local_224;
        uVar19 = ((uVar19 & 0xff | 0xffffff00) << 8 | uVar19 >> 8 & 0xff) << 8 |
                 uVar19 >> 0x10 & 0xff;
        *puStack_54 = uVar19;
        *puStack_50 = 0;
        puStack_50[1] = 0;
        FUN_100227d0();
        *pfStack_5c = local_220;
        pfStack_5c[1] = local_21c;
        pfStack_5c[2] = fStack_218;
        *puStack_54 = uVar19;
        *puStack_50 = 0x3f800000;
        puStack_50[1] = 0;
        FUN_100227d0();
        pfVar8 = (float *)(param_2 + 2);
        FUN_1017e080(pfVar8,param_6);
        fVar22 = *param_6 - *param_7;
        fVar1 = param_6[1];
        fVar2 = param_7[1];
        FUN_1034a2e0(auStack_232 + -0x12);
        pfVar9 = (float *)FUN_10185310();
        fVar3 = *pfVar9;
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        pfVar9 = (float *)FUN_10185300();
        fVar13 = -(float10)(fVar1 - fVar2);
        fVar14 = (float10)*pfVar9 * fVar13 + (float10)(fVar3 * fVar22);
        fVar15 = (float10)pfVar9[1] * fVar13 + (float10)(fVar4 * fVar22);
        fVar13 = (float10)pfVar9[2] * fVar13 + (float10)(fVar22 * fVar5);
        fVar16 = (float10)param_3;
        fStack_22c = (float)(fVar14 * fVar16 + (float10)*pfVar8);
        fStack_228 = (float)(fVar15 * fVar16 + (float10)(float)param_2[3]);
        local_224 = (int *)(float)(fVar16 * fVar13 + (float10)(float)param_2[4]);
        fVar16 = (float10)fVar11;
        fVar17 = fVar16 * fVar14 + (float10)*pfVar8;
        local_220 = (float)fVar17;
        fVar14 = fVar16 * fVar15 + (float10)(float)param_2[3];
        local_21c = (float)fVar14;
        fVar13 = fVar13 * fVar16 + (float10)(float)param_2[4];
        fStack_218 = (float)fVar13;
        if (*param_2 == 0) {
          uVar19 = 0;
        }
        else {
          fVar17 = (float10)param_6[2] *
                   ((float10)(float)param_2[1] - (float10)*(float *)(PTR_DAT_10503500 + 0xc)) *
                   (float10)fStack_20c;
          iVar6 = FUN_10362b70();
          if (iVar6 < 0x100) {
            bVar10 = (iVar6 < 0) - 1U & (byte)iVar6;
          }
          else {
            bVar10 = 0xff;
          }
          iVar6 = FUN_10362b70();
          if (iVar6 < 0x100) {
            uVar18 = CONCAT11((iVar6 < 0) - 1U & (byte)iVar6,bVar10);
          }
          else {
            uVar18 = CONCAT11(0xff,bVar10);
          }
          iVar6 = FUN_10362b70();
          fVar13 = extraout_ST0;
          fVar14 = extraout_ST1;
          if (iVar6 < 0x100) {
            uVar19 = (uint)CONCAT12((iVar6 < 0) - 1U & (byte)iVar6,uVar18);
          }
          else {
            uVar19 = (uint)CONCAT12(0xff,uVar18);
          }
        }
        *pfStack_5c = (float)fVar17;
        pfStack_5c[1] = (float)fVar14;
        pfStack_5c[2] = (float)fVar13;
        uVar12 = ((uVar19 & 0xff | 0xffffff00) << 8 | uVar19 >> 8 & 0xff) << 8 | uVar19 >> 0x10;
        *puStack_54 = uVar12;
        *puStack_50 = 0x3f800000;
        puStack_50[1] = 0x3f800000;
        FUN_100227d0();
        *pfStack_5c = fStack_22c;
        pfStack_5c[1] = fStack_228;
        pfStack_5c[2] = (float)local_224;
        *puStack_54 = uVar12;
        *puStack_50 = 0;
        puStack_50[1] = 0x3f800000;
        FUN_100227d0();
        *param_7 = *param_6;
        param_7[1] = param_6[1];
        param_7[2] = param_6[2];
        param_2 = (int *)*param_2;
      } while (param_2 != (int *)0x0);
      piVar7 = piStack_214;
    }
    if (cStack_14c != '\0') {
      uVar20 = FUN_10022450(uStack_150,uStack_64);
      FUN_100221b0(uStack_150,uVar20);
    }
    (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&fStack_208);
    piStack_144 = (int *)0x0;
    uStack_140 = 0;
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_160 = 0;
    uStack_d4 = 0xffffffff;
    (**(code **)(*piVar7 + 0x30))(0xffffffff,0);
    FUN_10022270();
    piVar7 = local_224;
    (**(code **)(*local_224 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  return;
}



void FUN_10025f60(float *param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  undefined1 uStack_2b0;
  float fStack_2ac;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  undefined1 uStack_28e;
  undefined1 uStack_28d;
  float fStack_28c;
  undefined4 uStack_288;
  float fStack_278;
  float fStack_274;
  float fStack_264;
  undefined **ppuStack_260;
  int *piStack_178;
  int *piStack_b0;
  undefined4 uStack_2c;
  
  piVar5 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  ppuStack_260 = &PTR_FUN_103c8560;
  FUN_100222d0();
  uStack_2c = 0;
  FUN_102d7f70(piVar5,0x11,0,0,0);
  uStack_288 = param_4;
  fStack_2ac = 0.0;
  fVar7 = (float10)FUN_1036361a();
  iVar6 = 0;
  do {
    fVar1 = 1.0 - fStack_2ac;
    fVar2 = fVar1 * fVar1;
    fVar3 = fVar1 * fStack_2ac + fVar1 * fStack_2ac;
    fVar1 = fStack_2ac * fStack_2ac;
    fStack_264 = fVar3 * param_2[2];
    fStack_278 = *param_1 * fVar2;
    fStack_274 = param_1[1] * fVar2;
    fStack_2a0 = *param_2 * fVar3 + fStack_278 + *param_3 * fVar1;
    fStack_29c = param_3[1] * fVar1 + fStack_274 + fVar3 * param_2[1];
    fStack_298 = param_1[2] * fVar2 + fStack_264 + param_3[2] * fVar1;
    fStack_28c = (float)fVar7 - fStack_2ac;
    if ((iVar6 == 0) || (iVar6 == 0x10)) {
      uStack_28e = 0;
      uStack_28f = 0;
      uStack_290 = 0;
    }
    else {
      uStack_2b0 = SUB41(*param_5 * 255.0 + 8388608.0,0);
      uStack_290 = uStack_2b0;
      uStack_2b0 = SUB41(param_5[1] * 255.0 + 8388608.0,0);
      uStack_28f = uStack_2b0;
      uStack_2b0 = SUB41(param_5[2] * 255.0 + 8388608.0,0);
      uStack_28e = uStack_2b0;
    }
    uStack_28d = 0xff;
    FUN_102d8630(&fStack_2a0);
    fStack_2ac = fStack_2ac + 0.0625;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x11);
  FUN_102d7ed0();
  if (piStack_b0 != (int *)0x0) {
    cVar4 = (**(code **)(*piStack_b0 + 8))();
    if (cVar4 != '\0') {
      (**(code **)(*piStack_b0 + 0x10))();
    }
  }
  if (piStack_178 != (int *)0x0) {
    cVar4 = (**(code **)(*piStack_178 + 8))();
    if (cVar4 != '\0') {
      (**(code **)(*piStack_178 + 0x10))();
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10026180(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_400 [1024];
  
  if ((_DAT_1053be0c & 1) == 0) {
    _DAT_1053be0c = _DAT_1053be0c | 1;
    FUN_102dcba0("blackbox");
  }
  cVar1 = FUN_102dc640();
  if ((cVar1 != '\0') && (*(int *)(DAT_1053be08 + 0x30) != 0)) {
    iVar4 = 0;
    iVar2 = (**(code **)(*DAT_1054ca78 + 0x18))();
    if (0 < iVar2) {
      do {
        uVar3 = (**(code **)(*DAT_1054ca78 + 0x14))(iVar4,param_1);
        iVar2 = FUN_102da390(uVar3);
        if (iVar2 == 0) break;
        iVar4 = iVar4 + 1;
        iVar2 = (**(code **)(*DAT_1054ca78 + 0x18))();
      } while (iVar4 < iVar2);
    }
    iVar2 = (**(code **)(*DAT_1054ca78 + 0x18))();
    if (iVar2 <= iVar4) {
      Msg("Invalid blackbox type: %s\n",param_1);
      return;
    }
    FUN_102db130(auStack_400,0x400,param_2,&param_3);
    (**(code **)*DAT_1054ca78)(iVar4,auStack_400);
  }
  return;
}



void __thiscall FUN_10026280(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



int __thiscall FUN_100262a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102e1c40(param_2,param_3,param_4);
  CThreadSpinRWLock::CThreadSpinRWLock((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_1;
}



undefined4 __thiscall FUN_100262d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  FUN_102e1c80(param_2,param_3);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_2;
}



undefined4 __thiscall FUN_10026310(int param_1,undefined4 param_2,undefined4 param_3)

{
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  FUN_102e1a30(param_2,param_3);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_2;
}



void __thiscall FUN_10026350(int *param_1,int param_2)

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
      iVar1 = 0x20;
    }
    if ((int)uVar3 <= iVar1) goto LAB_100263ab;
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
LAB_100263ab:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_100263e0(int *param_1)

{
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



void __fastcall FUN_10026430(undefined4 *param_1)

{
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



void __thiscall FUN_10026470(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[3] = 0;
  if (param_2 != 0) {
    if (param_1[1] < param_2) {
      FUN_10026350(param_2 - param_1[1]);
    }
    param_1[3] = param_1[3] + param_2;
    iVar1 = *param_1;
    param_1[4] = iVar1;
    if ((0 < param_1[3] - param_2) && (0 < param_2)) {
      FUN_102dafa0(iVar1 + param_2,iVar1,param_1[3] - param_2);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100264c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  short *psVar7;
  int *piStack_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  int *local_108;
  undefined1 auStack_104 [2];
  undefined1 auStack_102 [2];
  undefined1 auStack_100 [256];
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 0x8d0) == 0) &&
       (iVar3 = (**(code **)(*(int *)(iVar4 + 4) + 0x20))(), iVar3 != 0)) {
      FUN_10036090();
    }
    piVar1 = *(int **)(iVar4 + 0x8d0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      local_108 = piVar1;
      iVar4 = FUN_10034c00();
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_10001e60();
      }
      if (((iVar4 != param_1[1]) || (iVar3 != param_1[2])) || (piVar1 != (int *)param_1[3])) {
        FUN_100263e0();
        FUN_100263e0();
        if ((iVar4 == 0) || (iVar3 == 0)) {
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
        }
        else {
          param_1[3] = (int)local_108;
          param_1[1] = iVar4;
          param_1[2] = iVar3;
          FUN_10026470(((int)(*(int *)(*local_108 + 0x9c) +
                             (*(int *)(*local_108 + 0x9c) >> 0x1f & 7U)) >> 3) + 1);
          _memset((void *)param_1[10],0,param_1[0xd]);
          iVar4 = *(int *)param_1[3];
          iVar3 = *(int *)(iVar4 + 0xa0);
          param_1[4] = 0x40000;
          piStack_110 = (int *)(iVar3 + iVar4);
          iVar4 = *(int *)(DAT_10594964 + 0x30);
          iVar3 = 0;
          if (0 < *(int *)(*(int *)param_1[3] + 0x9c)) {
            do {
              iVar5 = FUN_1002a180(param_1[2],*piStack_110 + (int)piStack_110);
              if (-1 < iVar5) {
                uStack_10c = (undefined2)iVar3;
                uStack_10a = (undefined2)iVar5;
                FUN_10231af0(param_1[8],&uStack_10c);
                pbVar6 = (byte *)((iVar3 >> 3) + param_1[10]);
                *pbVar6 = *pbVar6 | '\x01' << ((byte)iVar3 & 7);
                if (((*(uint *)(((int *)param_1[2])[0xb] + iVar5 * 4) & 0x40000) == 0) &&
                   (param_1[4] = 0x7ff00, iVar4 != 0)) {
                  iVar2 = *(int *)param_1[2];
                  iVar5 = *(int *)(iVar2 + 0xa0) + iVar5 * 0xd8;
                  FUN_102db0e0(auStack_100,0x100,
                               "Performance warning: Merge with \'%s\'. Mark bone \'%s\' in model \'%s\' as being used by bone merge in the .qc!\n"
                               ,*local_108 + 0xc,*(int *)(iVar5 + iVar2) + iVar5 + iVar2,iVar2 + 0xc
                              );
                  if ((_DAT_1053be58 & 1) == 0) {
                    _DAT_1053be58 = _DAT_1053be58 | 1;
                    FUN_100262a0(0,0x20,0);
                    _atexit((_func_4879 *)&LAB_103a7eb0);
                  }
                  psVar7 = (short *)FUN_10026310(auStack_102,auStack_100);
                  if (*psVar7 == -1) {
                    FUN_100262d0(auStack_104,auStack_100);
                    Warning(&DAT_103c53c8,auStack_100);
                  }
                }
              }
              piStack_110 = piStack_110 + 0x36;
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(*(int *)param_1[3] + 0x9c));
          }
          if (param_1[8] == 0) {
            param_1[4] = 0;
            return;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_10026740(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  FUN_100264c0();
  if ((param_1[3] != 0) && (param_1[8] != 0)) {
    uVar1 = *(uint *)(PTR_DAT_10503500 + 0xc);
    (**(code **)(*(int *)(param_1[1] + 4) + 0x34))(0,0xffffffff,param_1[4]);
    iVar3 = 0;
    if (0 < param_1[8]) {
      do {
        uVar2 = (uint)*(ushort *)(param_1[5] + iVar3 * 4);
        if ((*(uint *)(*(int *)(param_1[3] + 0x2c) + uVar2 * 4) & uVar1) != 0) {
          FUN_1034a5c0((uint)*(ushort *)(param_1[5] + iVar3 * 4 + 2) * 0x30 +
                       *(int *)(param_1[1] + 0x660),uVar2 * 0x30 + *(int *)(*param_1 + 0x660));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[8]);
    }
  }
  return;
}



undefined4 __fastcall FUN_100267e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_a4;
  undefined4 uStack_94;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [52];
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  FUN_100264c0();
  if ((param_1[3] == 0) || (param_1[8] == 0)) {
    return 0;
  }
  uStack_bc = 0;
  iStack_c0 = 0x10026815;
  iStack_c0 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  FUN_100a1570(".\\bone_merge_cache.cpp",0xa2,0);
  uStack_bc = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  iStack_c0 = param_1[4];
  (**(code **)(*(int *)(param_1[1] + 4) + 0x34))(0,0xffffffff);
  uVar1 = ((undefined2 *)param_1[5])[1];
  iVar2 = *(int *)(param_1[1] + 0x660);
  FUN_1002aa30(param_1[3],*(undefined4 *)(*param_1 + 0x840),0,*(undefined2 *)param_1[5],auStack_70);
  FUN_1034d6c0(auStack_70,auStack_40);
  FUN_1034a8f0((uint)uVar1 * 0x30 + iVar2,auStack_40,&iStack_c0);
  FUN_1034a390(&iStack_c0,uStack_8);
  *puStack_c = unaff_ESI;
  puStack_c[1] = uStack_a4;
  puStack_c[2] = uStack_94;
  FUN_100a16c0();
  return 1;
}



uint FUN_10026900(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 & param_2 - 1) != 0) {
    return 0;
  }
  if (param_2 < 5) {
    param_2 = 4;
  }
  param_2 = param_2 - 1;
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1 + 4 + param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = iVar1 + 4 + param_2 & ~param_2;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}



void __thiscall FUN_10026950(float *param_1,float *param_2,float *param_3)

{
  *param_2 = param_1[1] * param_3[2] - param_3[1] * param_1[2];
  param_2[1] = *param_3 * param_1[2] - *param_1 * param_3[2];
  param_2[2] = param_3[1] * *param_1 - param_1[1] * *param_3;
  return;
}



float10 FUN_10026990(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_1;
  fVar2 = fVar1 * fVar1 * fVar1;
  return (float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2);
}



void __thiscall FUN_100269b0(uint *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  fVar3 = (float)(int)((*param_1 & 0x1fffff) - 0x100000) * 9.5367386e-07;
  *param_2 = fVar3;
  fVar4 = (float)(int)((uVar1 >> 0x15 | (uVar2 & 0x3ff) << 0xb) - 0x100000) * 9.5367386e-07;
  param_2[1] = fVar4;
  fVar5 = (float)(int)((uVar2 >> 10 & 0x1fffff) - 0x100000) * 9.5367386e-07;
  param_2[2] = fVar5;
  fVar3 = SQRT(((1.0 - fVar3 * fVar3) - fVar4 * fVar4) - fVar5 * fVar5);
  param_2[3] = fVar3;
  if ((uVar2 & 0x80000000) == 0) {
    return;
  }
  param_2[3] = -fVar3;
  return;
}



void __thiscall FUN_10026a60(ushort *param_1,float *param_2)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  fVar3 = (float)(int)(*param_1 - 0x8000) * 3.0517112e-05;
  *param_2 = fVar3;
  fVar5 = (float)(int)(uVar1 - 0x8000) * 3.0517112e-05;
  param_2[1] = fVar5;
  fVar4 = (float)(int)((uVar2 & 0x7fff) - 0x4000) * 6.1033294e-05;
  param_2[2] = fVar4;
  fVar3 = SQRT(((1.0 - fVar3 * fVar3) - fVar5 * fVar5) - fVar4 * fVar4);
  param_2[3] = fVar3;
  if ((uVar2 & 0x8000) == 0) {
    return;
  }
  param_2[3] = -fVar3;
  return;
}



float10 FUN_10026af0(uint param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if (((ushort)(param_1 >> 10) & 0x1f) == 0x1f) {
    if ((param_1 & 0x3ff) == 0) {
      if ((param_1 & 0x8000) == 0) {
        return (float10)1 * (float10)65504.0;
      }
      return (float10)-1.0 * (float10)65504.0;
    }
    if ((param_1 & 0x3ff) != 0) {
      return (float10)0;
    }
  }
  if (((param_1 >> 10 & 0x1f) != 0) || ((param_1 & 0x3ff) == 0)) {
    uVar1 = (param_1 & 0xffff) >> 10 & 0x1f;
    return (float10)(float)((((uint)(uVar1 != 0) * (uVar1 + 0x70) * 0x80 | param_1 & 0x8000) * 8 |
                            param_1 & 0x3ff) << 0xd);
  }
  fVar2 = (float10)(param_1 & 0x3ff) * (float10)0.0009765625;
  if ((param_1 & 0x8000) == 0) {
    return (float10)1 * fVar2 * (float10)6.1035156e-05;
  }
  return (float10)-1.0 * fVar2 * (float10)6.1035156e-05;
}



void __thiscall FUN_10026bc0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_3 * 0xc + param_1);
  *param_2 = *puVar2;
  uVar1 = puVar2[2];
  param_2[1] = puVar2[1];
  param_2[2] = uVar1;
  return;
}



int __thiscall FUN_10026bf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  if (*(int *)(param_1 + 0x48) <= param_3) {
    param_3 = *(int *)(param_1 + 0x48) + -1;
  }
  return (int)*(short *)(*(int *)(param_1 + 0x3c) + (iVar1 * param_3 + param_2) * 2 + param_1);
}



undefined4 __thiscall FUN_10026c30(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  iVar1 = param_1[1];
  uVar2 = *param_1;
  *param_2 = uVar2;
  cVar3 = ThreadInterlockedAssignIf64(param_1,param_2,iVar1 + 0x10001,uVar2,iVar1);
  while (cVar3 == '\0') {
    iVar1 = param_1[1];
    uVar2 = *param_1;
    *param_2 = uVar2;
    cVar3 = ThreadInterlockedAssignIf64(param_1,param_2,iVar1 + 0x10001,uVar2,iVar1);
  }
  return uVar2;
}



undefined4 * __fastcall FUN_10026c90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = param_1[1];
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    cVar3 = ThreadInterlockedAssignIf64(param_1,*puVar1,iVar2 + -1,puVar1,iVar2);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)*param_1;
    iVar2 = param_1[1];
  }
  return puVar1;
}



int __fastcall FUN_10026cd0(int *param_1)

{
  int iVar1;
  char cVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = ThreadInterlockedAssignIf64(param_1,0,param_1[1] & 0xffff0000,iVar1,param_1[1]);
  } while (cVar2 == '\0');
  return iVar1;
}



void FUN_10026d10(int param_1,byte *param_2,float param_3,float *param_4,float *param_5)

{
  short sVar1;
  uint uVar2;
  
  if (param_2 == (byte *)0x0) {
LAB_10026d18:
    *param_5 = 0.0;
    *param_4 = 0.0;
    return;
  }
  if ((param_2[1] == 1) && (*param_2 == 1)) {
    sVar1 = *(short *)(param_2 + 2);
    *param_5 = (float)(int)sVar1 * param_3;
    *param_4 = (float)(int)sVar1 * param_3;
    return;
  }
  uVar2 = (uint)param_2[1];
  if ((int)uVar2 <= param_1) {
    do {
      param_1 = param_1 - uVar2;
      param_2 = param_2 + (uint)*param_2 * 2 + 2;
      if (param_2[1] == 0) goto LAB_10026d18;
      uVar2 = (uint)param_2[1];
    } while ((int)uVar2 <= param_1);
  }
  if ((int)(uint)*param_2 <= param_1) {
    sVar1 = *(short *)(param_2 + (uint)*param_2 * 2);
    *param_4 = (float)(int)sVar1 * param_3;
    if (param_1 + 1 < (int)(uint)param_2[1]) {
      *param_5 = (float)(int)sVar1 * param_3;
      return;
    }
    *param_5 = param_3 * (float)(int)*(short *)(param_2 + (uint)*param_2 * 2 + 4);
    return;
  }
  sVar1 = *(short *)(param_2 + param_1 * 2 + 2);
  *param_4 = (float)(int)sVar1 * param_3;
  if (param_1 + 1 < (int)(uint)*param_2) {
    *param_5 = param_3 * (float)(int)*(short *)(param_2 + param_1 * 2 + 4);
    return;
  }
  if (param_1 + 1 < (int)(uint)param_2[1]) {
    *param_5 = (float)(int)sVar1 * param_3;
    return;
  }
  *param_5 = param_3 * (float)(int)*(short *)(param_2 + (uint)*param_2 * 2 + 4);
  return;
}



void FUN_10026e30(int param_1,byte *param_2,float param_3,float *param_4)

{
  uint uVar1;
  
  if (param_2 == (byte *)0x0) {
    *param_4 = 0.0;
    return;
  }
  uVar1 = (uint)param_2[1];
  if ((int)uVar1 <= param_1) {
    do {
      param_1 = param_1 - uVar1;
      param_2 = param_2 + (uint)*param_2 * 2 + 2;
      if (param_2[1] == 0) {
        *param_4 = 0.0;
        return;
      }
      uVar1 = (uint)param_2[1];
    } while ((int)uVar1 <= param_1);
  }
  if (param_1 < (int)(uint)*param_2) {
    *param_4 = (float)(int)*(short *)(param_2 + param_1 * 2 + 2) * param_3;
    return;
  }
  *param_4 = (float)(int)*(short *)(param_2 + (uint)*param_2 * 2) * param_3;
  return;
}



void FUN_10026eb0(undefined4 param_1,float param_2,float *param_3,float *param_4,undefined4 *param_5
                 ,uint param_6,undefined4 param_7,int param_8,float *param_9)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  short *psVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  bVar1 = *(byte *)(param_8 + 1);
  if ((bVar1 & 2) != 0) {
    FUN_10026a60(&local_40);
LAB_10026ed3:
    *param_9 = local_40;
    param_9[1] = local_3c;
    param_9[2] = local_38;
    param_9[3] = local_34;
    return;
  }
  if ((bVar1 & 0x20) != 0) {
    FUN_100269b0(&local_40);
    goto LAB_10026ed3;
  }
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 0x10) == 0) {
      *param_9 = *param_3;
      param_9[1] = param_3[1];
      param_9[2] = param_3[2];
      param_9[3] = param_3[3];
      return;
    }
    *param_9 = 0.0;
    param_9[1] = 0.0;
    param_9[2] = 0.0;
    param_9[3] = 1.0;
    return;
  }
  psVar5 = (short *)(param_8 + 4);
  sVar2 = *psVar5;
  if (param_2 <= 0.001) {
    if (sVar2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)sVar2 + (int)psVar5;
    }
    FUN_10026e30(param_1,iVar3,*param_5,&local_40);
    if (*(short *)(param_8 + 6) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 6) + (int)psVar5;
    }
    FUN_10026e30(param_1,iVar3,param_5[1],&local_3c);
    if (*(short *)(param_8 + 8) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 8) + (int)psVar5;
    }
    FUN_10026e30(param_1,iVar3,param_5[2],&local_38);
    if ((*(byte *)(param_8 + 1) & 0x10) == 0) {
      local_40 = *param_4 + local_40;
      local_3c = param_4[1] + local_3c;
      local_38 = param_4[2] + local_38;
    }
    pfVar4 = &local_40;
  }
  else {
    if (sVar2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)sVar2 + (int)psVar5;
    }
    FUN_10026d10(param_1,iVar3,*param_5,&local_4c,&local_40);
    if (*(short *)(param_8 + 6) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 6) + (int)psVar5;
    }
    FUN_10026d10(param_1,iVar3,param_5[1],&local_48,&local_3c);
    if (*(short *)(param_8 + 8) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 8) + (int)psVar5;
    }
    FUN_10026d10(param_1,iVar3,param_5[2],&local_44,&local_38);
    if ((*(byte *)(param_8 + 1) & 0x10) == 0) {
      local_4c = *param_4 + local_4c;
      local_48 = param_4[1] + local_48;
      local_44 = param_4[2] + local_44;
      local_40 = *param_4 + local_40;
      local_3c = param_4[1] + local_3c;
      local_38 = param_4[2] + local_38;
    }
    if (((local_40 != local_4c) || (local_3c != local_48)) || (local_38 != local_44)) {
      FUN_1034b960(&local_4c,local_20);
      FUN_1034b960(&local_40,local_30);
      FUN_1034e040(local_20,local_30,param_2,param_9);
      goto LAB_1002716c;
    }
    pfVar4 = &local_4c;
  }
  FUN_1034b960(pfVar4,param_9);
LAB_1002716c:
  if (((*(byte *)(param_8 + 1) & 0x10) == 0) && ((param_6 & 0x100000) != 0)) {
    FUN_1034b3c0(param_7,param_9,param_9);
  }
  return;
}



void FUN_100271a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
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
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == 0) {
    FUN_10026eb0(param_1,param_2,param_3 + 0x2c,param_3 + 0x3c,param_3 + 0x54,
                 *(undefined4 *)(param_3 + 0xa0),param_3 + 0x90,param_5,param_6);
    return;
  }
  uVar2 = (uint)*param_5;
  iVar1 = uVar2 * 0x10 + *(int *)(param_4 + 0x24);
  local_20 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_1c = *(undefined4 *)(iVar1 + 4);
  local_18 = *(undefined4 *)(iVar1 + 8);
  local_14 = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = *(int *)(param_4 + 0x20) + uVar2 * 0xc;
  local_38 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_34 = *(undefined4 *)(iVar1 + 4);
  local_30 = *(undefined4 *)(iVar1 + 8);
  iVar1 = *(int *)(param_4 + 0x14) + uVar2 * 0xc;
  local_2c = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_28 = *(undefined4 *)(iVar1 + 4);
  local_24 = *(undefined4 *)(iVar1 + 8);
  iVar1 = uVar2 * 0x10 + *(int *)(param_4 + 0x10);
  local_10 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_c = *(undefined4 *)(iVar1 + 4);
  local_8 = *(undefined4 *)(iVar1 + 8);
  local_4 = *(undefined4 *)(iVar1 + 0xc);
  FUN_10026eb0(param_1,param_2,&local_10,&local_2c,&local_38,
               *(undefined4 *)(*(int *)(param_4 + 4) + uVar2 * 4 + param_4),&local_20,param_5,
               param_6);
  return;
}



void FUN_100272d0(float param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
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
  float local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (param_1 <= 0.0001) {
    FUN_10026e30();
    FUN_10026e30();
    FUN_10026e30();
    FUN_10026e30();
    FUN_10026e30();
    FUN_10026e30();
    FUN_1034b960(&local_2c,param_3);
    return;
  }
  FUN_10026d10();
  FUN_10026d10();
  FUN_10026d10();
  fVar1 = 1.0 - param_1;
  *param_2 = local_2c * fVar1 + local_38 * param_1;
  param_2[1] = local_28 * fVar1 + local_34 * param_1;
  param_2[2] = local_30 * param_1 + local_24 * fVar1;
  FUN_10026d10();
  FUN_10026d10();
  FUN_10026d10();
  if (((local_44 == local_50) && (local_40 == local_4c)) && (local_3c == local_48)) {
    FUN_1034b960(&local_50,param_3);
    return;
  }
  FUN_1034b960(&local_50,local_10);
  FUN_1034b960(&local_44,local_20);
  FUN_1034e040(local_10,local_20,param_1,param_3);
  return;
}



void FUN_100275c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_1034b600(param_2,param_1,local_10);
  FUN_1034b6d0(local_10,param_3,&local_20);
  FUN_1034b5a0(&local_20);
  *param_4 = local_20;
  param_4[1] = local_1c;
  param_4[2] = local_18;
  param_4[3] = local_14;
  return;
}



void FUN_10027620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_1034b600(param_3,param_2,local_10);
  FUN_1034b6d0(param_1,local_10,&local_20);
  FUN_1034b5a0(&local_20);
  *param_4 = local_20;
  param_4[1] = local_1c;
  param_4[2] = local_18;
  param_4[3] = local_14;
  return;
}



void FUN_10027680(float *param_1,float param_2,undefined4 param_3,float *param_4)

{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_1034b3c0(param_1,param_3,&local_10);
  *param_4 = local_10 * param_2 + *param_1;
  param_4[1] = local_c * param_2 + param_1[1];
  param_4[2] = local_8 * param_2 + param_1[2];
  param_4[3] = param_2 * local_4 + param_1[3];
  return;
}



void FUN_100276e0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 float *param_6,int *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar2 = FUN_101658e0(param_4,*(undefined4 *)(param_3 + 0x4c + param_5 * 4));
  if (iVar2 == -1) {
    *param_6 = 0.0;
    *param_7 = 0;
    return;
  }
  iVar3 = FUN_10165860();
  fVar1 = *(float *)(param_2 + iVar2 * 4);
  fVar5 = (float10)fVar1;
  if (*(float *)(iVar3 + 0x10) != 0.0) {
    fVar5 = (float10)FUN_103639d0((double)((((float10)*(float *)(iVar3 + 0x10) -
                                            ((float10)*(float *)(iVar3 + 0xc) +
                                             (float10)*(float *)(iVar3 + 8) +
                                            (float10)*(float *)(iVar3 + 0x10)) * (float10)0.5) +
                                           fVar5) / (float10)*(float *)(iVar3 + 0x10)));
    fVar5 = (float10)fVar1 - fVar5 * (float10)*(float *)(iVar3 + 0x10);
  }
  fVar6 = (float10)0;
  fVar7 = (float10)*(float *)(iVar3 + 0xc) - (float10)*(float *)(iVar3 + 8);
  if (*(int *)(param_3 + 0xa0) == 0) {
    fVar8 = ((float10)*(float *)(param_3 + 0x54 + param_5 * 4) - (float10)*(float *)(iVar3 + 8)) /
            fVar7;
    fVar5 = (fVar5 - fVar8) /
            (((float10)*(float *)(param_3 + 0x5c + param_5 * 4) - (float10)*(float *)(iVar3 + 8)) /
             fVar7 - fVar8);
    *param_6 = (float)fVar5;
    if (fVar6 <= fVar5) {
      if ((float10)1 < fVar5) {
        *param_6 = (float)(float10)1;
      }
    }
    else {
      *param_6 = (float)fVar6;
    }
    *param_7 = 0;
    if (*(int *)(param_3 + 0x44 + param_5 * 4) < 3) {
      return;
    }
    iVar2 = FUN_10362b70();
    *param_7 = iVar2;
    if (iVar2 == *(int *)(param_3 + 0x44 + param_5 * 4) + -1) {
      *param_7 = *(int *)(param_3 + 0x44 + param_5 * 4) + -2;
    }
    *param_6 = (float)(*(int *)(param_3 + 0x44 + param_5 * 4) + -1) * *param_6 - (float)*param_7;
    return;
  }
  fVar7 = fVar7 * fVar5 + (float10)*(float *)(iVar3 + 8);
  *param_7 = 0;
  pfVar4 = (float *)(*(int *)(param_3 + 0xa0) + *(int *)(param_3 + 0x44) * param_5 * 4 + param_3);
  *param_6 = (float)((fVar7 - (float10)*pfVar4) / ((float10)pfVar4[1] - (float10)*pfVar4));
  fVar5 = (float10)1;
  if (*param_7 < *(int *)(param_3 + 0x44 + param_5 * 4) + -2) {
    do {
      if ((float10)*param_6 <= fVar5) break;
      *param_7 = *param_7 + 1;
      iVar2 = *(int *)(param_3 + 0xa0) + (*(int *)(param_3 + 0x44) * param_5 + *param_7) * 4;
      pfVar4 = (float *)(iVar2 + param_3);
      *param_6 = (float)((fVar7 - (float10)*(float *)(iVar2 + param_3)) /
                        ((float10)pfVar4[1] - (float10)*pfVar4));
    } while (*param_7 < *(int *)(param_3 + 0x44 + param_5 * 4) + -2);
  }
  if (fVar6 <= (float10)*param_6) {
    if ((float10)*param_6 <= fVar5) {
      return;
    }
  }
  else {
    fVar5 = fVar6;
  }
  *param_6 = (float)fVar5;
  return;
}



void FUN_100278d0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_40 [60];
  
  FUN_1034d6c0(*(int *)(*param_1 + 0xa0) + param_2 * 0xd8 + 0x60 + *param_1,local_40);
  FUN_1034a8f0(*(int *)(*param_1 + 0xa0) + param_3 * 0xd8 + 0x60 + *param_1,local_40,param_4);
  return;
}



uint FUN_10027930(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x44);
  if (iVar2 <= param_4) {
    param_4 = iVar2 + -1;
  }
  if (*(int *)(param_3 + 0x48) <= param_5) {
    param_5 = *(int *)(param_3 + 0x48) + -1;
  }
  uVar1 = FUN_101657e0(param_2,(int)*(short *)(*(int *)(param_3 + 0x3c) +
                                               (iVar2 * param_5 + param_4) * 2 + param_3));
  iVar2 = FUN_101656c0(uVar1);
  return *(uint *)(iVar2 + 0xc) >> 5 & 1;
}



void FUN_10027990(int param_1,int param_2,float param_3,float param_4,int param_5,int *param_6,
                 float *param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  pfVar1 = param_7;
  if ((~((char)param_2 + (char)param_1) & 1U) == 0) {
    if (1.0 < param_3 + param_4) {
      iVar4 = 1;
      iVar5 = 0;
      iVar2 = 1;
      iVar6 = 1;
      *param_7 = 1.0 - param_4;
      iVar3 = 0;
      local_8 = 1;
      param_4 = (param_3 - 1.0) + param_4;
      goto LAB_10027a3d;
    }
    *param_7 = param_4;
    iVar5 = 1;
    param_3 = 1.0 - param_3;
    iVar6 = 0;
    local_8 = 0;
  }
  else {
    if (param_3 <= param_4) {
      iVar2 = 1;
      *param_7 = param_3;
      iVar6 = 0;
      param_4 = param_4 - param_3;
      iVar3 = 0;
      iVar5 = 1;
      iVar4 = 1;
      local_8 = 0;
      goto LAB_10027a3d;
    }
    iVar5 = 0;
    iVar6 = 1;
    *param_7 = 1.0 - param_3;
    local_8 = 1;
  }
  param_4 = param_3 - param_4;
  iVar3 = 1;
  iVar2 = 0;
  iVar4 = 0;
LAB_10027a3d:
  iVar5 = iVar5 + param_2;
  param_7[1] = param_4;
  param_7 = (float *)(iVar2 + param_1);
  if (*(int *)(param_5 + 0x44) <= (int)param_7) {
    param_7 = (float *)(*(int *)(param_5 + 0x44) + -1);
  }
  if (*(int *)(param_5 + 0x48) <= iVar5) {
    iVar5 = *(int *)(param_5 + 0x48) + -1;
  }
  *param_6 = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                             (*(int *)(param_5 + 0x44) * iVar5 + (int)param_7) * 2 + param_5);
  iVar4 = iVar4 + param_2;
  iVar6 = param_1 + iVar6;
  if (*(int *)(param_5 + 0x44) <= iVar6) {
    iVar6 = *(int *)(param_5 + 0x44) + -1;
  }
  if (*(int *)(param_5 + 0x48) <= iVar4) {
    iVar4 = *(int *)(param_5 + 0x48) + -1;
  }
  param_6[1] = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                               (*(int *)(param_5 + 0x44) * iVar4 + iVar6) * 2 + param_5);
  param_2 = param_2 + local_8;
  param_1 = param_1 + iVar3;
  if (*(int *)(param_5 + 0x44) <= param_1) {
    param_1 = *(int *)(param_5 + 0x44) + -1;
  }
  if (*(int *)(param_5 + 0x48) <= param_2) {
    param_2 = *(int *)(param_5 + 0x48) + -1;
  }
  param_6[2] = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                               (*(int *)(param_5 + 0x44) * param_2 + param_1) * 2 + param_5);
  if (pfVar1[1] < 0.001) {
    pfVar1[1] = 0.0;
  }
  pfVar1[2] = (1.0 - *pfVar1) - pfVar1[1];
  return;
}



void __thiscall FUN_10027b20(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}



void FUN_10027cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,float param_7,int param_8,undefined4 param_9,
                 float param_10,undefined4 param_11)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (0 < *(int *)(param_5 + 0x94)) {
    local_4 = 0;
    do {
      psVar7 = (short *)(local_4 + param_5 + *(int *)(param_5 + 0x98));
      if ((*(uint *)(psVar7 + 2) & 0x1000) == 0) {
        local_c = param_7;
        local_10 = param_10;
        if (*(float *)(psVar7 + 10) != *(float *)(psVar7 + 4)) {
          fVar3 = param_7;
          if ((*(uint *)(psVar7 + 2) & 0x4000) != 0) {
            uVar4 = FUN_10165820(param_6,(int)*psVar7);
            iVar5 = FUN_101658e0(uVar4,(int)psVar7[1]);
            if (iVar5 == -1) {
              fVar3 = 0.0;
            }
            else {
              iVar6 = FUN_10165860(iVar5);
              fVar3 = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 8)) *
                      *(float *)(param_8 + iVar5 * 4) + *(float *)(iVar6 + 8);
            }
          }
          local_10 = 1.0;
          if ((fVar3 < *(float *)(psVar7 + 4)) ||
             (fVar1 = *(float *)(psVar7 + 10),
             (!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3))) goto LAB_10027ee9;
          if ((*(float *)(psVar7 + 6) <= fVar3) ||
             (*(float *)(psVar7 + 6) == *(float *)(psVar7 + 4))) {
            if ((*(float *)(psVar7 + 8) < fVar3) &&
               (*(float *)(psVar7 + 8) != *(float *)(psVar7 + 10))) {
              local_10 = *(float *)(psVar7 + 10) - fVar3;
              fVar1 = *(float *)(psVar7 + 10) - *(float *)(psVar7 + 8);
              goto LAB_10027e1f;
            }
          }
          else {
            local_10 = fVar3 - *(float *)(psVar7 + 4);
            fVar1 = *(float *)(psVar7 + 6) - *(float *)(psVar7 + 4);
LAB_10027e1f:
            local_10 = local_10 / fVar1;
          }
          uVar2 = *(uint *)(psVar7 + 2);
          if ((uVar2 & 0x40) != 0) {
            fVar1 = local_10 * local_10 * local_10;
            local_10 = local_10 * local_10 * 3.0 - (fVar1 + fVar1);
          }
          if ((-1 < (char)uVar2) || (fVar3 <= *(float *)(psVar7 + 8))) {
            if ((uVar2 & 0x200) == 0) {
              local_10 = param_10 * local_10;
            }
          }
          else {
            local_10 = (local_10 * param_10) / ((1.0 - param_10) + local_10 * param_10);
          }
          if ((uVar2 & 0x4000) == 0) {
            local_c = (param_7 - *(float *)(psVar7 + 4)) /
                      (*(float *)(psVar7 + 10) - *(float *)(psVar7 + 4));
          }
        }
        uVar4 = FUN_10165820(param_6,(int)*psVar7);
        FUN_10033dc0(param_1,param_2,param_3,param_4,uVar4,local_c,param_8,param_9,local_10,param_11
                    );
      }
LAB_10027ee9:
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x18;
    } while (local_8 < *(int *)(param_5 + 0x94));
  }
  return;
}



void FUN_10027f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 param_6,float param_7,undefined4 param_8,
                 undefined4 param_9,float param_10,undefined4 param_11)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  int local_c;
  float local_8;
  int local_4;
  
  iVar4 = (int)param_5;
  if (((*(uint *)((int)param_5 + 0xc) & 0x200) != 0) &&
     (local_4 = 0, 0 < *(int *)((int)param_5 + 0x94))) {
    local_c = 0;
    do {
      fVar3 = 1.0;
      iVar6 = *(int *)(iVar4 + 0x98) + local_c;
      uVar2 = *(uint *)(iVar6 + 4 + iVar4);
      psVar7 = (short *)(iVar6 + iVar4);
      if ((uVar2 & 0x1000) != 0) {
        param_5 = param_10;
        local_8 = param_7;
        if (*(float *)(psVar7 + 10) != *(float *)(psVar7 + 4)) {
          if ((param_7 < *(float *)(psVar7 + 4)) ||
             (fVar1 = *(float *)(psVar7 + 10),
             (!NAN(fVar1) && !NAN(param_7)) && fVar1 < param_7 != (fVar1 == param_7)))
          goto LAB_100280c2;
          if ((*(float *)(psVar7 + 6) <= param_7) ||
             (*(float *)(psVar7 + 6) == *(float *)(psVar7 + 4))) {
            if ((*(float *)(psVar7 + 8) < param_7) &&
               (*(float *)(psVar7 + 8) != *(float *)(psVar7 + 10))) {
              fVar3 = *(float *)(psVar7 + 10) - param_7;
              fVar1 = *(float *)(psVar7 + 10) - *(float *)(psVar7 + 8);
              goto LAB_1002800d;
            }
          }
          else {
            fVar3 = param_7 - *(float *)(psVar7 + 4);
            fVar1 = *(float *)(psVar7 + 6) - *(float *)(psVar7 + 4);
LAB_1002800d:
            fVar3 = fVar3 / fVar1;
          }
          if ((uVar2 & 0x40) != 0) {
            fVar1 = fVar3 * fVar3 * fVar3;
            fVar3 = fVar3 * fVar3 * 3.0 - (fVar1 + fVar1);
          }
          if ((-1 < (char)uVar2) || (param_7 <= *(float *)(psVar7 + 8))) {
            if ((uVar2 & 0x200) == 0) {
              fVar3 = param_10 * fVar3;
            }
          }
          else {
            fVar3 = (fVar3 * param_10) / ((1.0 - param_10) + fVar3 * param_10);
          }
          local_8 = (param_7 - *(float *)(psVar7 + 4)) /
                    (*(float *)(psVar7 + 10) - *(float *)(psVar7 + 4));
          param_5 = fVar3;
        }
        uVar5 = FUN_10165820(param_6,(int)*psVar7);
        FUN_10033dc0(param_1,param_2,param_3,param_4,uVar5,local_8,param_8,param_9,param_5,param_11)
        ;
      }
LAB_100280c2:
      local_c = local_c + 0x18;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar4 + 0x94));
  }
  return;
}



void FUN_10028100(float *param_1,float *param_2,int param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_34 = 1.0;
  if (0.0 < param_5) {
    local_34 = 1.0 / param_5;
  }
  FUN_1034a390(param_3,local_c);
  fVar1 = *(float *)(param_3 + 0xc);
  fVar2 = *(float *)(param_3 + 0x1c);
  fVar3 = *(float *)(param_3 + 0x2c);
  FUN_1034a390(param_4,local_18);
  fVar4 = *(float *)(param_4 + 0x1c);
  fVar5 = *(float *)(param_4 + 0x2c);
  *param_1 = (*(float *)(param_4 + 0xc) - fVar1) * local_34;
  param_1[1] = (fVar4 - fVar2) * local_34;
  param_1[2] = (fVar5 - fVar3) * local_34;
  FUN_1034ce00(local_c,local_18,&local_24,&param_5);
  param_5 = param_5 * local_34;
  *param_2 = local_24 * param_5;
  param_2[1] = local_20 * param_5;
  param_2[2] = param_5 * local_1c;
  return;
}



void FUN_100281d0(undefined4 param_1,float *param_2)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  FUN_1034a2e0(&local_24);
  FUN_1034a600(&local_24,0,param_1);
  FUN_1034a5e0(param_1,2,&local_c);
  local_18 = local_8 * local_1c - local_4 * local_20;
  local_14 = local_4 * local_24 - local_c * local_1c;
  local_10 = local_c * local_20 - local_8 * local_24;
  FUN_1034a2e0(&local_18);
  FUN_1034a600(&local_18,1,param_1);
  local_c = local_10 * local_20 - local_14 * local_1c;
  local_8 = local_18 * local_1c - local_10 * local_24;
  local_4 = local_14 * local_24 - local_20 * local_18;
  FUN_1034a600(&local_c,2,param_1);
  return;
}



float10 FUN_100282e0(int param_1,int param_2,float param_3,int *param_4,float *param_5)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar3;
  
  if ((float10)*(float *)(param_1 + 0x58) <= (float10)1) {
    fVar2 = (float10)param_3;
  }
  else {
    fVar2 = (float10)param_3;
    if (fVar2 < (float10)*(float *)(param_1 + 0x4c)) {
      fVar2 = fVar2 + (float10)1;
    }
  }
  fVar3 = (float10)0;
  *param_5 = (float)((fVar2 - (float10)*(float *)(param_1 + 0x4c)) *
                     (float10)(*(int *)(param_2 + 0x10) + -1) + (float10)*(int *)(param_1 + 0x44));
  iVar1 = FUN_10362b70();
  *param_4 = iVar1;
  *param_5 = *param_5 - (float)iVar1;
  if (fVar3 < (float10)*(float *)(param_1 + 0x4c)) {
    *param_4 = *(int *)(param_1 + 0x44);
    *param_5 = (float)extraout_ST1;
    return extraout_ST1;
  }
  if ((float10)*(float *)(param_1 + 0x50) <= fVar3) {
    if (fVar3 < (float10)*(float *)(param_1 + 0x54)) {
      return fVar2;
    }
    if ((float10)*(float *)(param_1 + 0x58) <= fVar3) {
      *param_5 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x4c)) *
                 (float)(*(int *)(param_2 + 0x10) + -1) + (float)*(int *)(param_1 + 0x44);
      iVar1 = FUN_10362b70();
      *param_4 = iVar1;
      *param_5 = *param_5 - (float)iVar1;
      fVar2 = extraout_ST0;
    }
    else {
      fVar2 = fVar2 - (fVar3 - (float10)*(float *)(param_1 + 0x54)) /
                      ((float10)*(float *)(param_1 + 0x58) - (float10)*(float *)(param_1 + 0x54));
    }
  }
  else {
    fVar2 = (fVar3 - (float10)*(float *)(param_1 + 0x4c)) /
            ((float10)*(float *)(param_1 + 0x50) - (float10)*(float *)(param_1 + 0x4c));
  }
  fVar3 = fVar2 * fVar2 * fVar2;
  return (float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3);
}



float10 FUN_10028410(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)1;
  if ((float10)*(float *)(param_1 + 0x48) <= fVar3) {
    fVar1 = (float10)param_2;
  }
  else {
    fVar1 = (float10)param_2;
    if (fVar1 < (float10)*(float *)(param_1 + 0x3c)) {
      fVar1 = fVar1 + fVar3;
    }
  }
  fVar2 = (float10)0;
  if ((float10)*(float *)(param_1 + 0x3c) <= fVar1) {
    if ((float10)*(float *)(param_1 + 0x40) <= fVar1) {
      if (fVar1 < (float10)*(float *)(param_1 + 0x44)) {
        return fVar3;
      }
      if (fVar1 < (float10)*(float *)(param_1 + 0x48)) {
        fVar2 = fVar3 - (fVar1 - (float10)*(float *)(param_1 + 0x44)) /
                        ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
      }
    }
    else {
      fVar2 = (fVar1 - (float10)*(float *)(param_1 + 0x3c)) /
              ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x3c));
    }
    fVar3 = fVar2 * fVar2 * fVar2;
    return (float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3);
  }
  return fVar2;
}



ushort FUN_100284c0(int param_1,float param_2)

{
  float fVar1;
  ushort uVar2;
  
  if ((1.0 < *(float *)(param_1 + 0x48)) && (param_2 < *(float *)(param_1 + 0x3c))) {
    param_2 = param_2 + 1.0;
  }
  fVar1 = *(float *)(param_1 + 0x40);
  uVar2 = (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
          (ushort)(param_2 == fVar1) << 0xe;
  if (param_2 >= fVar1) {
    fVar1 = *(float *)(param_1 + 0x48);
    uVar2 = (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
            (ushort)(param_2 == fVar1) << 0xe;
    if (param_2 < fVar1) {
      return CONCAT11((char)(uVar2 >> 8),1);
    }
  }
  return uVar2;
}



float10 FUN_10028510(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((float10)*(float *)(param_1 + 0x48) <= (float10)1) {
    fVar2 = (float10)param_2;
  }
  else {
    fVar2 = (float10)param_2;
    if (fVar2 < (float10)*(float *)(param_1 + 0x3c)) {
      fVar2 = fVar2 + (float10)1;
    }
  }
  fVar1 = (float10)*(float *)(param_1 + 0x44);
  if (((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) &&
     (fVar2 < (float10)*(float *)(param_1 + 0x48))) {
    return (fVar2 - (float10)*(float *)(param_1 + 0x44)) /
           ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
  }
  return (float10)0;
}



undefined4
FUN_10028570(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float *pfVar7;
  float10 fVar8;
  int local_4;
  
  fVar1 = param_2;
  if (param_2 == 0.0) {
    return 0;
  }
  fVar8 = (float10)FUN_100282e0(param_2,param_3,param_4,&local_4,&param_2);
  *param_7 = (float)fVar8;
  fVar5 = (float10)0;
  if (fVar8 <= (float10)1) {
    if (fVar8 < fVar5) {
      fVar8 = fVar5;
    }
  }
  else {
    fVar8 = (float10)1;
  }
  *param_7 = (float)fVar8;
  if ((*(int *)((int)fVar1 + 4) != 3) && (fVar8 < (float10)0.0001)) {
    return 0;
  }
  if ((*(int *)((int)fVar1 + 0x48) == 0) ||
     (pfVar7 = (float *)(*(int *)((int)fVar1 + 0x48) +
                         (local_4 - *(int *)((int)fVar1 + 0x44)) * 0x1c + (int)fVar1),
     pfVar7 == (float *)0x0)) {
    if (*(int *)((int)fVar1 + 0x3c) + (int)fVar1 == 0) {
      *param_7 = (float)fVar5;
      return 0;
    }
    FUN_100272d0(param_2,param_5,param_6);
    return 1;
  }
  if (0.001 <= param_2) {
    FUN_1034e040(pfVar7 + 3,pfVar7 + 10,param_2,param_6);
    fVar1 = pfVar7[8];
    fVar2 = pfVar7[9];
    fVar6 = 1.0 - param_2;
    fVar3 = pfVar7[1];
    fVar4 = pfVar7[2];
    *param_5 = *pfVar7 * fVar6 + pfVar7[7] * param_2;
    param_5[1] = fVar3 * fVar6 + fVar1 * param_2;
    param_5[2] = fVar2 * param_2 + fVar4 * fVar6;
    return 1;
  }
  *param_6 = pfVar7[3];
  param_6[1] = pfVar7[4];
  param_6[2] = pfVar7[5];
  param_6[3] = pfVar7[6];
  *param_5 = *pfVar7;
  param_5[1] = pfVar7[1];
  param_5[2] = pfVar7[2];
  return 1;
}



void __thiscall FUN_100286f0(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}



void __thiscall FUN_100287d0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  *(undefined4 *)(param_1 + 0xd8) = *param_3;
  *(undefined4 *)(param_1 + 0xdc) = param_3[1];
  *(undefined4 *)(param_1 + 0xe0) = param_3[2];
  *(undefined4 *)(param_1 + 0xe4) = *param_4;
  *(undefined4 *)(param_1 + 0xe8) = param_4[1];
  *(undefined4 *)(param_1 + 0xec) = param_4[2];
  return;
}



void __fastcall FUN_10028820(int param_1)

{
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  return;
}



void __thiscall FUN_10028830(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  undefined1 local_d0 [48];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((*param_3 != *(float *)(param_1 + 0xd8)) || (param_3[1] != *(float *)(param_1 + 0xdc))) ||
      (param_3[2] != *(float *)(param_1 + 0xe0))) ||
     (((*param_4 != *(float *)(param_1 + 0xe4) || (param_4[1] != *(float *)(param_1 + 0xe8))) ||
      (param_4[2] != *(float *)(param_1 + 0xec))))) {
    FUN_1034d780(param_4,param_3,local_40);
    FUN_1034d7b0(param_1 + 0xe4,param_1 + 0xd8,local_a0);
    FUN_1034db50(param_1 + 0xfc,param_1 + 0xf0,local_d0);
    FUN_1034a8f0(local_a0,local_d0,local_70);
    FUN_1034a8f0(local_40,local_70,local_d0);
    FUN_1034d4d0(local_d0,param_1 + 0xfc,param_1 + 0xf0);
  }
  return;
}



void __thiscall FUN_10028930(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  return;
}



void __thiscall FUN_10028950(int param_1,undefined4 param_2)

{
  FUN_1034b9e0(param_2,param_1 + 0x6c);
  return;
}



void __thiscall FUN_10028970(int param_1,float *param_2)

{
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [60];
  
  FUN_1034b7b0(param_1 + 0x6c,local_40);
  FUN_1034a5e0(local_40,1,&local_64);
  local_58 = param_2[2] * local_60 - param_2[1] * local_5c;
  local_54 = *param_2 * local_5c - param_2[2] * local_64;
  local_50 = param_2[1] * local_64 - *param_2 * local_60;
  local_64 = param_2[1] * local_50 - param_2[2] * local_54;
  local_60 = param_2[2] * local_58 - *param_2 * local_50;
  local_5c = *param_2 * local_54 - param_2[1] * local_58;
  FUN_1034a600(&local_58,0,local_40);
  FUN_1034a600(&local_64,1,local_40);
  FUN_1034a600(param_2,2,local_40);
  FUN_1034d4d0(local_40,param_1 + 0x6c,local_4c);
  return;
}



void __thiscall FUN_10028a60(int param_1,undefined4 *param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  if (*(float *)(param_3 + 8) <= 0.9999) {
    if (0.707 < *(float *)(param_3 + 8)) {
      *(float *)(param_1 + 0x68) =
           *(float *)(param_1 + 0x68) -
           (SQRT(1.0 - *(float *)(param_3 + 8) * *(float *)(param_3 + 8)) / *(float *)(param_3 + 8))
           * *(float *)(param_1 + 0x54);
      return;
    }
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x54);
  }
  return;
}



void __thiscall FUN_10028ac0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x7c) = param_2;
  return;
}



undefined4 __fastcall FUN_10028ad0(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x5c)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10028af0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}



void FUN_10028b70(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int *local_90;
  float local_8c;
  float local_88;
  int *local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  piVar7 = *(int **)(param_2 * 0xd8 + 0xa8 + param_1);
  local_70 = param_2 * 0xd8 + param_1;
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)((int)piVar7 + local_70);
  }
  piVar5 = (int *)(*piVar7 * 0xd8 + 4 + param_1);
  iVar2 = piVar7[1];
  iVar4 = *piVar7 * 0x30 + *(int *)(param_3 + 4);
  fVar1 = *(float *)(iVar4 + iVar2 * 4);
  if (*piVar5 == -1) {
    local_78 = *(float *)(iVar4 + 0x10 + piVar7[1] * 4);
    local_74 = *(float *)(iVar4 + 0x20 + piVar7[1] * 4);
    local_7c = fVar1;
  }
  else {
    local_68 = *(undefined4 *)(iVar4 + 0x10 + iVar2 * 4);
    local_64 = *(undefined4 *)(iVar4 + 0x20 + iVar2 * 4);
    local_6c = fVar1;
    FUN_1034a560(&local_6c,*piVar5 * 0x30 + *(int *)(param_3 + 4),&local_7c);
  }
  if (NAN(local_7c) || 0.0 < local_7c == (local_7c == 0.0)) {
    local_84 = piVar7 + 0x18;
    local_80 = -local_7c;
    pfVar6 = (float *)(piVar7 + 5);
  }
  else {
    local_84 = piVar7 + 0x14;
    pfVar6 = (float *)(piVar7 + 2);
    local_80 = local_7c;
  }
  if (local_78 < 0.0) {
    piVar5 = piVar7 + 0x20;
    local_88 = -local_78;
    pfVar9 = (float *)(piVar7 + 0xb);
  }
  else {
    piVar5 = piVar7 + 0x1c;
    pfVar9 = (float *)(piVar7 + 8);
    local_88 = local_78;
  }
  if (local_74 < 0.0) {
    local_90 = piVar7 + 0x28;
    local_a0 = -local_74;
    pfVar8 = (float *)(piVar7 + 0x11);
  }
  else {
    local_90 = piVar7 + 0x24;
    pfVar8 = (float *)(piVar7 + 0xe);
    local_a0 = local_74;
  }
  if (local_88 + local_80 <= 0.0) {
    FUN_1034db10(local_90,local_90,0,local_60);
    local_9c = *pfVar8;
    local_98 = pfVar8[1];
    local_94 = pfVar8[2];
  }
  else {
    local_8c = 1.0 / (local_a0 + local_88 + local_80);
    FUN_1034db10(piVar5,local_84,local_80 / (local_88 + local_80),local_50);
    local_a0 = local_8c * local_a0;
    FUN_1034db10(local_50,local_90,local_a0,local_60);
    fVar1 = local_80 * local_8c;
    fVar3 = local_8c * local_88;
    local_9c = *pfVar8 * local_a0 + fVar3 * *pfVar9 + *pfVar6 * fVar1;
    local_98 = pfVar8[1] * local_a0 + pfVar9[1] * fVar3 + pfVar6[1] * fVar1;
    local_94 = local_a0 * pfVar8[2] + pfVar9[2] * fVar3 + pfVar6[2] * fVar1;
  }
  FUN_1034db50(local_60,&local_9c,local_40);
  FUN_1034a8f0(*(int *)(local_70 + 4) * 0x30 + *(int *)(param_3 + 4),local_40,
               param_2 * 0x30 + *(int *)(param_3 + 4));
  return;
}



void FUN_10028e20(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float10 fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_16c;
  int local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int local_148;
  int local_144;
  float local_140;
  undefined1 local_13c [12];
  undefined1 local_130 [16];
  undefined1 local_120 [48];
  undefined1 local_f0 [48];
  undefined1 local_c0 [48];
  float local_90 [35];
  
  local_148 = param_2 * 0xd8 + param_1;
  if (((*(int *)(local_148 + 0xa8) != 0) &&
      (piVar4 = (int *)(*(int *)(local_148 + 0xa8) + local_148), piVar4 != (int *)0x0)) &&
     (*(int *)(*piVar4 * 0xd8 + 4 + param_1) != -1)) {
    local_16c = 0.0;
    FUN_1034d6c0(*(int *)(*piVar4 * 0xd8 + 4 + param_1) * 0x30 + *(int *)(param_3 + 4),local_f0);
    FUN_1034a820(local_f0,*piVar4 * 0x30 + *(int *)(param_3 + 4),local_c0);
    FUN_1034d4d0(local_c0,local_130,&local_154);
    iVar5 = 0;
    if (piVar4[1] < 1) {
      fVar6 = (float10)0.0;
    }
    else {
      iVar3 = 0;
      do {
        FUN_1034b6a0((int)piVar4 + piVar4[2] + iVar3 + 4,local_130);
        fVar6 = (float10)FUN_103638c0();
        fVar6 = fVar6 * (float10)*(float *)(piVar4[2] + iVar3 + (int)piVar4);
        fVar6 = (float10)1 - (fVar6 + fVar6);
        local_90[iVar5] = (float)fVar6;
        if (fVar6 < (float10)0) {
          fVar6 = (float10)0;
        }
        local_90[iVar5] = (float)fVar6;
        iVar5 = iVar5 + 1;
        fVar6 = fVar6 + (float10)local_16c;
        iVar3 = iVar3 + 0x30;
        local_16c = (float)fVar6;
      } while (iVar5 < piVar4[1]);
    }
    fVar2 = (float10)0.001;
    if ((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) {
      FUN_1034dc60(piVar4[2] + 0x20 + (int)piVar4,local_13c);
      FUN_1034dff0(local_13c,piVar4[2] + 0x14 + (int)piVar4,local_120);
      FUN_1034a8f0(*(int *)(local_148 + 4) * 0x30 + *(int *)(param_3 + 4),local_120,
                   param_2 * 0x30 + *(int *)(param_3 + 4));
      return;
    }
    local_144 = 0;
    local_164 = 0.0;
    local_160 = 0.0;
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.0;
    if (0 < piVar4[1]) {
      local_168 = 0;
      do {
        if (local_90[local_144] != 0.0) {
          iVar5 = piVar4[2] + local_168;
          local_140 = local_90[local_144] * (float)((float10)1 / fVar6);
          pfVar1 = (float *)((int)piVar4 + iVar5 + 0x20);
          FUN_1034b3c0(pfVar1,&local_164,&local_164);
          local_164 = *pfVar1 * local_140 + local_164;
          local_160 = *(float *)((int)piVar4 + iVar5 + 0x24) * local_140 + local_160;
          local_15c = *(float *)((int)piVar4 + iVar5 + 0x28) * local_140 + local_15c;
          local_158 = *(float *)((int)piVar4 + iVar5 + 0x2c) * local_140 + local_158;
          local_154 = *(float *)((int)piVar4 + iVar5 + 0x14) * local_140 + local_154;
          local_150 = *(float *)((int)piVar4 + iVar5 + 0x18) * local_140 + local_150;
          local_14c = local_140 * *(float *)((int)piVar4 + iVar5 + 0x1c) + local_14c;
        }
        local_168 = local_168 + 0x30;
        local_144 = local_144 + 1;
      } while (local_144 < piVar4[1]);
    }
    FUN_1034db50(&local_164,&local_154,local_120);
  }
  FUN_1034a820(*(int *)(local_148 + 4) * 0x30 + *(int *)(param_3 + 4),local_120,
               param_2 * 0x30 + *(int *)(param_3 + 4));
  return;
}



void FUN_10029130(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  undefined1 local_1b0 [8];
  float fStack_1a8;
  undefined4 uStack_1a4;
  undefined1 local_1a0 [8];
  float fStack_198;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [48];
  undefined1 local_100 [48];
  undefined1 local_d0 [48];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  param_1 = param_2 * 0xd8 + param_1;
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (piVar7 = (int *)(*(int *)(param_1 + 0xa8) + param_1), piVar7 != (int *)0x0)) {
    pfVar1 = (float *)(piVar7 + 5);
    FUN_1034a5c0(*piVar7 * 0x30 + *(int *)(param_3 + 4),local_70);
    FUN_1034a440(piVar7 + 8,local_70,&local_184);
    if (param_4 == 0) {
      FUN_1034a5c0(piVar7[1] * 0x30 + *(int *)(param_3 + 4),local_100);
    }
    else {
      iVar6 = FUN_101659d0(piVar7[1]);
      FUN_1034a8f0(*(int *)(iVar6 + 8) * 0x30 + *(int *)(param_3 + 4),iVar6 + 0xc,local_100);
    }
    FUN_1034a5e0(local_100,3,&local_178);
    FUN_1034dc60(param_1 + 0x2c,local_1a0);
    FUN_1034dff0(local_1a0,piVar7 + 8,local_d0);
    FUN_1034a8f0(*piVar7 * 0x30 + *(int *)(param_3 + 4),local_d0,local_40);
    auVar10 = _local_1c0;
    local_178 = local_178 - local_184;
    fStack_1bc = local_174 - local_180;
    fStack_1b8 = local_170 - local_17c;
    fVar2 = local_178 * local_178 + fStack_1bc * fStack_1bc + fStack_1b8 * fStack_1b8 +
            1.1920929e-07;
    auVar9 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
    local_1a0._0_4_ = auVar9._0_4_;
    fVar2 = (float)local_1a0._0_4_ * 0.5 *
            (3.0 - (float)local_1a0._0_4_ * fVar2 * (float)local_1a0._0_4_);
    local_1c0 = local_178 * fVar2;
    fStack_1bc = fStack_1bc * fVar2;
    fStack_1b8 = fStack_1b8 * fVar2;
    uStack_1b4 = auVar10._12_4_;
    local_1cc = (float)piVar7[3] * fStack_1b8 - (float)piVar7[4] * fStack_1bc;
    local_1c8 = (float)piVar7[4] * local_1c0 - (float)piVar7[2] * fStack_1b8;
    local_1c4 = (float)piVar7[2] * fStack_1bc - (float)piVar7[3] * local_1c0;
    fVar2 = local_1cc * local_1cc + local_1c8 * local_1c8 + local_1c4 * local_1c4 + 1.1920929e-07;
    _local_1a0 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
    fVar2 = (float)local_1a0._0_4_ * 0.5 *
            (3.0 - (float)local_1a0._0_4_ * fVar2 * (float)local_1a0._0_4_);
    local_1cc = local_1cc * fVar2;
    local_1c8 = local_1c8 * fVar2;
    local_1c4 = local_1c4 * fVar2;
    fVar8 = (float10)FUN_103638c0(local_160);
    FUN_1034b920(&local_1cc,(float)(fVar8 * (float10)57.29578));
    if (1.0 - ABS((float)piVar7[2] * *pfVar1 +
                  (float)piVar7[6] * (float)piVar7[3] + (float)piVar7[7] * (float)piVar7[4]) <=
        1.1920929e-07) {
      FUN_1034db50(local_160,&local_184,local_130);
    }
    else {
      FUN_1034b7b0(local_160,local_a0);
      FUN_1034a500(pfVar1,local_a0,&local_16c);
      fVar2 = local_164 * fStack_1b8 + local_168 * fStack_1bc + local_16c * local_1c0;
      local_16c = local_16c - fVar2 * local_1c0;
      local_168 = local_168 - fStack_1bc * fVar2;
      local_164 = local_164 - fVar2 * fStack_1b8;
      fVar2 = local_16c * local_16c + local_168 * local_168 + local_164 * local_164 + 1.1920929e-07;
      auVar10 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
      local_1b0._0_4_ = auVar10._0_4_;
      fVar2 = (float)local_1b0._0_4_ * 0.5 *
              (3.0 - (float)local_1b0._0_4_ * fVar2 * (float)local_1b0._0_4_);
      local_1b0._4_4_ = local_168 * fVar2;
      local_1b0._0_4_ = local_16c * fVar2;
      uStack_1a4 = auVar10._12_4_;
      fStack_1a8 = local_164 * fVar2;
      FUN_1034a500(pfVar1,local_40,local_1a0);
      fVar2 = fStack_198 * fStack_1b8 + (float)local_1a0._4_4_ * fStack_1bc +
              (float)local_1a0._0_4_ * local_1c0;
      fVar5 = (float)local_1a0._0_4_ - fVar2 * local_1c0;
      fVar4 = (float)local_1a0._4_4_ - fStack_1bc * fVar2;
      fVar2 = fStack_198 - fVar2 * fStack_1b8;
      fVar3 = fVar5 * fVar5 + fVar4 * fVar4 + fVar2 * fVar2 + 1.1920929e-07;
      auVar10 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
      local_1c0 = auVar10._0_4_;
      fVar3 = local_1c0 * 0.5 * (3.0 - local_1c0 * fVar3 * local_1c0);
      fStack_1bc = fVar4 * fVar3;
      local_1c0 = fVar5 * fVar3;
      uStack_1b4 = auVar10._12_4_;
      fStack_1b8 = fVar2 * fVar3;
      if (1.0 - ABS(fVar2 * fVar3 * fStack_1a8 + fVar4 * fVar3 * (float)local_1b0._4_4_ +
                    fVar5 * fVar3 * (float)local_1b0._0_4_) <= 1.1920929e-07) {
        fVar8 = (float10)0;
        local_1cc = (float)local_1b0._0_4_;
      }
      else {
        fVar8 = (float10)FUN_103638c0();
        fVar2 = fStack_1bc * fStack_1a8;
        fVar3 = fStack_1a8 * local_1c0;
        fStack_1a8 = fStack_1bc * (float)local_1b0._0_4_ - (float)local_1b0._4_4_ * local_1c0;
        local_1cc = fStack_1b8 * (float)local_1b0._4_4_ - fVar2;
        local_1b0._4_4_ = fVar3 - fStack_1b8 * (float)local_1b0._0_4_;
      }
      fVar2 = local_1cc * local_1cc +
              (float)local_1b0._4_4_ * (float)local_1b0._4_4_ + fStack_1a8 * fStack_1a8 +
              1.1920929e-07;
      auVar10 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
      local_1b0._0_4_ = auVar10._0_4_;
      local_1c4 = (float)local_1b0._0_4_ * 0.5 *
                  (3.0 - (float)local_1b0._0_4_ * fVar2 * (float)local_1b0._0_4_);
      local_1cc = local_1c4 * local_1cc;
      local_1c8 = (float)local_1b0._4_4_ * local_1c4;
      local_1c4 = fStack_1a8 * local_1c4;
      _local_1b0 = auVar10;
      FUN_1034b920(&local_1cc,(float)(fVar8 * (float10)57.29578),local_150);
      FUN_1034b6d0(local_150,local_160,local_140);
      FUN_1034db50(local_140,&local_184,local_130);
    }
    FUN_1034a5c0(local_130,param_2 * 0x30 + *(int *)(param_3 + 4));
  }
  return;
}



int __thiscall FUN_100296d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xa4)) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar1 + 0x14 + iVar3 + *(int *)(iVar1 + 0xa8)) == param_2) {
        return *(int *)(iVar1 + 0xa8) + iVar2 * 0x38 + iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x38;
    } while (iVar2 < *(int *)(iVar1 + 0xa4));
  }
  return 0;
}



float10 FUN_10029720(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar5;
  float10 fVar6;
  
  if (param_1 == 0) {
    return (float10)param_3;
  }
  iVar1 = FUN_100296d0(param_2);
  if (iVar1 == 0) {
    *param_4 = 0.0;
    return (float10)param_3;
  }
  fVar6 = (float10)1;
  fVar5 = (float10)0;
  if ((*(byte *)(iVar1 + 4) & 0x38) == 0) {
    fVar3 = (float10)param_3;
  }
  else {
    fVar3 = (float10)param_3;
    if (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 8)) {
      fVar3 = -fVar3;
    }
    if (*(float *)(iVar1 + 8) + 359.0 < *(float *)(iVar1 + 0xc)) {
      if (fVar3 <= (float10)360.0) {
        if (fVar3 < fVar5) {
          fVar6 = fVar5;
          iVar2 = FUN_10362b70();
          fVar3 = (float10)iVar2 * (float10)360.0 + extraout_ST0_00;
          fVar5 = extraout_ST1_00;
        }
      }
      else {
        fVar6 = fVar5;
        iVar2 = FUN_10362b70();
        fVar3 = extraout_ST0 - (float10)iVar2 * (float10)360.0;
        fVar5 = extraout_ST1;
      }
    }
    else {
      fVar4 = ((float10)*(float *)(iVar1 + 8) + (float10)*(float *)(iVar1 + 0xc)) * (float10)0.5;
      if (fVar4 + (float10)180.0 < fVar3) {
        fVar3 = fVar3 - (float10)360.0;
      }
      if (fVar3 < fVar4 - (float10)180.0) {
        fVar3 = (float10)360.0 + fVar3;
      }
    }
  }
  fVar3 = (fVar3 - (float10)*(float *)(iVar1 + 8)) /
          ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8));
  *param_4 = (float)fVar3;
  if (fVar5 <= fVar3) {
    if (fVar6 < fVar3) {
      *param_4 = (float)fVar6;
    }
  }
  else {
    *param_4 = (float)fVar5;
  }
  fVar6 = (float10)*param_4 * (float10)*(float *)(iVar1 + 0xc) +
          (fVar6 - (float10)*param_4) * (float10)*(float *)(iVar1 + 8);
  if (((*(byte *)(iVar1 + 4) & 0x38) != 0) && (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 8))) {
    fVar6 = fVar6 * (float10)-1.0;
  }
  return fVar6;
}



float10 FUN_10029880(undefined4 param_1,int param_2,float param_3,float *param_4)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((param_2 < 0) || (iVar1 = FUN_10164ca0(), iVar1 <= param_2)) {
    return (float10)0;
  }
  iVar1 = FUN_10165860();
  if (*(float *)(iVar1 + 0x10) == 0.0) {
    fVar2 = (float10)param_3;
  }
  else {
    fVar2 = (float10)FUN_103639d0((double)(((*(float *)(iVar1 + 0x10) -
                                            (*(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 8) +
                                            *(float *)(iVar1 + 0x10)) * 0.5) + param_3) /
                                          *(float *)(iVar1 + 0x10)));
    fVar2 = (float10)param_3 - fVar2 * (float10)*(float *)(iVar1 + 0x10);
  }
  fVar3 = (float10)0;
  fVar2 = (fVar2 - (float10)*(float *)(iVar1 + 8)) /
          ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8));
  *param_4 = (float)fVar2;
  if ((fVar3 <= fVar2) && (fVar3 = (float10)1, fVar2 <= fVar3)) {
    return ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8)) * (float10)*param_4 +
           (float10)*(float *)(iVar1 + 8);
  }
  *param_4 = (float)fVar3;
  return ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8)) * (float10)*param_4 +
         (float10)*(float *)(iVar1 + 8);
}



void FUN_10029950(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 float *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float local_1c;
  float local_18;
  int local_14 [2];
  float local_c;
  float local_8;
  int local_4;
  
  iVar7 = param_1;
  if (param_1 != 0) {
    iVar4 = FUN_10164c80();
    uVar5 = param_4;
    iVar2 = param_3;
    iVar1 = param_2;
    if (param_3 < iVar4) {
      local_18 = 0.0;
      local_1c = 0.0;
      local_14[0] = 0;
      param_1 = 0;
      FUN_100276e0(iVar7,param_4,param_2,param_3,0,&local_18,local_14);
      FUN_100276e0(iVar7,uVar5,iVar1,iVar2,1,&local_1c,&param_1);
      iVar7 = local_14[0];
      iVar4 = *(int *)(iVar1 + 0x44);
      if (iVar4 <= local_14[0]) {
        local_14[0] = iVar4 + -1;
      }
      iVar6 = param_1;
      if (*(int *)(iVar1 + 0x48) <= param_1) {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_101657e0(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + local_14[0]) * 2 + iVar1));
      uVar5 = FUN_101656c0(uVar5);
      local_c = 1.0 - local_1c;
      *param_5 = uVar5;
      local_4 = iVar7 + 1;
      local_8 = 1.0 - local_18;
      *param_6 = local_8 * local_c;
      iVar4 = *(int *)(iVar1 + 0x44);
      local_14[0] = local_4;
      if (iVar4 <= local_4) {
        local_14[0] = iVar4 + -1;
      }
      if (param_1 < *(int *)(iVar1 + 0x48)) {
        iVar6 = param_1;
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_101657e0(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + local_14[0]) * 2 + iVar1));
      uVar5 = FUN_101656c0(uVar5);
      param_5[1] = uVar5;
      param_6[1] = local_c * local_18;
      iVar4 = *(int *)(iVar1 + 0x44);
      param_1 = param_1 + 1;
      if (iVar4 <= iVar7) {
        iVar7 = iVar4 + -1;
      }
      iVar6 = param_1;
      if (*(int *)(iVar1 + 0x48) <= param_1) {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_101657e0(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + iVar7) * 2 + iVar1));
      uVar5 = FUN_101656c0(uVar5);
      puVar3 = param_5;
      param_5[2] = uVar5;
      param_6[2] = local_8 * local_1c;
      iVar4 = *(int *)(iVar1 + 0x44);
      iVar7 = local_4;
      if (iVar4 <= local_4) {
        iVar7 = iVar4 + -1;
      }
      if (param_1 < *(int *)(iVar1 + 0x48)) {
        iVar6 = param_1;
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_101657e0(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + iVar7) * 2 + iVar1));
      uVar5 = FUN_101656c0(uVar5);
      puVar3[3] = uVar5;
      param_6[3] = local_1c * local_18;
      return;
    }
  }
  param_6[3] = 0.0;
  param_6[2] = 0.0;
  param_6[1] = 0.0;
  *param_6 = 0.0;
  return;
}



float10 FUN_10029b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_10029950(param_1,param_2,param_3,param_4,&local_10,&local_20);
  fVar1 = (float10)0;
  if (((float10)local_20 <= fVar1) || (*(int *)(local_10 + 0x10) < 2)) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = ((float10)*(float *)(local_10 + 8) / (float10)(*(int *)(local_10 + 0x10) + -1)) *
            (float10)local_20;
  }
  if ((fVar1 < (float10)local_1c) && (1 < *(int *)(local_c + 0x10))) {
    fVar2 = ((float10)*(float *)(local_c + 8) / (float10)(*(int *)(local_c + 0x10) + -1)) *
            (float10)local_1c + fVar2;
  }
  if ((fVar1 < (float10)local_18) && (1 < *(int *)(local_8 + 0x10))) {
    fVar2 = ((float10)*(float *)(local_8 + 8) / (float10)(*(int *)(local_8 + 0x10) + -1)) *
            (float10)local_18 + fVar2;
  }
  if ((fVar1 < (float10)local_14) && (1 < *(int *)(local_4 + 0x10))) {
    return fVar2 + ((float10)*(float *)(local_4 + 8) / (float10)(*(int *)(local_4 + 0x10) + -1)) *
                   (float10)local_14;
  }
  return fVar2;
}



float10 FUN_10029c50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_10165740(param_2);
  fVar2 = (float10)FUN_10029b60(param_1,uVar1,param_2,param_3);
  if ((float10)0 == fVar2) {
    return (float10)0;
  }
  return (float10)1 / fVar2;
}



uint FUN_10029c90(int param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint in_EAX;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  float10 fVar9;
  float10 fVar11;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar12;
  
  pfVar3 = param_3;
  fVar12 = (float10)0;
  *param_3 = (float)fVar12;
  param_3[1] = (float)fVar12;
  param_3[2] = (float)fVar12;
  *param_4 = (float)fVar12;
  param_4[1] = (float)fVar12;
  param_4[2] = (float)fVar12;
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    fVar10 = (float10)1;
    param_3 = (float *)0x0;
    fVar8 = (float10)param_2;
    if (fVar8 <= fVar10) {
      if (fVar8 < fVar12) {
        fVar12 = fVar8;
        iVar6 = FUN_10362b70();
        param_3 = (float *)(iVar6 + -1);
        fVar10 = extraout_ST0_00;
        fVar8 = extraout_ST1_00;
      }
    }
    else {
      fVar12 = fVar8;
      param_3 = (float *)FUN_10362b70();
      fVar10 = extraout_ST0;
      fVar8 = extraout_ST1;
    }
    fVar9 = (float10)(int)param_3;
    in_EAX = *(int *)(param_1 + 0x10) - 1;
    iVar6 = 0;
    fVar8 = (float10)(int)in_EAX * (fVar8 - fVar9);
    if (0 < iVar7) {
      iVar7 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0x18) + iVar7;
        fVar11 = (float10)*(int *)(iVar4 + param_1);
        piVar5 = (int *)(iVar4 + param_1);
        in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                          (ushort)(fVar11 < fVar8) << 8 | (ushort)(NAN(fVar11) || NAN(fVar8)) << 10
                          | (ushort)(fVar11 == fVar8) << 0xe);
        if (fVar11 >= fVar8) {
          fVar8 = (fVar8 - fVar12) / ((float10)*piVar5 - fVar12);
          fVar12 = (float10)(float)piVar5[2] * fVar8 +
                   ((float10)(float)piVar5[3] - (float10)(float)piVar5[2]) * fVar8 * fVar8 *
                   (float10)0.5;
          fVar1 = (float)piVar5[6];
          fVar2 = (float)piVar5[7];
          *pfVar3 = (float)((float10)*pfVar3 + (float10)(float)piVar5[5] * fVar12);
          pfVar3[1] = (float)((float10)fVar1 * fVar12 + (float10)pfVar3[1]);
          pfVar3[2] = (float)((float10)pfVar3[2] + (float10)fVar2 * fVar12);
          param_4[1] = (float)((fVar10 - fVar8) * (float10)param_4[1] +
                              (float10)(float)piVar5[4] * fVar8);
          if (param_3 == (float *)0x0) {
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          iVar6 = *(int *)(param_1 + 0x14) * 0x2c + *(int *)(param_1 + 0x18);
          iVar7 = iVar6 + -0x2c + param_1;
          fVar1 = *(float *)(iVar7 + 0x24);
          fVar2 = *(float *)(iVar7 + 0x28);
          *pfVar3 = (float)((float10)*pfVar3 + (float10)*(float *)(iVar6 + -0xc + param_1) * fVar9);
          pfVar3[1] = (float)((float10)fVar1 * fVar9 + (float10)pfVar3[1]);
          pfVar3[2] = (float)((float10)pfVar3[2] + (float10)fVar2 * fVar9);
          param_4[1] = (float)(fVar9 * (float10)*(float *)(iVar7 + 0x10) + (float10)param_4[1]);
          return CONCAT31((int3)((uint)iVar7 >> 8),1);
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x2c;
        *pfVar3 = (float)piVar5[8];
        pfVar3[1] = (float)piVar5[9];
        pfVar3[2] = (float)piVar5[10];
        param_4[1] = (float)piVar5[4];
        fVar12 = fVar11;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4
FUN_10029e10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [4];
  float local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_10029c90(param_1,param_2,&local_30,local_c);
  FUN_10029c90(param_1,param_3,&local_3c,local_18);
  local_24 = local_3c - local_30;
  local_20 = local_38 - local_2c;
  local_1c = local_34 - local_28;
  *(float *)(param_5 + 4) = local_14 - local_8;
  FUN_1034b2d0(&local_24,-local_8,param_4);
  return 1;
}



undefined1
FUN_10029ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float *param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [4];
  int local_10 [4];
  
  iVar5 = FUN_10165740(param_2);
  FUN_10029950(param_1,iVar5,param_2,param_5,local_10,local_20);
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  *param_7 = 0.0;
  uVar3 = 0;
  param_7[1] = 0.0;
  iVar6 = 0;
  param_7[2] = 0.0;
  do {
    if (*(float *)((int)local_20 + iVar6) != 0.0) {
      iVar2 = *(int *)((int)local_10 + iVar6);
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      cVar4 = FUN_10029e10(iVar2,param_3,param_4,&local_38,&local_2c);
      if (cVar4 == '\0') {
        if (((*(byte *)(iVar2 + 0xc) & 4) == 0) && (*(int *)(iVar2 + 0x14) == 0)) {
          if (0.0 < *(float *)(iVar5 + *(int *)(iVar5 + 0x9c))) {
            uVar3 = 1;
          }
        }
      }
      else {
        fVar1 = *(float *)((int)local_20 + iVar6);
        uVar3 = 1;
        *param_6 = *param_6 + local_38 * fVar1;
        param_6[1] = local_34 * fVar1 + param_6[1];
        param_6[2] = param_6[2] + local_30 * fVar1;
        fVar1 = *(float *)((int)local_20 + iVar6);
        *param_7 = *param_7 + local_2c * fVar1;
        param_7[1] = local_28 * fVar1 + param_7[1];
        param_7[2] = local_24 * fVar1 + param_7[2];
      }
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x10);
  return uVar3;
}



float10 FUN_1002a020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,float *param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  float local_20 [4];
  int local_10 [4];
  
  pfVar3 = param_6;
  uVar5 = FUN_10165740(param_2);
  FUN_10029950(param_1,uVar5,param_2,param_5,local_10,local_20);
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  iVar6 = 0;
  param_6 = (float *)0x0;
  do {
    if (*(float *)((int)local_20 + iVar6) != 0.0) {
      iVar2 = *(int *)((int)local_10 + iVar6);
      if (1 < *(int *)(iVar2 + 0x10)) {
        param_6 = (float *)((*(float *)(iVar2 + 8) / (float)(*(int *)(iVar2 + 0x10) + -1)) *
                            *(float *)((int)local_20 + iVar6) + (float)param_6);
      }
      cVar4 = FUN_10029e10(iVar2,param_3,param_4,&local_38,local_2c);
      if (cVar4 != '\0') {
        fVar1 = *(float *)((int)local_20 + iVar6);
        *pfVar3 = local_38 * fVar1 + *pfVar3;
        pfVar3[1] = local_34 * fVar1 + pfVar3[1];
        pfVar3[2] = fVar1 * local_30 + pfVar3[2];
      }
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x10);
  if ((float10)(float)param_6 == (float10)0) {
    return (float10)0;
  }
  return (float10)1 / (float10)(float)param_6;
}



int FUN_1002a120(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != 0) && (cVar1 = FUN_10167cc0(), cVar1 != '\0')) {
    iVar4 = 0;
    iVar2 = FUN_10164cc0();
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_101659d0(iVar4);
        iVar2 = FUN_102da170(param_2,*piVar3 + (int)piVar3);
        if (iVar2 == 0) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
        iVar2 = FUN_10164cc0();
      } while (iVar4 < iVar2);
    }
  }
  return -1;
}



uint FUN_1002a180(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xa0);
  iVar8 = *(int *)(iVar1 + 0x9c) + -1;
  iVar6 = 0;
  iVar5 = *(int *)(iVar1 + 0x16c) + iVar1;
  if (iVar8 < 0) {
    return 0xffffffff;
  }
  do {
    iVar7 = iVar8 + iVar6 >> 1;
    piVar3 = (int *)((uint)*(byte *)(iVar7 + iVar5) * 0xd8 + iVar2 + iVar1);
    iVar4 = FUN_102da170(*piVar3 + (int)piVar3,param_2);
    if (iVar4 < 0) {
      iVar6 = iVar7 + 1;
    }
    else {
      if (iVar4 < 1) {
        return (uint)*(byte *)(iVar7 + iVar5);
      }
      iVar8 = iVar7 + -1;
    }
  } while (iVar6 <= iVar8);
  return 0xffffffff;
}



int FUN_1002a200(int *param_1)

{
  return *(int *)(*param_1 + 0x134) + *param_1;
}



uint __fastcall FUN_1002a250(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)(param_1 + 0x4c)) {
    DVar3 = 0;
    LOCK();
    DVar1 = *(DWORD *)(param_1 + 0x4c);
    if (DVar1 == 0) {
      *(DWORD *)(param_1 + 0x4c) = DVar2;
    }
    else {
      DVar3 = DVar1;
    }
    UNLOCK();
    if (DVar3 != 0) {
      return DVar3 & 0xffffff00;
    }
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return 1;
}



undefined4 * __thiscall FUN_1002a2a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103c8720;
  FUN_102e24f0();
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) | 1;
  FUN_102e23a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1002a2d0(undefined4 param_1,float param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar3 = *(byte *)(param_5 + 1);
  if ((bVar3 & 1) != 0) {
    puVar1 = (undefined2 *)(param_5 + (bVar3 >> 1 & 1) * 6 + 4 + (bVar3 >> 5 & 1) * 8);
    fVar8 = (float10)FUN_10026af0(*puVar1);
    local_c = (float)fVar8;
    fVar8 = (float10)FUN_10026af0(puVar1[1]);
    local_8 = (float)fVar8;
    fVar8 = (float10)FUN_10026af0(puVar1[2]);
    *param_6 = local_c;
    param_6[1] = local_8;
    param_6[2] = (float)fVar8;
    return;
  }
  if ((bVar3 & 4) == 0) {
    if ((bVar3 & 0x10) == 0) {
      *param_6 = *param_3;
      param_6[1] = param_3[1];
      param_6[2] = param_3[2];
      return;
    }
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
    return;
  }
  iVar6 = 0;
  iVar2 = param_5 + 4 + ((bVar3 & 8) >> 3) * 6;
  pfVar7 = param_6;
  if (param_2 <= 0.001) {
    do {
      sVar4 = *(short *)(iVar2 + iVar6 * 2);
      if (sVar4 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = sVar4 + iVar2;
      }
      FUN_10026e30(param_1,iVar5,*(undefined4 *)((int)pfVar7 + (param_4 - (int)param_6)),pfVar7);
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < 3);
  }
  else {
    do {
      sVar4 = *(short *)(iVar2 + iVar6 * 2);
      if (sVar4 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = sVar4 + iVar2;
      }
      FUN_10026d10(param_1,iVar5,*(undefined4 *)((int)pfVar7 + (param_4 - (int)param_6)),&local_14,
                   &local_10);
      iVar6 = iVar6 + 1;
      *pfVar7 = local_10 * param_2 + (1.0 - param_2) * local_14;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < 3);
  }
  if ((*(byte *)(param_5 + 1) & 0x10) == 0) {
    *param_6 = *param_3 + *param_6;
    param_6[1] = param_3[1] + param_6[1];
    param_6[2] = param_3[2] + param_6[2];
  }
  return;
}



void FUN_1002a470(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == 0) {
    FUN_1002a2d0(param_1,param_2,param_3 + 0x20,param_3 + 0x48,param_5,param_6);
    return;
  }
  iVar1 = *(int *)(param_4 + 0x1c) + (uint)*param_5 * 0xc;
  local_18 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_10 = *(undefined4 *)(iVar1 + 8);
  iVar1 = *(int *)(param_4 + 0xc) + (uint)*param_5 * 0xc;
  local_c = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_8 = *(undefined4 *)(iVar1 + 4);
  local_4 = *(undefined4 *)(iVar1 + 8);
  FUN_1002a2d0(param_1,param_2,&local_c,&local_18,param_5,param_6);
  return;
}



void FUN_1002a520(byte param_1,float param_2,int *param_3,int *param_4,int param_5,float *param_6,
                 float *param_7,char param_8,int param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 *puVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_9 != 0) {
        if (param_8 == '\0') {
          iVar8 = *(int *)(param_9 + 0x10) + param_10 * 0x10;
          iVar9 = iVar8 + param_9;
          *param_6 = *(float *)(iVar8 + param_9);
          param_6[1] = *(float *)(iVar9 + 4);
          param_6[2] = *(float *)(iVar9 + 8);
          param_6[3] = *(float *)(iVar9 + 0xc);
        }
        else {
          *param_6 = 0.0;
          param_6[1] = 0.0;
          param_6[2] = 0.0;
          param_6[3] = 1.0;
        }
      }
    }
    else {
      FUN_10026a60(&local_30);
      *param_6 = local_30;
      param_6[1] = local_2c;
      param_6[2] = local_28;
      param_6[3] = local_24;
      *param_4 = *param_4 + 6;
    }
  }
  else {
    FUN_10026a60(&local_30);
    local_10 = local_30;
    local_c = local_2c;
    local_4 = local_24;
    local_8 = local_28;
    FUN_10026a60(&local_30);
    local_1c = local_2c;
    local_20 = local_30;
    local_18 = local_28;
    local_14 = local_24;
    FUN_1034e040(&local_10,&local_20,param_2,param_6);
    *param_3 = *param_3 + 6;
  }
  if ((param_1 & 4) != 0) {
    puVar6 = (undefined2 *)*param_3;
    fVar11 = (float10)FUN_10026af0(*puVar6);
    fVar12 = (float10)FUN_10026af0(puVar6[1]);
    fVar13 = (float10)FUN_10026af0(puVar6[2]);
    fVar14 = (float10)FUN_10026af0(*(undefined2 *)((int)puVar6 + param_5));
    local_30 = (float)fVar14;
    fVar14 = (float10)FUN_10026af0(*(undefined2 *)((int)puVar6 + param_5 + 2));
    local_2c = (float)fVar14;
    fVar14 = (float10)FUN_10026af0(*(undefined2 *)((int)puVar6 + param_5 + 4));
    fVar15 = (float10)param_2;
    *param_3 = (int)(puVar6 + 3);
    fVar16 = (float10)1 - fVar15;
    *param_7 = (float)(fVar16 * (float10)(float)fVar11 + (float10)local_30 * fVar15);
    param_7[1] = (float)((float10)(float)fVar12 * fVar16 + (float10)local_2c * fVar15);
    param_7[2] = (float)(fVar14 * fVar15 + (float10)(float)fVar13 * fVar16);
    return;
  }
  if ((param_1 & 1) != 0) {
    puVar6 = (undefined2 *)*param_4;
    fVar11 = (float10)FUN_10026af0(*puVar6);
    local_30 = (float)fVar11;
    fVar11 = (float10)FUN_10026af0(puVar6[1]);
    local_2c = (float)fVar11;
    fVar11 = (float10)FUN_10026af0(puVar6[2]);
    *param_7 = local_30;
    param_7[1] = local_2c;
    *param_4 = (int)(puVar6 + 3);
    param_7[2] = (float)fVar11;
    return;
  }
  if ((param_1 & 0x10) != 0) {
    pfVar10 = (float *)*param_3;
    fVar1 = *pfVar10;
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    *param_3 = (int)(pfVar10 + 3);
    fVar4 = *(float *)((int)pfVar10 + param_5 + 4);
    fVar5 = *(float *)((int)pfVar10 + param_5 + 8);
    fVar7 = 1.0 - param_2;
    *param_7 = *(float *)((int)pfVar10 + param_5) * param_2 + fVar7 * fVar1;
    param_7[1] = fVar4 * param_2 + fVar7 * fVar2;
    param_7[2] = fVar5 * param_2 + fVar3 * fVar7;
    return;
  }
  if (param_9 == 0) {
    return;
  }
  if (param_8 == '\0') {
    pfVar10 = (float *)FUN_10026bc0(&local_30,param_10);
    *param_7 = *pfVar10;
    param_7[1] = pfVar10[1];
    param_7[2] = pfVar10[2];
    return;
  }
  *param_7 = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  return;
}



void FUN_1002a830(byte param_1,int *param_2,int *param_3,float *param_4,float *param_5,char param_6,
                 int param_7,int param_8)

{
  float fVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_7 != 0) {
        if (param_6 == '\0') {
          iVar3 = *(int *)(param_7 + 0x10) + param_8 * 0x10;
          iVar4 = iVar3 + param_7;
          *param_4 = *(float *)(iVar3 + param_7);
          param_4[1] = *(float *)(iVar4 + 4);
          param_4[2] = *(float *)(iVar4 + 8);
          param_4[3] = *(float *)(iVar4 + 0xc);
        }
        else {
          *param_4 = 0.0;
          param_4[1] = 0.0;
          param_4[2] = 0.0;
          param_4[3] = 1.0;
        }
      }
    }
    else {
      FUN_10026a60(&local_10);
      *param_4 = local_10;
      param_4[1] = local_c;
      param_4[2] = local_8;
      param_4[3] = local_4;
      *param_3 = *param_3 + 6;
    }
  }
  else {
    FUN_10026a60(&local_10);
    *param_4 = local_10;
    param_4[1] = local_c;
    param_4[2] = local_8;
    param_4[3] = local_4;
    *param_2 = *param_2 + 6;
  }
  if ((param_1 & 4) != 0) {
    puVar2 = (undefined2 *)*param_2;
    fVar6 = (float10)FUN_10026af0(*puVar2);
    local_10 = (float)fVar6;
    fVar6 = (float10)FUN_10026af0(puVar2[1]);
    local_c = (float)fVar6;
    fVar6 = (float10)FUN_10026af0(puVar2[2]);
    *param_5 = local_10;
    *param_2 = (int)(puVar2 + 3);
    param_5[1] = local_c;
    param_5[2] = (float)fVar6;
    return;
  }
  if ((param_1 & 1) != 0) {
    puVar2 = (undefined2 *)*param_3;
    fVar6 = (float10)FUN_10026af0(*puVar2);
    local_10 = (float)fVar6;
    fVar6 = (float10)FUN_10026af0(puVar2[1]);
    local_c = (float)fVar6;
    fVar6 = (float10)FUN_10026af0(puVar2[2]);
    *param_5 = local_10;
    *param_3 = (int)(puVar2 + 3);
    param_5[1] = local_c;
    param_5[2] = (float)fVar6;
    return;
  }
  if ((param_1 & 0x10) != 0) {
    pfVar5 = (float *)*param_2;
    *param_5 = *pfVar5;
    fVar1 = pfVar5[1];
    *param_2 = (int)(pfVar5 + 3);
    param_5[1] = fVar1;
    param_5[2] = pfVar5[2];
    return;
  }
  if (param_7 == 0) {
    return;
  }
  if (param_6 == '\0') {
    pfVar5 = (float *)FUN_10026bc0(&local_10,param_8);
    *param_5 = *pfVar5;
    param_5[1] = pfVar5[1];
    param_5[2] = pfVar5[2];
    return;
  }
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  return;
}



void FUN_1002aa30(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  iVar3 = FUN_10165740(param_2);
  iVar1 = *(int *)(iVar3 + 0x44);
  iVar5 = 0;
  iVar6 = 0;
  if (iVar1 < 1) {
    iVar6 = iVar1 + -1;
  }
  if (*(int *)(iVar3 + 0x48) < 1) {
    iVar5 = *(int *)(iVar3 + 0x48) + -1;
  }
  iVar6 = FUN_101656c0((int)*(short *)(*(int *)(iVar3 + 0x3c) + (iVar1 * iVar5 + iVar6) * 2 + iVar3)
                      );
  param_1 = (int *)param_3;
  iVar5 = *(int *)(*piVar2 + 0xa0) + param_4 * 0xd8 + *piVar2;
  if ((*(byte *)(iVar6 + 0xc) & 0x40) == 0) {
    for (pbVar4 = (byte *)FUN_10164c40(&param_1); pbVar4 != (byte *)0x0;
        pbVar4 = pbVar4 + *(short *)(pbVar4 + 2)) {
      if (*pbVar4 == param_4) {
        if (0.0 < *(float *)(*(int *)(iVar3 + 0x9c) + param_4 * 4 + iVar3)) {
          FUN_10026eb0(param_1,0,iVar5 + 0x2c,iVar5 + 0x3c,iVar5 + 0x54,
                       *(undefined4 *)(iVar5 + 0xa0),iVar5 + 0x90,pbVar4,&local_10);
          FUN_1002a2d0(param_1,0,iVar5 + 0x20,iVar5 + 0x48,pbVar4,&local_1c);
          goto LAB_1002ab96;
        }
        break;
      }
      if (*(short *)(pbVar4 + 2) == 0) break;
    }
  }
  local_14 = 0;
  if ((*(byte *)(iVar6 + 0xc) & 4) == 0) {
    local_10 = *(undefined4 *)(iVar5 + 0x2c);
    local_c = *(undefined4 *)(iVar5 + 0x30);
    local_8 = *(undefined4 *)(iVar5 + 0x34);
    local_4 = *(undefined4 *)(iVar5 + 0x38);
    local_1c = *(undefined4 *)(iVar5 + 0x20);
    local_18 = *(undefined4 *)(iVar5 + 0x24);
    local_14 = *(undefined4 *)(iVar5 + 0x28);
  }
  else {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
  }
LAB_1002ab96:
  FUN_1034db50(&local_10,&local_1c,param_5);
  return;
}



void __thiscall FUN_1002abc0(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  
  param_1[9] = *param_2;
  param_1[10] = param_2[1];
  param_1[0xb] = param_2[2];
  fVar1 = 1.0 / SQRT((float)param_1[9] * (float)param_1[9] + (float)param_1[10] * (float)param_1[10]
                     + (float)param_1[0xb] * (float)param_1[0xb]);
  param_1[9] = fVar1 * (float)param_1[9];
  param_1[10] = fVar1 * (float)param_1[10];
  param_1[0xb] = fVar1 * (float)param_1[0xb];
  fVar1 = (float)param_1[9] * *param_3 +
          (float)param_1[10] * param_3[1] + (float)param_1[0xb] * param_3[2];
  param_1[0xc] = *param_3 - (float)param_1[9] * fVar1;
  param_1[0xd] = param_3[1] - (float)param_1[10] * fVar1;
  param_1[0xe] = param_3[2] - fVar1 * (float)param_1[0xb];
  fVar1 = 1.0 / SQRT((float)param_1[0xc] * (float)param_1[0xc] +
                     (float)param_1[0xd] * (float)param_1[0xd] +
                     (float)param_1[0xe] * (float)param_1[0xe]);
  param_1[0xc] = fVar1 * (float)param_1[0xc];
  param_1[0xd] = fVar1 * (float)param_1[0xd];
  param_1[0xe] = fVar1 * (float)param_1[0xe];
  param_1[0xf] = (float)param_1[0xe] * (float)param_1[10] -
                 (float)param_1[0xd] * (float)param_1[0xb];
  param_1[0x10] =
       (float)param_1[0xc] * (float)param_1[0xb] - (float)param_1[0xe] * (float)param_1[9];
  param_1[0x11] = (float)param_1[0xd] * (float)param_1[9] - (float)param_1[0xc] * (float)param_1[10]
  ;
  *param_1 = param_1[9];
  param_1[1] = param_1[0xc];
  param_1[2] = param_1[0xf];
  param_1[3] = param_1[10];
  param_1[4] = param_1[0xd];
  param_1[5] = param_1[0x10];
  param_1[6] = param_1[0xb];
  param_1[7] = param_1[0xe];
  param_1[8] = param_1[0x11];
  return;
}



undefined4
FUN_1002ace0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,int param_5,
            undefined4 param_6,int *param_7,float *param_8,void *param_9)

{
  undefined4 *puVar1;
  float fVar2;
  undefined2 uVar3;
  int iVar4;
  float fVar5;
  void *pvVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  short *psVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float local_30;
  int local_2c;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  pvVar6 = param_9;
  _memset(param_9,0,0x84);
  *(undefined4 *)((int)param_9 + 0x48) = 0;
  *(undefined4 *)((int)param_9 + 0x44) = 0;
  *(undefined4 *)((int)param_9 + 0x40) = 0;
  iVar12 = (int)param_7 - (int)param_8;
  *(undefined4 *)((int)param_9 + 0x3c) = 0;
  param_9 = (void *)0x0;
  local_2c = 0;
  pfVar11 = param_8;
  do {
    if (*pfVar11 != 0.0) {
      iVar9 = *(int *)(*(int *)(iVar12 + (int)pfVar11) + 0x3c);
      if (iVar9 <= param_5) {
        return 0;
      }
      if (iVar9 != *(int *)(*param_7 + 0x3c)) {
        return 0;
      }
      iVar9 = FUN_10164b10(param_5);
      if (iVar9 == 0) {
        iVar9 = *(int *)(*(int *)(iVar12 + (int)pfVar11) + 0x1c);
        if (iVar9 == 0) {
          return 0;
        }
        iVar9 = iVar9 + param_5 * 0xc + *(int *)(iVar12 + (int)pfVar11);
        if (iVar9 == 0) {
          return 0;
        }
        uVar3 = *(undefined2 *)(iVar9 + 4);
        local_30 = 0.0;
        if ((float)param_9 == 0.0) {
          fVar14 = (float10)FUN_10026af0(uVar3);
          param_9 = (void *)(float)fVar14;
        }
        else {
          fVar14 = (float10)FUN_10026af0(uVar3);
          if (fVar14 - (float10)(float)param_9 <= (float10)0.5) {
            fVar14 = (float10)FUN_10026af0(uVar3);
            if (fVar14 - (float10)(float)param_9 < (float10)-0.5) {
              local_30 = 1.0;
            }
          }
          else {
            local_30 = -1.0;
          }
        }
        fVar14 = (float10)FUN_10026af0(uVar3);
        *(float *)((int)pvVar6 + 0x3c) =
             (float)((fVar14 + (float10)local_30) * (float10)*pfVar11 +
                    (float10)*(float *)((int)pvVar6 + 0x3c));
        fVar14 = (float10)FUN_10026af0(*(undefined2 *)(iVar9 + 6));
        *(float *)((int)pvVar6 + 0x40) =
             (float)((fVar14 + (float10)local_30) * (float10)*pfVar11 +
                    (float10)*(float *)((int)pvVar6 + 0x40));
        fVar14 = (float10)FUN_10026af0(*(undefined2 *)(iVar9 + 8));
        *(float *)((int)pvVar6 + 0x44) =
             (float)((fVar14 + (float10)local_30) * (float10)*pfVar11 +
                    (float10)*(float *)((int)pvVar6 + 0x44));
        fVar14 = (float10)FUN_10026af0(*(undefined2 *)(iVar9 + 10));
        *(float *)((int)pvVar6 + 0x48) =
             (float)((fVar14 + (float10)local_30) * (float10)*pfVar11 +
                    (float10)*(float *)((int)pvVar6 + 0x48));
      }
      else {
        if ((float)param_9 == 0.0) {
          param_9 = *(void **)(iVar9 + 0x4c);
          fVar2 = 0.0;
        }
        else {
          fVar5 = *(float *)(iVar9 + 0x4c) - (float)param_9;
          if (fVar5 <= 0.5) {
            fVar2 = 0.0;
            if (fVar5 < -0.5) {
              fVar2 = 1.0;
            }
          }
          else {
            fVar2 = -1.0;
          }
        }
        *(float *)((int)pvVar6 + 0x3c) =
             (*(float *)(iVar9 + 0x4c) + fVar2) * *pfVar11 + *(float *)((int)pvVar6 + 0x3c);
        *(float *)((int)pvVar6 + 0x40) =
             (*(float *)(iVar9 + 0x50) + fVar2) * *pfVar11 + *(float *)((int)pvVar6 + 0x40);
        *(float *)((int)pvVar6 + 0x44) =
             (*(float *)(iVar9 + 0x54) + fVar2) * *pfVar11 + *(float *)((int)pvVar6 + 0x44);
        *(float *)((int)pvVar6 + 0x48) =
             (fVar2 + *(float *)(iVar9 + 0x58)) * *pfVar11 + *(float *)((int)pvVar6 + 0x48);
      }
    }
    local_2c = local_2c + 1;
    pfVar11 = pfVar11 + 1;
  } while (local_2c < 4);
  if (*(float *)((int)pvVar6 + 0x3c) <= 1.0) {
    if (*(float *)((int)pvVar6 + 0x3c) < 0.0) {
      *(float *)((int)pvVar6 + 0x3c) = *(float *)((int)pvVar6 + 0x3c) + 1.0;
      *(float *)((int)pvVar6 + 0x40) = *(float *)((int)pvVar6 + 0x40) + 1.0;
      *(float *)((int)pvVar6 + 0x44) = *(float *)((int)pvVar6 + 0x44) + 1.0;
      *(float *)((int)pvVar6 + 0x48) = *(float *)((int)pvVar6 + 0x48) + 1.0;
    }
  }
  else {
    *(float *)((int)pvVar6 + 0x3c) = *(float *)((int)pvVar6 + 0x3c) - 1.0;
    *(float *)((int)pvVar6 + 0x40) = *(float *)((int)pvVar6 + 0x40) - 1.0;
    *(float *)((int)pvVar6 + 0x44) = *(float *)((int)pvVar6 + 0x44) - 1.0;
    *(float *)((int)pvVar6 + 0x48) = *(float *)((int)pvVar6 + 0x48) - 1.0;
  }
  fVar13 = (float10)FUN_10028410(pvVar6,param_4);
  *(float *)((int)pvVar6 + 0x5c) = (float)fVar13;
  fVar14 = (float10)0.001;
  if ((!NAN(fVar13) && !NAN(fVar14)) && fVar13 < fVar14 != (fVar13 == fVar14)) {
    iVar9 = FUN_10164b10(param_5);
    if (iVar9 == 0) {
      return 0;
    }
    if ((*(byte *)(*param_7 + 0xc) & 1) == 0) {
      return 0;
    }
    iVar9 = FUN_10164b10(param_5);
    if (*(int *)(iVar9 + 4) != 3) {
      return 0;
    }
    if (*(float *)((int)pvVar6 + 0x48) - *(float *)((int)pvVar6 + 0x3c) <= 0.75) {
      return 0;
    }
    *(undefined4 *)((int)pvVar6 + 0x5c) = 0x3a83126f;
    param_4 = *(float *)((int)pvVar6 + 0x48) - 0.001;
  }
  *(undefined4 *)((int)pvVar6 + 0x20) = 0;
  puVar1 = (undefined4 *)((int)pvVar6 + 0x2c);
  *(undefined4 *)((int)pvVar6 + 0x24) = 0;
  *(undefined4 *)((int)pvVar6 + 0x28) = 0;
  local_2c = 0;
  *puVar1 = 0;
  *(undefined4 *)((int)pvVar6 + 0x30) = 0;
  *(undefined4 *)((int)pvVar6 + 0x34) = 0;
  *(undefined4 *)((int)pvVar6 + 0x38) = 0;
  param_9 = (void *)0x0;
  do {
    if (*param_8 != 0.0) {
      iVar9 = FUN_10164b10(param_5);
      if (iVar9 == 0) {
        iVar4 = *(int *)(*(int *)((int)param_8 + iVar12) + 0x1c);
        if (iVar4 == 0) {
          return 0;
        }
        psVar10 = (short *)(iVar4 + param_5 * 0xc + *(int *)((int)param_8 + iVar12));
        if (psVar10 == (short *)0x0) {
          return 0;
        }
        *(undefined4 *)((int)pvVar6 + 4) = 4;
        *(int *)((int)pvVar6 + 8) = (int)*psVar10;
        *(int *)((int)pvVar6 + 0x10) = (int)psVar10[1];
        *(undefined4 *)((int)pvVar6 + 0xc) = 0xffffffff;
      }
      else {
        *(undefined4 *)((int)pvVar6 + 8) = *(undefined4 *)(iVar9 + 8);
        *(undefined4 *)((int)pvVar6 + 0xc) = *(undefined4 *)(iVar9 + 0xc);
        *(undefined4 *)((int)pvVar6 + 4) = *(undefined4 *)(iVar9 + 4);
        *(undefined4 *)((int)pvVar6 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
        *(float *)((int)pvVar6 + 0x14) =
             *(float *)(iVar9 + 0x14) * *param_8 + *(float *)((int)pvVar6 + 0x14);
        *(float *)((int)pvVar6 + 0x1c) =
             *(float *)(iVar9 + 0x1c) * *param_8 + *(float *)((int)pvVar6 + 0x1c);
        *(float *)((int)pvVar6 + 0x18) =
             *(float *)(iVar9 + 0x18) * *param_8 + *(float *)((int)pvVar6 + 0x18);
        *(float *)((int)pvVar6 + 0x50) =
             *(float *)(iVar9 + 100) * *param_8 + *(float *)((int)pvVar6 + 0x50);
        *(float *)((int)pvVar6 + 0x4c) =
             *(float *)(iVar9 + 0x68) * *param_8 + *(float *)((int)pvVar6 + 0x4c);
      }
      fVar14 = (float10)FUN_10028510(pvVar6,param_4);
      iVar4 = *(int *)((int)pvVar6 + 4);
      *(float *)((int)pvVar6 + 0x58) =
           (float)(fVar14 * (float10)*param_8 + (float10)*(float *)((int)pvVar6 + 0x58));
      if ((iVar4 < 1) || ((3 < iVar4 && (iVar4 != 5)))) {
LAB_1002b14f:
        param_9 = (void *)(*param_8 + (float)param_9);
      }
      else {
        cVar7 = FUN_10028570(param_1,iVar9,*(undefined4 *)((int)param_8 + iVar12),param_4,&local_1c,
                             local_10,local_20);
        if (cVar7 != '\0') {
          fVar2 = *param_8;
          *(float *)((int)pvVar6 + 0x20) = local_1c * fVar2 + *(float *)((int)pvVar6 + 0x20);
          *(float *)((int)pvVar6 + 0x24) = *(float *)((int)pvVar6 + 0x24) + local_18 * fVar2;
          *(float *)((int)pvVar6 + 0x28) = *(float *)((int)pvVar6 + 0x28) + local_14 * fVar2;
          FUN_10027680(puVar1,*param_8,local_10,puVar1);
          goto LAB_1002b14f;
        }
      }
      bVar8 = FUN_100284c0(pvVar6,param_4);
      *(float *)((int)pvVar6 + 100) = (float)bVar8 * *(float *)((int)pvVar6 + 0x5c);
      if (*(int *)((int)pvVar6 + 4) == 5) {
        *(int *)((int)pvVar6 + 0x68) = *(int *)(iVar9 + 0x78) + iVar9;
      }
    }
    local_2c = local_2c + 1;
    param_8 = param_8 + 1;
    if (3 < local_2c) {
      if (!NAN((float)param_9) && (float)param_9 < 0.0001 != ((float)param_9 == 0.0001)) {
        return 0;
      }
      if ((float)param_9 < 0.999) {
        fVar2 = 1.0 / (float)param_9;
        *(float *)((int)pvVar6 + 0x20) = fVar2 * *(float *)((int)pvVar6 + 0x20);
        *(float *)((int)pvVar6 + 0x24) = *(float *)((int)pvVar6 + 0x24) * fVar2;
        *(float *)((int)pvVar6 + 0x28) = fVar2 * *(float *)((int)pvVar6 + 0x28);
        FUN_1034b600(puVar1,fVar2,puVar1);
      }
      if ((*(int *)((int)pvVar6 + 4) == 1) && (*(int *)((int)pvVar6 + 0xc) != -1)) {
        iVar12 = FUN_10165c00(param_3,*(int *)((int)pvVar6 + 0xc));
        *(int *)((int)pvVar6 + 0xc) = iVar12;
        if (iVar12 == -1) {
          return 0;
        }
      }
      FUN_1034b5a0(puVar1);
      return 1;
    }
  } while( true );
}



uint FUN_1002b250(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int in_EAX;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *unaff_EDI;
  float local_a0 [9];
  float *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [24];
  float afStack_3c [4];
  byte local_2c;
  float local_28;
  undefined1 local_1d;
  
  local_7c = (float *)(in_EAX + 8);
  local_a0[5] = *(float *)(param_2 + 0x2c) * 0.5;
  pfVar1 = (float *)(in_EAX + 0x14);
  local_a0[3] = unaff_EDI[4] * local_a0[5];
  local_a0[4] = unaff_EDI[5] * local_a0[5];
  local_a0[5] = unaff_EDI[6] * local_a0[5];
  local_a0[0] = (*local_7c + *pfVar1) * 0.5;
  local_a0[1] = (*(float *)(in_EAX + 0xc) + *(float *)(in_EAX + 0x18)) * 0.5;
  local_a0[2] = (*(float *)(in_EAX + 0x10) + *(float *)(in_EAX + 0x1c)) * 0.5;
  FUN_1034a440(local_a0,param_1,&local_78);
  fVar4 = local_a0[5];
  fVar5 = local_a0[4];
  fVar2 = local_a0[3];
  local_a0[0] = *pfVar1 - local_a0[0];
  iVar9 = 0;
  local_a0[1] = *(float *)(in_EAX + 0x18) - local_a0[1];
  local_a0[2] = *(float *)(in_EAX + 0x1c) - local_a0[2];
  local_78 = (*unaff_EDI + local_a0[3]) - local_78;
  local_74 = (unaff_EDI[1] + local_a0[4]) - local_74;
  local_64 = (unaff_EDI[2] + local_a0[5]) - local_70;
  local_a0[6] = 0.0;
  local_a0[7] = 0.0;
  local_a0[8] = 0.0;
  pfVar7 = param_1 + 4;
  do {
    fVar3 = fVar2 * pfVar7[-4] + fVar5 * *pfVar7 + fVar4 * pfVar7[4];
    *(float *)((int)local_a0 + iVar9 + 0x18) = fVar3;
    fVar3 = ABS(fVar3);
    *(float *)((int)local_a0 + iVar9 + 0xc) = fVar3;
    if (*(float *)((int)local_a0 + iVar9) + fVar3 <
        ABS(local_78 * pfVar7[-4] + local_74 * *pfVar7 + local_64 * pfVar7[4])) {
      return 0xffffffff;
    }
    iVar9 = iVar9 + 4;
    pfVar7 = pfVar7 + 1;
  } while (iVar9 < 0xc);
  fVar3 = local_64 * fVar5 - fVar4 * local_74;
  fVar4 = fVar4 * local_78 - local_64 * fVar2;
  fVar2 = local_74 * fVar2 - fVar5 * local_78;
  if ((ABS(fVar4 * param_1[4] + *param_1 * fVar3 + param_1[8] * fVar2) <=
       local_a0[4] * local_a0[2] + local_a0[5] * local_a0[1]) &&
     (ABS(param_1[1] * fVar3 + param_1[5] * fVar4 + param_1[9] * fVar2) <=
      local_a0[3] * local_a0[2] + local_a0[5] * local_a0[0])) {
    if (ABS(param_1[10] * fVar2 + param_1[6] * fVar4 + param_1[2] * fVar3) <=
        local_a0[3] * local_a0[1] + local_a0[4] * local_a0[0]) {
      FUN_1034a4a0();
      local_a0[6] = local_a0[6] * 2.0;
      local_a0[7] = local_a0[7] * 2.0;
      local_a0[8] = local_a0[8] * 2.0;
      cVar6 = FUN_100c6d30(local_60,local_a0 + 6,local_7c,pfVar1,0,local_54,0);
      if (cVar6 != '\0') {
        uVar8 = (uint)local_2c;
        *(undefined1 *)(param_2 + 0x37) = local_1d;
        *(float *)(param_2 + 0x2c) = local_28 * *(float *)(param_2 + 0x2c);
        fVar2 = afStack_3c[uVar8];
        if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
          uVar8 = uVar8 + 3;
        }
        return uVar8;
      }
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}



uint FUN_1002b520(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,
                 uint param_6,undefined4 *param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_c8;
  int local_c4;
  uint local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  float local_8c;
  undefined1 local_82;
  char local_81;
  undefined4 local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  
  param_7[0xb] = 0x3f800000;
  *(undefined1 *)((int)param_7 + 0x37) = 0;
  puVar7 = local_60;
  for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar4 = 0;
  local_c0 = 0xffffffff;
  local_c8 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_c4 = 0;
    do {
      iVar5 = *(int *)(param_4 + 8) + local_c4;
      iVar6 = *(int *)(iVar5 + param_4);
      iVar5 = iVar5 + param_4;
      if ((*(uint *)(iVar6 * 0xd8 + *(int *)(*param_3 + 0xa0) + 0xb4 + *param_3) & param_6) != 0) {
        cVar3 = FUN_100c7ed0(local_60,*(undefined4 *)(param_5 + iVar6 * 4),iVar5 + 8,iVar5 + 0x14,0,
                             &local_b8);
        if (cVar3 != '\0') {
          *param_7 = local_b8;
          param_7[1] = local_b4;
          param_7[2] = local_b0;
          param_7[3] = local_ac;
          param_7[4] = local_a8;
          param_7[5] = local_a4;
          *(undefined1 *)(param_7 + 10) = local_90;
          param_7[6] = local_a0;
          *(undefined1 *)((int)param_7 + 0x29) = local_8f;
          param_7[7] = local_9c;
          param_7[8] = local_98;
          param_7[9] = local_94;
          *(undefined1 *)((int)param_7 + 0x2b) = local_8d;
          uVar4 = 0;
          *(undefined1 *)((int)param_7 + 0x2a) = local_8e;
          *(undefined1 *)((int)param_7 + 0x36) = local_82;
          param_7[0xb] = local_8c * (float)param_7[0xb];
          *(char *)((int)param_7 + 0x37) = local_81;
          local_c0 = local_c8;
          local_50 = local_50 * local_8c;
          local_4c = local_4c * local_8c;
          local_48 = local_8c * local_48;
          if (local_81 != '\0') goto LAB_1002b6a7;
        }
      }
      local_c4 = local_c4 + 0x44;
      uVar4 = local_c8 + 1;
      local_c8 = uVar4;
    } while ((int)uVar4 < *(int *)(param_4 + 4));
    local_c8 = local_c0;
LAB_1002b6a7:
    if (-1 < (int)local_c8) {
      uVar2 = *(undefined4 *)(*(int *)(param_4 + 8) + local_c8 * 0x44 + 4 + param_4);
      param_7[0x14] = local_c8;
      param_7[0x11] = uVar2;
      iVar6 = *(int *)(*(int *)(param_4 + 8) + local_c8 * 0x44 + param_4) * 0xd8 +
              *(int *)(*param_3 + 0xa0) + *param_3;
      param_7[0xc] = *(uint *)(iVar6 + 0xb4) | 0x40000000;
      *(undefined2 *)(param_7 + 0x12) = *(undefined2 *)(iVar6 + 0xac);
      param_7[0xf] = "**studio**";
      *(undefined2 *)((int)param_7 + 0x42) = 0x8000;
      uVar1 = *(undefined2 *)(iVar6 + 0xb8);
      *(undefined2 *)(param_7 + 0x10) = uVar1;
      return CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),uVar1) >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}



uint FUN_1002b730(undefined4 param_1,float *param_2,int *param_3,int param_4,int param_5,
                 uint param_6,int param_7)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_c;
  int local_8;
  uint local_4;
  
  pfVar2 = param_2;
  if (*(char *)(param_2 + 0x11) == '\0') {
    uVar3 = FUN_1002b520(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar3;
  }
  local_4 = 0xffffffff;
  *(undefined4 *)(param_7 + 0x2c) = 0x3f800000;
  param_2 = (float *)0xffffffff;
  uVar3 = 0;
  *(undefined1 *)(param_7 + 0x37) = 0;
  local_c = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_8 = 0;
    do {
      iVar4 = *(int *)(param_4 + 8) + local_8;
      if (((*(uint *)(*(int *)(iVar4 + param_4) * 0xd8 + *(int *)(*param_3 + 0xa0) + 0xb4 + *param_3
                     ) & param_6) != 0) &&
         (iVar4 = FUN_1002b250(*(undefined4 *)(param_5 + *(int *)(iVar4 + param_4) * 4),param_7),
         -1 < iVar4)) {
        local_4 = local_c;
        param_2 = (float *)iVar4;
      }
      local_8 = local_8 + 0x44;
      uVar3 = local_c + 1;
      local_c = uVar3;
    } while ((int)uVar3 < *(int *)(param_4 + 4));
    if (-1 < (int)local_4) {
      fVar1 = *(float *)(param_7 + 0x2c);
      piVar5 = (int *)(*(int *)(param_4 + 8) + local_4 * 0x44 + param_4);
      *(float *)(param_7 + 0xc) = pfVar2[4] * fVar1 + *pfVar2;
      *(float *)(param_7 + 0x10) = pfVar2[5] * fVar1 + pfVar2[1];
      *(float *)(param_7 + 0x14) = fVar1 * pfVar2[6] + pfVar2[2];
      *(undefined4 *)(param_7 + 0x44) =
           *(undefined4 *)(*(int *)(param_4 + 8) + local_4 * 0x44 + 4 + param_4);
      *(uint *)(param_7 + 0x50) = local_4;
      iVar4 = *piVar5 * 0xd8 + *(int *)(*param_3 + 0xa0) + *param_3;
      *(uint *)(param_7 + 0x30) = *(uint *)(iVar4 + 0xb4) | 0x40000000;
      *(undefined2 *)(param_7 + 0x48) = *(undefined2 *)(iVar4 + 0xac);
      *(char **)(param_7 + 0x3c) = "**studio**";
      *(undefined2 *)(param_7 + 0x42) = 0x8000;
      *(undefined2 *)(param_7 + 0x40) = *(undefined2 *)(iVar4 + 0xb8);
      iVar4 = *(int *)(param_5 + *piVar5 * 4);
      if ((int)param_2 < 3) {
        *(float *)(param_7 + 0x18) = -*(float *)(iVar4 + (int)param_2 * 4);
        *(float *)(param_7 + 0x1c) = -*(float *)(iVar4 + 0x10 + (int)param_2 * 4);
        fVar1 = -*(float *)(iVar4 + 0x20 + (int)param_2 * 4);
      }
      else {
        *(undefined4 *)(param_7 + 0x18) = *(undefined4 *)(iVar4 + -0xc + (int)param_2 * 4);
        *(undefined4 *)(param_7 + 0x1c) = *(undefined4 *)(iVar4 + 0x10 + ((int)param_2 + -3) * 4);
        fVar1 = *(float *)(iVar4 + 0x20 + ((int)param_2 + -3) * 4);
      }
      *(float *)(param_7 + 0x20) = fVar1;
      *(undefined1 *)(param_7 + 0x28) = 3;
      *(float *)(param_7 + 0x24) =
           *(float *)(param_7 + 0xc) * *(float *)(param_7 + 0x18) +
           *(float *)(param_7 + 0x10) * *(float *)(param_7 + 0x1c) +
           *(float *)(param_7 + 0x14) * *(float *)(param_7 + 0x20);
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



void __thiscall FUN_1002b920(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1002b97b;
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
LAB_1002b97b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x84);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void FUN_1002b9b0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,int param_8,uint param_9,float param_10)

{
  float *pfVar1;
  undefined2 *puVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint *puVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  int local_d4;
  uint *local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  undefined1 local_10 [16];
  
  if ((*(int *)(param_5 + 0x5c) != 0) &&
     (puVar8 = (undefined2 *)(*(int *)(param_5 + 0x5c) + param_5), puVar8 != (undefined2 *)0x0)) {
    sVar4 = *(short *)(param_5 + 0x5a);
    if (sVar4 == 1) {
      iVar10 = 0;
      if (0 < *(int *)(param_2 + 0x9c)) {
        puVar9 = (uint *)(param_4 + 0xa0);
        do {
          if (param_3 == 0) {
            iVar6 = iVar10;
          }
          else {
            iVar6 = *(int *)(*(int *)(param_3 + 0x18) + iVar10 * 4);
          }
          if ((*puVar9 & 0x200000) != 0) {
            if ((-1 < iVar6) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar6 * 4) & param_9) != 0))
            {
              fVar11 = (float10)FUN_10026af0(*puVar8);
              local_c4 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar8[1]);
              local_c0 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar8[2]);
              fVar12 = (float10)param_10;
              pfVar1 = (float *)(param_7 + iVar6 * 0xc);
              fVar13 = (float10)1 - fVar12;
              *pfVar1 = (float)((float10)*pfVar1 * fVar13 + (float10)local_c4 * fVar12);
              pfVar1[1] = (float)((float10)pfVar1[1] * fVar13 + (float10)local_c0 * fVar12);
              pfVar1[2] = (float)(fVar11 * fVar12 + (float10)pfVar1[2] * fVar13);
            }
            puVar8 = puVar8 + 3;
          }
          if ((*puVar9 & 0x400000) != 0) {
            if ((-1 < iVar6) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar6 * 4) & param_9) != 0))
            {
              FUN_100269b0(&local_b8);
              local_a4 = local_b4;
              iVar6 = param_8 + iVar6 * 0x10;
              local_a0 = local_b0;
              local_a8 = local_b8;
              local_9c = local_ac;
              FUN_1034e040(iVar6,&local_a8,param_10,iVar6);
            }
            puVar8 = puVar8 + 4;
          }
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 0x36;
        } while (iVar10 < *(int *)(param_2 + 0x9c));
        return;
      }
    }
    else {
      iVar6 = FUN_10362b70();
      iVar10 = sVar4 + -1;
      if (iVar6 < iVar10) {
        fVar11 = (float10)1;
        if (((extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar6)) /
             (float10)(int)*(short *)(param_5 + 0x58) <= fVar11) &&
           (fVar11 = (float10)0,
           fVar11 <= (extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar6)) /
                     (float10)(int)*(short *)(param_5 + 0x58))) {
          fVar11 = (extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar6)) /
                   (float10)(int)*(short *)(param_5 + 0x58);
        }
      }
      else {
        iVar6 = sVar4 + -2;
        fVar11 = (float10)1;
      }
      fVar3 = (float)fVar11;
      uVar7 = ((int)(iVar6 - 1U) < 1) - 1 & iVar6 - 1U;
      local_c8 = iVar6 + 1;
      if (iVar10 <= iVar6 + 1) {
        local_c8 = iVar10;
      }
      local_d4 = 0;
      if (0 < *(int *)(param_2 + 0x9c)) {
        local_cc = (uint *)(param_4 + 0xa0);
        do {
          if (param_3 == 0) {
            iVar10 = local_d4;
          }
          else {
            iVar10 = *(int *)(*(int *)(param_3 + 0x18) + local_d4 * 4);
          }
          if ((*local_cc & 0x200000) != 0) {
            if ((-1 < iVar10) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar10 * 4) & param_9) != 0)
               ) {
              fVar11 = (float10)FUN_10026af0(puVar8[uVar7 * 3]);
              local_98 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar8[uVar7 * 3 + 1]);
              local_94 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar8[uVar7 * 3 + 2]);
              local_bc = (float)fVar11;
              local_c4 = local_98;
              puVar2 = puVar8 + iVar6 * 3;
              local_c0 = local_94;
              local_90 = local_bc;
              fVar11 = (float10)FUN_10026af0(*puVar2);
              local_80 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar2[1]);
              local_7c = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar2[2]);
              local_78 = (float)fVar11;
              local_74 = local_80;
              puVar2 = puVar8 + local_c8 * 3;
              local_70 = local_7c;
              local_6c = local_78;
              fVar11 = (float10)FUN_10026af0(*puVar2);
              local_8c = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar2[1]);
              local_88 = (float)fVar11;
              fVar11 = (float10)FUN_10026af0(puVar2[2]);
              local_84 = (float)fVar11;
              local_68 = local_8c;
              local_64 = local_88;
              local_60 = local_84;
              if (param_10 == 1.0) {
                FUN_1034c100(&local_c4,&local_74,&local_68,fVar3,param_7 + iVar10 * 0xc);
              }
              else {
                FUN_1034c100(&local_c4,&local_74,&local_68,fVar3,&local_4c);
                pfVar1 = (float *)(param_7 + iVar10 * 0xc);
                fVar5 = 1.0 - param_10;
                *pfVar1 = fVar5 * *pfVar1 + local_4c * param_10;
                pfVar1[1] = pfVar1[1] * fVar5 + local_48 * param_10;
                pfVar1[2] = local_44 * param_10 + pfVar1[2] * fVar5;
              }
            }
            puVar8 = puVar8 + *(short *)(param_5 + 0x5a) * 3;
          }
          if ((*local_cc & 0x400000) != 0) {
            if ((-1 < iVar10) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar10 * 4) & param_9) != 0)
               ) {
              FUN_100269b0(&local_40);
              local_b4 = local_3c;
              local_b8 = local_40;
              local_b0 = local_38;
              local_ac = local_34;
              FUN_100269b0(&local_20);
              local_a8 = local_20;
              local_a4 = local_1c;
              local_a0 = local_18;
              local_9c = local_14;
              FUN_100269b0(&local_30);
              local_54 = local_28;
              local_5c = local_30;
              local_58 = local_2c;
              local_50 = local_24;
              if (param_10 == 1.0) {
                FUN_1034c1a0(&local_b8,&local_a8,&local_5c,fVar3,iVar10 * 0x10 + param_8);
              }
              else {
                FUN_1034c1a0(&local_b8,&local_a8,&local_5c,fVar3,local_10);
                iVar10 = iVar10 * 0x10 + param_8;
                FUN_1034e040(iVar10,local_10,param_10,iVar10);
              }
            }
            puVar8 = puVar8 + *(short *)(param_5 + 0x5a) * 4;
          }
          local_cc = local_cc + 0x36;
          local_d4 = local_d4 + 1;
        } while (local_d4 < *(int *)(param_2 + 0x9c));
      }
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1002c060(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                 undefined4 *param_6,float *param_7,float param_8,uint param_9)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  float *pfVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  float *pfVar24;
  float *pfVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar40 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar56;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar58;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auStack_176 [2];
  int iStack_174;
  float local_170 [4];
  uint local_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint local_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined1 local_110 [16];
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [8];
  float fStack_c8;
  float fStack_c4;
  int local_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float *local_68;
  float *local_64;
  float *local_60;
  float *local_5c;
  float local_58;
  float *local_54;
  float *local_50;
  float *local_40;
  int *local_3c;
  float *local_38;
  float *local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_14;
  
  iVar13 = param_1[1];
  iVar20 = 0;
  local_3c = (int *)0x0;
  if (iVar13 != 0) {
    local_3c = (int *)(*(int *)(*(int *)(iVar13 + 8) + 8 + param_5 * 0x10) * 0x90 +
                      *(int *)(iVar13 + 0x58));
  }
  if (NAN(param_8) || param_8 < 0.0 == (param_8 == 0.0)) {
    if (NAN(param_8) || 1.0 < param_8 == (param_8 == 1.0)) {
      pfVar17 = (float *)(1.0 - param_8);
      local_5c = pfVar17;
      if (*(int *)(DAT_1053bf8c + 0x30) == 0) {
        local_60 = (float *)0x0;
        if (0 < *(int *)(*param_1 + 0x9c)) {
          local_40 = param_7;
          local_54 = (float *)((int)param_7 - param_3);
          local_50 = (float *)((int)param_6 - (int)param_2);
          pfVar25 = (float *)(param_3 + 4);
          do {
            local_58 = *(float *)(param_1[0xb] + (int)local_60 * 4);
            if ((param_9 & (uint)local_58) != 0) {
              if (local_3c == (int *)0x0) {
                pfVar24 = local_60;
              }
              else {
                pfVar24 = (float *)*(int *)(*(int *)((int)local_3c + 4) + (int)local_60 * 4);
              }
              if ((-1 < (int)pfVar24) &&
                 (0.0 < *(float *)(*(int *)(param_4 + 0x9c) + (int)pfVar24 * 4 + param_4))) {
                if (((uint)local_58 & 0x100000) == 0) {
                  FUN_1034e040((int)param_2 + (int)local_50,param_2,pfVar17,&local_e0);
                }
                else {
                  FUN_1034da10();
                }
                *param_2 = local_e0;
                param_2[1] = local_dc;
                param_2[2] = local_d8;
                param_2[3] = local_d4;
                pfVar25[-1] = pfVar25[-1] * (float)local_5c + *local_40 * param_8;
                *pfVar25 = (float)local_5c * *pfVar25 +
                           *(float *)((int)local_54 + (int)pfVar25) * param_8;
                pfVar25[1] = (float)local_5c * pfVar25[1] + local_40[2] * param_8;
                pfVar17 = local_5c;
              }
            }
            local_40 = local_40 + 3;
            local_60 = (float *)((int)local_60 + 1);
            param_2 = param_2 + 4;
            pfVar25 = pfVar25 + 3;
          } while ((int)local_60 < *(int *)(*param_1 + 0x9c));
        }
      }
      else {
        iVar13 = *(int *)(*param_1 + 0x9c);
        local_38 = (float *)(*(int *)(param_4 + 0x9c) + param_4);
        iVar20 = -(iVar13 * 8 + 0xfU & 0xfffffff0);
        piVar21 = (int *)(auStack_176 + iVar20 + -10);
        piVar16 = (int *)(auStack_176 + iVar20 + -10);
        piVar23 = (int *)(auStack_176 + iVar20 + -10);
        piVar19 = (int *)(auStack_176 + iVar20 + -10);
        piVar15 = (int *)(auStack_176 + iVar20 + -10);
        pfVar17 = (float *)(auStack_176 + iVar20 + -10);
        iVar14 = 0;
        piVar22 = (int *)(auStack_176 + iVar20 + -10);
        if (0 < iVar13) {
          local_40 = (float *)param_1[0xb];
          do {
            uVar7 = (uint)*local_40;
            local_40 = local_40 + 1;
            *piVar21 = iVar14;
            iVar14 = iVar14 + 1;
            piVar21 = piVar21 + ((int)(-(uVar7 & param_9) | uVar7 & param_9) < 0);
          } while (iVar14 < iVar13);
          piVar22 = piVar21;
        }
        pfVar25 = local_38;
        if (local_3c == (int *)0x0) {
          local_38 = (float *)(auStack_176 + iVar20 + -10);
          local_38 = (float *)(auStack_176 + iVar20 + -10);
          while (local_38 < piVar22) {
            iVar13 = (int)*local_38;
            *piVar16 = iVar13;
            piVar16 = piVar16 + (-*(int *)((int)pfVar25 + iVar13 * 4) < 0);
            local_38 = local_38 + 1;
          }
          local_3c = piVar16;
        }
        else {
          local_54 = (float *)(auStack_176 + iVar20 + -10);
          piVar21 = (int *)(auStack_176 + iVar20 + -10);
          if (auStack_176 + iVar20 + -10 < piVar22) {
            do {
              iVar14 = (int)*local_54;
              iVar8 = *(int *)(*(int *)((int)local_3c + 4) + iVar14 * 4);
              piVar23[iVar13] = iVar8;
              *piVar23 = iVar14;
              local_54 = local_54 + 1;
              piVar23 = piVar23 + (-1 < iVar8);
            } while (local_54 < piVar22);
            piVar21 = piVar23;
          }
          local_3c = piVar21;
          piVar16 = (int *)(auStack_176 + iVar20 + -10);
          if (auStack_176 + iVar20 + -10 < piVar21) {
            do {
              pfVar25 = local_38;
              *piVar15 = *piVar19;
              piVar21 = piVar19 + iVar13;
              piVar19 = piVar19 + 1;
              piVar15 = piVar15 + (-*(int *)((int)pfVar25 + *piVar21 * 4) < 0);
              piVar16 = piVar15;
            } while (piVar19 < local_3c);
          }
          local_3c = piVar16;
        }
        pfVar25 = local_5c;
        local_100 = 1.0 - (float)local_5c;
        fStack_fc = 1.0 - (float)local_5c;
        fStack_f8 = 1.0 - (float)local_5c;
        fStack_f4 = 1.0 - (float)local_5c;
        local_50 = (float *)((int)local_170 + iVar20);
        local_90 = (float)local_5c;
        fStack_8c = (float)local_5c;
        fStack_88 = (float)local_5c;
        fStack_84 = (float)local_5c;
        pfVar24 = (float *)(auStack_176 + iVar20 + -10);
        fVar48 = local_100;
        fVar49 = fStack_fc;
        fVar50 = fStack_f8;
        fVar51 = fStack_f4;
        if ((int *)((int)local_170 + iVar20) < piVar16) {
          do {
            pfVar17 = local_50;
            iVar13 = (int)pfVar24[2];
            iVar20 = (int)*pfVar24;
            iVar14 = (int)pfVar24[1];
            iVar8 = (int)pfVar24[3];
            local_60 = (float *)(param_2 + iVar20 * 4);
            pfVar24 = (float *)(iVar20 * 0xc + param_3);
            local_b4 = iVar14 * 0x10;
            local_40 = (float *)(param_2 + iVar14 * 4);
            local_68 = (float *)(iVar14 * 0xc);
            local_5c = (float *)(iVar14 * 0xc + param_3);
            local_94 = iVar13 * 0x10;
            local_34 = (float *)(param_2 + iVar13 * 4);
            local_58 = (float)(iVar13 * 0xc);
            local_38 = (float *)(iVar13 * 0xc + param_3);
            local_54 = (float *)(param_2 + iVar8 * 4);
            local_64 = (float *)(param_3 + iVar8 * 0xc);
            fVar31 = *local_60;
            fVar32 = local_60[1];
            fVar33 = local_60[2];
            fVar34 = local_60[3];
            pfVar2 = (float *)(param_6 + iVar20 * 4);
            pauVar3 = (undefined1 (*) [16])(param_6 + iVar14 * 4);
            auVar53 = *pauVar3;
            pauVar4 = (undefined1 (*) [16])(param_6 + iVar13 * 4);
            auVar54 = *pauVar4;
            auVar55 = *(undefined1 (*) [16])(param_6 + iVar8 * 4);
            fVar30 = pfVar2[3] * fVar34 + pfVar2[2] * fVar33 + pfVar2[1] * fVar32 + *pfVar2 * fVar31
            ;
            fVar26 = (float)DAT_104c99f0;
            fVar27 = DAT_104c99f0._4_4_;
            fVar28 = DAT_104c99f0._8_4_;
            fVar29 = DAT_104c99f0._12_4_;
            fVar9 = *(float *)((int)*pauVar3 + 0xc) * local_40[3] +
                    *(float *)((int)*pauVar3 + 8) * local_40[2] +
                    *(float *)((int)*pauVar3 + 4) * local_40[1] + *(float *)*pauVar3 * *local_40;
            local_d0._0_4_ = auVar55._0_4_;
            local_d0._4_4_ = auVar55._4_4_;
            fStack_c8 = auVar55._8_4_;
            fStack_c4 = auVar55._12_4_;
            fVar43 = *(float *)((int)*pauVar4 + 0xc) * local_34[3] +
                     *(float *)((int)*pauVar4 + 8) * local_34[2] +
                     *(float *)((int)*pauVar4 + 4) * local_34[1] + *(float *)*pauVar4 * *local_34;
            fVar47 = fStack_c4 * local_54[3] + fStack_c8 * local_54[2] +
                     (float)local_d0._4_4_ * local_54[1] + (float)local_d0._0_4_ * *local_54;
            fVar31 = (float)((uint)(fVar26 - fVar31) & -(uint)(fVar30 < fVar26) |
                            ~-(uint)(fVar30 < fVar26) & (uint)fVar31) * (float)pfVar25 +
                     *pfVar2 * fVar48;
            fVar32 = (float)((uint)(fVar27 - fVar32) & -(uint)(fVar30 < fVar27) |
                            ~-(uint)(fVar30 < fVar27) & (uint)fVar32) * (float)pfVar25 +
                     pfVar2[1] * fVar49;
            fVar33 = (float)((uint)(fVar28 - fVar33) & -(uint)(fVar30 < fVar28) |
                            ~-(uint)(fVar30 < fVar28) & (uint)fVar33) * (float)pfVar25 +
                     pfVar2[2] * fVar50;
            fVar34 = (float)((uint)(fVar29 - fVar34) & -(uint)(fVar30 < fVar29) |
                            ~-(uint)(fVar30 < fVar29) & (uint)fVar34) * (float)pfVar25 +
                     pfVar2[3] * fVar51;
            local_b0 = auVar53._0_4_;
            fStack_ac = auVar53._4_4_;
            fStack_a8 = auVar53._8_4_;
            fStack_a4 = auVar53._12_4_;
            fVar35 = (float)((uint)(fVar26 - *local_40) & -(uint)(fVar9 < fVar26) |
                            ~-(uint)(fVar9 < fVar26) & (uint)*local_40) * (float)pfVar25 +
                     local_b0 * fVar48;
            fVar36 = (float)((uint)(fVar27 - local_40[1]) & -(uint)(fVar9 < fVar27) |
                            ~-(uint)(fVar9 < fVar27) & (uint)local_40[1]) * (float)pfVar25 +
                     fStack_ac * fVar49;
            fVar37 = (float)((uint)(fVar28 - local_40[2]) & -(uint)(fVar9 < fVar28) |
                            ~-(uint)(fVar9 < fVar28) & (uint)local_40[2]) * (float)pfVar25 +
                     fStack_a8 * fVar50;
            fVar38 = (float)((uint)(fVar29 - local_40[3]) & -(uint)(fVar9 < fVar29) |
                            ~-(uint)(fVar9 < fVar29) & (uint)local_40[3]) * (float)pfVar25 +
                     fStack_a4 * fVar51;
            local_80 = auVar54._0_4_;
            fStack_7c = auVar54._4_4_;
            fStack_78 = auVar54._8_4_;
            fStack_74 = auVar54._12_4_;
            fVar39 = (float)((uint)(fVar26 - *local_34) & -(uint)(fVar43 < fVar26) |
                            ~-(uint)(fVar43 < fVar26) & (uint)*local_34) * (float)pfVar25 +
                     local_80 * fVar48;
            fVar41 = (float)((uint)(fVar27 - local_34[1]) & -(uint)(fVar43 < fVar27) |
                            ~-(uint)(fVar43 < fVar27) & (uint)local_34[1]) * (float)pfVar25 +
                     fStack_7c * fVar49;
            fVar42 = (float)((uint)(fVar28 - local_34[2]) & -(uint)(fVar43 < fVar28) |
                            ~-(uint)(fVar43 < fVar28) & (uint)local_34[2]) * (float)pfVar25 +
                     fStack_78 * fVar50;
            fVar43 = (float)((uint)(fVar29 - local_34[3]) & -(uint)(fVar43 < fVar29) |
                            ~-(uint)(fVar43 < fVar29) & (uint)local_34[3]) * (float)pfVar25 +
                     fStack_74 * fVar51;
            fVar44 = (float)((uint)(fVar26 - *local_54) & -(uint)(fVar47 < fVar26) |
                            ~-(uint)(fVar47 < fVar26) & (uint)*local_54) * (float)pfVar25 +
                     (float)local_d0._0_4_ * fVar48;
            fVar45 = (float)((uint)(fVar27 - local_54[1]) & -(uint)(fVar47 < fVar27) |
                            ~-(uint)(fVar47 < fVar27) & (uint)local_54[1]) * (float)pfVar25 +
                     (float)local_d0._4_4_ * fVar49;
            fVar46 = (float)((uint)(fVar28 - local_54[2]) & -(uint)(fVar47 < fVar28) |
                            ~-(uint)(fVar47 < fVar28) & (uint)local_54[2]) * (float)pfVar25 +
                     fStack_c8 * fVar50;
            fVar47 = (float)((uint)(fVar29 - local_54[3]) & -(uint)(fVar47 < fVar29) |
                            ~-(uint)(fVar47 < fVar29) & (uint)local_54[3]) * (float)pfVar25 +
                     fStack_c4 * fVar51;
            fVar30 = fVar34 * fVar34 + fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31;
            local_110._4_4_ = fVar30;
            local_110._0_4_ = fVar30;
            local_110._8_4_ = fVar30;
            local_110._12_4_ = fVar30;
            _local_d0 = rsqrtps(local_110,local_110);
            local_f0 = -(uint)(fVar30 == fVar26);
            uStack_ec = -(uint)(fVar30 == fVar27);
            uStack_e8 = -(uint)(fVar30 == fVar28);
            uStack_e4 = -(uint)(fVar30 == fVar29);
            fVar9 = fVar38 * fVar38 + fVar37 * fVar37 + fVar36 * fVar36 + fVar35 * fVar35;
            auVar53._4_4_ = fVar9;
            auVar53._0_4_ = fVar9;
            auVar53._8_4_ = fVar9;
            auVar53._12_4_ = fVar9;
            auVar53 = rsqrtps(auVar53,auVar53);
            local_160 = -(uint)(fVar9 == fVar26);
            uStack_15c = -(uint)(fVar9 == fVar27);
            uStack_158 = -(uint)(fVar9 == fVar28);
            uStack_154 = -(uint)(fVar9 == fVar29);
            fVar52 = auVar53._0_4_;
            fVar56 = auVar53._4_4_;
            fVar57 = auVar53._8_4_;
            fVar58 = auVar53._12_4_;
            local_140 = ~local_160 & (uint)((3.0 - fVar52 * fVar52 * fVar9) * fVar52 * 0.5 * fVar35)
            ;
            uStack_13c = ~uStack_15c &
                         (uint)((3.0 - fVar56 * fVar56 * fVar9) * fVar56 * 0.5 * fVar36);
            uStack_138 = ~uStack_158 &
                         (uint)((3.0 - fVar57 * fVar57 * fVar9) * fVar57 * 0.5 * fVar37);
            uStack_134 = ~uStack_154 &
                         (uint)((3.0 - fVar58 * fVar58 * fVar9) * fVar58 * 0.5 * fVar38);
            fVar9 = fVar43 * fVar43 + fVar42 * fVar42 + fVar41 * fVar41 + fVar39 * fVar39;
            auVar54._4_4_ = fVar9;
            auVar54._0_4_ = fVar9;
            auVar54._8_4_ = fVar9;
            auVar54._12_4_ = fVar9;
            local_120 = -(uint)(fVar9 == fVar26);
            uStack_11c = -(uint)(fVar9 == fVar27);
            uStack_118 = -(uint)(fVar9 == fVar28);
            uStack_114 = -(uint)(fVar9 == fVar29);
            auVar53 = rsqrtps(auVar54,auVar54);
            fVar52 = auVar53._0_4_;
            fVar56 = auVar53._4_4_;
            fVar57 = auVar53._8_4_;
            fVar58 = auVar53._12_4_;
            local_130 = ~local_120 & (uint)((3.0 - fVar52 * fVar52 * fVar9) * fVar52 * 0.5 * fVar39)
            ;
            uStack_12c = ~uStack_11c &
                         (uint)((3.0 - fVar56 * fVar56 * fVar9) * fVar56 * 0.5 * fVar41);
            uStack_128 = ~uStack_118 &
                         (uint)((3.0 - fVar57 * fVar57 * fVar9) * fVar57 * 0.5 * fVar42);
            uStack_124 = ~uStack_114 &
                         (uint)((3.0 - fVar58 * fVar58 * fVar9) * fVar58 * 0.5 * fVar43);
            local_14 = fVar47 * fVar47 + fVar46 * fVar46 + fVar45 * fVar45 + fVar44 * fVar44;
            auVar55._4_4_ = local_14;
            auVar55._0_4_ = local_14;
            auVar55._8_4_ = local_14;
            auVar55._12_4_ = local_14;
            local_30 = (float)-(uint)(local_14 == fVar26);
            fStack_2c = (float)-(uint)(local_14 == fVar27);
            fStack_28 = (float)-(uint)(local_14 == fVar28);
            fStack_24 = (float)-(uint)(local_14 == fVar29);
            auVar53 = rsqrtps(_DAT_104c99f0,auVar55);
            fVar26 = auVar53._0_4_;
            fVar27 = auVar53._4_4_;
            fVar28 = auVar53._8_4_;
            fVar29 = auVar53._12_4_;
            local_150 = ~(uint)local_30 &
                        (uint)((3.0 - fVar26 * fVar26 * local_14) * fVar26 * 0.5 * fVar44);
            uStack_14c = ~(uint)fStack_2c &
                         (uint)((3.0 - fVar27 * fVar27 * local_14) * fVar27 * 0.5 * fVar45);
            uStack_148 = ~(uint)fStack_28 &
                         (uint)((3.0 - fVar28 * fVar28 * local_14) * fVar28 * 0.5 * fVar46);
            uStack_144 = ~(uint)fStack_24 &
                         (uint)((3.0 - fVar29 * fVar29 * local_14) * fVar29 * 0.5 * fVar47);
            pfVar2 = param_7 + iVar20 * 3;
            fVar26 = pfVar2[1];
            fVar27 = pfVar2[2];
            pfVar5 = param_7 + iVar14 * 3;
            local_b0 = *pfVar5 * fVar48 + *local_5c * (float)pfVar25;
            fStack_ac = pfVar5[1] * fVar49 + local_5c[1] * (float)pfVar25;
            fStack_a8 = pfVar5[2] * fVar50 + local_5c[2] * (float)pfVar25;
            pfVar6 = param_7 + iVar13 * 3;
            fStack_a4 = pfVar5[3] * fVar51 + local_5c[3] * (float)pfVar25;
            local_80 = *pfVar6 * fVar48 + *local_38 * (float)pfVar25;
            fStack_7c = pfVar6[1] * fVar49 + local_38[1] * (float)pfVar25;
            fStack_78 = pfVar6[2] * fVar50 + local_38[2] * (float)pfVar25;
            pfVar5 = param_7 + iVar8 * 3;
            local_170[0] = *pfVar5 * fVar48 + *local_64 * (float)pfVar25;
            local_170[1] = pfVar5[1] * fVar49 + local_64[1] * (float)pfVar25;
            local_170[2] = pfVar5[2] * fVar50 + local_64[2] * (float)pfVar25;
            fStack_74 = pfVar6[3] * fVar51 + local_38[3] * (float)pfVar25;
            local_170[3] = pfVar5[3] * fVar51 + local_64[3] * (float)pfVar25;
            *pfVar24 = *pfVar2 * fVar48 + *pfVar24 * (float)pfVar25;
            pfVar24[1] = fVar26 * fVar49 + pfVar24[1] * (float)pfVar25;
            pfVar24[2] = fVar27 * fVar50 + pfVar24[2] * (float)pfVar25;
            *local_60 = (float)(~local_f0 &
                                (uint)((3.0 - (float)local_d0._0_4_ * (float)local_d0._0_4_ * fVar30
                                       ) * (float)local_d0._0_4_ * 0.5 * fVar31) |
                               local_f0 & (uint)fVar31);
            local_60[1] = (float)(~uStack_ec &
                                  (uint)((3.0 - (float)local_d0._4_4_ * (float)local_d0._4_4_ *
                                                fVar30) * (float)local_d0._4_4_ * 0.5 * fVar32) |
                                 uStack_ec & (uint)fVar32);
            local_60[2] = (float)(~uStack_e8 &
                                  (uint)((3.0 - fStack_c8 * fStack_c8 * fVar30) * fStack_c8 * 0.5 *
                                        fVar33) | uStack_e8 & (uint)fVar33);
            local_60[3] = (float)(~uStack_e4 &
                                  (uint)((3.0 - fStack_c4 * fStack_c4 * fVar30) * fStack_c4 * 0.5 *
                                        fVar34) | uStack_e4 & (uint)fVar34);
            *local_40 = (float)(local_160 & (uint)fVar35 | local_140);
            local_40[1] = (float)(uStack_15c & (uint)fVar36 | uStack_13c);
            local_40[2] = (float)(uStack_158 & (uint)fVar37 | uStack_138);
            local_40[3] = (float)(uStack_154 & (uint)fVar38 | uStack_134);
            *local_5c = local_b0;
            local_5c[1] = fStack_ac;
            local_5c[2] = fStack_a8;
            *local_34 = (float)(local_120 & (uint)fVar39 | local_130);
            local_34[1] = (float)(uStack_11c & (uint)fVar41 | uStack_12c);
            local_34[2] = (float)(uStack_118 & (uint)fVar42 | uStack_128);
            local_34[3] = (float)(uStack_114 & (uint)fVar43 | uStack_124);
            *local_38 = local_80;
            local_38[1] = fStack_7c;
            local_38[2] = fStack_78;
            *local_54 = (float)((uint)local_30 & (uint)fVar44 | local_150);
            local_54[1] = (float)((uint)fStack_2c & (uint)fVar45 | uStack_14c);
            local_54[2] = (float)((uint)fStack_28 & (uint)fVar46 | uStack_148);
            local_54[3] = (float)((uint)fStack_24 & (uint)fVar47 | uStack_144);
            *local_64 = local_170[0];
            local_64[1] = local_170[1];
            local_64[2] = local_170[2];
            local_50 = local_50 + 4;
            pfVar24 = pfVar17;
            fVar48 = local_100;
            fVar49 = fStack_fc;
            fVar50 = fStack_f8;
            fVar51 = fStack_f4;
          } while (local_50 < piVar16);
          local_5c = (float *)fStack_84;
        }
        if (pfVar17 < piVar16) {
          while( true ) {
            iVar13 = (int)*pfVar17;
            local_58 = (float)(iVar13 * 0x10);
            local_50 = (float *)(param_2 + iVar13 * 4);
            pfVar24 = (float *)(param_3 + (int)*pfVar17 * 0xc);
            fVar48 = (float)DAT_104c99f0;
            fVar49 = DAT_104c99f0._4_4_;
            fVar50 = DAT_104c99f0._8_4_;
            fVar51 = DAT_104c99f0._12_4_;
            local_68 = param_7 + (int)*pfVar17 * 3;
            fVar27 = *local_50;
            fVar28 = local_50[1];
            fVar29 = local_50[2];
            fVar30 = local_50[3];
            pfVar25 = (float *)(param_6 + iVar13 * 4);
            fVar9 = pfVar24[1];
            fVar43 = pfVar24[2];
            fVar26 = pfVar25[3] * fVar30 + pfVar25[2] * fVar29 + pfVar25[1] * fVar28 +
                     *pfVar25 * fVar27;
            fVar47 = (float)((uint)(fVar48 - fVar27) & -(uint)(fVar26 < fVar48) |
                            ~-(uint)(fVar26 < fVar48) & (uint)fVar27) * (float)local_5c +
                     *pfVar25 * local_100;
            fVar28 = (float)((uint)(fVar49 - fVar28) & -(uint)(fVar26 < fVar49) |
                            ~-(uint)(fVar26 < fVar49) & (uint)fVar28) * (float)local_5c +
                     pfVar25[1] * fStack_fc;
            fVar29 = (float)((uint)(fVar50 - fVar29) & -(uint)(fVar26 < fVar50) |
                            ~-(uint)(fVar26 < fVar50) & (uint)fVar29) * (float)local_5c +
                     pfVar25[2] * fStack_f8;
            fVar30 = (float)((uint)(fVar51 - fVar30) & -(uint)(fVar26 < fVar51) |
                            ~-(uint)(fVar26 < fVar51) & (uint)fVar30) * (float)local_5c +
                     pfVar25[3] * fStack_f4;
            local_30 = fVar47 * fVar47;
            fStack_2c = fVar28 * fVar28;
            fStack_28 = fVar29 * fVar29;
            fStack_24 = fVar30 * fVar30;
            local_58 = fVar29 * fVar29 + fVar28 * fVar28 + fVar47 * fVar47 + fVar30 * fVar30;
            auVar40._4_4_ = local_58;
            auVar40._0_4_ = local_58;
            auVar40._8_4_ = local_58;
            auVar40._12_4_ = local_58;
            fVar26 = local_68[1];
            fVar27 = local_68[2];
            auVar53 = rsqrtps(_DAT_104c99f0,auVar40);
            fVar31 = auVar53._0_4_;
            fVar32 = auVar53._4_4_;
            fVar33 = auVar53._8_4_;
            fVar34 = auVar53._12_4_;
            *pfVar24 = *local_68 * local_100 + *pfVar24 * (float)local_5c;
            *local_50 = (float)(~-(uint)(local_58 == fVar48) &
                                (uint)((3.0 - fVar31 * fVar31 * local_58) * fVar31 * 0.5 * fVar47) |
                               -(uint)(local_58 == fVar48) & (uint)fVar47);
            local_50[1] = (float)(~-(uint)(local_58 == fVar49) &
                                  (uint)((3.0 - fVar32 * fVar32 * local_58) * fVar32 * 0.5 * fVar28)
                                 | -(uint)(local_58 == fVar49) & (uint)fVar28);
            local_50[2] = (float)(~-(uint)(local_58 == fVar50) &
                                  (uint)((3.0 - fVar33 * fVar33 * local_58) * fVar33 * 0.5 * fVar29)
                                 | -(uint)(local_58 == fVar50) & (uint)fVar29);
            local_50[3] = (float)(~-(uint)(local_58 == fVar51) &
                                  (uint)((3.0 - fVar34 * fVar34 * local_58) * fVar34 * 0.5 * fVar30)
                                 | -(uint)(local_58 == fVar51) & (uint)fVar30);
            pfVar24[1] = fVar26 * fStack_fc + fVar9 * (float)local_5c;
            pfVar17 = pfVar17 + 1;
            pfVar24[2] = fVar27 * fStack_f8 + fVar43 * (float)local_5c;
            if (piVar16 <= pfVar17) break;
            local_5c = (float *)fStack_84;
          }
          return;
        }
      }
    }
    else if (0 < *(int *)(*param_1 + 0x9c)) {
      local_34 = param_7;
      iVar13 = (int)param_2 - (int)param_6;
      puVar18 = (undefined4 *)(param_3 + 4);
      do {
        if ((*(uint *)(param_1[0xb] + iVar20 * 4) & param_9) != 0) {
          if (local_3c == (int *)0x0) {
            iVar14 = iVar20;
          }
          else {
            iVar14 = *(int *)(*(int *)((int)local_3c + 4) + iVar20 * 4);
          }
          if ((-1 < iVar14) && (0.0 < *(float *)(*(int *)(param_4 + 0x9c) + iVar14 * 4 + param_4)))
          {
            uVar10 = param_6[1];
            uVar11 = param_6[2];
            uVar12 = param_6[3];
            puVar1 = (undefined4 *)(iVar13 + (int)param_6);
            *puVar1 = *param_6;
            puVar1[1] = uVar10;
            puVar1[2] = uVar11;
            puVar1[3] = uVar12;
            puVar18[-1] = *local_34;
            *puVar18 = *(undefined4 *)(((int)param_7 - param_3) + (int)puVar18);
            puVar18[1] = local_34[2];
          }
        }
        local_34 = local_34 + 3;
        iVar20 = iVar20 + 1;
        param_6 = param_6 + 4;
        puVar18 = puVar18 + 3;
      } while (iVar20 < *(int *)(*param_1 + 0x9c));
      return;
    }
  }
  return;
}



void FUN_1002cae0(int *param_1,int param_2,int param_3,int param_4,float param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  piVar1 = param_1;
  iVar2 = FUN_10165740(param_4);
  iVar4 = param_1[1];
  param_1 = (int *)0x0;
  if (iVar4 != 0) {
    param_1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 8 + param_4 * 0x10) * 0x90 +
                     *(int *)(iVar4 + 0x58));
  }
  iVar4 = 0;
  if (0 < *(int *)(*piVar1 + 0x9c)) {
    pfVar5 = (float *)(param_3 + 8);
    do {
      if ((*(uint *)(piVar1[0xb] + iVar4 * 4) & param_6) != 0) {
        if (param_1 == (int *)0x0) {
          iVar3 = iVar4;
        }
        else {
          iVar3 = *(int *)(*(int *)((int)param_1 + 4) + iVar4 * 4);
        }
        if ((-1 < iVar3) && (0.0 < *(float *)(*(int *)(iVar2 + 0x9c) + iVar3 * 4 + iVar2))) {
          FUN_1034dab0(param_2,1.0 - param_5,param_2);
          pfVar5[-2] = pfVar5[-2] * param_5;
          pfVar5[-1] = pfVar5[-1] * param_5;
          *pfVar5 = param_5 * *pfVar5;
        }
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 0x10;
      pfVar5 = pfVar5 + 3;
    } while (iVar4 < *(int *)(*piVar1 + 0x9c));
  }
  return;
}



void FUN_1002cbd0(int *param_1,void *param_2,void *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  
  iVar4 = *param_1;
  iVar9 = *(int *)(iVar4 + 400);
  if (iVar9 != 0) {
    iVar11 = *(int *)(iVar9 + 0x10 + iVar4);
    if ((iVar11 != 0) && (iVar11 = iVar11 + iVar9 + iVar4, iVar11 != 0)) {
      iVar4 = *(int *)(iVar4 + 0x9c);
      _memcpy(param_2,(void *)(*(int *)(iVar11 + 0xc) + iVar11),iVar4 * 0xc);
      _memcpy(param_3,(void *)(*(int *)(iVar11 + 0x10) + iVar11),iVar4 << 4);
      return;
    }
  }
  if (0 < *(int *)(iVar4 + 0x9c)) {
    puVar10 = (uint *)param_1[0xb];
    iVar11 = 0;
    puVar7 = (undefined4 *)((int)param_3 + 8);
    puVar8 = (undefined4 *)((int)param_2 + 8);
    iVar9 = 0;
    do {
      if ((*puVar10 & param_4) != 0) {
        iVar5 = *(int *)(iVar4 + 0xa0) + iVar11;
        iVar6 = iVar5 + iVar4;
        puVar8[-2] = *(undefined4 *)(iVar5 + 0x20 + iVar4);
        puVar8[-1] = *(undefined4 *)(iVar6 + 0x24);
        *puVar8 = *(undefined4 *)(iVar6 + 0x28);
        uVar1 = *(undefined4 *)(iVar6 + 0x30);
        uVar2 = *(undefined4 *)(iVar6 + 0x34);
        uVar3 = *(undefined4 *)(iVar6 + 0x38);
        puVar7[-2] = *(undefined4 *)(iVar6 + 0x2c);
        puVar7[-1] = uVar1;
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 1;
      iVar11 = iVar11 + 0xd8;
      puVar8 = puVar8 + 3;
      puVar7 = puVar7 + 4;
    } while (iVar9 < *(int *)(iVar4 + 0x9c));
  }
  return;
}



void FUN_1002ccb0(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  iVar3 = *param_1;
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0xa4)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0xa8) + iVar5;
      iVar2 = *(int *)(iVar4 + iVar3);
      iVar4 = iVar4 + iVar3;
      if ((*(uint *)(param_1[0xb] + iVar2 * 4) & param_5) == 0) {
switchD_1002cd43_caseD_3:
        goto LAB_1002ce41;
      }
      fVar1 = *(float *)(param_4 + *(int *)(iVar4 + 0x14) * 4);
      if (0.0 <= fVar1) {
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
      }
      else {
        fVar1 = 0.0;
      }
      local_14 = (1.0 - fVar1) * *(float *)(iVar4 + 8) + *(float *)(iVar4 + 0xc) * fVar1;
      switch(*(uint *)(iVar4 + 4) & 0x3ffff) {
      case 1:
        *(float *)(param_2 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + iVar2 * 0xc);
        break;
      case 2:
        *(float *)(param_2 + 4 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + 4 + iVar2 * 0xc);
        break;
      default:
        goto switchD_1002cd43_caseD_3;
      case 4:
        *(float *)(param_2 + 8 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + 8 + iVar2 * 0xc);
        break;
      case 8:
        local_1c = local_14 * 0.017453292;
        local_18 = 0.0;
        local_14 = 0.0;
        FUN_1034b960(&local_1c,local_10);
        iVar3 = param_3 + iVar2 * 0x10;
        goto LAB_1002cd7a;
      case 0x10:
        local_1c = 0.0;
        local_18 = local_14 * 0.017453292;
        local_14 = 0.0;
        FUN_1034b960(&local_1c,local_10);
        iVar3 = iVar2 * 0x10 + param_3;
        goto LAB_1002cd7a;
      case 0x20:
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = local_14 * 0.017453292;
        FUN_1034b960(&local_1c,local_10);
        iVar3 = iVar2 * 0x10 + param_3;
LAB_1002cd7a:
        FUN_100275c0(0x3f800000,local_10,iVar3,iVar3);
      }
LAB_1002ce41:
      iVar3 = *param_1;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar6 < *(int *)(iVar3 + 0xa4));
  }
  return;
}



undefined4 __thiscall
FUN_1002cea0(float *param_1,float param_2,float param_3,float *param_4,undefined4 param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_1002abc0(param_4,param_5);
  fVar1 = param_1[9] * *param_4 + param_1[10] * param_4[1] + param_1[0xb] * param_4[2];
  fVar3 = param_1[0xc] * *param_4 + param_1[0xd] * param_4[1] + param_1[0xe] * param_4[2];
  fVar2 = param_1[0xf] * *param_4 + param_1[0x10] * param_4[1] + param_1[0x11] * param_4[2];
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  fVar3 = ((param_2 * param_2 - param_3 * param_3) / fVar1 + fVar1) * 0.5;
  fVar2 = SQRT(param_2 * param_2 - fVar3 * fVar3);
  *param_6 = *param_1 * fVar3 + param_1[1] * fVar2 + param_1[2] * 0.0;
  param_6[1] = param_1[5] * 0.0 + param_1[3] * fVar3 + param_1[4] * fVar2;
  param_6[2] = param_1[8] * 0.0 + param_1[6] * fVar3 + param_1[7] * fVar2;
  if ((fVar1 - param_3 < fVar3) && (fVar3 < param_2)) {
    return 1;
  }
  return 0;
}



undefined4
FUN_1002cfa0(int param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
            int param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  double local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float local_84;
  float local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_ac = *(float *)(param_1 * 0x30 + 0xc + param_7);
  iVar1 = param_1 * 0x30 + param_7;
  local_a8 = *(float *)(iVar1 + 0x1c);
  local_a4 = *(float *)(iVar1 + 0x2c);
  param_2 = param_2 * 0x30;
  fVar2 = *(float *)(param_2 + 0xc + param_7);
  fVar3 = *(float *)(param_2 + 0x1c + param_7);
  param_2 = param_2 + param_7;
  local_b8 = *(float *)(param_3 * 0x30 + 0xc + param_7);
  param_7 = param_3 * 0x30 + param_7;
  local_b4 = *(float *)(param_7 + 0x1c);
  local_b0 = *(float *)(param_7 + 0x2c);
  local_f8 = *param_4 - local_ac;
  local_f4 = param_4[1] - local_a8;
  local_f0 = param_4[2] - local_a4;
  local_d0 = *param_5 - local_ac;
  local_cc = param_5[1] - local_a8;
  local_c8 = param_5[2] - local_a4;
  fVar4 = fVar2 - local_ac;
  fVar5 = fVar3 - local_a8;
  fVar6 = *(float *)(param_2 + 0x2c) - local_a4;
  local_80 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
  fVar2 = local_b8 - fVar2;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  fVar3 = local_b4 - fVar3;
  fVar4 = local_b0 - *(float *)(param_2 + 0x2c);
  local_70 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  if (local_70 <= local_80) {
    local_ec = local_70;
  }
  else {
    local_ec = local_80;
  }
  fVar2 = SQRT(local_f8 * local_f8 + local_f0 * local_f0 + local_f4 * local_f4) - local_ec;
  local_e0 = local_70 + local_80;
  if (fVar2 < local_e0) {
    fVar2 = local_e0;
  }
  fVar2 = fVar2 * 100.0;
  local_c4 = *param_6 * fVar2 + local_d0;
  local_c0 = param_6[1] * fVar2 + local_cc;
  local_bc = param_6[2] * fVar2 + local_c8;
  local_a0 = SQRT(local_f8 * local_f8 + local_f0 * local_f0 + local_f4 * local_f4);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_e8 = (double)(local_e0 * 0.9998);
  local_dc = local_f8;
  local_d8 = local_f4;
  local_d4 = local_f0;
  local_84 = local_f8;
  if (local_e0 * 0.9998 < local_a0) {
    FUN_1034a2e0(&local_f8);
    fVar2 = (float)local_e8;
    local_f8 = local_f8 * fVar2;
    local_f4 = local_f4 * fVar2;
    local_f0 = fVar2 * local_f0;
  }
  if (local_70 <= local_80) {
    fVar2 = local_70;
  }
  else {
    fVar2 = local_80;
  }
  local_ec = ABS(local_80 - local_70) * 1.15;
  if (local_ec <= fVar2 * 0.15) {
    if (local_70 <= local_80) {
      local_ec = local_70;
    }
    else {
      local_ec = local_80;
    }
    local_ec = local_ec * 0.15;
  }
  local_a0 = local_f8 * local_f8 + local_f4 * local_f4 + local_f0 * local_f0;
  local_e8 = (double)CONCAT44(local_e8._4_4_,local_a0);
  local_a0 = SQRT(local_a0);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  if (local_a0 < local_ec) {
    local_f8 = local_b8 - local_ac;
    local_f4 = local_b4 - local_a8;
    local_f0 = local_b0 - local_a4;
    FUN_1034a2e0(&local_f8);
    local_f8 = local_f8 * local_ec;
    local_f4 = local_f4 * local_ec;
    local_f0 = local_ec * local_f0;
  }
  cVar7 = FUN_1002cea0(local_80,local_70,&local_f8,&local_c4,&local_d0);
  if (cVar7 == '\0') {
    return 0;
  }
  FUN_100281d0(iVar1,&local_d0);
  local_dc = local_f8 - local_d0;
  local_d8 = local_f4 - local_cc;
  local_d4 = local_f0 - local_c8;
  FUN_100281d0(param_2,&local_dc);
  *(float *)(param_2 + 0xc) = local_d0 + local_ac;
  *(float *)(param_2 + 0x1c) = local_cc + local_a8;
  *(float *)(param_2 + 0x2c) = local_c8 + local_a4;
  *(float *)(param_7 + 0xc) = local_f8 + local_ac;
  *(float *)(param_7 + 0x1c) = local_a8 + local_f4;
  *(float *)(param_7 + 0x2c) = local_a4 + local_f0;
  return 1;
}



void FUN_1002d400(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_40 [60];
  
  uVar3 = 1 << ((byte)param_5 & 0x1f);
  if ((*(uint *)(param_7 + (param_5 >> 5) * 4) & uVar3) == 0) {
    FUN_1034db50(param_5 * 0x10 + param_4,param_3 + param_5 * 0xc,local_40);
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + param_5 * 4);
    iVar4 = (int)param_5 >> 5;
    if (iVar2 == -1) {
      if ((param_2 & 0xf) == 0) {
        FUN_1034a820();
        puVar1 = (uint *)(param_7 + iVar4 * 4);
        *puVar1 = *puVar1 | uVar3;
        return;
      }
      FUN_1034a8f0(param_2,local_40,param_5 * 0x30 + param_6);
      puVar1 = (uint *)(param_7 + iVar4 * 4);
      *puVar1 = *puVar1 | uVar3;
      return;
    }
    FUN_1002d400(param_1,param_2,param_3,param_4,iVar2,param_6,param_7);
    FUN_1034a820(iVar2 * 0x30 + param_6,local_40,param_5 * 0x30 + param_6);
    puVar1 = (uint *)(param_7 + iVar4 * 4);
    *puVar1 = *puVar1 | uVar3;
  }
  return;
}



void FUN_1002d500(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  FUN_1034d6c0(*(int *)(*(int *)(param_1 + 0x40) + param_2 * 4) * 0x30 + param_3,local_70);
  FUN_1034a820(local_70,param_2 * 0x30 + param_3,local_40);
  FUN_1034d4d0(local_40,param_2 * 0x10 + param_5,param_4 + param_2 * 0xc);
  return;
}



undefined4 FUN_1002d570(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0xa0) + *param_1;
  if ((*(byte *)(param_1[0xb] + param_2 * 4) & 4) != 0) {
    switch(*(undefined4 *)(param_2 * 0xd8 + 0xa4 + iVar1)) {
    case 1:
      FUN_10028b70(iVar1,param_2,param_3);
      return 1;
    case 2:
      FUN_10028e20(iVar1,param_2,param_3);
      return 1;
    case 3:
      FUN_10029130(iVar1,param_2,param_3,0);
      return 1;
    case 4:
      FUN_10029130(iVar1,param_2,param_3,param_1);
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1002d610(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,float param_10,undefined4 param_11,
            undefined4 param_12)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined1 local_d8 [16];
  undefined1 local_c8 [12];
  undefined1 local_bc [12];
  undefined1 local_b0 [16];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  fVar4 = 1.0;
  if ((_DAT_1053c040 & 1) == 0) {
    _DAT_1053c040 = _DAT_1053c040 | 1;
    _DAT_1053c010 = 0x3f800000;
    _DAT_1053c014 = 0;
    _DAT_1053c018 = 0;
    _DAT_1053c01c = 0;
    _DAT_1053c020 = 0;
    _DAT_1053c028 = 0;
    _DAT_1053c02c = 0;
    _DAT_1053c030 = 0;
    _DAT_1053c034 = 0;
    _DAT_1053c03c = 0;
    _DAT_1053c024 = 0x3f800000;
    _DAT_1053c038 = 0x3f800000;
  }
  local_e8 = 1.0;
  if (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc) < 1.0) {
    if ((1.0 < *(float *)(param_1 + 0x14)) && (param_10 < *(float *)(param_1 + 8))) {
      param_10 = param_10 + 1.0;
    }
    if ((param_10 < *(float *)(param_1 + 8)) ||
       (fVar2 = *(float *)(param_1 + 0x14),
       (!NAN(fVar2) && !NAN(param_10)) && fVar2 < param_10 != (fVar2 == param_10))) {
      return;
    }
    if ((*(float *)(param_1 + 0xc) <= param_10) ||
       (*(float *)(param_1 + 0xc) == *(float *)(param_1 + 8))) {
      if ((*(float *)(param_1 + 0x10) < param_10) &&
         (*(float *)(param_1 + 0x10) != *(float *)(param_1 + 0x14))) {
        fVar4 = (*(float *)(param_1 + 0x14) - param_10) /
                (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10));
      }
    }
    else {
      fVar4 = (param_10 - *(float *)(param_1 + 8)) /
              (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
    }
    fVar2 = fVar4 * fVar4 * fVar4;
    local_e8 = fVar4 * fVar4 * 3.0 - (fVar2 + fVar2);
  }
  FUN_100272d0(param_12,local_bc,local_b0);
  FUN_1002d400(param_2,&DAT_1053c010,param_5,param_6,param_8,param_3,param_4);
  FUN_1002d400(param_2,&DAT_1053c010,param_5,param_6,param_9,param_3,param_4);
  FUN_1034dc60(local_b0,local_c8);
  FUN_1034dff0(local_c8,local_bc,local_70);
  iVar1 = param_8 * 0x30 + param_3;
  FUN_1034a8f0(param_9 * 0x30 + param_3,local_70,iVar1);
  iVar3 = *(int *)(param_8 * 0xd8 + 4 + param_7);
  if (iVar3 == -1) {
    if (local_e8 == 1.0) {
      FUN_1034d4d0(iVar1,param_8 * 0x10 + param_6,param_5 + param_8 * 0xc);
      return;
    }
    FUN_1034d4d0(iVar1,local_d8,&local_e4);
    param_6 = param_8 * 0x10 + param_6;
    FUN_1034db10(param_6,local_d8,local_e8,param_6);
  }
  else {
    FUN_1034d6c0(iVar3 * 0x30 + param_3,local_40);
    FUN_1034a8f0(local_40,iVar1,local_a0);
    if (local_e8 == 1.0) {
      FUN_1034d4d0(local_a0,param_8 * 0x10 + param_6,param_5 + param_8 * 0xc);
      return;
    }
    FUN_1034d4d0(local_a0,local_d8,&local_e4);
    param_6 = param_8 * 0x10 + param_6;
    FUN_1034db10(param_6,local_d8,local_e8,param_6);
  }
  pfVar5 = (float *)(param_5 + param_8 * 0xc);
  *pfVar5 = (*pfVar5 - local_e4) * local_e8 + local_e4;
  pfVar5[1] = (pfVar5[1] - local_e0) * local_e8 + local_e0;
  pfVar5[2] = local_e8 * (pfVar5[2] - local_dc) + local_dc;
  return;
}



undefined4 FUN_1002d970(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  fVar1 = *(float *)(param_1 * 0x30 + 0xc + param_5);
  iVar8 = param_1 * 0x30 + param_5;
  fVar2 = *(float *)(iVar8 + 0x1c);
  fVar3 = *(float *)(iVar8 + 0x2c);
  local_4c = *(float *)(param_2 * 0x30 + 0xc + param_5);
  iVar8 = param_2 * 0x30 + param_5;
  local_48 = *(float *)(iVar8 + 0x1c);
  local_44 = *(float *)(iVar8 + 0x2c);
  fVar4 = *(float *)(param_3 * 0x30 + 0xc + param_5);
  iVar8 = param_3 * 0x30 + param_5;
  local_58 = local_4c - fVar1;
  local_54 = local_48 - fVar2;
  local_50 = local_44 - fVar3;
  local_20 = SQRT(local_58 * local_58 + local_50 * local_50 + local_54 * local_54);
  fVar6 = fVar4 - local_4c;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  fVar5 = *(float *)(iVar8 + 0x1c) - local_48;
  fVar7 = *(float *)(iVar8 + 0x2c) - local_44;
  fVar4 = fVar4 - fVar1;
  local_30 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  fVar2 = *(float *)(iVar8 + 0x1c) - fVar2;
  fVar3 = *(float *)(iVar8 + 0x2c) - fVar3;
  local_40 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  fVar1 = (local_30 + local_20) * 0.9998;
  if (fVar1 < local_40) {
    return CONCAT22((short)((uint)iVar8 >> 0x10),
                    (ushort)(fVar1 < local_40) << 8 | (ushort)(NAN(fVar1) || NAN(local_40)) << 10 |
                    (ushort)(fVar1 == local_40) << 0xe);
  }
  fVar1 = local_20 / local_40;
  local_64 = local_58 - fVar4 * fVar1;
  local_60 = local_54 - fVar2 * fVar1;
  local_5c = local_50 - fVar1 * fVar3;
  FUN_1034a2e0(&local_64);
  uVar9 = FUN_1002cfa0(param_1,param_2,param_3,param_4,&local_4c,&local_64,param_5);
  return uVar9;
}



void __fastcall FUN_1002db20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar2 = (undefined4 *)(param_1 + 0xd0);
    do {
      *puVar2 = 0xffffd8f1;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x55;
    } while (iVar1 < *(int *)(param_1 + 0xff0));
  }
  return;
}



int __thiscall FUN_1002db50(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1002b920((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x84;
    FUN_102dafa0(iVar2 + 0x84,iVar2,iVar1 * 0x84);
  }
  return param_2;
}



int __thiscall FUN_1002dbb0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1002b920((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar1 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar1;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0((param_2 + param_3) * 0x84 + iVar1,param_2 * 0x84 + iVar1,iVar2 * 0x84);
  }
  if ((param_4 != 0) && (0 < param_3)) {
    do {
      FUN_100286f0(param_4);
      param_4 = param_4 + 0x84;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __fastcall FUN_1002dc60(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



void __fastcall
FUN_1002dc80(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
            undefined4 *param_6,int param_7,float param_8,uint param_9)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_EAX;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int iVar16;
  float10 extraout_ST0;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  int local_3c;
  byte *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar9 = param_3;
  local_24 = *(int *)(*(int *)(param_3 + 8) + 8 + in_EAX * 0x10) * 0x90 + *(int *)(param_3 + 0x58);
  iVar6 = FUN_101657e0(in_EAX,param_2);
  local_48 = FUN_101656c0(iVar6);
  local_18 = FUN_10165660(in_EAX);
  piVar4 = param_4;
  iVar16 = *(int *)(local_18 + 400);
  if (iVar16 == 0) {
LAB_1002dcdf:
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(iVar16 + 0x10 + local_18);
    if (iVar13 == 0) goto LAB_1002dcdf;
    iVar13 = iVar13 + iVar16 + local_18;
  }
  local_18 = *(int *)(local_18 + 0xa0) + local_18;
  local_4c = *(int *)(*(int *)(iVar9 + 0x1c) + iVar6 * 8) * 0x90 + *(int *)(iVar9 + 0x58);
  local_3c = iVar13;
  local_50 = FUN_10165690(iVar6);
  iVar9 = local_48;
  iVar16 = *(int *)(local_50 + 400);
  pbVar15 = (byte *)0x0;
  if (iVar16 != 0) {
    local_34 = *(int *)(iVar16 + 0x10 + local_50);
    if (local_34 != 0) {
      local_34 = local_34 + iVar16 + local_50;
      goto LAB_1002dd36;
    }
  }
  local_34 = 0;
LAB_1002dd36:
  local_30 = *(int *)(local_50 + 0xa0) + local_50;
  param_3 = *(int *)(local_48 + 0x10) + -1;
  local_20 = (float)param_3 * param_8;
  local_54 = FUN_10362b70();
  local_2c = (int *)0x0;
  local_38 = (byte *)0x0;
  local_58 = 0;
  param_3 = 0;
  local_44 = (float)(extraout_ST0 - (float10)local_54);
  local_28 = 0;
  local_1c = local_54;
  if ((*(byte *)(iVar9 + 0xc) & 0x40) == 0) {
    pbVar15 = (byte *)FUN_10164840(&local_54,&local_40);
  }
  else {
    local_2c = (int *)FUN_10164840(&local_54,&local_40);
    if (local_2c != (int *)0x0) {
      local_28 = local_2c[2];
      local_38 = (byte *)(local_2c + 6);
      local_58 = *local_2c + (int)local_2c;
      param_3 = local_28 * local_54 + local_2c[1] + (int)local_2c;
    }
  }
  iVar6 = local_28;
  puVar5 = param_6;
  iVar9 = param_5;
  param_7 = *(int *)(param_7 + 0x9c) + param_7;
  iVar16 = *piVar4;
  local_14 = *(int *)(iVar16 + 0xa0) + iVar16;
  iVar12 = 0;
  if (0 < *(int *)(iVar16 + 0x9c)) {
    puVar14 = (undefined4 *)(param_5 + 8);
    puVar11 = param_6;
    do {
      if ((((*(uint *)(param_4[0xb] + iVar12 * 4) & param_9) != 0) &&
          (iVar16 = *(int *)(*(int *)(local_24 + 4) + iVar12 * 4), -1 < iVar16)) &&
         (0.0 < *(float *)(param_7 + iVar16 * 4))) {
        if ((*(byte *)(local_48 + 0xc) & 4) == 0) {
          if (iVar13 == 0) {
            iVar16 = local_18 + iVar16 * 0xd8;
            *puVar11 = *(undefined4 *)(iVar16 + 0x2c);
            puVar11[1] = *(undefined4 *)(iVar16 + 0x30);
            puVar11[2] = *(undefined4 *)(iVar16 + 0x34);
            puVar11[3] = *(undefined4 *)(iVar16 + 0x38);
            puVar14[-2] = *(undefined4 *)(iVar16 + 0x20);
            puVar14[-1] = *(undefined4 *)(iVar16 + 0x24);
            uVar2 = *(undefined4 *)(iVar16 + 0x28);
          }
          else {
            puVar7 = (undefined4 *)(iVar16 * 0x10 + *(int *)(iVar13 + 0x10) + iVar13);
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
            puVar11[3] = puVar7[3];
            iVar16 = *(int *)(local_3c + 0xc) + iVar16 * 0xc;
            local_10 = *(undefined4 *)(iVar16 + local_3c);
            iVar16 = iVar16 + local_3c;
            local_c = *(undefined4 *)(iVar16 + 4);
            uVar2 = *(undefined4 *)(iVar16 + 8);
            puVar14[-2] = local_10;
            puVar14[-1] = local_c;
            iVar13 = local_3c;
            local_8 = uVar2;
          }
          *puVar14 = uVar2;
        }
        else {
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0x3f800000;
          puVar14[-2] = 0;
          puVar14[-1] = 0;
          *puVar14 = 0;
        }
        param_4[0x17] = param_4[0x17] + 1;
      }
      iVar12 = iVar12 + 1;
      puVar11 = puVar11 + 4;
      puVar14 = puVar14 + 3;
    } while (iVar12 < *(int *)(*param_4 + 0x9c));
  }
  if (local_2c == (int *)0x0) {
    if (pbVar15 == (byte *)0x0) {
      FUN_1002b9b0(param_4,local_50,local_4c,local_30,local_48,local_20,param_5,param_6,param_9,
                   0x3f800000);
      return;
    }
    while (iVar9 = local_30, iVar16 = local_34, bVar1 = *pbVar15, bVar1 != 0xff) {
      iVar6 = *(int *)(*(int *)(local_4c + 0x18) + (uint)bVar1 * 4);
      if (((-1 < iVar6) && ((*(uint *)(param_4[0xb] + iVar6 * 4) & param_9) != 0)) &&
         ((iVar13 = *(int *)(*(int *)(local_24 + 4) + iVar6 * 4), -1 < iVar13 &&
          (0.0 < *(float *)(param_7 + iVar13 * 4))))) {
        FUN_100271a0(local_54,local_44,(uint)bVar1 * 0xd8 + local_30,local_34,pbVar15,
                     param_6 + iVar6 * 4);
        FUN_1002a470(local_54,local_44,(uint)*pbVar15 * 0xd8 + iVar9,iVar16,pbVar15,
                     param_5 + iVar6 * 0xc);
        param_4[0x16] = param_4[0x16] + 1;
      }
      if ((*(short *)(pbVar15 + 2) == 0) ||
         (pbVar15 = pbVar15 + *(short *)(pbVar15 + 2), pbVar15 == (byte *)0x0)) break;
    }
    piVar4 = param_4;
    if (0.0 < local_40) {
      FUN_1002b9b0(param_4,local_50,local_4c,local_30,local_48,local_20,param_5,param_6,param_9,
                   local_40);
    }
    iVar16 = local_48;
    if (*(int *)(local_48 + 0x48) != 0) {
      uVar8 = FUN_10026c90();
      if (uVar8 == 0) {
        iVar9 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
        if (iVar9 != 0) {
          uVar8 = iVar9 + 0x13U & 0xfffffff0;
          *(int *)(uVar8 - 4) = iVar9;
        }
        if ((uVar8 & 0xf) != 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      param_4 = (int *)0x0;
      if (0 < *(int *)(iVar16 + 0x48)) {
        do {
          piVar10 = (int *)FUN_10164b80(param_4);
          if (piVar10 == (int *)0x0) break;
          iVar16 = *(int *)(*(int *)(local_4c + 0x18) + *piVar10 * 4);
          if ((((-1 < iVar16) &&
               (iVar9 = piVar4[0xb], (*(uint *)(iVar9 + iVar16 * 4) & param_9) != 0)) &&
              (iVar6 = *(int *)(*(int *)(local_4c + 0x18) + piVar10[1] * 4), -1 < iVar6)) &&
             ((*(uint *)(iVar9 + iVar6 * 4) & param_9) != 0)) {
            FUN_1002d610(piVar4,uVar8,&local_10,param_5,param_6,local_14,iVar16,iVar6,param_8,
                         local_1c,local_44);
          }
          param_4 = (int *)((int)param_4 + 1);
        } while ((int)param_4 < *(int *)(local_48 + 0x48));
      }
      FUN_10026c30(uVar8);
    }
  }
  else {
    iVar16 = 0;
    if (local_44 <= 0.0) {
      if (0 < *(int *)(local_50 + 0x9c)) {
        pbVar15 = local_38;
        do {
          iVar6 = *(int *)(*(int *)(local_4c + 0x18) + iVar16 * 4);
          if ((iVar6 < 0) || ((*(uint *)(param_4[0xb] + iVar6 * 4) & param_9) == 0)) {
            bVar1 = *pbVar15;
            if ((bVar1 & 8) == 0) {
              if ((bVar1 & 2) != 0) {
                local_58 = local_58 + 6;
              }
            }
            else {
              param_3 = param_3 + 6;
            }
            if ((bVar1 & 4) == 0) {
              if ((bVar1 & 1) == 0) {
                if ((bVar1 & 0x10) != 0) {
                  param_3 = param_3 + 0xc;
                }
              }
              else {
                local_58 = local_58 + 6;
              }
            }
            else {
              param_3 = param_3 + 6;
            }
          }
          else {
            FUN_1002a830(*pbVar15,&param_3,&local_58,puVar5 + iVar6 * 4,iVar9 + iVar6 * 0xc,0,0,0);
          }
          iVar16 = iVar16 + 1;
          pbVar15 = pbVar15 + 1;
        } while (iVar16 < *(int *)(local_50 + 0x9c));
        return;
      }
    }
    else if (0 < *(int *)(local_50 + 0x9c)) {
      pbVar15 = local_38;
      do {
        iVar9 = *(int *)(*(int *)(local_4c + 0x18) + iVar16 * 4);
        if ((iVar9 < 0) || ((*(uint *)(param_4[0xb] + iVar9 * 4) & param_9) == 0)) {
          bVar1 = *pbVar15;
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 2) != 0) {
              local_58 = local_58 + 6;
            }
          }
          else {
            param_3 = param_3 + 6;
          }
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 1) == 0) {
              if ((bVar1 & 0x10) != 0) {
                param_3 = param_3 + 0xc;
              }
            }
            else {
              local_58 = local_58 + 6;
            }
          }
          else {
            param_3 = param_3 + 6;
          }
        }
        else {
          FUN_1002a520(*pbVar15,local_44,&param_3,&local_58,iVar6,puVar5 + iVar9 * 4,
                       param_5 + iVar9 * 0xc,0,0,0);
        }
        iVar16 = iVar16 + 1;
        pbVar15 = pbVar15 + 1;
      } while (iVar16 < *(int *)(local_50 + 0x9c));
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1002e98e)

void __fastcall
FUN_1002e3a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,float param_7,uint param_8)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int *unaff_ESI;
  int *piVar7;
  float10 extraout_ST0;
  int local_48;
  float *local_44;
  uint local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  uint local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  float local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  unaff_ESI[0x18] = unaff_ESI[0x18] + 1;
  if (unaff_ESI[1] != 0) {
    FUN_1002dc80(unaff_ESI[1]);
    return;
  }
  puVar3 = (undefined4 *)FUN_101656c0(param_2);
  iVar4 = *unaff_ESI;
  local_34 = *(int *)(iVar4 + 0xa0) + iVar4;
  if (*(int *)(iVar4 + 400) != 0) {
    iVar4 = iVar4 + *(int *)(iVar4 + 400);
    iVar2 = *(int *)(iVar4 + 0x10);
    if (iVar2 != 0) {
      local_30 = iVar2 + iVar4;
      goto LAB_1002e41c;
    }
  }
  local_30 = 0;
LAB_1002e41c:
  local_14 = *(int *)((int)puVar3 + 0x10) + -1;
  local_18 = (float)local_14 * param_7;
  local_20 = puVar3;
  local_38 = FUN_10362b70();
  pbVar6 = (byte *)0x0;
  piVar7 = (int *)0x0;
  local_3c = (byte *)0x0;
  local_40 = 0;
  local_48 = 0;
  local_28 = (float)(extraout_ST0 - (float10)local_38);
  local_1c = 0;
  local_2c = 0.0;
  local_14 = local_38;
  if ((*(byte *)((int)puVar3 + 0xc) & 0x40) == 0) {
    local_3c = (byte *)FUN_10164840(&local_38,&local_2c);
  }
  else {
    piVar7 = (int *)FUN_10164840(&local_38,&local_2c);
    if (piVar7 != (int *)0x0) {
      local_1c = piVar7[2];
      local_40 = *piVar7 + (int)piVar7;
      pbVar6 = (byte *)(piVar7 + 6);
      local_48 = local_1c * local_38 + piVar7[1] + (int)piVar7;
    }
  }
  local_44 = (float *)(*(int *)(param_5 + 0x9c) + param_5);
  local_24 = CONCAT31(local_24._1_3_,(char)(*(uint *)((int)puVar3 + 0xc) >> 2)) & 0xffffff01;
  if (local_3c == (byte *)0x0) {
    if (piVar7 == (int *)0x0) {
      iVar4 = 0;
      if (0 < *(int *)(*unaff_ESI + 0x9c)) {
        puVar5 = (undefined4 *)(local_34 + 0x28);
        puVar3 = (undefined4 *)(param_3 + 8);
        param_4 = param_4 + 2;
        do {
          if ((0.0 < *local_44) && ((*(uint *)(unaff_ESI[0xb] + iVar4 * 4) & param_8) != 0)) {
            if ((char)local_24 == '\0') {
              param_4[-2] = puVar5[1];
              param_4[-1] = puVar5[2];
              *param_4 = puVar5[3];
              param_4[1] = puVar5[4];
              puVar3[-2] = puVar5[-2];
              puVar3[-1] = puVar5[-1];
              *puVar3 = *puVar5;
            }
            else {
              param_4[-2] = 0;
              param_4[-1] = 0;
              *param_4 = 0;
              param_4[1] = 0x3f800000;
              puVar3[-2] = 0;
              puVar3[-1] = 0;
              *puVar3 = 0;
            }
          }
          local_44 = local_44 + 1;
          iVar4 = iVar4 + 1;
          param_4 = param_4 + 4;
          puVar3 = puVar3 + 3;
          puVar5 = puVar5 + 0x36;
        } while (iVar4 < *(int *)(*unaff_ESI + 0x9c));
      }
      FUN_1002b9b0();
      return;
    }
  }
  else if (piVar7 == (int *)0x0) {
    local_40 = 0;
    if (0 < *(int *)(*unaff_ESI + 0x9c)) {
      puVar3 = (undefined4 *)(local_34 + 0x28);
      puVar5 = (undefined4 *)(param_3 + 8);
      do {
        if ((local_3c == (byte *)0x0) || (*local_3c != local_40)) {
          if ((0.0 < *local_44) && ((*(uint *)(unaff_ESI[0xb] + local_40 * 4) & param_8) != 0)) {
            if ((char)local_24 == '\0') {
              *param_4 = puVar3[1];
              param_4[1] = puVar3[2];
              param_4[2] = puVar3[3];
              param_4[3] = puVar3[4];
              puVar5[-2] = puVar3[-2];
              puVar5[-1] = puVar3[-1];
              *puVar5 = *puVar3;
            }
            else {
              *param_4 = 0;
              param_4[1] = 0;
              param_4[2] = 0;
              param_4[3] = 0x3f800000;
              puVar5[-2] = 0;
              puVar5[-1] = 0;
              *puVar5 = 0;
            }
            unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
          }
        }
        else {
          if ((0.0 < *local_44) && ((*(uint *)(unaff_ESI[0xb] + local_40 * 4) & param_8) != 0)) {
            FUN_100271a0(local_38,local_28,local_34,local_30,local_3c,param_4);
            FUN_1002a470(local_38,local_28,local_34,local_30,local_3c,puVar5 + -2);
            unaff_ESI[0x16] = unaff_ESI[0x16] + 1;
            unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
          }
          if (*(short *)(local_3c + 2) == 0) {
            local_3c = (byte *)0x0;
          }
          else {
            local_3c = local_3c + *(short *)(local_3c + 2);
          }
        }
        local_34 = local_34 + 0xd8;
        local_44 = local_44 + 1;
        local_40 = local_40 + 1;
        param_4 = param_4 + 4;
        puVar5 = puVar5 + 3;
        puVar3 = puVar3 + 0x36;
      } while ((int)local_40 < *(int *)(*unaff_ESI + 0x9c));
      puVar3 = local_20;
    }
    if (0.0 < local_2c) {
      FUN_1002b9b0();
    }
    if (*(int *)((int)puVar3 + 0x48) == 0) {
      return;
    }
    local_30 = FUN_10026c90();
    if (local_30 == 0) {
      iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
      if (iVar4 == 0) {
        local_30 = 0;
      }
      else {
        local_30 = iVar4 + 0x13U & 0xfffffff0;
        *(int *)(local_30 - 4) = iVar4;
      }
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_20 = (undefined4 *)0x0;
    if (0 < *(int *)((int)puVar3 + 0x48)) {
      do {
        piVar7 = (int *)FUN_10164b80(local_20);
        if (piVar7 == (int *)0x0) break;
        if (((*(uint *)(unaff_ESI[0xb] + *piVar7 * 4) & param_8) != 0) &&
           ((*(uint *)(unaff_ESI[0xb] + piVar7[1] * 4) & param_8) != 0)) {
          FUN_1002d610();
        }
        local_20 = (undefined4 *)((int)local_20 + 1);
      } while ((int)local_20 < *(int *)((int)puVar3 + 0x48));
    }
    FUN_10026c30(local_30);
    return;
  }
  iVar4 = 0;
  if (local_28 <= 0.0) {
    if (0 < *(int *)(*unaff_ESI + 0x9c)) {
      local_20 = param_4;
      do {
        if ((*local_44 <= 0.0) || ((*(uint *)(unaff_ESI[0xb] + iVar4 * 4) & param_8) == 0)) {
          bVar1 = *pbVar6;
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 2) != 0) {
              local_40 = local_40 + 6;
            }
          }
          else {
            local_48 = local_48 + 6;
          }
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 1) == 0) {
              if ((bVar1 & 0x10) != 0) {
                local_48 = local_48 + 0xc;
              }
            }
            else {
              local_40 = local_40 + 6;
            }
          }
          else {
            local_48 = local_48 + 6;
          }
        }
        else {
          FUN_1002a830(*pbVar6,&local_48,&local_40,local_20,param_3,local_24,local_30,iVar4);
        }
        local_20 = local_20 + 4;
        local_44 = local_44 + 1;
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 0xc;
        pbVar6 = pbVar6 + 1;
      } while (iVar4 < *(int *)(*unaff_ESI + 0x9c));
      return;
    }
  }
  else if (0 < *(int *)(*unaff_ESI + 0x9c)) {
    local_20 = param_4;
    iVar4 = 0;
    do {
      if ((*local_44 <= 0.0) || ((*(uint *)(unaff_ESI[0xb] + iVar4 * 4) & param_8) == 0)) {
        bVar1 = *pbVar6;
        if ((bVar1 & 8) == 0) {
          if ((bVar1 & 2) != 0) {
            local_40 = local_40 + 6;
          }
        }
        else {
          local_48 = local_48 + 6;
        }
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 1) == 0) {
            if ((bVar1 & 0x10) != 0) {
              local_48 = local_48 + 0xc;
            }
          }
          else {
            local_40 = local_40 + 6;
          }
        }
        else {
          local_48 = local_48 + 6;
        }
      }
      else {
        FUN_1002a520(*pbVar6,local_28,&local_48,&local_40,local_1c,local_20,param_3,local_24,
                     local_30,iVar4);
      }
      local_20 = local_20 + 4;
      local_44 = local_44 + 1;
      iVar4 = iVar4 + 1;
      param_3 = param_3 + 0xc;
      pbVar6 = pbVar6 + 1;
    } while (iVar4 < *(int *)(*unaff_ESI + 0x9c));
    return;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1002eaf9)
// WARNING: Removing unreachable block (ram,0x1002eb50)
// WARNING: Removing unreachable block (ram,0x1002eaa2)

void FUN_1002ea40(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7,float param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint uStack_158;
  uint local_154;
  uint uStack_150;
  uint uStack_14c;
  float *pfStack_144;
  int iStack_140;
  int *piStack_13c;
  float fStack_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  undefined1 local_100 [48];
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  FUN_1034af10(local_100);
  local_154 = FUN_10026c90();
  iVar7 = 0;
  if (local_154 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
    if (iVar3 == 0) {
      local_154 = 0;
    }
    else {
      local_154 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(local_154 - 4) = iVar3;
    }
  }
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  uStack_150 = FUN_10026c90();
  if (uStack_150 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
    if (iVar3 == 0) {
      uStack_150 = 0;
    }
    else {
      uStack_150 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uStack_150 - 4) = iVar3;
    }
  }
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_158 = FUN_10026c90();
  if (uStack_158 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
    if (iVar3 == 0) {
      uStack_158 = 0;
    }
    else {
      uStack_158 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uStack_158 - 4) = iVar3;
    }
  }
  iVar3 = param_1[1];
  iStack_140 = 0;
  if (iVar3 != 0) {
    iStack_140 = *(int *)(*(int *)(iVar3 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar3 + 0x58);
  }
  iVar3 = *param_1;
  if (0 < *(int *)(iVar3 + 0x9c)) {
    pfStack_144 = param_7;
    iVar6 = (int)param_7 - param_3;
    piStack_13c = (int *)(*(int *)(iVar3 + 0xa0) + iVar3 + 4);
    iStack_104 = param_6 - (int)param_2;
    iStack_108 = uStack_150 - local_154;
    pfVar8 = (float *)(param_3 + 8);
    iStack_10c = local_154 - uStack_158;
    puVar5 = param_2;
    uStack_14c = uStack_158;
    do {
      if ((*(uint *)(param_1[0xb] + iVar7 * 4) & param_9) != 0) {
        iVar3 = *piStack_13c;
        if (iStack_140 == 0) {
          fStack_134 = *(float *)(*(int *)(param_4 + 0x9c) + iVar7 * 4 + param_4) * param_8;
          if (iVar3 != -1) {
            iVar4 = *(int *)(param_4 + 0x9c) + iVar3 * 4;
LAB_1002ec64:
            if ((*(float *)(iVar4 + param_4) * param_8 == 1.0) && (fStack_134 == 1.0)) {
              pfVar8[-2] = *pfStack_144;
              pfVar8[-1] = *(float *)(iVar6 + -4 + (int)pfVar8);
              *pfVar8 = *(float *)(iVar6 + (int)pfVar8);
              *puVar5 = *(undefined4 *)((int)puVar5 + iStack_104);
              puVar5[1] = *(undefined4 *)((int)puVar5 + iStack_104 + 4);
              puVar5[2] = *(undefined4 *)((int)puVar5 + iStack_104 + 8);
              puVar5[3] = *(undefined4 *)((int)puVar5 + iStack_104 + 0xc);
              goto LAB_1002ee81;
            }
          }
        }
        else {
          iVar4 = *(int *)(*(int *)(iStack_140 + 4) + iVar7 * 4);
          if (iVar4 < 0) goto LAB_1002ee81;
          fStack_134 = *(float *)(*(int *)(param_4 + 0x9c) + iVar4 * 4 + param_4) * param_8;
          if (iVar3 != -1) {
            iVar4 = *(int *)(param_4 + 0x9c) + *(int *)(*(int *)(iStack_140 + 4) + iVar3 * 4) * 4;
            goto LAB_1002ec64;
          }
        }
        if (0.0 < fStack_134) {
          FUN_1002d400(param_1,local_100,param_3,param_2,iVar7,uStack_150,&uStack_11c);
          FUN_1002d400(param_1,local_100,param_7,param_6,iVar7,local_154,&local_12c);
          iVar4 = uStack_14c + iStack_10c;
          FUN_1034d4d0(iVar4 + iStack_108,auStack_9c,auStack_d0);
          FUN_1034d4d0(iVar4,auStack_ac,auStack_7c);
          FUN_1034db10(auStack_9c,auStack_ac,fStack_134,auStack_8c);
          FUN_1034dc60(auStack_8c,auStack_b8);
          FUN_1034dff0(auStack_b8,auStack_d0,uStack_14c);
          if (iVar3 == -1) {
            FUN_1034d4d0(uStack_14c,puVar5,auStack_c4);
          }
          else {
            FUN_1034d6c0(iVar3 * 0x30 + uStack_158,auStack_70);
            FUN_1034a820(auStack_70,uStack_14c,auStack_40);
            FUN_1034d4d0(auStack_40,puVar5,auStack_c4);
            fVar1 = *(float *)(iVar6 + -4 + (int)pfVar8);
            fVar2 = *(float *)(iVar6 + (int)pfVar8);
            pfVar8[-2] = pfVar8[-2] + (*pfStack_144 - pfVar8[-2]) * fStack_134;
            pfVar8[-1] = pfVar8[-1] + (fVar1 - pfVar8[-1]) * fStack_134;
            *pfVar8 = fStack_134 * (fVar2 - *pfVar8) + *pfVar8;
          }
        }
      }
LAB_1002ee81:
      piStack_13c = piStack_13c + 0x36;
      uStack_14c = uStack_14c + 0x30;
      pfStack_144 = pfStack_144 + 3;
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 4;
      pfVar8 = pfVar8 + 3;
    } while (iVar7 < *(int *)(*param_1 + 0x9c));
  }
  FUN_10026c30(local_154);
  FUN_10026c30(uStack_150);
  FUN_10026c30(uStack_158);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1002eef0(int *param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
                 float *param_7,float param_8,uint param_9)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  float *pfVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  undefined1 auVar37 [16];
  float fVar40;
  uint uVar41;
  uint uVar45;
  uint uVar46;
  float fVar47;
  uint uVar48;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  uint uVar56;
  float fVar57;
  undefined1 auVar54 [16];
  uint uVar58;
  float fVar59;
  uint uVar60;
  undefined1 auVar55 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int aiStack_514 [4];
  int *piStack_504;
  int aiStack_500 [4];
  float *apfStack_4f0 [2];
  float local_4e8;
  undefined4 uStack_4e4;
  float local_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float local_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float local_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float local_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float local_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float local_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
