  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0xa68] = 0;
  (*pcVar1)();
  piVar4 = param_1 + 0x144;
  iVar2 = 6;
  do {
    (**(code **)(*piVar4 + 0x19c))();
    piVar4 = piVar4 + 0x14e;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



undefined4 __thiscall FUN_1007e470(undefined4 param_1,byte param_2)

{
  FUN_1007e1b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1007e4d0(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)FUN_10173660();
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_c = *pfVar2 - *pfVar1;
  fStack_8 = pfVar2[1] - pfVar1[1];
  fStack_4 = pfVar2[2] - pfVar1[2];
  (*(code *)PTR_FUN_104d4da8)();
  param_1 = param_1 + 0x15a;
  iVar3 = 6;
  do {
    if (0.0 < (float)param_1[0x127]) {
      uStack_d = *(undefined1 *)((int)param_1 + 3);
      uStack_10 = 0xff;
      uStack_f = 0xff;
      uStack_e = 0xff;
      FUN_10016070(&uStack_10);
      FUN_101518a0(0xff,0);
    }
    FUN_100440d0();
    param_1 = param_1 + 0x14e;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __fastcall FUN_1007e580(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  float local_14;
  float afStack_10 [4];
  
  *(undefined4 *)(param_1 + 0x29a4) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x29a8) = 0;
  local_14 = 0.0;
  *(undefined4 *)(param_1 + 0x29ac) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x29b0) = 0;
  do {
    fVar1 = local_14;
    afStack_10[1] = 0.0;
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
    afStack_10[0] = (float)fVar6;
    afStack_10[1] = 0.0;
    iVar5 = (int)fVar1 * 0x538 + param_1;
    FUN_102bbcf0(&local_14,iVar5 + 0xa38);
    if (((uint)fVar1 & 1) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x4dc);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x4d8);
    }
    uVar2 = (**(code **)(*DAT_104f31b8 + 4))(uVar3);
    uVar2 = (**(code **)(*DAT_104f31b8 + 0x20))(uVar2);
    thunk_FUN_10047a90(uVar3);
    uVar3 = FUN_10040cc0();
    FUN_10040ce0(uVar3);
    (**(code **)(*DAT_104f31d8 + 8))(0,uVar2);
    FUN_10013060(afStack_10 + -6);
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0xf,0x14);
    afStack_10[0] = (float)iVar4;
    FUN_10013060(afStack_10);
    FUN_101518d0(*(undefined4 *)(param_1 + 0x4c8),0);
    FUN_100412e0(7,0);
    *(undefined1 *)(iVar5 + 0x564) = 0;
    uStack_18 = 0xff;
    uStack_17 = 0xff;
    uStack_16 = 0xff;
    uStack_15 = 0xff;
    FUN_10016070(&uStack_18);
    FUN_101518a0(0xff,0);
    *(undefined4 *)(iVar5 + 0x560) = 0xffffffff;
    if (local_14 == 0.0) {
      *(undefined4 *)(param_1 + 0x2460) = 0x3f800000;
    }
    else {
      *(float *)(param_1 + 0x2460 + (int)local_14 * 4) = 1.0 - (float)(int)local_14 * 0.16666667;
    }
    local_14 = (float)((int)local_14 + 1);
  } while ((int)local_14 < 6);
  thunk_FUN_10047a90(*(undefined4 *)(param_1 + 0x4e0));
  uVar3 = FUN_10040cc0();
  FUN_10040ce0(uVar3);
  FUN_101518d0(*(undefined4 *)(param_1 + 0x4c8),0);
  FUN_100412e0(5,0);
  *(undefined1 *)(param_1 + 0x24cc) = 0;
  local_14 = -NAN;
  FUN_10016070(&local_14);
  FUN_101518a0(0xff,0);
  *(undefined4 *)(param_1 + 0x29a0) = *(undefined4 *)(param_1 + 0x4c8);
  *(undefined4 *)(param_1 + 0x24c8) = 0xffffffff;
  FUN_100424e0(1);
  iVar5 = 6;
  do {
    FUN_100424e0(1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_1007e830(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float local_4;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  pfVar7 = (float *)(param_1 + 0x9f4);
  iVar6 = 6;
  do {
    local_4 = pfVar7[-1] * fVar1 + *pfVar7;
    FUN_10013060(&local_4);
    iVar5 = *DAT_104f31b8;
    uVar4 = (**(code **)((int)pfVar7[-0x138] + 0x28))();
    local_4 = (float)(**(code **)(iVar5 + 0x20))(uVar4);
    fVar3 = (float)(int)local_4;
    fVar2 = *pfVar7;
    if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
      iVar5 = FUN_10323720();
      local_4 = *pfVar7 - (float)iVar5;
      FUN_10013060(&local_4);
    }
    pfVar7 = pfVar7 + 0x14e;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



void __fastcall FUN_1007e8e0(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_1007e130();
  FUN_1007e830();
  FUN_1007e210();
  if (0.1 < (float)param_1[0x139]) {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
    while ((float)param_1[0xa6c] <= fVar1) {
      fVar1 = fVar1 - (float)param_1[0xa6c];
      param_1[0xa6c] = param_1[0xa6b];
      piVar3 = (int *)FUN_100a23f0(0);
      if ((piVar3 != (int *)0x0) &&
         (iVar4 = (*(code *)**(undefined4 **)PTR_DAT_104abbfc)("PlasmaGlowFade"), -1 < iVar4)) {
        iVar2 = *DAT_104f31a4;
        uVar5 = (**(code **)(*param_1 + 0x28))(0,0);
        uVar5 = (**(code **)(*piVar3 + 0x2c))(uVar5);
        uVar5 = (**(code **)(*piVar3 + 0x28))(uVar5);
        uVar5 = (**(code **)(piVar3[1] + 0x28))(uVar5);
        (**(code **)(iVar2 + 4))(iVar4,0,uVar5);
      }
    }
    param_1[0xa6c] = (int)((float)param_1[0xa6c] - fVar1);
  }
  return;
}



void __fastcall FUN_1007e9e0(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if ((*(byte *)(param_1 + 0x4d4) & 1) != 0) {
    FUN_1007e8e0();
    FUN_1007e4d0();
    fVar1 = *(float *)(param_1 + 0x4e4);
    fVar2 = *(float *)(param_1 + 0x29a0);
    *(undefined4 *)(param_1 + 0x29a0) = *(undefined4 *)(param_1 + 0x4e4);
    fVar3 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)2000.0);
    fVar4 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)10000.0);
    fVar5 = (float10)fcos((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)8000.0);
    fVar3 = (float10)*(float *)(param_1 + 0x4e4) * (float10)1.5 +
            ((fVar4 + fVar3 * (float10)0.5) - fVar5 * (float10)0.5) * (float10)0.1;
    if (fVar3 < (float10)1e-07) {
      fVar3 = (float10)1e-07;
    }
    FUN_101518d0((float)fVar3,0);
    fVar3 = (float10)FUN_10040cd0(2);
    FUN_10040d40(2,(float)((float10)(fVar1 - fVar2) * (float10)32.0 + fVar3));
  }
  return;
}



void FUN_1007eac0(int param_1)

{
  FUN_100497e0(param_1);
  if (param_1 == 0) {
    FUN_1007e580();
  }
  return;
}



undefined4 * __thiscall FUN_1007eae0(undefined4 *param_1,byte param_2)

{
  *param_1 = IGameResources::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_1007eb00(void)

{
  return &PTR_LAB_104a9398;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007eb10(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *apuStack_84 [5];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104ecdc0 & 1) == 0) {
    _DAT_104ecdc0 = _DAT_104ecdc0 | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104ecbe0;
    uStack_60 = 0x1007eb40;
    FUN_100c78d0();
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 4;
    uStack_6c = 0x550;
    apuStack_84[4] = local_3c;
    pcStack_70 = "m_iPing[0]";
    apuStack_84[3] = (undefined1 *)0x1007eb5a;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecc1c,"m_iPing",0x550,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iScore[0]",0x5d4,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecc58,"m_iScore",0x5d4,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iDeaths[0]",0x658,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecc94,"m_iDeaths",0x658,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_bConnected[0]",0x6dc,1,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104eccd0,"m_bConnected",0x6dc,1,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeam[0]",0x700,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecd0c,"m_iTeam",0x700,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_bAlive[0]",0x784,1,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecd48,"m_bAlive",0x784,1,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iHealth[0]",0x7a8,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104ecd84,"m_iHealth",0x7a8,4,0x21);
  }
  pcStack_48 = "DT_PlayerResource";
  uStack_4c = 7;
  puStack_50 = &DAT_104ecc1c;
  uStack_54 = 0x1007ed51;
  FUN_100c7610();
  return 1;
}



undefined * FUN_1007ed60(void)

{
  return &DAT_104a9380;
}



int FUN_1007ed70(void)

{
  if (DAT_104ecbc0 == 0) {
    return 0;
  }
  return DAT_104ecbc0 + 0x4c8;
}



void __fastcall FUN_1007ed90(undefined4 *param_1)

{
  *param_1 = C_PlayerResource::vftable;
  param_1[1] = C_PlayerResource::vftable;
  param_1[2] = C_PlayerResource::vftable;
  param_1[3] = C_PlayerResource::vftable;
  param_1[0x132] = C_PlayerResource::vftable;
  DAT_104ecbc0 = 0;
  param_1[0x132] = IGameResources::vftable;
  FUN_10049ab0();
  return;
}



void __thiscall FUN_1007edd0(int param_1,int param_2)

{
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.2);
  }
  return;
}



void __thiscall FUN_1007ee10(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_82 [130];
  
  if (0x1f < param_2 - 1U) {
    Error("UpdatePlayerName with bogus slot %d\n",param_2);
    return;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x4c8) + 0x10))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_104f319c + 0x20))(param_2,auStack_82 + -6);
    if (cVar1 != '\0') {
      uVar2 = FUN_100dd5c0(auStack_82 + -6);
      *(undefined4 *)(param_1 + 0x4cc + param_2 * 4) = uVar2;
      return;
    }
  }
  uVar2 = FUN_100dd5c0("unconnected");
  *(undefined4 *)(param_1 + 0x4cc + param_2 * 4) = uVar2;
  return;
}



void __fastcall FUN_1007eeb0(int param_1)

{
  int iVar1;
  
  FUN_10245e20();
  iVar1 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      FUN_1007ee10(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.2);
  return;
}



undefined1 __thiscall FUN_1007ef10(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 700 + param_1);
}



undefined4 __thiscall FUN_1007ef20(int param_1,int param_2)

{
  if (param_2 - 1U < 0x20) {
    return *(undefined4 *)(param_1 + 0x238 + param_2 * 4);
  }
  return 0;
}



char * FUN_1007ef40(undefined4 param_1)

{
  int *piVar1;
  char *pcVar2;
  
  piVar1 = (int *)FUN_100917e0(param_1);
  if (piVar1 == (int *)0x0) {
    return "Unknown";
  }
  pcVar2 = (char *)(**(code **)(*piVar1 + 0x274))();
  return pcVar2;
}



void FUN_1007ef70(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_100917e0(param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x278))();
  return;
}



undefined4 FUN_1007efa0(void)

{
  return 0x29a;
}



bool FUN_1007efb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return param_1 == iVar1;
}



uint __thiscall FUN_1007efe0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_82 [95];
  uint uStack_23;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c8) + 0x10))(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar2 = (**(code **)(*DAT_104f319c + 0x20))(param_2,auStack_82 + -6);
  return CONCAT31((int3)((uint)uVar2 >> 8),-((char)uVar2 != '\0')) & uStack_23;
}



uint __thiscall FUN_1007f040(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_82 [94];
  uint uStack_24;
  
  uVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar2 = (**(code **)(*DAT_104f319c + 0x20))(param_2,auStack_82 + -6);
  return CONCAT31((int3)((uint)uVar2 >> 8),-((char)uVar2 != '\0')) & uStack_24;
}



int __thiscall FUN_1007f090(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return param_1[param_2 + 0x22];
}



int __thiscall FUN_1007f0c0(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return param_1[param_2 + 0x43];
}



int __thiscall FUN_1007f0f0(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return param_1[param_2 + 100];
}



int __thiscall FUN_1007f120(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return param_1[param_2 + 0xb8];
}



undefined1 __thiscall FUN_1007f150(int param_1,int param_2)

{
  if (param_2 - 1U < 0x20) {
    return *(undefined1 *)(param_2 + 0x214 + param_1);
  }
  return 0;
}



void FUN_1007f170(void)

{
  FUN_1007f180();
  return;
}



undefined4 * __thiscall FUN_1007f180(undefined4 *param_1,byte param_2)

{
  *param_1 = C_PlayerResource::vftable;
  param_1[1] = C_PlayerResource::vftable;
  param_1[2] = C_PlayerResource::vftable;
  param_1[3] = C_PlayerResource::vftable;
  param_1[0x132] = C_PlayerResource::vftable;
  DAT_104ecbc0 = 0;
  param_1[0x132] = IGameResources::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



char * __thiscall FUN_1007f1e0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (0x1f < param_2 - 1U) {
    return "ERRORNAME";
  }
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return "unconnected";
  }
  if ((char *)param_1[param_2 + 1] != (char *)0x0) {
    iVar2 = __stricmp((char *)param_1[param_2 + 1],"unconnected");
    if (iVar2 != 0) goto LAB_1007f22c;
  }
  FUN_1007ee10(param_2);
LAB_1007f22c:
  return (char *)param_1[param_2 + 1];
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_1007f240(int param_1,uint param_2)

{
  if (param_2 < 0x20) {
    return (undefined *)(param_1 + 0x364 + param_2 * 4);
  }
  if ((_DAT_104ecdc8 & 1) == 0) {
    _DAT_104ecdc8 = _DAT_104ecdc8 | 1;
    _DAT_104ecdc4 = 0;
  }
  return &DAT_104ecdc4;
}



undefined4 * __fastcall FUN_1007f280(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_10049070();
  param_1[0x132] = IGameResources::vftable;
  puVar4 = param_1 + 0x20b;
  *param_1 = C_PlayerResource::vftable;
  param_1[1] = C_PlayerResource::vftable;
  param_1[2] = C_PlayerResource::vftable;
  param_1[3] = C_PlayerResource::vftable;
  param_1[0x132] = C_PlayerResource::vftable;
  *puVar4 = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  param_1[0x212] = 0;
  param_1[0x213] = 0;
  param_1[0x214] = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x217] = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = 0;
  param_1[0x21c] = 0;
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x21f] = 0;
  param_1[0x220] = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  puVar2 = param_1 + 0x133;
  iVar3 = 0x21;
  do {
    uVar1 = FUN_100dd5c0("unconnected");
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  _memset(param_1 + 0x154,0,0x84);
  _memset(param_1 + 0x175,0,0x84);
  _memset(param_1 + 0x196,0,0x84);
  param_1[0x1b7] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1be] = 0;
  *(undefined1 *)(param_1 + 0x1bf) = 0;
  _memset(param_1 + 0x1c0,0,0x84);
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e7] = 0;
  param_1[0x1e8] = 0;
  *(undefined1 *)(param_1 + 0x1e9) = 0;
  _memset(param_1 + 0x1ea,0,0x84);
  iVar3 = 0x20;
  do {
    *puVar4 = 0xffcccccc;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_104ecbc0 = param_1;
  return param_1;
}



undefined ** FUN_1007f6a0(void)

{
  return &PTR_LAB_104a95e8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007f6b0(void)

{
  if ((_DAT_104ed068 & 1) == 0) {
    _DAT_104ed068 = _DAT_104ed068 | 1;
    FUN_100c78d0(&DAT_104ece10,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ece4c,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_10144f50(&DAT_104ece88,"m_bActive",0x7d8,1);
    FUN_10144f80(&DAT_104ecec4,"m_flStartTime",0x7dc,4);
    FUN_100c76e0(&DAT_104ecf00,"m_iszCommentaryFile",0x7e0,0x104,0,&LAB_100c7830);
    FUN_100c76e0(&DAT_104ecf3c,"m_iszCommentaryFileNoHDR",0x8e4,0x104,0,&LAB_100c7830);
    FUN_100c76e0(&DAT_104ecf78,"m_iszSpeakers",0x9e8,0x100,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104ecfb4,"m_iNodeNumber",0xae8,4,0,0);
    FUN_100c78d0(&DAT_104ecff0,"m_iNodeNumberMax",0xaec,4,0,0);
    FUN_10144f20(&DAT_104ed02c,"m_hViewPosition",0xaf4,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104ece4c,9,"DT_PointCommentaryNode");
  return 1;
}



undefined * FUN_1007f800(void)

{
  return &DAT_104a95d0;
}



void __thiscall FUN_1007f810(int param_1,undefined4 param_2)

{
  FUN_1002feb0(param_2);
  *(undefined1 *)(param_1 + 0x7d1) = *(undefined1 *)(param_1 + 2000);
  return;
}



undefined1 FUN_1007f830(void)

{
  undefined1 uVar1;
  
  if (DAT_104ecdcc == '\0') {
    return 0;
  }
  uVar1 = FUN_10034240();
  return uVar1;
}



void __thiscall FUN_1007f850(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  if (*(char *)((int)param_1 + 0x3cd) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1[0xf5]);
  }
  return;
}



void FUN_1007f880(void)

{
  FUN_10283a30("vgui/hud/icon_commentary","VGUI textures",1);
  return;
}



bool FUN_1007f8a0(void)

{
  return 0 < DAT_104ecddc;
}



bool __thiscall FUN_1007f8b0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x104);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return param_2 == 0;
  }
  return param_2 == *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __fastcall FUN_1007f970(int param_1)

{
  short sVar1;
  uint uVar2;
  float fVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  char *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char *pcStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_20;
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  fVar3 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0xd8)) /
          (*(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0xd8));
  if (fVar3 <= 1.0) {
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  uVar2 = *(uint *)(param_1 + 0xd0);
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    if (*(char *)(param_1 + 0x364) == '\0') {
      *(undefined1 *)(param_1 + 0x364) = 1;
      piVar5 = (int *)FUN_101c1910();
      (**(code **)(*piVar5 + 0x24))();
      FUN_102e30a0();
      FUN_100e1720();
      piVar5 = (int *)FUN_100e1ff0();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x20))();
      }
    }
  }
  else if (((1.0 <= fVar3) && (uVar2 = *(uint *)(param_1 + 0xd0), uVar2 != 0xffffffff)) &&
          ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc &&
           (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)))) {
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
    piVar5 = (int *)FUN_101c1910();
    (**(code **)(*piVar5 + 0x24))();
    FUN_102e30a0();
    (**(code **)(*DAT_104f319c + 0x18))();
  }
  if (*(char *)(param_1 + 0xd4) != '\0') {
    puStack_34 = local_10;
    puStack_38 = local_18;
    puStack_3c = local_c;
    puStack_40 = local_8;
    iStack_44 = 0x1007facc;
    FUN_102d0180();
    iVar8 = *(int *)(param_1 + 0x368);
    iVar12 = *(int *)(param_1 + 0x370);
    puStack_34 = (undefined1 *)0x1007faee;
    uVar4 = FUN_102d04e0();
    uStack_20 = CONCAT13(uVar4,0xaaff);
    puStack_34 = (undefined1 *)uStack_20;
    puStack_38 = (undefined1 *)0x1007fb04;
    (**(code **)(*DAT_105831a8 + 0x28))();
    puStack_38 = (undefined1 *)(*(int *)(param_1 + 0x378) + iVar12);
    puStack_3c = (undefined1 *)(*(int *)(param_1 + 0x380) + iVar8);
    uStack_48 = 0x1007fb25;
    iStack_44 = iVar8;
    puStack_40 = (undefined1 *)iVar12;
    (**(code **)(*DAT_105831a8 + 0x38))();
    uStack_48 = uStack_20;
    iStack_4c = 0x1007fb33;
    (**(code **)(*DAT_105831a8 + 0x28))();
    iVar11 = *DAT_105831a8;
    iStack_4c = *(int *)(param_1 + 0x378) + -2 + iVar12;
    iStack_50 = 0x1007fb54;
    iVar6 = FUN_10323720();
    iStack_50 = iVar6 + -2 + iVar8;
    iStack_54 = iVar12 + 2;
    iStack_58 = iVar8 + 2;
    pcStack_5c = (char *)0x1007fb6c;
    (**(code **)(iVar11 + 0x30))();
    pcStack_5c = "ClientScheme";
    uStack_60 = 0x1007fb7e;
    uVar7 = (**(code **)(*DAT_105831b8 + 0x14))();
    uStack_64 = 0x1007fb8e;
    uStack_60 = uVar7;
    piVar5 = (int *)(**(code **)(*DAT_105831b8 + 0x20))();
    uStack_64 = 0;
    pcStack_68 = "CommentaryDefault";
    iVar8 = (**(code **)(*piVar5 + 0xc))();
    if (iVar8 == 0) {
      piVar5 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(uVar7);
      iVar8 = (**(code **)(*piVar5 + 0xc))("Default",0);
    }
    (**(code **)(*DAT_105831a8 + 0x44))(iVar8);
    (**(code **)(*DAT_105831a8 + 0x48))(pcStack_5c);
    iVar12 = *(int *)(param_1 + 0x388);
    (**(code **)(*DAT_105831a8 + 0x50))(iVar12,*(undefined4 *)(param_1 + 0x390));
    psVar9 = (short *)(param_1 + 0xe0);
    do {
      sVar1 = *psVar9;
      psVar9 = psVar9 + 1;
    } while (sVar1 != 0);
    iVar11 = 0;
    (**(code **)(*DAT_105831a8 + 0x58))
              ((short *)(param_1 + 0xe0),(int)psVar9 - (param_1 + 0xe2) >> 1,0);
    psVar9 = (short *)(param_1 + 0x2e0);
    (**(code **)(*DAT_105831a8 + 0x120))(iVar8,psVar9,&pcStack_68,&iStack_58);
    (**(code **)(*DAT_105831a8 + 0x50))
              ((iVar11 - *(int *)(param_1 + 0x398)) - iVar12,*(undefined4 *)(param_1 + 0x3a0));
    psVar10 = psVar9;
    do {
      sVar1 = *psVar10;
      psVar10 = psVar10 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(psVar9,(int)psVar10 - (param_1 + 0x2e2) >> 1,0);
    piVar5 = DAT_105831a8;
    uVar7 = 0xaaff;
    uVar4 = FUN_102d04e0();
    (**(code **)(*piVar5 + 0x28))(CONCAT13(uVar4,(int3)uVar7));
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x3c8));
    (**(code **)(*DAT_105831a8 + 0x88))
              (*(undefined4 *)(param_1 + 0x3a8),*(undefined4 *)(param_1 + 0x3b0),
               *(undefined4 *)(param_1 + 0x3b8),*(undefined4 *)(param_1 + 0x3c0));
  }
  return;
}



undefined4 __fastcall FUN_1007fd20(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x104);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    return 1;
  }
  iVar2 = FUN_102d04e0();
  if (iVar2 < 1) {
    return 0;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1007fd70(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6,float param_7)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_retaddr;
  char *pcVar6;
  undefined4 uStack_50;
  float fStack_8;
  undefined4 uStack_4;
  
  fVar1 = param_7 - param_6;
  if (!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) {
    return;
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  }
  else {
    uStack_50 = 0x1007fd9e;
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    *(undefined4 *)(param_1 + 0x104) = *puVar3;
  }
  *(undefined1 *)(param_1 + 0x398) = 0;
  *(float *)(param_1 + 0x10c) = param_6;
  uStack_50 = 0x200;
  *(float *)(param_1 + 0x110) = param_7;
  (**(code **)(*DAT_105831b4 + 0xc))(param_3,param_1 + 0x114);
  FUN_102c6a70("closecaption");
  cVar2 = FUN_102c6740();
  if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x108) = 1;
  }
  else {
    cVar2 = FUN_10002a10();
    if (cVar2 == '\0') {
      iVar4 = 0;
      if ((_DAT_10510e64 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_10510e6c) != 0) {
        *(undefined1 *)(param_1 + 0x108) = 1;
        goto LAB_1007fe5e;
      }
    }
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
LAB_1007fe5e:
  (**(code **)(*(int *)(param_1 + 0x34) + 0x108))(*(undefined1 *)(param_1 + 0x108));
  FUN_102c5470(&uStack_50,0x40,"%d \\ %d",uStack_4,unaff_retaddr);
  (**(code **)(*DAT_105831b4 + 0xc))(&uStack_50,param_1 + 0x314,0x80);
  if (1.0 <= ABS(fStack_8 - *(float *)(PTR_DAT_104aa844 + 0xc))) {
    FUN_102d04d0(0xff);
    return;
  }
  piVar5 = (int *)FUN_101c1910();
  pcVar6 = "ShowCommentary";
  (**(code **)(*piVar5 + 0x24))("ShowCommentary");
  FUN_102e30a0(pcVar6);
  return;
}



bool FUN_1007ff10(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float unaff_ESI;
  undefined4 local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [76];
  int iStack_c;
  
  (**(code **)(*param_1 + 0x230))(&local_78);
  uVar1 = (**(code **)(*param_1 + 0x234))(&fStack_70);
  FUN_102bbcf0(uVar1);
  fStack_64 = unaff_ESI + fStack_70 * 56755.84;
  DAT_104ecdcc = 1;
  fStack_60 = local_78 + fStack_6c * 56755.84;
  fStack_5c = fStack_68 * 56755.84 + fStack_74;
  FUN_100114f0(auStack_58 + -0x24,&fStack_64,0x200400b,param_1,0,auStack_58);
  DAT_104ecdcc = 0;
  if (iStack_c == 0) {
    return false;
  }
  iVar2 = ___RTDynamicCast(iStack_c,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_PointCommentaryNode::RTTI_Type_Descriptor,0);
  return iVar2 != 0;
}



void __fastcall FUN_1007ffe0(int param_1)

{
  FUN_102d04d0(0);
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  return;
}



undefined4 FUN_10080000(int param_1)

{
  char cVar1;
  
  if ((DAT_104ecddc < 1) || ((*(uint *)(param_1 + 0x1004) & 0x20) == 0)) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x1004) & 0x800) == 0) && (cVar1 = FUN_1007ff10(param_1), cVar1 == '\0')
     ) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_10080040(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x18);
    _memmove((void *)((int)_Src + 0x18),_Src,iVar2 * 0x18);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    puVar1[3] = param_3[3];
    puVar1[4] = param_3[4];
    puVar1[5] = param_3[5];
  }
  return param_2;
}



void __fastcall FUN_100800d0(int *param_1)

{
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *local_4;
  
  if (param_1 == (int *)0x0) {
    local_4 = (int *)0xffffffff;
  }
  else {
    local_4 = param_1;
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    local_4 = (int *)*puVar1;
  }
  iVar2 = FUN_1001a970(&local_4);
  if (iVar2 != -1) {
    iVar4 = (DAT_104ecddc - iVar2) + -1;
    if (0 < iVar4) {
      _Dst = (void *)(DAT_104ecdd0 + iVar2 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar4 * 4);
    }
    DAT_104ecddc = DAT_104ecddc + -1;
  }
  if (DAT_104ecddc == 0) {
    pcVar5 = "commentary";
    FUN_100e1720("commentary");
    uVar3 = FUN_100e26e0(pcVar5);
    uVar6 = 0;
    FUN_100e1720(uVar3,0);
    FUN_100e43d0(uVar3,uVar6);
  }
  return;
}



void FUN_10080160(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed06f == '\0') {
    DAT_104ed06f = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "bar_xpos";
    local_14 = "m_iBarX";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f4a0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100801c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed070 == '\0') {
    DAT_104ed070 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "bar_ypos";
    local_14 = "m_iBarY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f4c0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080220(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed071 == '\0') {
    DAT_104ed071 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "bar_height";
    local_14 = "m_iBarTall";
    local_10 = "proportional_int";
    local_c = &DAT_10390ca4;
    local_4 = &LAB_1007f4e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080280(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed072 == '\0') {
    DAT_104ed072 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "bar_width";
    local_14 = "m_iBarWide";
    local_10 = "proportional_int";
    local_c = &DAT_10390ca4;
    local_4 = &LAB_1007f500;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100802e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed073 == '\0') {
    DAT_104ed073 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "speaker_xpos";
    local_14 = "m_iSpeakersX";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f520;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080340(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed074 == '\0') {
    DAT_104ed074 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "speaker_ypos";
    local_14 = "m_iSpeakersY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f540;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100803a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed075 == '\0') {
    DAT_104ed075 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "count_xpos_from_right";
    local_14 = "m_iCountXFR";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f560;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080400(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed076 == '\0') {
    DAT_104ed076 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "count_ypos";
    local_14 = "m_iCountY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f580;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080460(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed077 == '\0') {
    DAT_104ed077 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "icon_xpos";
    local_14 = "m_iIconX";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f5a0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100804c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed078 == '\0') {
    DAT_104ed078 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "icon_ypos";
    local_14 = "m_iIconY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f5c0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080520(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed079 == '\0') {
    DAT_104ed079 = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "icon_width";
    local_14 = "m_iIconWide";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f5e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080580(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed07a == '\0') {
    DAT_104ed07a = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "icon_height";
    local_14 = "m_iIconTall";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_1007f600;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100805e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed07b == '\0') {
    DAT_104ed07b = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "icon_texture";
    local_14 = "m_nIconTextureId";
    local_10 = "textureid";
    local_c = "vgui/hud/icon_commentary";
    local_4 = &LAB_1007f620;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080640(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed07c == '\0') {
    DAT_104ed07c = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "use_script_bgcolor";
    local_14 = "m_bUseScriptBGColor";
    local_10 = &DAT_1038a050;
    local_c = &DAT_103729cc;
    local_4 = &LAB_1007f640;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100806a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed07d == '\0') {
    DAT_104ed07d = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "BackgroundColor";
    local_14 = "m_BackgroundColor";
    local_10 = "Color";
    local_c = "0 0 0 0";
    local_4 = &LAB_1007f660;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10080700(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_104ed07e == '\0') {
    DAT_104ed07e = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    local_18 = "BackgroundOverrideColor";
    local_14 = "m_BGOverrideColor";
    local_10 = "Color";
    local_c = "Panel.BgColor";
    local_4 = &LAB_1007f680;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __thiscall FUN_10080760(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if ((cVar1 == '\0') && ((char)param_2 != '\0')) {
    FUN_100800d0();
  }
  FUN_10046720(param_2);
  return;
}



void __fastcall FUN_10080790(int param_1)

{
  int *piVar1;
  
  FUN_100800d0();
  if (*(int *)(param_1 + 0xaf0) != 0) {
    piVar1 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_1 + 0xaf0));
    *(undefined4 *)(param_1 + 0xaf0) = 0;
  }
  FUN_10048200();
  return;
}



void __fastcall FUN_100807d0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_104ecddc == 0) {
    pcVar4 = "commentary";
    FUN_100e1720("commentary");
    uVar1 = FUN_100e26e0(pcVar4);
    uVar5 = 0;
    FUN_100e1720(uVar1,0);
    FUN_100e4320(uVar1,uVar5);
  }
  if (param_1 == (int *)0x0) {
    local_4 = (int *)0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    local_4 = (int *)*puVar2;
  }
  iVar3 = FUN_1001a970(&local_4);
  if (iVar3 == -1) {
    if (param_1 == (int *)0x0) {
      local_4 = (int *)0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
      local_4 = (int *)*puVar2;
    }
    FUN_100608e0(DAT_104ecddc,&local_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10080870(void)

{
  char *pcVar1;
  
  if ((_DAT_104ed09c & 1) == 0) {
    _DAT_104ed09c = _DAT_104ed09c | 1;
    _DAT_104ed080 = "C_PointCommentaryNode";
    _DAT_104ed088 = 0;
    _DAT_104ed08c = 0;
    _DAT_104ed090 = 0;
    _DAT_104ed094 = 0;
    _DAT_104ed098 = 0;
    pcVar1 = "C_PointCommentaryNode";
    do {
      _DAT_104ed084 = pcVar1;
      pcVar1 = _DAT_104ed084 + 1;
    } while (*_DAT_104ed084 != '\0');
    _DAT_104ed084 = _DAT_104ed084 + -0x1039aa2c;
    _atexit((_func_4879 *)&LAB_10364860);
  }
  _DAT_104a95dc = &DAT_104a5e1c;
  if ((_DAT_104ed09c & 2) == 0) {
    _DAT_104ed09c = _DAT_104ed09c | 2;
    _DAT_104a96dc = FUN_1014e0b0();
    _DAT_104a96e0 = 0;
    _DAT_104a96e4 = 0;
    _DAT_104a96e8 = 0;
    _DAT_104a96ec = 0;
    _DAT_104a96f0 = 0;
    _DAT_104a96f4 = 0;
  }
  _DAT_104a95d4 = 3;
  _DAT_104a95d0 = &DAT_104a965c;
  return &DAT_104a95d0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10080940(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  char *pcVar7;
  float fVar8;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_10;
  
  FUN_10037c70(param_2);
  if (param_2 == 0) {
    FUN_100807d0();
  }
  if ((*(char *)(param_1 + 0x7d1) == *(char *)(param_1 + 2000)) &&
     (*(char *)(param_1 + 0xaf0) == '\0')) {
    return;
  }
  iVar2 = FUN_100579a0();
  if ((*(char *)(param_1 + 2000) == '\0') || (iVar2 == 0)) {
    if (*(char *)(param_1 + 0x7d1) != '\0') {
      if (*(int *)(param_1 + 0xae8) != 0) {
        piVar4 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar4 + 0x28))(*(undefined4 *)(param_1 + 0xae8));
        *(undefined4 *)(param_1 + 0xae8) = 0;
      }
      pcVar7 = "CHudCommentary";
      FUN_100e1720("CHudCommentary");
      iVar2 = FUN_100e1ff0(pcVar7);
      cVar1 = FUN_1007f8b0(param_1 + -8);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar2 + 0x104) = 0xffffffff;
      }
    }
    *(undefined1 *)(param_1 + 0xaf0) = 0;
    return;
  }
  iVar3 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (((iVar3 != 0) || (pcVar7 = (char *)(param_1 + 0x8dc), pcVar7 == (char *)0x0)) ||
     (*pcVar7 == '\0')) {
    pcVar7 = (char *)(param_1 + 0x7d8);
  }
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    (**(code **)(*DAT_104f319c + 0x18))("commentary_finishnode\n",1);
    return;
  }
  FUN_1001b320();
  uStack_44 = 6;
  uStack_38 = 0x8c;
  uStack_34 = 0x80;
  pcStack_40 = pcVar7;
  iVar3 = FUN_101b1450();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*DAT_104f31a8 + 0x6c))();
    if (iVar3 == 0) {
      iVar3 = iVar2;
    }
    else {
      uVar5 = (**(code **)(*DAT_104f31a8 + 0x6c))();
      iVar3 = FUN_100a23f0(uVar5);
      uStack_38 = 0;
    }
  }
  else {
    iVar3 = FUN_101b1450();
  }
  FUN_10012140(iVar2);
  piVar4 = (int *)FUN_1014e0a0();
  iVar2 = *piVar4;
  uVar5 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))(&uStack_44);
  iVar2 = (**(code **)(iVar2 + 0x18))(auStack_64,uVar5);
  *(int *)(param_1 + 0xae8) = iVar2;
  if (iVar2 != 0) {
    piVar4 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar4 + 0x50))(*(undefined4 *)(param_1 + 0xae8),0xbf800000);
    piVar4 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar4 + 8))
              (*(undefined4 *)(param_1 + 0xae8),0x3f800000,0x42c80000,
               *(undefined4 *)(param_1 + 0x7d4));
  }
  piVar4 = (int *)FUN_1014e0a0();
  iVar2 = *DAT_104f31d4;
  uVar5 = (**(code **)(*piVar4 + 0x4c))(*(undefined4 *)(param_1 + 0xae8));
  fVar6 = (float10)(**(code **)(iVar2 + 0x10))(uVar5);
  fVar8 = (float)fVar6;
  pcVar7 = "CHudCloseCaption";
  FUN_100e1720("CHudCloseCaption");
  piVar4 = (int *)FUN_100e1ff0(pcVar7);
  if (piVar4 == (int *)0x0) goto LAB_10080bd5;
  iVar2 = 0;
  if ((_DAT_10510c0c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10510c14) == 0) {
    iVar2 = 0;
    if ((_DAT_10510c0c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10510c14) != 0) goto LAB_10080bd5;
    iVar2 = 0;
    if ((_DAT_10510e64 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10510e6c) != 0) goto LAB_10080bd5;
  }
  (**(code **)(*piVar4 + 0x20))();
  FUN_100f0480(uStack_10,fVar8,0);
  FUN_100eaaf0();
LAB_10080bd5:
  pcVar7 = "CHudCommentary";
  FUN_100e1720("CHudCommentary");
  FUN_100e1ff0(pcVar7);
  FUN_1007fd70(param_1 + -8,param_1 + 0x9e0,*(undefined4 *)(param_1 + 0xae0),
               *(undefined4 *)(param_1 + 0xae4),*(undefined4 *)(param_1 + 0x7d4),
               *(float *)(param_1 + 0x7d4) + fVar8);
  FUN_10190e20();
  FUN_101499e0();
  *(undefined1 *)(param_1 + 0xaf0) = 0;
  return;
}



undefined4 * __thiscall FUN_10080cd0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudCommentary");
  *param_1 = CHudCommentary::vftable;
  param_1[0xd] = CHudCommentary::vftable;
  if (DAT_104ed06c == '\0') {
    DAT_104ed06c = '\x01';
    iVar1 = FUN_102dc8c0("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1007f490;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_104ed06d == '\0') {
    DAT_104ed06d = '\x01';
    iVar1 = FUN_102e28e0("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1007f490;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_104ed06e == '\0') {
    DAT_104ed06e = '\x01';
    iVar1 = FUN_102dc900("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1007f490;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0xffffffff;
  FUN_10283af0(0,0,1);
  FUN_10080160();
  FUN_100801c0();
  FUN_10080220();
  FUN_10080280();
  FUN_100802e0();
  FUN_10080340();
  FUN_100803a0();
  FUN_10080400();
  FUN_10080460();
  FUN_100804c0();
  FUN_10080520();
  FUN_10080580();
  FUN_100805e0();
  FUN_10080640();
  FUN_100806a0();
  *(undefined4 *)((int)param_1 + 0x403) = 0;
  FUN_10080700();
  param_1[0x102] = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d3eb0(0);
  FUN_100e1710(0x10);
  param_1[0x41] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x42) = 1;
  return param_1;
}



void FUN_10080e60(void)

{
  FUN_10080ee0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10080e70(void)

{
  if ((_DAT_104ed0a4 & 1) == 0) {
    _DAT_104ed0a4 = _DAT_104ed0a4 | 1;
    DAT_104ed0a0 = FUN_102dc8c0("CHudCommentary");
    return DAT_104ed0a0;
  }
  return DAT_104ed0a0;
}



void FUN_10080ea0(void)

{
  FUN_102e28e0("CHudCommentary");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10080eb0(void)

{
  if ((_DAT_104ed0ac & 1) == 0) {
    _DAT_104ed0ac = _DAT_104ed0ac | 1;
    DAT_104ed0a8 = FUN_102dc900("CHudCommentary");
    return DAT_104ed0a8;
  }
  return DAT_104ed0a8;
}



undefined4 __thiscall FUN_10080ee0(undefined4 param_1,byte param_2)

{
  FUN_10283770();
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10080f30(void)

{
  DAT_104ecddc = 0;
  if (DAT_104ecdd8 < 0) {
    _DAT_104ecde0 = DAT_104ecdd0;
    return;
  }
  if (DAT_104ecdd0 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_104ecdd0);
    DAT_104ecdd0 = 0;
  }
  _DAT_104ecdd4 = 0;
  _DAT_104ecde0 = DAT_104ecdd0;
  return;
}



void __fastcall FUN_10080f80(int param_1)

{
  int *piVar1;
  
  FUN_10046bc0();
  if (*(char *)(param_1 + 0x7d8) != '\0') {
    if (*(int *)(param_1 + 0xaf0) != 0) {
      piVar1 = (int *)FUN_1014e0a0();
      (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_1 + 0xaf0));
      *(undefined4 *)(param_1 + 0xaf0) = 0;
    }
    *(undefined1 *)(param_1 + 0xaf8) = 1;
  }
  FUN_100807d0();
  return;
}



undefined ** FUN_10081010(void)

{
  return &PTR_LAB_104a97c0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10081020(void)

{
  if ((_DAT_104ed164 & 1) == 0) {
    _DAT_104ed164 = _DAT_104ed164 | 1;
    FUN_100c78d0(&DAT_104ed0b0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ed0ec,"baseclass",0,0,PTR_DAT_104a7da4,&LAB_100c7870);
    FUN_10144f50(&DAT_104ed128,"m_bUseHitboxesForRenderBox",0x7e0,1);
  }
  FUN_100c7610(&DAT_104ed0ec,2,"DT_DynamicProp");
  return 1;
}



void __fastcall FUN_100810a0(undefined4 *param_1)

{
  *param_1 = C_DynamicProp::vftable;
  param_1[1] = C_DynamicProp::vftable;
  param_1[2] = C_DynamicProp::vftable;
  param_1[3] = C_DynamicProp::vftable;
  param_1[0x132] = C_DynamicProp::vftable;
  FUN_1003bf00();
  return;
}



uint __fastcall FUN_100810d0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10233740();
  return uVar1 | (-(uint)((*(uint *)(param_1 + 0x804) & 0x8000) != 0) & 0xfffffdf0) + 0x210;
}



undefined1 * FUN_10081100(void)

{
  return &DAT_10372001;
}



bool FUN_10081110(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  return iVar1 == 2;
}



undefined ** FUN_10081130(void)

{
  return &PTR_LAB_104a97d8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10081140(void)

{
  if ((_DAT_104ed30c & 1) == 0) {
    _DAT_104ed30c = _DAT_104ed30c | 1;
    FUN_100c78d0(&DAT_104ed168,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ed1a4,"baseclass",0,0,PTR_DAT_104a97b0,&LAB_100c7870);
    FUN_100c78d0(&DAT_104ed1e0,"m_spawnflags",0x804,4,0,0);
    FUN_100c78d0(&DAT_104ed21c,"m_eDoorState",0x800,4,0,0);
    FUN_10144f50(&DAT_104ed258,"m_bLocked",0x809,1);
    FUN_10144f50(&DAT_104ed294,"m_isRescueDoor",0x80a,1);
    FUN_10144f20(&DAT_104ed2d0,"m_hMaster",0x80c,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104ed1a4,6,"DT_BasePropDoor");
  return 1;
}



void __thiscall FUN_10081230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_1003b5d0(0);
    return;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  FUN_1003b5d0(param_2);
  iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  if (iVar1 != iVar2) {
    *(undefined1 *)(param_1 + 0x800) = 1;
  }
  return;
}



void __thiscall FUN_10081280(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_1003b5d0(0);
    *(undefined1 *)(param_1 + 0x944) = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
    FUN_1003b5d0(param_2);
    iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
    if (iVar1 != iVar2) {
      *(undefined1 *)(param_1 + 0x800) = 1;
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_100812e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar2 = FUN_1003c1c0();
  *(undefined1 *)(param_1 + 0x94c) = 0;
  iVar3 = FUN_100348c0(0x511);
  *(bool *)(param_1 + 0x828) = -1 < iVar3;
  *(undefined1 *)(param_1 + 0x829) = 0;
  iVar3 = FUN_10032a40("doorhandlebone");
  *(int *)(param_1 + 0x92c) = iVar3;
  if (iVar3 < 0) {
    return uVar2;
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 != 0) {
    FUN_102c7020(&DAT_10372001);
  }
  iVar3 = *DAT_104f31b8;
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(0,0);
  uVar4 = (**(code **)(iVar3 + 0x48))(uVar2);
  uVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(uVar4);
  uVar6 = (**(code **)(iVar3 + 0xc))(uVar5);
  cVar1 = FUN_102c9370(uVar6,uVar5,uVar4,uVar2);
  if (((cVar1 != '\0') && (iVar3 = FUN_102c7970("door_options",0), iVar3 != 0)) &&
     (iVar3 = FUN_102c7970("defaults",0), iVar3 != 0)) {
    uVar4 = 0x100;
    uVar2 = FUN_102c87e0("crossbar",&DAT_10372001);
    FUN_102c53f0(unaff_EDI,uVar2,uVar4);
  }
  FUN_102c8290();
  return unaff_ESI;
}



undefined ** FUN_10081410(void)

{
  return &PTR_LAB_104a97f0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10081420(void)

{
  if ((_DAT_104ed478 & 1) == 0) {
    _DAT_104ed478 = _DAT_104ed478 | 1;
    FUN_100c78d0(&DAT_104ed310,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ed34c,"baseclass",0,0,PTR_DAT_104a97b4,&LAB_100c7870);
    FUN_100c78d0(&DAT_104ed388,"m_spawnflags",0x804,4,0,0);
    FUN_100c78d0(&DAT_104ed3c4,"m_eDoorState",0x800,4,0,0);
    FUN_10144f50(&DAT_104ed400,"m_bLocked",0x809,1);
    FUN_10144f50(&DAT_104ed43c,"m_isRescueDoor",0x80a,1);
  }
  FUN_100c7610(&DAT_104ed34c,5,"DT_PropDoorRotatingCheckpoint");
  return 1;
}



undefined ** FUN_100814f0(void)

{
  return &PTR_LAB_104a9808;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10081500(void)

{
  if ((_DAT_104ed570 & 1) == 0) {
    _DAT_104ed570 = _DAT_104ed570 | 1;
    FUN_100c78d0(&DAT_104ed480,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104ed4bc,"baseclass",0,0,PTR_DAT_104a9164,&LAB_100c7870);
    FUN_100c78d0(&DAT_104ed4f8,"m_iPhysicsMode",0x4d4,4,0,0);
    FUN_100c7640(&DAT_104ed534,"m_fMass",0x4d8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104ed4bc,3,"DT_PhysBoxMultiplayer");
  return 1;
}



undefined4 * __fastcall FUN_100815a0(undefined4 *param_1)

{
  FUN_10060c30();
  *param_1 = C_DynamicProp::vftable;
  param_1[1] = C_DynamicProp::vftable;
  param_1[2] = C_DynamicProp::vftable;
  param_1[3] = C_DynamicProp::vftable;
  param_1[0x132] = C_DynamicProp::vftable;
  param_1[0x1f9] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_100815e0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_DynamicProp::vftable;
  param_1[1] = C_DynamicProp::vftable;
  param_1[2] = C_DynamicProp::vftable;
  param_1[3] = C_DynamicProp::vftable;
  param_1[0x132] = C_DynamicProp::vftable;
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10081630(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  
  if ((char)param_1[0x1f7] != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x28))();
    if (iVar1 != 0) {
      iVar1 = *DAT_104f31b8;
      uVar2 = (**(code **)(*param_1 + 0x28))();
      iVar1 = (**(code **)(iVar1 + 0x70))(uVar2);
      if ((iVar1 == 0) || (param_1[0x1cd] == -1)) {
        *unaff_retaddr = DAT_1056cff0;
        unaff_retaddr[1] = DAT_1056cff4;
        unaff_retaddr[2] = DAT_1056cff8;
        *param_2 = DAT_1056cff0;
        param_2[1] = DAT_1056cff4;
        param_2[2] = DAT_1056cff8;
        return;
      }
      if (*(int *)(PTR_DAT_104aa844 + 4) != param_1[0x1f8]) {
        FUN_10034c90(param_1 + 0x1f9,param_1 + 0x1fc);
        param_1[0x1f8] = *(int *)(PTR_DAT_104aa844 + 4);
      }
      *unaff_retaddr = param_1[0x1f9];
      unaff_retaddr[1] = param_1[0x1fa];
      unaff_retaddr[2] = param_1[0x1fb];
      *param_2 = param_1[0x1fc];
      param_2[1] = param_1[0x1fd];
      param_2[2] = param_1[0x1fe];
      return;
    }
  }
  FUN_10033df0(param_2,param_3);
  return;
}



undefined4 __fastcall FUN_10081750(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_1[0x1ce] != -1) {
    if (param_1[0x1f2] == 0) {
      iVar1 = (**(code **)(param_1[1] + 0x28))();
      if (iVar1 != 0) {
        FUN_10030c10();
      }
    }
    piVar2 = (int *)param_1[0x1f2];
    if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
      piVar2 = (int *)0x0;
    }
    fVar4 = (float10)(**(code **)(*param_1 + 0x2d0))(piVar2,param_1[0x1ce]);
    if (fVar4 != (float10)0.0) {
      uVar3 = FUN_1028f6c0();
      return uVar3;
    }
  }
  return 0;
}



void __thiscall FUN_100817c0(int param_1,int param_2)

{
  bool bVar1;
  
  FUN_10037c70(param_2);
  bVar1 = param_2 == 0;
  if ((*(int *)(param_1 + 0xb4) != 0) && (*(char *)(param_1 + 0x800) != '\0')) {
    (**(code **)(*(int *)(param_1 + -8) + 0xe8))();
    *(undefined1 *)(param_1 + 0x800) = 0;
    bVar1 = true;
  }
  FUN_10123d00(bVar1,param_1 + -8);
  return;
}



undefined4 __thiscall FUN_10081820(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = DAT_105831c8;
  if (param_1[0x2f] == 0) {
    return 0;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  if (param_1[0x1f2] == 0) {
    iVar5 = (**(code **)(param_1[1] + 0x28))();
    if (iVar5 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f2];
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    (**(code **)(*piVar3 + 0x68))();
    return 0;
  }
  piVar2 = (int *)param_1[0x2f];
  iVar5 = *DAT_10519490;
  uVar6 = (**(code **)(*param_1 + 0x2c))(param_4);
  uVar6 = (**(code **)(*param_1 + 0x28))(uVar6);
  uVar6 = (**(code **)(*piVar2 + 0x128))(uVar6);
  (**(code **)(iVar5 + 0x80))(param_2,uVar6);
  if ((1.0 <= *(float *)(param_4 + 0x2c)) &&
     ((*(char *)(param_4 + 0x36) == '\0' && (*(char *)(param_4 + 0x37) == '\0')))) {
    (**(code **)(*piVar3 + 0x68))();
    return 0;
  }
  *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(*piVar1 + 0x14c);
  *(char **)(param_4 + 0x3c) = "**studio**";
  *(undefined2 *)(param_4 + 0x42) = 0;
  uVar4 = (**(code **)(*DAT_10519498 + 0xc))(*(int *)(*piVar1 + 0x134) + *piVar1);
  *(undefined2 *)(param_4 + 0x40) = uVar4;
  (**(code **)(*piVar3 + 0x68))();
  return 1;
}



void __fastcall FUN_10081960(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int *piVar11;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [36];
  
  FUN_10031a50();
  if ((char)param_1[0x253] == '\0') {
    pcVar5 = *(code **)(*param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x253) = 1;
    piVar7 = (int *)(*pcVar5)();
    param_1[0x204] = *piVar7;
    piVar11 = param_1 + 0x204;
    param_1[0x205] = piVar7[1];
    param_1[0x206] = piVar7[2];
    param_1[0x24c] = *piVar11;
    param_1[0x24d] = param_1[0x205];
    param_1[0x24e] = param_1[0x206];
    piVar7 = (int *)(**(code **)(*param_1 + 0x2c))();
    param_1[0x207] = *piVar7;
    param_1[0x208] = piVar7[1];
    param_1[0x209] = piVar7[2];
    param_1[0x24f] = 0;
    param_1[0x250] = 0;
    param_1[0x251] = 0;
    param_1[0x252] = *(int *)(PTR_DAT_104aa844 + 0xc);
    if (-1 < param_1[0x24b]) {
      FUN_10036a90(param_1[0x24b],piVar11,param_1 + 0x207);
      param_1[0x24c] = *piVar11;
      param_1[0x24d] = param_1[0x205];
      param_1[0x24e] = param_1[0x206];
    }
  }
  if ((char)param_1[0x20a] != '\0') {
    iVar8 = FUN_10034b10(param_1[0x1ce]);
    if (iVar8 == 0x511) {
      iVar8 = FUN_10034820(1);
      if ((iVar8 != 0) && (*(char *)((int)param_1 + 0x94d) == '\0')) {
        if ((-1 < param_1[0x24b]) &&
           (fVar1 = (float)param_1[0x18], fVar2 = (float)param_1[0x252], 0.0 < fVar1 - fVar2)) {
          FUN_10036a90(param_1[0x24b],&fStack_5c,&fStack_2c);
          fVar1 = 1.0 / (fVar1 - fVar2);
          param_1[0x24f] = (int)(fVar1 * (fStack_5c - (float)param_1[0x24c]));
          param_1[0x250] = (int)((fStack_58 - (float)param_1[0x24d]) * fVar1);
          param_1[0x251] = (int)(fVar1 * (fStack_54 - (float)param_1[0x24e]));
          param_1[0x24c] = (int)fStack_5c;
          param_1[0x24d] = (int)fStack_58;
          param_1[0x24e] = (int)fStack_54;
          param_1[0x252] = param_1[0x18];
        }
        if (0.9 < (float)param_1[0x1d0]) {
          FUN_100347c0(1,0);
          *(undefined1 *)((int)param_1 + 0x94d) = 1;
          iVar8 = (**(code **)(*DAT_104f31b8 + 8))((int)param_1 + 0x829);
          if ((0 < iVar8) && (-1 < param_1[0x24b])) {
            FUN_100120e0(DAT_105831c8);
            FUN_10036a90(param_1[0x24b],&fStack_54,&fStack_48);
            fVar1 = (float)param_1[0x204];
            fStack_5c = fStack_50 - (float)param_1[0x205];
            fStack_58 = fStack_4c - (float)param_1[0x206];
            fVar2 = (float)param_1[0x207];
            fVar3 = (float)param_1[0x208];
            fVar4 = (float)param_1[0x209];
            uVar9 = (**(code **)(*param_1 + 0x10c))();
            FUN_10012170(uVar9);
            iVar6 = param_1[0x1c];
            pfVar10 = (float *)(**(code **)(*param_1 + 0x2c))();
            fStack_3c = *pfVar10 + (fStack_48 - fVar2);
            fStack_38 = pfVar10[1] + (fStack_44 - fVar3);
            fStack_34 = pfVar10[2] + (fStack_40 - fVar4);
            pfVar10 = (float *)(**(code **)(*param_1 + 0x28))();
            fStack_30 = *pfVar10 + (fStack_54 - fVar1);
            fStack_2c = pfVar10[1] + fStack_5c;
            fStack_28 = pfVar10[2] + fStack_58;
            piVar11 = (int *)param_1[0x134];
            (**(code **)(*(int *)PTR_PTR_104b8868 + 0x9c))
                      (auStack_24,0xbf800000,iVar8,piVar11,&fStack_30,&fStack_3c,param_1 + 0x24f,0,
                       iVar6);
            FUN_10190e20();
            (**(code **)(*piVar11 + 0x68))();
          }
        }
      }
    }
  }
  return;
}



float10 __fastcall FUN_10081cb0(int param_1)

{
  return (float10)*(float *)(param_1 + 8);
}



undefined4 __thiscall FUN_10081cc0(undefined4 param_1,byte param_2)

{
  FUN_1007b380();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall
FUN_10081d50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_218 [12];
  undefined1 local_20c [12];
  int local_200 [128];
  
  FUN_100b8360(param_1 + 400,param_1 + 0x19c,local_218,local_20c);
  iVar3 = FUN_1009f180(local_200,0x80,local_218,local_20c,0,4);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      uVar1 = ((int *)local_200[iVar5])[0x123];
      if (uVar1 == 0xffffffff) {
LAB_10081dd1:
        iVar4 = 0;
      }
      else {
        if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)
        goto LAB_10081dd1;
        iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar4 == param_1) {
        cVar2 = (**(code **)(*(int *)local_200[iVar5] + 0xa8))(param_2,param_3,param_4);
        if (cVar2 != '\0') {
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return 0;
}



void __fastcall FUN_10081e30(int param_1)

{
  byte bVar1;
  
  bVar1 = (byte)*(undefined2 *)(param_1 + 0x1ac);
  if ((((bVar1 >> 2 & 1) == 0) || ((bVar1 >> 1 & 1) == 0)) ||
     ((*(byte *)(param_1 + 0x1ac) & 1) == 0)) {
    FUN_10034240();
    return;
  }
  FUN_10081d50();
  return;
}



uint __thiscall FUN_10081e60(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  
  piVar4 = DAT_105831c8;
  uVar7 = 0;
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x80c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    uVar7 = (**(code **)(*piVar2 + 0x310))(param_2);
    return uVar7;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  iVar6 = FUN_10034b10(*(undefined4 *)(param_1 + 0x738));
  if ((iVar6 == 0x510) || (bVar3 = 0, iVar6 == 0x50f)) {
    bVar3 = 1;
  }
  if (*(int *)(param_1 + 0x800) == 0) {
    cVar5 = FUN_1013ac00(param_1,param_2);
    if (cVar5 != '\0') {
      uVar7 = (uint)bVar3 * 4 + 4;
    }
  }
  if ((uVar7 & 8) != 0) {
    (**(code **)(*piVar4 + 0x68))();
    return 8;
  }
  if ((*(int *)(param_1 + 0x800) == 0) || (*(int *)(param_1 + 0x800) == 3)) {
    uVar7 = uVar7 | 1;
  }
  (**(code **)(*piVar4 + 0x68))();
  return uVar7 | 2;
}



uint __thiscall FUN_10081f60(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x80c);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x10081fb5. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar4 = (**(code **)(*piVar2 + 0x310))();
      return uVar4;
    }
  }
  if (*(char *)(param_1 + 0x809) != '\0') {
    iVar3 = (**(code **)(*param_2 + 0x128))();
    if (iVar3 == 2) {
      return 8;
    }
  }
  if ((*(int *)(param_1 + 0x800) == 0) || (*(int *)(param_1 + 0x800) == 3)) {
    uVar4 = 1;
  }
  return uVar4 | 2;
}



undefined4 * __fastcall FUN_10082070(undefined4 *param_1)

{
  FUN_10060c30();
  param_1[0x1f9] = 0xffffffff;
  *param_1 = C_BasePropDoor::vftable;
  param_1[1] = C_BasePropDoor::vftable;
  param_1[2] = C_BasePropDoor::vftable;
  param_1[3] = C_BasePropDoor::vftable;
  param_1[0x132] = C_BasePropDoor::vftable;
  param_1[0x203] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x202) = 0;
  return param_1;
}



undefined4 * __fastcall FUN_100820c0(undefined4 *param_1)

{
  FUN_10060c30();
  param_1[0x1f9] = 0xffffffff;
  param_1[0x203] = 0xffffffff;
  param_1[0x24b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x202) = 0;
  *param_1 = C_PropDoorRotatingCheckpoint::vftable;
  param_1[1] = C_PropDoorRotatingCheckpoint::vftable;
  param_1[2] = C_PropDoorRotatingCheckpoint::vftable;
  param_1[3] = C_PropDoorRotatingCheckpoint::vftable;
  param_1[0x132] = C_PropDoorRotatingCheckpoint::vftable;
  *(undefined1 *)((int)param_1 + 0x94d) = 0;
  return param_1;
}



undefined1 FUN_10082120(void)

{
  return 1;
}



undefined1 __fastcall FUN_10082130(int param_1)

{
  return *(undefined1 *)(param_1 + 0x828);
}



bool __fastcall FUN_10082140(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x314))();
  return cVar1 == '\0';
}



undefined ** FUN_100821e0(void)

{
  return &PTR_LAB_104a98d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100821f0(void)

{
  if ((_DAT_104ed650 & 1) == 0) {
    _DAT_104ed650 = _DAT_104ed650 | 1;
    FUN_100c78d0(&DAT_104ed5d8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104ed614,"m_iCurrentMaxRagdollCount",0x4c8,4,0,0);
  }
  FUN_100c7610(&DAT_104ed614,1,"DT_RagdollManager");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100822c0(int param_1,undefined4 param_2)

{
  FUN_100497e0(param_2);
  _DAT_10543ec0 = *(undefined4 *)(param_1 + 0x4c0);
  return;
}



undefined4 * __thiscall FUN_100822e0(undefined4 *param_1,byte param_2)

{
  *param_1 = IRopeManager::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10082300(void)

{
  return &PTR_LAB_104a9920;
}



undefined4 * FUN_10082310(void)

{
  return &DAT_104ee780;
}



void __fastcall FUN_10082320(int param_1)

{
  FUN_10145490((float)((*(int *)(param_1 + 0x7a8) + -100 + *(int *)(param_1 + 0x7a4)) /
                      (*(int *)(param_1 + 0x514) + -1)));
  return;
}



void __fastcall FUN_10082360(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10082365. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x28))();
  return;
}



undefined1 FUN_10082370(void)

{
  return 0;
}



void __thiscall FUN_10082380(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x20c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x20c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10082430(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0xcd8);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0xcd8);
    *param_1 = iVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10082530(void)

{
  if ((_DAT_104edae4 & 1) == 0) {
    _DAT_104edae4 = _DAT_104edae4 | 1;
    FUN_100c78d0(&DAT_104ed670,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104ed6ac,"m_iRopeMaterialModelIndex",0x504,4,0,0);
    FUN_10144f20(&DAT_104ed6e8,"m_hStartPoint",0x794,4,FUN_10145000);
    FUN_10144f20(&DAT_104ed724,"m_hEndPoint",0x798,4,FUN_10145000);
    FUN_100c78d0(&DAT_104ed760,"m_iStartAttachment",0x79c,2,0,0);
    FUN_100c78d0(&DAT_104ed79c,"m_iEndAttachment",0x79e,2,0,0);
    FUN_100c78d0(&DAT_104ed7d8,"m_fLockedPoints",0x7b0,4,0,0);
    FUN_100c78d0(&DAT_104ed814,"m_Slack",0x7a8,4,0,&LAB_100824e0);
    FUN_100c78d0(&DAT_104ed850,"m_RopeLength",0x7a4,4,0,&LAB_100824e0);
    FUN_100c78d0(&DAT_104ed88c,"m_RopeFlags",0x500,4,0,0);
    FUN_100c7640(&DAT_104ed8c8,"m_TextureScale",0x7ac,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104ed904,"m_nSegments",0x790,4,0,0);
    FUN_10144f50(&DAT_104ed940,"m_bConstrainBetweenEndpoints",0x838,1);
    FUN_100c78d0(&DAT_104ed97c,"m_Subdiv",0x7a0,4,0,0);
    FUN_100c7640(&DAT_104ed9b8,"m_Width",0x7b4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104ed9f4,"m_flScrollSpeed",0x4fc,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_104eda30,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104eda6c,"moveparent",0x17c,4,0,FUN_10145000);
    FUN_100c78d0(&DAT_104edaa8,"m_iParentAttachment",0x162,1,0,0);
  }
  FUN_100c7610(&DAT_104ed6ac,0x12,"DT_RopeKeyframe");
  return 1;
}



void __fastcall FUN_10082780(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = rdtsc();
  uVar1 = *param_1;
  *param_1 = (uint)uVar2 - *param_1;
  param_1[1] = ((int)((ulonglong)uVar2 >> 0x20) - param_1[1]) - (uint)((uint)uVar2 < uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100828e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    if ((_DAT_104edc84 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_104edc8c) != 0) {
      iVar2 = (**(code **)(*DAT_104f319c + 0xbc))();
      if (0x46 < iVar2) {
        cVar1 = (**(code **)(*DAT_10562cd8 + 0x70))();
        if (cVar1 == '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10082950(void)

{
  DAT_104ee3f0 = 0;
  DAT_104ee3f4 = 0;
  _DAT_104ee3f8 = 0;
  _DAT_104ee3fc = 0;
  _DAT_104ee400 = 0;
  _DAT_104ee404 = 0;
  _DAT_104edae8 = 0;
  return;
}



void FUN_10082980(int param_1,int param_2,int param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  if (0 < param_3) {
    pfVar8 = (float *)(param_1 + 8);
    pfVar9 = (float *)(param_2 * 0x24 + 8 + param_1);
    do {
      fVar5 = pfVar9[-2] - pfVar8[-2];
      fVar6 = pfVar9[-1] - pfVar8[-1];
      fVar7 = *pfVar9 - *pfVar8;
      fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5);
      if ((float10)0.0001 < fVar10) {
        fVar11 = (float10)1 / fVar10;
        fVar12 = (float10)param_4;
        fVar1 = param_6[1];
        fVar2 = param_6[2];
        fVar3 = pfVar8[-1];
        fVar4 = *pfVar8;
        pfVar9[-2] = (float)((((float10)*param_6 - (float10)fVar5 * fVar11) * fVar12 +
                             (float10)fVar5 * fVar11) * fVar10 + (float10)pfVar8[-2]);
        pfVar9[-1] = (float)((((float10)fVar1 - (float10)fVar6 * fVar11) * fVar12 +
                             (float10)fVar6 * fVar11) * fVar10 + (float10)fVar3);
        *pfVar9 = (float)((((float10)fVar2 - (float10)fVar7 * fVar11) * fVar12 +
                          (float10)fVar7 * fVar11) * fVar10 + (float10)fVar4);
        param_4 = (float)(fVar12 * (float10)param_5);
      }
      pfVar8 = pfVar8 + param_2 * 9;
      pfVar9 = pfVar9 + param_2 * 9;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10082a80(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x790)) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x510) + iVar6;
      fVar1 = *(float *)(*(int *)(param_1 + 0x510) + iVar6) - *param_2;
      fVar2 = *(float *)(iVar4 + 4) - param_2[1];
      fVar3 = *(float *)(iVar4 + 8) - param_2[2];
      fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
      fVar8 = (float10)1 - fVar7 * (float10)(1.0 / param_3);
      fVar7 = (float10)0;
      if ((!NAN(fVar7) && !NAN(fVar8)) && fVar7 < fVar8 != (fVar7 == fVar8)) {
        *(float *)(param_1 + 0x7d4) =
             (float)(fVar8 * (float10)param_4 + (float10)*(float *)(param_1 + 0x7d4));
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x24;
    } while (iVar5 < *(int *)(param_1 + 0x790));
  }
  return;
}



void __thiscall FUN_10082b10(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  char *pcStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_210 [528];
  
  uStack_224 = 0;
  uStack_228 = 1;
  pcStack_22c = "Other textures";
  uStack_230 = param_2;
  uStack_234 = 0x10082b3b;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  param_1[0x1f0] = (int)piVar2;
  if (piVar2 == (int *)0x0) {
    param_1[0x1f2] = 1;
  }
  else {
    uStack_234 = 0x10082b4e;
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    param_1[0x1f2] = iVar3;
  }
  uStack_234 = param_2;
  pcStack_238 = "%s_back";
  FUN_102c5470(auStack_210,0x200);
  uStack_234 = 0;
  pcStack_238 = (char *)0x0;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(auStack_210,"Other textures");
  param_1[0x1f1] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0xa8))();
    if (cVar1 == '\0') goto LAB_10082bba;
  }
  param_1[0x1f1] = 0;
LAB_10082bba:
  if ((int *)param_1[0x1f1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f1] + 0x10))();
  }
  iVar3 = param_1[0x1e4];
  if (iVar3 < 0xb) {
    if (iVar3 < 2) {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 10;
  }
  param_1[0x1e4] = iVar3;
  FUN_10145410(iVar3);
  pcStack_22c = (char *)0x41200000;
  uStack_228 = 0x41200000;
  uStack_224 = 0x41200000;
  pcStack_238 = (char *)0xc1200000;
  uStack_234 = 0xc1200000;
  uStack_230 = 0xc1200000;
  FUN_100b9430(&pcStack_238,&pcStack_22c);
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  return;
}



void FUN_10082c60(float *param_1,undefined4 param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar1 = *param_3;
  fVar2 = *param_4;
  fVar3 = param_3[1];
  fVar4 = param_4[1];
  fVar5 = param_3[2];
  fVar6 = param_4[2];
  fVar7 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if (fVar8 < (float10)1.0 + (float10)param_5) {
    fVar1 = param_3[1];
    *param_1 = *param_3;
    fVar2 = param_3[2];
    param_1[1] = fVar1;
    param_1[2] = fVar2;
    return;
  }
  fVar7 = (float10)(float)fVar7;
  fVar8 = (float10)param_5 / fVar8;
  *param_1 = (float)((float10)*param_4 + (float10)(fVar1 - fVar2) * fVar7 * fVar8);
  param_1[1] = (float)((float10)(fVar3 - fVar4) * fVar7 * fVar8 + (float10)param_4[1]);
  param_1[2] = (float)((float10)(fVar5 - fVar6) * fVar7 * fVar8 + (float10)param_4[2]);
  return;
}



void __fastcall FUN_10082d50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0x838) != '\0') {
    local_24 = (*(float *)(param_1 + 0x814) + *(float *)(param_1 + 0x808)) * 0.5;
    local_20 = (*(float *)(param_1 + 0x818) + *(float *)(param_1 + 0x80c)) * 0.5;
    local_1c = (*(float *)(param_1 + 0x81c) + *(float *)(param_1 + 0x810)) * 0.5;
    local_30 = local_24 - *(float *)(param_1 + 0x808);
    local_2c = local_20 - *(float *)(param_1 + 0x80c);
    local_28 = local_1c - *(float *)(param_1 + 0x810);
    fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
    iVar5 = 1;
    if (1 < *(int *)(param_1 + 0x514) + -1) {
      iVar4 = 0x24;
      do {
        puVar3 = (undefined4 *)(iVar4 + *(int *)(param_1 + 0x510));
        puVar2 = (undefined4 *)FUN_10082c60(auStack_18,&local_30,puVar3,&local_24,(float)fVar6);
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3[2] = puVar2[2];
        iVar1 = iVar4 + *(int *)(param_1 + 0x510);
        puVar3 = (undefined4 *)FUN_10082c60(auStack_c,&local_30,iVar1 + 0x18,&local_24,(float)fVar6)
        ;
        *(undefined4 *)(iVar1 + 0x18) = *puVar3;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x24;
        *(undefined4 *)(iVar1 + 0x1c) = puVar3[1];
        *(undefined4 *)(iVar1 + 0x20) = puVar3[2];
      } while (iVar5 < *(int *)(param_1 + 0x514) + -1);
    }
  }
  return;
}



undefined4 __thiscall FUN_10082e90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x510);
  if (((param_2 != 1) && (param_2 != 2)) || (iVar1 < 2)) {
    return 0;
  }
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x50c);
    local_c = *(undefined4 *)(iVar1 + 0x18);
    local_8 = *(undefined4 *)(iVar1 + 0x1c);
    local_4 = *(undefined4 *)(iVar1 + 0x20);
    local_18 = *(float *)(iVar1 + 0x18) - *(float *)(iVar1 + 0x3c);
    local_14 = *(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x40);
    local_10 = *(float *)(iVar1 + 0x20) - *(float *)(iVar1 + 0x44);
  }
  else {
    local_c = *(undefined4 *)(*(int *)(param_1 + 0x50c) + -0xc + iVar1 * 0x24);
    iVar1 = *(int *)(param_1 + 0x50c) + iVar1 * 0x24;
    local_8 = *(undefined4 *)(iVar1 + -8);
    local_4 = *(undefined4 *)(iVar1 + -4);
    local_18 = *(float *)(iVar1 + -0xc) - *(float *)(iVar1 + -0x30);
    local_14 = *(float *)(iVar1 + -8) - *(float *)(iVar1 + -0x2c);
    local_10 = *(float *)(iVar1 + -4) - *(float *)(iVar1 + -0x28);
  }
  FUN_102bb8d0(&local_18,param_3);
  FUN_102bb760(&local_c,3,param_3);
  return 1;
}



uint __thiscall FUN_10082f60(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(uint *)(param_1 + 0x514);
  if (((param_2 != 1) && (param_2 != 2)) || ((int)uVar1 < 2)) {
    return uVar1 & 0xffffff00;
  }
  if (param_2 == 1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x510) + 0x18);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x510) + -0xc + uVar1 * 0x24);
  }
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



undefined4 __thiscall FUN_10082fc0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (((param_2 != 1) && (param_2 != 2)) || (*(int *)(param_1 + 0x510) < 2)) {
    return 0;
  }
  if (param_2 == 1) {
    iVar2 = *(int *)(param_1 + 0x50c);
    *param_3 = *(undefined4 *)(iVar2 + 0x18);
    param_3[1] = *(undefined4 *)(iVar2 + 0x1c);
    param_3[2] = *(undefined4 *)(iVar2 + 0x20);
    iVar2 = *(int *)(param_1 + 0x50c);
    local_c = *(float *)(iVar2 + 0x18) - *(float *)(iVar2 + 0x3c);
    local_8 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar2 + 0x40);
    local_4 = *(float *)(iVar2 + 0x20) - *(float *)(iVar2 + 0x44);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x510) * 0x24;
    iVar2 = *(int *)(param_1 + 0x50c) + -0xc + iVar1;
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x50c) + -0xc + iVar1);
    param_3[1] = *(undefined4 *)(iVar2 + 4);
    param_3[2] = *(undefined4 *)(iVar2 + 8);
    iVar2 = iVar1 + *(int *)(param_1 + 0x50c);
    local_c = *(float *)(iVar1 + -0xc + *(int *)(param_1 + 0x50c)) - *(float *)(iVar2 + -0x30);
    local_8 = *(float *)(iVar2 + -8) - *(float *)(iVar2 + -0x2c);
    local_4 = *(float *)(iVar2 + -4) - *(float *)(iVar2 + -0x28);
  }
  FUN_102bbed0(&local_c,param_4);
  return 1;
}



undefined2 __fastcall FUN_100830a0(int param_1)

{
  float fVar1;
  undefined2 in_AX;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  
  bVar2 = (byte)((ushort)in_AX >> 8);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x514)) {
    pfVar5 = *(float **)(param_1 + 0x510);
    pfVar3 = pfVar5 + 5;
    do {
      fVar1 = (*pfVar5 - pfVar3[-2]) * (*pfVar5 - pfVar3[-2]) +
              (pfVar3[-4] - pfVar3[-1]) * (pfVar3[-4] - pfVar3[-1]) +
              (pfVar3[-3] - *pfVar3) * (pfVar3[-3] - *pfVar3);
      bVar2 = fVar1 < 0.03 | (byte)((ushort)((ushort)(fVar1 == 0.03) << 0xe) >> 8);
      if (fVar1 >= 0.03 && (fVar1 == 0.03) == 0) {
        return CONCAT11(bVar2,1);
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 9;
      pfVar3 = pfVar3 + 9;
    } while (iVar4 < *(int *)(param_1 + 0x514));
  }
  *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + -1;
  return CONCAT11(bVar2,0 < *(int *)(param_1 + 0x4d8));
}



void FUN_10083120(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_5 = (*param_4 + *param_1 * -1.0 + *param_2 * 3.0 + *param_3 * -3.0) * 0.5;
  param_5[1] = (fVar7 + fVar5 * -1.0 + fVar3 * 3.0 + fVar1 * -3.0) * 0.5;
  param_5[2] = (fVar8 + fVar6 * -1.0 + fVar4 * 3.0 + fVar2 * -3.0) * 0.5;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  param_5[3] = ((*param_1 * 2.0 + *param_2 * -5.0 + *param_3 * 4.0) - *param_4) * 0.5;
  param_5[4] = ((fVar5 * 2.0 + fVar3 * -5.0 + fVar1 * 4.0) - fVar7) * 0.5;
  param_5[5] = ((fVar6 * 2.0 + fVar4 * -5.0 + fVar2 * 4.0) - fVar8) * 0.5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  param_5[6] = (*param_3 + *param_1 * -1.0) * 0.5;
  param_5[7] = (fVar1 * -1.0 + fVar3) * 0.5;
  param_5[8] = (fVar4 + fVar2 * -1.0) * 0.5;
  param_5[9] = *param_2;
  param_5[10] = param_2[1];
  param_5[0xb] = param_2[2];
  return;
}



void FUN_100832a0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_2[2];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_2[1];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = *param_2;
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[10];
  fVar11 = param_1[0xb];
  *param_3 = param_1[9] + param_1[6] * fVar7 + param_1[3] * fVar4 + *param_1 * fVar1;
  param_3[1] = fVar10 + fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
  param_3[2] = fVar11 + fVar7 * fVar9 + fVar6 * fVar4 + fVar3 * fVar1;
  return;
}



void __fastcall FUN_10083330(int *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = param_1[0x144];
  iVar3 = iVar2 + -0x24 + param_1[0x145] * 0x24;
  FUN_1001cde0(iVar2,iVar3,&local_c);
  FUN_1001ce40(iVar2,iVar3,&local_18);
  iVar3 = 1;
  if (1 < param_1[0x145] + -1) {
    iVar2 = 0x24;
    do {
      FUN_102bc410(param_1[0x144] + iVar2,&local_c,&local_18);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 < param_1[0x145] + -1);
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_c = local_c - *pfVar1;
  fStack_8 = fStack_8 - pfVar1[1];
  fStack_4 = fStack_4 - pfVar1[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = local_18 - *pfVar1;
  fStack_14 = fStack_14 - pfVar1[1];
  fStack_10 = fStack_10 - pfVar1[2];
  FUN_100b9430(&local_c,&local_18);
  return;
}



undefined1 __thiscall
FUN_10083420(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_c [3];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_RopeKeyframe::CalculateEndPointAttachment",
             0,"Ropes",false,4);
  if (param_2 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  if (param_5 == (undefined4 *)0x0) {
    param_5 = local_c;
  }
  if ((char)*(uint *)(param_1 + 0x500) < '\0') {
    piVar3 = (int *)___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_BasePlayer::RTTI_Type_Descriptor,0);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x3fc))();
      if (piVar4 == (int *)0x0) {
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      piVar3 = piVar4 + 1;
      uVar5 = (**(code **)(piVar4[1] + 0x90))("buff_attach");
      if (param_5 == (undefined4 *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 0x11c))(uVar5,param_3);
        goto LAB_100835de;
      }
LAB_100835cf:
      uVar1 = (**(code **)(*piVar3 + 0x98))(uVar5,param_3,param_5);
LAB_100835de:
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar1;
    }
  }
  else if ((*(uint *)(param_1 + 0x500) & 0x200) != 0) {
    piVar3 = (int *)FUN_101b1450();
    if (param_2 == piVar3) {
      iVar6 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_BasePlayer::RTTI_Type_Descriptor,0);
      if (iVar6 != 0) {
        uVar5 = (**(code **)(*(int *)(iVar6 + 4) + 0x90))("smoker_mouth");
        uVar1 = (**(code **)(*(int *)(iVar6 + 4) + 0x98))(uVar5,param_3,param_5);
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return uVar1;
      }
    }
    else {
      iVar6 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_BasePlayer::RTTI_Type_Descriptor,0);
      if (iVar6 != 0) {
        cVar2 = FUN_1015b670();
        piVar3 = (int *)(iVar6 + 4);
        if (cVar2 != '\0') {
          uVar5 = (**(code **)(*piVar3 + 0x90))("medkit");
          uVar1 = (**(code **)(*piVar3 + 0x98))(uVar5,param_3,param_5);
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return uVar1;
        }
        uVar5 = (**(code **)(*piVar3 + 0x90))("survivor_neck");
        goto LAB_100835cf;
      }
    }
  }
  if (0 < param_3) {
    if (param_5 == (undefined4 *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x11c))(param_3,param_4);
    }
    else {
      cVar2 = (**(code **)(param_2[1] + 0x98))(param_3,param_4,param_5);
    }
    if (cVar2 != '\0') goto LAB_10083665;
  }
  puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x10c))();
  *param_4 = *puVar7;
  param_4[1] = puVar7[1];
  param_4[2] = puVar7[2];
  if (param_5 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x2c))();
    *param_5 = *puVar7;
    param_5[1] = puVar7[1];
    param_5[2] = puVar7[2];
  }
LAB_10083665:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



undefined4 __thiscall FUN_10083680(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x839) & 1) != 0) {
    uVar2 = *(uint *)(param_1 + 0x794);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    FUN_10083420(uVar3,(int)*(short *)(param_1 + 0x79c),param_1 + 0x808,0);
    uVar2 = *(uint *)(param_1 + 0x798);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    FUN_10083420(uVar3,(int)*(short *)(param_1 + 0x79e),param_1 + 0x814,0);
    *(byte *)(param_1 + 0x839) = *(byte *)(param_1 + 0x839) & 0xfe;
  }
  iVar1 = param_1 + 0x808 + param_2 * 0xc;
  *param_3 = *(undefined4 *)(param_1 + 0x808 + param_2 * 0xc);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



undefined4 __thiscall FUN_10083760(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x839) & 3) != 0) {
    uVar2 = *(uint *)(param_1 + 0x794);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    FUN_10083420(uVar3,(int)*(short *)(param_1 + 0x79c),param_1 + 0x808,param_1 + 0x820);
    uVar2 = *(uint *)(param_1 + 0x798);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    FUN_10083420(uVar3,(int)*(short *)(param_1 + 0x79e),param_1 + 0x814,param_1 + 0x82c);
    *(byte *)(param_1 + 0x839) = *(byte *)(param_1 + 0x839) & 0xfc;
  }
  iVar1 = param_1 + param_2 * 0xc;
  *param_3 = *(undefined4 *)(param_1 + 0x808 + param_2 * 0xc);
  param_3[1] = *(undefined4 *)(iVar1 + 0x80c);
  param_3[2] = *(undefined4 *)(iVar1 + 0x810);
  *param_4 = *(undefined4 *)(iVar1 + 0x820);
  param_4[1] = *(undefined4 *)(iVar1 + 0x824);
  param_4[2] = *(undefined4 *)(iVar1 + 0x828);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_10083860(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x500) & 2) != 0) {
    *param_2 = DAT_104a9914;
    return (undefined4 *)&DAT_104a9960;
  }
  iVar1 = *(int *)(param_1 + 0x7a0);
  if (iVar1 == 0xff) {
    iVar1 = 0;
    if ((_DAT_104edb94 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_104edb9c);
  }
  if (7 < iVar1) {
    iVar1 = 7;
  }
  *param_2 = iVar1;
  return &DAT_104ee480 + iVar1 * 0x18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100838e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float fStack_58;
  int local_54;
  int local_4c;
  undefined1 local_48 [4];
  float afStack_44 [17];
  
  local_4c = 0;
  if (0 < *(int *)(param_1 + 0x514)) {
    local_54 = 0;
    pfVar5 = (float *)(param_1 + 0x720);
    do {
      pfVar1 = pfVar5 + -2;
      (**(code **)(*DAT_104f319c + 0x108))
                (*(int *)(param_1 + 0x510) + 0x18 + local_54,0,1,pfVar1,local_48);
      iVar3 = 0;
      if ((_DAT_104ee134 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_104ee13c) == 0) {
        pfVar4 = afStack_44;
        fStack_58 = 0.0;
        iVar3 = 6;
        do {
          fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                     (*pfVar4 * *pfVar4 +
                                      pfVar4[-1] * pfVar4[-1] + pfVar4[1] * pfVar4[1]);
          if ((float10)fStack_58 <= fVar6) {
            fStack_58 = (float)fVar6;
          }
          pfVar4 = pfVar4 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        (*(code *)PTR_FUN_104d4da8)();
        *pfVar1 = *pfVar1 * fStack_58;
        pfVar5[-1] = fStack_58 * pfVar5[-1];
        *pfVar5 = fStack_58 * *pfVar5;
        if (pfVar5[-1] <= *pfVar5) {
          fVar2 = *pfVar5;
        }
        else {
          fVar2 = pfVar5[-1];
        }
        if (*pfVar1 <= fVar2) {
          if (pfVar5[-1] <= *pfVar5) {
            fVar2 = *pfVar5;
          }
          else {
            fVar2 = pfVar5[-1];
          }
        }
        else {
          fVar2 = *pfVar1;
        }
        if (1.0 < fVar2) {
          fVar2 = 1.0 / fVar2;
          *pfVar1 = *pfVar1 * fVar2;
          pfVar5[-1] = fVar2 * pfVar5[-1];
          *pfVar5 = fVar2 * *pfVar5;
        }
      }
      local_54 = local_54 + 0x24;
      local_4c = local_4c + 1;
      pfVar5 = pfVar5 + 3;
    } while (local_4c < *(int *)(param_1 + 0x514));
  }
  return;
}



void __thiscall FUN_10083a70(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_3;
  iVar8 = (**(code **)(*param_1 + 8))();
  if (param_2 != *(int *)(iVar8 + 0x14)) {
    FUN_10041b90(param_2,param_3);
    return;
  }
  iVar8 = *(int *)(param_3 + 0x14);
  if (iVar8 < 0x20) {
    puVar3 = *(undefined4 **)(param_3 + 0x18);
    uVar1 = *(uint *)(param_3 + 0x10);
    iVar8 = 0x20 - iVar8;
    if (puVar3 == *(undefined4 **)(param_3 + 0x1c)) {
      *(undefined4 *)(param_3 + 0x14) = 1;
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined1 *)(param_3 + 4) = 1;
LAB_10083b4e:
      *(undefined4 **)(param_3 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_3 + 0x1c)) {
        *(undefined4 *)(param_3 + 0x10) = *puVar3;
        goto LAB_10083b4e;
      }
      *(undefined1 *)(param_3 + 4) = 1;
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
    if (*(char *)(param_3 + 4) == '\0') {
      uVar4 = *(uint *)(param_3 + 0x10);
      uVar5 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar6 = *(undefined4 *)(param_3 + 0x14);
      *(int *)(param_3 + 0x14) = 0x20 - iVar8;
      *(uint *)(param_3 + 0x10) = uVar4 >> ((byte)iVar8 & 0x1f);
      param_3 = uVar1 | (uVar5 & uVar4) << ((byte)uVar6 & 0x1f);
    }
    else {
      param_3 = 0;
    }
  }
  else {
    uVar1 = *(uint *)(param_3 + 0x10);
    *(int *)(param_3 + 0x14) = iVar8 + -0x20;
    if (iVar8 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_3 + 0x18);
      *(undefined4 *)(param_3 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_3 + 0x1c)) {
        *(undefined4 *)(param_3 + 0x14) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
        *(undefined4 **)(param_3 + 0x18) = puVar3 + 1;
        param_3 = uVar1;
      }
      else if (*(undefined4 **)(param_3 + 0x1c) < puVar3) {
        *(undefined1 *)(param_3 + 4) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
        param_3 = uVar1;
      }
      else {
        *(undefined4 *)(param_3 + 0x10) = *puVar3;
        *(undefined4 **)(param_3 + 0x18) = puVar3 + 1;
        param_3 = uVar1;
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x10) = 0;
      param_3 = uVar1;
    }
  }
  param_1[0x1f1] = param_3;
  iVar8 = *(int *)(iVar7 + 0x14);
  if (iVar8 < 0x20) {
    puVar3 = *(undefined4 **)(iVar7 + 0x18);
    param_3 = *(uint *)(iVar7 + 0x10);
    iVar8 = 0x20 - iVar8;
    if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 4) = 1;
LAB_10083c3d:
      *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = *puVar3;
        goto LAB_10083c3d;
      }
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    if (*(char *)(iVar7 + 4) == '\0') {
      uVar1 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      *(int *)(iVar7 + 0x14) = 0x20 - iVar8;
      param_3 = param_3 | (uVar1 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f);
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      param_3 = 0;
    }
  }
  else {
    param_3 = *(uint *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x14) = iVar8 + -0x20;
    if (iVar8 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar3) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar3;
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
  }
  param_1[0x1f2] = param_3;
  iVar8 = *(int *)(iVar7 + 0x14);
  if (0x1f < iVar8) {
    iVar2 = *(int *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x14) = iVar8 + -0x20;
    if (iVar8 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
        param_1[499] = iVar2;
        return;
      }
      if (puVar3 <= *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = *puVar3;
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
        param_1[499] = iVar2;
        return;
      }
      *(undefined1 *)(iVar7 + 4) = 1;
    }
    *(undefined4 *)(iVar7 + 0x10) = 0;
    param_1[499] = iVar2;
    return;
  }
  puVar3 = *(undefined4 **)(iVar7 + 0x18);
  uVar1 = *(uint *)(iVar7 + 0x10);
  iVar8 = 0x20 - iVar8;
  if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
    *(undefined4 *)(iVar7 + 0x14) = 1;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined1 *)(iVar7 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(iVar7 + 0x1c) < puVar3) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      goto LAB_10083d54;
    }
    *(undefined4 *)(iVar7 + 0x10) = *puVar3;
  }
  *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
LAB_10083d54:
  if (*(char *)(iVar7 + 4) == '\0') {
    uVar4 = *(uint *)(iVar7 + 0x10);
    uVar5 = *(uint *)(&DAT_10464380 + iVar8 * 4);
    uVar6 = *(undefined4 *)(iVar7 + 0x14);
    *(int *)(iVar7 + 0x14) = 0x20 - iVar8;
    *(uint *)(iVar7 + 0x10) = uVar4 >> ((byte)iVar8 & 0x1f);
    param_1[499] = uVar1 | (uVar5 & uVar4) << ((byte)uVar6 & 0x1f);
    return;
  }
  param_1[499] = 0;
  return;
}



void __thiscall FUN_10083db0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}



void __thiscall FUN_10083dc0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  iVar1 = 0x29;
  puVar2 = param_1 + 5;
  puVar3 = param_2 + 0xe;
  do {
    puVar2[-4] = puVar3[-0xd];
    iVar1 = iVar1 + -1;
    puVar2[-3] = puVar3[-0xc];
    puVar2[-2] = puVar3[-0xb];
    puVar2[-1] = puVar3[-10];
    *puVar2 = *(undefined4 *)(((int)param_2 - (int)param_1) + -0x48 + (int)(puVar2 + 0x12));
    puVar2[1] = puVar3[-8];
    puVar2[2] = puVar3[-7];
    puVar2[3] = puVar3[-6];
    puVar2[4] = puVar3[-5];
    puVar2[5] = puVar3[-4];
    puVar2[6] = puVar3[-3];
    puVar2[7] = puVar3[-2];
    puVar2[8] = puVar3[-1];
    puVar2[9] = *puVar3;
    puVar2[10] = puVar3[1];
    puVar2[0xb] = puVar3[2];
    puVar2[0xc] = puVar3[3];
    puVar2[0xd] = puVar3[4];
    puVar2 = puVar2 + 0x12;
    puVar3 = puVar3 + 0x12;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  puVar2 = param_1 + 0x2e3;
  puVar3 = param_2 + 0x2e4;
  do {
    *puVar2 = *(undefined4 *)((int)puVar2 + ((int)param_2 - (int)param_1));
    iVar1 = iVar1 + -1;
    puVar2[1] = *puVar3;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
  } while (iVar1 != 0);
  param_1[0x335] = param_2[0x335];
  return;
}



void __thiscall FUN_10083ea0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_EBX;
  
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  *(int **)(param_1 + 0xb4) = param_2;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  (**(code **)(*param_2 + 0x28))(param_3);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x44))(param_3,param_4,param_1);
  *(undefined4 *)(param_1 + 0xd4) = param_4;
  *(int **)(param_1 + 0xd0) = param_2 + 1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_1001dff0(param_2,unaff_EBX,param_1);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_1001e060();
  return;
}



void __fastcall FUN_10083f60(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (*param_1 != 0) {
    uVar3 = rdtsc();
    uVar1 = param_1[2];
    uVar4 = (uint)uVar3 - param_1[2];
    param_1[2] = uVar4;
    param_1[3] = ((int)((ulonglong)uVar3 >> 0x20) - param_1[3]) - (uint)((uint)uVar3 < uVar1);
    puVar2 = (uint *)*param_1;
    uVar1 = *puVar2;
    *puVar2 = *puVar2 + uVar4;
    puVar2[1] = puVar2[1] + param_1[3] + (uint)CARRY4(uVar1,uVar4);
    *param_1 = 0;
  }
  return;
}



void __fastcall FUN_10083fc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1) = 0;
      iVar1 = iVar1 + 0x20c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



void __thiscall FUN_10083ff0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  int iVar7;
  int iVar8;
  undefined1 auStack_422 [174];
  int *piStack_374;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_350;
  int *piStack_2a4;
  undefined4 uStack_284;
  int *piStack_178;
  int *piStack_b0;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_1001e2e0();
  iVar4 = 0;
  piVar2 = (int *)(**(code **)(*param_2 + 0xe0))(1,0,0,param_3);
  FUN_10083ea0(piVar2,2,uStack_4,unaff_retaddr);
  FUN_1001e2e0();
  iVar7 = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar6 = *(int *)(iVar4 + *(int *)(param_1 + 0x1c));
      FUN_10284560(param_2,iVar6,uStack_8,auStack_422 + -6,iVar7);
      if (0 < iVar6) {
        iVar5 = iVar4;
        do {
          FUN_10284660(*(int *)(param_1 + 0x1c) + 4 + iVar5);
          iVar5 = iVar5 + 0x24;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        param_2 = piStack_c;
      }
      FUN_102844c0();
      iVar7 = iVar7 + *(int *)(iVar4 + *(int *)(param_1 + 0x1c)) * 2;
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0xcd8;
    } while (iVar8 < *(int *)(param_1 + 0x18));
  }
  if ((char)piStack_36c != '\0') {
    uVar3 = FUN_1001e460(uStack_370,uStack_284);
    FUN_1001e1c0(uStack_370,uVar3);
  }
  (**(code **)(*piStack_374 + 0x50))(uStack_284,uStack_350,auStack_422 + -6);
  (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
  if ((piStack_b0 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_b0 + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_b0 + 0x10))();
  }
  if ((piStack_178 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_178 + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_178 + 0x10))();
  }
  if ((piStack_2a4 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_2a4 + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_2a4 + 0x10))();
  }
  if ((piStack_36c != (int *)0x0) && (cVar1 = (**(code **)(*piStack_36c + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_36c + 0x10))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10084240(int param_1,int *param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 unaff_retaddr;
  int iVar15;
  int iVar16;
  int iStack_438;
  undefined1 auStack_428 [168];
  undefined4 uStack_380;
  int *piStack_374;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_350;
  undefined4 uStack_2f4;
  int *piStack_2a4;
  undefined4 uStack_29c;
  undefined4 uStack_294;
  undefined4 uStack_284;
  undefined **ppuStack_240;
  int *piStack_178;
  int *piStack_b0;
  undefined4 uStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_1001e2e0();
  iVar13 = 0;
  piVar9 = (int *)(**(code **)(*param_2 + 0xe0))(1,0,0,param_3);
  FUN_10083ea0(piVar9,2,uStack_4,unaff_retaddr);
  ppuStack_240 = CBeamSegDraw::vftable;
  FUN_1001e2e0();
  uStack_14 = 0;
  iVar15 = 0;
  if ((char)param_2 == '\0') {
    iVar16 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        iVar14 = *(int *)(iVar13 + *(int *)(param_1 + 0x1c));
        FUN_10284560(param_2,iVar14,uStack_8,auStack_428,iVar15);
        if (0 < iVar14) {
          iVar10 = iVar13;
          do {
            FUN_10284660(*(int *)(param_1 + 0x1c) + 4 + iVar10);
            iVar10 = iVar10 + 0x24;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          param_2 = piStack_c;
        }
        FUN_102844c0();
        iVar15 = iVar15 + *(int *)(iVar13 + *(int *)(param_1 + 0x1c)) * 2;
        iVar16 = iVar16 + 1;
        iVar13 = iVar13 + 0xcd8;
      } while (iVar16 < *(int *)(param_1 + 0x18));
    }
  }
  else {
    iVar13 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      iVar16 = 0;
      do {
        iVar14 = *(int *)(param_1 + 0x1c);
        iVar10 = 0;
        if ((_DAT_104ee314 & 0x200) != 0) {
          iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar10 * 0x10 + 0x2c + DAT_104ee31c) == 0.0) {
          iVar10 = 0;
          if ((_DAT_104ee224 & 0x200) != 0) {
            iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar10 * 0x10 + 0x2c + DAT_104ee22c) < *(float *)(iVar14 + iVar16 + 0xcd4))
          goto LAB_1008434c;
        }
        else {
LAB_1008434c:
          iStack_438 = *(int *)(iVar16 + *(int *)(param_1 + 0x1c));
          FUN_10284560(piStack_c,iStack_438,uStack_8,auStack_428,iVar15);
          if (0 < iStack_438) {
            iVar10 = iVar16 + 0xb8c;
            iVar14 = iVar16;
            do {
              iVar7 = *(int *)(param_1 + 0x1c);
              iVar11 = 0;
              *(undefined4 *)(iVar14 + 0x20 + iVar7) = *(undefined4 *)(iVar10 + iVar7);
              if ((_DAT_104ee38c & 0x200) != 0) {
                iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar2 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104ee394);
              iVar11 = 0;
              if ((_DAT_104ee314 & 0x200) != 0) {
                iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar3 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104ee31c);
              iVar11 = 0;
              if ((_DAT_104ee29c & 0x200) != 0) {
                iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar4 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104ee2a4);
              iVar11 = 0;
              if ((_DAT_104ee224 & 0x200) != 0) {
                iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar5 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104ee22c);
              fVar6 = *(float *)(iVar14 + 0x20 + iVar7);
              if (fVar4 == fVar5) {
                if (fVar4 <= fVar6) {
                  fVar3 = fVar2;
                }
              }
              else {
                fVar3 = ((fVar2 - fVar3) * (fVar6 - fVar5)) / (fVar4 - fVar5) + fVar3;
              }
              pfVar1 = (float *)(iVar14 + 0x24 + iVar7);
              *pfVar1 = fVar3;
              if (fVar3 <= 1.0) {
                if (fVar3 < 0.0) {
                  fVar3 = 0.0;
                }
              }
              else {
                fVar3 = 1.0;
              }
              *pfVar1 = fVar3;
              FUN_10284660(iVar14 + 4 + *(int *)(param_1 + 0x1c));
              iVar10 = iVar10 + 4;
              iVar14 = iVar14 + 0x24;
              iStack_438 = iStack_438 + -1;
            } while (iStack_438 != 0);
          }
          FUN_102844c0();
          iVar15 = iVar15 + *(int *)(iVar16 + *(int *)(param_1 + 0x1c)) * 2;
        }
        iVar13 = iVar13 + 1;
        iVar16 = iVar16 + 0xcd8;
      } while (iVar13 < *(int *)(param_1 + 0x18));
    }
  }
  if ((char)piStack_36c != '\0') {
    uVar12 = FUN_1001e460(uStack_370,uStack_284);
    FUN_1001e1c0(uStack_370,uVar12);
  }
  (**(code **)(*piStack_374 + 0x50))(uStack_284,uStack_350,auStack_428);
  uStack_364 = 0;
  uStack_360 = 0;
  uStack_294 = 0;
  uStack_29c = 0;
  uStack_2f4 = 0xffffffff;
  uStack_380 = 0;
  (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
  if ((piStack_b0 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_b0 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_b0 + 0x10))();
  }
  if ((piStack_178 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_178 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_178 + 0x10))();
  }
  if ((piStack_2a4 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_2a4 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_2a4 + 0x10))();
  }
  if ((piStack_36c != (int *)0x0) && (cVar8 = (**(code **)(*piStack_36c + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_36c + 0x10))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100846f0(int param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar3 = *(int **)(param_1 + 4);
  if ((piVar3[0x140] & 0x100U) == 0) {
    *param_4 = 0.0;
    param_4[1] = 0.0;
    param_4[2] = -1500.0;
  }
  if (((piVar3[(param_3 >> 5) + 0x132] & 1 << ((byte)param_3 & 0x1f)) == 0) &&
     ((char)piVar3[0x134] != '\0')) {
    uVar4 = (**(code **)(*piVar3 + 0x28))();
    FUN_100c9740(&fStack_c,uVar4);
    fVar6 = (float10)fStack_8;
    fVar7 = (float10)fStack_4;
    fVar8 = (float10)fStack_c;
    if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <= (float10)0.0) {
      if (*(float *)(*(int *)(param_1 + 4) + 0x7e8) <= *(float *)(*(int *)(param_1 + 4) + 0x7e4))
      goto LAB_10084809;
      iVar5 = *(int *)(param_1 + 4);
      fVar6 = (float10)fcos(((float10)*(float *)(iVar5 + 0x7e4) / (float10)*(float *)(iVar5 + 0x7e8)
                            ) * (float10)3.141592653589793);
      fVar6 = (float10)1 - fVar6;
      fVar1 = *(float *)(iVar5 + 0x7f4);
      fVar2 = *(float *)(iVar5 + 0x7f8);
      *param_4 = (float)((float10)*param_4 + (float10)*(float *)(iVar5 + 0x7f0) * fVar6);
      param_4[1] = (float)((float10)fVar1 * fVar6 + (float10)param_4[1]);
      fVar6 = (float10)fVar2 * fVar6 + (float10)param_4[2];
    }
    else {
      fVar9 = (float10)10.0;
      *param_4 = (float)(fVar8 * fVar9 + (float10)*param_4);
      param_4[1] = (float)(fVar6 * fVar9 + (float10)param_4[1]);
      fVar6 = fVar9 * fVar7 + (float10)param_4[2];
    }
    param_4[2] = (float)fVar6;
  }
LAB_10084809:
  iVar5 = 0;
  if ((_DAT_104edb1c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_104edb24) != 0) {
    FUN_10057700(-_DAT_104a9aa8,_DAT_104a9aa8);
    *param_4 = *param_4 + fStack_c;
    param_4[1] = param_4[1] + fStack_8;
    param_4[2] = param_4[2] + fStack_4;
  }
  iVar5 = *(int *)(param_1 + 4);
  fVar1 = *(float *)(iVar5 + 2000);
  fVar2 = *(float *)(iVar5 + 0x7d4);
  *param_4 = *param_4 + *(float *)(iVar5 + 0x7cc) * 20.0;
  param_4[1] = param_4[1] + fVar1 * 20.0;
  param_4[2] = fVar2 * 20.0 + param_4[2];
  *(float *)(iVar5 + 0x7cc) = *(float *)(iVar5 + 0x7cc) * 0.95;
  *(float *)(iVar5 + 2000) = *(float *)(iVar5 + 2000) * 0.95;
  *(float *)(iVar5 + 0x7d4) = *(float *)(iVar5 + 0x7d4) * 0.95;
  return;
}



void __thiscall FUN_100848e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_1fe [510];
  
  FUN_100497e0(param_2);
  *(byte *)(param_1 + 0x831) = *(byte *)(param_1 + 0x831) | 4;
  if (param_2 == 0) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 4))(*(undefined4 *)(param_1 + 0x4fc));
    uVar4 = 0x200;
    if (iVar1 == 0) {
      FUN_102c53f0(auStack_1fe + -6,"missing_rope_material",0x200);
    }
    else {
      uVar2 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar1);
      FUN_102c53f0(auStack_1fe + -6,uVar2,uVar4);
      puVar3 = (undefined1 *)FUN_102c4f60(auStack_1fe + -6,&DAT_1039cd0c);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
    }
    FUN_10082b10(auStack_1fe + -6);
  }
  return;
}



void __thiscall FUN_10084980(int param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x790)) {
    do {
      puVar1 = (uint *)(param_1 + 0x4c8 + (iVar3 >> 5) * 4);
      bVar2 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      *puVar1 = *puVar1 & ~(1 << (bVar2 & 0x1f));
    } while (iVar3 < *(int *)(param_1 + 0x790));
  }
  FUN_101454f0(param_2);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  if (0 < *(int *)(param_1 + 0x790)) {
    do {
      if ((*(uint *)(param_1 + 0x4c8 + (iVar3 >> 5) * 4) & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        *(int *)(param_1 + 0x4cc) = *(int *)(param_1 + 0x4cc) + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x790));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_10084a10(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = 0;
  if ((_DAT_104ee044 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (*(int *)(iVar1 + DAT_104ee04c) == 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,*(byte *)(param_1 + 0x4fc) >> 3) & 0xffffff01;
}



bool __thiscall FUN_10084a60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x7b0) & 1 << ((byte)param_2 & 0x1f)) == 0) {
    return false;
  }
  cVar3 = *(char *)(param_2 + 0x4dc + param_1);
  iVar1 = param_2 * 3 + 0x138;
  local_c = *(undefined4 *)(param_1 + iVar1 * 4);
  local_8 = *(undefined4 *)(param_1 + 4 + iVar1 * 4);
  iVar1 = param_1 + iVar1 * 4;
  local_4 = *(undefined4 *)(iVar1 + 8);
  cVar2 = FUN_10083680(param_2,iVar1);
  *(char *)(param_2 + 0x4dc + param_1) = cVar2;
  if ((cVar3 == '\0') && (cVar2 == '\0')) {
    return true;
  }
  cVar3 = FUN_10019070(&local_c,iVar1,0x3dcccccd);
  return cVar3 == '\0';
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_10084b00(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float local_20;
  
  *param_2 = '\0';
  uVar3 = *(uint *)(param_1 + 0x7b0);
  if (*(uint *)(param_1 + 0x4d4) == uVar3) {
    if ((((*(byte *)(param_1 + 0x839) & 4) == 0) && (uVar3 = FUN_10084a60(0), (char)uVar3 == '\0'))
       && (uVar3 = FUN_10084a60(1), (char)uVar3 == '\0')) {
      iVar6 = *(int *)(param_1 + 0x514);
      iVar1 = *(int *)(param_1 + 0x510);
      if ((*(byte *)(param_1 + 0x500) & 0x20) == 0) {
        local_20 = 3.4028235e+38;
        for (iVar4 = (**(code **)(*DAT_104f319c + 0x208))(); iVar4 != -1;
            iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4)) {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_rope.cpp",0x5e6,iVar4);
          uVar5 = FUN_101645f0(iVar1,iVar1 + -0x24 + iVar6 * 0x24,0);
          fVar7 = (float10)FUN_102bdfd0(uVar5);
          if (fVar7 < (float10)local_20) {
            local_20 = (float)fVar7;
          }
          FUN_100992b0();
        }
        if (*(int *)(param_1 + 0x4cc) < *(int *)(param_1 + 0x514) >> 1) {
          iVar6 = 0;
          if ((_DAT_104ee0bc & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *param_2 = local_20 < *(float *)(iVar6 * 0x10 + 0x2c + DAT_104ee0c4);
        }
      }
      uVar3 = FUN_100154d0((undefined4 *)(param_1 + 0x7cc));
      if ((char)uVar3 != '\0') {
        *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_1 + 0x7cc);
        *(undefined4 *)(param_1 + 0x7dc) = *(undefined4 *)(param_1 + 2000);
        *(undefined4 *)(param_1 + 0x7e0) = *(undefined4 *)(param_1 + 0x7d4);
        return uVar3 & 0xffffff00;
      }
      cVar2 = FUN_100830a0();
      if ((cVar2 == '\0') && (*param_2 == '\0')) {
        iVar6 = 0;
        if ((_DAT_104edb1c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar6 + 3) * 0x10 + DAT_104edb24) == 0) {
          return 1;
        }
      }
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4d8) = 10;
    *(uint *)(param_1 + 0x4d4) = uVar3;
  }
  return uVar3 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10084ce0(int param_1,int *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
  float *pfVar19;
  undefined4 *local_84;
  int iStack_78;
  float fStack_74;
  int *piStack_70;
  float *pfStack_6c;
  int iStack_68;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int *piStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  int iStack_44;
  int iStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [48];
  
  if (param_2 != (int *)0x0) {
    iVar11 = 0;
    if ((_DAT_104edf54 & 0x200) != 0) {
      iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar11 + 3) * 0x10 + DAT_104edf5c) == 1) {
      local_84 = &DAT_104ee408;
    }
    else {
      local_84 = (undefined4 *)param_5[1];
    }
    iStack_40 = FUN_10083860(&iStack_64);
    piStack_70 = (int *)*param_5;
    fVar4 = (float)param_5[3];
    fVar3 = 1.0 / (float)(iStack_64 + 1);
    fVar5 = (float)param_5[4];
    iVar6 = param_5[2];
    fVar7 = (float)param_5[5];
    iVar11 = iVar6 + -1;
    iStack_78 = 0;
    fStack_5c = fVar3;
    piStack_54 = piStack_70;
    fStack_50 = fVar4;
    fStack_4c = fVar5;
    fStack_48 = fVar7;
    if (0 < iVar6) {
      fStack_60 = (float)(iStack_64 * 0x24);
      pfStack_6c = (float *)(param_2 + -3);
      pfVar16 = (float *)(local_84 + 5);
      fStack_58 = (float)(-0x14 - (int)local_84);
      iStack_68 = 0;
      iStack_44 = 2;
      piVar15 = param_2 + 1;
      pfVar14 = (float *)(param_2 + 4);
      do {
        iStack_78 = iStack_78 + 1;
        *piVar15 = *piStack_70;
        pfVar19 = pfStack_6c + 9;
        piVar15[1] = piStack_70[1];
        piVar17 = piVar15 + 9;
        pfVar18 = pfVar14 + 9;
        piVar15[2] = piStack_70[2];
        fVar1 = pfVar16[-4];
        fVar2 = pfVar16[-3];
        *pfVar14 = pfVar16[-5] * fVar4;
        pfVar14[1] = fVar1 * fVar5;
        pfVar14[2] = fVar2 * fVar7;
        pfStack_6c = pfVar19;
        if (iStack_44 + -2 < iVar11) {
          iVar13 = iStack_44 + -1;
          iVar12 = iVar11;
          if (iVar13 < iVar6) {
            if (iStack_44 < iVar6) {
              iVar12 = iStack_44;
            }
          }
          else {
            iVar13 = iVar11;
          }
          fStack_3c = (pfVar16[-2] - pfVar16[-5]) * fVar4 * fVar3;
          fStack_38 = (pfVar16[-1] - pfVar16[-4]) * fVar5 * fVar3;
          fStack_34 = (*pfVar16 - pfVar16[-3]) * fVar7 * fVar3;
          FUN_10083120(iStack_68 + (int)piStack_54,piStack_70,piStack_54 + iVar13 * 3,
                       piStack_54 + iVar12 * 3,auStack_30);
          if (0 < iStack_64) {
            iStack_78 = iStack_78 + iStack_64;
            iStack_68 = iStack_64;
            piVar17 = (int *)((int)piVar17 + (int)fStack_60);
            pfVar18 = (float *)((int)pfVar18 + (int)fStack_60);
            pfStack_6c = (float *)((int)pfVar19 + (int)fStack_60);
            local_84 = (undefined4 *)iStack_40;
            do {
              pfVar19[7] = pfVar19[-2] + fStack_3c;
              pfVar19[8] = pfVar19[-1] + fStack_38;
              pfVar19[9] = fStack_34 + *pfVar19;
              FUN_100832a0(auStack_30,local_84,pfVar19 + 4);
              local_84 = (undefined4 *)((int)local_84 + 0xc);
              pfVar19 = pfVar19 + 9;
              iStack_68 = iStack_68 + -1;
            } while (iStack_68 != 0);
          }
          iStack_68 = (int)fStack_58 + (int)pfVar16;
          fVar7 = fStack_48;
          fVar5 = fStack_4c;
          fVar4 = fStack_50;
          fVar3 = fStack_5c;
        }
        iVar12 = iStack_44 + 1;
        iVar13 = iStack_44 + -1;
        piStack_70 = piStack_70 + 3;
        pfVar16 = pfVar16 + 3;
        piVar15 = piVar17;
        pfVar14 = pfVar18;
        iStack_44 = iVar12;
      } while (iVar13 < iVar6);
    }
    param_2[0x335] = 0;
    *param_2 = iStack_78;
    fVar4 = (((4.0 / *(float *)(param_1 + 0x7ac)) *
             (((float)param_5[7] + (float)param_5[6]) - 100.0)) / (float)(iVar11 * iStack_64 + 1)) /
            (float)*(int *)(param_1 + 0x7c8);
    cVar10 = FUN_100828e0(*(undefined4 *)(param_1 + 0x7c4));
    if (cVar10 == '\0') {
      fVar5 = *(float *)(param_1 + 0x4f8);
      if (0 < iStack_78) {
        piVar15 = param_2 + 0x2e3;
        while( true ) {
          param_2[7] = (int)fVar5;
          iStack_78 = iStack_78 + -1;
          param_2[9] = 0x3e99999a;
          param_2[8] = *(int *)(param_1 + 0x7b4);
          *piVar15 = -0x40800000;
          fVar5 = fVar5 + fVar4;
          if (iStack_78 == 0) break;
          piVar15 = piVar15 + 1;
          param_2 = param_2 + 9;
        }
        return;
      }
    }
    else {
      iVar11 = FUN_1009e590();
      fStack_60 = (float)iVar11;
      iVar11 = 0;
      fStack_5c = fStack_60 * 0.5;
      if ((_DAT_104edcfc & 0x200) != 0) {
        iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_58 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104edd04);
      iVar11 = 0;
      if ((_DAT_104eddec & 0x200) != 0) {
        iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar5 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104eddf4);
      iVar11 = 0;
      if ((_DAT_104ededc & 0x200) != 0) {
        iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar7 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104edee4);
      iVar11 = 0;
      if ((_DAT_104edd74 & 0x200) != 0) {
        iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104edd7c);
      iVar11 = 0;
      if ((_DAT_104ede64 & 0x200) != 0) {
        iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_104ede6c);
      fStack_74 = *(float *)(param_1 + 0x4f8);
      if (0 < iStack_78) {
        pfVar16 = (float *)(param_2 + 0x2e3);
        pfVar14 = (float *)(param_2 + 3);
        do {
          pfVar14[4] = fStack_74;
          fVar2 = (*pfVar14 - param_4[2]) * param_3[2] + param_3[1] * (pfVar14[-1] - param_4[1]) +
                  *param_3 * (pfVar14[-2] - *param_4);
          if (fVar2 <= 0.1) {
            fVar2 = 0.1;
          }
          fVar9 = (*(float *)(param_1 + 0x7b4) / fVar2) * fStack_5c;
          if (fVar3 <= fVar9) {
            fVar8 = fVar7;
            if (fVar9 <= fVar1) {
              if (fVar1 == fVar3) {
                if (fVar9 < fVar1) {
                  fVar8 = fVar5;
                }
              }
              else {
                fVar8 = ((fVar7 - fVar5) * (fVar9 - fVar3)) / (fVar1 - fVar3) + fVar5;
              }
            }
            pfVar14[6] = fVar8;
            pfVar14[5] = *(float *)(param_1 + 0x7b4);
            fVar2 = *(float *)(param_1 + 0x7b4) - (fVar2 * fStack_58) / fStack_60;
            *pfVar16 = fVar2;
            if (0.0 <= fVar2) {
              if (fVar2 < (float)param_2[0x335]) {
                fVar2 = (float)param_2[0x335];
              }
              param_2[0x335] = (int)fVar2;
            }
            else {
              *pfVar16 = 0.0;
            }
          }
          else {
            pfVar14[6] = fVar5;
            pfVar14[5] = (fVar2 / fStack_5c) * fVar3;
            *pfVar16 = 0.0;
          }
          pfVar16 = pfVar16 + 1;
          fStack_74 = fStack_74 + fVar4;
          pfVar14 = pfVar14 + 9;
          iStack_78 = iStack_78 + -1;
        } while (iStack_78 != 0);
        return;
      }
    }
  }
  return;
}



undefined1 __fastcall FUN_100852c0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  int local_4;
  
  if ((*(byte *)(param_1 + 0x500) & 8) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x839) & 8) != 0) {
    return 1;
  }
  pfVar1 = (float *)(param_1 + 0x4e0);
  cVar4 = FUN_10083680(0,pfVar1);
  *(char *)(param_1 + 0x4dc) = cVar4;
  if (cVar4 == '\0') {
    return 0;
  }
  pfVar2 = (float *)(param_1 + 0x4ec);
  cVar4 = FUN_10083680(1,pfVar2);
  *(char *)(param_1 + 0x4dd) = cVar4;
  if (cVar4 == '\0') {
    *pfVar2 = *pfVar1;
    *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_1 + 0x4e4);
    *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(param_1 + 0x4e8);
  }
  FUN_101456f0(0,param_1 + 0x7b8);
  FUN_10082320();
  FUN_10145470();
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x514)) {
    iVar6 = 0;
    do {
      fVar3 = (float)local_4 / (float)(*(int *)(param_1 + 0x514) + -1);
      pfVar5 = (float *)(*(int *)(param_1 + 0x510) + iVar6);
      local_4 = local_4 + 1;
      iVar6 = iVar6 + 0x24;
      *pfVar5 = (*pfVar2 - *pfVar1) * fVar3 + *pfVar1;
      pfVar5[1] = (*(float *)(param_1 + 0x4f0) - *(float *)(param_1 + 0x4e4)) * fVar3 +
                  *(float *)(param_1 + 0x4e4);
      pfVar5[2] = (*(float *)(param_1 + 0x4f4) - *(float *)(param_1 + 0x4e8)) * fVar3 +
                  *(float *)(param_1 + 0x4e8);
      pfVar5[3] = *pfVar5;
      pfVar5[4] = pfVar5[1];
      pfVar5[5] = pfVar5[2];
    } while (local_4 < *(int *)(param_1 + 0x514));
  }
  if ((*(byte *)(param_1 + 0x500) & 0x40) != 0) {
    FUN_10084980(0x40a00000);
  }
  FUN_100838e0();
  FUN_10083330();
  fVar7 = (float10)RandomFloat(0x3f800000,0x40400000);
  *(float *)(param_1 + 0x7ec) = (float)fVar7;
  *(byte *)(param_1 + 0x839) = *(byte *)(param_1 + 0x839) | 8;
  return 1;
}



int __thiscall FUN_10085430(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10082380((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x20c);
    _memmove((void *)((int)_Src + 0x20c),_Src,iVar1 * 0x20c);
  }
  return param_2;
}



void __fastcall FUN_10085490(int param_1)

{
  (**(code **)(param_1 + 0x10))
            (*(undefined1 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),param_1 + 0x24,param_1 + 0x30,
             *(undefined4 *)(param_1 + 0x3c));
  return;
}



void __thiscall FUN_100854c0(int param_1,int param_2)

{
  CThreadFastMutex *this;
  ushort uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  this = (CThreadFastMutex *)(param_1 + 0x30);
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)this) {
    iVar3 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar2;
    }
    else {
      iVar3 = *(int *)this;
    }
    UNLOCK();
    if (iVar3 != 0) {
      CThreadFastMutex::Lock(this,DVar2,0);
      goto LAB_10085503;
    }
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_10085503:
  uVar1 = *(ushort *)(param_1 + 0xb4);
  while (((int)(uint)uVar1 < *(int *)(param_1 + 0xac) && (uVar1 <= *(ushort *)(param_1 + 0xbc)))) {
    iVar3 = (uint)uVar1 * 0xc;
    iVar5 = *(int *)(param_1 + 0xa8) + iVar3;
    if ((*(ushort *)(iVar5 + 8) == uVar1) && (*(ushort *)(iVar5 + 10) != uVar1)) break;
    piVar8 = (int *)(*(int *)(param_1 + 0xa8) + iVar3);
    iVar5 = 0;
    if (piVar8[1] != 0) {
      iVar9 = 0;
      do {
        iVar4 = *piVar8 + iVar9;
        iVar6 = 0;
        if (*(int *)(iVar4 + 8) != 0) {
          piVar7 = (int *)(iVar4 + 0xc);
          do {
            if (*piVar7 == param_2) {
              *piVar7 = 0;
            }
            iVar6 = iVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar6 != *(int *)(iVar4 + 8));
        }
        iVar5 = iVar5 + 1;
        iVar9 = iVar9 + 0x20c;
      } while (iVar5 != piVar8[1]);
    }
    uVar1 = *(ushort *)(iVar3 + 10 + *(int *)(param_1 + 0xa8));
  }
  piVar8 = (int *)(param_1 + 0x34);
  *piVar8 = *piVar8 + -1;
  if (*piVar8 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return;
}



void FUN_100855d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  uVar1 = param_1[0x10];
  local_8 = param_1[1];
  uVar2 = param_1[0xf];
  local_4 = param_1[2];
  if (DAT_104a9944 != -1) {
    iVar3 = DAT_104a9944;
    do {
      FUN_10082a80(&local_c,uVar1,uVar2);
      iVar3 = *(int *)(iVar3 * 0xc + 8 + DAT_104a9938);
    } while (iVar3 != -1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10085650(uint param_1,int param_2,int param_3)

{
  float *pfVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  bool bVar12;
  undefined **local_98;
  uint local_94;
  int iStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  uint uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  char cStack_1e;
  char cStack_1d;
  
  local_98 = CTraceFilterWorldOnly::vftable;
  iVar10 = 0;
  local_94 = param_1;
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x500) & 4) == 0) {
LAB_100856a3:
    iVar9 = 0;
    if ((_DAT_104edc0c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar9 + 3) * 0x10 + DAT_104edc14) != 2) goto LAB_100858f5;
  }
  else {
    iVar9 = 0;
    if ((_DAT_104edc0c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar9 + 3) * 0x10 + DAT_104edc14) == 0) goto LAB_100856a3;
  }
  puStack_8c = &uStack_80;
  puStack_88 = &DAT_104ee3f0;
  uVar4 = rdtsc();
  iStack_7c = (int)((ulonglong)uVar4 >> 0x20);
  uStack_80 = (uint)uVar4;
  if (0 < param_3) {
    uStack_60 = 0x40000000;
    pfVar11 = (float *)(param_2 + 0xc);
    uStack_5c = 0x40000000;
    uStack_58 = 0x40000000;
    uStack_6c = 0xc0000000;
    uStack_68 = 0xc0000000;
    uStack_64 = 0xc0000000;
    do {
      pfVar1 = pfVar11 + -3;
      iVar9 = 0;
      do {
        FUN_10015e70(pfVar11,pfVar1,&uStack_6c,&uStack_60,0x400b,&local_98,auStack_54);
        if (fStack_28 == 1.0) break;
        if (((fStack_28 == 0.0) || (cStack_1e != '\0')) || (cStack_1d != '\0')) {
          puVar2 = (uint *)(*(int *)(local_94 + 4) + 0x4c8 + (iVar10 >> 5) * 4);
          *puVar2 = *puVar2 | 1 << ((byte)iVar10 & 0x1f);
          *pfVar1 = *pfVar11;
          pfVar11[-2] = pfVar11[1];
          pfVar11[-1] = pfVar11[2];
          break;
        }
        iVar9 = iVar9 + 1;
        fVar5 = *pfVar1 - (*pfVar1 - *pfVar11) * _DAT_104a9ba8;
        fVar8 = pfVar11[-2] - (pfVar11[-2] - pfVar11[1]) * _DAT_104a9ba8;
        fVar7 = pfVar11[-1] - _DAT_104a9ba8 * (pfVar11[-1] - pfVar11[2]);
        fVar6 = 2.2 - ((fVar8 * fStack_38 + fVar7 * fStack_34 + fVar5 * fStack_3c) - fStack_30);
        *pfVar1 = fStack_3c * fVar6 + fVar5;
        pfVar11[-2] = fVar8 + fStack_38 * fVar6;
        pfVar11[-1] = fVar6 * fStack_34 + fVar7;
        puVar2 = (uint *)(*(int *)(local_94 + 4) + 0x4c8 + (iVar10 >> 5) * 4);
        *puVar2 = *puVar2 | 1 << ((byte)iVar10 & 0x1f);
      } while (iVar9 < 10);
      if (iVar9 == 10) {
        *pfVar1 = *pfVar11;
        pfVar11[-2] = pfVar11[1];
        pfVar11[-1] = pfVar11[2];
      }
      iVar10 = iVar10 + 1;
      pfVar11 = pfVar11 + 9;
    } while (iVar10 < param_3);
    param_1 = local_94;
  }
  if (puStack_88 != (uint *)0x0) {
    puStack_8c = &local_94;
    uVar4 = rdtsc();
    iStack_90 = (int)((ulonglong)uVar4 >> 0x20);
    local_94 = (uint)uVar4;
    bVar12 = local_94 < uStack_80;
    uStack_80 = local_94 - uStack_80;
    iStack_7c = (iStack_90 - iStack_7c) - (uint)bVar12;
    uVar3 = *puStack_88;
    *puStack_88 = *puStack_88 + uStack_80;
    puStack_88[1] = puStack_88[1] + iStack_7c + (uint)CARRY4(uVar3,uStack_80);
  }
LAB_100858f5:
  if ((((*(byte *)(*(int *)(param_1 + 4) + 0x7b0) & 1) != 0) &&
      (FUN_10083760(0,param_2,auStack_78), (*(byte *)(*(int *)(param_1 + 4) + 0x7b0) & 4) != 0)) &&
     (3 < param_3)) {
    FUN_102bbcf0(auStack_78,&uStack_6c);
    iVar10 = param_3 + -2;
    if (2 < iVar10) {
      iVar10 = 2;
    }
    FUN_10082980(param_2,1,iVar10,_DAT_104a9918,_DAT_104a991c,&uStack_6c);
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x7b0) & 2) != 0) {
    iVar10 = param_2 + -0x24 + param_3 * 0x24;
    FUN_10083760(1,iVar10,auStack_78);
    if (((*(byte *)(*(int *)(param_1 + 4) + 0x7b0) & 8) != 0) && (3 < param_3)) {
      FUN_102bbcf0(auStack_78,&uStack_6c);
      param_3 = param_3 + -2;
      if (2 < param_3) {
        param_3 = 2;
      }
      FUN_10082980(iVar10,0xffffffff,param_3,_DAT_104a9918,_DAT_104a991c,&uStack_6c);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100859f0(int param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(byte *)(param_1 + 0x82d) = *(byte *)(param_1 + 0x82d) | 3;
  iVar4 = 0;
  if ((_DAT_104edfcc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar4 + 3) * 0x10 + DAT_104edfd4) != 0) && (cVar3 = FUN_100852c0(), cVar3 != '\0')
      ) && (cVar3 = FUN_10084b00(param_1 + 0x4c4), cVar3 == '\0')) {
    rdtsc();
    FUN_10084980(*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
    *(byte *)(param_1 + 0x82d) = *(byte *)(param_1 + 0x82d) & 0xfb;
    _DAT_104edae8 = _DAT_104edae8 + *(int *)(param_1 + 0x508);
    *(float *)(param_1 + 0x7d8) = *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0x7d8);
    fVar2 = *(float *)(param_1 + 0x7e0) - *(float *)(PTR_DAT_104aa844 + 0x10);
    *(float *)(param_1 + 0x7e0) = fVar2;
    if (fVar2 <= 0.0) {
      FUN_10057700(0xbf800000,0x3f800000);
      pfVar1 = (float *)(param_1 + 0x7e4);
      *pfVar1 = fStack_1c;
      *(undefined4 *)(param_1 + 0x7e8) = uStack_18;
      *(undefined4 *)(param_1 + 0x7ec) = uStack_14;
      (*(code *)PTR_FUN_104d4da8)();
      fVar2 = _DAT_104a9bac;
      *pfVar1 = *pfVar1 * _DAT_104a9bac;
      *(float *)(param_1 + 0x7e8) = fVar2 * *(float *)(param_1 + 0x7e8);
      *(float *)(param_1 + 0x7ec) = fVar2 * *(float *)(param_1 + 0x7ec);
      fVar5 = (float10)RandomFloat(0xbf800000,0x3f800000);
      *pfVar1 = (float)(fVar5 * (float10)*pfVar1);
      *(float *)(param_1 + 0x7e8) = (float)((float10)*(float *)(param_1 + 0x7e8) * fVar5);
      *(float *)(param_1 + 0x7ec) = (float)(fVar5 * (float10)*(float *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7d8) = 0;
      fVar5 = (float10)RandomFloat(0x40000000,0x40400000);
      *(float *)(param_1 + 0x7dc) = (float)fVar5;
      fVar5 = (float10)RandomFloat(0x40400000,0x40800000);
      *(float *)(param_1 + 0x7e0) = (float)fVar5;
    }
    FUN_10083330();
    FUN_10083f60();
  }
  return;
}



undefined4 __fastcall FUN_10085bd0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_RopeKeyframe::DrawModel",0,"Ropes",false,4)
  ;
  cVar2 = FUN_100852c0();
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x78) == '\0')) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  if ((*(byte *)(param_1 + 0x4fc) & 1) != 0) {
    FUN_10082320();
  }
  uVar1 = *(uint *)(param_1 + 0x790);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = FUN_101b1450();
    cVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))();
    if (cVar2 != '\0') {
      iVar3 = FUN_101b1450();
      if (iVar3 != 0) {
        iVar3 = FUN_101b1450();
        cVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))();
        if (cVar2 != '\0') {
          FUN_101b1450();
          iVar3 = FUN_100408f0();
          if (iVar3 != 0) {
            FUN_101b1450();
            iVar3 = FUN_100408f0();
            if (iVar3 != 0) {
              CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_10082d50();
  (**(code **)(DAT_104ee780 + 8))(param_1 + -4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



int __thiscall FUN_10085d00(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10082430((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar1 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar1;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)((param_2 + param_3) * 0xcd8 + iVar1),(void *)(param_2 * 0xcd8 + iVar1),
             iVar2 * 0xcd8);
  }
  if ((param_4 != 0) && (0 < param_3)) {
    do {
      FUN_10083dc0(param_4);
      param_4 = param_4 + 0xcd8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __thiscall FUN_10085db0(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0xc;
    if (*(ushort *)(iVar4 + 8 + uVar5 * 0xc) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 10);
      uVar3 = *(ushort *)(iVar1 + 8);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 10 + (uint)uVar3 * 0xc) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 8 + (uint)uVar2 * 0xc) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 10) = param_2;
        *(ushort *)(iVar1 + 8) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 10) = param_2;
      *(ushort *)(iVar1 + 8) = param_2;
    }
  }
  return;
}



void __fastcall FUN_10085e40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_102cd3e0(1);
  FUN_102cd3e0(1);
  piVar4 = (int *)(param_1 + 0x50);
  iVar2 = 2;
  do {
    iVar1 = *piVar4;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_100012f0(*(undefined4 *)(piVar4[-3] + iVar1 * 4));
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 1;
  piVar4 = (int *)(param_1 + 0x6c);
  do {
    piVar3 = piVar4 + -5;
    piVar4[-2] = 0;
    if (-1 < piVar4[-3]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar4[-4] = 0;
    }
    iVar1 = *piVar3;
    piVar4[-1] = iVar1;
    if (-1 < piVar4[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar3 = 0;
      }
      piVar4[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar4 = piVar3;
  } while (-1 < iVar2);
  iVar2 = 1;
  do {
    FUN_102cd5a0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



void __thiscall FUN_10085f10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0x7c0) != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar1 = *(int **)(param_1 + 4);
      do {
        if ((*(int *)(param_2 + 0x7c0) == *piVar1) && (*(int *)(param_2 + 0x7c4) == piVar1[1]))
        break;
        iVar4 = iVar4 + 1;
        piVar1 = piVar1 + 0x83;
      } while (iVar4 < iVar2);
    }
    if (iVar4 == iVar2) {
      piVar1 = (int *)(param_1 + 4);
      iVar2 = FUN_10085430(*(undefined4 *)(param_1 + 0x10));
      iVar2 = iVar2 * 0x20c;
      *(undefined4 *)(iVar2 + *piVar1) = *(undefined4 *)(param_2 + 0x7c0);
      *(undefined4 *)(iVar2 + 4 + *piVar1) = *(undefined4 *)(param_2 + 0x7c4);
      *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = iVar4 * 0x20c;
    if (0x7f < *(int *)(iVar3 + 8 + iVar2)) {
      Warning("CRopeManager::AddToRenderCache count to large for cache!\n");
      return;
    }
    *(int *)(iVar2 + 0xc + (iVar4 * 0x83 + *(int *)(iVar2 + 8 + iVar3)) * 4) = param_2;
    piVar1 = (int *)(iVar3 + 8 + *(int *)(param_1 + 4));
    *piVar1 = *piVar1 + 1;
  }
  return;
}



int __fastcall FUN_10085fe0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    FUN_102cd3c0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = (undefined4 *)(param_1 + 0x44);
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_102cd420(0x20000,0,0x4000,0x10);
  FUN_102cd420(0x20000,0,0x4000,0x10);
  return param_1;
}



uint __thiscall FUN_10086060(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  iVar1 = param_2;
  iVar5 = *(int *)(param_1 + 0x40) * 0x20;
  uVar3 = *(uint *)(iVar5 + 0x14 + param_1);
  puVar6 = (uint *)(iVar5 + param_1);
  if (param_2 != 0) {
    uVar3 = (uVar3 - 1) + param_2 & ~(uVar3 - 1);
  }
  param_2 = *puVar6;
  uVar3 = param_2 + uVar3;
  if ((puVar6[1] < uVar3) && (cVar2 = FUN_102cd550(uVar3), cVar2 == '\0')) {
    uVar3 = 0;
  }
  else {
    *puVar6 = uVar3;
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    iVar4 = *(int *)(param_1 + 0x40) * 0x20;
    iVar5 = *(int *)(iVar4 + 0x10 + param_1);
    Warning("Overflowed rope queued rendering memory stack. Needed %d, have %d/%d\n",iVar1,
            (*(int *)(iVar4 + 0xc + param_1) - *(int *)(iVar4 + param_1)) + iVar5,iVar5);
    uVar3 = FUN_10001310(iVar1);
    param_2 = uVar3;
    FUN_100608e0(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 0x14 + 0x50),&param_2);
  }
  return uVar3;
}



undefined4 * __fastcall FUN_10086110(undefined4 *param_1)

{
  *param_1 = CRopeManager::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_10085fe0();
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  *(undefined2 *)(param_1 + 0x2d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xb6) = 0xffff;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  param_1[0x30] = param_1[0x2a];
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  param_1[5] = param_1[1];
  param_1[10] = 0;
  if (-1 < (int)param_1[9]) {
    if (param_1[7] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[7]);
      param_1[7] = 0;
    }
    param_1[8] = 0;
  }
  param_1[0xb] = param_1[7];
  param_1[6] = 0;
  param_1[0x29] = 0;
  return param_1;
}



void __fastcall FUN_10086200(int param_1)

{
  int iVar1;
  
  *(int *)(param_1 + 0x40) = 1 - *(int *)(param_1 + 0x40);
  FUN_102cd3e0(0);
  iVar1 = *(int *)(param_1 + (*(int *)(param_1 + 0x40) + 4) * 0x14);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_100012f0(*(undefined4 *)
                  (*(int *)(param_1 + 0x44 + *(int *)(param_1 + 0x40) * 0x14) + iVar1 * 4));
  }
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 0x14 + 0x50) = 0;
  return;
}



void FUN_10086260(void)

{
  FUN_10086200();
  return;
}



void __fastcall FUN_10086270(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_1 + 1;
  *param_1 = CRopeManager::vftable;
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[2] = 0;
  }
  piVar2 = param_1 + 7;
  param_1[5] = *piVar1;
  param_1[10] = 0;
  if (-1 < (int)param_1[9]) {
    if (*piVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
      *piVar2 = 0;
    }
    param_1[8] = 0;
  }
  param_1[0xb] = *piVar2;
  FUN_100c9830();
  if (-1 < (int)param_1[0x2c]) {
    iVar3 = param_1[0x2a];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x2a] = 0;
    }
    param_1[0x2b] = 0;
  }
  FUN_10085e40();
  FUN_101499e0();
  FUN_101499e0();
  *param_1 = IRopeManager::vftable;
  return;
}



undefined4 __thiscall FUN_10086330(undefined4 param_1,byte param_2)

{
  FUN_10086270();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10086350(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (-1 < *(int *)(param_1 + 0x24)) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  }
  else if (*(int *)(param_1 + 0x28) < param_2) {
    FUN_10085d00(*(int *)(param_1 + 0x28),param_2 - *(int *)(param_1 + 0x28),0);
    return;
  }
  return;
}



uint __thiscall FUN_100863b0(int *param_1,int *param_2)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  
  iVar2 = param_1[3];
  if (iVar2 != -1) {
    while (in_EAX = *param_1 + iVar2 * 0xc, *(int *)(*param_1 + iVar2 * 0xc) != *param_2) {
      iVar2 = *(int *)(in_EAX + 8);
      if (iVar2 == -1) {
        return in_EAX & 0xffffff00;
      }
    }
    if (iVar2 != -1) {
      FUN_10305730(iVar2);
      iVar1 = param_1[5];
      *(int *)(*param_1 + 8 + iVar2 * 0xc) = iVar1;
      param_1[5] = iVar2;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10086410(int param_1,char param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7)

{
  CThreadFastMutex *this;
  int iVar1;
  ushort uVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piStack_414;
  undefined4 uStack_410;
  int iStack_40c;
  int iStack_408;
  int *piStack_3fc;
  undefined1 *puStack_3f8;
  int iStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  undefined1 auStack_3d8 [8];
  undefined4 auStack_3d0 [244];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CRopeManager::DrawRenderCache",0,"Ropes",
             false,4);
  this = (CThreadFastMutex *)(param_1 + 0x30);
  DVar4 = GetCurrentThreadId();
  if (DVar4 != *(DWORD *)this) {
    iVar5 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar4;
    }
    else {
      iVar5 = *(int *)this;
    }
    UNLOCK();
    if (iVar5 != 0) {
      CThreadFastMutex::Lock(this,DVar4,0);
      goto LAB_1008646d;
    }
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_1008646d:
  iVar5 = 0;
  if ((_DAT_104edfcc & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_104edfd4) == 0) {
    piVar7 = (int *)(param_1 + 0x34);
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
    }
  }
  else {
    if (((param_2 != '\0') && (*(int *)(param_1 + 0xa4) == 0)) && (DAT_10562ccc != (int *)0x0)) {
      iVar5 = FUN_102c7000(0x20);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102c7020("DepthWrite");
      }
      FUN_102c7fa0("$no_fullbright",1);
      FUN_102c7fa0("$alphatest",0);
      FUN_102c7fa0("$nocull",1);
      uVar6 = (**(code **)(*DAT_10562ccc + 0x1b0))("__DepthWrite01","Other textures",uVar6);
      *(undefined4 *)(param_1 + 0xa4) = uVar6;
    }
    piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
    if (0 < param_4) {
      piStack_414 = (int *)(param_3 + 4);
      iStack_408 = param_4;
      do {
        iStack_40c = piStack_414[1];
        piStack_3fc = piStack_414 + 2;
        if (iStack_40c != 0) {
          FUN_10086350(iStack_40c);
          if (0 < iStack_40c) {
            do {
              iVar5 = *piStack_3fc;
              if (iVar5 == 0) {
                if (param_7 != 0) {
                  param_7 = param_7 + 0x20;
                }
              }
              else {
                if (*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x28)) {
                  iVar12 = *(int *)(param_1 + 0x18) + 1;
                  *(int *)(param_1 + 0x18) = iVar12;
                  iVar12 = iVar12 * 0xcd8 + -0xcd8 + *(int *)(param_1 + 0x1c);
                }
                else {
                  Warning("CRopeManager::GetNextSegmentFromCache too many segments for cache!\n");
                  iVar12 = 0;
                }
                if (param_7 == 0) {
                  uStack_3ec = *(undefined4 *)(iVar5 + 0x7fc);
                  iStack_3f0 = *(int *)(iVar5 + 0x514);
                  uStack_3e8 = *(undefined4 *)(iVar5 + 0x800);
                  iStack_3f4 = iVar5 + 0x718;
                  puStack_3f8 = auStack_3d8;
                  uStack_3e4 = *(undefined4 *)(iVar5 + 0x804);
                  fStack_3e0 = (float)*(int *)(iVar5 + 0x7a4);
                  fStack_3dc = (float)*(int *)(iVar5 + 0x7a8);
                  if (iStack_3f0 != 0) {
                    iVar10 = 0;
                    puVar8 = auStack_3d0;
                    iVar11 = iStack_3f0;
                    do {
                      iVar1 = iVar10 + 0x18 + *(int *)(iVar5 + 0x510);
                      puVar8[-2] = *(undefined4 *)(iVar10 + 0x18 + *(int *)(iVar5 + 0x510));
                      iVar10 = iVar10 + 0x24;
                      iVar11 = iVar11 + -1;
                      puVar8[-1] = *(undefined4 *)(iVar1 + 4);
                      *puVar8 = *(undefined4 *)(iVar1 + 8);
                      puVar8 = puVar8 + 3;
                    } while (iVar11 != 0);
                  }
                  FUN_10084ce0(iVar12,param_5,param_6,&puStack_3f8);
                }
                else {
                  FUN_10084ce0(iVar12,param_5,param_6,param_7);
                  param_7 = param_7 + 0x20;
                }
              }
              piStack_3fc = piStack_3fc + 1;
              iStack_40c = iStack_40c + -1;
            } while (iStack_40c != 0);
          }
          iVar12 = 0;
          iVar5 = 0;
          if (0 < *(int *)(param_1 + 0x18)) {
            piVar9 = *(int **)(param_1 + 0x1c);
            iVar11 = *(int *)(param_1 + 0x18);
            do {
              iVar10 = *piVar9;
              iVar5 = iVar5 + iVar10 * 2;
              piVar9 = piVar9 + 0x336;
              iVar11 = iVar11 + -1;
              iVar12 = iVar12 + -6 + iVar10 * 6;
            } while (iVar11 != 0);
          }
          if ((param_2 == '\0') && (*piStack_414 != 0)) {
            iVar11 = 0;
            if ((_DAT_104edc84 & 0x200) != 0) {
              iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (((*(int *)((iVar11 + 3) * 0x10 + DAT_104edc8c) == 0) ||
                (iVar11 = (**(code **)(*DAT_104f319c + 0xbc))(), iVar11 < 0x47)) ||
               (cVar3 = (**(code **)(*DAT_10562cd8 + 0x70))(), cVar3 != '\0')) goto LAB_100867d5;
            uStack_410 = 1;
            FUN_10083ff0(piVar7,*piStack_414,iVar5,iVar12);
          }
          else {
LAB_100867d5:
            uStack_410 = 0;
          }
          iVar11 = 0;
          if ((_DAT_104ee1ac & 0x200) != 0) {
            iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar11 + 3) * 0x10 + DAT_104ee1b4) != 0) {
            if (param_2 == '\0') {
              iVar11 = piStack_414[-1];
            }
            else {
              iVar11 = *(int *)(param_1 + 0xa4);
            }
            FUN_10084240(piVar7,iVar11,iVar5,iVar12,uStack_410);
          }
        }
        piStack_414 = piStack_414 + 0x83;
        iStack_408 = iStack_408 + -1;
      } while (iStack_408 != 0);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (-1 < *(int *)(param_1 + 0x24)) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
    if ((param_7 != 0) && (*(short *)(param_1 + 0xba) != 0)) {
      uVar2 = *(ushort *)(param_1 + 0xb4);
      FUN_10085db0((uint)uVar2);
      *(undefined2 *)(*(int *)(param_1 + 0xa8) + 10 + (uint)uVar2 * 0xc) =
           *(undefined2 *)(param_1 + 0xb8);
      *(ushort *)(param_1 + 0xb8) = uVar2;
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))();
      (**(code **)(*piVar7 + 4))();
    }
    piVar7 = (int *)(param_1 + 0x34);
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100868c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  DWORD DVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  CThreadFastMutex *this;
  int iVar17;
  undefined4 *puStack_5c;
  int *piStack_54;
  undefined4 *puStack_50;
  int iStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    return;
  }
  puVar3 = (undefined4 *)FUN_10173680();
  local_c = *puVar3;
  local_8 = puVar3[1];
  local_4 = puVar3[2];
  puVar3 = (undefined4 *)FUN_10173660();
  local_18 = *puVar3;
  local_14 = puVar3[1];
  local_10 = puVar3[2];
  iVar4 = 0;
  if ((_DAT_104ee85c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_104ee864) == 0) {
LAB_10086c42:
    FUN_10086410(param_2,*(undefined4 *)(param_1 + 4),iVar2,&local_c,&local_18,0);
    return;
  }
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x248))();
  if (puVar3 == (undefined4 *)0x0) goto LAB_10086c42;
  iVar4 = *(int *)(param_1 + 4);
  this = (CThreadFastMutex *)(param_1 + 0x30);
  DVar6 = GetCurrentThreadId();
  if (DVar6 != *(DWORD *)this) {
    iVar7 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar6;
    }
    else {
      iVar7 = *(int *)this;
    }
    UNLOCK();
    if (iVar7 != 0) {
      CThreadFastMutex::Lock(this,DVar6,0);
      goto LAB_100869a0;
    }
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_100869a0:
  iVar17 = 0;
  iVar7 = 0;
  piVar5 = (int *)(iVar4 + 0xc);
  puStack_50 = (undefined4 *)iVar2;
  do {
    iVar14 = piVar5[-1];
    iVar17 = iVar17 + iVar14;
    if (iVar14 != 0) {
      piVar10 = piVar5;
      do {
        if (*piVar10 == 0) {
          iVar17 = iVar17 + -1;
        }
        else {
          iVar7 = iVar7 + *(int *)(*piVar10 + 0x514);
        }
        piVar10 = piVar10 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    piVar5 = piVar5 + 0x83;
    puStack_50 = (undefined4 *)((int)puStack_50 + -1);
  } while (puStack_50 != (undefined4 *)0x0);
  if (iVar17 != 0) {
    puVar8 = (undefined4 *)FUN_10086060(iVar17 * 0x20 + iVar7 * 0x18 + iVar2 * 0x20c);
    puVar15 = puVar8 + iVar2 * 0x83;
    puStack_20 = puVar8;
    iStack_1c = iVar2;
    FUN_101a4e00(&puStack_20);
    puVar9 = puVar15 + iVar17 * 8;
    puStack_50 = (undefined4 *)(iVar4 + 4);
    puStack_5c = puVar15;
    puStack_40 = puVar8;
    iStack_3c = iVar2;
    do {
      iStack_44 = puStack_50[1];
      puStack_40[2] = 0;
      *puStack_40 = puStack_50[-1];
      *(undefined4 *)(((int)puVar8 - iVar4) + (int)puStack_50) = *puStack_50;
      if (iStack_44 != 0) {
        piStack_54 = puStack_50 + 2;
        puVar11 = puStack_5c + 5;
        do {
          iVar7 = *piStack_54;
          puVar13 = puVar11;
          if (iVar7 != 0) {
            puStack_40[puStack_40[2] + 3] = iVar7;
            puStack_40[2] = puStack_40[2] + 1;
            iVar14 = *(int *)(iVar7 + 0x514);
            puVar11[-3] = iVar14;
            puVar11[-2] = *(undefined4 *)(iVar7 + 0x7fc);
            puVar13 = puVar11 + 8;
            puVar11[-1] = *(undefined4 *)(iVar7 + 0x800);
            *puVar11 = *(undefined4 *)(iVar7 + 0x804);
            puVar11[1] = (float)*(int *)(iVar7 + 0x7a4);
            iVar17 = *(int *)(iVar7 + 0x7a8);
            *puStack_5c = puVar9;
            puVar11[2] = (float)iVar17;
            puVar11[-4] = puVar9 + iVar14 * 3;
            if (iVar14 != 0) {
              iVar17 = 0;
              puVar11 = puVar9;
              puVar12 = puVar9 + iVar14 * 3 + 2;
              puVar16 = (undefined4 *)(iVar7 + 0x720);
              iStack_48 = iVar14;
              do {
                iVar1 = *(int *)(iVar7 + 0x510) + 0x18 + iVar17;
                *puVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x510) + 0x18 + iVar17);
                puVar9 = puVar11 + 3;
                puVar11[1] = *(undefined4 *)(iVar1 + 4);
                iVar17 = iVar17 + 0x24;
                iStack_48 = iStack_48 + -1;
                puVar11[2] = *(undefined4 *)(iVar1 + 8);
                puVar12[-2] = puVar16[-2];
                puVar12[-1] = puVar16[-1];
                *puVar12 = *puVar16;
                puVar11 = puVar9;
                puVar12 = puVar12 + 3;
                puVar16 = puVar16 + 3;
              } while (iStack_48 != 0);
            }
            puVar9 = puVar9 + iVar14 * 3;
            puStack_5c = puStack_5c + 8;
          }
          piStack_54 = piStack_54 + 1;
          iStack_44 = iStack_44 + -1;
          puVar11 = puVar13;
        } while (iStack_44 != 0);
      }
      puStack_50 = puStack_50 + 0x83;
      puStack_40 = puStack_40 + 0x83;
      iStack_3c = iStack_3c + -1;
    } while (iStack_3c != 0);
    puVar9 = (undefined4 *)FUN_10001310(0x40);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9[3] = 1;
      *puVar9 = CMemberFunctor6<>::vftable;
      puVar9[2] = CMemberFunctor6<>::vftable;
      puVar9[5] = param_1;
      puVar9[4] = FUN_10086410;
      *(undefined1 *)(puVar9 + 6) = (undefined1)param_2;
      puVar9[9] = local_c;
      puVar9[8] = iVar2;
      puVar9[10] = local_8;
      puVar9[0xb] = local_4;
      puVar9[0xc] = local_18;
      puVar9[0xd] = local_14;
      puVar9[7] = puVar8;
      puVar9[0xe] = local_10;
      puVar9[0xf] = puVar15;
    }
    (**(code **)*puVar3)(puVar9);
  }
  piVar5 = (int *)(param_1 + 0x34);
  *piVar5 = *piVar5 + -1;
  if (*piVar5 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return;
}



undefined4 * __fastcall FUN_10086c70(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_RopeKeyframe::vftable;
  param_1[1] = C_RopeKeyframe::vftable;
  param_1[2] = C_RopeKeyframe::vftable;
  param_1[3] = C_RopeKeyframe::vftable;
  if (param_1 + 0x132 != (undefined4 *)0x0) {
    param_1[0x132] = 0;
  }
  FUN_10145660(param_1 + 0x150,10,param_1 + 0x1aa,param_1 + 0x1bc);
  param_1[0x142] = CRopePhysics<10>::vftable;
  param_1[0x1e5] = 0xffffffff;
  param_1[0x1e6] = 0xffffffff;
  param_1[0x1ee] = C_RopeKeyframe::CPhysicsDelegate::vftable;
  param_1[0x1ef] = param_1;
  param_1[0x1f0] = 0;
  param_1[0x140] = 0;
  param_1[0x1f2] = 1;
  *(byte *)((int)param_1 + 0x839) = *(byte *)((int)param_1 + 0x839) & 0xf7 | 3;
  param_1[0x1e6] = 0xffffffff;
  param_1[0x1e5] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x79e) = 0;
  *(undefined2 *)(param_1 + 0x1e7) = 0;
  param_1[0x1ff] = 0x3f800000;
  param_1[0x200] = 0x3f800000;
  param_1[0x201] = 0x3f800000;
  param_1[0x133] = 0;
  param_1[0x1e8] = 0xff;
  param_1[0x13f] = 0;
  param_1[0x1ec] = 0;
  param_1[0x13e] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x1eb] = 0x40800000;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  local_4 = param_1;
  FUN_10315190(&local_4);
  return param_1;
}



void __fastcall FUN_10086db0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = C_RopeKeyframe::vftable;
  param_1[1] = C_RopeKeyframe::vftable;
  param_1[2] = C_RopeKeyframe::vftable;
  param_1[3] = C_RopeKeyframe::vftable;
  local_4 = param_1;
  FUN_100854c0(param_1);
  local_4 = param_1;
  FUN_100863b0(&local_4);
  FUN_10049ab0();
  return;
}



int * FUN_10086e00(undefined2 param_1,undefined2 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
  int *unaff_retaddr;
  
  iVar1 = FUN_10040bd0(0x840);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_10086c70();
  }
  (**(code **)(*piVar2 + 0x154))(0,0);
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_ESI + 8))();
    piVar2[0x1e5] = *piVar3;
    piVar2[0x1ec] = piVar2[0x1ec] | 1;
  }
  if (unaff_retaddr != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 8))();
    piVar2[0x1e6] = *piVar3;
    piVar2[0x1ec] = piVar2[0x1ec] | 2;
  }
  piVar2[0x1ed] = param_3;
  *(undefined2 *)((int)piVar2 + 0x79e) = param_2;
  *(undefined2 *)(piVar2 + 0x1e7) = param_1;
  if (param_5 < 0xb) {
    if (param_5 < 2) {
      param_5 = 2;
    }
  }
  else {
    param_5 = 10;
  }
  piVar2[0x140] = param_6;
  piVar2[0x1e4] = param_5;
  FUN_10082b10(param_4);
  return piVar2;
}



int FUN_10086ed0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar8 = 0;
  uVar1 = FUN_102c7ae0("NumSegments",0);
  uVar2 = FUN_102c87e0("Material",&DAT_10372001);
  fVar6 = (float10)FUN_102c7c20("Width",0x3f000000);
  fVar7 = (float)fVar6;
  uVar3 = FUN_102c87e0("EndAttachment",&DAT_10372001);
  uVar1 = (**(code **)(iVar4 + 0x90))(uVar3,fVar7,uVar2,uVar1,uVar8);
  uVar2 = FUN_102c87e0("StartAttachment",&DAT_10372001);
  uVar1 = (**(code **)(iVar4 + 0x90))(uVar2,uVar1);
  iVar4 = FUN_10086e00(param_1,param_1,uVar1);
  if (iVar4 != 0) {
    iVar5 = FUN_102c7ae0("Gravity",1);
    if (iVar5 == 0) {
      *(uint *)(iVar4 + 0x500) = *(uint *)(iVar4 + 0x500) | 0x100;
    }
    uVar1 = FUN_102c7ae0("Length",0);
    *(undefined4 *)(iVar4 + 0x7a4) = uVar1;
    fVar6 = (float10)FUN_102c7c20("TextureScale",*(undefined4 *)(iVar4 + 0x7ac));
    *(float *)(iVar4 + 0x7ac) = (float)fVar6;
    *(uint *)(iVar4 + 0x500) = *(uint *)(iVar4 + 0x500) | 8;
    *(undefined4 *)(iVar4 + 0x7a8) = 0;
  }
  return iVar4;
}



undefined4 * __thiscall FUN_10087010(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_RopeKeyframe::vftable;
  param_1[1] = C_RopeKeyframe::vftable;
  param_1[2] = C_RopeKeyframe::vftable;
  param_1[3] = C_RopeKeyframe::vftable;
  local_4 = param_1;
  FUN_100854c0(param_1);
  local_4 = param_1;
  FUN_100863b0(&local_4);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10087070(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 extraout_ST0;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = FUN_10323720();
  fVar3 = extraout_ST0 / (float10)iVar1;
  pfVar2 = (float *)(param_1 + 4);
  iVar1 = 5;
  fVar4 = (float10)*(float *)(param_2 + 0x10);
  do {
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x1d] = (float)fVar4;
    }
    else {
      pfVar2[-1] = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x1e] = (float)fVar4;
    }
    else {
      *pfVar2 = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x1f] = (float)fVar4;
    }
    else {
      pfVar2[1] = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x20] = (float)fVar4;
    }
    else {
      pfVar2[2] = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x21] = (float)fVar4;
    }
    else {
      pfVar2[3] = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      pfVar2[0x22] = (float)fVar4;
    }
    else {
      pfVar2[4] = (float)fVar4;
    }
    fVar4 = fVar4 + fVar3;
    if ((float10)*(float *)(param_2 + 0xc) < fVar4) {
      fVar4 = (float10)*(float *)(param_2 + 0x10);
    }
    pfVar2 = pfVar2 + 6;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void FUN_10087180(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = FUN_10323720();
  do {
    iVar4 = 0;
    if (3 < iVar1) {
      iVar3 = (iVar1 - 4U >> 2) + 1;
      puVar2 = (undefined4 *)(param_1 + 0x78 + iVar5 * 4);
      iVar4 = iVar3 * 4;
      do {
        if (*(char *)(param_2 + 8) == '\0') {
          *puVar2 = *(undefined4 *)(param_2 + 0x10);
        }
        else {
          *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_2 + 0x10);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[1] = *(undefined4 *)(param_2 + 0x10);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 1) * 4) = *(undefined4 *)(param_2 + 0x10);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[2] = *(undefined4 *)(param_2 + 0x10);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 2) * 4) = *(undefined4 *)(param_2 + 0x10);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[3] = *(undefined4 *)(param_2 + 0x10);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 3) * 4) = *(undefined4 *)(param_2 + 0x10);
        }
        iVar5 = iVar5 + 4;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar4 < iVar1) {
      puVar2 = (undefined4 *)(param_1 + 0x78 + iVar5 * 4);
      iVar4 = iVar1 - iVar4;
      do {
        if (*(char *)(param_2 + 8) == '\0') {
          *puVar2 = *(undefined4 *)(param_2 + 0x10);
        }
        else {
          *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_2 + 0x10);
        }
        iVar5 = iVar5 + 1;
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = 0;
    if (3 < iVar1) {
      iVar3 = (iVar1 - 4U >> 2) + 1;
      puVar2 = (undefined4 *)(param_1 + 0x78 + iVar5 * 4);
      iVar4 = iVar3 * 4;
      do {
        if (*(char *)(param_2 + 8) == '\0') {
          *puVar2 = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_2 + 0xc);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[1] = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 1) * 4) = *(undefined4 *)(param_2 + 0xc);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[2] = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 2) * 4) = *(undefined4 *)(param_2 + 0xc);
        }
        if (*(char *)(param_2 + 8) == '\0') {
          puVar2[3] = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(param_1 + (iVar5 + 3) * 4) = *(undefined4 *)(param_2 + 0xc);
        }
        iVar5 = iVar5 + 4;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar4 < iVar1) {
      puVar2 = (undefined4 *)(param_1 + 0x78 + iVar5 * 4);
      iVar4 = iVar1 - iVar4;
      do {
        if (*(char *)(param_2 + 8) == '\0') {
          *puVar2 = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_2 + 0xc);
        }
        iVar5 = iVar5 + 1;
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  } while (iVar5 < 0x1e);
  return;
}



void FUN_10087300(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  iVar2 = 3;
  do {
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x1d] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[-1] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x1e] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      *puVar1 = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x1f] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[1] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x20] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[2] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x21] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[3] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x22] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[4] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x23] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[5] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x24] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[6] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x25] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[7] = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(char *)(param_2 + 8) == '\0') {
      puVar1[0x26] = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      puVar1[8] = *(undefined4 *)(param_2 + 0xc);
    }
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



int * __thiscall FUN_100873e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 4);
  while (((char)piVar1[2] == '\0' || (*piVar1 != param_2))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 5;
    if (2 < iVar2) {
      return (int *)0x0;
    }
  }
  return piVar1 + -1;
}



float * __thiscall FUN_10087410(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar4 = 0;
  pfVar5 = param_1;
  do {
    if (*(char *)(pfVar5 + 3) == '\0') {
      return pfVar5;
    }
    iVar4 = iVar4 + 1;
    pfVar5 = pfVar5 + 5;
  } while (iVar4 < 3);
  fVar2 = 3.4028235e+38;
  pfVar5 = (float *)0x0;
  if ((*(byte *)((int)param_1 + 0xd) & 2) == 0) {
    fVar1 = param_1[2];
    if ((int)fVar1 < (int)param_2) {
      param_2 = fVar1;
    }
    else {
      if (fVar1 != param_2) goto LAB_10087459;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *param_1;
    }
    pfVar5 = param_1;
  }
LAB_10087459:
  pfVar6 = param_1 + 5;
  if ((*(byte *)((int)param_1 + 0x21) & 2) == 0) {
    fVar1 = param_1[7];
    if ((int)fVar1 < (int)param_2) {
      pfVar5 = pfVar6;
      param_2 = fVar1;
    }
    else if (fVar1 == param_2) {
      if (pfVar5 == (float *)0x0) {
        fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar6;
        pfVar5 = pfVar6;
      }
      else if (*(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar6 <= fVar2) {
      }
      else {
        pfVar5 = pfVar6;
        fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar6;
      }
    }
  }
  pfVar3 = param_1 + 10;
  pfVar6 = pfVar5;
  if (((((*(byte *)((int)param_1 + 0x35) & 2) == 0) &&
       (pfVar6 = pfVar3, (int)param_2 <= (int)param_1[0xc])) &&
      (pfVar6 = pfVar5, param_1[0xc] == param_2)) &&
     ((pfVar6 = pfVar3, pfVar5 != (float *)0x0 &&
      (pfVar6 = pfVar5, fVar2 < *(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar3)))) {
    return pfVar3;
  }
  return pfVar6;
}



void __thiscall FUN_100874d0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + 0xc);
  iVar2 = 3;
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + -8) == param_2)) {
      *pcVar1 = '\0';
    }
    pcVar1 = pcVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10087500(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_104ee9dc;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x14;
  } while ((int)puVar1 < 0x104eea18);
  _DAT_104f04bc = 0;
                    // WARNING: Could not recover jumptable at 0x10087525. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31f0 + 0x60))();
  return;
}



void __fastcall FUN_10087530(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_1 + 0x1af0) = 1;
  puVar3 = (undefined4 *)(param_1 + 8);
  iVar6 = 3;
  do {
    *(undefined1 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3 = (undefined4 *)(param_1 + 300);
  iVar6 = 0x1c;
  do {
    *puVar3 = 0x1e;
    puVar3 = puVar3 + 0x3d;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 0;
  local_8 = 0x3e19999a;
  FUN_10087300(param_1 + 0xab8,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 0;
  local_8 = 0x3f000000;
  FUN_10087300(param_1 + 0x130,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x220) = 3;
  local_c = 1;
  local_8 = 0x3e4ccccd;
  FUN_10087300(param_1 + 0x318,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3ecccccd;
  FUN_10087300(param_1 + 0x318,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x408) = 3;
  local_c = 1;
  local_8 = 0x3f000000;
  FUN_10087300(param_1 + 0x40c,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3e99999a;
  FUN_10087300(param_1 + 0x40c,&local_14);
  local_14 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4fc) = 3;
  local_10 = 0x3f800000;
  local_4 = 0;
  iVar6 = param_1 + 0x6e8;
  local_8 = 0x3f000000;
  local_c = 1;
  FUN_10087300(iVar6,&local_14);
  fVar2 = 0.0;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    *(float *)(param_1 + 0x6e4 + iVar4 * 4) = *(float *)(iVar6 + iVar1) * fVar2;
    fVar2 = fVar2 + 0.2;
  } while (iVar4 < 5);
  local_14 = 0x3f800000;
  local_c = 0;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_8 = 0x3f333333;
  FUN_10087300(iVar6,&local_14);
  fVar2 = 0.0;
  iVar6 = 5;
  pfVar5 = (float *)(param_1 + 0x760);
  do {
    iVar6 = iVar6 + -1;
    *pfVar5 = fVar2 * *pfVar5;
    fVar2 = fVar2 + 0.2;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 != 0);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7d8) = 7;
  local_c = 1;
  local_4 = 0;
  local_8 = 0x3f400000;
  FUN_10087300(param_1 + 0x224,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3f400000;
  FUN_10087300(param_1 + 0x224,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x314) = 2;
  local_8 = 0x3f4ccccd;
  local_c = 1;
  FUN_10087300(param_1 + 0x500,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3f4ccccd;
  FUN_10087300(param_1 + 0x500,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 3;
  local_c = 1;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0x5f4,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0x5f4,&local_14);
  *(undefined4 *)(param_1 + 0x6e4) = 3;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_8 = 0x3e99999a;
  local_c = 0;
  FUN_10087300(param_1 + 0x7dc,&local_14);
  fVar2 = 0.0;
  iVar6 = 0x1e;
  pfVar5 = (float *)(param_1 + 0x8c8);
  do {
    iVar6 = iVar6 + -1;
    *pfVar5 = *pfVar5 * fVar2;
    fVar2 = fVar2 + 0.033333335;
    pfVar5 = pfVar5 + -1;
  } while (iVar6 != 0);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8cc) = 6;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3e800000;
  FUN_10087300(param_1 + 0x134c,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x143c) = 4;
  local_c = 1;
  local_8 = 0x3e4ccccd;
  FUN_10087300(param_1 + 0x1534,&local_14);
  local_14 = 0x40c00000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3e800000;
  FUN_10087180(param_1 + 0x1534,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 0;
  local_8 = 0x3eb33333;
  FUN_10087300(param_1 + 0x8d0,&local_14);
  fVar2 = 0.0;
  iVar6 = 0x1e;
  pfVar5 = (float *)(param_1 + 0x9bc);
  do {
    iVar6 = iVar6 + -1;
    *pfVar5 = fVar2 * *pfVar5;
    fVar2 = fVar2 + 0.033333335;
    pfVar5 = pfVar5 + -1;
  } while (iVar6 != 0);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9c0) = 4;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3ecccccd;
  FUN_10087300(param_1 + 0x9c4,&local_14);
  local_14 = 0x41400000;
  local_10 = 0x3f800000;
  local_c = 1;
  local_4 = 0;
  local_8 = 0x3f000000;
  FUN_10087070(param_1 + 0x9c4,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 1;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0xbac,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0xca0,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 1;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0xd94,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3f800000;
  FUN_10087300(param_1 + 0xd94,&local_14);
  local_c = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_8 = 0x3f000000;
  FUN_10087300(param_1 + 0x1164,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_c = 1;
  local_8 = 0x3f000000;
  FUN_10087300(param_1 + 0x1164,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x1254) = 3;
  local_8 = 0x3e99999a;
  local_c = 0;
  FUN_10087300(param_1 + 0x1258,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 1;
  local_4 = 0;
  local_8 = 0x3e99999a;
  FUN_10087300(param_1 + 0x1258,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x1348) = 2;
  local_c = 1;
  local_8 = 0x3e99999a;
  FUN_10087300(param_1 + 0x1810,&local_14);
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x1900) = 2;
  local_c = 0;
  local_8 = 0x3e99999a;
  FUN_10087300(param_1 + 0x1904,&local_14);
  local_14 = 0x41400000;
  *(undefined4 *)(param_1 + 0x19f4) = 2;
  local_c = 1;
  local_10 = 0x3f800000;
  local_4 = 0;
  local_8 = 0x3f800000;
  FUN_10087180(param_1 + 0x19f8,&local_14);
  local_14 = 0x41400000;
  local_10 = 0x3f800000;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x3f800000;
  FUN_10087180(param_1 + 0x19f8,&local_14);
  *(undefined4 *)(param_1 + 0x1ae8) = 6;
  return;
}



void __thiscall FUN_10087c70(int param_1,byte param_2,byte param_3,byte param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  if (param_2 == 0) {
    puVar3 = (undefined1 *)(param_1 + 0xc);
    iVar4 = 3;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(undefined4 *)(param_1 + 0x1aec) = 0;
    return;
  }
  if ((param_4 & 1) != 0) {
    FUN_100874d0(param_2);
    return;
  }
  puVar5 = (undefined4 *)0x0;
  if ((param_4 & 4) != 0) {
    puVar5 = (undefined4 *)FUN_100873e0(param_2);
  }
  if ((param_4 & 0x10) != 0) {
    iVar4 = FUN_100873e0(param_2);
    if (iVar4 != 0) {
      return;
    }
    puVar5 = (undefined4 *)0x0;
  }
  if ((param_4 & 8) != 0) {
    iVar4 = FUN_100873e0(param_2);
    if (iVar4 == 0) {
      return;
    }
    *(float *)(iVar4 + 0x10) = (float)param_3 * 0.01;
    return;
  }
  if ((puVar5 != (undefined4 *)0x0) ||
     (puVar5 = (undefined4 *)FUN_10087410(1), puVar5 != (undefined4 *)0x0)) {
    puVar5[1] = (uint)param_2;
    puVar5[2] = 1;
    uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined1 *)(puVar5 + 3) = 1;
    *puVar5 = uVar1;
    *(byte *)((int)puVar5 + 0xd) = param_4;
    if ((param_4 & 0x40) == 0) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = (float)param_3 * 0.01;
    }
    puVar5[4] = fVar2;
  }
  if ((param_4 & 0x20) != 0) {
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3dcccccd,0x3f800000);
    puVar5[4] = (float)fVar6;
  }
  return;
}



void FUN_10087da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10087c70(param_1,param_2,param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10087dc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x8b) == '\0')) {
    if (DAT_104f04c0 != '\0') {
      _DAT_104f04bc = param_1;
      return;
    }
    _DAT_104f04bc = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10087df0(int param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST1;
  float10 fVar9;
  
  fVar1 = param_3 - *param_2;
  if (!NAN(fVar1) && 3.0 < fVar1 != (fVar1 == 3.0)) {
    if ((*(byte *)((int)param_2 + 0xd) & 2) == 0) {
      *param_4 = 0.0;
      *param_5 = 0.0;
      *(undefined1 *)(param_2 + 3) = 0;
      return;
    }
    *param_2 = param_3;
  }
  iVar3 = FUN_10323720();
  iVar4 = FUN_10323720();
  iVar6 = (int)param_2[1] * 0xf4;
  iVar5 = iVar6 + param_1;
  if (iVar4 == *(int *)(iVar6 + 300 + param_1)) {
    if ((*(byte *)((int)param_2 + 0xd) & 2) == 0) {
      *(undefined1 *)(param_2 + 3) = 0;
      fVar8 = extraout_ST1;
      fVar7 = extraout_ST1;
    }
    else {
      *param_2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      fVar7 = (float10)*(float *)(iVar5 + 0x3c);
      fVar8 = (float10)*(float *)(iVar5 + 0xb4);
    }
  }
  else {
    iVar5 = (int)param_2[1] * 0x3d + iVar4;
    fVar7 = (float10)*(float *)(param_1 + 0x3c + iVar5 * 4);
    fVar8 = (float10)*(float *)(param_1 + 0xb4 + iVar5 * 4);
  }
  iVar5 = 0;
  fVar7 = fVar7 * (float10)param_2[4];
  fVar1 = (float)fVar7;
  fVar8 = fVar8 * (float10)param_2[4];
  fVar2 = (float)fVar8;
  fVar9 = extraout_ST1;
  if ((_DAT_104ee96c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)fVar1;
    fVar8 = (float10)fVar2;
    fVar9 = (float10)0;
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_104ee974) != 0) {
    Msg("Seconds:%d Fraction:%f Sample:%d  L:%f R:%f\n",iVar3,
        (double)(float)(extraout_ST0 - (float10)iVar3),iVar4,(double)fVar7,(double)fVar8);
    fVar7 = (float10)fVar1;
    fVar8 = (float10)fVar2;
    fVar9 = (float10)0;
  }
  if (*(char *)(param_1 + 0x1af0) == '\0') {
    *param_4 = (float)fVar9;
    *param_5 = (float)fVar9;
    return;
  }
  *param_4 = (float)fVar7;
  *param_5 = (float)fVar8;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10087f80(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_8;
  float local_4;
  
  fVar1 = 0.0;
  fVar6 = 0.0;
  fVar7 = 0.0;
  iVar4 = 3;
  iVar5 = param_1;
  fVar8 = fVar1;
  do {
    if (*(char *)(iVar5 + 0xc) != '\0') {
      FUN_10087df0(iVar5,param_2,&local_8,&local_4);
      fVar1 = local_8 + fVar6;
      fVar8 = local_4 + fVar7;
      fVar6 = fVar1;
      fVar7 = fVar8;
    }
    fVar2 = 0.0;
    iVar5 = iVar5 + 0x14;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  fVar6 = fVar2;
  if (*(float *)(param_1 + 0x1aec) != 0.0) {
    if (0.0 <= *(float *)(param_1 + 0x1aec)) {
      fVar2 = *(float *)(param_1 + 0x1aec);
    }
    else {
      fVar6 = ABS(*(float *)(param_1 + 0x1aec));
    }
  }
  fVar6 = fVar6 + fVar1;
  iVar5 = 0;
  fVar8 = fVar8 + fVar2;
  if ((_DAT_104ee8f4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar6 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104ee8fc) * fVar6;
  iVar5 = 0;
  if ((_DAT_104ee8f4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))(fVar6);
  }
  fVar8 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104ee8fc) * fVar8;
  cVar3 = (**(code **)(*DAT_104f319c + 0x14c))(fVar6,fVar8);
  if (cVar3 != '\0') {
    fVar8 = 0.0;
    fVar6 = fVar8;
  }
  (**(code **)(*DAT_104f31f0 + 0x5c))(fVar6,fVar8,0xffffffff);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100880e0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_100579a0();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x8b) == '\0')) {
    FUN_10087f80(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    return;
  }
  puVar2 = &DAT_104ee9dc;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x14;
  } while ((int)puVar2 < 0x104eea18);
  _DAT_104f04bc = 0;
                    // WARNING: Could not recover jumptable at 0x10088130. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31f0 + 0x60))();
  return;
}



undefined ** FUN_10088140(void)

{
  return &PTR_LAB_104a9bf0;
}



void __thiscall FUN_10088150(int param_1,undefined4 param_2)

{
  FUN_100438b0(param_2);
  *(undefined1 *)(param_1 + 0x4f0) = *(undefined1 *)(param_1 + 0x4c4);
  return;
}



void __thiscall FUN_10088170(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x4dc) != '\0') {
    FUN_1004bfb0(param_2,param_4,0);
  }
  return;
}



void __thiscall FUN_100881a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1004cba0(param_2,param_4,0,*(undefined1 *)(param_1 + 0x4dc),param_1);
  return;
}



void FUN_100881d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1004bfb0(param_1,param_3,0);
  return;
}



void __thiscall FUN_100881f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)FUN_102aa930();
  iVar1 = __stricmp(_Str1,"NULL");
  if (iVar1 != 0) {
    FUN_1004cba0(param_2,param_4,0,*(undefined1 *)(param_1 + 0x4dc),param_1);
  }
  return;
}



void FUN_10088230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)FUN_102aa930();
  iVar1 = __stricmp(_Str1,"NULL");
  if (iVar1 != 0) {
    FUN_1004bfb0(param_1,param_3,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10088290(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((_DAT_104f06e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104f06ec) == 0) {
                    // WARNING: Could not recover jumptable at 0x100882cb. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*DAT_10562cd8 + 0xac))();
    return uVar2;
  }
  iVar1 = 0;
  if ((_DAT_104f06e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),0 < *(int *)(iVar1 + DAT_104f06ec));
}



undefined4 __thiscall FUN_10088300(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_208 [260];
  char local_104 [260];
  
  cVar1 = FUN_10088290();
  if ((((cVar1 == '\0') || (*(char *)(param_1 + 0x4ce) == '\0')) || (param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    return 0;
  }
  pcVar2 = _strstr(param_2,"/high");
  if ((pcVar2 != (char *)0x0) || (pcVar2 = _strstr(param_2,"\\high"), pcVar2 != (char *)0x0)) {
    FUN_1004a6a0(param_3,param_2);
    return 1;
  }
  FUN_1004a6a0(local_104,param_2);
  local_208[0] = 0;
  pcVar2 = _strtok(local_104,"/\\");
  if (pcVar2 != (char *)0x0) {
    while( true ) {
      iVar3 = __stricmp(pcVar2,"low");
      if (iVar3 == 0) {
        pcVar2 = "high";
      }
      FUN_102c50c0(local_208,pcVar2,0x104,0xffffffff);
      pcVar2 = _strtok((char *)0x0,"/\\");
      if (pcVar2 == (char *)0x0) break;
      FUN_102c50c0(local_208,&DAT_1038932c,0x104,0xffffffff);
    }
  }
  FUN_1004a6a0(param_3,local_208);
  return 1;
}



void __fastcall FUN_10088450(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x4fc) != 0) {
    FUN_102b13f0(1,0,0);
    uVar1 = *(uint *)(param_1 + 0x4e0);
    if (uVar1 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
        uVar1 = *(uint *)(param_1 + 0x4e0);
        if ((uVar1 != 0xffffffff) &&
           (*(uint *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 8) == uVar1 >> 0xc)) {
          FUN_1004c900(*(undefined4 *)(param_1 + 0x4fc));
          return;
        }
        FUN_1004c900(*(undefined4 *)(param_1 + 0x4fc));
      }
    }
  }
  return;
}



void __fastcall FUN_100884f0(int param_1)

{
  float fVar1;
  char *_String;
  int iVar2;
  double dVar3;
  
  _String = (char *)FUN_102aa950();
  dVar3 = _atof(_String);
  fVar1 = (float)dVar3;
  iVar2 = FUN_102aaf90();
  if (iVar2 != -1) {
    iVar2 = FUN_102aaf70();
    if (iVar2 < 1) {
      return;
    }
    FUN_102aaf80(iVar2 + -1);
  }
  FUN_102af210(fVar1);
  *(float *)(param_1 + 0x4d0) = fVar1;
  *(float *)(param_1 + 0x4d4) = fVar1;
  return;
}



undefined2 FUN_10088560(void)

{
  return 0xffff;
}



undefined4 FUN_10088570(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f31f4 + 0x24))(param_1);
  if (iVar1 == 0) {
    FUN_102c53f0(param_1,&DAT_10372001,param_2);
    return 0;
  }
  FUN_102c53f0(param_1,iVar1,param_2);
  return 1;
}



void __thiscall FUN_100885c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(*param_1 + param_2 * 4),(void *)(*param_1 + (param_2 + param_3) * 4),iVar1 * 4
            );
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



undefined2 * __thiscall FUN_10088600(int param_1,ushort param_2)

{
  if ((DAT_104f04cc & 1) == 0) {
    DAT_104f04cc = DAT_104f04cc | 1;
    DAT_104f04c4 = 0xffff;
    DAT_104f04c6 = 0xffff;
    DAT_104f04c8 = 0xffff;
    DAT_104f04ca = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104f04c4;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_10088660(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x4fc) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x4e0);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    iVar2 = FUN_102af7a0(param_2);
    if ((iVar2 < 0) || (*(int *)(param_1 + 0x4f0) <= iVar2)) {
      return 0;
    }
    uVar3 = FUN_101b1450();
    return uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x4e0);
  if (uVar1 == 0xffffffff) {
    return 0;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
    return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  return 0;
}



void __fastcall FUN_10088700(int param_1)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float unaff_retaddr;
  
  _Str1 = (char *)FUN_102aa930();
  iVar1 = __stricmp(_Str1,"NULL");
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar1 = FUN_102aab10();
    if (iVar1 != 0) {
      iVar4 = FUN_10088660(iVar1);
    }
    uVar2 = (**(code **)(*DAT_104f3220 + 0x24))(*(undefined4 *)(param_1 + 0x10));
    uVar3 = FUN_102ab330();
    FUN_1014aa50("%s : %8.2f:  finish %s\n",uVar2,(double)unaff_retaddr,uVar3);
    uVar2 = FUN_102aa8e0();
    switch(uVar2) {
    case 2:
      if (iVar4 != 0) {
        (**(code **)(*(int *)(param_1 + -0x4c8) + 0x290))();
        return;
      }
      break;
    case 5:
      if ((*(char *)(param_1 + 0x14) != '\0') && (iVar4 != 0)) {
        (**(code **)(*(int *)(param_1 + -0x4c8) + 0x280))();
      }
      break;
    case 6:
      if (iVar4 != 0) {
        (**(code **)(*(int *)(param_1 + -0x4c8) + 0x298))();
        return;
      }
      break;
    case 7:
      if (iVar4 != 0) {
        (**(code **)(*(int *)(param_1 + -0x4c8) + 0x2a0))();
        return;
      }
      break;
    case 10:
      if (iVar4 != 0) {
        (**(code **)(*(int *)(param_1 + -0x4c8) + 0x288))();
        return;
      }
    }
  }
  return;
}



ushort * __thiscall
FUN_10088880(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f04c4;
        uVar1 = DAT_104f04c4;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



int __thiscall FUN_10088990(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102fe810((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)(iVar4 + (param_2 + param_3) * 0xc),(void *)(iVar4 + param_2 * 0xc),iVar2 * 0xc
            );
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar4 = param_2 * 0xc;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar4);
      *puVar3 = *param_4;
      puVar3[1] = param_4[1];
      puVar1 = param_4 + 2;
      param_4 = param_4 + 3;
      iVar4 = iVar4 + 0xc;
      param_3 = param_3 + -1;
      puVar3[2] = *puVar1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __thiscall FUN_10088a40(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10088600(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10088600(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10088600(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10088600(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10088600(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10088600(param_2);
    psVar4 = (short *)FUN_10088600(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10088600(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10088600(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10088b30(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10088600(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10088600(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10088600(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10088600(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10088600(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10088600(param_2);
    iVar3 = FUN_10088600(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10088600(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10088600(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void FUN_10088c30(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar2 = FUN_102d3060();
  local_8 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_102af2f0(local_8);
      if ((iVar3 != 0) && (iVar3 = FUN_10088660(iVar3), iVar3 != 0)) {
        if ((*(int *)(iVar3 + 0x7c8) == 0) &&
           (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))(), iVar4 != 0)) {
          FUN_10030c10();
        }
        piVar1 = *(int **)(iVar3 + 0x7c8);
        if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(int *)(*piVar1 + 0x104) != 0)) {
          iVar4 = 0;
          if (0 < *(int *)(*piVar1 + 0x10c)) {
            do {
              FUN_1004ae30(iVar4,0);
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(*piVar1 + 0x10c));
          }
          (**(code **)(*(int *)(iVar3 + 0x9f8) + 0x14))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  return;
}



ushort __thiscall FUN_10088d10(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_104f04c4;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_104f04c4;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



int __thiscall FUN_10088e50(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102fe810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0xc);
    _memmove((void *)((int)_Src + 0xc),_Src,iVar2 * 0xc);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
  }
  return param_2;
}



int __thiscall FUN_10088ed0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10227a50((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10088f54;
    _memmove((void *)(iVar2 + (param_2 + param_3) * 4),(void *)(iVar2 + param_2 * 4),iVar1 * 4);
  }
  if (0 < param_3) {
    iVar2 = param_2 * 4;
    iVar1 = param_3;
    do {
      if ((undefined4 *)(*param_1 + iVar2) != (undefined4 *)0x0) {
        *(undefined4 *)(*param_1 + iVar2) = 0xffffffff;
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_10088f54:
  if ((param_4 != 0) && (iVar2 = 0, 0 < param_3)) {
    iVar1 = param_2 * 4;
    do {
      *(undefined4 *)(iVar1 + *param_1) = *(undefined4 *)(param_4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar2 < param_3);
  }
  return param_2;
}



void __fastcall FUN_10088f90(int param_1)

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
         (puVar4 = (ushort *)FUN_10088600(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_10089050(int param_1,uint param_2)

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
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f04c4;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104f04cc & 1) == 0) {
        DAT_104f04cc = DAT_104f04cc | 1;
        DAT_104f04c4 = 0xffff;
        DAT_104f04c6 = 0xffff;
        DAT_104f04c8 = 0xffff;
        DAT_104f04ca = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_104f04c4;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f04c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f04c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10089470:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_104f04cc & 1) == 0) {
            DAT_104f04cc = DAT_104f04cc | 1;
            DAT_104f04c4 = 0xffff;
            DAT_104f04c6 = 0xffff;
            DAT_104f04c8 = 0xffff;
            DAT_104f04ca = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_104f04c4;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_104f04cc & 1) == 0) {
            DAT_104f04cc = DAT_104f04cc | 1;
            DAT_104f04c4 = 0xffff;
            DAT_104f04c6 = 0xffff;
            DAT_104f04c8 = 0xffff;
            DAT_104f04ca = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_104f04c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10088a40(uVar8);
            if ((DAT_104f04cc & 1) == 0) {
              DAT_104f04cc = DAT_104f04cc | 1;
              DAT_104f04c4 = 0xffff;
              DAT_104f04c6 = 0xffff;
              DAT_104f04c8 = 0xffff;
              DAT_104f04ca = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104f04c4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_104f04cc & 1) == 0) {
              DAT_104f04cc = DAT_104f04cc | 1;
              DAT_104f04c4 = 0xffff;
              DAT_104f04c6 = 0xffff;
              DAT_104f04c8 = 0xffff;
              DAT_104f04ca = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104f04c4;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10088b30(uVar6);
        }
      }
      else {
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_104f04c4;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f04c4;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10089470;
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_104f04c4;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_104f04cc & 1) == 0) {
          DAT_104f04cc = DAT_104f04cc | 1;
          DAT_104f04c4 = 0xffff;
          DAT_104f04c6 = 0xffff;
          DAT_104f04c8 = 0xffff;
          DAT_104f04ca = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_104f04c4;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10088b30(uVar8);
          if ((DAT_104f04cc & 1) == 0) {
            DAT_104f04cc = DAT_104f04cc | 1;
            DAT_104f04c4 = 0xffff;
            DAT_104f04c6 = 0xffff;
            DAT_104f04c8 = 0xffff;
            DAT_104f04ca = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104f04c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_104f04cc & 1) == 0) {
            DAT_104f04cc = DAT_104f04cc | 1;
            DAT_104f04c4 = 0xffff;
            DAT_104f04c6 = 0xffff;
            DAT_104f04c8 = 0xffff;
            DAT_104f04ca = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104f04c4;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10088a40(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall
FUN_10089630(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 auStack_1ac [4];
  float fStack_1a8;
  undefined **local_1a4 [8];
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  float local_168;
  undefined1 local_160;
  undefined1 auStack_140 [64];
  char acStack_100 [256];
  
  if ((*(char *)(param_1 + 0x4dc) != '\0') && (param_3 != 0)) {
    uVar4 = FUN_100579a0();
    FUN_10190df0();
    local_1a4[0] = CSingleUserRecipientFilter::vftable;
    FUN_10191010(uVar4);
    fVar7 = (float10)FUN_102aaa80();
    fVar1 = *(float *)(param_1 + 0x4d0);
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    FUN_1001b320();
    local_17c = 0x3f800000;
    local_178 = param_5;
    local_184 = 2;
    local_160 = 0;
    local_168 = (float)((float10)fVar2 - ((float10)fVar1 - fVar7));
    uStack_180 = FUN_102aa950();
    uVar4 = (**(code **)(*(int *)(param_3 + 8) + 0x24))(&local_184);
    FUN_1014d680(local_1a4,uVar4);
    FUN_1004cba0(param_2,param_4,0,*(undefined1 *)(param_1 + 0x4dc),param_1);
    iVar5 = FUN_102aafb0();
    if ((iVar5 == 0) && (cVar3 = FUN_102ab430(auStack_140,0x40), cVar3 != '\0')) {
      FUN_102cd5f0(auStack_1ac);
      FUN_102c53f0(acStack_100,auStack_140,0x100);
      __strlwr(acStack_100);
      pcVar6 = acStack_100;
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      FUN_102cd610(auStack_1ac,acStack_100,(int)pcVar6 - (int)(acStack_100 + 1));
      FUN_102cd600(auStack_1ac);
      fVar8 = (float10)FUN_102ab040();
      fVar7 = (float10)(**(code **)*param_4)();
      fStack_1a8 = (float)fVar7;
      fVar7 = (float10)FUN_102aaa80();
      fVar7 = (float10)(float)fVar8 - fVar7;
      if (fVar7 < (float10)fStack_1a8) {
        fVar7 = (float10)fStack_1a8;
      }
      pcVar6 = "CHudCloseCaption";
      FUN_100e1720("CHudCloseCaption");
      iVar5 = FUN_100e1ff0(pcVar6);
      if (iVar5 != 0) {
        FUN_100efe70(acStack_100,(float)fVar7,0,0);
      }
    }
    FUN_101499e0();
    FUN_10190e20();
  }
  return;
}



int __thiscall FUN_10089830(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_240;
  undefined1 auStack_210 [16];
  undefined1 local_200 [512];
  
  puStack_240 = (undefined1 *)0x200;
  FUN_102c53f0(local_200,param_2);
  FUN_102c5970(local_200,&DAT_1039d6f0,0x200);
  FUN_102c5240(local_200,0x5c);
  puStack_240 = local_200;
  iVar2 = (**(code **)(*DAT_104f31f4 + 0x14))();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_10001310(iVar2);
  cVar1 = (**(code **)(*DAT_104f31f4 + 0x18))(param_2,uVar3,iVar2);
  if (cVar1 == '\0') {
    FUN_100012f0(uVar3);
    return 0;
  }
  cVar1 = FUN_102aed60(uVar3,iVar2);
  if (cVar1 == '\0') {
    FUN_101170c0(uVar3);
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0x4c8;
    }
    iVar4 = FUN_102b3650(auStack_210,param_1,&PTR_vftable_104b3748,FUN_1014aa50);
  }
  else {
    iVar4 = FUN_10001310(0x218);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else if (param_1 == 0) {
      iVar4 = FUN_102b27a0(0);
    }
    else {
      iVar4 = FUN_102b27a0(param_1 + 0x4c8);
    }
    FUN_102cc8d0(uVar3,iVar2,8);
    cVar1 = FUN_102b1520(&puStack_240,auStack_210,&PTR_vftable_104a9c08);
    if (cVar1 == '\0') {
      Warning("Unable to restore binary scene \'%s\'\n",auStack_210);
      if (iVar4 != 0) {
        FUN_102b28f0();
        FUN_100012f0(iVar4);
      }
      iVar4 = 0;
      FUN_1000c030();
    }
    else {
      FUN_102af220(FUN_1014aa50);
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = param_1 + 0x4c8;
      }
      FUN_102aee30(param_1);
      FUN_1000c030();
    }
  }
  FUN_100012f0(uVar3);
  return iVar4;
}



void __fastcall FUN_100899f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x50c) = 0;
  if (*(int *)(param_1 + 0x508) < 0) {
    *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x500);
    return;
  }
  if (*(int *)(param_1 + 0x500) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x500));
    *(undefined4 *)(param_1 + 0x500) = 0;
  }
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x500);
  return;
}



void __thiscall FUN_10089a50(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10089050(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10089050(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10089050(param_2);
  return;
}



undefined4 * __fastcall FUN_10089ac0(undefined4 *param_1)

{
  FUN_10049070();
  param_1[0x132] = IChoreoEventCallback::vftable;
  *param_1 = C_SceneEntity::vftable;
  param_1[1] = C_SceneEntity::vftable;
  param_1[2] = C_SceneEntity::vftable;
  param_1[3] = C_SceneEntity::vftable;
  param_1[0x132] = C_SceneEntity::vftable;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x13f] = 0;
  *(undefined1 *)((int)param_1 + 0x4ce) = 0;
  param_1[0x138] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x137) = 0;
  return param_1;
}



void __thiscall FUN_10089b60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  if (*(int *)(param_1 + 0x4fc) != 0) {
    uVar1 = (**(code **)(*DAT_104f3220 + 0x24))(*(undefined4 *)(param_1 + 0x4d8));
    FUN_1014aa50("%s : %8.2f:  clearing events\n",uVar1,(double)*(float *)(param_1 + 0x4d0));
    iVar3 = 0;
    iVar2 = FUN_102d3060();
    if (0 < iVar2) {
      do {
        uVar1 = FUN_102af2f0(iVar3);
        iVar2 = FUN_10088660(uVar1);
        if (iVar2 != 0) {
          FUN_1004bf00(unaff_retaddr,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar2 = FUN_102d3060();
      } while (iVar3 < iVar2);
    }
    FUN_100899f0();
  }
  return;
}



void __fastcall FUN_10089c10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_100899f0();
  if (*(int *)(param_1 + 0x4fc) != 0) {
    FUN_10089b60(*(int *)(param_1 + 0x4fc),0);
    iVar1 = FUN_102d3060();
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        uVar2 = FUN_102af2f0(iVar1);
        iVar3 = FUN_10088660(uVar2);
        if (iVar3 != 0) {
          FUN_1004c900(*(undefined4 *)(param_1 + 0x4fc));
        }
        iVar1 = iVar1 + 1;
        iVar3 = FUN_102d3060();
      } while (iVar1 < iVar3);
    }
  }
  iVar1 = *(int *)(param_1 + 0x4fc);
  if (iVar1 != 0) {
    FUN_102b28f0();
    FUN_100012f0(iVar1);
  }
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  return;
}



void __thiscall FUN_10089ca0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x50c)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x500) + 8);
    do {
      if ((piVar1[-1] == param_3) && (*piVar1 == param_4)) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar2 < *(int *)(param_1 + 0x50c));
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  FUN_10088e50(*(undefined4 *)(param_1 + 0x50c),&local_c);
  return;
}



void __fastcall FUN_10089d10(int param_1)

{
  FUN_10088f90();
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



void __thiscall FUN_10089de0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  float unaff_retaddr;
  
  pcVar1 = (char *)FUN_102aa930();
  iVar2 = __stricmp(pcVar1,"NULL");
  if (iVar2 == 0) {
    uVar3 = (**(code **)(*DAT_104f3220 + 0x24))(*(undefined4 *)(param_1 + 0x10));
    uVar4 = FUN_102ab330();
    FUN_1014aa50("%s : %8.2f:  ignored %s\n",uVar3,(double)unaff_retaddr,uVar4);
    return;
  }
  iVar6 = 0;
  iVar2 = FUN_102aab10();
  if ((iVar2 != 0) && (iVar6 = FUN_10088660(iVar2), iVar6 == 0)) {
    FUN_10089ca0(param_2,param_3,param_4);
    return;
  }
  uVar3 = (**(code **)(*DAT_104f3220 + 0x24))(*(undefined4 *)(param_1 + 0x10));
  uVar4 = FUN_102ab330();
  FUN_1014aa50("%s : %8.2f:  start %s\n",uVar3,(double)unaff_retaddr,uVar4);
  uVar3 = FUN_102aa8e0();
  switch(uVar3) {
  case 2:
    if (iVar6 != 0) {
      (**(code **)(*(int *)(param_1 + -0x4c8) + 0x28c))(param_2,iVar6,param_4);
      return;
    }
    break;
  case 6:
    if (iVar6 != 0) {
      (**(code **)(*(int *)(param_1 + -0x4c8) + 0x294))(param_2,iVar6,param_4);
      return;
    }
    break;
  case 7:
    if (iVar6 != 0) {
      (**(code **)(*(int *)(param_1 + -0x4c8) + 0x29c))(param_2,iVar6,param_4);
      return;
    }
    break;
  case 10:
    if (iVar6 != 0) {
      (**(code **)(*(int *)(param_1 + -0x4c8) + 0x284))(param_2,iVar6,param_4);
      return;
    }
    break;
  case 0xc:
    FUN_100884f0(param_2,param_4);
  case 5:
    if ((*(char *)(param_1 + 0x14) != '\0') && (iVar6 != 0)) {
      lVar5 = 0x50;
      iVar2 = FUN_102aa9d0();
      if (iVar2 != 0) {
        pcVar1 = (char *)FUN_102aa9d0();
        lVar5 = _atol(pcVar1);
        if (lVar5 == 0) {
          lVar5 = 0x50;
        }
      }
      (**(code **)(*(int *)(param_1 + -0x4c8) + 0x27c))(param_2,iVar6,param_4,lVar5);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1008a010(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_fe [54];
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [128];
  
  iVar2 = 0;
  if ((_DAT_104f075c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104f0764) != 0) {
    cVar1 = (**(code **)(*DAT_10562cc4 + 0x48))("SAVE\\faceposer",&DAT_10372604);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_10562cc4 + 0x44))("SAVE\\faceposer",&DAT_10372604);
    }
    FUN_102c5800(param_2,auStack_fe + -10,0x40);
    FUN_102c5470(auStack_88,0x80,"save faceposer\\%s\n",auStack_fe + -10);
    FUN_102c5470(auStack_c8,0x40,"SAVE\\faceposer\\%s.sav",auStack_fe + -10);
    cVar1 = (**(code **)(DAT_10562cc4[1] + 0x28))(auStack_c8,&DAT_10372604);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_104f319c + 0x1c))(auStack_80);
    }
  }
  FUN_10089c10();
  uVar3 = FUN_10089830(param_2);
  *(undefined4 *)(param_1 + 0x4fc) = uVar3;
  return;
}



int * __thiscall FUN_1008a120(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2[3];
  param_1[3] = 0;
  FUN_10088990(0,iVar4,0);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = *param_2 + iVar3;
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      *puVar2 = *(undefined4 *)(*param_2 + iVar3);
      puVar2[1] = *(undefined4 *)(iVar1 + 4);
      iVar3 = iVar3 + 0xc;
      iVar4 = iVar4 + -1;
      puVar2[2] = *(undefined4 *)(iVar1 + 8);
    } while (iVar4 != 0);
  }
  return param_1;
}



undefined4 __thiscall FUN_1008a170(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10088880(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_10089a50((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008a1e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *apuStack_80 [4];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  char *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104f06b0 & 1) == 0) {
    _DAT_104f06b0 = _DAT_104f06b0 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104f04d0;
    pcStack_60 = (char *)0x1008a210;
    FUN_100c78d0();
    pcStack_60 = &LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apuStack_80[3] = &DAT_104f050c;
    apuStack_80[2] = (undefined *)0x1008a22e;
    FUN_100c7730();
    apuStack_80[2] = (undefined *)0x0;
    apuStack_80[1] = (undefined *)0x0;
    apuStack_80[0] = (undefined *)0x4;
    FUN_100c78d0(&DAT_104f0548,"m_nSceneStringIndex",0x4d8);
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x4cc;
    pcStack_50 = "m_bIsPlayingBack";
    puStack_54 = &DAT_104f0584;
    pcStack_58 = (char *)0x1008a261;
    FUN_10144f50();
    pcStack_58 = (char *)0x1;
    puStack_5c = (undefined *)0x4cd;
    pcStack_60 = "m_bPaused";
    puStack_64 = &DAT_104f05c0;
    uStack_68 = 0x1008a277;
    FUN_10144f50();
    uStack_68 = 1;
    uStack_6c = 0x4ce;
    pcStack_70 = "m_bMultiplayer";
    apuStack_80[3] = &DAT_104f05fc;
    apuStack_80[2] = (undefined *)0x1008a28d;
    FUN_10144f50();
    apuStack_80[2] = &LAB_10088270;
    apuStack_80[1] = (undefined *)0x0;
    apuStack_80[0] = (undefined *)0x4;
    FUN_100c7640(&DAT_104f0638,"m_flForceClientTime",0x4d4);
    pcStack_48 = FUN_10145000;
    uStack_4c = 0;
    pcStack_50 = (char *)0x0;
    pcStack_58 = local_3c;
    puStack_54 = (undefined *)0x0;
    puStack_5c = (undefined *)0x1008a2c2;
    puVar1 = (undefined4 *)FUN_10144f20();
    ppuVar3 = apuStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7be0(&DAT_104f0674,"m_hActorList",0x4e4,4,&LAB_10089d70,&LAB_10088e10,0x10);
  }
  pcStack_48 = (code *)0x1039db58;
  uStack_4c = 7;
  pcStack_50 = &DAT_104f050c;
  puStack_54 = (undefined *)0x1008a30b;
  FUN_100c7610();
  return 1;
}



undefined4 * __thiscall FUN_1008a320(undefined4 *param_1,byte param_2)

{
  *param_1 = C_SceneEntity::vftable;
  param_1[1] = C_SceneEntity::vftable;
  param_1[2] = C_SceneEntity::vftable;
  param_1[3] = C_SceneEntity::vftable;
  param_1[0x132] = C_SceneEntity::vftable;
  FUN_10089c10();
  FUN_101499e0();
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1008a3ba)
// WARNING: Removing unreachable block (ram,0x1008a3c7)
// WARNING: Removing unreachable block (ram,0x1008a3f3)

void __fastcall FUN_1008a380(int param_1)

{
  FUN_1008a120(param_1 + 0x500);
  *(undefined4 *)(param_1 + 0x50c) = 0;
  return;
}



void FUN_1008a410(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = *param_2;
  FUN_1008a170(&local_8);
  return;
}



void __fastcall FUN_1008a440(int param_1)

{
  if (((*(char *)(param_1 + 0x4ce) != '\0') && (*(char *)(param_1 + 0x4dc) != '\0')) &&
     ((*(byte *)(param_1 + 0x15c) & 1) != 0)) {
    FUN_10044840();
    return;
  }
  if (*(int *)(param_1 + 0x4fc) != 0) {
    if (*(char *)(param_1 + 0x4cc) == '\0') {
      FUN_100899f0();
      return;
    }
    FUN_1008a380();
    if (*(char *)(param_1 + 0x4cd) == '\0') {
      FUN_102b2f10(*(undefined4 *)(param_1 + 0x4d0));
      *(float *)(param_1 + 0x4d0) =
           *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0x4d0);
    }
  }
  return;
}



void FUN_1008a4c0(void)

{
  FUN_1008a440(*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
  return;
}



void __thiscall FUN_1008a4e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  int local_24 [2];
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  if ((param_2 != 0) && (*(char *)(param_1 + 0x4ce) != '\0')) {
    iVar8 = 0;
    local_1c = &LAB_101288e0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0xffff;
    local_a = 0;
    local_8 = 0xffff;
    local_6 = 0xffff;
    local_4 = 0;
    local_34 = 0;
    local_38 = 0;
    local_30 = 0;
    local_2c = param_1;
    iVar2 = FUN_10275af0();
    if (0 < iVar2) {
      do {
        iVar2 = FUN_102af2d0(iVar8);
        if (((iVar2 != 0) && (iVar2 = FUN_102aa8e0(), iVar2 - 6U < 2)) &&
           (iVar2 = FUN_102aab10(), local_40 = iVar2, iVar2 != 0)) {
          local_24[0] = iVar2;
          uVar3 = FUN_10088d10(local_24);
          if ((uVar3 & 0xffff) == 0xffff) {
            iVar2 = FUN_10088660(iVar2);
            local_3c = iVar2;
            FUN_1008a410(&local_40,&local_3c);
          }
          else {
            iVar2 = *(int *)((uVar3 & 0xffff) * 0x10 + 0xc + local_18);
          }
          if (iVar2 != 0) {
            uVar4 = FUN_102aa950();
            iVar2 = FUN_10034910(uVar4);
            if ((-1 < iVar2) && (iVar5 = FUN_10002540(), iVar5 != 0)) {
              iVar5 = FUN_10155580(iVar2);
              local_40 = 0;
              if (0 < *(int *)(iVar5 + 0x44)) {
                do {
                  iVar8 = *(int *)(iVar5 + 0x48);
                  local_3c = 0;
                  if (0 < iVar8) {
                    do {
                      iVar1 = *(int *)(iVar5 + 0x44);
                      iVar7 = local_40;
                      if (iVar1 <= local_40) {
                        iVar7 = iVar1 + -1;
                      }
                      iVar6 = local_3c;
                      if (iVar8 <= local_3c) {
                        iVar6 = iVar8 + -1;
                      }
                      uVar4 = FUN_10155620(iVar2,(int)*(short *)(*(int *)(iVar5 + 0x3c) +
                                                                 (iVar1 * iVar6 + iVar7) * 2 + iVar5
                                                                ));
                      FUN_10155500(uVar4);
                      local_38 = local_38 + 1;
                      uStack_28 = 0;
                      iVar8 = FUN_10154b80(&uStack_28);
                      if (iVar8 != 0) {
                        local_34 = local_34 + 1;
                      }
                      local_3c = local_3c + 1;
                      iVar8 = *(int *)(iVar5 + 0x48);
                    } while (local_3c < iVar8);
                  }
                  local_40 = local_40 + 1;
                } while (local_40 < *(int *)(iVar5 + 0x44));
                iVar8 = local_30;
              }
            }
          }
        }
        iVar8 = iVar8 + 1;
        local_30 = iVar8;
        iVar2 = FUN_10275af0();
      } while (iVar8 < iVar2);
    }
    FUN_10089d10();
  }
  return;
}



void __thiscall FUN_1008a700(int *param_1,int param_2,int *param_3,undefined1 param_4)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  char local_100 [128];
  char local_80 [128];
  
  *(undefined1 *)(param_1 + 0x133) = 1;
  *(undefined1 *)((int)param_1 + 0x4ce) = param_4;
  puVar1 = (uint *)(param_1 + 0x138);
  if (param_3 == (int *)0x0) {
    *puVar1 = 0xffffffff;
  }
  else {
    puVar4 = (uint *)(**(code **)(*param_3 + 8))();
    *puVar1 = *puVar4;
  }
  pcVar5 = local_100;
  *(undefined1 *)(param_1 + 0x137) = 1;
  param_2 = param_2 - (int)pcVar5;
  do {
    cVar3 = pcVar5[param_2];
    *pcVar5 = cVar3;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  cVar3 = FUN_10088300(local_100,local_80);
  if (cVar3 != '\0') {
    iVar6 = 0;
    do {
      pcVar5 = local_80 + iVar6;
      local_100[iVar6] = *pcVar5;
      iVar6 = iVar6 + 1;
    } while (*pcVar5 != '\0');
  }
  if (local_100[0] != '\0') {
    FUN_1008a010(local_100);
    if (*(char *)((int)param_1 + 0x4ce) == '\0') {
      if (param_1[0x13f] != 0) {
        uStack_120 = 10;
        uStack_11c = 2;
        FUN_102b12b0(&uStack_120,2);
      }
    }
    else {
      if (param_1[0x13f] != 0) {
        uStack_118 = 10;
        uStack_114 = 2;
        uStack_110 = 6;
        uStack_10c = 7;
        uStack_108 = 5;
        uStack_104 = 0xc;
        FUN_102b12b0(&uStack_118,6);
      }
      FUN_1008a4e0(param_1[0x13f]);
    }
    (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  }
  uVar2 = *puVar1;
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    iVar6 = 0;
    if (0 < param_1[0x13c]) {
      do {
        uVar2 = *(uint *)(param_1[0x139] + iVar6 * 4);
        if (((uVar2 != 0xffffffff) &&
            (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc))
           && ((*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0 &&
               (param_1[0x13f] != 0)))) {
          FUN_10089b60(param_1[0x13f],0);
          if ((char)param_1[0x133] == '\0') {
            FUN_102b13f0(1,0,0);
            FUN_1004c900(param_1[0x13f]);
          }
          else {
            FUN_102b13f0(1,0,0);
            FUN_1004cb40(param_1[0x13f]);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_1[0x13c]);
    }
  }
  else if (param_1[0x13f] != 0) {
    FUN_10089b60(param_1[0x13f],0);
    if ((char)param_1[0x133] == '\0') {
      FUN_102b13f0(1,0,0);
      iVar6 = param_1[0x13f];
      FUN_101b1450(iVar6);
      FUN_1004c900(iVar6);
      FUN_10088c30();
      return;
    }
    FUN_102b13f0(1,0,0);
    iVar6 = param_1[0x13f];
    FUN_101b1450(iVar6);
    FUN_1004cb40(iVar6);
    FUN_10088c30();
    return;
  }
  return;
}



void __thiscall FUN_1008a9c0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_226 [2];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  char acStack_20c [260];
  char acStack_108 [264];
  
  FUN_1004a1e0(param_2);
  pcVar3 = (char *)(**(code **)(*DAT_104f3220 + 0x24))(*(undefined4 *)(param_1 + 0x4d0));
  pcVar5 = acStack_20c;
  do {
    cVar2 = *pcVar3;
    *pcVar5 = cVar2;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  cVar2 = FUN_10088300(acStack_20c,acStack_108);
  if (cVar2 != '\0') {
    iVar4 = 0;
    do {
      pcVar5 = acStack_108 + iVar4;
      acStack_20c[iVar4] = *pcVar5;
      iVar4 = iVar4 + 1;
    } while (*pcVar5 != '\0');
  }
  if ((param_2 == 0) && (acStack_20c[0] != '\0')) {
    FUN_1008a010(acStack_20c);
    if (*(char *)(param_1 + 0x4c6) == '\0') {
      if (*(int *)(param_1 + 0x4f4) != 0) {
        FUN_102b12b0(auStack_226 + -6,2);
      }
    }
    else {
      if (*(int *)(param_1 + 0x4f4) != 0) {
        uStack_224 = 10;
        uStack_220 = 2;
        uStack_21c = 6;
        uStack_218 = 7;
        uStack_214 = 5;
        uStack_210 = 0xc;
        FUN_102b12b0(&uStack_224,6);
      }
      FUN_1008a4e0(*(undefined4 *)(param_1 + 0x4f4));
    }
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
  }
  if ((*(char *)(param_1 + 0x4f0) != *(char *)(param_1 + 0x4c4)) &&
     (iVar4 = 0, 0 < *(int *)(param_1 + 0x4e8))) {
    do {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x4dc) + iVar4 * 4);
      if ((uVar1 != 0xffffffff) &&
         (((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc &&
           (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
          (*(int *)(param_1 + 0x4f4) != 0)))) {
        FUN_10089b60(*(int *)(param_1 + 0x4f4),0);
        if (*(char *)(param_1 + 0x4c4) == '\0') {
          FUN_102b13f0(1,0,0);
          FUN_1004c900(*(undefined4 *)(param_1 + 0x4f4));
        }
        else {
          FUN_102b13f0(1,0,0);
          FUN_1004cb40(*(undefined4 *)(param_1 + 0x4f4));
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x4e8));
  }
  return;
}



undefined ** FUN_1008abc0(void)

{
  return &PTR_LAB_104a9c90;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008abd0(void)

{
  if ((_DAT_104f0964 & 1) == 0) {
    _DAT_104f0964 = _DAT_104f0964 | 1;
    FUN_100c78d0(&DAT_104f07c0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f07fc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_104f0838,"m_shadowDirection",0x4c8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104f0874,"m_shadowColor",0x4d4,4,0,FUN_100c7820);
    FUN_100c7640(&DAT_104f08b0,"m_flShadowMaxDist",0x4d8,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_104f08ec,"m_bDisableShadows",0x4dc,1);
    FUN_10144f50(&DAT_104f0928,"m_bEnableLocalLightShadows",0x4dd,1);
  }
  FUN_100c7610(&DAT_104f07fc,6,"DT_ShadowControl");
  return 1;
}



void __fastcall FUN_1008acd0(int param_1)

{
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x74))(param_1 + 0x4c0);
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x7c))
            (*(undefined1 *)(param_1 + 0x4cc),*(undefined1 *)(param_1 + 0x4cd),
             *(undefined1 *)(param_1 + 0x4ce));
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x80))(*(undefined4 *)(param_1 + 0x4d0));
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x9c))(*(undefined1 *)(param_1 + 0x4d4));
                    // WARNING: Could not recover jumptable at 0x1008ad58. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0xa8))(*(undefined1 *)(param_1 + 0x4d5));
  return;
}



undefined ** FUN_1008adc0(void)

{
  return &PTR_LAB_104a9ccc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008add0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [5];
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
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104f0bd8 & 1) == 0) {
    _DAT_104f0bd8 = _DAT_104f0bd8 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104f0980;
    puStack_60 = (undefined1 *)0x1008ae00;
    FUN_100c78d0();
    puStack_60 = &LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apcStack_84[4] = &DAT_104f09bc;
    apcStack_84[3] = (char *)0x1008ae1e;
    FUN_100c7730();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x4c8;
    apcStack_84[1] = "m_bEnabled";
    apcStack_84[0] = &DAT_104f09f8;
    FUN_10144f50();
    pcStack_48 = (code *)&LAB_100c7830;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x80;
    uStack_54 = 0x4c9;
    pcStack_58 = "m_szDisplayText";
    puStack_5c = &DAT_104f0a34;
    puStack_60 = (undefined1 *)0x1008ae57;
    FUN_100c76e0();
    puStack_60 = &LAB_100c7830;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 0x80;
    uStack_6c = 0x549;
    pcStack_70 = "m_szSlideshowDirectory";
    apcStack_84[4] = &DAT_104f0a70;
    apcStack_84[3] = "j";
    FUN_100c76e0();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x5e0;
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_chCurrentSlideLists[0]");
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f0aac,"m_chCurrentSlideLists",0x5e0,1,0x10);
    FUN_100c7640(&DAT_104f0ae8,"m_fMinSlideTime",0x5f8,4,0,FUN_100c77d0);
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5fc;
    pcStack_58 = "m_fMaxSlideTime";
    puStack_5c = &DAT_104f0b24;
    puStack_60 = (undefined1 *)0x1008aefc;
    FUN_100c7640();
    puStack_60 = (undefined1 *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x604;
    pcStack_70 = "m_iCycleType";
    apcStack_84[4] = &DAT_104f0b60;
    apcStack_84[3] = "j\x01h\b\x06";
    FUN_100c78d0();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x608;
    apcStack_84[1] = "m_bNoListRepeats";
    apcStack_84[0] = &DAT_104f0b9c;
    FUN_10144f50();
  }
  pcStack_48 = (code *)0x1039e098;
  uStack_4c = 9;
  puStack_50 = &DAT_104f09bc;
  uStack_54 = 0x1008af45;
  FUN_100c7610();
  return 1;
}



void __fastcall FUN_1008af50(int *param_1)

{
  FUN_10245e20();
  param_1[0x180] = 0;
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  return;
}



undefined4 __thiscall FUN_1008af80(int param_1,int param_2)

{
  if (**(int **)(param_1 + 0x5cc) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x5cc) + 0x40) + param_2 * 4);
}



undefined4 __fastcall FUN_1008afa0(int param_1)

{
  if (**(int **)(param_1 + 0x5cc) == 0) {
    return 0;
  }
  return *(undefined4 *)(**(int **)(param_1 + 0x5cc) + 0x4c);
}



void __fastcall FUN_1008afc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  FUN_10245e20();
  if (*(char *)(param_1 + 0x4bc) == '\0') {
    return;
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x5f4)) {
    return;
  }
  fVar8 = (float10)RandomFloat(*(undefined4 *)(param_1 + 0x5ec),*(undefined4 *)(param_1 + 0x5f0));
  iVar7 = 0;
  *(float *)(param_1 + 0x5f4) = (float)(fVar8 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  do {
    if (*(char *)(param_1 + 0x5d4 + iVar7) == -1) break;
    if (*(char *)(iVar7 + 0x5d5 + param_1) == -1) {
      iVar7 = iVar7 + 1;
      break;
    }
    if (*(char *)(iVar7 + 0x5d6 + param_1) == -1) {
      iVar7 = iVar7 + 2;
      break;
    }
    if (*(char *)(iVar7 + 0x5d7 + param_1) == -1) {
      iVar7 = iVar7 + 3;
      break;
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x10);
  if (iVar7 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x5f8);
  if (iVar4 == 0) {
    iVar2 = *(int *)(param_1 + 0x600);
    iVar4 = RandomInt(0,iVar7 + -1);
    *(int *)(param_1 + 0x600) = iVar4;
    if (((*(char *)(param_1 + 0x5fc) == '\0') || (iVar7 < 2)) || (iVar4 != iVar2))
    goto LAB_1008b0dc;
    iVar4 = iVar4 + 1;
    *(int *)(param_1 + 0x600) = iVar4;
    iVar2 = iVar4 - iVar7;
  }
  else {
    if (iVar4 != 1) {
      if ((iVar4 == 2) && (*(int *)(param_1 + 0x600) < 0)) {
        *(int *)(param_1 + 0x600) = iVar7 + -1;
      }
      goto LAB_1008b0dc;
    }
    iVar4 = *(int *)(param_1 + 0x600);
    iVar2 = iVar4 - iVar7;
  }
  if (SBORROW4(iVar4,iVar7) == iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x600) = 0;
  }
LAB_1008b0dc:
  iVar4 = *(int *)(param_1 + 0x600);
  iVar2 = *(int *)(param_1 + 0x5c0);
  iVar6 = *(int *)(iVar2 + (uint)*(byte *)(iVar4 + 0x5d4 + param_1) * 4);
  iVar3 = *(int *)(param_1 + 0x5f8);
  if (iVar3 == 0) {
    uVar5 = RandomInt(0,*(int *)(iVar6 + 0x4c) + -1);
    *(undefined4 *)(param_1 + 0x604) = uVar5;
  }
  else if (iVar3 == 1) {
    *(int *)(param_1 + 0x604) = *(int *)(param_1 + 0x604) + 1;
    if (*(int *)(iVar6 + 0x4c) <= *(int *)(param_1 + 0x604)) {
      *(int *)(param_1 + 0x600) = iVar4 + 1;
      if (iVar7 <= iVar4 + 1) {
        *(undefined4 *)(param_1 + 0x600) = 0;
      }
      iVar6 = *(int *)(iVar2 + (uint)*(byte *)(param_1 + 0x5d4 + *(int *)(param_1 + 0x600)) * 4);
      *(undefined4 *)(param_1 + 0x604) = 0;
    }
  }
  else if (iVar3 == 2) {
    piVar1 = (int *)(param_1 + 0x604);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)(param_1 + 0x600) = iVar4 + -1;
      if (iVar4 + -1 < 0) {
        *(int *)(param_1 + 0x600) = iVar7 + -1;
      }
      iVar6 = *(int *)(iVar2 + (uint)*(byte *)(param_1 + 0x5d4 + *(int *)(param_1 + 0x600)) * 4);
      *(int *)(param_1 + 0x604) = *(int *)(iVar6 + 0x4c) + -1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x604) * 4;
  *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x40));
  *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x54));
  return;
}



undefined4 * __fastcall FUN_1008b1e0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_SlideshowDisplay::vftable;
  param_1[1] = C_SlideshowDisplay::vftable;
  param_1[2] = C_SlideshowDisplay::vftable;
  param_1[3] = C_SlideshowDisplay::vftable;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  local_4 = param_1;
  FUN_100608e0(DAT_104f0be8,&local_4);
  return param_1;
}



undefined4 * __thiscall FUN_1008b250(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_SlideshowDisplay::vftable;
  param_1[1] = C_SlideshowDisplay::vftable;
  param_1[2] = C_SlideshowDisplay::vftable;
  param_1[3] = C_SlideshowDisplay::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1008b2b0(char *param_1)

{
  void *pvVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int *piVar13;
  char *pcVar14;
  byte *pbVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  char *pcVar19;
  bool bVar20;
  int local_528;
  undefined4 uStack_520;
  char local_518 [8];
  undefined1 local_510;
  undefined1 local_50f [251];
  char acStack_414 [260];
  byte abStack_310 [264];
  undefined1 local_208 [252];
  undefined1 auStack_10c [268];
  
  local_510 = 0;
  _memset(local_50f,0,0x103);
  FUN_102c5470(local_208,0x104,"materials/vgui/%s/*.vmt",param_1 + 0x549);
  pcVar16 = local_518;
  iVar4 = (**(code **)(*DAT_10562cc4 + 0x6c))(local_208);
  if (iVar4 != 0) {
    FUN_102c53f0(local_518,iVar4,0x104);
  }
  local_528 = 0;
  if (local_518[0] == '\0') {
LAB_1008b873:
    (**(code **)(*DAT_10562cc4 + 0x78))(uStack_520);
    return;
  }
  do {
    FUN_102c5470(acStack_414,0x104,"vgui/%s/%s",param_1 + 0x549,local_518);
    pcVar14 = acStack_414;
    do {
      pcVar19 = pcVar14;
      pcVar14 = pcVar19 + 1;
    } while (*pcVar19 != '\0');
    pcVar19[-4] = '\0';
    uVar5 = FUN_100988e0(acStack_414);
    FUN_102c5470(auStack_10c,0x104,"materials/vgui/%s/%s",param_1 + 0x549,local_518);
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 != 0) {
      FUN_102c7020("material");
    }
    if (DAT_10562cc4 == (int *)0x0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = DAT_10562cc4 + 1;
    }
    cVar3 = FUN_102c7070(piVar18,auStack_10c,0);
    if (cVar3 != '\0') {
      pbVar6 = (byte *)FUN_102c87e0("%keywords",&DAT_10372001);
      pbVar15 = abStack_310;
      do {
        bVar2 = *pbVar6;
        *pbVar15 = bVar2;
        pbVar6 = pbVar6 + 1;
        pbVar15 = pbVar15 + 1;
      } while (bVar2 != 0);
      pbVar15 = abStack_310;
      if (abStack_310[0] != 0) {
        do {
          pbVar6 = pbVar15;
          if (*pbVar15 != 0) {
            do {
              if (*pbVar6 == 0x2c) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar6 != 0);
            if (*pbVar6 != 0) {
              *pbVar6 = 0;
              bVar2 = pbVar6[1];
              pbVar7 = pbVar6;
              while ((pbVar6 = pbVar7 + 1, bVar2 != 0 && ((bVar2 == 0x2c || (bVar2 == 0x20))))) {
                bVar2 = pbVar7[2];
                pbVar7 = pbVar6;
              }
            }
          }
          iVar4 = *(int *)(pcVar16 + 0x5d8);
          iVar17 = 0;
          if (0 < iVar4) {
            puVar11 = *(undefined4 **)(pcVar16 + 0x5cc);
            do {
              pbVar7 = (byte *)*puVar11;
              pbVar12 = pbVar15;
              do {
                bVar2 = *pbVar7;
                bVar20 = bVar2 < *pbVar12;
                if (bVar2 != *pbVar12) {
LAB_1008b4d6:
                  iVar8 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
                  goto LAB_1008b4db;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar20 = bVar2 < pbVar12[1];
                if (bVar2 != pbVar12[1]) goto LAB_1008b4d6;
                pbVar7 = pbVar7 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar2 != 0);
              iVar8 = 0;
LAB_1008b4db:
              if (iVar8 == 0) break;
              iVar17 = iVar17 + 1;
              puVar11 = puVar11 + 1;
            } while (iVar17 < iVar4);
          }
          param_1 = pcVar16;
          if (iVar4 <= iVar17) {
            iVar17 = FUN_10001310(0x68);
            iVar4 = 0;
            if (iVar17 != 0) {
              *(undefined4 *)(iVar17 + 0x40) = 0;
              *(undefined4 *)(iVar17 + 0x44) = 0;
              *(undefined4 *)(iVar17 + 0x48) = 0;
              *(undefined4 *)(iVar17 + 0x4c) = 0;
              *(undefined4 *)(iVar17 + 0x50) = 0;
              *(undefined4 *)(iVar17 + 0x54) = 0;
              *(undefined4 *)(iVar17 + 0x58) = 0;
              *(undefined4 *)(iVar17 + 0x5c) = 0;
              *(undefined4 *)(iVar17 + 0x60) = 0;
              *(undefined4 *)(iVar17 + 100) = 0;
              iVar4 = iVar17;
            }
            iVar17 = *(int *)(pcVar16 + 0x5d8);
            piVar18 = (int *)(pcVar16 + 0x5cc);
            param_1 = pcVar16;
            if (*(int *)(pcVar16 + 0x5d0) < iVar17 + 1) {
              FUN_10227a50((iVar17 - *(int *)(pcVar16 + 0x5d0)) + 1);
            }
            *(int *)(pcVar16 + 0x5d8) = *(int *)(pcVar16 + 0x5d8) + 1;
            iVar8 = (*(int *)(pcVar16 + 0x5d8) - iVar17) + -1;
            *(int *)(pcVar16 + 0x5dc) = *piVar18;
            if (0 < iVar8) {
              pvVar1 = (void *)(*piVar18 + iVar17 * 4);
              _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar8 * 4);
            }
            piVar13 = (int *)(*piVar18 + iVar17 * 4);
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar4;
            }
            pbVar7 = *(byte **)(iVar17 * 4 + *piVar18);
            do {
              bVar2 = *pbVar15;
              *pbVar7 = bVar2;
              pbVar15 = pbVar15 + 1;
              pbVar7 = pbVar7 + 1;
            } while (bVar2 != 0);
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x5cc) + iVar17 * 4);
          iVar8 = *(int *)(iVar4 + 0x4c);
          if (*(int *)(iVar4 + 0x44) < iVar8 + 1) {
            FUN_10227a50((iVar8 - *(int *)(iVar4 + 0x44)) + 1);
          }
          *(int *)(iVar4 + 0x4c) = *(int *)(iVar4 + 0x4c) + 1;
          iVar10 = *(int *)(iVar4 + 0x40);
          iVar9 = (*(int *)(iVar4 + 0x4c) - iVar8) + -1;
          *(int *)(iVar4 + 0x50) = iVar10;
          if (0 < iVar9) {
            pvVar1 = (void *)(iVar10 + iVar8 * 4);
            _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
          }
          puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x40) + iVar8 * 4);
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = uVar5;
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x5cc) + iVar17 * 4);
          iVar17 = *(int *)(iVar4 + 0x60);
          if (*(int *)(iVar4 + 0x58) < iVar17 + 1) {
            FUN_10227a50((iVar17 - *(int *)(iVar4 + 0x58)) + 1);
          }
          *(int *)(iVar4 + 0x60) = *(int *)(iVar4 + 0x60) + 1;
          iVar8 = *(int *)(iVar4 + 0x54);
          iVar10 = (*(int *)(iVar4 + 0x60) - iVar17) + -1;
          *(int *)(iVar4 + 100) = iVar8;
          if (0 < iVar10) {
            pvVar1 = (void *)(iVar8 + iVar17 * 4);
            _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar10 * 4);
          }
          piVar18 = (int *)(*(int *)(iVar4 + 0x54) + iVar17 * 4);
          if (piVar18 != (int *)0x0) {
            *piVar18 = local_528;
          }
          pcVar16 = param_1;
          pbVar15 = pbVar6;
        } while (*pbVar6 != 0);
      }
    }
    iVar4 = *(int *)(param_1 + 0x5d8);
    iVar17 = 0;
    if (0 < iVar4) {
      puVar11 = *(undefined4 **)(pcVar16 + 0x5cc);
      do {
        iVar8 = 1;
        bVar20 = true;
        pcVar14 = (char *)*puVar11;
        pcVar19 = "";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar20 = *pcVar14 == *pcVar19;
          pcVar14 = pcVar14 + 1;
          pcVar19 = pcVar19 + 1;
        } while (bVar20);
        if (bVar20) break;
        iVar17 = iVar17 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar17 < iVar4);
    }
    param_1 = pcVar16;
    if (iVar4 <= iVar17) {
      iVar4 = FUN_10001310(0x68);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined4 *)(iVar4 + 0x44) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        *(undefined4 *)(iVar4 + 0x4c) = 0;
        *(undefined4 *)(iVar4 + 0x50) = 0;
        *(undefined4 *)(iVar4 + 0x54) = 0;
        *(undefined4 *)(iVar4 + 0x58) = 0;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
        *(undefined4 *)(iVar4 + 0x60) = 0;
        *(undefined4 *)(iVar4 + 100) = 0;
      }
      piVar18 = (int *)(pcVar16 + 0x5cc);
      param_1 = pcVar16;
      if (*(int *)(pcVar16 + 0x5d0) < *(int *)(pcVar16 + 0x5d8) + 1) {
        FUN_10227a50((*(int *)(pcVar16 + 0x5d8) - *(int *)(pcVar16 + 0x5d0)) + 1);
      }
      *(int *)(pcVar16 + 0x5d8) = *(int *)(pcVar16 + 0x5d8) + 1;
      pvVar1 = (void *)*piVar18;
      *(void **)(pcVar16 + 0x5dc) = pvVar1;
      if (0 < *(int *)(pcVar16 + 0x5d8) + -1) {
        _memmove((void *)((int)pvVar1 + 4),pvVar1,(*(int *)(pcVar16 + 0x5d8) + -1) * 4);
      }
      if ((int *)*piVar18 != (int *)0x0) {
        *(int *)*piVar18 = iVar4;
      }
      pcVar16 = *(char **)*piVar18;
      iVar17 = 0;
      pcVar14 = "";
      do {
        cVar3 = *pcVar14;
        *pcVar16 = cVar3;
        pcVar14 = pcVar14 + 1;
        pcVar16 = pcVar16 + 1;
      } while (cVar3 != '\0');
    }
    piVar18 = (int *)(param_1 + 0x5cc);
    iVar4 = *(int *)(*piVar18 + iVar17 * 4);
    iVar8 = *(int *)(iVar4 + 0x4c);
    if (*(int *)(iVar4 + 0x44) < iVar8 + 1) {
      FUN_10227a50((iVar8 - *(int *)(iVar4 + 0x44)) + 1);
    }
    *(int *)(iVar4 + 0x4c) = *(int *)(iVar4 + 0x4c) + 1;
    iVar10 = *(int *)(iVar4 + 0x40);
    iVar9 = (*(int *)(iVar4 + 0x4c) - iVar8) + -1;
    *(int *)(iVar4 + 0x50) = iVar10;
    if (0 < iVar9) {
      pvVar1 = (void *)(iVar10 + iVar8 * 4);
      _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
    }
    puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x40) + iVar8 * 4);
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = uVar5;
    }
    iVar4 = *(int *)(*piVar18 + iVar17 * 4);
    iVar17 = *(int *)(iVar4 + 0x60);
    if (*(int *)(iVar4 + 0x58) < iVar17 + 1) {
      FUN_10227a50((iVar17 - *(int *)(iVar4 + 0x58)) + 1);
    }
    *(int *)(iVar4 + 0x60) = *(int *)(iVar4 + 0x60) + 1;
    iVar8 = *(int *)(iVar4 + 0x54);
    iVar10 = (*(int *)(iVar4 + 0x60) - iVar17) + -1;
    *(int *)(iVar4 + 100) = iVar8;
    if (0 < iVar10) {
      pvVar1 = (void *)(iVar8 + iVar17 * 4);
      _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar10 * 4);
    }
    piVar18 = (int *)(*(int *)(iVar4 + 0x54) + iVar17 * 4);
    if (piVar18 != (int *)0x0) {
      *piVar18 = local_528;
    }
    iVar4 = (**(code **)(*DAT_10562cc4 + 0x70))(uStack_520);
    if (iVar4 == 0) {
      local_518[0] = '\0';
    }
    else {
      FUN_102c53f0(local_518,iVar4,0x104);
    }
    local_528 = local_528 + 1;
    if (local_518[0] == '\0') goto LAB_1008b873;
    pcVar16 = param_1;
  } while( true );
}



void __thiscall FUN_1008b8d0(int param_1,int param_2)

{
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    FUN_1008b2b0();
    return;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x604) = 0;
    *(undefined4 *)(param_1 + 0x608) = 0;
  }
  return;
}



void FUN_1008b910(char *param_1)

{
  char cVar1;
  
  for (; (((((cVar1 = *param_1, cVar1 == '*' || (cVar1 == '?')) || (cVar1 == '!')) ||
           ((cVar1 == '#' || (cVar1 == '@')))) ||
          ((cVar1 == '(' || ((cVar1 == '>' || (cVar1 == '<')))))) ||
         ((cVar1 == '^' || ((cVar1 == ')' || (cVar1 == '}')))))); param_1 = param_1 + 1) {
  }
  return;
}



int __fastcall FUN_1008b960(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return iVar1 * 0xa8 + 0x30 + param_1;
}



undefined4 * FUN_1008b980(void)

{
  return &DAT_104f0d00;
}



void FUN_1008b990(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)FUN_100579a0();
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x40c))(), cVar2 != '\0')) {
    iVar1 = *(int *)(DAT_104f0c0c + 0x18);
    uVar4 = FUN_102c87e0(0,&DAT_10372001);
    (**(code **)(iVar1 + 8))(uVar4);
    *(undefined1 *)(param_1 + 0x15) = 1;
    return;
  }
  return;
}



void FUN_1008b9e0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(DAT_104f0c08 + 0x18);
  fVar2 = (float10)FUN_102c7c20(0,0);
  (**(code **)(iVar1 + 4))((float)fVar2);
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}



void FUN_1008ba20(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    uVar2 = FUN_102c6cb0(&DAT_1039e540);
    iVar1 = FUN_102c4b80(uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_102c87e0(0,&DAT_10372001);
      iVar1 = *(int *)(DAT_104f31c8 + 4);
      uVar2 = FUN_1008b910(uVar2,&DAT_10389ac0);
      uVar2 = FUN_1009e470("sound/%s",uVar2);
      (**(code **)(iVar1 + 0x34))(uVar2);
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void FUN_1008baa0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    uVar2 = FUN_102c6cb0("rndwave");
    iVar1 = FUN_102c4b80(uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_10001b40();
      while (iVar1 != 0) {
        uVar2 = FUN_102c87e0(0,&DAT_10372001);
        iVar1 = *(int *)(DAT_104f31c8 + 4);
        uVar2 = FUN_1008b910(uVar2,&DAT_10389ac0);
        uVar2 = FUN_1009e470("sound/%s",uVar2);
        (**(code **)(iVar1 + 0x34))(uVar2);
        iVar1 = FUN_10275ad0();
      }
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void FUN_1008bb50(void)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_101645f0();
  Warning("\"origin\"\t\"%.1f, %.1f, %.1f\"\n",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
  return;
}



void __thiscall FUN_1008bba0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 6);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 6);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1008bc50(undefined4 *param_1,undefined4 *param_2)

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
  return;
}



float * FUN_1008bcf0(float *param_1,undefined4 param_2)

{
  char *_String;
  float *pfVar1;
  double dVar2;
  char local_80 [128];
  
  FUN_102c53f0(local_80,param_2,0x80);
  _String = _strtok(local_80,",");
  if (_String == (char *)0x0) {
    return param_1;
  }
  pfVar1 = param_1;
  do {
    dVar2 = _atof(_String);
    *pfVar1 = (float)dVar2;
    _String = _strtok((char *)0x0,",");
    pfVar1 = pfVar1 + 1;
  } while (_String != (char *)0x0);
  return param_1;
}



float * FUN_1008bd70(void)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float local_40;
  float local_3c;
  undefined1 *puStack_38;
  float *pfStack_34;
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
  float *pfStack_4;
  
  local_3c = 180.0;
  local_40 = -180.0;
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  pfStack_34 = &local_3c;
  fStack_30 = (float)fVar3;
  fVar3 = (float10)fcos((float10)fStack_30);
  fVar4 = (float10)fsin((float10)fStack_30);
  local_3c = (float)fVar3;
  local_40 = (float)fVar4;
  puStack_38 = (undefined1 *)&local_40;
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    pfVar2 = (float *)FUN_10173680();
    fStack_2c = *pfVar2 * local_40;
    fStack_28 = pfVar2[1] * local_40;
    fStack_24 = local_40 * pfVar2[2];
    pfVar2 = (float *)FUN_10173690();
    fStack_2c = (local_3c * *pfVar2 + fStack_2c) * 36.0;
    fStack_28 = (pfVar2[1] * local_3c + fStack_28) * 36.0;
    fStack_24 = (pfVar2[2] * local_3c + fStack_24) * 36.0;
    pfVar2 = (float *)FUN_10173660();
    *pfStack_4 = *pfVar2 + fStack_2c;
    pfStack_4[1] = pfVar2[1] + fStack_28;
    pfStack_4[2] = pfVar2[2] + fStack_24;
    return pfStack_4;
  }
  FUN_1001a0c0(&fStack_14,&fStack_2c,&fStack_20,0);
  *pfStack_4 = (fStack_20 * local_3c + fStack_2c * local_40) * 36.0 + fStack_14;
  pfStack_4[1] = fStack_10 + (fStack_1c * local_3c + fStack_28 * local_40) * 36.0;
  pfStack_4[2] = (fStack_18 * local_3c + fStack_24 * local_40) * 36.0 + fStack_c;
  return pfStack_4;
}



void FUN_1008bee0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    uVar2 = FUN_102c6cb0("playlooping");
    iVar3 = FUN_102c4b80(uVar2);
    if (iVar3 == 0) {
      FUN_1008ba20(iVar1);
    }
    else {
      uVar2 = FUN_102c6cb0("playrandom");
      iVar3 = FUN_102c4b80(uVar2);
      if (iVar3 == 0) {
        FUN_1008baa0(iVar1);
      }
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void __thiscall FUN_1008bf50(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  pbVar1 = (byte *)(param_1 + param_2 * 0xc);
  uVar5 = 0xc;
  pbVar2 = param_3;
  pbVar4 = pbVar1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar2) goto LAB_1008bf88;
    uVar5 = uVar5 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_1008bfe5:
    iVar3 = 0;
  }
  else {
LAB_1008bf88:
    iVar6 = (uint)*pbVar4 - (uint)*pbVar2;
    if (iVar6 == 0) {
      if (uVar5 == 1) goto LAB_1008bfe5;
      iVar6 = (uint)pbVar4[1] - (uint)pbVar2[1];
      if (iVar6 == 0) {
        if (uVar5 == 2) goto LAB_1008bfe5;
        iVar6 = (uint)pbVar4[2] - (uint)pbVar2[2];
        if (iVar6 == 0) {
          if ((uVar5 == 3) || (iVar6 = (uint)pbVar4[3] - (uint)pbVar2[3], iVar6 == 0))
          goto LAB_1008bfe5;
        }
      }
    }
    iVar3 = 1;
    if (iVar6 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -4))(pbVar1);
    *(int *)pbVar1 = *(int *)param_3;
    *(int *)(pbVar1 + 4) = *(int *)(param_3 + 4);
    *(int *)(pbVar1 + 8) = *(int *)(param_3 + 8);
  }
  return;
}



byte * __thiscall FUN_1008c020(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1008c049;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1008c0a6:
    iVar2 = 0;
  }
  else {
LAB_1008c049:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1008c0a6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1008c0a6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1008c0a6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x6c))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



char * FUN_1008c0d0(void)

{
  return "unnamed";
}



int __thiscall FUN_1008c0e0(int param_1,char *param_2)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    _Str1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(_Str1,param_2);
  } while (iVar2 != 0);
  return iVar1;
}



int FUN_1008c130(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_24;
  int local_20;
  
  pcVar8 = (char *)0x0;
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x1e4,0);
  local_24 = 0;
  local_20 = 0;
  pcVar3 = _strstr(param_1,"playsoundscape");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "playsoundscape";
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (pcVar4 + -0x1039e613 < pcVar3 + -(int)(param_1 + 1)) {
      pcVar8 = "playsoundscape";
      do {
        pcVar3 = pcVar8;
        pcVar8 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar8 = pcVar3 + -0x1039e613 + (int)param_1;
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_20 = (int)pcVar3 - (int)(pcVar8 + 1);
    }
  }
  iVar7 = 0;
  if ((0 < DAT_104f0d28) && (iVar5 = FUN_102c6cb0(), iVar5 != 0)) {
    while (local_24 < 0x40) {
      if ((pcVar8 == (char *)0x0) || (iVar6 = FUN_102c4b00(iVar5,pcVar8,local_20), iVar6 == 0)) {
        FUN_102c5470(param_2,0x40,"%s %s","playsoundscape",iVar5);
        local_24 = local_24 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar7 = iVar7 + 1;
      if ((DAT_104f0d28 <= iVar7) || (iVar5 = FUN_102c6cb0(), iVar5 == 0)) break;
    }
  }
  FUN_100992b0();
  return local_24;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1008c260(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  puVar3 = &DAT_1039e678;
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    puVar3 = (undefined *)FUN_102c6cb0();
  }
  iVar1 = 0;
  if ((_DAT_104f0c9c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104f0ca4) != 0) {
    uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))(puVar3);
    Msg("Soundscape[%d]: %s\n",uVar2);
  }
  return;
}



void __fastcall FUN_1008c2e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0x28))("-makereslists");
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        FUN_1008bee0(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  return;
}



byte * __thiscall FUN_1008c320(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1008c349;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1008c3a6:
    iVar2 = 0;
  }
  else {
LAB_1008c349:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1008c3a6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1008c3a6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1008c3a6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -100))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_1008c3d0(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_1008c3f9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_1008c456:
    iVar2 = 0;
  }
  else {
LAB_1008c3f9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_1008c456;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_1008c456;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_1008c456;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x68))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



void __fastcall FUN_1008c480(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  Msg("\n------- CLIENT SOUNDSCAPES -------\n");
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      uVar1 = FUN_102c6cb0();
      Msg("- %d: %s\n",iVar2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(iVar2 * 0xa8 + 0xd0 + param_1) != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (*(int *)(iVar2 * 0xa8 + param_1 + 0xd0) < *(int *)(param_1 + 0x28)) {
      uVar1 = FUN_102c6cb0();
    }
    else {
      uVar1 = 0;
    }
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    Msg("- PLAYING DEBUG SOUNDSCAPE: %d [%s]\n",*(undefined4 *)(iVar2 * 0xa8 + 0xd0 + param_1),uVar1
       );
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(iVar2 * 0xa8 + param_1 + 0x94) < *(int *)(param_1 + 0x28)) {
    uVar1 = FUN_102c6cb0();
  }
  else {
    uVar1 = 0;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  Msg("- CURRENT SOUNDSCAPE: %d [%s]\n",*(undefined4 *)(iVar2 * 0xa8 + 0x94 + param_1),uVar1);
  Msg("----------------------------------\n\n");
  return;
}



int __thiscall FUN_1008c630(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10130fd0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x2c);
    _memmove((void *)((int)_Src + 0x2c),_Src,iVar1 * 0x2c);
  }
  return param_2;
}



int __thiscall FUN_1008c690(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1008bba0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x40);
    _memmove((void *)((int)_Src + 0x40),_Src,iVar1 * 0x40);
  }
  puVar2 = (undefined4 *)(param_2 * 0x40 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void __fastcall FUN_1008c700(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_20 [8];
  
  iVar6 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x71,iVar6);
    iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
    puVar1 = (uint *)(iVar4 * 0xa8 + 0x9c + param_1);
    uVar3 = *puVar1;
    if (((uVar3 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
      (**(code **)puVar1[-0x1b])(puVar1);
      *puVar1 = 0xffffffff;
    }
    auStack_20[0] = 0xffffffff;
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_1008c320(auStack_20);
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar4 = *(int *)(iVar5 * 0xa8 + 0xa8 + param_1);
    piVar2 = (int *)(iVar5 * 0xa8 + 0xa0 + param_1);
    piVar2[3] = 0;
    if (-1 < iVar4) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    piVar2[4] = *piVar2;
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar4 = *(int *)(iVar5 * 0xa8 + 0xbc + param_1);
    piVar2 = (int *)(iVar5 * 0xa8 + 0xb4 + param_1);
    piVar2[3] = 0;
    if (-1 < iVar4) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    piVar2[4] = *piVar2;
    FUN_100992b0();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}



void FUN_1008c860(void)

{
  FUN_1008c700();
  return;
}



void __fastcall FUN_1008c870(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_20 [8];
  
  iVar6 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x1af,iVar6);
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar3 = *(int *)(iVar3 * 0xa8 + 0xac + param_1) + -1;
    if (-1 < iVar3) {
      iVar5 = iVar3 * 0x2c;
      do {
        iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
        (**(code **)(*DAT_104f31d4 + 0x40))
                  (*(undefined4 *)(*(int *)(iVar4 * 0xa8 + param_1 + 0xa0) + 0x24 + iVar5));
        iVar3 = iVar3 + -1;
        iVar5 = iVar5 + -0x2c;
      } while (-1 < iVar3);
    }
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(undefined4 *)(iVar3 * 0xa8 + param_1 + 0xac) = 0;
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(undefined4 *)(iVar3 * 0xa8 + param_1 + 0xc0) = 0;
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    puVar1 = (uint *)(iVar3 * 0xa8 + 0x9c + param_1);
    uVar2 = *puVar1;
    if (((uVar2 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      (**(code **)puVar1[-0x1b])(puVar1);
      *puVar1 = 0xffffffff;
    }
    auStack_20[0] = 0xffffffff;
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_1008c320(auStack_20);
    FUN_100992b0();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar6 = *(int *)(param_1 + 0x14);
  while (0 < iVar6) {
    iVar6 = *(int *)(param_1 + 0x14) + -1;
    if (0 < iVar6) {
      _memmove(*(void **)(param_1 + 8),(void *)((int)*(void **)(param_1 + 8) + 4),iVar6 * 4);
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    FUN_102c8290();
    iVar6 = *(int *)(param_1 + 0x14);
  }
  return;
}



void FUN_1008ca20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_62 [26];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  cVar1 = (**(code **)(*DAT_104f31d4 + 0x3c))(*(undefined4 *)(param_1 + 0x24));
  if (cVar1 != '\0') {
    (**(code **)(*DAT_104f31d4 + 0x44))
              (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14));
    return;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_10191090();
    FUN_1001b320();
    uStack_40 = *(undefined4 *)(param_1 + 0x14);
    uStack_44 = *(undefined4 *)(param_1 + 0xc);
    uStack_3c = *(undefined4 *)(param_1 + 0x18);
    uStack_34 = *(undefined4 *)(param_1 + 0x1c);
    uStack_48 = 6;
    uStack_38 = 1;
    iStack_30 = param_1;
    FUN_1014d680(auStack_62 + -6,0,&uStack_48);
    FUN_101499e0();
    FUN_10190e20();
  }
  else {
    (**(code **)(*DAT_104f31d4 + 0x30))
              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x1c),1,0);
  }
  uVar2 = (**(code **)(*DAT_104f31d4 + 0x38))();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}



void FUN_1008cb10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [32];
  undefined4 uStack_4c;
  int iStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0,param_1[0xd] + -1);
  iVar2 = param_1[0xf];
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_10275ad0();
  }
  if ((iVar2 != 0) && (iVar2 = FUN_102c87e0(0,&DAT_10372001), iVar2 != 0)) {
    if (*(char *)(param_1 + 0xe) != '\0') {
      iVar1 = *DAT_104f31d4;
      FUN_10105ab0(param_1 + 8,0,0);
      uVar3 = FUN_10323720();
      fVar5 = (float10)FUN_10105ab0(param_1 + 6,uVar3);
      (**(code **)(iVar1 + 0x30))(iVar2,(float)(fVar5 * (float10)(float)param_1[0xc]));
      return;
    }
    FUN_10191090();
    FUN_1001b320();
    uStack_4c = 6;
    iStack_48 = iVar2;
    fVar5 = (float10)FUN_10105ab0(param_1 + 6);
    fStack_44 = (float)(fVar5 * (float10)(float)param_1[0xc]);
    FUN_10105ab0(param_1 + 10);
    uStack_40 = FUN_10323720();
    FUN_10105ab0(param_1 + 8);
    uStack_38 = FUN_10323720();
    if (*(char *)((int)param_1 + 0x39) != '\0') {
      puVar4 = (undefined4 *)FUN_1008bd70(auStack_6e + -10);
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      param_1[2] = puVar4[2];
    }
    puStack_34 = param_1;
    FUN_1014d680(auStack_6c,0,&uStack_4c);
    FUN_101499e0();
    FUN_10190e20();
  }
  return;
}



int __thiscall FUN_1008cc70(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int iStack_4;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  fVar1 = *(float *)(iVar3 * 0xa8 + 200 + param_1);
  if (param_2 < fVar1) {
    return CONCAT22((short)((uint)(iVar3 * 0xa8 + 0x30 + param_1) >> 0x10),
                    (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
                    (ushort)(param_2 == fVar1) << 0xe);
  }
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(float *)(iVar3 * 0xa8 + 200 + param_1) = param_2 + 3600.0;
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = iVar4 * 0xa8 + 0x30 + param_1;
  iStack_4 = *(int *)(iVar4 * 0xa8 + 0xc0 + param_1) + -1;
  if (-1 < iStack_4) {
    iVar4 = iStack_4 * 0x40;
    do {
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(*(int *)(iVar3 * 0xa8 + param_1 + 0xb4) + 0xc + iVar4);
      if ((!NAN(fVar1) && !NAN(param_2)) && fVar1 < param_2 != (fVar1 == param_2)) {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        FUN_1008cb10(*(int *)(iVar3 * 0xa8 + 0xb4 + param_1) + iVar4);
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar3 = *(int *)(iVar3 * 0xa8 + 0xb4 + param_1);
        iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar5 = *(int *)(iVar5 * 0xa8 + 0xb4 + param_1);
        fVar6 = (float10)FUN_10105ab0(iVar3 + iVar4 + 0x10);
        *(float *)(iVar5 + iVar4 + 0xc) = (float)(fVar6 + (float10)param_2);
      }
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      iVar3 = *(int *)(iVar3 * 0xa8 + 0xb4 + param_1);
      iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(iVar5 * 0xa8 + 200 + param_1);
      fVar2 = *(float *)(iVar3 + iVar4 + 0xc);
      iVar3 = CONCAT22((short)((uint)(iVar5 * 0xa8 + 0x30 + param_1) >> 0x10),
                       (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                       (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar5 = *(int *)(iVar3 * 0xa8 + 0xb4 + param_1);
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar3 = iVar3 * 0xa8;
        *(undefined4 *)(iVar3 + 200 + param_1) = *(undefined4 *)(iVar5 + iVar4 + 0xc);
      }
      iStack_4 = iStack_4 + -1;
      iVar4 = iVar4 + -0x40;
    } while (-1 < iStack_4);
  }
  return iVar3;
}



void __thiscall FUN_1008ce80(int param_1,int param_2)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_102c7000(0x20);
  uVar3 = param_2;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_102c7020(param_2);
  }
  if (DAT_104f31c8 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = DAT_104f31c8 + 4;
  }
  param_2 = iVar5;
  cVar4 = FUN_102c7070(iVar6,uVar3,0);
  if (cVar4 == '\0') {
    FUN_102c8290();
    return;
  }
  while (iVar5 != 0) {
    iVar6 = FUN_10001b40();
    if (iVar6 != 0) {
      iVar6 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x20) < iVar6 + 1) {
        FUN_10227a50((iVar6 - *(int *)(param_1 + 0x20)) + 1);
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar7 = (*(int *)(param_1 + 0x28) - iVar6) + -1;
      *(int *)(param_1 + 0x2c) = iVar2;
      if (0 < iVar7) {
        _Src = (void *)(iVar2 + iVar6 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar5;
      }
    }
    iVar5 = FUN_10275ad0();
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&param_2);
  return;
}



undefined4 __fastcall FUN_1008cf70(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *_Str2;
  undefined4 uStack_20;
  
  iVar5 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x15f,iVar5);
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(undefined4 *)(iVar2 * 0xa8 + 0xcc + param_1) = 0;
    FUN_100992b0();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  pcVar3 = (char *)FUN_100fc280();
  _Str2 = (char *)0x0;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    _Str2 = (char *)FUN_1009e470("scripts/soundscapes_%s.txt",pcVar3);
  }
  iVar5 = FUN_102c7000(0x20);
  if (iVar5 == 0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = FUN_102c7020("scripts/soundscapes_manifest.txt");
  }
  cVar1 = (**(code **)(*DAT_104f31c8 + 0x128))
                    (uStack_20,2,"scripts/soundscapes_manifest.txt",&DAT_10389ac0);
  if (cVar1 == '\0') {
    Error("Unable to load manifest file \'%s\'\n","scripts/soundscapes_manifest.txt");
  }
  else {
    iVar5 = FUN_10001b40();
    while (iVar5 != 0) {
      pcVar3 = (char *)FUN_102c6cb0();
      iVar5 = __stricmp(pcVar3,"file");
      if (iVar5 == 0) {
        uVar4 = FUN_102c87e0(0,&DAT_10372001);
        FUN_1008ce80(uVar4);
        if (_Str2 != (char *)0x0) {
          pcVar3 = (char *)FUN_102c87e0(0,&DAT_10372001);
          iVar5 = __stricmp(pcVar3,_Str2);
          if (iVar5 == 0) {
            _Str2 = (char *)0x0;
          }
        }
      }
      else {
        uVar4 = FUN_102c6cb0();
        Warning("C_SoundscapeSystem::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                ,"scripts/soundscapes_manifest.txt",uVar4);
      }
      iVar5 = FUN_10275ad0();
    }
    if ((_Str2 != (char *)0x0) &&
       (cVar1 = (**(code **)(DAT_104f31c8[1] + 0x28))(_Str2,0), cVar1 != '\0')) {
      FUN_1008ce80(_Str2);
      FUN_102c8290();
      return 1;
    }
  }
  FUN_102c8290();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __thiscall FUN_1008d120(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  
  iVar3 = 0;
  if ((_DAT_104f0c24 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_104f0c2c);
  if (0.0 < fVar1) {
    param_2 = param_2 / fVar1;
  }
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = *(int *)(iVar4 * 0xa8 + 0xac + param_1);
  piVar6 = (int *)(iVar4 * 0xa8 + 0x30 + param_1);
  if (0 < iVar3) {
    iVar4 = iVar3 * 0x2c;
    do {
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0x2c;
      iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
      iVar7 = *(int *)(iVar5 * 0xa8 + 0xa0 + param_1) + iVar4;
      fVar1 = *(float *)(iVar7 + 0x10);
      fVar2 = *(float *)(iVar7 + 0x14);
      piVar6 = (int *)CONCAT22((short)((uint)(iVar5 * 0xa8 + 0x30 + param_1) >> 0x10),
                               (ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) {
        fVar10 = (float10)FUN_102be1e0(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                                       param_2);
        *(float *)(iVar7 + 0x14) = (float)fVar10;
        if (((float10)0 == (float10)*(float *)(iVar7 + 0x10)) && ((float10)0 == fVar10)) {
          (**(code **)(*DAT_104f31d4 + 0x40))(*(undefined4 *)(iVar7 + 0x24));
          iVar7 = (**(code **)(*DAT_104f319c + 0x1f0))();
          iVar5 = *(int *)(iVar7 * 0xa8 + 0xac + param_1);
          piVar6 = (int *)(iVar7 * 0xa8 + 0xa0 + param_1);
          if (0 < iVar5) {
            puVar8 = (undefined4 *)(iVar5 * 0x2c + -0x2c + *piVar6);
            puVar9 = (undefined4 *)(iVar4 + *piVar6);
            for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            piVar6[3] = piVar6[3] + -1;
          }
        }
        else {
          piVar6 = (int *)FUN_1008ca20(iVar7);
        }
      }
    } while (0 < iVar3);
  }
  return piVar6;
}



void __thiscall FUN_1008d290(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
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
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x25e,iVar2);
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((-1 < *(int *)(iVar3 * 0xa8 + 0xd0 + param_1)) && (iVar3 = FUN_100579a0(), iVar3 != 0)) {
      FUN_1001a0c0(&fStack_98,&fStack_a4,&fStack_8c,0);
      fStack_64 = fStack_a4 - fStack_8c;
      fStack_60 = fStack_a0 - fStack_88;
      fStack_5c = fStack_9c - fStack_84;
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(iVar3 * 0xa8 + 0xd4 + param_1);
      pfVar5 = &fStack_4c;
      fStack_4c = fStack_64 * fVar1 + fStack_98;
      uVar4 = 0;
      fStack_48 = fStack_60 * fVar1 + fStack_94;
      fStack_44 = fStack_5c * fVar1 + fStack_90;
      (**(code **)(*DAT_104f319c + 0x1f0))(0,pfVar5);
      FUN_1008bf50(uVar4,pfVar5);
      fStack_74 = fStack_8c + fStack_a4;
      fStack_70 = fStack_a0 + fStack_88;
      fStack_6c = fStack_84 + fStack_9c;
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(iVar3 * 0xa8 + 0xd4 + param_1);
      pfVar5 = &fStack_28;
      fStack_28 = fStack_74 * fVar1 + fStack_98;
      uVar4 = 1;
      fStack_24 = fStack_70 * fVar1 + fStack_94;
      fStack_20 = fStack_6c * fVar1 + fStack_90;
      (**(code **)(*DAT_104f319c + 0x1f0))(1,pfVar5);
      FUN_1008bf50(uVar4,pfVar5);
      fStack_80 = -fStack_a4 - fStack_8c;
      fStack_7c = -fStack_a0 - fStack_88;
      fStack_78 = -fStack_9c - fStack_84;
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(iVar3 * 0xa8 + 0xd4 + param_1);
      pfVar5 = &fStack_40;
      fStack_40 = fStack_80 * fVar1 + fStack_98;
      uVar4 = 2;
      fStack_3c = fStack_7c * fVar1 + fStack_94;
      fStack_38 = fStack_78 * fVar1 + fStack_90;
      (**(code **)(*DAT_104f319c + 0x1f0))(2,pfVar5);
      FUN_1008bf50(uVar4,pfVar5);
      fStack_58 = -fStack_a4 + fStack_8c;
      fStack_54 = -fStack_a0 + fStack_88;
      fStack_50 = -fStack_9c + fStack_84;
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      fVar1 = *(float *)(iVar3 * 0xa8 + 0xd4 + param_1);
      fStack_34 = fStack_58 * fVar1 + fStack_98;
      fStack_30 = fStack_54 * fVar1 + fStack_94;
      fStack_2c = fStack_50 * fVar1 + fStack_90;
      pfVar5 = &fStack_34;
      uVar4 = 3;
      (**(code **)(*DAT_104f319c + 0x1f0))(3,pfVar5);
      FUN_1008bf50(uVar4,pfVar5);
      uStack_68 = 7;
      (**(code **)(*DAT_104f319c + 0x1f0))();
      FUN_1008c3d0(&uStack_68);
    }
    FUN_1008d120(param_2);
    FUN_1008cc70(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    FUN_100992b0();
  }
  return;
}



int __thiscall
FUN_1008d620(int param_1,undefined4 param_2,char param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_68;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 *puStack_2c;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar2 = *(int *)(iVar2 * 0xa8 + 0xac + param_1) + -1;
  if (-1 < iVar2) {
    iStack_68 = iVar2 * 0x2c;
    do {
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      iVar5 = *(int *)(iVar3 * 0xa8 + 0xa0 + param_1) + iStack_68;
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      if ((((*(int *)(iVar5 + 0x20) != *(int *)(iVar3 * 0xa8 + 0xcc + param_1)) &&
           (*(int *)(iVar5 + 0x1c) == param_6)) &&
          (iVar3 = FUN_102c4b80(param_2,*(undefined4 *)(iVar5 + 0xc)), iVar3 == 0)) &&
         (((param_3 == '\x01' && (*(char *)(iVar5 + 0x28) == '\x01')) ||
          ((param_3 == *(char *)(iVar5 + 0x28) &&
           (cVar1 = FUN_10019070(param_7,iVar5,0x3dcccccd), cVar1 != '\0')))))) {
        if (-1 < iVar2) goto LAB_1008d890;
        break;
      }
      iVar2 = iVar2 + -1;
      iStack_68 = iStack_68 + -0x2c;
    } while (-1 < iVar2);
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar2 = FUN_1008c630(*(undefined4 *)(iVar2 * 0xa8 + param_1 + 0xac));
  if (param_3 == '\0') {
    FUN_10191090();
    FUN_1001b320();
    uStack_3c = 0x3d4ccccd;
    uStack_38 = param_5;
    iStack_30 = param_6;
    uStack_40 = param_2;
    uStack_44 = 6;
    puStack_2c = param_7;
    FUN_1014d680(auStack_64,0,&uStack_44);
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(undefined4 *)(*(int *)(iVar3 * 0xa8 + 0xa0 + param_1) + 0x14 + iVar2 * 0x2c) = 0x3d4ccccd;
    FUN_101499e0();
    FUN_10190e20();
  }
  else {
    (**(code **)(*DAT_104f31d4 + 0x30))(param_2,0,param_6,0,0);
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(undefined4 *)(*(int *)(iVar3 * 0xa8 + param_1 + 0xa0) + 0x14 + iVar2 * 0x2c) = 0;
  }
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = *(int *)(iVar3 * 0xa8 + 0xa0 + param_1);
  uVar4 = (**(code **)(*DAT_104f31d4 + 0x38))();
  *(undefined4 *)(iVar3 + iVar2 * 0x2c + 0x24) = uVar4;
LAB_1008d890:
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  puVar6 = (undefined4 *)(iVar2 * 0x2c + *(int *)(iVar3 * 0xa8 + 0xa0 + param_1));
  puVar6[7] = param_6;
  puVar6[3] = param_2;
  puVar6[4] = param_4;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  puVar6[8] = *(undefined4 *)(iVar3 * 0xa8 + 0xcc + param_1);
  *(char *)(puVar6 + 10) = param_3;
  *puVar6 = *param_7;
  puVar6[1] = param_7[1];
  uVar4 = param_7[2];
  puVar6[6] = param_5;
  puVar6[2] = uVar4;
  return iVar2;
}



int __thiscall FUN_1008d930(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar2 = FUN_1008c690(*(undefined4 *)(iVar1 * 0xa8 + param_1 + 0xc0),param_2);
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar1 = *(int *)(iVar1 * 0xa8 + param_1 + 0xb4);
  fVar3 = (float10)FUN_10105ab0(param_2 + 0x10);
  *(float *)(iVar2 * 0x40 + iVar1 + 0xc) =
       (float)(fVar3 * (float10)0.5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  return iVar2;
}



void __fastcall FUN_1008d9b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = C_SoundscapeSystem::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar2 = param_1 + 0xc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  iVar3 = 1;
  puVar1 = param_1;
  do {
    *puVar2 = audioparams_t::vftable;
    puVar1[0x27] = 0xffffffff;
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0;
    puVar1[0x31] = 0;
    puVar2 = puVar2 + 0x2a;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 0x2a;
  } while (-1 < iVar3);
  param_1[1] = 0xffffffff;
  return;
}



char * FUN_1008da40(void)

{
  return "C_SoundScapeSystem";
}



void FUN_1008da50(void)

{
  if (DAT_104f0c0c == 0) {
    DAT_104f0c0c = (**(code **)(*DAT_10580c68 + 0x34))("snd_soundmixer");
  }
  if (DAT_104f0c08 == 0) {
    DAT_104f0c08 = (**(code **)(*DAT_10580c68 + 0x34))("dsp_volume");
  }
  return;
}



void __fastcall FUN_1008daa0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  return;
}



void __fastcall FUN_1008dab0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 4))();
  FUN_1008c2e0();
  return;
}



void __fastcall thunk_FUN_1008c700(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_20 [8];
  
  iVar6 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_soundscape.cpp",0x71,iVar6);
    iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
    puVar1 = (uint *)(iVar4 * 0xa8 + 0x9c + param_1);
    uVar3 = *puVar1;
    if (((uVar3 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
      (**(code **)puVar1[-0x1b])(puVar1);
      *puVar1 = 0xffffffff;
    }
    auStack_20[0] = 0xffffffff;
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_1008c320(auStack_20);
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar4 = *(int *)(iVar5 * 0xa8 + 0xa8 + param_1);
    piVar2 = (int *)(iVar5 * 0xa8 + 0xa0 + param_1);
    piVar2[3] = 0;
    if (-1 < iVar4) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    piVar2[4] = *piVar2;
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar4 = *(int *)(iVar5 * 0xa8 + 0xbc + param_1);
    piVar2 = (int *)(iVar5 * 0xa8 + 0xb4 + param_1);
    piVar2[3] = 0;
    if (-1 < iVar4) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    piVar2[4] = *piVar2;
    FUN_100992b0();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}



void __fastcall FUN_1008dae0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = C_SoundscapeSystem::vftable;
  iVar2 = 1;
  piVar3 = param_1 + 0x83;
  do {
    piVar4 = piVar3 + -0x2a;
    piVar3[-0x29] = 0;
    if (-1 < *piVar4) {
      if (piVar3[-0x2c] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x2c]);
        piVar3[-0x2c] = 0;
      }
      piVar3[-0x2b] = 0;
    }
    iVar1 = piVar3[-0x2c];
    piVar3[-0x28] = iVar1;
    if (-1 < *piVar4) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x2c] = 0;
      }
      piVar3[-0x2b] = 0;
    }
    piVar3[-0x2e] = 0;
    if (-1 < piVar3[-0x2f]) {
      if (piVar3[-0x31] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x31]);
        piVar3[-0x31] = 0;
      }
      piVar3[-0x30] = 0;
    }
    iVar1 = piVar3[-0x31];
    piVar3[-0x2d] = iVar1;
    if (-1 < piVar3[-0x2f]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x31] = 0;
      }
      piVar3[-0x30] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_101499e0();
  FUN_101499e0();
  FUN_100fc5e0();
  return;
}



undefined4 __thiscall FUN_1008dbc0(undefined4 param_1,byte param_2)

{
  FUN_1008dae0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1008dbe0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  int local_4;
  
  _memset(&local_40,0,0x40);
  local_10 = *(undefined4 *)(param_3 + 4);
  iVar6 = -1;
  bVar7 = false;
  bVar1 = false;
  bVar2 = false;
  iVar3 = FUN_10001b40();
  if (iVar3 == 0) {
LAB_1008df93:
    iVar6 = *(int *)(param_3 + 0x10);
  }
  else {
    do {
      uVar4 = FUN_102c6cb0("volume");
      iVar3 = FUN_102c4b80(uVar4);
      if (iVar3 == 0) {
        uVar4 = FUN_102c87e0(0,&DAT_10372001);
        uVar8 = FUN_10105a30(uVar4);
        local_28 = uVar8;
      }
      else {
        uVar4 = FUN_102c6cb0("pitch");
        iVar3 = FUN_102c4b80(uVar4);
        if (iVar3 == 0) {
          uVar4 = FUN_102c87e0(0,&DAT_10372001);
          uVar8 = FUN_10105a30(uVar4);
          local_20 = uVar8;
        }
        else {
          uVar4 = FUN_102c6cb0("attenuation");
          iVar3 = FUN_102c4b80(uVar4);
          if (iVar3 == 0) {
            uVar4 = FUN_102c87e0(0,&DAT_10372001);
            uVar8 = FUN_10105a30(uVar4);
            iVar3 = FUN_10323720();
            local_18._0_4_ = (float)iVar3;
            if (extraout_ST1 == (float10)(float)((ulonglong)uVar8 >> 0x20) + extraout_ST0) {
              iVar3 = FUN_10323720();
              local_18 = CONCAT44((float)((float10)iVar3 - extraout_ST0_01),(float)local_18);
            }
            else {
              iVar3 = FUN_10323720();
              local_18 = CONCAT44((float)((float10)iVar3 - extraout_ST0_00),(float)local_18);
            }
          }
          else {
            uVar4 = FUN_102c6cb0("soundlevel");
            iVar3 = FUN_102c4b80(uVar4);
            if (iVar3 == 0) {
              uVar11 = 7;
              pcVar10 = "SNDLVL_";
              uVar4 = FUN_102c87e0(0,&DAT_10372001);
              iVar3 = FUN_102c4b00(uVar4,pcVar10,uVar11);
              if (iVar3 == 0) {
                uVar4 = FUN_102c87e0(0,&DAT_10372001);
                iVar3 = FUN_10150ae0(uVar4);
                local_18 = (ulonglong)(uint)(float)iVar3;
              }
              else {
                uVar4 = FUN_102c87e0(0,&DAT_10372001);
                uVar9 = FUN_10105a30(uVar4);
                local_18 = uVar9;
              }
            }
            else {
              uVar4 = FUN_102c6cb0(&DAT_1039e8a0);
              iVar3 = FUN_102c4b80(uVar4);
              if (iVar3 == 0) {
                uVar4 = FUN_102c87e0(0,&DAT_10372001);
                uVar8 = FUN_10105a30(uVar4);
                local_30 = uVar8;
              }
              else {
                uVar4 = FUN_102c6cb0("rndwave");
                iVar3 = FUN_102c4b80(uVar4);
                if (iVar3 == 0) {
                  local_4 = FUN_10001b40();
                  local_c = 0;
                  iVar3 = local_4;
                  while (iVar3 != 0) {
                    local_c = local_c + 1;
                    iVar3 = FUN_10275ad0();
                  }
                }
                else {
                  uVar4 = FUN_102c6cb0("position");
                  iVar3 = FUN_102c4b80(uVar4);
                  if (iVar3 == 0) {
                    pcVar10 = "random";
                    uVar4 = FUN_102c87e0(0,&DAT_10372001);
                    iVar3 = FUN_102c4b80(uVar4,pcVar10);
                    if (iVar3 == 0) {
                      bVar1 = true;
                    }
                    else {
                      iVar6 = FUN_102c7ae0(0,0);
                      iVar6 = iVar6 + *(int *)(param_3 + 8);
                    }
                  }
                  else {
                    uVar4 = FUN_102c6cb0("origin");
                    iVar3 = FUN_102c4b80(uVar4);
                    if (iVar3 == 0) {
                      uVar4 = FUN_102c87e0(0,&DAT_10372001);
                      puVar5 = (undefined4 *)FUN_1008bcf0(local_4c,uVar4);
                      local_58 = *puVar5;
                      local_54 = puVar5[1];
                      bVar2 = true;
                      local_50 = puVar5[2];
                    }
                    else {
                      uVar4 = FUN_102c6cb0("suppress_on_restore");
                      iVar3 = FUN_102c4b80(uVar4);
                      if (iVar3 == 0) {
                        uVar4 = FUN_102c87e0(0,&DAT_10372001);
                        iVar3 = FUN_102c4c50(uVar4);
                        bVar7 = iVar3 != 0;
                      }
                      else {
                        uVar4 = FUN_102c6cb0();
                        uVar4 = FUN_102c6cb0(uVar4);
                        DevMsg(1,"Random Sound %s:Unknown command %s\n",uVar4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = FUN_10275ad0();
    } while (iVar3 != 0);
    if (iVar6 < 0) goto LAB_1008df93;
    iVar3 = *(int *)(param_3 + 0xc);
    if (-1 < iVar3) {
      bVar1 = false;
      goto LAB_1008df9d;
    }
  }
  iVar3 = iVar6;
LAB_1008df9d:
  if ((*(int *)(PTR_DAT_104aa844 + 4) == *(int *)(param_1 + 4)) && (bVar7)) {
    return;
  }
  if (local_c == 0) {
    return;
  }
  if (((-1 < iVar3) || (bVar1)) || (bVar2)) {
    local_8 = 0;
    if (bVar1) {
      local_7 = 1;
    }
    else {
      if (bVar2) {
        local_40 = local_58;
        local_3c = local_54;
      }
      else {
        if (0x1f < iVar3) {
          return;
        }
        iVar6 = FUN_1008b960();
        if ((*(uint *)(iVar6 + 0x68) & 1 << ((byte)iVar3 & 0x1f)) == 0) {
          return;
        }
        iVar6 = FUN_1008b960();
        local_40 = *(undefined4 *)(iVar6 + 4 + iVar3 * 0xc);
        iVar6 = iVar6 + 4 + iVar3 * 0xc;
        local_3c = *(undefined4 *)(iVar6 + 4);
        local_50 = *(undefined4 *)(iVar6 + 8);
      }
      local_38 = local_50;
    }
  }
  else {
    local_8 = 1;
  }
  FUN_1008d930(&local_40);
  return;
}



void FUN_1008e070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1008d620(param_1,1,param_2,0x4b,param_3,&DAT_1056cff0);
  return;
}



void __thiscall FUN_1008e0a0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined4 local_4c;
  float local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  local_48 = 0.0;
  uVar6 = 0x4a;
  local_44 = 0;
  local_4c = 100;
  iVar7 = -1;
  bVar1 = false;
  bVar8 = false;
  bVar2 = false;
  iVar3 = FUN_10001b40();
  if (iVar3 == 0) {
LAB_1008e3dd:
    iVar7 = *(int *)(param_3 + 0x10);
  }
  else {
    do {
      uVar4 = FUN_102c6cb0("volume");
      iVar3 = FUN_102c4b80(uVar4);
      if (iVar3 == 0) {
        uVar4 = FUN_102c87e0(0,&DAT_10372001);
        uVar10 = FUN_10105a30(uVar4);
        local_40 = uVar10;
        fVar9 = (float10)FUN_10105ab0(&local_40);
        local_48 = (float)(fVar9 * (float10)*(float *)(param_3 + 4));
      }
      else {
        uVar4 = FUN_102c6cb0("pitch");
        iVar3 = FUN_102c4b80(uVar4);
        if (iVar3 == 0) {
          uVar4 = FUN_102c87e0(0,&DAT_10372001);
          uVar10 = FUN_10105a30(uVar4);
          local_38 = uVar10;
          FUN_10105ab0(&local_38);
          local_4c = FUN_10323720();
        }
        else {
          uVar4 = FUN_102c6cb0(&DAT_1039e540);
          iVar3 = FUN_102c4b80(uVar4);
          if (iVar3 == 0) {
            local_44 = FUN_102c87e0(0,&DAT_10372001);
          }
          else {
            uVar4 = FUN_102c6cb0("origin");
            iVar3 = FUN_102c4b80(uVar4);
            if (iVar3 == 0) {
              uVar4 = FUN_102c87e0(0,&DAT_10372001);
              puVar5 = (undefined4 *)FUN_1008bcf0(local_c,uVar4);
              local_18 = *puVar5;
              local_14 = puVar5[1];
              bVar2 = true;
              local_10 = puVar5[2];
            }
            else {
              uVar4 = FUN_102c6cb0("position");
              iVar3 = FUN_102c4b80(uVar4);
              if (iVar3 == 0) {
                pcVar11 = "random";
                uVar4 = FUN_102c87e0(0,&DAT_10372001);
                iVar3 = FUN_102c4b80(uVar4,pcVar11);
                if (iVar3 == 0) {
                  bVar1 = true;
                }
                else {
                  iVar7 = FUN_102c7ae0(0,0);
                  iVar7 = iVar7 + *(int *)(param_3 + 8);
                }
              }
              else {
                uVar4 = FUN_102c6cb0("attenuation");
                iVar3 = FUN_102c4b80(uVar4);
                if (iVar3 == 0) {
                  uVar6 = FUN_102c87e0(0,&DAT_10372001);
                  uVar10 = FUN_10105a30(uVar6);
                  local_30 = uVar10;
                  fVar9 = (float10)FUN_10105ab0(&local_30);
                  if ((float10)0 != fVar9) {
                    uVar6 = FUN_102c87e0(0,&DAT_10372001);
                    uVar10 = FUN_10105a30(uVar6);
                    local_28 = uVar10;
                    FUN_10105ab0(&local_28);
                  }
                  uVar6 = FUN_10323720();
                }
                else {
                  uVar4 = FUN_102c6cb0("soundlevel");
                  iVar3 = FUN_102c4b80(uVar4);
                  if (iVar3 == 0) {
                    uVar4 = 7;
                    pcVar11 = "SNDLVL_";
                    uVar6 = FUN_102c87e0(0,&DAT_10372001);
                    iVar3 = FUN_102c4b00(uVar6,pcVar11,uVar4);
                    if (iVar3 == 0) {
                      uVar6 = FUN_102c87e0(0,&DAT_10372001);
                      uVar6 = FUN_10150ae0(uVar6);
                    }
                    else {
                      uVar6 = FUN_102c87e0(0,&DAT_10372001);
                      uVar10 = FUN_10105a30(uVar6);
                      local_20 = uVar10;
                      FUN_10105ab0(&local_20);
                      uVar6 = FUN_10323720();
                    }
                  }
                  else {
                    uVar4 = FUN_102c6cb0("suppress_on_restore");
                    iVar3 = FUN_102c4b80(uVar4);
                    if (iVar3 == 0) {
                      uVar4 = FUN_102c87e0(0,&DAT_10372001);
                      iVar3 = FUN_102c4c50(uVar4);
                      bVar8 = iVar3 != 0;
                    }
                    else {
                      uVar4 = FUN_102c6cb0();
                      uVar4 = FUN_102c6cb0(uVar4);
                      DevMsg(1,"Ambient %s:Unknown command %s\n",uVar4);
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = FUN_10275ad0();
    } while (iVar3 != 0);
    if (iVar7 < 0) goto LAB_1008e3dd;
    if (-1 < *(int *)(param_3 + 0xc)) {
      iVar7 = *(int *)(param_3 + 0xc);
    }
  }
  if ((((*(int *)(PTR_DAT_104aa844 + 4) != *(int *)(param_1 + 4)) || (!bVar8)) && (local_48 != 0.0))
     && (local_44 != 0)) {
    if (bVar1) {
      iVar7 = FUN_1008bd70(local_c);
LAB_1008e448:
      FUN_1008d620(local_44,0,local_48,uVar6,local_4c,iVar7);
      return;
    }
    if (bVar2) {
      FUN_1008d620(local_44,0,local_48,uVar6,local_4c,&local_18);
      return;
    }
    if (iVar7 < 0) {
      FUN_1008e070(local_44,local_48,local_4c);
      return;
    }
    if (iVar7 < 0x20) {
      iVar3 = FUN_1008b960();
      if ((*(uint *)(iVar3 + 0x68) & 1 << ((byte)iVar7 & 0x1f)) != 0) {
        iVar3 = FUN_1008b960();
        iVar7 = iVar3 + 4 + iVar7 * 0xc;
        goto LAB_1008e448;
      }
    }
  }
  return;
}



void FUN_1008e500(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    uVar2 = FUN_102c6cb0(&DAT_1039e934);
    iVar3 = FUN_102c4b80(uVar2);
    if (iVar3 == 0) {
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar2 = FUN_102c7ae0(0,0);
        FUN_10191090();
        (**(code **)(*DAT_104f31d4 + 0x28))(local_20,uVar2);
        FUN_10190e20();
      }
    }
    else {
      uVar2 = FUN_102c6cb0("dsp_player");
      iVar3 = FUN_102c4b80(uVar2);
      if (iVar3 == 0) {
        if (*(char *)(param_2 + 0x14) != '\0') {
          uVar2 = FUN_102c7ae0(0,0);
          FUN_10191090();
          (**(code **)(*DAT_104f31d4 + 0x2c))(local_20,uVar2,0);
          FUN_10190e20();
        }
      }
      else {
        uVar2 = FUN_102c6cb0("playlooping");
        iVar3 = FUN_102c4b80(uVar2);
        if (iVar3 == 0) {
          FUN_1008e0a0(iVar1,param_2);
        }
        else {
          uVar2 = FUN_102c6cb0("playrandom");
          iVar3 = FUN_102c4b80(uVar2);
          if (iVar3 == 0) {
            FUN_1008dbe0(iVar1,param_2);
          }
          else {
            uVar2 = FUN_102c6cb0("playsoundscape");
            iVar3 = FUN_102c4b80(uVar2);
            if (iVar3 == 0) {
              FUN_1008e6e0(iVar1,param_2);
            }
            else {
              uVar2 = FUN_102c6cb0("Soundmixer");
              iVar3 = FUN_102c4b80(uVar2);
              if (iVar3 == 0) {
                if (*(char *)(param_2 + 0x14) != '\0') {
                  FUN_1008b990(iVar1,param_2);
                }
              }
              else {
                uVar2 = FUN_102c6cb0("dsp_volume");
                iVar3 = FUN_102c4b80(uVar2);
                if (iVar3 == 0) {
                  if (*(char *)(param_2 + 0x14) != '\0') {
                    FUN_1008b9e0(iVar1,param_2);
                  }
                }
                else {
                  uVar2 = FUN_102c6cb0();
                  uVar2 = FUN_102c6cb0(uVar2);
                  DevMsg(1,"Soundscape %s:Unknown command %s\n",uVar2);
                }
              }
            }
          }
        }
      }
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void __thiscall FUN_1008e6e0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined8 local_20;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_14 = (float)param_3[1];
  local_10 = param_3[2];
  local_c = param_3[3];
  local_18 = *param_3 + 1;
  local_8 = param_3[4];
  local_4 = param_3[5] & 0xffffff00;
  if (8 < local_18) {
    DevMsg("Error!  Soundscape recursion overrun!\n");
    return;
  }
  iVar1 = FUN_10001b40();
  iVar3 = 0;
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_102c6cb0("volume");
      iVar1 = FUN_102c4b80(uVar2);
      if (iVar1 == 0) {
        uVar2 = FUN_102c87e0(0,&DAT_10372001);
        uVar5 = FUN_10105a30(uVar2);
        local_20 = uVar5;
        fVar4 = (float10)FUN_10105ab0(&local_20);
        local_14 = (float)(fVar4 * (float10)(float)param_3[1]);
      }
      else {
        uVar2 = FUN_102c6cb0("position");
        iVar1 = FUN_102c4b80(uVar2);
        if (iVar1 == 0) {
          local_10 = FUN_102c7ae0(0,0);
          local_10 = local_10 + param_3[2];
        }
        else {
          uVar2 = FUN_102c6cb0("positionoverride");
          iVar1 = FUN_102c4b80(uVar2);
          if (iVar1 == 0) {
            if (param_3[3] < 0) {
              local_c = FUN_102c7ae0(0,0);
              local_c = local_c + param_3[2];
LAB_1008e81f:
              local_8 = FUN_102c7ae0(0,0);
              local_8 = local_8 + param_3[2];
            }
          }
          else {
            uVar2 = FUN_102c6cb0("ambientpositionoverride");
            iVar1 = FUN_102c4b80(uVar2);
            if (iVar1 == 0) {
              if (param_3[4] < 0) goto LAB_1008e81f;
            }
            else {
              uVar2 = FUN_102c6cb0(&DAT_103862b0);
              iVar1 = FUN_102c4b80(uVar2);
              if (iVar1 == 0) {
                iVar3 = FUN_102c87e0(0,&DAT_10372001);
              }
              else {
                uVar2 = FUN_102c6cb0("soundlevel");
                iVar1 = FUN_102c4b80(uVar2);
                if (iVar1 == 0) {
                  DevMsg(1,"soundlevel not supported on sub-soundscapes\n");
                }
                else {
                  if (iVar3 == 0) {
                    iVar1 = FUN_102c6cb0();
                  }
                  else {
                    iVar1 = iVar3;
                  }
                  uVar2 = FUN_102c6cb0();
                  DevMsg(1,"Playsoundscape %s:Unknown command %s\n",iVar1,uVar2);
                }
              }
            }
          }
        }
      }
      iVar1 = FUN_10275ad0();
    } while (iVar1 != 0);
    if (iVar3 != 0) {
      iVar1 = FUN_1008c0e0(iVar3);
      if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x28))) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4), iVar1 != 0)) {
        FUN_1008e500(iVar1,&local_18);
        return;
      }
      DevMsg(1,"Trying to play unknown soundscape %s\n",iVar3);
    }
  }
  return;
}



void __thiscall FUN_1008e920(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  char cStack_3;
  char cStack_2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar2 = *(int *)(iVar2 * 0xa8 + 0xac + param_1) + -1;
  if (-1 < iVar2) {
    iVar4 = iVar2 * 0x2c;
    do {
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      *(undefined4 *)(*(int *)(iVar3 * 0xa8 + param_1 + 0xa0) + 0x10 + iVar4) = 0;
      if (param_2 == 0) {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        *(undefined4 *)(*(int *)(iVar3 * 0xa8 + 0xa0 + param_1) + 0x14 + iVar4) = 0;
      }
      iVar2 = iVar2 + -1;
      iVar4 = iVar4 + -0x2c;
    } while (-1 < iVar2);
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar1 = (int *)(iVar2 * 0xa8 + 0xcc + param_1);
  *piVar1 = *piVar1 + 1;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar2 * 0xa8 + param_1 + 0xc0) = 0;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar2 * 0xa8 + param_1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  if (param_2 != 0) {
    uStack_14 = 0x3f800000;
    uStack_4 = 1;
    cStack_3 = '\0';
    cStack_2 = '\0';
    uStack_10 = 0;
    uStack_18 = 0;
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    FUN_1008e500(param_2,&uStack_18);
    if (cStack_2 == '\0') {
      FUN_102c66a0();
    }
    if (cStack_3 == '\0') {
      FUN_102c66a0();
    }
  }
  return;
}



void __thiscall FUN_1008eb00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1008c0e0(param_2);
  if (iVar1 < 0) {
    DevWarning("Can\'t find soundscape %s\n",param_2);
    return;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(int *)(iVar2 * 0xa8 + 0xd0 + param_1) = iVar1;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar2 * 0xa8 + 0xd4 + param_1) = param_3;
  if (iVar1 < *(int *)(param_1 + 0x28)) {
    FUN_1008e920(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4));
    return;
  }
  FUN_1008e920(0);
  return;
}



void __thiscall FUN_1008eba0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(iVar3 * 0xa8 + param_1 + 0x94) == *(int *)(param_2 + 100)) {
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    uVar2 = *(uint *)(iVar3 * 0xa8 + 0x9c + param_1);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    uVar2 = *(uint *)(param_2 + 0x6c);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    if (iVar3 == iVar4) {
      return;
    }
  }
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = iVar3 * 0xa8 + 0x30 + param_1;
  FUN_1008bc50(param_2 + 4);
  *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(param_2 + 100);
  puVar1 = (uint *)(param_2 + 0x6c);
  *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  FUN_1008c020(puVar1);
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar3 * 0xa8 + 0xd0 + param_1) = 0xffffffff;
  uVar2 = *puVar1;
  if ((((uVar2 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) &&
     ((iVar3 = *(int *)(param_2 + 100), -1 < iVar3 && (iVar3 < *(int *)(param_1 + 0x28))))) {
    FUN_1008c260(iVar3);
    FUN_1008e920(*(undefined4 *)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 100) * 4));
    return;
  }
  uVar2 = *puVar1;
  if (((uVar2 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     ((*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0 &&
      (*(int *)(param_2 + 100) != -1)))) {
    DevMsg(1,"Error: Bad soundscape!\n");
  }
  return;
}



void FUN_1008ed40(undefined4 param_1)

{
  FUN_1008eba0(param_1);
  return;
}



void __thiscall FUN_1008ef70(int param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
  }
  return;
}



undefined ** FUN_1008efa0(void)

{
  return &PTR_LAB_104a9d30;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008f020(void)

{
  if ((_DAT_104f1028 & 1) == 0) {
    _DAT_104f1028 = _DAT_104f1028 | 1;
    FUN_100c78d0(&DAT_104f0f38,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f0f74,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104f0fb0,"m_flLightScale",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f0fec,"m_Radius",0x4cc,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104f0f74,3,"DT_SpotlightEnd");
  return 1;
}



void __fastcall FUN_1008f0d0(int param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_4;
  
  if (0.0 < *(float *)(param_1 + 0x4bc)) {
    cVar5 = *(char *)(param_1 + 0x4f);
    cVar3 = *(char *)(param_1 + 0x4c) * cVar5;
    cVar4 = *(char *)(param_1 + 0x4d) * cVar5;
    cVar5 = *(char *)(param_1 + 0x4e) * cVar5;
    local_4 = (uint)CONCAT12(cVar5,CONCAT11(cVar4,cVar3));
    if (((cVar3 != '\0') || (cVar4 != '\0')) || (cVar5 != '\0')) {
      if ((*(int *)(param_1 + 0x4c4) == 0) ||
         (*(int *)(*(int *)(param_1 + 0x4c4) + 0x24) != *(int *)(param_1 + 0x44))) {
        uVar6 = (**(code **)(*DAT_104f31a4 + 0x10))(*(undefined4 *)(param_1 + 0x44));
        *(undefined4 *)(param_1 + 0x4c4) = uVar6;
      }
      *(float *)(*(int *)(param_1 + 0x4c4) + 0x10) = *(float *)(param_1 + 0x4bc) * 3.0;
      puVar7 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
      uVar6 = puVar7[1];
      fVar1 = (float)puVar7[2];
      iVar2 = *(int *)(param_1 + 0x4c4);
      *(undefined4 *)(iVar2 + 4) = *puVar7;
      *(undefined4 *)(iVar2 + 8) = uVar6;
      *(float *)(iVar2 + 0xc) = fVar1 + 5.0;
      *(float *)(*(int *)(param_1 + 0x4c4) + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.05;
      *(uint *)(*(int *)(param_1 + 0x4c4) + 0x14) = local_4;
      (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(0xc4a1a000);
    }
  }
  return;
}



float10 FUN_1008f1d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                    float *param_6)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)FUN_1007df00(param_1,param_2);
  fVar1 = (float)fVar3;
  fVar5 = (float10)0;
  if (fVar5 < fVar3) {
    fVar4 = (float10)FUN_1007c5e0(param_1,0);
    fVar3 = (float10)0;
    if (fVar4 <= fVar3) {
      return fVar3;
    }
    if (param_4 == 0xe) {
      return (float10)param_5 * (float10)fVar1 * (float10)0.003921569;
    }
    fVar5 = (float10)1.44e+06 / (fVar4 * fVar4);
    fVar2 = (float10)1;
    if (fVar5 <= fVar2) {
      if (fVar5 < fVar3) {
        fVar5 = fVar3;
      }
    }
    else {
      fVar5 = fVar2;
    }
    if (param_3 != 9) {
      if (fVar3 == (float10)*param_6) {
        *param_6 = (float)fVar2;
        *param_6 = (float)((float10)*param_6 * fVar4 * (float10)0.005);
        return fVar5 * (float10)fVar1;
      }
      *param_6 = (float)((float10)*param_6 * fVar4 * (float10)0.005);
      return fVar5 * (float10)fVar1;
    }
    fVar5 = fVar5 * (float10)fVar1;
  }
  return fVar5;
}



void __thiscall
FUN_1008f2b0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  if (param_2 != 0) {
    local_c = ABS(*(float *)(param_2 + 0x30) - *(float *)(param_2 + 0x2c));
    fVar1 = ABS(*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x24));
    if ((fVar1 != 0.0) && (local_c != 0.0)) {
      local_c = local_c / fVar1;
      goto LAB_1008f2f1;
    }
  }
  local_c = 1.0;
LAB_1008f2f1:
  local_1c = *param_3;
  local_18 = param_3[1];
  local_4 = 1;
  local_3 = 0;
  local_14 = param_3[2];
  local_10 = 0x40000000;
  local_8 = 0x3d800000;
  FUN_1008f1d0(&local_1c,param_1 + 4,param_4,param_5,param_6,param_7);
  return;
}



void __thiscall
FUN_1008f360(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  if (param_2 != 0) {
    local_c = ABS(*(float *)(param_2 + 0x30) - *(float *)(param_2 + 0x2c));
    fVar1 = ABS(*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x24));
    if ((fVar1 != 0.0) && (local_c != 0.0)) {
      local_c = local_c / fVar1;
      goto LAB_1008f3a1;
    }
  }
  local_c = 1.0;
LAB_1008f3a1:
  local_1c = *param_3;
  local_18 = param_3[1];
  local_4 = 1;
  local_3 = 0;
  local_14 = param_3[2];
  local_10 = *(undefined4 *)(param_1 + 0x38);
  local_8 = 0x3d800000;
  FUN_1008f1d0(&local_1c,param_1 + 4,param_4,param_5,param_6,param_7);
  return;
}



void FUN_1008f400(uint param_1,float *param_2,int param_3,float *param_4,float *param_5,
                 undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  
  if (((*(float *)(param_3 + 8) == 0.0) || (param_1 != 2)) && (4 < param_1)) {
    Warning("GetSpriteAxes: Bad sprite type %d\n",param_1);
    return;
  }
  switch(param_1) {
  case 0:
    iVar10 = FUN_10173680();
    if ((*(float *)(iVar10 + 8) <= 0.999848) && (-0.999848 <= *(float *)(iVar10 + 8))) {
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0x3f800000;
      iVar10 = FUN_10173680();
      *param_5 = *(float *)(iVar10 + 4);
      pfVar8 = (float *)FUN_10173680();
      param_5[1] = -*pfVar8;
LAB_1008f4ae:
      param_5[2] = 0.0;
      (*(code *)PTR_FUN_104d4da8)();
      *param_4 = -param_5[1];
      param_4[1] = *param_5;
      param_4[2] = 0.0;
      return;
    }
    break;
  case 1:
    fVar6 = *param_2;
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    (*(code *)PTR_FUN_104d4da8)();
    if ((-fVar5 <= 0.999848) && (-0.999848 <= -fVar5)) {
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0x3f800000;
      *param_5 = -fVar4;
      param_5[1] = --fVar6;
      goto LAB_1008f4ae;
    }
    break;
  case 2:
    iVar10 = 0;
    do {
      iVar9 = FUN_101736a0();
      puVar1 = (undefined4 *)(iVar10 + (int)param_5);
      *(undefined4 *)(((int)param_6 - (int)param_5) + (int)puVar1) = *(undefined4 *)(iVar10 + iVar9)
      ;
      iVar9 = FUN_10173690();
      *puVar1 = *(undefined4 *)(iVar10 + iVar9);
      iVar9 = FUN_10173680();
      puVar2 = (undefined4 *)(iVar10 + iVar9);
      iVar10 = iVar10 + 4;
      *(undefined4 *)(((int)param_4 - (int)param_5) + (int)puVar1) = *puVar2;
    } while (iVar10 < 0xc);
    return;
  case 3:
    FUN_102bbd80(param_3,param_4,param_5,param_6);
    return;
  default:
    fVar11 = (float10)(*(float *)(param_3 + 8) * 0.017453292);
    fVar7 = (float10)fcos(fVar11);
    fVar11 = (float10)fsin(fVar11);
    iVar10 = 0;
    do {
      iVar9 = FUN_10173680();
      pfVar8 = (float *)(iVar10 + (int)param_5);
      *(undefined4 *)((int)pfVar8 + ((int)param_4 - (int)param_5)) = *(undefined4 *)(iVar10 + iVar9)
      ;
      iVar9 = FUN_10173690();
      fVar6 = *(float *)(iVar10 + iVar9);
      iVar9 = FUN_101736a0();
      *pfVar8 = fVar6 * (float)fVar7 + *(float *)(iVar10 + iVar9) * (float)fVar11;
      iVar9 = FUN_10173690();
      fVar6 = *(float *)(iVar10 + iVar9);
      iVar9 = FUN_101736a0();
      pfVar3 = (float *)(iVar10 + iVar9);
      iVar10 = iVar10 + 4;
      *(float *)((int)pfVar8 + ((int)param_6 - (int)param_5)) =
           *pfVar3 * (float)fVar7 - fVar6 * (float)fVar11;
    } while (iVar10 < 0xc);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1008f690(int *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_c [12];
  
  cVar3 = FUN_10248c10();
  if (cVar3 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CSprite::GetToolRecordingState",0,"Tools",
               false,4);
    FUN_10044db0(param_2);
    uVar1 = param_1[0x136];
    if (uVar1 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
        uVar1 = param_1[0x136];
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
        iVar5 = (**(code **)(*piVar9 + 0x1c))();
        if (iVar5 != 0) {
          iVar6 = FUN_102c7bf0("baseentity",0);
          puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
          *(undefined4 *)(iVar6 + 0x14) = *puVar7;
          *(undefined4 *)(iVar6 + 0x18) = puVar7[1];
          pcVar2 = *(code **)(*(int *)(iVar5 + 4) + 0x98);
          *(undefined4 *)(iVar6 + 0x1c) = puVar7[2];
          (*pcVar2)(param_1[0x137],(undefined4 *)(iVar6 + 0x14),auStack_c);
          iVar5 = ___RTDynamicCast(iVar5,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_BaseViewModel::RTTI_Type_Descriptor,0);
          FUN_102c7fa0("viewmodel",iVar5 != 0);
        }
      }
    }
    fVar10 = (float10)(**(code **)(*param_1 + 0x278))();
    if ((char)param_1[0x13f] != '\0') {
      iVar5 = *DAT_104f31b8;
      uVar8 = (**(code **)(param_1[1] + 0x28))();
      iVar5 = (**(code **)(iVar5 + 0x28))(uVar8);
      param_2 = *(int *)(iVar5 + 4);
      if (*(int *)(iVar5 + 8) <= *(int *)(iVar5 + 4)) {
        param_2 = *(int *)(iVar5 + 8);
      }
      fVar10 = (float10)(float)fVar10 / (float10)param_2;
    }
    if ((_DAT_104f10e0 & 1) == 0) {
      _DAT_104f10e0 = _DAT_104f10e0 | 1;
      _DAT_104f10d5 = 0;
    }
    _DAT_104f10c8 = (float)fVar10;
    _DAT_104f10cc = param_1[0x139];
    _DAT_104f10dc = param_1[0x140];
    _DAT_104f10d0 = (uint)*(byte *)(param_1 + 0x1d);
    DAT_104f10d4 = (char)param_1[0x15] != '\0';
    iVar5 = param_1[0x16];
    uVar4 = (**(code **)(*param_1 + 0x27c))();
    _DAT_104f10d5 = CONCAT13(uVar4,(int3)iVar5);
    FUN_102c8030("sprite",&DAT_104f10c8);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1008f8c0(float *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  undefined4 uVar9;
  float *unaff_retaddr;
  undefined4 in_stack_00000028;
  undefined4 uStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  char *pcStack_24c;
  char *pcStack_248;
  int *piStack_244;
  undefined4 local_240;
  undefined4 uStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [32];
  float local_1ec;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char cStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_44;
  float *pfStack_24;
  undefined1 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_8;
  
  if (param_4 <= 0.0) {
    local_1ec = 1.0;
  }
  else {
    local_1ec = param_4;
  }
  if (param_6 == 0) {
    local_240 = (float *)0x3f800000;
    piStack_244 = (int *)0x1008f90c;
    (**(code **)(*DAT_104f31a8 + 0x10))();
  }
  piVar8 = *(int **)(param_2 + 0x10);
  if (piVar8 == (int *)0x0) {
    return;
  }
  local_240 = (float *)param_6;
  piStack_244 = (int *)0x1008f92a;
  FUN_10152380();
  local_240 = (float *)param_5;
  piStack_244 = (int *)0x1008f93c;
  FUN_10152030();
  local_240 = (float *)0x1008f94c;
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    local_240 = (float *)0x1008f95c;
    (**(code **)(*piVar6 + 8))();
  }
  local_240 = (float *)0x1008f961;
  cVar5 = FUN_100c02d0();
  if (cVar5 == '\0') {
    iVar7 = 0;
    if ((_DAT_104f1064 & 0x200) != 0) {
      local_240 = (float *)0x1008f980;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_104f106c) != 2) {
      piStack_244 = piVar8;
      if (param_1 == (float *)0x0) {
        local_240 = (float *)0x0;
      }
      else {
        local_240 = param_1 + 1;
      }
      goto LAB_1008f9c9;
    }
  }
  local_240 = (float *)0x0;
  piStack_244 = (int *)0x1;
  pcStack_248 = "Other textures";
  pcStack_24c = "debug/debugspritewireframe";
  fStack_250 = 2.7013692e-29;
  piStack_244 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  local_240 = (float *)0x0;
LAB_1008f9c9:
  pcStack_248 = (char *)0x1008f9d3;
  (**(code **)(*piVar6 + 0x24))();
  pcStack_248 = &DAT_104f1048;
  pcStack_24c = "$HDRCOLORSCALE";
  fStack_250 = 2.7013795e-29;
  piVar8 = (int *)(**(code **)(*piVar8 + 0xbc))();
  if (piVar8 != (int *)0x0) {
    fStack_250 = (float)in_stack_00000028;
    fStack_254 = (float)in_stack_00000028;
    fStack_258 = (float)in_stack_00000028;
    uStack_25c = 0x1008fa0b;
    (**(code **)(*piVar8 + 0x28))();
  }
  fStack_250 = 0.0;
  fStack_254 = 0.0;
  fStack_258 = 0.0;
  uStack_25c = 1;
  piVar8 = (int *)(**(code **)(*piVar6 + 0xe0))();
  FUN_1001e2e0();
  uStack_14c = 1;
  uStack_150 = 7;
  piStack_154 = piVar8;
  (**(code **)(*piVar8 + 0x28))(2);
  (**(code **)(*piStack_158 + 0x44))(4,6,auStack_20c);
  uStack_13c = uStack_17c;
  piStack_148 = piVar8 + 1;
  uStack_140 = 0;
  uStack_144 = 6;
  uStack_128 = 0;
  piStack_158 = (int *)uStack_174;
  uStack_14c = uStack_168;
  uStack_138 = 0;
  FUN_1001dff0(piVar8,4,auStack_218);
  uStack_138 = 0;
  FUN_1001e060();
  fVar1 = *(float *)(param_2 + 0x28) * fStack_21c;
  fStack_228 = *param_1 * fVar1 + *pfStack_24;
  fStack_224 = fVar1 * param_1[1] + pfStack_24[1];
  fStack_220 = fVar1 * param_1[2] + pfStack_24[2];
  fStack_250 = *(float *)(param_2 + 0x2c) * fStack_21c;
  fStack_258 = *unaff_retaddr * fStack_250;
  fStack_254 = fStack_250 * unaff_retaddr[1];
  fStack_250 = fStack_250 * unaff_retaddr[2];
  fVar1 = *(float *)(param_2 + 0x24) * fStack_21c;
  pcStack_248 = (char *)(*param_1 * fVar1 + *pfStack_24);
  piStack_244 = (int *)(fVar1 * param_1[1] + pfStack_24[1]);
  local_240 = (float *)(fVar1 * param_1[2] + pfStack_24[2]);
  fVar4 = fStack_21c * *(float *)(param_2 + 0x30);
  fVar1 = *unaff_retaddr;
  fVar2 = unaff_retaddr[1];
  fVar3 = unaff_retaddr[2];
  FUN_10151f90(&pcStack_24c,&uStack_22c,&uStack_25c,auStack_218 + -0x24);
  uVar9 = CONCAT31(CONCAT21(CONCAT11(uStack_8,uStack_14),uStack_10),uStack_c);
  *puStack_44 = uVar9;
  *puStack_64 = pcStack_24c;
  puStack_64[1] = unaff_EDI;
  *pfStack_6c = fStack_258 + fStack_228;
  pfStack_6c[1] = fStack_254 + fStack_224;
  pfStack_6c[2] = fStack_250 + fStack_220;
  FUN_1001e0e0();
  *puStack_44 = uVar9;
  *puStack_64 = pcStack_24c;
  puStack_64[1] = uStack_22c;
  *pfStack_6c = (float)pcStack_248 + fStack_258;
  pfStack_6c[1] = (float)piStack_244 + fStack_254;
  pfStack_6c[2] = (float)local_240 + fStack_250;
  FUN_1001e0e0();
  *puStack_44 = uVar9;
  *puStack_64 = uStack_25c;
  puStack_64[1] = uStack_22c;
  *pfStack_6c = fVar1 * fVar4 + (float)pcStack_248;
  pfStack_6c[1] = fVar4 * fVar2 + (float)piStack_244;
  pfStack_6c[2] = fVar4 * fVar3 + (float)local_240;
  FUN_1001e0e0();
  *puStack_44 = uVar9;
  *puStack_64 = uStack_25c;
  puStack_64[1] = unaff_EDI;
  *pfStack_6c = fVar1 * fVar4 + fStack_228;
  pfStack_6c[1] = fVar4 * fVar2 + fStack_224;
  pfStack_6c[2] = fVar4 * fVar3 + fStack_220;
  FUN_1001e0e0();
  if (cStack_15c != '\0') {
    uVar9 = FUN_1001e460(uStack_160,uStack_74);
    FUN_1001e1c0(uStack_160,uVar9);
  }
  (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,auStack_218);
  piStack_154 = (int *)0x0;
  uStack_150 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_e4 = 0xffffffff;
  uStack_170 = 0;
  (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4
FUN_1008fdd0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_ESI;
  float10 fVar5;
  float10 extraout_ST0;
  undefined4 unaff_retaddr;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_SpriteRenderer::DrawSprite",0,
             "Particle/Effect_Rendering",false,4);
  iVar1 = 0;
  if ((_DAT_104f1064 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_104f106c) != 0) && (param_2 != (undefined4 *)0x0)) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(param_2);
    if (iVar1 == 2) {
      iVar1 = (**(code **)(*DAT_104f31b8 + 0x28))(param_2);
      if (iVar1 == 0) {
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      local_40 = *param_2;
      uStack_3c = param_2[1];
      uStack_38 = param_2[2];
      if (param_5 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*param_5 + 0x1c))();
        if (piVar2 != (int *)0x0) {
          iVar3 = FUN_101736e0();
          if (iVar3 == 3) {
            iVar3 = (**(code **)(*piVar2 + 0x168))();
            if ((iVar3 == 4) || (iVar3 == 3)) {
              CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
              return 0;
            }
          }
          (**(code **)(piVar2[1] + 0x98))(param_6,&local_40,auStack_10);
        }
      }
      if (param_7 != 0) {
        fVar5 = (float10)(**(code **)(*DAT_104f31a8 + 0x14))();
        param_1 = (float)fVar5;
        if ((param_7 == 3) || (param_7 == 9)) {
          fVar5 = (float10)(**(code **)*unaff_ESI)
                                     (iVar1,&local_40,param_7,param_8,param_9,&param_13);
          param_1 = (float)(fVar5 * (float10)param_1);
          param_10 = FUN_10323720();
          param_11 = FUN_10323720();
          param_12 = FUN_10323720();
          fVar5 = extraout_ST0;
        }
        (**(code **)(*DAT_104f31a8 + 0x10))((float)fVar5);
        if (param_1 <= 0.0) {
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return 0;
        }
      }
      uVar4 = FUN_10275ad0(param_2,param_3,auStack_1c,auStack_28,auStack_34);
      FUN_1008f400(uVar4);
      FUN_1008f8c0(unaff_retaddr,iVar1,&local_40,param_13,param_4,param_7,param_10,param_11,param_12
                   ,param_9,auStack_1c,auStack_28,auStack_34,param_14);
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 1;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



undefined ** FUN_10090070(void)

{
  return &PTR_LAB_104a9d6c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10090080(void)

{
  if ((_DAT_104f11d8 & 1) == 0) {
    _DAT_104f11d8 = _DAT_104f11d8 | 1;
    FUN_100c78d0(&DAT_104f10e8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f1124,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104f1160,"m_bMeasurePerf",0x4c9,1,0,0);
    FUN_100c78d0(&DAT_104f119c,"m_bDisplayPerf",0x4c8,1,0,0);
  }
  FUN_100c7610(&DAT_104f1124,3,"DT_ParticlePerformanceMonitor");
  return 1;
}



void __thiscall FUN_10090120(int param_1,undefined4 param_2)

{
  FUN_100497e0(param_2);
  if (*(char *)(param_1 + 0x4c1) == '\0') {
    DAT_1051876d = *(undefined1 *)(param_1 + 0x4c1);
    DAT_1051876c = *(undefined1 *)(param_1 + 0x4c0);
    return;
  }
  if (DAT_1051876d == '\0') {
    FUN_10118c20();
    DAT_1051876d = *(undefined1 *)(param_1 + 0x4c1);
    DAT_1051876c = *(undefined1 *)(param_1 + 0x4c0);
    return;
  }
  DAT_1051876d = *(undefined1 *)(param_1 + 0x4c1);
  DAT_1051876c = *(undefined1 *)(param_1 + 0x4c0);
  return;
}



undefined4 * __thiscall FUN_10090210(undefined4 *param_1,byte param_2)

{
  *param_1 = C_ParticlePerformanceMonitor::vftable;
  param_1[1] = C_ParticlePerformanceMonitor::vftable;
  param_1[2] = C_ParticlePerformanceMonitor::vftable;
  param_1[3] = C_ParticlePerformanceMonitor::vftable;
  DAT_1051876d = 0;
  DAT_1051876c = 0;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10090280(void)

{
  return &PTR_LAB_104a9db4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10090290(void)

{
  if ((_DAT_104f1450 & 1) == 0) {
    _DAT_104f1450 = _DAT_104f1450 | 1;
    FUN_100c78d0(&DAT_104f11f8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104f1234,"m_clrRender",0x58,4,0,FUN_100c7820);
    FUN_100c78d0(&DAT_104f1270,"m_clrOverlay",0x618,4,0,FUN_100c7820);
    FUN_100c7690(&DAT_104f12ac,"m_vDirection",0x624,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104f12e8,"m_bOn",0x630,1,0,0);
    FUN_100c78d0(&DAT_104f1324,"m_nSize",0x61c,4,0,0);
    FUN_100c78d0(&DAT_104f1360,"m_nOverlaySize",0x620,4,0,0);
    FUN_100c78d0(&DAT_104f139c,"m_nMaterial",0x634,4,0,0);
    FUN_100c78d0(&DAT_104f13d8,"m_nOverlayMaterial",0x638,4,0,0);
    FUN_100c7640(&DAT_104f1414,"HDRColorScale",0,0xffffffff,0,&LAB_10090260);
  }
  FUN_100c7610(&DAT_104f1234,9,"DT_Sun");
  return 1;
}



void __thiscall
FUN_100903e0(int param_1,float param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    *param_4 = param_3[3];
    *param_5 = param_3[4];
    fVar4 = *(float *)(param_1 + 0x94);
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_6 = *param_3 * fVar4;
    param_6[1] = fVar1 * fVar4;
    param_6[2] = fVar2 * fVar4;
    return;
  }
  fVar4 = (param_2 - 1.0) * 7.499998 + 0.75;
  fVar1 = 0.75;
  if ((0.75 < fVar4) || (fVar1 = 0.0, fVar4 < 0.0)) {
    fVar4 = fVar1;
  }
  *param_4 = param_3[3] * 6.0;
  *param_5 = param_3[4] * 6.0;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = *(float *)(param_1 + 0x94);
  *param_6 = *param_3 * fVar4 * fVar3;
  param_6[1] = fVar1 * fVar4 * fVar3;
  param_6[2] = fVar3 * fVar2 * fVar4;
  return;
}



undefined4 * __fastcall FUN_100904b0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_Sun::vftable;
  param_1[1] = C_Sun::vftable;
  param_1[2] = C_Sun::vftable;
  param_1[3] = C_Sun::vftable;
  FUN_100dd800();
  param_1[0x132] = C_SunGlowOverlay::vftable;
  FUN_100dd800();
  param_1[0x15c] = C_SunGlowOverlay::vftable;
  *(undefined1 *)(param_1 + 0x136) = 1;
  *(undefined1 *)(param_1 + 0x13a) = 1;
  *(undefined1 *)(param_1 + 0x160) = 1;
  *(undefined1 *)(param_1 + 0x164) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_10090520(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Sun::vftable;
  param_1[1] = C_Sun::vftable;
  param_1[2] = C_Sun::vftable;
  param_1[3] = C_Sun::vftable;
  FUN_100de970();
  FUN_100de970();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10090580(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 unaff_EBX;
  undefined4 uVar11;
  
  FUN_100497e0(param_2);
  bVar1 = *(byte *)(param_1 + 0x51);
  bVar2 = *(byte *)(param_1 + 0x52);
  bVar7 = bVar1;
  if (bVar1 <= bVar2) {
    bVar7 = bVar2;
  }
  bVar3 = *(byte *)(param_1 + 0x50);
  if (bVar7 < bVar3) {
    bVar7 = bVar3;
  }
  else {
    bVar7 = bVar1;
    if (bVar1 <= bVar2) {
      bVar7 = bVar2;
    }
  }
  if (0.0 < (float)bVar7) {
    fVar5 = 1.0 / (float)bVar7;
    fVar4 = (float)bVar3 * fVar5;
    fVar6 = (float)bVar1 * fVar5;
    fVar5 = (float)bVar2 * fVar5;
  }
  else {
    fVar4 = 1.0;
    fVar5 = fVar4;
    fVar6 = fVar4;
  }
  *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0x4d8) = *(undefined4 *)(param_1 + 0x620);
  *(undefined4 *)(param_1 + 0x4dc) = *(undefined4 *)(param_1 + 0x624);
  *(undefined4 *)(param_1 + 0x548) = 1;
  *(float *)(param_1 + 0x4e8) = fVar4;
  *(float *)(param_1 + 0x4ec) = fVar6;
  *(float *)(param_1 + 0x4f0) = fVar5;
  *(float *)(param_1 + 0x4f4) = (float)*(int *)(param_1 + 0x614);
  *(float *)(param_1 + 0x4f8) = (float)*(int *)(param_1 + 0x614);
  if ((*(int *)(param_1 + 0x62c) == 0) ||
     (iVar8 = (**(code **)(*DAT_104f31b8 + 4))(*(int *)(param_1 + 0x62c)), iVar8 == 0)) {
    puVar9 = &DAT_10372001;
  }
  else {
    puVar9 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar8);
  }
  uVar11 = 0;
  uVar10 = (**(code **)(*DAT_10562cc8 + 0x11c))(puVar9,"Other textures");
  *(undefined4 *)(param_1 + 0x54c) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x4fc) = uVar10;
  *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(param_1 + 0x620);
  *(undefined4 *)(param_1 + 0x584) = *(undefined4 *)(param_1 + 0x624);
  *(undefined4 *)(param_1 + 0x5f0) = 1;
  *(undefined4 *)(param_1 + 0x590) = 1;
  *(undefined4 *)(param_1 + 0x594) = uVar11;
  *(undefined4 *)(param_1 + 0x598) = unaff_EBX;
  *(float *)(param_1 + 0x59c) = (float)*(int *)(param_1 + 0x618);
  *(float *)(param_1 + 0x5a0) = (float)*(int *)(param_1 + 0x618);
  if ((*(int *)(param_1 + 0x630) == 0) ||
     (iVar8 = (**(code **)(*DAT_104f31b8 + 4))(*(int *)(param_1 + 0x630)), iVar8 == 0)) {
    puVar9 = &DAT_10372001;
  }
  else {
    puVar9 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar8);
  }
  uVar10 = (**(code **)(*DAT_10562cc8 + 0x11c))(puVar9,"Other textures",1,0);
  *(undefined4 *)(param_1 + 0x5f4) = 0x3d4ccccd;
  *(undefined1 *)(param_1 + 0x60c) = 1;
  *(undefined4 *)(param_1 + 0x5a4) = uVar10;
  if (*(char *)(param_1 + 0x628) == '\0') {
    FUN_100dd6e0();
    FUN_100dd6e0();
    return;
  }
  FUN_100dea10();
  FUN_100dea10();
  return;
}



void FUN_10090860(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/redflare",param_1,param_2,0);
  FUN_10135910(1,"effects/yellowflare",param_1,param_2,0);
  FUN_10135910(1,"effects/yellowflare_noz",param_1,param_2,0);
  return;
}



undefined ** FUN_100908b0(void)

{
  return &PTR_LAB_104a9e04;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100908c0(void)

{
  if ((_DAT_104f1614 & 1) == 0) {
    _DAT_104f1614 = _DAT_104f1614 | 1;
    FUN_100c78d0(&DAT_104f1470,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f14ac,"baseclass",0,0,PTR_DAT_104a5be4,&LAB_100c7870);
    FUN_100c7640(&DAT_104f14e8,"m_flTimeBurnOut",0xe08,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f1524,"m_flScale",0xe0c,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104f1560,"m_bLight",0xe10,1,0,0);
    FUN_100c78d0(&DAT_104f159c,"m_bSmoke",0xe11,1,0,0);
    FUN_100c78d0(&DAT_104f15d8,"m_bPropFlare",0xe12,1,0,0);
  }
  FUN_100c7610(&DAT_104f14ac,6,"DT_Flare");
  return 1;
}



void __fastcall FUN_100909c0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_1[0x389] == 0) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
    uVar2 = FUN_10120460("effects/redflare");
    iVar3 = FUN_10120670(0x3c,uVar2,uVar1);
    param_1[0x389] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(param_1[0x389] + 0x31) = 0;
      *(undefined1 *)(param_1[0x389] + 0x30) = 0;
      iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(param_1[0x389] + 0x24) = (float)iVar3;
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40800000);
      *(float *)(param_1[0x389] + 0x38) = (float)fVar4;
      *(undefined4 *)(param_1[0x389] + 0x2c) = 0;
      *(undefined4 *)(param_1[0x389] + 0x28) = 0x41200000;
    }
  }
  if (param_1[0x38a] == 0) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
    uVar2 = FUN_10120460("effects/yellowflare_noz");
    iVar3 = FUN_10120670(0x3c,uVar2,uVar1);
    param_1[0x38a] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(param_1[0x38a] + 0x31) = 0;
      *(undefined1 *)(param_1[0x38a] + 0x30) = 0;
      iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(param_1[0x38a] + 0x24) = (float)iVar3;
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40800000);
      *(float *)(param_1[0x38a] + 0x38) = (float)fVar4;
      *(undefined4 *)(param_1[0x38a] + 0x2c) = 0;
      *(undefined4 *)(param_1[0x38a] + 0x28) = 0x41200000;
    }
  }
  return;
}



void __thiscall FUN_10090b40(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x124)) {
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x128)) {
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  FUN_101209d0();
  return;
}



undefined4 * __fastcall FUN_10090b70(undefined4 *param_1)

{
  FUN_1003f9d0();
  FUN_101206b0("C_Flare");
  *param_1 = C_Flare::vftable;
  param_1[1] = C_Flare::vftable;
  param_1[2] = C_Flare::vftable;
  param_1[3] = C_Flare::vftable;
  param_1[0x132] = C_Flare::vftable;
  param_1[0x340] = C_Flare::vftable;
  param_1[0x386] = 0xbf800000;
  param_1[0x387] = 0;
  param_1[0x382] = 0;
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  *(undefined1 *)(param_1 + 900) = 1;
  *(undefined1 *)((int)param_1 + 0xe11) = 1;
  *(undefined1 *)((int)param_1 + 0xe12) = 0;
  FUN_101203e0(0);
  param_1[0x385] = 0;
  param_1[0x388] = 0xffffffff;
  return param_1;
}



void FUN_10090c20(void)

{
  FUN_10090c30();
  return;
}



undefined4 __thiscall FUN_10090c30(undefined4 param_1,byte param_2)

{
  FUN_101206f0();
  FUN_1003f3b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10090c70(int param_1,int param_2)

{
  if (param_2 == 1) {
    FUN_100150a0(0x20);
    FUN_10034060(1);
    return;
  }
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xffffffdf;
    FUN_10046070();
  }
  FUN_10034060(param_2);
  return;
}



void __thiscall FUN_10090cc0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
