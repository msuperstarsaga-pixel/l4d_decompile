void __fastcall FUN_101f1c30(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_GamesPlayed_1051552c;
  param_1 = param_1 + 0xa8;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Versus",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x10515544);
  return;
}



void __fastcall FUN_101f1cd0(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_InfectedKilledHour_10515544;
  param_1 = param_1 + 0xc0;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Avg",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 4))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x1051556c);
  return;
}



void __fastcall FUN_101f1d70(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_TeamRevivedMost_1051556c;
  param_1 = param_1 + 0xe8;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Diff",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x10515578);
  return;
}



void __fastcall FUN_101f1e10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  int iVar5;
  int local_88;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar3 = &PTR_s_Shots_10515608;
  iVar2 = param_1 + 0xf4;
  local_88 = 6;
  do {
    ppuVar4 = &PTR_s_Pistol_10515578;
    iVar5 = iVar2;
    do {
      local_80 = 0;
      _memset(local_7f,0,0x7f);
      FUN_102db0e0(&local_80,0x80,"TD3.%s.%s.Total",*ppuVar4,*ppuVar3);
      if (iVar5 != 0) {
        cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,iVar5);
        if (cVar1 == '\0') {
          DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
        }
      }
      ppuVar4 = ppuVar4 + 1;
      iVar5 = iVar5 + 4;
    } while ((int)ppuVar4 < 0x10515591);
    ppuVar3 = ppuVar3 + 1;
    iVar2 = iVar2 + 0x24;
    local_88 = local_88 + -1;
  } while (local_88 != 0);
  ppuVar3 = &PTR_s_Molotov_10515594;
  param_1 = param_1 + 0x158;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Shots.Total",*ppuVar3);
    if (param_1 != 0x48) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1 + -0x48);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Kills.Total",*ppuVar3);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar3 = ppuVar3 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar3 < 0x1051559c);
  return;
}



void __fastcall FUN_101f1fa0(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_InfectedKilled_105155a0;
  param_1 = param_1 + 0x1cc;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Total",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x105155e8);
  return;
}



void __fastcall FUN_101f2040(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_GamesPlayed_105155e8;
  param_1 = param_1 + 0x214;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Total",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x10515608);
  return;
}



void __fastcall FUN_101f20e0(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_l4d_airport02_offices_10515630;
  param_1 = param_1 + 0x298;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Survival.Best",*ppuVar2);
    if (param_1 != 0x40) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 4))(&local_80,param_1 + -0x40);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Survival.Count",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x10515670);
  return;
}



void __thiscall FUN_101f21d0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + 1;
    return;
  case 1:
    *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + 1;
    return;
  case 2:
    *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + 1;
    return;
  case 3:
    *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
  }
  return;
}



void __fastcall FUN_101f2220(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_1021c260();
  if (cVar1 != '\0') {
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
    return;
  }
  cVar1 = FUN_1021c2e0();
  if (cVar1 == '\0') {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
    return;
  }
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
  return;
}



void __thiscall FUN_101f2270(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + param_2;
  uVar1 = FUN_101f1770();
  switch(uVar1) {
  case 0:
    *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + param_2;
    *(int *)(param_1 + 0x9c) = param_2;
    return;
  case 1:
    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + param_2;
    *(int *)(param_1 + 0x9c) = param_2;
    return;
  case 2:
    *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + param_2;
    *(int *)(param_1 + 0x9c) = param_2;
    return;
  case 3:
    *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + param_2;
  }
  *(int *)(param_1 + 0x9c) = param_2;
  return;
}



void __thiscall FUN_101f2320(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + param_2;
  return;
}



void __thiscall FUN_101f2350(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + param_2;
  return;
}



void __thiscall FUN_101f2360(int param_1,int param_2)

{
  *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + param_2;
  return;
}



void __thiscall FUN_101f2370(int param_1,int param_2)

{
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + param_2;
  return;
}



void __thiscall FUN_101f2380(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + param_2;
  return;
}



void __thiscall FUN_101f2390(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + param_2;
  return;
}



void __thiscall FUN_101f2440(int param_1,int param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + param_2;
  return;
}



void __thiscall FUN_101f2450(int param_1,int param_2)

{
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + param_2;
  return;
}



void __thiscall FUN_101f2460(int param_1,int param_2)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + param_2;
  return;
}



void __thiscall FUN_101f2470(int param_1,int param_2)

{
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + param_2;
  return;
}



void __fastcall FUN_101f24c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
    return;
  }
  uVar2 = (**(code **)(*piVar1 + 0x37c))();
  switch(uVar2) {
  case 1:
    *(undefined4 *)(param_1 + 0x254) = 2;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x254) = 0;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x254) = 1;
    return;
  default:
    *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x254) = 3;
    return;
  }
}



void __fastcall FUN_101f2550(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10220270();
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = FUN_101f1770();
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  return;
}



void __fastcall FUN_101f2570(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_101f24c0();
  iVar1 = *(int *)(param_1 + 0x254);
  if (iVar1 != -1) {
    iVar2 = thunk_FUN_1005dfb0(0xffffffff);
    if (iVar2 != 0) {
      uVar3 = FUN_10362b70();
      *(undefined4 *)(param_1 + 0x34 + iVar1 * 0x14) = uVar3;
    }
  }
  return;
}



void __fastcall FUN_101f2690(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar1 != 0) {
    iVar2 = FUN_1021c620(2 - (uint)(*(int *)(iVar1 + 0x2514) != 1),1);
    iVar1 = FUN_1021c620(*(undefined4 *)(iVar1 + 0x2514),1);
    if (*(int *)(param_1 + 0x204) < iVar1) {
      *(int *)(param_1 + 0x204) = iVar1;
    }
    if (iVar2 < iVar1) {
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      return;
    }
    if (iVar1 < iVar2) {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    }
  }
  return;
}



undefined4 __fastcall FUN_101f2710(int param_1)

{
  return *(undefined4 *)(param_1 + 0x214);
}



void __thiscall FUN_101f28a0(int param_1,undefined4 param_2)

{
  longlong lVar1;
  
  FUN_102db010(param_1 + 0x368,param_2,0x80);
  lVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x50))(param_1 + 0x368,2,3);
  if (lVar1 != 0) {
    FUN_101f1720(lVar1,param_1,FUN_101f38f0);
  }
  return;
}



void __fastcall FUN_101f28f0(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    fVar1 = (float)*(int *)(param_1 + 0x214);
    *(float *)(param_1 + 0xc4) = (float)*(int *)(param_1 + 0x1d0) / fVar1;
    *(float *)(param_1 + 200) = (float)*(int *)(param_1 + 0x1d8) / fVar1;
    *(float *)(param_1 + 0xcc) = (float)*(int *)(param_1 + 0x1d4) / fVar1;
    *(float *)(param_1 + 0xd0) = (float)*(int *)(param_1 + 0x1e4) / fVar1;
    *(float *)(param_1 + 0xd4) = (float)*(int *)(param_1 + 0x1e8) / fVar1;
    *(float *)(param_1 + 0xdc) = (float)*(int *)(param_1 + 0x208) / fVar1;
    *(float *)(param_1 + 0xe0) = (float)*(int *)(param_1 + 0x20c) / fVar1;
    *(float *)(param_1 + 0xe4) = (float)*(int *)(param_1 + 0x210) / fVar1;
  }
  return;
}



void __fastcall FUN_101f2980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x21c)) {
    iVar5 = *(int *)(param_1 + 0x21c);
  }
  if (iVar5 < *(int *)(param_1 + 0x220)) {
    iVar5 = *(int *)(param_1 + 0x220);
  }
  if (iVar5 < *(int *)(param_1 + 0x224)) {
    iVar5 = *(int *)(param_1 + 0x224);
  }
  if (iVar5 < *(int *)(param_1 + 0x228)) {
    iVar5 = *(int *)(param_1 + 0x228);
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    uVar4 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x90) = uVar4;
  }
  uVar4 = 0;
  if (iVar5 != *(int *)(param_1 + 0x21c)) {
    if (iVar5 == *(int *)(param_1 + 0x220)) {
      uVar4 = 1;
    }
    else if (iVar5 == *(int *)(param_1 + 0x224)) {
      uVar4 = 2;
    }
    else if (iVar5 == *(int *)(param_1 + 0x228)) {
      uVar4 = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x88) = uVar4;
  iVar5 = *(int *)(param_1 + 500);
  iVar6 = -1;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  iVar1 = *(int *)(param_1 + 0x1f8);
  if (iVar6 < iVar1) {
    iVar6 = iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x1fc);
  if (iVar6 < iVar2) {
    iVar6 = iVar2;
  }
  iVar3 = *(int *)(param_1 + 0x200);
  if (iVar6 < iVar3) {
    iVar6 = iVar3;
  }
  if (0 < iVar5 + iVar1 + iVar2 + iVar3) {
    uVar4 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x94) = uVar4;
  }
  uVar4 = 0;
  if (iVar6 == *(int *)(param_1 + 0x1fc)) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return;
  }
  if (iVar6 == *(int *)(param_1 + 500)) {
    *(undefined4 *)(param_1 + 0x8c) = 1;
    return;
  }
  if (iVar6 == *(int *)(param_1 + 0x1f8)) {
    *(undefined4 *)(param_1 + 0x8c) = 2;
    return;
  }
  if (iVar6 == *(int *)(param_1 + 0x200)) {
    uVar4 = 3;
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar4;
  return;
}



void __fastcall FUN_101f2b00(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x34) / *(int *)(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x48) / *(int *)(param_1 + 0x44);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x5c) / *(int *)(param_1 + 0x58);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x70) / *(int *)(param_1 + 0x6c);
  }
  iVar1 = *(int *)(param_1 + 0x23c);
  if (*(int *)(param_1 + 0x23c) <= *(int *)(param_1 + 0x28)) {
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  iVar1 = *(int *)(param_1 + 0x240);
  if (*(int *)(param_1 + 0x240) <= *(int *)(param_1 + 0x3c)) {
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  iVar1 = *(int *)(param_1 + 0x244);
  if (*(int *)(param_1 + 0x244) <= *(int *)(param_1 + 0x50)) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x248)) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 0x248);
    return;
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100);
  return;
}



void __fastcall FUN_101f2b90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_10220270();
  iVar1 = *(int *)(param_1 + 0x234);
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + iVar1;
  if (*(int *)(param_1 + 0x1e0) < iVar1) {
    *(int *)(param_1 + 0x1e0) = iVar1;
    *(undefined4 *)(param_1 + 0xec) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x238);
  *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + iVar1;
  if (*(int *)(param_1 + 0x1dc) < iVar1) {
    *(int *)(param_1 + 0x1dc) = iVar1;
    *(undefined4 *)(param_1 + 0xe8) = uVar2;
  }
  return;
}



void __fastcall FUN_101f2be0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = *(int *)(param_1 + 0xb0);
  if (*(int *)(param_1 + 0xb0) < *(int *)(param_1 + 0x28)) {
    iVar2 = 0;
    iVar1 = *(int *)(param_1 + 0x28);
  }
  if (iVar1 < *(int *)(param_1 + 0x3c)) {
    iVar2 = 1;
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  if (iVar1 < *(int *)(param_1 + 0x50)) {
    iVar2 = 2;
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (iVar1 < *(int *)(param_1 + 100)) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0xbc) = 3;
    return;
  }
  if (iVar2 != -1) {
    *(int *)(param_1 + 0xb0) = iVar1;
    *(int *)(param_1 + 0xbc) = iVar2;
  }
  return;
}



void __fastcall FUN_101f2c40(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x1ec) = *(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x250);
  if (*(int *)(param_1 + 0x1f0) < *(int *)(param_1 + 0x250)) {
    *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x250);
    uVar1 = FUN_10220270();
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
  }
  if (*(int *)(param_1 + 0x214) != 0) {
    *(float *)(param_1 + 0xd8) = (float)(*(int *)(param_1 + 0x1ec) / *(int *)(param_1 + 0x214));
  }
  return;
}



void __fastcall FUN_101f2ca0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x13c);
  iVar3 = 0;
  if (0 < iVar4) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar3 = iVar4;
  }
  iVar2 = *(int *)(param_1 + 0x140);
  if (iVar3 < iVar2) {
    *(undefined4 *)(param_1 + 0x78) = 1;
    iVar3 = iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x144);
  iVar4 = iVar4 + iVar2 + iVar1;
  if (iVar3 < iVar1) {
    *(undefined4 *)(param_1 + 0x78) = 2;
    iVar3 = iVar1;
  }
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x80) = (iVar3 * 100) / iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x148);
  iVar3 = 0;
  if (0 < iVar4) {
    *(undefined4 *)(param_1 + 0x7c) = 3;
    iVar3 = iVar4;
  }
  iVar2 = *(int *)(param_1 + 0x14c);
  if (iVar3 < iVar2) {
    *(undefined4 *)(param_1 + 0x7c) = 4;
    iVar3 = iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x150);
  iVar4 = iVar4 + iVar2 + iVar1;
  if (iVar3 < iVar1) {
    *(undefined4 *)(param_1 + 0x7c) = 5;
    iVar3 = iVar1;
  }
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x84) = (iVar3 * 100) / iVar4;
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0xf4 + iVar4 * 4);
    if (iVar4 == 2) {
      iVar3 = iVar3 * 8;
    }
    else if (iVar4 == 3) {
      iVar3 = iVar3 * 9;
    }
    if (iVar3 != 0) {
      iVar2 = (*(int *)(param_1 + 0x1a8 + iVar4 * 4) * 100) / iVar3;
      iVar3 = (*(int *)(param_1 + 0x118 + iVar4 * 4) * 100) / iVar3;
      *(int *)(param_1 + 0x160 + iVar4 * 4) = iVar2;
      *(int *)(param_1 + 0x184 + iVar4 * 4) = iVar3;
      if (100 < iVar2) {
        *(undefined4 *)(param_1 + 0x160 + iVar4 * 4) = 100;
      }
      if (100 < iVar3) {
        *(undefined4 *)(param_1 + 0x184 + iVar4 * 4) = 100;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  return;
}



void __fastcall FUN_101f2dc0(int param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int local_88;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_Boomer_10515620;
  puVar3 = (undefined4 *)(param_1 + 0x28);
  local_88 = 4;
  do {
    ppuVar2 = &PTR_s_MostDamage1Life_105154e8;
    do {
      local_80 = 0;
      _memset(local_7f,0,0x7f);
      FUN_102db0e0(&local_80,0x80,"TD3.%s.%s",*ppuVar2,*ppuVar1);
      if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
        (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar3);
      }
      else {
        FUN_102def10(&local_80,*puVar3);
      }
      ppuVar2 = ppuVar2 + 1;
      puVar3 = puVar3 + 1;
    } while ((int)ppuVar2 < 0x105154fc);
    ppuVar1 = ppuVar1 + 1;
    local_88 = local_88 + -1;
  } while (local_88 != 0);
  return;
}



void __fastcall FUN_101f2e80(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_WeaponIDLvl1_105154fc;
  puVar2 = (undefined4 *)(param_1 + 0x78);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Fav",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x1051551c);
  return;
}



void __fastcall FUN_101f2f10(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_Escaped_1051551c;
  puVar2 = (undefined4 *)(param_1 + 0x98);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Recent",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x1051552c);
  return;
}



void __fastcall FUN_101f2fb0(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_GamesPlayed_1051552c;
  puVar2 = (undefined4 *)(param_1 + 0xa8);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Versus",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x10515544);
  return;
}



void __fastcall FUN_101f3050(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 auStack_7e [126];
  
  (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x14))
            ("TD3.InfectedKilledHour.Avg",(float)*(int *)(param_1 + 0x1cc),0x40ac200000000000);
  ppuVar1 = &PTR_s_KitsUsed_10515548;
  puVar2 = (undefined4 *)(param_1 + 0xc4);
  do {
    _memset(auStack_7e + -0x11,0,0x7f);
    FUN_102db0e0(auStack_7e + -0x12,0x80,"TD3.%s.Avg",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0xc))(auStack_7e + -0x12,*puVar2);
    }
    else {
      FUN_102def80(auStack_7e + -0x12,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x1051556c);
  return;
}



void __fastcall FUN_101f3120(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_TeamRevivedMost_1051556c;
  puVar2 = (undefined4 *)(param_1 + 0xe8);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Diff",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x10515578);
  return;
}



void __fastcall FUN_101f31c0(int param_1)

{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  int local_84;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_Shots_10515608;
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  local_84 = 6;
  do {
    ppuVar3 = &PTR_s_Pistol_10515578;
    puVar4 = puVar1;
    do {
      local_80 = 0;
      _memset(local_7f,0,0x7f);
      FUN_102db0e0(&local_80,0x80,"TD3.%s.%s.Total",*ppuVar3,*ppuVar2);
      if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
        (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar4);
      }
      else {
        FUN_102def10(&local_80,*puVar4);
      }
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)ppuVar3 < 0x10515591);
    ppuVar2 = ppuVar2 + 1;
    puVar1 = puVar1 + 9;
    local_84 = local_84 + -1;
  } while (local_84 != 0);
  ppuVar2 = &PTR_s_Molotov_10515594;
  puVar1 = (undefined4 *)(param_1 + 0x158);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Shots.Total",*ppuVar2);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,puVar1[-0x12]);
    }
    else {
      FUN_102def10(&local_80,puVar1[-0x12]);
    }
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Kills.Total",*ppuVar2);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar1);
    }
    else {
      FUN_102def10(&local_80,*puVar1);
    }
    ppuVar2 = ppuVar2 + 1;
    puVar1 = puVar1 + 1;
  } while ((int)ppuVar2 < 0x1051559c);
  return;
}



void __fastcall FUN_101f3350(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_InfectedKilled_105155a0;
  puVar2 = (undefined4 *)(param_1 + 0x1cc);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Total",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x105155e8);
  return;
}



void __fastcall FUN_101f33f0(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_GamesPlayed_105155e8;
  puVar2 = (undefined4 *)(param_1 + 0x214);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Total",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x10515608);
  return;
}



void __fastcall FUN_101f3490(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar1 = &PTR_s_l4d_airport02_offices_10515630;
  puVar2 = (undefined4 *)(param_1 + 0x298);
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Survival.Best",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0xc))(&local_80,puVar2[-0x10]);
    }
    else {
      FUN_102def80(&local_80,puVar2[-0x10]);
    }
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Survival.Count",*ppuVar1);
    if (*(int *)(DAT_105a91d4 + 0x30) == 0) {
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x10))(&local_80,*puVar2);
    }
    else {
      FUN_102def10(&local_80,*puVar2);
    }
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)ppuVar1 < 0x10515670);
  return;
}



void __thiscall FUN_101f35d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 local_80 [128];
  
  FUN_102db0e0(local_80,0x80,"%s_holdout",param_3);
  if ((*(int *)(param_1 + 1000) == 0 && *(int *)(param_1 + 0x3ec) == 0) ||
     (iVar2 = FUN_102da0e0(local_80,param_1 + 0x368), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x340) = param_2;
    puVar4 = (undefined4 *)(param_1 + 0x348);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_1 + 0x3f0) = 2;
    FUN_101f28a0(local_80);
    return;
  }
  iVar2 = *(int *)(param_1 + 1000);
  if (iVar2 == 0 && *(int *)(param_1 + 0x3ec) == 0) {
    return;
  }
  iVar1 = **(int **)(PTR_DAT_105034fc + 0x10);
  iVar3 = FUN_10362b70(param_4,8);
  lVar5 = (**(code **)(iVar1 + 0x70))(iVar2,*(undefined4 *)(param_1 + 0x3ec),1,iVar3 * 10);
  if (lVar5 == 0) {
    return;
  }
  FUN_101f1720(lVar5,param_1,FUN_102be7e0);
  return;
}



void __fastcall FUN_101f36f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  int iVar8;
  longlong lVar9;
  undefined1 local_100 [256];
  
  uVar2 = FUN_1010d000();
  iVar8 = 0;
  do {
    iVar3 = FUN_102da170(uVar2,(&PTR_s_l4d_airport02_offices_10515630)[iVar8]);
    if (iVar3 == 0) {
      if (iVar8 != -1) {
        iVar8 = FUN_1005dfb0(0xffffffff);
        if (iVar8 == 0) {
          return;
        }
        cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))();
        if (cVar1 != '\0') {
          return;
        }
        uVar2 = FUN_1010d000();
        iVar3 = 0;
        goto LAB_101f3820;
      }
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x10);
  uVar2 = FUN_1010d000();
  FUN_102db0e0(local_100,0x80,"%s_holdout",uVar2);
  if ((*(int *)(param_1 + 1000) == 0 && *(int *)(param_1 + 0x3ec) == 0) ||
     (iVar8 = FUN_102da0e0(local_100,param_1 + 0x368), iVar8 != 0)) {
    *(undefined4 *)(param_1 + 0x3f0) = 1;
    FUN_101f28a0(local_100);
    return;
  }
  if (*(int *)(param_1 + 1000) == 0 && *(int *)(param_1 + 0x3ec) == 0) {
    return;
  }
  lVar9 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x68))
                    (*(int *)(param_1 + 1000),*(int *)(param_1 + 0x3ec),1,0,0);
  if (lVar9 == 0) {
    return;
  }
  FUN_101f1720(lVar9,param_1,&LAB_101f2770);
  return;
  while (iVar3 = iVar3 + 1, iVar3 < 0x10) {
LAB_101f3820:
    iVar4 = FUN_102da170(uVar2,(&PTR_s_l4d_airport02_offices_10515630)[iVar3]);
    if (iVar4 == 0) break;
  }
  uVar5 = FUN_10362b70();
  uVar6 = FUN_1005e050();
  uVar7 = FUN_1016ca90();
  FUN_102db0e0(local_100,0x100,"holdout_record %d %d\n",uVar7 & 0xffff ^ uVar5,
               uVar7 & 0xffff ^ uVar6 ^ uVar5);
  (**(code **)(*DAT_1054ca0c + 0x1a4))(local_100);
  if (DAT_10548328 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar8 + 8) + 0x24))(unaff_EBX);
    FUN_10208d30(uVar2,unaff_EBX);
  }
  return;
}



void __thiscall FUN_101f38f0(int param_1,undefined4 *param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(char *)(param_2 + 2) == '\0') || (param_3 != '\0')) {
    *(undefined1 *)(param_1 + 0x368) = 0;
    *(undefined4 *)(param_1 + 1000) = 0;
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    return;
  }
  uVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x58))(*param_2,param_2[1]);
  iVar2 = FUN_102da0e0(uVar1,(undefined1 *)(param_1 + 0x368));
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x368) = 0;
    *(undefined4 *)(param_1 + 1000) = 0;
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 1000) = *param_2;
  *(undefined4 *)(param_1 + 0x3ec) = param_2[1];
  if (*(int *)(param_1 + 0x3f0) == 1) {
    FUN_101f36f0();
    return;
  }
  if (*(int *)(param_1 + 0x3f0) == 2) {
    iVar2 = param_1 + 0x348;
    uVar1 = FUN_1010d000(iVar2);
    FUN_101f35d0(*(undefined4 *)(param_1 + 0x340),uVar1,iVar2);
  }
  return;
}



undefined4 * __fastcall FUN_101f3a90(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_1042d020;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[5] = &PTR_LAB_1042d030;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xb8] = &PTR_LAB_1042c798;
  param_1[0xba] = 0x450;
  *(undefined1 *)(param_1 + 0xc1) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xc0] = &PTR_LAB_1042c7a8;
  param_1[0xc2] = 0x452;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[200] = &PTR_LAB_1042c7b8;
  param_1[0xca] = 0x451;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1);
  }
  param_1[3] = param_1;
  param_1[4] = &LAB_101f39c0;
  SteamAPI_RegisterCallback(param_1,0x44d);
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 5);
  }
  param_1[8] = param_1;
  param_1[9] = &LAB_101f1700;
  SteamAPI_RegisterCallback(param_1 + 5,0x44e);
  FUN_101f1800();
  return param_1;
}



void __fastcall FUN_101f3bd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [48];
  
  if (((*(char *)(param_1 + 0x2d9) != '\0') && (PTR_DAT_105034fc != (undefined *)0x0)) &&
     (*(int *)(PTR_DAT_105034fc + 0x10) != 0)) {
    if ((*(int *)(DAT_105a91d4 + 0x30) != 0) && (*(int *)(param_1 + 0x2dc) == 0)) {
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102de100("l4d_SteamStatData");
      }
      *(undefined4 *)(param_1 + 0x2dc) = uVar2;
    }
    FUN_101f2b90();
    FUN_101f28f0();
    FUN_101f2980();
    FUN_101f2b00();
    FUN_101f2be0();
    FUN_101f2c40();
    FUN_101f2dc0();
    FUN_101f2e80();
    FUN_101f2f10();
    FUN_101f2fb0();
    FUN_101f3050();
    FUN_101f3120();
    FUN_101f3350();
    FUN_101f33f0();
    FUN_101f3490();
    if (((*(int *)(DAT_105a91d4 + 0x30) == 0) || (*(int *)(param_1 + 0x2dc) == 0)) ||
       (DAT_1054ca38 == 0)) {
                    // WARNING: Could not recover jumptable at 0x101f3d25. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x28))();
      return;
    }
    FUN_102e3400(0,0,1);
    FUN_102df610(local_30,0);
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x3c))
              (PTR_s_steamstats_dat_105154dc,PTR_DAT_105154e4,local_30);
    FUN_102df1a0();
    FUN_1000d840();
  }
  return;
}



void __fastcall FUN_101f3d30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [48];
  
  if ((PTR_DAT_105034fc != (undefined *)0x0) && (*(int *)(PTR_DAT_105034fc + 0x10) != 0)) {
    if ((*(int *)(DAT_105a91d4 + 0x30) != 0) && (*(int *)(param_1 + 0x2dc) == 0)) {
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102de100("l4d_WeaponStatData");
      }
      *(undefined4 *)(param_1 + 0x2dc) = uVar2;
    }
    FUN_101f2ca0();
    FUN_101f31c0();
    if (((*(int *)(DAT_105a91d4 + 0x30) == 0) || (*(int *)(param_1 + 0x2dc) == 0)) ||
       (DAT_1054ca38 == 0)) {
                    // WARNING: Could not recover jumptable at 0x101f3e1f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 0x28))();
      return;
    }
    FUN_102e3400(0,0,1);
    FUN_102df610(local_30,0);
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x3c))
              (PTR_s_steamweaponstats_dat_105154e0,PTR_DAT_105154e4,local_30);
    FUN_102df1a0();
    FUN_1000d840();
  }
  return;
}



void __fastcall FUN_101f3e30(int param_1)

{
  undefined1 uVar1;
  
  FUN_101f1800();
  uVar1 = *(undefined1 *)(param_1 + 0x2d9);
  *(undefined1 *)(param_1 + 0x2d9) = 1;
  FUN_101f3bd0();
  FUN_101f3d30();
  *(undefined1 *)(param_1 + 0x2d9) = uVar1;
  return;
}



void __fastcall FUN_101f3e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auStack_3c [4];
  
  if (*(int *)(param_1 + 0x2dc) == 0) {
    iVar1 = FUN_102de0e0();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100();
    }
    *(undefined4 *)(param_1 + 0x2dc) = uVar2;
  }
  iVar1 = *(int *)(DAT_105a91d4 + 0x30);
  FUN_102dc590();
  FUN_101f2dc0();
  FUN_101f2e80();
  FUN_101f2f10();
  FUN_101f2fb0();
  FUN_101f3050();
  FUN_101f3120();
  FUN_101f31c0();
  FUN_101f3350();
  FUN_101f33f0();
  FUN_102dc590(iVar1 != 0);
  if ((*(int *)(param_1 + 0x2dc) != 0) && (DAT_1054ca38 != 0)) {
    FUN_102e3400(0,0,1);
    FUN_102df610(auStack_3c + 4,0);
    puVar3 = PTR_DAT_105154e4;
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x3c))
              (PTR_s_activesteamstats_dat_105154d8,PTR_DAT_105154e4,auStack_3c + 4);
    FUN_102df1a0();
    if (puVar3 != (undefined *)0x0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puVar3);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f3f90(void)

{
  if ((_DAT_105a92f0 & 1) == 0) {
    _DAT_105a92f0 = _DAT_105a92f0 | 1;
    FUN_100d4850(&DAT_105a9200,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a923c,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_101568a0(&DAT_105a9278,"m_bIsGlowing",0x918,1);
    FUN_100d4850(&DAT_105a92b4,"m_nGlowForTeam",0x91c,4,0,0);
  }
  FUN_100d4520(&DAT_105a923c,3,"DT_PropGlowingObject");
  return 1;
}



void __thiscall
FUN_101f4030(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            int *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float unaff_EBX;
  int iStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar10 = FUN_1005e220();
  pcVar8 = *(code **)(*param_1 + 0x2c);
  param_1[iVar10 + 0x249] = *(int *)(PTR_DAT_10503500 + 0xc);
  pfVar11 = (float *)(*pcVar8)();
  pfVar12 = (float *)(**(code **)(*param_2 + 0x244))(&uStack_20);
  fVar1 = *pfVar12;
  fVar2 = *pfVar11;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar12[2];
  fVar6 = pfVar11[2];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  cVar9 = (**(code **)(*param_2 + 0x360))(param_1,1);
  fVar7 = *(float *)(DAT_105a9314 + 0x2c);
  if ((cVar9 != '\0') &&
     ((fVar5 - fVar6) * (fVar5 - fVar6) +
      (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) <= 200.0)) {
    fVar7 = 0.0;
  }
  fVar2 = unaff_EBX + unaff_EBX;
  fVar1 = (float)param_1[iStack_30 + 0x24b];
  if (fVar7 - fVar1 <= fVar2) {
    if (fVar7 - fVar1 < -fVar2) {
      fVar7 = fVar1 - fVar2;
    }
  }
  else {
    fVar7 = fVar2 + fVar1;
  }
  param_1[iStack_30 + 0x24b] = (int)fVar7;
  *param_3 = 0x3f800000;
  *param_4 = 0x3f800000;
  *param_5 = 0x3f800000;
  *param_6 = param_1[iStack_30 + 0x24b];
  return;
}



undefined4 * __fastcall FUN_101f4190(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_1008a510();
  *param_1 = &PTR_LAB_1042d204;
  param_1[1] = &PTR_FUN_1042d154;
  param_1[2] = &PTR_LAB_1042d11c;
  param_1[3] = &PTR_LAB_1042d104;
  param_1[0x176] = &PTR_FUN_1042d0fc;
  *(undefined1 *)(param_1 + 0x248) = 0;
  if (*(char *)(param_1 + 0x246) != '\0') {
    *(undefined1 *)(param_1 + 0x246) = 0;
  }
  if (param_1[0x247] != 0) {
    param_1[0x247] = 0;
  }
  puVar1 = (undefined4 *)(PTR_DAT_10503500 + 0xc);
  param_1[0x249] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  param_1[0x24b] = 0;
  param_1[0x24a] = *puVar1;
  param_1[0x24c] = 0;
  return param_1;
}



void __fastcall FUN_101f42b0(int param_1)

{
  char cVar1;
  int local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x918) != '\0') {
    if (*(char *)(param_1 + 0x920) == '\0') {
      cVar1 = FUN_101eb260(&local_4);
      if (cVar1 == '\0') {
        local_4 = param_1;
        FUN_10231af0(DAT_105a934c,&local_4);
        *(undefined1 *)(param_1 + 0x920) = *(undefined1 *)(param_1 + 0x918);
        return;
      }
      goto LAB_101f4327;
    }
    if (*(char *)(param_1 + 0x918) != '\0') goto LAB_101f4327;
  }
  if (*(char *)(param_1 + 0x920) != '\0') {
    FUN_100c8840(&local_4);
  }
LAB_101f4327:
  *(undefined1 *)(param_1 + 0x920) = *(undefined1 *)(param_1 + 0x918);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f4380(void)

{
  if ((_DAT_105a9424 & 1) == 0) {
    _DAT_105a9424 = _DAT_105a9424 | 1;
    FUN_100d4850(&DAT_105a9370,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a93ac,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_100d4850(&DAT_105a93e8,"m_weaponID",0x8f0,4,0,0);
  }
  FUN_100d4520(&DAT_105a93ac,2,"DT_WeaponSpawn");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f4410(void)

{
  if ((_DAT_105a94a0 & 1) == 0) {
    _DAT_105a94a0 = _DAT_105a94a0 | 1;
    FUN_100d4850(&DAT_105a9428,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a9464,"baseclass",0,0,PTR_DAT_10515898,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105a9464,1,"DT_WeaponAmmoSpawn");
  return 1;
}



undefined4 __thiscall FUN_101f4480(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((*(uint *)(param_1 + 0xb8) >> 5 & 1) == 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
    if (cVar1 == '\0') {
      if (param_2 != (int *)0x0) {
        cVar1 = (**(code **)(*param_2 + 0x220))();
        if (cVar1 != '\0') {
          uVar5 = *(undefined4 *)(param_1 + 0x8f0);
          uVar6 = 0xffffffff;
          iVar2 = FUN_101e3a40(uVar5);
          if (iVar2 != 0) {
            iVar3 = FUN_10211ef0();
            if (iVar3 != 0) {
              puVar4 = (undefined4 *)FUN_10211ef0();
              puVar4 = (undefined4 *)*puVar4;
              uVar6 = (**(code **)(*param_2 + 0x228))();
              uVar6 = (*(code *)*puVar4)(*(undefined4 *)(iVar2 + 0x710),uVar6);
            }
          }
          uVar5 = FUN_1026fb80(param_2,uVar5,0xffffffff,uVar6,0);
          return uVar5;
        }
      }
      return 0;
    }
  }
  return 0;
}



uint __fastcall FUN_101f4570(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0xb8) >> 5 & 1) == 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
    if (cVar1 == '\0') {
      uVar2 = FUN_1026b030();
      return uVar2 | 0x210;
    }
  }
  uVar2 = FUN_1026b030();
  return uVar2;
}



uint __fastcall FUN_101f45c0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0xb8) >> 5 & 1) == 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
    if (cVar1 == '\0') {
      uVar2 = FUN_1026b030();
      return uVar2 | 0x210;
    }
  }
  uVar2 = FUN_1026b030();
  return uVar2 | 0x210;
}



float10 FUN_101f46e0(void)

{
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*DAT_105c5e3c + 0x94))(local_8,local_4);
  return (float10)(int)puVar1 * (float10)0.0015625 + (float10)10.0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

char * FUN_101f4710(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 local_a4 [2];
  undefined1 auStack_a2 [126];
  undefined4 *local_24;
  int local_18;
  undefined1 *local_c;
  int local_8;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    FUN_102db010(param_2,param_1,param_3);
    iVar2 = FUN_102da1f0(param_2,"<cvar ");
    if ((iVar2 != 0) && (local_8 = FUN_102da1f0(iVar2,&DAT_1042de54), local_8 != 0)) {
      FUN_102dae10(iVar2,6,local_8 - iVar2,local_a4,0x80);
      FUN_102e6cd0(local_a4,&DAT_103cf294);
      if ((local_18 != 0) && (iVar3 = (**(code **)(*DAT_105c6210 + 0x34))(*local_24), iVar3 != 0)) {
        local_c = local_a4 + -0xc;
        FUN_102db010(local_a4 + -0xc,param_2,param_3);
        if ((*(uint *)(iVar3 + 0x14) & 0x1000) == 0) {
          param_1 = *(char **)(*(int *)(iVar3 + 0x1c) + 0x24);
          if (param_1 == (char *)0x0) {
            param_1 = "";
          }
        }
        else {
          param_1 = "FCVAR_NEVER_AS_STRING";
        }
        if ((2 < local_18) && (iVar3 = 1, 1 < local_18 + -1)) {
          do {
            cVar1 = FUN_1000d7d0(param_1,local_24[iVar3]);
            if (cVar1 != '\0') {
              param_1 = (char *)local_24[iVar3 + 1];
              break;
            }
            iVar3 = iVar3 + 2;
          } while (iVar3 < local_18 + -1);
        }
        FUN_102db010(param_2,local_c,(iVar2 - param_2) + 1);
        FUN_102da8e0(param_2,param_1,param_3,0xffffffff);
        FUN_102da8e0(param_2,local_8 + 1,param_3,0xffffffff);
      }
      FUN_102e6af0();
    }
    param_1 = (char *)param_2;
  }
  return param_1;
}



undefined4 FUN_101f48a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_4;
  
  iVar2 = FUN_102de890("ignorevar",0);
  if (iVar2 != 0) {
    uVar3 = FUN_102df740(&DAT_1042de94,&DAT_103b65cf);
    iVar2 = (**(code **)(*DAT_105c6210 + 0x34))(uVar3);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x14) & 0x1000) == 0) {
        pcVar6 = *(char **)(*(int *)(iVar2 + 0x1c) + 0x24);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "";
        }
      }
      else {
        pcVar6 = "FCVAR_NEVER_AS_STRING";
      }
      uVar3 = FUN_102df740("value",&DAT_103b65cf);
      iVar2 = FUN_102da170(pcVar6,uVar3);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  local_4 = 0;
  iVar2 = FUN_1021c380(&local_4);
  if (local_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_102df740(&DAT_1042de8c,0);
  }
  iVar5 = FUN_102df740("ignoremission",0);
  if (((iVar5 != 0) && (iVar4 != 0)) && (iVar4 = FUN_102da170(iVar4,iVar5), iVar4 == 0)) {
    return 0;
  }
  iVar4 = FUN_102dea20("MissionStartOnly",0);
  if (iVar4 == 0) {
    return 1;
  }
  if (DAT_10548328 != 0) {
    if ((iVar2 != 0) && (iVar2 = FUN_102dea20("chapter",0), 1 < iVar2)) {
      return 0;
    }
    cVar1 = FUN_10208e20();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 FUN_101f49d0(int *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  
  if (*param_1 < 2) {
    return 0;
  }
  if ((DAT_105abcd8 == '\0') || (DAT_105abd58 == '\0')) {
    return 0;
  }
  pcVar1 = "";
  if (1 < *param_1) {
    pcVar1 = (char *)param_1[0x103];
  }
  lVar2 = _atol(pcVar1);
  if (lVar2 == 0) {
    DAT_105abcd8 = 0;
    return 1;
  }
  if (DAT_105abe5c != 0) {
    iVar3 = FUN_102de890(&DAT_105abcd8,0);
    if (iVar3 != 0) {
      iVar3 = lVar2 + -1;
      if (iVar3 < 0) {
        iVar3 = 9;
      }
      pcVar1 = &DAT_105a94d8 + iVar3 * 0x400;
      if (pcVar1 == (char *)0x0) {
        DAT_105abcd8 = 0;
        return 1;
      }
      if (*pcVar1 == '\0') {
        DAT_105abcd8 = 0;
        return 1;
      }
      (**(code **)(*DAT_1054ca0c + 0x1a4))(pcVar1);
      DAT_105abcd8 = 0;
      return 1;
    }
    FUN_102df1f0();
    DAT_105abe5c = 0;
  }
  DAT_105abcd8 = 0;
  return 0;
}



void FUN_101f4a90(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  if (1 < *param_1) {
    cVar1 = FUN_101f49d0(param_1);
    if (cVar1 == '\0') {
      puVar2 = &DAT_103b65cf;
      if (1 < *param_1) {
        puVar2 = (undefined1 *)param_1[0x103];
      }
      uVar3 = FUN_100a85f0("menuselect %s",puVar2);
      (**(code **)(*DAT_1054ca0c + 0x18))(uVar3,1);
    }
  }
  return;
}



void FUN_101f4ae0(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  if (*(char *)(param_2 + 0x1c) != '\0') {
    *(undefined1 *)(param_2 + 0x20) = param_4;
    return;
  }
  iVar3 = *(int *)(param_2 + 4);
  iVar2 = _wcsncmp(L">>",&DAT_10570e40 + iVar3,2);
  if (iVar2 == 0) {
    param_2 = CONCAT13(param_4,0xffffff);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x1d) = param_2;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -2;
    return;
  }
  iVar3 = _wcsncmp(L"//",&DAT_10570e40 + iVar3,2);
  if (iVar3 == 0) {
    param_2 = CONCAT13(param_4,0x7f7f7f);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x1d) = param_2;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -2;
  }
  return;
}



int * FUN_101f4b90(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 1;
  iVar2 = DAT_10548328;
  do {
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x5d8) + 0x34))(iVar5);
      if (((iVar2 == 2) &&
          (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar5), cVar1 != '\0')) &&
         (iVar4 = iVar4 + 1, iVar4 == param_1)) {
        piVar3 = (int *)(**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x20))(iVar5);
        return piVar3;
      }
      iVar2 = DAT_10548328;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x21);
  if ((param_2 != '\0') && (iVar2 = 0, 0 < DAT_105b7d6c)) {
    do {
      piVar3 = *(int **)(DAT_105b7d60 + iVar2 * 4);
      iVar5 = (**(code **)(*piVar3 + 0x130))();
      if ((iVar5 == 2) &&
         ((cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0' &&
          (iVar4 = iVar4 + 1, iVar4 == param_1)))) {
        return piVar3 + 0x3a6;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_105b7d6c);
  }
  return (int *)&DAT_105abef0;
}



undefined1 * FUN_101f4c70(void)

{
  char *in_EAX;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_c [4];
  char *local_8;
  uint local_4;
  
  pcVar4 = "*Survivor";
  local_8 = (char *)FUN_102da1f0();
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_8 == (char *)0x0) {
    pcVar4 = "*ConnectedSurvivor";
    local_8 = (char *)FUN_102da1f0();
    local_4 = local_4 & 0xffffff00;
    if (local_8 == (char *)0x0) {
      FUN_101f4710();
      return &DAT_105abef8;
    }
  }
  pcVar5 = &DAT_105abef8;
  if (*in_EAX != '\0') {
    pcVar5 = &DAT_105abef8;
    do {
      if (in_EAX == local_8) {
        iVar1 = FUN_102da090(pcVar4);
        in_EAX = in_EAX + iVar1;
        local_c[0] = '\0';
        local_c[1] = 0;
        FUN_102da8e0(local_c,in_EAX,2,1);
        lVar2 = _atol(local_c);
        *pcVar5 = '\0';
        uVar3 = FUN_101f4b90(lVar2,local_4,0x400,0xffffffff);
        FUN_102da8e0(&DAT_105abef8,uVar3);
        iVar1 = FUN_102da090(&DAT_105abef8);
        pcVar5 = &DAT_105abef8 + iVar1;
      }
      else {
        *pcVar5 = *in_EAX;
        pcVar5 = pcVar5 + 1;
      }
      in_EAX = in_EAX + 1;
    } while (*in_EAX != '\0');
  }
  *pcVar5 = '\0';
  return &DAT_105abef8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f52c0(void)

{
  if ((_DAT_105ac4d8 & 1) == 0) {
    _DAT_105ac4d8 = _DAT_105ac4d8 | 1;
    FUN_100d4850(&DAT_105ac2f8,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_105ac334,"nv_m_CIDamageDuck",8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105ac370,"nv_m_CIDamageMob",0xc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105ac3ac,"nv_m_zombatMusic2",0x14,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105ac3e8,"nv_m_zombatMusic3",0x18,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105ac424,"nv_m_inCheckpoint",0x30,4,0,0);
    FUN_100d4550(&DAT_105ac460,"nv_m_ambientVolume",0x24,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105ac49c,"nv_m_witchRage",0x20,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105ac334,7,"DT_Music");
  return 1;
}



void FUN_101f53f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_1021c380(&local_4);
  if ((iVar1 != 0) && (local_4 != 0)) {
    uVar2 = FUN_102df740(&DAT_1042de8c,&DAT_103b65cf);
    FUN_102db0e0(param_2,param_3,"%s_%s",param_1,uVar2);
  }
  return;
}



void __fastcall FUN_101f5440(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x248))("mobBeatingLayer");
  (**(code **)(*DAT_1054ca0c + 0x24c))(uVar1,1.0 - *(float *)(param_1 + 8));
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x248))("mobRulesLayer");
  (**(code **)(*DAT_1054ca0c + 0x24c))(uVar1,1.0 - *(float *)(param_1 + 0xc));
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x248))("witchRageLayer");
  (**(code **)(*DAT_1054ca0c + 0x24c))(uVar1,1.0 - *(float *)(param_1 + 0x20));
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x248))("zombatMusic2Layer");
  (**(code **)(*DAT_1054ca0c + 0x24c))(uVar1,1.0 - *(float *)(param_1 + 0x14));
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x248))("zombatMusic3Layer");
  (**(code **)(*DAT_1054ca0c + 0x24c))(uVar1,1.0 - *(float *)(param_1 + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  if (*(float *)(param_1 + 0x28) != *(float *)(param_1 + 0x24)) {
    FUN_101f9c90("ambient",uVar1);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  return;
}



void FUN_101f5560(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar5 >> 1;
  }
  if ((uVar5 & 1) == 0) {
    FUN_102dcce0(param_2,param_3,0,0);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (0x1f < iVar6) {
    uVar5 = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    goto LAB_101f56a1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  iVar6 = 0x20 - iVar6;
  uVar5 = *(uint *)(param_1 + 0x10);
  if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_101f566a:
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      goto LAB_101f566a;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    uVar5 = uVar5 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    uVar5 = 0;
  }
LAB_101f56a1:
  *param_2 = 0;
  iVar6 = (**(code **)(*DAT_1054ca5c + 0xac))(uVar5);
  if (iVar6 == 0) {
    return;
  }
  FUN_102db010(param_2,iVar6,param_2);
  return;
}



// WARNING: Removing unreachable block (ram,0x101f58c7)
// WARNING: Removing unreachable block (ram,0x101f58da)
// WARNING: Removing unreachable block (ram,0x101f58de)

void __thiscall FUN_101f56f0(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_4 != '\0') {
    FUN_1005df20(param_2);
    FUN_1020de80();
    cVar1 = FUN_101f9bc0();
    if (cVar1 == '\0') {
      FUN_1005df20(param_2);
      FUN_1020de80();
    }
  }
  FUN_1005df20(param_2);
  FUN_1020de80();
  if ((*(int *)(DAT_105ac63c + 0x30) != 0) &&
     (((iVar2 = FUN_102da0e0(param_2,"Event.Tank"), iVar2 == 0 ||
       (iVar2 = FUN_102da0e0(param_2,"Event.TankMidpoint"), iVar2 == 0)) ||
      (iVar2 = FUN_102da0e0(param_2,"Event.TankBrothers"), iVar2 == 0)))) {
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar3 = "Unknown";
    }
    else {
      pcVar3 = (char *)FUN_1005df20();
    }
    Msg("%f: %s: Client stopping tank music: %s\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),pcVar3
        ,param_2);
  }
  iVar2 = FUN_102da0e0(param_2,&DAT_1041a194);
  if (iVar2 == 0) {
    FUN_101f9880(param_3,0);
    return;
  }
  iVar2 = FUN_102da6a0(param_2,"Checkpoint");
  if (iVar2 != 0) {
    FUN_101f9c00();
    return;
  }
  cVar1 = FUN_1015db50();
  if (cVar1 == '\0') {
    FUN_1005df20(param_2);
    FUN_1020de80();
    return;
  }
  cVar1 = FUN_101f9b40(&DAT_1042e19c,param_2,param_3,0);
  if (cVar1 == '\0') {
    FUN_1005df20(param_2);
    FUN_1020de80();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x101f5b14)
// WARNING: Removing unreachable block (ram,0x101f5b29)
// WARNING: Removing unreachable block (ram,0x101f5b2e)
// WARNING: Removing unreachable block (ram,0x101f5b40)
// WARNING: Removing unreachable block (ram,0x101f5b45)
// WARNING: Removing unreachable block (ram,0x101f5b57)
// WARNING: Removing unreachable block (ram,0x101f5b5a)
// WARNING: Removing unreachable block (ram,0x101f5b74)
// WARNING: Removing unreachable block (ram,0x101f5b79)
// WARNING: Removing unreachable block (ram,0x101f5b7d)

void __thiscall
FUN_101f5960(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_102da6a0(param_2,"Checkpoint");
  if (iVar3 != 0) {
    FUN_102da6a0(param_2,&DAT_103b6c60);
    param_2 = param_1 + 0x3c;
    FUN_101f53f0();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x38) + 8);
  if (param_5 == (float *)0x0) {
    (**(code **)(*piVar1 + 0x24))();
    FUN_1005df20();
    FUN_1020de80();
  }
  else {
    uVar4 = (**(code **)(*piVar1 + 0x24))
                      (param_4,(double)*param_5,(double)param_5[1],(double)param_5[2]);
    uVar4 = FUN_1005df20(param_2,uVar4);
    FUN_1020de80("Music::PLAYPOS : %s : %s : %i : %i : (%f, %f, %f)\n",uVar4);
  }
  if ((*(int *)(DAT_105ac63c + 0x30) != 0) &&
     (((iVar3 = FUN_102da0e0(param_2,"Event.Tank"), iVar3 == 0 ||
       (iVar3 = FUN_102da0e0(param_2,"Event.TankMidpoint"), iVar3 == 0)) ||
      (iVar3 = FUN_102da0e0(param_2,"Event.TankBrothers"), iVar3 == 0)))) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_1005df20();
    }
    Msg();
  }
  cVar2 = FUN_1015db50();
  if (cVar2 == '\0') {
    FUN_1005df20();
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x11f) != '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x34) != '\0') {
      uVar4 = FUN_1005df20();
      FUN_1020de80("GAME OVER: %s\n",uVar4);
      return;
    }
    iVar3 = thunk_FUN_1005dfb0();
    if (iVar3 == 0) {
      FUN_1020de80();
    }
    cVar2 = FUN_101fa810();
    if (cVar2 != '\0') {
      return;
    }
    FUN_1005df20();
  }
  FUN_1020de80();
  return;
}



void __fastcall FUN_101f5c70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if (*(char *)(param_1 + 0x7c) == '\0') {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x204))();
  FUN_100a70f0("Music::Update",uVar2);
  iVar3 = FUN_101fb280(0xffffffff);
  if (*(int *)(param_1 + 0x38) == iVar3) {
    FUN_101f5440();
  }
  if (*(int *)(DAT_105ac4fc + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
    FUN_101f9210(iVar1,iVar1 == iVar3,uVar2);
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  if ((*(char *)(param_1 + 0x2c) != '\0') || (iVar3 = *(int *)(param_1 + 0x30), iVar3 < 1))
  goto LAB_101f5d8a;
  *(undefined1 *)(param_1 + 0x34) = 0;
  if (iVar3 == 1) {
    pcVar4 = "Checkpoint_0";
LAB_101f5d7f:
    FUN_101f5960(pcVar4,0xbf800000,0,0);
  }
  else {
    if ((iVar3 == 2) || (iVar3 == 3)) {
      pcVar4 = "Checkpoint_1";
      goto LAB_101f5d7f;
    }
    if (iVar3 == 4) {
      FUN_101f5960("Event.MissionStart_Holdout",0xbf800000,0,0);
      pcVar4 = "Event.LeavingSafety_Holdout";
      goto LAB_101f5d7f;
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
LAB_101f5d8a:
  FUN_101fa310();
  FUN_100a0290();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_101f5da0(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar11;
  undefined1 *puVar10;
  undefined4 *puVar12;
  undefined4 *puVar14;
  undefined1 *puVar13;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_d8 [128];
  char acStack_4c [32];
  char acStack_2c [32];
  int local_c;
  undefined1 *local_8;
  
  iVar9 = 0;
  local_c = 0;
  iVar17 = -(*(int *)(PTR_DAT_10503500 + 0x14) * 4 + 0xfU & 0xfffffff0);
  puVar10 = auStack_d8 + iVar17 + 0x80;
  local_8 = auStack_d8 + iVar17 + 0x80;
  iVar16 = 1;
  puVar13 = auStack_d8 + iVar17 + 0x80;
  puVar3 = auStack_d8 + iVar17 + 0x80;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      *(int *)(puVar10 + -4) = iVar16;
      *(undefined4 *)(puVar10 + -8) = 0x101f5dd6;
      piVar5 = (int *)FUN_1016d050();
      if (piVar5 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar5 + 0x220);
        puVar11 = (undefined4 *)(puVar10 + -4);
        puVar10 = puVar10 + -4;
        *puVar11 = 0x101f5deb;
        cVar4 = (*pcVar1)();
        if (cVar4 != '\0') {
          pcVar1 = *(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10);
          *(int *)(puVar10 + -4) = iVar16;
          puVar12 = (undefined4 *)(puVar10 + -8);
          puVar10 = puVar10 + -8;
          *puVar12 = 0x101f5e07;
          cVar4 = (*pcVar1)();
          if (cVar4 != '\0') {
            *(int **)(local_8 + iVar9 * 4) = piVar5;
            iVar9 = iVar9 + 1;
          }
        }
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 <= *(int *)(PTR_DAT_10503500 + 0x14));
    puVar13 = puVar10;
    local_c = iVar9;
    puVar3 = local_8;
  }
  local_8 = puVar3;
  iVar17 = 0;
  *(undefined4 *)(puVar13 + -4) = 0;
  *(undefined4 *)(puVar13 + -8) = 0x101f5e2d;
  piVar5 = (int *)thunk_FUN_1005dfb0();
  *(undefined4 *)(puVar13 + -8) = 1;
  *(undefined4 *)(puVar13 + -0xc) = 0x101f5e36;
  piVar6 = (int *)thunk_FUN_1005dfb0();
  if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    pcVar1 = *(code **)(*piVar5 + 0x130);
    puVar14 = (undefined4 *)(puVar13 + -4);
    puVar13 = puVar13 + -4;
    *puVar14 = 0x101f5e4f;
    iVar9 = (*pcVar1)();
    if (iVar9 != 2) {
      pcVar1 = *(code **)(*piVar6 + 0x130);
      puVar15 = (undefined4 *)(puVar13 + -4);
      puVar13 = puVar13 + -4;
      *puVar15 = 0x101f5e60;
      iVar9 = (*pcVar1)();
      if (iVar9 == 2) {
        iVar17 = 1;
      }
    }
  }
  *(int *)(puVar13 + -4) = iVar17;
  *(undefined4 *)(puVar13 + -8) = 0x101f5e70;
  iVar9 = thunk_FUN_1005dfb0();
  if ((iVar9 == 0) || (*(char *)(iVar9 + 0x11f) == '\0')) {
LAB_101f5ea2:
    *(int *)(puVar13 + -4) = iVar17;
    *(undefined4 *)(puVar13 + -8) = 0x101f5ea8;
    iVar9 = FUN_101fb280();
  }
  else {
    *(undefined4 *)(puVar13 + -4) = 0x101f5e8d;
    uVar7 = FUN_102e06e0();
    *(undefined4 *)(puVar13 + -4) = uVar7;
    *(char **)(puVar13 + -8) = "Event.SurvivorDeath";
    *(undefined4 *)(puVar13 + -0xc) = 0x101f5e9e;
    cVar4 = FUN_101f9cc0();
    if (cVar4 == '\0') goto LAB_101f5ea2;
  }
  *(int *)(puVar13 + -4) = 1 - iVar17;
  *(undefined4 *)(puVar13 + -8) = 0x101f5eba;
  iVar16 = thunk_FUN_1005dfb0();
  if ((iVar16 != 0) && (*(char *)(iVar16 + 0x11f) != '\0')) {
    *(undefined4 *)(puVar13 + -4) = 0x101f5ed7;
    uVar7 = FUN_102e06e0();
    *(undefined4 *)(puVar13 + -4) = uVar7;
    *(char **)(puVar13 + -8) = "Event.SurvivorDeath";
    *(undefined4 *)(puVar13 + -0xc) = 0x101f5ee8;
    cVar4 = FUN_101f9cc0();
    if (cVar4 != '\0') goto LAB_101f5ef7;
  }
  *(int *)(puVar13 + -4) = 1 - iVar17;
  *(undefined4 *)(puVar13 + -8) = 0x101f5ef2;
  iVar16 = FUN_101fb280();
LAB_101f5ef7:
  iVar17 = local_c;
  iVar8 = 0;
  if (0 < local_c) {
    do {
      iVar2 = *(int *)(local_8 + iVar8 * 4);
      acStack_2c[iVar8] = iVar9 == iVar2;
      acStack_4c[iVar8] = iVar16 == iVar2;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar17);
  }
  iVar9 = 0;
  if (0 < iVar17) {
    do {
      if (acStack_2c[iVar9] == '\0') {
        *(undefined4 *)(puVar13 + -4) = 0;
        *(undefined4 *)(puVar13 + -8) = 0x101f5f42;
        FUN_101f9440();
      }
      if (acStack_4c[iVar9] == '\0') {
        *(undefined4 *)(puVar13 + -4) = 0;
        *(undefined4 *)(puVar13 + -8) = 0x101f5f53;
        FUN_101f9480();
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar17);
  }
  iVar9 = 0;
  if (0 < iVar17) {
    do {
      if (acStack_2c[iVar9] != '\0') {
        *(undefined4 *)(puVar13 + -4) = 1;
        *(undefined4 *)(puVar13 + -8) = 0x101f5f7d;
        FUN_101f9440();
      }
      if (acStack_4c[iVar9] != '\0') {
        *(undefined4 *)(puVar13 + -4) = 1;
        *(undefined4 *)(puVar13 + -8) = 0x101f5f8e;
        FUN_101f9480();
      }
      *(undefined4 *)(puVar13 + -4) = 0x101f5f95;
      FUN_101f5c70();
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar17);
  }
  return;
}



void __fastcall FUN_101f5fb0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_1005df20();
  FUN_1020de80("RESET: %s\n",uVar2);
  FUN_101f56f0(&DAT_1041a194,0x3f800000,0);
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  iVar3 = FUN_10001090(0x34);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_101fa470(0x87);
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  cVar1 = FUN_1005e020(*(undefined4 *)(param_1 + 0x38));
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x130))();
    if (iVar3 != 1) goto LAB_101f6043;
  }
  FUN_101f9440(0);
  FUN_101f9480(0);
LAB_101f6043:
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}



void __thiscall
FUN_101f6060(int param_1,undefined4 param_2,char *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  FUN_1020de80("**GeneralCommand\n");
  iVar2 = FUN_102da6a0(param_2,"Reset");
  if (iVar2 == 0) {
    iVar2 = FUN_102da6a0(param_2,"GameOver");
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x34) = 1;
      return;
    }
    iVar2 = FUN_102da6a0(param_2,"PlayInOut");
    if (iVar2 != 0) {
      FUN_1020de80("PlayInOut\n");
      iVar2 = FUN_101fb280(0xffffffff);
      if (*(int *)(param_1 + 0x38) != iVar2) {
        return;
      }
      cVar1 = (**(code **)(*DAT_1054ca0c + 0x23c))();
      if (cVar1 == '\0') {
        param_4 = param_3;
      }
      FUN_100ac910(param_5);
      FUN_1015e900(param_4,0,0);
      FUN_1020de80("Played: %s\n",param_4);
      return;
    }
    iVar2 = FUN_102da6a0(param_2,"PlayerRestored");
    if (iVar2 == 0) {
      return;
    }
    if (param_3 == (char *)0x0) {
      return;
    }
    if (*param_3 == '\0') {
      return;
    }
    _atol(param_3);
  }
  FUN_101f5fb0();
  return;
}



void __thiscall FUN_101f6160(int param_1,int param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  float *pfVar12;
  uint local_2a0;
  byte local_29c;
  byte local_298;
  int local_294;
  float local_290 [3];
  undefined1 local_284 [260];
  undefined1 local_180 [128];
  undefined1 local_100 [128];
  undefined1 local_80 [128];
  
  iVar10 = *(int *)(param_2 + 0x14);
  if (iVar10 < 3) {
    uVar8 = *(undefined4 *)(param_2 + 0x10);
    iVar10 = 3 - iVar10;
    puVar3 = *(undefined4 **)(param_2 + 0x18);
    if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101f620c:
      *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        goto LAB_101f620c;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar10 * 4);
      uVar1 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar10;
      local_29c = (byte)uVar8 | (byte)((uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar1 & 0x1f));
      uVar9 = *(uint *)(param_2 + 0x10) >> ((byte)iVar10 & 0x1f);
      goto LAB_101f6240;
    }
    local_29c = 0;
  }
  else {
    local_29c = (byte)*(uint *)(param_2 + 0x10) & 7;
    *(int *)(param_2 + 0x14) = iVar10 + -3;
    if (iVar10 + -3 == 0) {
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
    }
    else {
      uVar9 = *(uint *)(param_2 + 0x10) >> 3;
LAB_101f6240:
      *(uint *)(param_2 + 0x10) = uVar9;
    }
  }
  iVar10 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 < iVar10) {
    uVar8 = *(undefined4 *)(param_2 + 0x10);
    iVar10 = iVar10 - iVar6;
    puVar3 = *(undefined4 **)(param_2 + 0x18);
    if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101f62cf:
      *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        goto LAB_101f62cf;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(param_2 + 0x10);
      local_298 = (byte)uVar8 |
                  (byte)((*(uint *)(&DAT_10480290 + iVar10 * 4) & uVar9) <<
                        ((byte)*(undefined4 *)(param_2 + 0x14) & 0x1f));
      *(int *)(param_2 + 0x14) = 0x20 - iVar10;
      goto LAB_101f62fd;
    }
    local_298 = 0;
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x10);
    local_298 = (byte)*(undefined4 *)(&DAT_10480290 + iVar10 * 4) & (byte)uVar9;
    *(int *)(param_2 + 0x14) = iVar6 - iVar10;
    if (iVar6 - iVar10 == 0) {
      puVar2 = *(uint **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar2 == *(uint **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(uint **)(param_2 + 0x18) = puVar2 + 1;
        goto LAB_101f6308;
      }
      if (*(uint **)(param_2 + 0x1c) < puVar2) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        goto LAB_101f6308;
      }
      uVar9 = *puVar2;
      *(uint **)(param_2 + 0x18) = puVar2 + 1;
    }
    else {
LAB_101f62fd:
      uVar9 = uVar9 >> ((byte)iVar10 & 0x1f);
    }
    *(uint *)(param_2 + 0x10) = uVar9;
  }
LAB_101f6308:
  local_290[0] = 0.0;
  iVar10 = 0;
  local_290[1] = 0.0;
  local_290[2] = 0.0;
  local_294 = 0;
  local_284[0] = 0;
  local_2a0 = 0xbf800000;
  if (local_29c != 0) {
    if (local_29c != 1) {
      if ((local_29c != 2) && (local_29c != 3)) {
        if (local_29c != 4) goto LAB_101f6980;
        FUN_102dcce0(local_180,0x80,0,0);
        FUN_102dcce0(local_80,0x80,0,0);
        FUN_102dcce0(local_100,0x80,0,0);
        iVar6 = *(int *)(param_2 + 0x14);
        if (10 < iVar6) {
          uVar9 = *(uint *)(param_2 + 0x10) & 0x7ff;
          *(int *)(param_2 + 0x14) = iVar6 + -0xb;
          if (iVar6 + -0xb == 0) {
            puVar3 = *(undefined4 **)(param_2 + 0x18);
            *(undefined4 *)(param_2 + 0x14) = 0x20;
            if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
              local_294 = uVar9 - 1;
              *(undefined4 *)(param_2 + 0x14) = 1;
              *(undefined4 *)(param_2 + 0x10) = 0;
              *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
            }
            else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
              local_294 = uVar9 - 1;
              *(undefined1 *)(param_2 + 4) = 1;
              *(undefined4 *)(param_2 + 0x10) = 0;
            }
            else {
              local_294 = uVar9 - 1;
              *(undefined4 *)(param_2 + 0x10) = *puVar3;
              *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
            }
          }
          else {
            local_294 = uVar9 - 1;
            *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0xb;
          }
          goto LAB_101f6980;
        }
        uVar9 = *(uint *)(param_2 + 0x10);
        iVar6 = 0xb - iVar6;
        puVar3 = *(undefined4 **)(param_2 + 0x18);
        if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 *)(param_2 + 0x14) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
          *(undefined1 *)(param_2 + 4) = 1;
LAB_101f6835:
          *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        }
        else {
          if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
            *(undefined4 *)(param_2 + 0x10) = *puVar3;
            goto LAB_101f6835;
          }
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
        if (*(char *)(param_2 + 4) == '\0') {
          uVar4 = *(uint *)(&DAT_10480290 + iVar6 * 4);
          uVar8 = *(undefined4 *)(param_2 + 0x14);
          *(int *)(param_2 + 0x14) = 0x20 - iVar6;
          local_294 = (uVar9 | (uVar4 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f)) - 1;
          *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar6 & 0x1f);
        }
        else {
          local_294 = -1;
        }
        goto LAB_101f6980;
      }
      FUN_101f5560();
      iVar6 = *(int *)(param_2 + 0x14);
      if (0x1f < iVar6) {
        local_2a0 = *(uint *)(param_2 + 0x10);
        *(int *)(param_2 + 0x14) = iVar6 + -0x20;
        if (iVar6 + -0x20 == 0) {
          puVar3 = *(undefined4 **)(param_2 + 0x18);
          *(undefined4 *)(param_2 + 0x14) = 0x20;
          if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
            *(undefined4 *)(param_2 + 0x14) = 1;
            *(undefined4 *)(param_2 + 0x10) = 0;
            *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
          }
          else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
            *(undefined1 *)(param_2 + 4) = 1;
            *(undefined4 *)(param_2 + 0x10) = 0;
          }
          else {
            *(undefined4 *)(param_2 + 0x10) = *puVar3;
            *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
          }
        }
        else {
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
        goto LAB_101f6980;
      }
      local_2a0 = *(uint *)(param_2 + 0x10);
      iVar6 = 0x20 - iVar6;
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined1 *)(param_2 + 4) = 1;
LAB_101f693d:
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
      else {
        if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 *)(param_2 + 0x10) = *puVar3;
          goto LAB_101f693d;
        }
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      if (*(char *)(param_2 + 4) == '\0') {
        uVar9 = *(uint *)(&DAT_10480290 + iVar6 * 4);
        uVar8 = *(undefined4 *)(param_2 + 0x14);
        *(int *)(param_2 + 0x14) = 0x20 - iVar6;
        local_2a0 = local_2a0 | (uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f);
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar6 & 0x1f);
      }
      else {
        local_2a0 = 0;
      }
      goto LAB_101f6980;
    }
    FUN_101f5560();
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 < 0x20) {
      local_2a0 = *(uint *)(param_2 + 0x10);
      iVar10 = 0x20 - iVar10;
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined1 *)(param_2 + 4) = 1;
LAB_101f65dc:
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
      else {
        if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 *)(param_2 + 0x10) = *puVar3;
          goto LAB_101f65dc;
        }
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      if (*(char *)(param_2 + 4) == '\0') {
        uVar9 = *(uint *)(&DAT_10480290 + iVar10 * 4);
        uVar8 = *(undefined4 *)(param_2 + 0x14);
        *(int *)(param_2 + 0x14) = 0x20 - iVar10;
        local_2a0 = local_2a0 | (uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f);
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar10 & 0x1f);
      }
      else {
        local_2a0 = 0;
      }
    }
    else {
      local_2a0 = *(uint *)(param_2 + 0x10);
      *(int *)(param_2 + 0x14) = iVar10 + -0x20;
      if (iVar10 + -0x20 == 0) {
        puVar3 = *(undefined4 **)(param_2 + 0x18);
        *(undefined4 *)(param_2 + 0x14) = 0x20;
        if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 *)(param_2 + 0x14) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
          *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        }
        else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(param_2 + 0x10) = *puVar3;
          *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
    }
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 < 0xb) {
      uVar9 = *(uint *)(param_2 + 0x10);
      iVar10 = 0xb - iVar10;
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined1 *)(param_2 + 4) = 1;
LAB_101f66bf:
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
      else {
        if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 *)(param_2 + 0x10) = *puVar3;
          goto LAB_101f66bf;
        }
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      if (*(char *)(param_2 + 4) == '\0') {
        uVar4 = *(uint *)(&DAT_10480290 + iVar10 * 4);
        uVar8 = *(undefined4 *)(param_2 + 0x14);
        *(int *)(param_2 + 0x14) = 0x20 - iVar10;
        uVar9 = uVar9 | (uVar4 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f);
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar10 & 0x1f);
      }
      else {
        uVar9 = 0;
      }
    }
    else {
      uVar9 = *(uint *)(param_2 + 0x10) & 0x7ff;
      *(int *)(param_2 + 0x14) = iVar10 + -0xb;
      if (iVar10 + -0xb == 0) {
        puVar3 = *(undefined4 **)(param_2 + 0x18);
        *(undefined4 *)(param_2 + 0x14) = 0x20;
        if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
          *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
          *(undefined4 *)(param_2 + 0x14) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
        else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
        else {
          uVar8 = *puVar3;
          *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
          *(undefined4 *)(param_2 + 0x10) = uVar8;
        }
      }
      else {
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0xb;
      }
    }
    iVar10 = uVar9 - 1;
    iVar6 = 0;
    do {
      fVar11 = (float10)FUN_102dd280(1,0);
      local_290[iVar6] = (float)fVar11;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    goto LAB_101f6980;
  }
  FUN_101f5560();
  iVar10 = *(int *)(param_2 + 0x14);
  if (iVar10 < 0x20) {
    local_2a0 = *(uint *)(param_2 + 0x10);
    iVar10 = 0x20 - iVar10;
    puVar3 = *(undefined4 **)(param_2 + 0x18);
    if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101f63ee:
      *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        goto LAB_101f63ee;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar10 * 4);
      uVar8 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar10;
      local_2a0 = local_2a0 | (uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar10 & 0x1f);
    }
    else {
      local_2a0 = 0;
    }
  }
  else {
    local_2a0 = *(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar10 + -0x20;
    if (iVar10 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  iVar6 = *(int *)(param_2 + 0x14);
  if (10 < iVar6) {
    uVar9 = *(uint *)(param_2 + 0x10) & 0x7ff;
    *(int *)(param_2 + 0x14) = iVar6 + -0xb;
    if (iVar6 + -0xb == 0) {
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        iVar10 = uVar9 - 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        iVar10 = uVar9 - 1;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        iVar10 = uVar9 - 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0xb;
      iVar10 = uVar9 - 1;
    }
    goto LAB_101f6980;
  }
  uVar9 = *(uint *)(param_2 + 0x10);
  iVar6 = 0xb - iVar6;
  puVar3 = *(undefined4 **)(param_2 + 0x18);
  if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_101f64db:
    *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
  }
  else {
    if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar3;
      goto LAB_101f64db;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar4 = *(uint *)(&DAT_10480290 + iVar6 * 4);
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar6;
    iVar10 = (uVar9 | (uVar4 & *(uint *)(param_2 + 0x10)) << ((byte)uVar8 & 0x1f)) - 1;
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    iVar10 = -1;
  }
LAB_101f6980:
  piVar7 = (int *)FUN_100ac910();
  if ((piVar7 == (int *)0x0) || (cVar5 = (**(code **)(*piVar7 + 0x220))(), cVar5 == '\0')) {
    FUN_1020de80("ERROR: NO ENTITY: %s\n",local_180);
    return;
  }
  uVar8 = FUN_1005df20((int)(char)local_29c,(int)(char)local_298,local_284,(double)local_290[0],
                       (double)local_290[1],(double)local_290[2]);
  FUN_1020de80("MusicTransport: %s : %i : %i : %s : (%f, %f, %f)\n",uVar8);
  if (piVar7 == (int *)0xffffdd28) {
    return;
  }
  if (local_29c == 0) {
    pfVar12 = (float *)0x0;
  }
  else {
    if (local_29c != 1) {
      if (local_29c == 2) {
        FUN_101f56f0();
        return;
      }
      if (local_29c == 3) {
        FUN_101f56f0();
        return;
      }
      if (local_29c == 4) {
        FUN_101f6060(local_180,local_80,local_100,local_294);
        return;
      }
      return;
    }
    pfVar12 = local_290;
  }
  FUN_101f5960(local_284,local_2a0,iVar10,pfVar12);
  return;
}



void __fastcall FUN_101f6ad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1042e4d0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if (-1 < (int)param_1[0x22]) {
    if (param_1[0x20] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x20]);
      param_1[0x20] = 0;
    }
    param_1[0x21] = 0;
  }
  return;
}



void __fastcall FUN_101f6b40(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    iVar2 = 0;
    do {
      uVar3 = 0;
      uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\ClientMusic.cpp",0x9b,iVar2,uVar1,uVar3);
      FUN_1016c580("MusicCmd",&LAB_101f6b30);
      FUN_100a16c0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}



void FUN_101f6bb0(void)

{
  FUN_101f6b40();
  return;
}



undefined4 * __thiscall FUN_101f6bc0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_84;
  undefined1 auStack_80 [128];
  
  *param_1 = &PTR_FUN_1042e4d0;
  FUN_102e0a70();
  param_1[0xe] = param_2;
  FUN_101f6b40();
  param_1[8] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  iVar2 = FUN_10001090(0x34);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101fa470(0x87);
  }
  param_1[1] = uVar3;
  cVar1 = FUN_1005e020(param_1[0xe]);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0xe] + 0x130))();
    if (iVar2 != 1) goto LAB_101f6c5a;
  }
  FUN_101f9440(0);
  FUN_101f9480(0);
LAB_101f6c5a:
  uStack_84 = 0;
  cVar1 = FUN_101f7280("Event.SurvivorDeath",auStack_80,0x80,&uStack_84);
  if (cVar1 != '\0') {
    FUN_102e0870(auStack_80);
  }
  return param_1;
}



undefined4 __thiscall FUN_101f6ca0(undefined4 param_1,byte param_2)

{
  FUN_101f6ad0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101f6cc0(int param_1)

{
  undefined8 uVar1;
  
  FUN_102dafd0(param_1 + 4,&DAT_103b65cf);
  FUN_102dafd0(param_1 + 0x144,&DAT_103b65cf);
  FUN_102dafd0(param_1 + 0x1c4,&DAT_103b65cf);
  FUN_102dafd0(param_1 + 0x2c4,&DAT_103b65cf);
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x129) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x345) = 0;
  *(undefined4 *)(param_1 + 0x390) = 1;
  *(undefined4 *)(param_1 + 0x348) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x114) = 1;
  *(undefined4 *)(param_1 + 0x350) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x115) = 0;
  *(undefined1 *)(param_1 + 0x116) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined1 *)(param_1 + 0x117) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined1 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x140) = 1;
  *(undefined4 *)(param_1 + 0x10c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0x35c) = 0;
  uVar1 = FUN_101153a0(&DAT_103ca694);
  *(undefined8 *)(param_1 + 0x354) = uVar1;
  *(undefined1 *)(param_1 + 0x374) = 0;
  uVar1 = FUN_101153a0(&DAT_103ca694);
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x36c) = uVar1;
  return;
}



int __thiscall FUN_101f6e00(int param_1,char param_2,int param_3)

{
  int local_18 [5];
  undefined1 local_4;
  
  local_18[1] = 0x40000000;
  local_4 = 1;
  local_18[0] = param_3;
  if (*(char *)(param_1 + 0x114) == '\0') {
    if (param_2 == '\0') {
      local_18[2] = 0x3dcccccd;
      local_18[3] = 0x3f666666;
      local_18[4] = 0x3f800000;
    }
    else {
      local_18[2] = 0x3f800000;
      local_18[3] = 0x3f4ccccd;
      local_18[4] = 0x3dcccccd;
    }
  }
  else {
    local_18[2] = 0x3f800000;
    local_18[4] = 0x3dcccccd;
    local_18[3] = 0x3dcccccd;
  }
  (**(code **)(*DAT_1054ca0c + 0x7c))(DAT_1054ca0c,local_18,"MusicMasterClip: %s",param_1 + 4);
  return local_18[0] + 1;
}



float10 __fastcall FUN_101f6ea0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    return (float10)*(float *)PTR_DAT_10503500 - (float10)*(float *)(param_1 + 300);
  }
  piVar1 = (int *)FUN_1015f130();
  fVar2 = (float10)(**(code **)(*piVar1 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
  return fVar2;
}



float10 __fastcall FUN_101f6ef0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    return ((float10)*(float *)PTR_DAT_10503500 - (float10)*(float *)(param_1 + 300)) +
           (float10)*(float *)(param_1 + 300);
  }
  piVar1 = (int *)FUN_1015f130();
  fVar2 = (float10)(**(code **)(*piVar1 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
  return fVar2 + (float10)*(float *)(param_1 + 300);
}



float10 __fastcall FUN_101f6f40(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    return (float10)*(float *)(param_1 + 0x124) -
           ((float10)*(float *)PTR_DAT_10503500 - (float10)*(float *)(param_1 + 300));
  }
  piVar1 = (int *)FUN_1015f130();
  fVar2 = (float10)(**(code **)(*piVar1 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
  return (float10)*(float *)(param_1 + 0x124) - fVar2;
}



void __fastcall FUN_101f6f90(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x129) != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    fVar2 = (float10)*(float *)PTR_DAT_10503500;
  }
  else {
    piVar1 = (int *)FUN_1015f130();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
    if (fVar2 <= (float10)0) {
      return;
    }
    fVar2 = (float10)*(float *)PTR_DAT_10503500 - fVar2;
  }
  *(float *)(param_1 + 300) = (float)fVar2;
  if (*(char *)(param_1 + 0x128) == '\0') {
    *(undefined1 *)(param_1 + 0x129) = 1;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x124) + *(float *)(param_1 + 300);
    return;
  }
  *(undefined1 *)(param_1 + 0x129) = 1;
  *(undefined4 *)(param_1 + 0x134) = 0xbf800000;
  return;
}



undefined2 __thiscall FUN_101f7030(int param_1,float param_2,char param_3)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_8;
  
  FUN_1020de80("Stop: %s : %f : %f\n",param_1 + 4,(double)param_2,
               (double)*(float *)(param_1 + 0x124));
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x390) = 1;
  fVar2 = (float10)FUN_101f6ef0();
  local_8 = *(float *)(param_1 + 0x13c);
  if (0.0 <= param_2) {
    local_8 = param_2;
  }
  if ((((*(char *)(param_1 + 0x138) != '\0') && (param_3 == '\0')) &&
      (*(char *)(param_1 + 0x128) == '\0')) && (param_2 < 0.0)) {
    return 1;
  }
  piVar1 = (int *)FUN_1015f130();
  if (((float10)0 < (float10)local_8) && (param_3 == '\0')) {
    fVar4 = (float10)local_8;
    if (*(char *)(param_1 + 0x128) == '\0') {
      fVar3 = (float10)FUN_101f6f40();
      fVar4 = (float10)local_8;
      if (fVar3 < fVar4) {
        local_8 = (float)fVar3;
        fVar4 = fVar3;
      }
    }
    if ((*(char *)(param_1 + 0x114) != '\0') ||
       ((*(char *)(param_1 + 0x117) != '\0' && (*(char *)(param_1 + 0x118) != '\0')))) {
      (**(code **)(*piVar1 + 0x38))(*(undefined4 *)(param_1 + 0x11c),(float)fVar4,0);
      fVar4 = (float10)local_8;
    }
    *(float *)(param_1 + 0x134) = (float)(fVar4 + (float10)(float)fVar2);
    return 1;
  }
  *(float *)(param_1 + 0x134) = (float)fVar2;
  return 0;
}



void __fastcall FUN_101f7170(int param_1)

{
  float10 fVar1;
  int *piVar2;
  float10 fVar3;
  
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    fVar3 = (float10)*(float *)PTR_DAT_10503500 - (float10)*(float *)(param_1 + 300);
  }
  else {
    piVar2 = (int *)FUN_1015f130();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
  }
  fVar1 = (float10)*(float *)(param_1 + 0x124);
  if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
    FUN_1036361a();
    return;
  }
  return;
}



float10 __fastcall FUN_101f71d0(int param_1)

{
  float10 fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  if ((*(char *)(param_1 + 0x114) == '\0') &&
     ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) {
    fVar4 = (float10)*(float *)PTR_DAT_10503500 - (float10)*(float *)(param_1 + 300);
  }
  else {
    piVar2 = (int *)FUN_1015f130();
    fVar4 = (float10)(**(code **)(*piVar2 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
  }
  fVar1 = (float10)*(float *)(param_1 + 0x124);
  if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
    iVar3 = FUN_10362b70();
    return (float10)iVar3 * (float10)*(float *)(param_1 + 0x124);
  }
  return (float10)0;
}



void __fastcall FUN_101f7250(int param_1)

{
  if (*(undefined4 **)(param_1 + 0xa4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa4))(1);
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}



undefined4 FUN_101f7280(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  undefined4 local_8;
  int local_4;
  
  local_a4 = 0x3f800000;
  local_a0 = 100;
  local_9c = 100;
  local_98 = 100;
  local_a8 = 0;
  local_94 = 0x4b;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = FUN_1015db50(param_1,&local_a8,0);
  if (cVar1 == '\0') {
    FUN_1020de80("GetSoundTrackName: Unable to find sound %s\n",param_1);
    return 0;
  }
  if (local_4 != 0) {
    pcVar2 = (char *)FUN_102df740("MusicTrack","default");
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_102db010(param_2,pcVar2,param_3);
    }
    uVar3 = FUN_102df740("MusicTrackType","QUEUED");
    iVar4 = FUN_102da6a0(uVar3,"MULTI");
    *param_4 = (iVar4 != 0) + 1;
  }
  return 1;
}



void __fastcall FUN_101f73a0(int param_1)

{
  char *pcVar1;
  float10 fVar2;
  
  FUN_1020de80("\tMusicMasterClip: %s\n",param_1 + 4);
  FUN_1020de80("\t\tm_sndFile: %s\n",param_1 + 0x84);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x114) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_engageEngine: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x115) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_dontDisengage: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x116) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_dontEngage: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(int *)(param_1 + 0x11c) == 0) {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_patch: %s\n",pcVar1);
  FUN_1020de80("\t\tm_duration: %f\n",(double)*(float *)(param_1 + 0x124));
  FUN_1020de80("\t\tm_targetTime: %f\n",(double)*(float *)(param_1 + 0x130));
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x128) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_loops: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x138) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_playToEnd: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x344) == '\0') {
    pcVar1 = "false";
  }
  FUN_1020de80("\t\tm_waitForTag: %s\n",pcVar1);
  FUN_1020de80("\t\tm_fadeOut: %f\n",(double)*(float *)(param_1 + 0x13c));
  FUN_1020de80("\t\tm_priority: %i\n",*(undefined4 *)(param_1 + 0x140));
  FUN_1020de80("\t\tm_autoQueue: %s\n",param_1 + 0x144);
  FUN_1020de80("\t\tm_duckTrackList: %s\n",param_1 + 0x1c4);
  FUN_1020de80("\t\tm_volume: %f\n",(double)*(float *)(param_1 + 0x348));
  FUN_1020de80("\t\tm_duckVolume: %f\n",(double)*(float *)(param_1 + 0x34c));
  FUN_1020de80("\t\tm_sliceDenom: %f\n",(double)*(float *)(param_1 + 0x38c));
  FUN_1020de80("\t\tm_startTime: %f\n",(double)*(float *)(param_1 + 300));
  FUN_1020de80("\t\tm_endTime: %f\n",(double)*(float *)(param_1 + 0x134));
  fVar2 = (float10)FUN_101f6ef0();
  FUN_1020de80("\t\telapsed: %f\n",(double)fVar2);
  return;
}



void __fastcall FUN_101f75b0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_20 [8];
  
  if (*(int *)(param_1 + 0x11c) != 0) {
    return;
  }
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  FUN_100013d0();
  piVar2 = (int *)FUN_1015f130();
  iVar1 = *(int *)(param_1 + 0x108);
  if (-1 < iVar1) {
    if (*(char *)(param_1 + 0x37c) == '\0') {
      uVar3 = (**(code **)(*piVar2 + 0x24))(local_20,iVar1,6,param_1 + 4,0x3f4ccccd,0x3f800000);
      *(undefined4 *)(param_1 + 0x11c) = uVar3;
      FUN_101a22e0();
      return;
    }
    if (-1 < iVar1) goto LAB_101f764f;
  }
  FUN_1020de80("Warning: ent index %i, unused\n",iVar1);
LAB_101f764f:
  uVar3 = (**(code **)(*piVar2 + 0x20))
                    (local_20,0,6,param_1 + 4,0x3f4ccccd,param_1 + 0x380,0x3f800000);
  *(undefined4 *)(param_1 + 0x11c) = uVar3;
  FUN_101a22e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101f76a0(int param_1)

{
  if ((_DAT_105ac5bc & 1) == 0) {
    _DAT_105ac5bc = _DAT_105ac5bc | 1;
    FUN_102dcba0("snd_musicvolume");
  }
  return (float10)*(float *)(param_1 + 0x350) * (float10)*(float *)(param_1 + 0x34c) *
         (float10)*(float *)(param_1 + 0x348) * (float10)*(float *)(DAT_105ac5b8 + 0x2c);
}



void __fastcall FUN_101f76f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  
  piVar1 = (int *)FUN_1015f130();
  if (*(int *)(param_1 + 0x11c) != 0) {
    *(undefined4 *)(param_1 + 0x390) = 0;
    FUN_101f6f90();
    if ((*(char *)(param_1 + 0x114) != '\0') ||
       ((*(char *)(param_1 + 0x117) != '\0' && (*(char *)(param_1 + 0x118) != '\0')))) {
      iVar3 = *piVar1;
      fVar4 = (float10)FUN_101f76a0(0x42c80000,0);
      (**(code **)(iVar3 + 8))(*(undefined4 *)(param_1 + 0x11c),(float)fVar4);
      uVar2 = (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_1 + 0x11c),"Tank.wav");
      iVar3 = FUN_102da6a0(uVar2);
      if (iVar3 == 0) {
        uVar2 = (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_1 + 0x11c),"Taank.wav");
        iVar3 = FUN_102da6a0(uVar2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x394) = 0;
          return;
        }
      }
      uVar2 = (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_1 + 0x11c));
      *(undefined4 *)(param_1 + 0x394) = uVar2;
    }
  }
  return;
}



undefined2 __fastcall FUN_101f77e0(int param_1)

{
  char cVar1;
  int *piVar2;
  float unaff_ESI;
  float10 fVar3;
  
  if ((*(float *)(param_1 + 0x134) < 0.0) || (*(char *)(param_1 + 0x129) == '\0')) {
    return 0;
  }
  piVar2 = (int *)FUN_1015f130();
  if (((*(char *)(param_1 + 0x114) == '\0') &&
      ((*(char *)(param_1 + 0x117) == '\0' || (*(char *)(param_1 + 0x118) == '\0')))) ||
     (cVar1 = (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(param_1 + 0x11c)), cVar1 != '\0')) {
    fVar3 = (float10)FUN_101f6ef0();
    if (fVar3 < (float10)*(float *)(param_1 + 0x134)) {
      return 0;
    }
    if (*(int *)(DAT_105ac6cc + 0x30) != 0) {
      fVar3 = (float10)(**(code **)(*piVar2 + 0x44))(*(undefined4 *)(param_1 + 0x11c));
      if ((((float10)unaff_ESI != fVar3) && ((float10)0 < fVar3)) &&
         (fVar3 = (float10)unaff_ESI - fVar3, (float10)0.1 < ABS(fVar3))) {
        FUN_1020de80("END LATENCY: %s : %f\n",param_1 + 0x84,(double)fVar3);
        return 1;
      }
    }
  }
  return 1;
}



undefined4 __thiscall FUN_101f78f0(int param_1,int param_2)

{
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (param_2 == -1) {
    return DAT_105ac5c8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f7940(int param_1)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  float fStack_58;
  float fStack_54;
  undefined1 local_4c [4];
  float local_48;
  float local_44;
  
  if ((_DAT_105ac5bc & 1) == 0) {
    _DAT_105ac5bc = _DAT_105ac5bc | 1;
    FUN_102dcba0("snd_musicvolume");
  }
  local_44 = *(float *)(param_1 + 0x350) * *(float *)(param_1 + 0x34c) * *(float *)(param_1 + 0x348)
             * *(float *)(DAT_105ac5b8 + 0x2c);
  piVar2 = (int *)FUN_1015f130();
  if ((*(int *)(param_1 + 0x11c) != 0) &&
     ((*(char *)(param_1 + 0x114) != '\0' ||
      ((*(char *)(param_1 + 0x117) != '\0' && (*(char *)(param_1 + 0x118) != '\0')))))) {
    if ((*(int *)(param_1 + 0x394) != 0) && (*(int *)(DAT_105ac63c + 0x30) != 0)) {
      cVar1 = (**(code **)(*DAT_1054ca44 + 0x58))(*(int *)(param_1 + 0x394),local_4c,&local_48);
      if (cVar1 == '\0') {
        Msg();
      }
      else if ((fStack_58 < 0.5) || (fStack_54 < 0.5)) {
        Msg("%f: Warning, playing tank music quietly! L=%f R=%f\n",
            (double)*(float *)(PTR_DAT_10503500 + 0xc),(double)fStack_58,(double)fStack_54);
      }
      else {
        Msg("%f: Playing tank music ok L=%f R=%f\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),
            (double)fStack_58,(double)fStack_54);
      }
    }
    fVar3 = (float10)(**(code **)(*piVar2 + 0x40))(*(undefined4 *)(param_1 + 0x11c));
    if ((float10)local_48 != fVar3) {
      (**(code **)(*piVar2 + 0x34))();
      return;
    }
  }
  return;
}



float10 __thiscall FUN_101f7ae0(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  if (*(int *)(param_1 + 0x3a8) < 1) {
    return (float10)*(float *)(param_1 + 0x124);
  }
  fVar7 = (float10)FUN_101f7170();
  fVar7 = fVar7 + (float10)param_2;
  iVar1 = *(int *)(param_1 + 0x3a8);
  fVar8 = (float10)-1.0;
  fVar2 = (float10)0;
  iVar5 = 0;
  iVar3 = 0;
  if (3 < iVar1) {
    iVar4 = 2;
    pfVar6 = (float *)(*(int *)(param_1 + 0x39c) + 8);
    do {
      if (fVar7 < (float10)pfVar6[-2]) {
        fVar9 = (float10)pfVar6[-2] - fVar7;
        if (fVar2 <= fVar8) {
          if (fVar9 < fVar8) {
            iVar5 = iVar3;
            fVar8 = fVar9;
          }
        }
        else {
          iVar5 = iVar3;
          fVar8 = fVar9;
        }
      }
      if (fVar7 < (float10)pfVar6[-1]) {
        fVar9 = (float10)pfVar6[-1] - fVar7;
        if (fVar2 <= fVar8) {
          if (fVar9 < fVar8) {
            iVar5 = iVar4 + -1;
            fVar8 = fVar9;
          }
        }
        else {
          iVar5 = iVar4 + -1;
          fVar8 = fVar9;
        }
      }
      if (fVar7 < (float10)*pfVar6) {
        fVar9 = (float10)*pfVar6 - fVar7;
        if (fVar2 <= fVar8) {
          if (fVar9 < fVar8) {
            iVar5 = iVar4;
            fVar8 = fVar9;
          }
        }
        else {
          iVar5 = iVar4;
          fVar8 = fVar9;
        }
      }
      if (fVar7 < (float10)pfVar6[1]) {
        fVar9 = (float10)pfVar6[1] - fVar7;
        if (fVar2 <= fVar8) {
          if (fVar9 < fVar8) {
            iVar5 = iVar4 + 1;
            fVar8 = fVar9;
          }
        }
        else {
          iVar5 = iVar4 + 1;
          fVar8 = fVar9;
        }
      }
      iVar3 = iVar3 + 4;
      pfVar6 = pfVar6 + 4;
      iVar4 = iVar4 + 4;
    } while (iVar3 < iVar1 + -3);
  }
  if (iVar3 < iVar1) {
    pfVar6 = (float *)(*(int *)(param_1 + 0x39c) + iVar3 * 4);
    do {
      if (fVar7 < (float10)*pfVar6) {
        fVar9 = (float10)*pfVar6 - fVar7;
        if (fVar2 <= fVar8) {
          if (fVar9 < fVar8) {
            iVar5 = iVar3;
            fVar8 = fVar9;
          }
        }
        else {
          iVar5 = iVar3;
          fVar8 = fVar9;
        }
      }
      iVar3 = iVar3 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar3 < iVar1);
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x39c) + iVar5 * 4);
}



float10 __thiscall FUN_101f7c80(int param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*(char *)(param_1 + 0x129) == '\0') {
    return (float10)-1.0;
  }
  fVar1 = (float10)FUN_101f7ae0(param_2);
  fVar2 = (float10)FUN_101f7170();
  fVar3 = (float10)FUN_101f71d0();
  fVar3 = fVar3 + (float10)*(float *)(param_1 + 300);
  if ((float10)(float)fVar1 < (float10)(float)fVar2) {
    fVar3 = (float10)*(float *)(param_1 + 0x124) + fVar3;
  }
  return (float10)(float)fVar1 + fVar3;
}



void __fastcall FUN_101f7cf0(int param_1)

{
  int iVar1;
  
  FUN_1020de80("MusicMasterTrack:\n");
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_1020de80("ActiveClip:\n");
    FUN_101f73a0();
  }
  FUN_1020de80("DeleteQue:\n");
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x90) + iVar1 * 4) != 0) {
        FUN_1020de80("%i)  ",iVar1);
        FUN_101f73a0();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x9c));
  }
  return;
}



void __thiscall FUN_101f7d80(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  if (*(char *)(param_1 + 0x84) != param_2) {
    piVar2 = (int *)FUN_1015f130();
    if (param_2 == '\0') {
      FUN_1020de80();
      iVar3 = *(int *)(param_1 + 0xa4);
      if (iVar3 != 0) {
        if ((*(int *)(iVar3 + 0x11c) != 0) && (*(char *)(iVar3 + 0x114) != '\0')) {
          FUN_1020de80();
          if (*(char *)(*(int *)(param_1 + 0xa4) + 0x115) == '\0') {
            (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x11c));
          }
        }
        *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x114) = 0;
      }
    }
    else {
      FUN_1020de80();
      if (*(int *)(param_1 + 0xa4) != 0) {
        fVar4 = (float10)FUN_101f7170();
        iVar3 = *(int *)(param_1 + 0xa4);
        if ((*(int *)(iVar3 + 0x11c) != 0) && (*(char *)(iVar3 + 0x114) == '\0')) {
          *(undefined1 *)(iVar3 + 0x114) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x129) = 0;
          FUN_1020de80("Engaging Clip: %s : %f\n",*(int *)(param_1 + 0xa4) + 4,
                       (double)(fVar4 * (float10)-1.0));
          iVar3 = *piVar2;
          fVar4 = (float10)FUN_101f76a0(0x42c80000,(float)(fVar4 * (float10)-1.0));
          (**(code **)(iVar3 + 8))(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x11c),(float)fVar4);
        }
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 200)) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(char *)(*(int *)(*(int *)(param_1 + 0xbc) + iVar1) + 0x114) = param_2;
      } while (iVar3 < *(int *)(param_1 + 200));
    }
  }
  *(char *)(param_1 + 0x84) = param_2;
  return;
}



void __thiscall FUN_101f7f10(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  if (*(char *)(param_1 + 0x85) != param_2) {
    piVar2 = (int *)FUN_1015f130();
    if (param_2 == '\0') {
      FUN_1020de80();
      iVar3 = *(int *)(param_1 + 0xa4);
      if (iVar3 != 0) {
        if ((*(int *)(iVar3 + 0x11c) != 0) && (*(char *)(iVar3 + 0x117) != '\0')) {
          FUN_1020de80();
          iVar3 = *(int *)(param_1 + 0xa4);
          if ((*(char *)(iVar3 + 0x115) == '\0') && (*(char *)(iVar3 + 0x118) != '\0')) {
            (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(iVar3 + 0x11c));
          }
        }
        *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x117) = 0;
      }
    }
    else {
      FUN_1020de80();
      if (*(int *)(param_1 + 0xa4) != 0) {
        fVar4 = (float10)FUN_101f7170();
        iVar3 = *(int *)(param_1 + 0xa4);
        if ((*(int *)(iVar3 + 0x11c) != 0) && (*(char *)(iVar3 + 0x117) == '\0')) {
          *(undefined1 *)(iVar3 + 0x117) = 1;
          if (*(char *)(*(int *)(param_1 + 0xa4) + 0x118) != '\0') {
            *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x129) = 0;
            FUN_1020de80("Engaging Split Clip: %s : %f\n",*(int *)(param_1 + 0xa4) + 4,
                         (double)(fVar4 * (float10)-1.0));
            iVar3 = *piVar2;
            fVar4 = (float10)FUN_101f76a0(0x42c80000,(float)(fVar4 * (float10)-1.0));
            (**(code **)(iVar3 + 8))(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x11c),(float)fVar4)
            ;
          }
        }
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 200)) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(char *)(*(int *)(*(int *)(param_1 + 0xbc) + iVar1) + 0x117) = param_2;
      } while (iVar3 < *(int *)(param_1 + 200));
      *(char *)(param_1 + 0x85) = param_2;
      return;
    }
  }
  *(char *)(param_1 + 0x85) = param_2;
  return;
}



uint __thiscall FUN_101f80c0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      in_EAX = FUN_102da0e0(*(int *)(*(int *)(param_1 + 0xbc) + iVar1 * 4) + 4,param_2);
      if (in_EAX == 0) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 200));
  }
  return in_EAX & 0xffffff00;
}



undefined4 __thiscall FUN_101f8110(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_101f80c0(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  if ((*(int *)(param_1 + 0xa4) == 0) ||
     (iVar2 = FUN_102da0e0(*(int *)(param_1 + 0xa4) + 4,param_2), iVar2 != 0)) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_101f8150(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      iVar1 = FUN_102da0e0(*(int *)(*(int *)(param_1 + 0xbc) + iVar2 * 4) + 4,param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 200));
  }
  return -1;
}



undefined4 __thiscall FUN_101f81a0(int param_1,int param_2)

{
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (param_2 == -1) {
    return DAT_105ac5c0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_101f81f0(int param_1,int param_2)

{
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (param_2 == -1) {
    return DAT_105ac5c4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_101f8240(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105ac5c0;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105ac5c0;
        iVar1 = DAT_105ac5c0;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_101f8330(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105ac5d0;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105ac5c0 = -1;
      DAT_105ac5c4 = 0xffffffff;
      DAT_105ac5c8 = 0xffffffff;
      DAT_105ac5cc = 1;
      DAT_105ac5d0 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105ac5c0;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105ac5c0 = -1;
      DAT_105ac5c4 = 0xffffffff;
      DAT_105ac5c8 = 0xffffffff;
      DAT_105ac5cc = 1;
      DAT_105ac5d0 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105ac5c0;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_101f83d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101f78f0(param_2);
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = -1;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105ac5,DAT_105ac5c0 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_101f8440(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_101f81f0(param_2);
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105ac5c0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105ac5c0;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_101f81a0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_101f78f0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_101f83d0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_101f78f0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_101f78f0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_101f8570(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105ac5d0 & 1) == 0) {
    DAT_105ac5d0 = DAT_105ac5d0 | 1;
    DAT_105ac5c0 = 0xffffffff;
    DAT_105ac5c4 = 0xffffffff;
    DAT_105ac5c8 = 0xffffffff;
    DAT_105ac5cc = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105ac5c0;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_101f81f0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_101f81f0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_101f81f0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_101f78f0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_101f78f0(param_2);
    iVar4 = FUN_101f81f0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_101f78f0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_101f78f0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __fastcall FUN_101f8670(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xbc) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 200) = 0;
  return;
}



void __fastcall FUN_101f86b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      if ((*(int *)(*(int *)(param_1 + 0x90) + iVar2 * 4) != 0) &&
         (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x90) + iVar2 * 4),
         puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x9c));
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}



void __fastcall FUN_101f8700(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if ((*(int *)(param_1 + 0xa4) == 0) || (cVar3 = FUN_101f77e0(), cVar3 != '\0')) {
    if (*(undefined4 **)(param_1 + 0xa4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xa4))(1);
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x9c) + -1;
  if (-1 < iVar5) {
    do {
      if ((((-1 < iVar5) && (iVar5 < *(int *)(param_1 + 0x9c))) &&
          (*(int *)(*(int *)(param_1 + 0x90) + iVar5 * 4) != 0)) &&
         (cVar3 = FUN_101f77e0(), cVar3 != '\0')) {
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x90) + iVar5 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        iVar4 = (*(int *)(param_1 + 0x9c) - iVar5) + -1;
        if (0 < iVar4) {
          iVar1 = *(int *)(param_1 + 0x90) + iVar5 * 4;
          FUN_102dafa0(iVar1,iVar1 + 4,iVar4 * 4);
        }
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return;
}



void __thiscall FUN_101f87c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_101f8150(param_2);
  if (-1 < iVar2) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xbc) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar3 = (*(int *)(param_1 + 200) - iVar2) + -1;
    if (0 < iVar3) {
      iVar2 = *(int *)(param_1 + 0xbc) + iVar2 * 4;
      FUN_102dafa0(iVar2,iVar2 + 4,iVar3 * 4);
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  }
  return;
}



int __thiscall FUN_101f8830(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105ac5c0;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_101f8920(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_101f81a0(iVar1), iVar2 != iVar1)))) {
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



void __thiscall FUN_101f89b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_101f81f0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_101f78f0(param_2);
    uVar5 = DAT_105ac5d0;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
        DAT_105ac5d0 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105ac5c0;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
        DAT_105ac5d0 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105ac5c0;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
        DAT_105ac5d0 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_101f81f0(param_2);
    uVar5 = DAT_105ac5d0;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
        DAT_105ac5d0 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105ac5c0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105ac5c0 = -1;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
        DAT_105ac5d0 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105ac5c0;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_101f8b40(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105ac5c0;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105ac5d0 & 1) == 0) {
        DAT_105ac5d0 = DAT_105ac5d0 | 1;
        DAT_105ac5c0 = 0xffffffff;
        DAT_105ac5c4 = 0xffffffff;
        DAT_105ac5c8 = 0xffffffff;
        DAT_105ac5cc = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105ac5c0;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105ac5d0 & 1) == 0) {
          DAT_105ac5d0 = DAT_105ac5d0 | 1;
          DAT_105ac5c0 = 0xffffffff;
          DAT_105ac5c4 = 0xffffffff;
          DAT_105ac5c8 = 0xffffffff;
          DAT_105ac5cc = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105ac5c0;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105ac5d0 & 1) == 0) {
          DAT_105ac5d0 = DAT_105ac5d0 | 1;
          DAT_105ac5c0 = 0xffffffff;
          DAT_105ac5c4 = 0xffffffff;
          DAT_105ac5c8 = 0xffffffff;
          DAT_105ac5cc = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105ac5c0;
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
          if ((DAT_105ac5d0 & 1) == 0) {
            DAT_105ac5d0 = DAT_105ac5d0 | 1;
            DAT_105ac5c0 = 0xffffffff;
            DAT_105ac5c4 = 0xffffffff;
            DAT_105ac5c8 = 0xffffffff;
            DAT_105ac5cc = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105ac5c0;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105ac5d0 & 1) == 0) {
            DAT_105ac5d0 = DAT_105ac5d0 | 1;
            DAT_105ac5c0 = 0xffffffff;
            DAT_105ac5c4 = 0xffffffff;
            DAT_105ac5c8 = 0xffffffff;
            DAT_105ac5cc = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105ac5c0;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_101f8440(iVar1);
            if ((DAT_105ac5d0 & 1) == 0) {
              DAT_105ac5d0 = DAT_105ac5d0 | 1;
              DAT_105ac5c0 = 0xffffffff;
              DAT_105ac5c4 = 0xffffffff;
              DAT_105ac5c8 = 0xffffffff;
              DAT_105ac5cc = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105ac5c0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105ac5d0 & 1) == 0) {
              DAT_105ac5d0 = DAT_105ac5d0 | 1;
              DAT_105ac5c0 = 0xffffffff;
              DAT_105ac5c4 = 0xffffffff;
              DAT_105ac5c8 = 0xffffffff;
              DAT_105ac5cc = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105ac5c0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101f8570(iVar5);
        }
      }
      else {
        if ((DAT_105ac5d0 & 1) == 0) {
          DAT_105ac5d0 = DAT_105ac5d0 | 1;
          DAT_105ac5c0 = 0xffffffff;
          DAT_105ac5c4 = 0xffffffff;
          DAT_105ac5c8 = 0xffffffff;
          DAT_105ac5cc = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105ac5c0;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105ac5d0 & 1) == 0) {
          DAT_105ac5d0 = DAT_105ac5d0 | 1;
          DAT_105ac5c0 = 0xffffffff;
          DAT_105ac5c4 = 0xffffffff;
          DAT_105ac5c8 = 0xffffffff;
          DAT_105ac5cc = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105ac5c0;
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
          cVar2 = FUN_101f83d0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_101f8570(iVar1);
            if ((DAT_105ac5d0 & 1) == 0) {
              DAT_105ac5d0 = DAT_105ac5d0 | 1;
              DAT_105ac5c0 = 0xffffffff;
              DAT_105ac5c4 = 0xffffffff;
              DAT_105ac5c8 = 0xffffffff;
              DAT_105ac5cc = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105ac5c0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105ac5d0 & 1) == 0) {
              DAT_105ac5d0 = DAT_105ac5d0 | 1;
              DAT_105ac5c0 = 0xffffffff;
              DAT_105ac5c4 = 0xffffffff;
              DAT_105ac5c8 = 0xffffffff;
              DAT_105ac5cc = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105ac5c0;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101f8440(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



undefined4 * __thiscall
FUN_101f9080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_1042e98c;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  param_1[0x35] = param_4;
  FUN_101f8670();
  puVar1 = (undefined4 *)FUN_10001090(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x34] = 0;
    return param_1;
  }
  puVar1[1] = param_2;
  puVar1[2] = param_2;
  *puVar1 = &PTR_LAB_1042e550;
  puVar1[3] = param_3;
  param_1[0x34] = puVar1;
  return param_1;
}



void __fastcall FUN_101f9160(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1042e98c;
  if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x29])(1);
  }
  param_1[0x29] = 0;
  FUN_101f8670();
  FUN_101f86b0();
  if ((undefined4 *)param_1[0x34] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x34])(1);
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  return;
}



void __fastcall FUN_101f91d0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = 0;
    do {
      FUN_1020de80("TRACK: %s\n",*(undefined4 *)(iVar2 + 0x10 + *(int *)(param_1 + 0x14)));
      FUN_101f7cf0();
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101f9210(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int local_18 [5];
  undefined1 local_4;
  
  local_18[1] = 0x40000000;
  local_4 = 1;
  if (0 < param_4) {
    param_4 = param_4 + -1;
  }
  local_18[0] = param_4 * 10;
  if (*(char *)(param_1 + 4) == '\0') {
    if ((char)param_3 == '\0') {
      local_18[2] = 0x3dcccccd;
      local_18[3] = 0x3f666666;
      local_18[4] = 0x3f800000;
    }
    else {
      local_18[2] = 0x3f800000;
      local_18[3] = 0x3f4ccccd;
      local_18[4] = 0x3dcccccd;
    }
  }
  else {
    local_18[2] = 0x3f800000;
    local_18[4] = 0x3dcccccd;
    local_18[3] = 0x3dcccccd;
  }
  iVar3 = *DAT_1054ca0c;
  uVar1 = FUN_1005df20();
  (**(code **)(iVar3 + 0x7c))(DAT_1054ca0c,local_18,"Player: %s",uVar1);
  local_18[0] = local_18[0] + 1;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = 0;
    do {
      (**(code **)(*DAT_1054ca0c + 0x7c))
                (DAT_1054ca0c,local_18,"MasterMultiTrack:: %s",
                 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10 + iVar3));
      local_18[0] = local_18[0] + 1;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar3) + 0xa4) != 0) {
        local_18[0] = FUN_101f6e00(param_3,local_18[0]);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x24));
  }
  return;
}



undefined4 __thiscall FUN_101f9330(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar3);
      iVar1 = *(int *)(iVar2 + 0xa4);
      if (iVar1 != 0) {
        iVar1 = FUN_102da0e0(iVar1 + 0x1c4,&DAT_1041a194);
        if (iVar1 == 0) {
          return 1;
        }
        iVar2 = FUN_102da780(*(int *)(iVar2 + 0xa4) + 0x1c4,param_2);
        if (iVar2 != 0) {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar4 < *(uint *)(param_1 + 0x24));
  }
  return 0;
}



void __fastcall FUN_101f93b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar5);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10 + iVar5);
      if ((*(int *)(iVar1 + 0xa4) != 0) &&
         (iVar4 = FUN_102da0e0(*(int *)(iVar1 + 0xa4) + 0x1c4,&DAT_1041a194), iVar4 != 0)) {
        cVar3 = FUN_101f9330(uVar2);
        if (cVar3 == '\0') {
          *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x34c) = 0x3f800000;
        }
        else {
          *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x34c) = 0x3d4ccccd;
        }
      }
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 0x18;
    } while (local_4 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101f9440(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *(char *)(param_1 + 4) = (char)param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      FUN_101f7d80(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101f9480(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *(char *)(param_1 + 5) = (char)param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      FUN_101f7f10(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101f94c0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_101f8b40(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_101f8b40(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_101f8b40(param_2);
  return;
}



undefined4 * __thiscall FUN_101f9530(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1042e97c;
  if (param_1[0x47] != 0) {
    piVar1 = (int *)FUN_1015f130();
    (**(code **)(*piVar1 + 0x2c))(param_1[0x47]);
    param_1[0x47] = 0;
    param_1[0xe5] = 0;
  }
  FUN_100918b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101f9590(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  
  if (NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) {
    fVar2 = *(float *)(param_1 + 0x124);
    iVar7 = 1;
    fVar5 = 1.0;
    if (1.0 < param_2 + 1.0) {
      do {
        iVar3 = *(int *)(param_1 + 0x3a8);
        if (*(int *)(param_1 + 0x3a0) < iVar3 + 1) {
          FUN_1016cb60((iVar3 - *(int *)(param_1 + 0x3a0)) + 1);
        }
        *(int *)(param_1 + 0x3a8) = *(int *)(param_1 + 0x3a8) + 1;
        iVar4 = *(int *)(param_1 + 0x39c);
        iVar6 = (*(int *)(param_1 + 0x3a8) - iVar3) + -1;
        *(int *)(param_1 + 0x3ac) = iVar4;
        if (0 < iVar6) {
          iVar4 = iVar4 + iVar3 * 4;
          FUN_102dafa0(iVar4 + 4,iVar4,iVar6 * 4);
        }
        pfVar1 = (float *)(*(int *)(param_1 + 0x39c) + iVar3 * 4);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fVar5 * (fVar2 / param_2);
        }
        iVar7 = iVar7 + 1;
        fVar5 = (float)iVar7;
      } while (fVar5 < param_2 + 1.0);
    }
  }
  return;
}



undefined4 __thiscall FUN_101f9660(undefined4 param_1,byte param_2)

{
  FUN_101f9160();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101f9680(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + 0xa4);
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x114) = *(undefined1 *)(param_1 + 0x84);
    *(undefined1 *)(*piVar1 + 0x117) = *(undefined1 *)(param_1 + 0x85);
    if ((*(int *)(*piVar1 + 0x390) != 1) && (param_3 == '\0')) {
      cVar2 = FUN_101f7030(param_2,0);
      if (cVar2 == '\0') {
        FUN_101f7250();
        return;
      }
      FUN_10231af0(*(undefined4 *)(param_1 + 0x9c),piVar1);
      *piVar1 = 0;
    }
  }
  return;
}



void __fastcall FUN_101f9700(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (0 < *(int *)(param_1 + 200)) {
    iVar1 = *(int *)(param_1 + 0xa4);
    local_c = 0;
    iVar2 = 0;
    local_8 = 0;
    local_4 = 0;
    if (iVar1 != 0) {
      local_c = *(undefined4 *)(iVar1 + 0x380);
      iVar2 = *(int *)(iVar1 + 0x108);
      local_8 = *(undefined4 *)(iVar1 + 900);
      local_4 = *(undefined4 *)(iVar1 + 0x388);
      *(undefined1 *)(iVar1 + 0x114) = *(undefined1 *)(param_1 + 0x84);
      *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x117) = *(undefined1 *)(param_1 + 0x85);
      FUN_101f9680(0xbf800000,0);
    }
    puVar3 = *(undefined4 **)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xa4) = *puVar3;
    iVar1 = *(int *)(param_1 + 200) + -1;
    if (0 < iVar1) {
      FUN_102dafa0(puVar3,puVar3 + 1,iVar1 * 4);
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x114) = *(undefined1 *)(param_1 + 0x84);
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x117) = *(undefined1 *)(param_1 + 0x85);
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x350) = *(undefined4 *)(param_1 + 0x8c);
    FUN_101f76f0();
    iVar1 = FUN_102da090(*(int *)(param_1 + 0xa4) + 0x144);
    if (iVar1 != 0) {
      if (iVar2 < 1) {
        iVar1 = *(int *)(param_1 + 0xa4);
        puVar3 = &local_c;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xa4);
        puVar3 = (undefined4 *)0x0;
      }
      FUN_101fa880(iVar1 + 0x144,0xbf800000,iVar2,puVar3);
      FUN_1020de80("MusicMasterClip: Queued m_autoQueue %s\n",*(int *)(param_1 + 0xa4) + 0x144);
    }
  }
  return;
}



void __thiscall FUN_101f9880(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  iVar3 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar3);
      FUN_101f9680(param_2,param_3);
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 200)) {
        do {
          puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0xbc) + iVar4 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(1);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 200));
      }
      local_4 = local_4 + 1;
      *(undefined4 *)(iVar1 + 200) = 0;
      iVar3 = iVar3 + 0x18;
    } while (local_4 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_101f9910(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101f8330();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_101f89b0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_101f8920();
  return;
}



void __thiscall FUN_101f9960(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((param_2 != 0.0) && (*(int *)((int)param_2 + 0xa4) != 0)) {
    iVar1 = FUN_102de890("MusicMasterTags",0);
    if (iVar1 != 0) {
      iVar1 = FUN_102ddec0();
      while (iVar1 != 0) {
        fVar2 = (float10)FUN_102deb90(0,0);
        param_2 = (float)fVar2;
        FUN_101eae60(*(undefined4 *)(param_1 + 0x3a8),&param_2);
        iVar1 = FUN_102ddef0();
      }
    }
    iVar1 = FUN_102de890("MusicMasterDivTags",0);
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_102deb90(0,0);
      FUN_101f9590((float)fVar2);
    }
  }
  return;
}



undefined4 __thiscall FUN_101f9a10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8 [2];
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    local_8[0] = param_2;
    iVar1 = FUN_101f8830(local_8);
  }
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 0x18))) &&
     (iVar1 <= *(int *)(param_1 + 0x2c))) {
    iVar2 = FUN_101f81a0(iVar1);
    if (iVar2 != iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



undefined4 FUN_101f9a80(undefined4 param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = FUN_101f9a10(param_1);
  uVar3 = 0;
  if ((iVar2 != 0) && (uVar3 = 0, *(int *)(iVar2 + 0xa4) != 0)) {
    fVar1 = *(float *)(DAT_105ac5f4 + 0x2c);
    fVar4 = (float10)FUN_101f6ef0();
    fVar5 = (float10)param_2 - (float10)fVar1;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                     (ushort)(fVar5 == fVar4) << 0xe);
    if ((NAN(fVar5) || NAN(fVar4)) || fVar5 < fVar4 == (fVar5 == fVar4)) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



float10 FUN_101f9ad0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_101f9a10(param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xa4) == 0)) {
    return (float10)-1.0;
  }
  fVar2 = (float10)FUN_101f7c80(param_2);
  return fVar2;
}



float10 FUN_101f9b10(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_101f9a10(param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xa4) == 0)) {
    return (float10)0;
  }
  fVar2 = (float10)FUN_101f7170();
  return fVar2;
}



undefined4 FUN_101f9b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_101f9a10(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0xa4) != 0) {
    iVar2 = FUN_102da0e0(*(int *)(iVar2 + 0xa4) + 4,param_2);
    if (iVar2 == 0) {
      FUN_101f9680(param_3,param_4);
      return 1;
    }
  }
  cVar1 = FUN_101f80c0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_101f87c0(param_2);
  return 1;
}



undefined4 FUN_101f9bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_101f9a10(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_101f9680(param_2,param_3);
  FUN_101f8670();
  return 1;
}



undefined4 FUN_101f9c00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_84 [4];
  undefined1 local_80;
  undefined1 local_7f [127];
  
  local_80 = 0;
  _memset(local_7f,0,0x7f);
  cVar1 = FUN_101f7280(param_1,&local_80,0x80,local_84);
  if (cVar1 != '\0') {
    iVar2 = FUN_101f9a10(&local_80);
    if (iVar2 != 0) {
      FUN_101f9680(param_2,param_3);
      FUN_101f8670();
      return 1;
    }
  }
  return 0;
}



void FUN_101f9c90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_101f9a10(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x8c) = param_2;
    if (*(int *)(iVar1 + 0xa4) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x350) = param_2;
      return;
    }
  }
  return;
}



bool FUN_101f9cc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_101f9a10(param_2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xa4) == 0)) {
    return false;
  }
  iVar1 = FUN_102da0e0(*(int *)(iVar1 + 0xa4) + 4,param_1);
  return iVar1 == 0;
}



int __thiscall FUN_101f9d00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101f8240(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_101f94c0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __thiscall FUN_101f9d60(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  undefined4 local_8;
  int local_4;
  
  local_a4 = 0x3f800000;
  local_a0 = 100;
  local_9c = 100;
  local_98 = 100;
  local_a8 = 0;
  local_94 = 0x4b;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = FUN_1015db50(param_2,&local_a8,0);
  if (cVar1 == '\0') {
    FUN_1020de80("MusicMasterClip: Unable to find sound %s\n",param_2);
    return;
  }
  FUN_101f9960(&local_a8);
  if (local_4 != 0) {
    pcVar2 = (char *)FUN_102df740("MusicPriority",&DAT_1042eaf4);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = FUN_102da0e0(pcVar2,&DAT_1042eaf4);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x140) = 1;
      }
      else {
        iVar3 = FUN_102da0e0(pcVar2,"MEDIUM");
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x140) = 2;
        }
        else {
          iVar3 = FUN_102da0e0(pcVar2,&DAT_1042ead4);
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0x140) = 3;
          }
          else {
            iVar3 = FUN_102da0e0(pcVar2,"CRITICAL");
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x140) = 4;
            }
          }
        }
      }
    }
    pcVar2 = (char *)FUN_102df740("MusicMaster",&DAT_103b65cf);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = FUN_102da6a0(pcVar2,"PLAY_TO_END");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x138) = 1;
      }
      iVar3 = FUN_102da6a0(pcVar2,"PLAY_SPLIT");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x118) = 1;
      }
      iVar3 = FUN_102da6a0(pcVar2,"DONT_DISENGAGE");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x115) = 1;
      }
      iVar3 = FUN_102da6a0(pcVar2,"DONT_ENGAGE");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x116) = 1;
      }
    }
    pcVar2 = (char *)FUN_102df740("MusicFadeOut",&DAT_103b65cf);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar5 = (float10)FUN_102da520(pcVar2);
      *(float *)(param_1 + 0x13c) = (float)fVar5;
    }
    pcVar2 = (char *)FUN_102df740("MusicDelayTime",&DAT_103ca694);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      uVar6 = FUN_101153a0(pcVar2);
      *(undefined8 *)(param_1 + 0x354) = uVar6;
    }
    pcVar2 = (char *)FUN_102df740("MusicTempoBPM","100.0");
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = FUN_102da460(pcVar2);
      *(float *)(param_1 + 0x110) = (float)iVar3;
    }
    pcVar2 = (char *)FUN_102df740("MusicTagDelay",&DAT_103ca694);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      uVar6 = FUN_101153a0(pcVar2);
      *(undefined8 *)(param_1 + 0x36c) = uVar6;
    }
    pcVar2 = (char *)FUN_102df740("MusicTagTrack",&DAT_103b65cf);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      *(undefined1 *)(param_1 + 0x344) = 1;
      FUN_102dafd0(param_1 + 0x2c4,pcVar2);
    }
    uVar4 = FUN_102df740("MusicAutoQueue",&DAT_103b65cf);
    FUN_102dafd0(param_1 + 0x144,uVar4);
    uVar4 = FUN_102df740("MusicDuckTrackList",&DAT_103b65cf);
    FUN_102dafd0(param_1 + 0x1c4,uVar4);
  }
  *(undefined4 *)(param_1 + 0x348) = local_a4;
  return;
}



void __fastcall FUN_101fa070(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  
  if (*(int *)(param_1 + 200) < 1) {
    return;
  }
  iVar3 = **(int **)(param_1 + 0xbc);
  fVar6 = (float10)FUN_10115420(iVar3 + 0x354);
  fVar2 = (float)fVar6;
  if (*(char *)(iVar3 + 0x35c) != '\0') {
    fVar6 = (float10)FUN_100d51e0();
    if (fVar6 <= (float10)*(float *)(iVar3 + 0x368)) {
      return;
    }
    fVar6 = (float10)fVar2;
  }
  if (((float10)0 < fVar6) && (*(char *)(iVar3 + 0x35c) == '\0')) {
    FUN_1020de80("DelayTime: %f\n",(double)fVar6);
    FUN_100106f0(fVar2);
    *(undefined1 *)(iVar3 + 0x35c) = 1;
    return;
  }
  iVar1 = iVar3 + 0x2c4;
  iVar5 = FUN_102da090(iVar1);
  if (0 < iVar5) {
    FUN_10115420(iVar3 + 0x36c);
    iVar5 = FUN_10362b70();
    if ((0 < iVar5) && (*(char *)(iVar3 + 0x374) == '\0')) {
      *(int *)(iVar3 + 0x378) = iVar5;
      FUN_1020de80("TagDelay: %i\n",iVar5);
      *(undefined1 *)(iVar3 + 0x374) = 1;
    }
    if (*(char *)(iVar3 + 0x345) == '\0') {
      fVar6 = (float10)FUN_101f9ad0(iVar1,0);
      if (fVar6 < (float10)0) {
        return;
      }
      *(float *)(iVar3 + 0x130) = (float)fVar6;
      *(undefined1 *)(iVar3 + 0x345) = 1;
      FUN_1020de80();
    }
    cVar4 = FUN_101f9a80(iVar1,*(undefined4 *)(iVar3 + 0x130));
    if (cVar4 == '\0') {
      return;
    }
    if (0 < *(int *)(iVar3 + 0x378)) {
      *(int *)(iVar3 + 0x378) = *(int *)(iVar3 + 0x378) + -1;
      fVar6 = (float10)FUN_101f9ad0(iVar1,*(undefined4 *)(DAT_105ac5f4 + 0x2c));
      *(float *)(iVar3 + 0x130) = (float)fVar6;
      return;
    }
    fVar6 = (float10)FUN_101f9b10(iVar1);
    FUN_1020de80("Target Time Met: %f : %f\n",(double)*(float *)(iVar3 + 0x130),(double)fVar6);
  }
  FUN_101f9700();
  return;
}



void __fastcall FUN_101fa240(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int *)(DAT_105ac684 + 0x30) != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    piVar1 = (int *)FUN_1015f130();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x44))
                               (*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x11c));
    if ((float10)0 < fVar2) {
      fVar3 = (float10)FUN_101f6ea0((double)*(float *)(*(int *)(param_1 + 0xa4) + 0x124),
                                    *(int *)(param_1 + 0xa4) + 0x84);
      fVar3 = (float10)FUN_101f6ea0((double)(float)fVar2,(double)fVar3);
      FUN_1020de80("UPDATE: %f : %f : %f : %f : %s\n",(double)(fVar3 - (float10)(float)fVar2));
    }
  }
  FUN_101f8700();
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_101f6f90();
    FUN_101f7940();
  }
  if (*(int *)(param_1 + 200) < 1) {
    return;
  }
  FUN_101fa070();
  return;
}



void __fastcall FUN_101fa310(int param_1)

{
  uint uVar1;
  
  FUN_101f93b0();
  uVar1 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      FUN_101fa240();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_101fa340(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  float10 fVar5;
  
  piVar3 = (int *)FUN_1015f130();
  uVar4 = (**(code **)(*piVar3 + 0x5c))(*(undefined4 *)(param_1 + 0x11c));
  uVar4 = FUN_100937a0(uVar4);
  iVar1 = param_1 + 0x84;
  FUN_102dafd0(iVar1,uVar4);
  fVar5 = (float10)(**(code **)(*DAT_1054ca44 + 0x10))(iVar1);
  *(float *)(param_1 + 0x124) = (float)fVar5;
  uVar2 = (**(code **)(*DAT_1054ca44 + 0xc))(iVar1);
  *(undefined1 *)(param_1 + 0x128) = uVar2;
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_101f9d60(unaff_EDI);
  FUN_1020de80("set data: %s,  %f, loop %i\n",unaff_EDI,(double)*(float *)(param_1 + 0x124),
               *(undefined1 *)(param_1 + 0x128));
  return;
}



undefined4 __thiscall FUN_101fa3e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = FUN_102da0e0(param_2 + 0x84,"common/null.wav");
  if (iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x114) = *(undefined1 *)(param_1 + 0x84);
    *(undefined1 *)(iVar1 + 0x117) = *(undefined1 *)(param_1 + 0x85);
    if (((*(int *)(param_1 + 0xa4) == 0) ||
        (*(int *)(*(int *)(param_1 + 0xa4) + 0x140) <= *(int *)(iVar1 + 0x140))) ||
       (*(char *)(iVar1 + 0x344) != '\0')) {
      FUN_10231af0(*(undefined4 *)(param_1 + 200),&param_2);
      FUN_101fa240();
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_101fa470(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_1042ebb0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[9] = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = param_1[5];
  if (param_1[4] == 0) {
    param_1[4] = &LAB_10004c90;
  }
  param_1[2] = param_2;
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return;
}



void __fastcall FUN_101fa4c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_1042ebb0;
  if (param_1[9] != 0) {
    iVar3 = 0;
    do {
      puVar1 = *(undefined4 **)(param_1[5] + 0x14 + iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < (uint)param_1[9]);
  }
  FUN_101f9910();
  FUN_101f8920();
  param_1[10] = 0xffffffff;
  if (-1 < (int)param_1[7]) {
    if (param_1[5] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[5]);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  param_1[0xb] = 0xffffffff;
  if (-1 < (int)param_1[7]) {
    if (param_1[5] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[5]);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  return;
}



undefined4 * __thiscall
FUN_101fa560(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  *param_1 = &PTR_FUN_1042e97c;
  param_1[0xd8] = &PTR_LAB_103c5604;
  param_1[0xd9] = 0;
  (**(code **)(param_1[0xd8] + 4))(param_1 + 0xd9);
  param_1[0xda] = 0xbf800000;
  (**(code **)(param_1[0xd8] + 4))(param_1 + 0xda);
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  FUN_101f6cc0();
  *(undefined1 *)(param_1 + 0xdf) = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  if (param_5 == (undefined4 *)0x0) {
    param_1[0x42] = param_4;
  }
  else {
    param_1[0x42] = 0;
    *(undefined1 *)(param_1 + 0xdf) = 1;
    param_1[0xe0] = *param_5;
    param_1[0xe1] = param_5[1];
    param_1[0xe2] = param_5[2];
  }
  param_1[0x43] = param_3;
  param_1[0x41] = unaff_retaddr;
  param_1[0xe6] = param_2;
  FUN_102dafd0(param_1 + 1,unaff_EBX);
  FUN_101f75b0();
  FUN_101fa340(unaff_EBX);
  return param_1;
}



void __thiscall
FUN_101fa670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = FUN_10001090(0x3b0);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 0xd0);
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar2 + 1;
    *(int *)(iVar1 + 4) = iVar4;
    if (*(int *)(iVar1 + 0xc) < iVar4) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
    }
    puVar5 = (undefined4 *)
             FUN_101fa560(param_2,iVar2,*(undefined4 *)(param_1 + 0xd4),param_3,param_4,param_5);
    if ((puVar5 != (undefined4 *)0x0) && (cVar3 = FUN_101fa3e0(puVar5), cVar3 == '\0')) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}



undefined4 __thiscall FUN_101fa6f0(undefined4 param_1,byte param_2)

{
  FUN_101fa4c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_101fa710(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  int local_4;
  
  iVar1 = FUN_10001090(0xd8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_101f9080(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0xc) + param_3,param_1);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  *(undefined1 *)(iVar1 + 0x84) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(iVar1 + 0x85) = *(undefined1 *)(param_1 + 5);
  FUN_102dafd0(iVar1 + 4,param_2);
  local_8 = FUN_10004bd0(param_2);
  local_4 = iVar1;
  FUN_101f9d00(&local_8);
  FUN_1020de80("ADDED TRACK: %s\n",param_2);
  return iVar1;
}



undefined4 __thiscall FUN_101fa7a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8 [2];
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    local_8[0] = param_2;
    iVar1 = FUN_101f8830(local_8);
  }
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 0x18))) &&
     (iVar1 <= *(int *)(param_1 + 0x2c))) {
    iVar2 = FUN_101f81a0(iVar1);
    if (iVar2 != iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iVar1 * 0x18);
    }
  }
  uVar3 = FUN_101fa710(param_2,6);
  return uVar3;
}



undefined4
FUN_101fa810(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_101fa7a0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_101f80c0(param_2);
  if (cVar1 != '\0') {
    return 0;
  }
  if ((*(int *)(iVar2 + 0xa4) == 0) ||
     (iVar2 = FUN_102da0e0(*(int *)(iVar2 + 0xa4) + 4,param_2), iVar2 != 0)) {
    FUN_101fa670(param_2,param_3,param_4,param_5);
    return 1;
  }
  return 0;
}



undefined4 FUN_101fa880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  local_80 = 0;
  _memset(local_7f,0,0x7f);
  cVar1 = FUN_101f7280(param_1,&local_80,0x80,&local_84);
  if (cVar1 != '\0') {
    iVar2 = FUN_101fa7a0(&local_80);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x88) == 0) {
        *(undefined4 *)(iVar2 + 0x88) = local_84;
      }
      cVar1 = FUN_101f8110(param_1);
      if (cVar1 == '\0') {
        FUN_101fa670(param_1,param_2,param_3,param_4);
        return 1;
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101fa940(void)

{
  if ((_DAT_105ac7ac & 1) == 0) {
    _DAT_105ac7ac = _DAT_105ac7ac | 1;
    FUN_100d4850(&DAT_105ac6f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105ac734,"baseclass",0,0,PTR_DAT_104fece8,FUN_100d47f0);
    FUN_10156870(&DAT_105ac770,"m_survivor",0xcd8,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_105ac734,2,"DT_SurvivorRescue");
  return 1;
}



undefined4 __fastcall FUN_101fa9c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  if ((*(char *)((int)param_1 + 0x11f) == '\0') ||
     (iVar5 = (**(code **)(*param_1 + 0x130))(), iVar5 != 2)) {
    return 0;
  }
  iVar5 = 0;
  if (0 < DAT_105ac7bc) {
    do {
      iVar2 = *(int *)(DAT_105ac7b0 + iVar5 * 4);
      cVar4 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
      if ((((cVar4 == '\0') && (uVar3 = *(uint *)(iVar2 + 0xcd8), uVar3 != 0xffffffff)) &&
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar1 != (undefined4 *)0x0)) && (puVar1[1] == uVar3 >> 0xc)) {
        piVar6 = (int *)*puVar1;
      }
      else {
        piVar6 = (int *)0x0;
      }
      if (piVar6 == param_1) {
        return *(undefined4 *)(DAT_105ac7b0 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_105ac7bc);
  }
  return 0;
}



undefined4 __fastcall thunk_FUN_101fa9c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  if ((*(char *)((int)param_1 + 0x11f) == '\0') ||
     (iVar5 = (**(code **)(*param_1 + 0x130))(), iVar5 != 2)) {
    return 0;
  }
  iVar5 = 0;
  if (0 < DAT_105ac7bc) {
    do {
      iVar2 = *(int *)(DAT_105ac7b0 + iVar5 * 4);
      cVar4 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
      if ((((cVar4 == '\0') && (uVar3 = *(uint *)(iVar2 + 0xcd8), uVar3 != 0xffffffff)) &&
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar1 != (undefined4 *)0x0)) && (puVar1[1] == uVar3 >> 0xc)) {
        piVar6 = (int *)*puVar1;
      }
      else {
        piVar6 = (int *)0x0;
      }
      if (piVar6 == param_1) {
        return *(undefined4 *)(DAT_105ac7b0 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_105ac7bc);
  }
  return 0;
}



void FUN_101faa70(void)

{
  int iVar1;
  
  iVar1 = FUN_101fa9c0();
  if (iVar1 == 0) {
    FUN_101d1340();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101faa88. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar1 + 4) + 4))();
  return;
}



void FUN_101faaa0(void)

{
  int iVar1;
  
  iVar1 = FUN_101fa9c0();
  if (iVar1 == 0) {
    FUN_101cfd10();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101faab8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar1 + 4) + 8))();
  return;
}



undefined4 * __fastcall FUN_101faad0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100531c0();
  *param_1 = &PTR_LAB_1042ed64;
  param_1[1] = &PTR_FUN_1042ecb4;
  param_1[2] = &PTR_LAB_1042ec7c;
  param_1[3] = &PTR_LAB_1042ec64;
  param_1[0x176] = &PTR_FUN_1042ec5c;
  param_1[0x336] = 0xffffffff;
  local_4 = param_1;
  FUN_10231af0(DAT_105ac7bc,&local_4);
  return param_1;
}



undefined4 __thiscall FUN_101fabd0(float *param_1,float param_2)

{
  if (*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] < param_2 * param_2) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101fac70(void)

{
  if ((_DAT_105af224 & 1) == 0) {
    _DAT_105af224 = _DAT_105af224 | 1;
    FUN_100d4850(&DAT_105aeae0,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_105aeb1c,"m_shoveForce",0x1b80,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_105aeb58,"m_airMovementRestricted",0x1b8c,1);
    FUN_100d4690(&DAT_105aeb94,"m_stunTimer",0x1ba8,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_101568a0(&DAT_105aebd0,"m_isInMissionStartArea",0x1b7c,1);
    FUN_101568a0(&DAT_105aec0c,"m_isCulling",0x196c,1);
    FUN_101568a0(&DAT_105aec48,"m_isRelocating",0x196d,1);
    FUN_10156870(&DAT_105aec84,"m_pushEntity",0x1c78,4,FUN_10156900);
    FUN_100d4550(&DAT_105aecc0,"m_pushDistance",0x1c7c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105aecfc,"m_ghostSpawnState",0x1970,4,0,0);
    FUN_100d4850(&DAT_105aed38,"m_ghostSpawnClockMaxDelay",0x1974,4,0,0);
    FUN_100d4850(&DAT_105aed74,"m_ghostSpawnClockCurrentDelay",0x1978,4,0,0);
    FUN_100d4550(&DAT_105aedb0,"m_flNextShoveTime",0x197c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105aedec,"m_iShovePenalty",0x1980,4,0,0);
    FUN_10156870(&DAT_105aee28,"m_dragTarget",0x1c70,4,FUN_10156900);
    FUN_100d45a0(&DAT_105aee64,"m_lineOfScrimmagePos",0x19a4,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105aeea0,"m_lineOfScrimmageAngle",0x19b0,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105aeedc,"m_rearLineOfScrimmagePos",0x19d0,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105aef18,"m_rearLineOfScrimmageAngle",0x19dc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105aef54,"m_scrimmageSphereCenter",0x1988,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105aef90,"m_scrimmageSphereInitialRadius",0x1994,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105aefcc,"m_scrimmageStartTime",0x1998,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af008,"m_survivorsLineOfScrimmageDistance",0x199c,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105af044,"m_isAutoCrouchEnabled",0x1b98,1);
    FUN_100d4690(&DAT_105af080,"m_autoCrouchTimer",0x1b9c,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d45a0(&DAT_105af0bc,"m_yardLineAngles[0]",0x1a38,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_105af0f8,5,0xc,"m_yardLineAngles",0);
    FUN_100d45a0(&DAT_105af134,"m_yardLinePos[0]",0x19fc,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_105af170,5,0xc,"m_yardLinePos",0);
    FUN_100d4690(&DAT_105af1ac,"m_noAvoidanceTimer",0x1900,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_101568a0(&DAT_105af1e8,"m_areGrenadesBanned",0x196e,1);
  }
  FUN_100d4520(&DAT_105aeb1c,0x1e,"DT_TerrorLocalPlayerExclusive");
  return 1;
}



undefined4 thunk_FUN_1005dfb0(int param_1)

{
  if (param_1 == -1) {
    param_1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return (&DAT_10540750)[param_1];
}



void FUN_101fb030(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    iVar2 = FUN_1005dfb0(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_1005df20();
      DevMsg("[STATS] ResetPerformanceStats for player \'%s\'\n",uVar3);
      *(undefined4 *)(iVar2 + 0x1810) = 0;
    }
  }
  return;
}



void FUN_101fb090(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = FUN_1026b030();
  while (iVar1 != -1) {
    iVar2 = FUN_1005dfb0();
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 0x2160) + *(int *)(iVar2 + 0x215c) + *(int *)(iVar2 + 0x2158) +
           *(int *)(iVar2 + 0x2154) + *(int *)(iVar2 + 0x2150) + *(int *)(iVar2 + 0x214c) < 1) &&
         (*(int *)(iVar2 + 0x1e04) < 1)) {
        FUN_1005df20();
        DevMsg("[STATS] SavePerformanceStats for player \'%s\' has nothing to save.\n");
      }
      else {
        fVar4 = (float10)Plat_FloatTime();
        if ((float10)5.0 <= fVar4 - (float10)*(float *)(iVar2 + 0x1810)) {
          FUN_1005df20();
          DevMsg("[STATS] SavePerformanceStats activated for player \'%s\'...\n");
          fVar4 = (float10)Plat_FloatTime();
          *(float *)(iVar2 + 0x1810) = (float)fVar4;
          DevWarning("C_TerrorPlayer::SavePerformanceStats(%d) needs incremental stat update implementation...\n"
                     ,iVar1);
        }
        else {
          fVar4 = (float10)Plat_FloatTime();
          uVar3 = FUN_1005df20((double)(fVar4 - (float10)*(float *)(iVar2 + 0x1810)));
          DevMsg("[STATS] SavePerformanceStats skipping for player \'%s\', only %f seconds elapsed...\n"
                 ,uVar3);
        }
      }
    }
    iVar1 = FUN_10171a10();
  }
  return;
}



int * FUN_101fb190(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_1026b030();
  do {
    if (iVar2 == -1) {
      return param_1;
    }
    piVar3 = (int *)FUN_1005dfb0(iVar2);
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = (**(code **)(*piVar3 + 0x3e4))(), iVar4 == 4 ||
        (iVar4 = (**(code **)(*piVar3 + 0x3e4))(), iVar4 == 5)))) {
      piVar5 = (int *)(**(code **)(*piVar3 + 1000))();
      if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x220))(), cVar1 == '\0')) {
        piVar5 = (int *)0x0;
      }
      if (piVar5 == param_1) {
        return piVar3;
      }
    }
    iVar2 = FUN_10171a10(iVar2);
  } while( true );
}



int * FUN_101fb220(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_1005dfb0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x3e4))();
    if (iVar3 == 4) {
      piVar4 = (int *)(**(code **)(*piVar2 + 1000))();
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x220))();
        if (cVar1 != '\0') {
          piVar2 = (int *)FUN_1000ea00(piVar4);
          return piVar2;
        }
      }
    }
  }
  return piVar2;
}



int * FUN_101fb280(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_1005dfb0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x3e4))();
    if ((iVar3 != 4) && (iVar3 = (**(code **)(*piVar2 + 0x3e4))(), iVar3 != 5)) {
      return piVar2;
    }
    piVar4 = (int *)(**(code **)(*piVar2 + 1000))();
    if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 != '\0')) {
      cVar1 = (**(code **)(*piVar4 + 0x220))();
      return (int *)(-(uint)(cVar1 != '\0') & (uint)piVar4);
    }
  }
  return piVar2;
}



undefined4 FUN_101fb300(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1026b030();
  while( true ) {
    if (iVar1 == -1) {
      return 0;
    }
    iVar2 = FUN_1005dfb0(iVar1);
    if (iVar2 == param_1) break;
    iVar1 = FUN_10171a10(iVar1);
  }
  return 1;
}



undefined4 FUN_101fb340(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_1026b030();
  while( true ) {
    if (iVar2 == -1) {
      return 0;
    }
    piVar3 = (int *)FUN_1005dfb0(iVar2);
    if ((((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x3e4))(), iVar4 == 4)) &&
        (piVar5 = (int *)(**(code **)(*piVar3 + 1000))(), piVar5 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar5 + 0x220))(), cVar1 != '\0')) {
      cVar1 = (**(code **)(*piVar5 + 0x220))();
      piVar3 = (int *)(-(uint)(cVar1 != '\0') & (uint)piVar5);
    }
    if (piVar3 == param_1) break;
    iVar2 = FUN_10171a10(iVar2);
  }
  return 1;
}



void __fastcall FUN_101fb410(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_1005dfa0();
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x484))();
  }
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 == '\0') {
    if (iVar3 == 0) goto LAB_101fb452;
    FUN_1026df80();
  }
  if (iVar3 != 0) {
    FUN_10263660();
  }
LAB_101fb452:
  FUN_101d0c40();
  return;
}



undefined1 * FUN_101fb460(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  
  cVar1 = FUN_1016d6e0();
  if (cVar1 == '\0') {
    puVar2 = (undefined1 *)FUN_100194f0(param_1,param_2);
    return puVar2;
  }
  return &DAT_103b65cf;
}



void __thiscall FUN_101fb530(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101fb570(void)

{
  _DAT_105ac814 = 0;
  DAT_105ac7e0 = 0;
  _DAT_105ac818 = 0;
  DAT_105ac7e4 = 0;
  DAT_105ac7e8 = 0;
  _DAT_105ac81c = 0;
  DAT_105ac7ec = 0;
  DAT_105ac7f0 = 0;
  DAT_105ac7f4 = 0;
  DAT_105ac7f8 = 0;
  _DAT_105ac7fc = 0;
  _DAT_105ac800 = 0;
  _DAT_105ac804 = 0;
  _DAT_105ac810 = *(undefined4 *)PTR_DAT_10503500;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101fb5d0(void)

{
  DAT_105ac7e0 = 0;
  DAT_105ac7e4 = 0;
  DAT_105ac7e8 = 0;
  DAT_105ac7ec = 0;
  DAT_105ac7f0 = 0;
  DAT_105ac7f4 = 0;
  DAT_105ac7f8 = 0;
  _DAT_105ac7fc = 0;
  _DAT_105ac800 = 0;
  _DAT_105ac804 = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101fb610(undefined4 param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 uVar3;
  float *pfVar4;
  
  fVar1 = *(float *)PTR_DAT_10503500 - _DAT_105ac810;
  _DAT_105ac810 = *(float *)PTR_DAT_10503500;
  if ((fVar1 <= 0.0) || (1.0 <= fVar1)) {
    if (fVar1 != 0.0) {
      FUN_101fb570(param_1);
    }
    return 0;
  }
  _DAT_105ac804 = 1.0 / fVar1;
  bVar2 = false;
  pfVar4 = (float *)&DAT_105ac7e4;
  do {
    pfVar4[-1] = *pfVar4;
    if (*pfVar4 <= 0.0) {
      bVar2 = true;
    }
    *pfVar4 = pfVar4[1];
    if (pfVar4[1] <= 0.0) {
      bVar2 = true;
    }
    pfVar4[1] = pfVar4[2];
    if (pfVar4[2] <= 0.0) {
      bVar2 = true;
    }
    pfVar4 = pfVar4 + 3;
  } while ((int)pfVar4 < 0x105ac808);
  if (bVar2) {
    uVar3 = FUN_10362b70();
    return uVar3;
  }
  uVar3 = FUN_10362b70();
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_101fb6f0(void)

{
  char cVar1;
  int iVar2;
  
  if ((_DAT_105af234 & 1) != 0) {
    return DAT_105af230;
  }
  _DAT_105af234 = _DAT_105af234 | 1;
  if ((_DAT_105af22c & 1) == 0) {
    _DAT_105af22c = _DAT_105af22c | 1;
    if (*(int **)(PTR_DAT_105034fc + 8) == (int *)0x0) {
      DAT_105af228 = 0;
      DAT_105af230 = 0;
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 8))();
    DAT_105af228 = iVar2 == 2;
  }
  if ((DAT_105af228 == '\0') || (cVar1 = FUN_102e4640(), cVar1 != '\0')) {
    DAT_105af230 = 0;
    return 0;
  }
  DAT_105af230 = 1;
  return 1;
}



void __thiscall
FUN_101fb770(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  int iVar10;
  
  iVar10 = (**(code **)(*param_1 + 0x130))();
  if (iVar10 == 2) {
    fVar1 = (float)param_1[0x63b];
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = (float)param_1[0x639];
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    fVar7 = (float)param_1[0x63a];
    fVar8 = param_4[1];
    fVar9 = param_4[2];
    *param_5 = *param_4 * fVar7 + *param_3 * fVar4 + *param_2 * fVar1;
    param_5[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
    param_5[2] = fVar7 * fVar9 + fVar6 * fVar4 + fVar3 * fVar1;
    return;
  }
  FUN_100d72d0(param_2,param_3,param_4,param_5);
  return;
}



void __fastcall FUN_101fb820(int param_1)

{
  if ((0.0 < *(float *)(param_1 + 0x1c84)) &&
     (*(float *)(param_1 + 0x1c84) -
      (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x1c88)) *
      *(float *)(DAT_105bd8b4 + 0x2c) <= 0.0)) {
    return;
  }
  return;
}



void __fastcall FUN_101fb860(int *param_1)

{
  float fVar1;
  
  fVar1 = (float)param_1[0x721];
  if ((0.0 < fVar1) &&
     (fVar1 = fVar1 - (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x722]) *
                      *(float *)(DAT_105bd8b4 + 0x2c), fVar1 <= 0.0)) {
    fVar1 = 0.0;
  }
  (**(code **)(*param_1 + 0x1c4))(fVar1);
  FUN_10362b70();
  return;
}



void FUN_101fb8d0(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_1034cd90(*param_1);
  *param_1 = (float)fVar1;
  fVar1 = (float10)FUN_1034cd90(param_1[1]);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)FUN_1034cd90(param_1[2]);
  param_1[2] = (float)fVar1;
  return;
}



void FUN_101fb910(int param_1)

{
  (**(code **)(*DAT_1054ca0c + 0x4c))(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  (**(code **)(*DAT_1054ca0c + 0x50))(param_1);
  return;
}



void __thiscall
FUN_101fb950(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 unaff_EBP;
  
  cVar1 = (**(code **)(*param_1 + 0x380))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x576] + 0x28))(param_2,param_3,param_4,param_5);
    FUN_101d1200(unaff_EBP,param_3,param_4,param_5);
  }
  return;
}



undefined4 __fastcall FUN_101fb9a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return CONCAT31((int3)((uint)(iVar1 * 3) >> 8),*(undefined1 *)(param_1 + 0x2434 + iVar1 * 0x18));
}



undefined4 __fastcall FUN_101fb9c0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar1 = *(int *)(param_1 + 0x18ac + iVar1 * 4);
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == *(int *)(PTR_DAT_10503500 + 4));
}



float10 __fastcall FUN_101fba70(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_1016d6e0();
  if (cVar1 == '\0') {
    return (float10)*(float *)(param_1 + 0x1c98);
  }
  return (float10)0;
}



void FUN_101fba90(int param_1)

{
  if ((*(int *)(param_1 + 0x918) == 0) || (*(int *)(param_1 + 0x918) == 3)) {
                    // WARNING: Could not recover jumptable at 0x101fbacb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_1054ca0c + 0x1c))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101fbab6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1054ca0c + 0x1c))();
  return;
}



float10 __fastcall FUN_101fbb20(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if (DAT_10548328 == 0) {
    return (float10)0;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  fVar2 = (float10)FUN_10208ed0(uVar1);
  return fVar2;
}



undefined4 __fastcall FUN_101fbb50(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x2368);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_101fbb90(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c44);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __fastcall FUN_101fbbd0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar5 = (float *)FUN_1005f060();
  pfVar6 = (float *)(**(code **)(*param_1 + 0x248))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar6[1];
  fVar3 = pfVar5[2];
  fVar4 = pfVar6[2];
  param_1[0x6fd] = (int)(*pfVar5 + *pfVar6);
  param_1[0x6fe] = (int)(fVar1 + fVar2);
  param_1[0x6ff] = (int)(fVar3 + fVar4);
  return;
}



uint __fastcall FUN_101fbc10(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1c64);
  uVar3 = uVar2;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (uVar3 = uVar2 >> 0xc, piVar1[1] != uVar3)) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((uint3)(uVar2 >> 0x14),*piVar1 != 0);
}



undefined4 __fastcall FUN_101fbc50(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c78);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __fastcall FUN_101fbd30(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x130))();
    if ((iVar2 == 2) && ((float)param_1[0x908] != 0.0)) {
      cVar1 = FUN_101fb340(param_1);
      if (cVar1 != '\0') {
        uVar3 = FUN_1005e220();
        FUN_10126f40("smoker_screen_effect",2,param_1,0xffffffff,0,uVar3);
      }
    }
  }
  param_1[0x908] = 0;
  return;
}



void __fastcall FUN_101fbd90(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x130))();
    if ((iVar2 == 3) && ((float)param_1[0x907] != 0.0)) {
      cVar1 = FUN_1005e020(param_1);
      if (cVar1 != '\0') {
        uVar3 = FUN_1005e220();
        FUN_10126f40("screen_bashed",2,param_1,0xffffffff,0,uVar3);
      }
    }
  }
  param_1[0x907] = 0;
  return;
}



undefined4 * __thiscall FUN_101fbe40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



uint __fastcall FUN_101fbe90(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xb4) >> 5;
  if ((uVar2 & 1) != 0) {
LAB_101fbecb:
    return uVar2 & 0xffffff00;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x380))();
  if (cVar1 != '\0') {
    uVar2 = FUN_1005dfb0(0xffffffff);
    if (uVar2 != param_1 - 4U) goto LAB_101fbecb;
  }
  uVar2 = FUN_101d1100();
  return uVar2;
}



void __fastcall FUN_101fbed0(int param_1)

{
  if (*(int *)(param_1 + 0x24e4) != 0) {
    FUN_101284d0(*(int *)(param_1 + 0x24e4));
    *(undefined4 *)(param_1 + 0x24e4) = 0;
  }
  if (*(int *)(param_1 + 0x24e8) != 0) {
    FUN_101284d0(*(int *)(param_1 + 0x24e8));
    *(undefined4 *)(param_1 + 0x24e8) = 0;
  }
  return;
}



undefined4 __thiscall FUN_101fbf20(int *param_1,char param_2)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x550))();
    if ((cVar1 != '\0') && (((uint)param_1[0x2e] >> 2 & 1) == 0)) {
      FUN_10019360(4);
      if (param_2 != '\0') {
        cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
        if (cVar1 != '\0') {
          FUN_1015e900("Player.FlashlightOn",0,0);
        }
      }
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_101fbf90(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x10fc) == 100) {
    if ((*(uint *)(param_1 + 0xb8) >> 2 & 1) == 0) {
      FUN_101fbf20(1);
    }
    else {
      *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xfffffffb;
      if (*(char *)(param_1 + 0x11f) == '\0') {
        cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
        if (cVar1 != '\0') {
          FUN_1015e900("Player.FlashlightOff",0,0);
          return;
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101fbff0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puStack_7c;
  char *pcStack_78;
  undefined1 auStack_6a [6];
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
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  iVar6 = (**(code **)(*param_1 + 0x130))();
  if (iVar6 == 2) {
    pcStack_78 = (char *)0x101fc00f;
    cVar5 = FUN_1005e020();
    if ((((cVar5 == '\0') && (*(char *)((int)param_1 + 0x11f) == '\0')) &&
        (((uint)param_1[0x2e] >> 2 & 1) != 0)) &&
       (((cVar5 = FUN_1015d010(), cVar5 == '\0' && ((char)param_1[0x894] == '\0')) &&
        (*(int *)(DAT_105ae7e4 + 0x30) != 0)))) {
      if (param_1[0x93b] == 0) {
        pcStack_78 = (char *)0x101fc081;
        iVar6 = (**(code **)(*DAT_1054ca14 + 0x14))();
        param_1[0x93b] = iVar6;
      }
      pcStack_78 = (char *)0x101fc091;
      uVar7 = (**(code **)(*param_1 + 0x14))();
      *(undefined4 *)(param_1[0x93b] + 0x40) = uVar7;
      pcStack_78 = "survivor_light";
      puStack_7c = (undefined1 *)0x101fc0af;
      uVar7 = (**(code **)(param_1[1] + 0x80))();
      puStack_7c = auStack_10;
      cVar5 = (**(code **)(param_1[1] + 0x88))(uVar7,&fStack_28);
      if (cVar5 == '\0') {
        return;
      }
      FUN_1034ac50(auStack_1c,&fStack_64,&fStack_58,&fStack_40);
      fVar1 = *(float *)(DAT_105ae6c4 + 0x2c);
      fVar2 = *(float *)(DAT_105ae67c + 0x2c);
      fStack_44 = *(float *)(DAT_105ae634 + 0x2c);
      iVar6 = param_1[0x93b];
      fStack_4c = fStack_64 * fStack_44;
      fStack_48 = fStack_60 * fStack_44;
      fStack_44 = fStack_44 * fStack_5c;
      fStack_28 = fStack_4c + fStack_34;
      fStack_24 = fStack_30 + fStack_48;
      fVar4 = fStack_28 + fStack_58 * fVar2 + fStack_40 * fVar1;
      fVar3 = fStack_24 + fStack_54 * fVar2 + fStack_3c * fVar1;
      fVar2 = fStack_2c + fStack_44 + fStack_50 * fVar2 + fStack_38 * fVar1;
      *(float *)(iVar6 + 4) = fVar4;
      *(float *)(iVar6 + 8) = fVar3;
      *(float *)(iVar6 + 0xc) = fVar2;
      *(undefined4 *)(param_1[0x93b] + 0x10) = *(undefined4 *)(DAT_105ae754 + 0x2c);
      *(undefined4 *)(param_1[0x93b] + 0x1c) = 0;
      fVar1 = *(float *)(DAT_105ae874 + 0x2c);
      puStack_7c = (undefined1 *)(fStack_64 * fVar1 + fStack_58);
      pcStack_78 = (char *)(fStack_60 * fVar1 + fStack_54);
      fVar1 = fStack_5c * fVar1 + fStack_50;
      FUN_1034a2e0(&puStack_7c);
      iVar6 = param_1[0x93b];
      *(undefined1 **)(iVar6 + 0x2c) = puStack_7c;
      *(char **)(iVar6 + 0x30) = pcStack_78;
      *(float *)(iVar6 + 0x34) = fVar1;
      *(undefined4 *)(param_1[0x93b] + 0x3c) = *(undefined4 *)(DAT_105ae82c + 0x2c);
      *(undefined4 *)(param_1[0x93b] + 0x38) = *(undefined4 *)(param_1[0x93b] + 0x3c);
      if (*(int *)(DAT_105ae79c + 0x30) != 0) {
        FUN_100ca660(auStack_6a + -6,auStack_1c,0x41200000,1,0);
        fStack_28 = (float)puStack_7c * 10.0 + fVar4;
        fStack_24 = (float)pcStack_78 * 10.0 + fVar3;
        fStack_20 = fVar1 * 10.0 + fVar2;
        FUN_100c9cd0(auStack_6a + -6,&fStack_28,0xff,0xff,0,1,0);
      }
      *(float *)(param_1[0x93b] + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 1e+06;
      *(undefined1 *)(param_1[0x93b] + 0x14) = 0xff;
      *(undefined1 *)(param_1[0x93b] + 0x15) = 0xc0;
      *(undefined1 *)(param_1[0x93b] + 0x16) = 0x40;
      *(undefined1 *)(param_1[0x93b] + 0x17) = *(undefined1 *)(DAT_105ae70c + 0x30);
      return;
    }
  }
  if (param_1[0x93b] != 0) {
    *(undefined1 *)(param_1[0x93b] + 0x14) = 0;
    *(undefined1 *)(param_1[0x93b] + 0x15) = 0;
    *(undefined1 *)(param_1[0x93b] + 0x16) = 0;
    *(undefined1 *)(param_1[0x93b] + 0x17) = 1;
    *(undefined4 *)(param_1[0x93b] + 0x18) = 0xbf800000;
    *(undefined4 *)(param_1[0x93b] + 0x10) = 0;
  }
  return;
}



uint __thiscall FUN_101fc370(int *param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    in_EAX = (**(code **)(param_2[2] + 0x20))();
    if ((char)in_EAX == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x220))();
      if (cVar1 != '\0') {
        cVar1 = FUN_1015d070();
        if (cVar1 != '\0') {
          iVar2 = (**(code **)(*param_2 + 0x130))();
          if (iVar2 == 2) {
            in_EAX = 0;
            if (*(char *)((int)param_1 + 0x11f) != '\0') goto LAB_101fc45c;
            in_EAX = (**(code **)(*param_1 + 0x130))();
            if (in_EAX != 2) goto LAB_101fc45c;
          }
        }
      }
      cVar1 = (**(code **)(*param_2 + 0x220))();
      if (cVar1 != '\0') {
        uVar3 = (**(code **)(*param_2 + 0x130))();
        in_EAX = (**(code **)(*param_1 + 0x130))();
        if (uVar3 != in_EAX) goto LAB_101fc45c;
      }
      in_EAX = (**(code **)(*param_2 + 0xdc))();
      if ((param_3 & 0x1000) != 0) {
        return in_EAX >> 0xc & 1;
      }
      if (((in_EAX & 0xf0) != 0) && (in_EAX = in_EAX & param_3, in_EAX == param_3)) {
        iVar2 = (**(code **)(*param_2 + 0x240))();
        if (iVar2 != 0) {
          in_EAX = FUN_10016070();
          if (in_EAX != 0) goto LAB_101fc45c;
        }
        return 1;
      }
    }
  }
LAB_101fc45c:
  return in_EAX & 0xffffff00;
}



undefined4 __fastcall FUN_101fc480(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1968);
}



undefined4 __thiscall FUN_101fc490(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if ((iVar1 == 3) && (param_2 == param_1[0x659])) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_101fc4c0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1ba4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



float * FUN_101fc760(float *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float *pfStack_50;
  float fStack_48;
  float *pfStack_44;
  float fStack_40;
  float *pfStack_38;
  float fStack_34;
  float fStack_30;
  float afStack_24 [3];
  float fStack_18;
  undefined1 auStack_14 [12];
  float *pfStack_8;
  
  if (param_2 != (int *)0x0) {
    pfStack_50 = (float *)0x101fc77c;
    cVar2 = (**(code **)(*param_2 + 0x220))();
    if (cVar2 != '\0') {
      pfStack_50 = afStack_24;
      (**(code **)(param_2[1] + 0x44))(&fStack_18);
      pfStack_38 = (float *)(**(code **)(*param_2 + 0x2c))();
      pfStack_38 = (float *)*pfStack_38;
      iVar3 = (**(code **)(*param_2 + 0x2c))();
      fStack_34 = *(float *)(iVar3 + 4);
      iVar3 = (**(code **)(*param_2 + 0x2c))();
      fStack_30 = (afStack_24[0] - fStack_18) * 0.7 + *(float *)(iVar3 + 8);
      FUN_100466d0(0);
      cVar2 = FUN_10034ac0("forward",&pfStack_50,auStack_14);
      if ((cVar2 == '\0') || (*(int *)(DAT_105ac84c + 0x30) == 0)) {
        pfVar4 = (float *)(**(code **)(*param_2 + 0x2c))();
        pfStack_50 = (float *)*pfVar4;
        fStack_40 = pfVar4[1];
        fVar1 = pfVar4[2];
        iVar3 = (**(code **)(*param_2 + 0x25c))();
        fStack_48 = *(float *)(iVar3 + 8) + fVar1;
        iVar3 = (**(code **)(*param_2 + 0x130))();
        if ((iVar3 != 2) || (param_2[0x658] != 2)) {
          iVar3 = (**(code **)(*param_2 + 0x130))();
          if ((iVar3 != 3) || (param_2[0x659] != 5)) goto LAB_101fc89b;
        }
        fStack_48 = fStack_48 + 5.0;
      }
      else {
        pfStack_50 = (float *)(**(code **)(*param_2 + 0x2c))();
        pfStack_50 = (float *)*pfStack_50;
        iVar3 = (**(code **)(*param_2 + 0x2c))();
        fStack_40 = *(float *)(iVar3 + 4);
      }
LAB_101fc89b:
      FUN_10046710();
      fVar5 = (float10)*(float *)(DAT_1054086c + 0x2c);
      if ((*(char *)((int)param_2 + 0x1b8f) != '\0') ||
         (fVar5 < (float10)*(float *)(DAT_105adfec + 0x2c))) {
        pfStack_44 = pfStack_50;
      }
      else if (fVar5 <= (float10)*(float *)(DAT_105ae034 + 0x2c)) {
        fVar5 = (float10)fcos(((fVar5 - (float10)*(float *)(DAT_105adfec + 0x2c)) /
                              ((float10)*(float *)(DAT_105ae034 + 0x2c) -
                              (float10)*(float *)(DAT_105adfec + 0x2c))) * (float10)1.57);
        pfStack_44 = (float *)(float)(((float10)(float)pfStack_38 - (float10)(float)pfStack_50) *
                                      ((float10)1 - fVar5) + (float10)(float)pfStack_50);
        fStack_40 = (float)((float10)fStack_40 +
                           ((float10)fStack_34 - (float10)fStack_40) * ((float10)1 - fVar5));
      }
      else {
        pfStack_44 = pfStack_38;
        fStack_40 = fStack_34;
      }
      pfVar4 = (float *)(**(code **)(*param_2 + 0xa8))(&pfStack_38);
      *pfStack_8 = fStack_48 - *pfVar4;
      pfStack_8[1] = (float)pfStack_44 - pfVar4[1];
      pfStack_8[2] = fStack_40 - pfVar4[2];
      return pfStack_8;
    }
  }
  pfStack_50 = (float *)0x101fc9a5;
  pfVar4 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
  *param_1 = *pfVar4;
  fVar1 = pfVar4[2];
  param_1[1] = pfVar4[1];
  param_1[2] = fVar1;
  return param_1;
}



void __thiscall FUN_101fca20(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar5;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_105aea6c + 0x30) == 0) goto LAB_101fcc3e;
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if ((iVar2 == 4) && (piVar3 = (int *)(**(code **)(*param_1 + 1000))(), piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar3 + 0x220))();
    if (cVar1 == '\0') goto LAB_101fca67;
  }
  else {
LAB_101fca67:
    piVar3 = param_1;
  }
  if (piVar3[0x8b4] != *(int *)(PTR_DAT_10503500 + 4)) {
    piVar3[0x8b2] = (int)(*(float *)(PTR_DAT_10503500 + 0x10) + (float)piVar3[0x8b2]);
    piVar3[0x8b4] = *(int *)(PTR_DAT_10503500 + 4);
  }
  iVar2 = FUN_10136bf0();
  if ((((iVar2 != 0) && ((float)param_1[0x8b3] != *(float *)(PTR_DAT_10503500 + 0xc))) &&
      (0.0 < *(float *)(PTR_DAT_10503500 + 0x10))) && (*(char *)((int)piVar3 + 0x1b8f) == '\0')) {
    param_1[0x8b3] = *(int *)(PTR_DAT_10503500 + 0xc);
    FUN_1004eda0(&fStack_c);
    uStack_4 = 0;
    fStack_14 = *(float *)(DAT_105ae9dc + 0x2c);
    cVar1 = (**(code **)(*param_1 + 0x4d4))();
    if (cVar1 != '\0') {
      fStack_14 = *(float *)(DAT_105aea24 + 0x2c);
    }
    fVar4 = (float10)(float)piVar3[0x8b2];
    fVar5 = (float10)1;
    iVar2 = FUN_10362b70();
    fVar5 = (fVar5 - (float10)iVar2 * fVar4) * extraout_ST0;
    if ((float10)*(float *)(DAT_105ae994 + 0x2c) <= fVar5) {
      fVar5 = ((fVar5 - (float10)*(float *)(DAT_105ae994 + 0x2c)) * (float10)3.141592653589793) /
              (extraout_ST1 - (float10)*(float *)(DAT_105ae994 + 0x2c)) + (float10)3.141592653589793
      ;
    }
    else {
      fVar5 = (fVar5 * (float10)3.141592653589793) / (float10)*(float *)(DAT_105ae994 + 0x2c);
    }
    fVar5 = (float10)fsin(fVar5);
    fVar4 = (fVar5 * (float10)0.7 + (float10)0.3) *
            SQRT((float10)fStack_c * (float10)fStack_c + (float10)fStack_8 * (float10)fStack_8) *
            (float10)fStack_14;
    param_1[0x8b1] = (int)(float)fVar4;
    fVar5 = (float10)4.0;
    if (fVar4 < fVar5) {
      fVar5 = fVar4;
    }
    param_1[0x8b1] = (int)(float)fVar5;
    fVar4 = (float10)-7.0;
    if (fVar5 <= fVar4) {
      param_1[0x8b1] = (int)(float)fVar4;
      *(float *)(param_2 + 8) = (float)(fVar4 + (float10)*(float *)(param_2 + 8));
      return;
    }
    param_1[0x8b1] = (int)(float)fVar5;
    *(float *)(param_2 + 8) = (float)(fVar5 + (float10)*(float *)(param_2 + 8));
    return;
  }
  *(float *)(param_2 + 8) = (float)param_1[0x8b1] + *(float *)(param_2 + 8);
LAB_101fcc3e:
  return;
}



void __thiscall
FUN_101fcc50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
LAB_101fccaf:
    uVar5 = param_3;
    uVar4 = (**(code **)(*param_1 + 0x2c))(param_3);
    FUN_1020fb70(auStack_18,uVar4,uVar5);
    iVar2 = (**(code **)(*param_1 + 0x25c))();
    uStack_10 = *(undefined4 *)(iVar2 + 8);
LAB_101fccd9:
    FUN_10019ad0(auStack_18);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x3e4))();
    if (iVar2 != 4) goto LAB_101fccaf;
    piVar3 = (int *)(**(code **)(*param_1 + 1000))();
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x220))();
      if (cVar1 == '\0') goto LAB_101fcce5;
      uVar5 = param_3;
      uVar4 = (**(code **)(*piVar3 + 0x2c))(param_3);
      FUN_1020fb70(auStack_18,uVar4,uVar5);
      goto LAB_101fccd9;
    }
  }
LAB_101fcce5:
  FUN_1001f3c0(param_2,param_3,param_4,param_5,param_6);
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x3e4))();
    if (iVar2 != 4) goto LAB_101fcd25;
  }
  FUN_101fca20(param_2,param_6);
LAB_101fcd25:
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    param_1[0x8a5] = -1;
    iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x554))(param_2,param_3);
    }
  }
  FUN_1034ac10(param_3,auStack_c);
  FUN_1034a2e0(auStack_c);
  return;
}



void __fastcall FUN_101fcdd0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  
  uVar2 = *(uint *)(param_1 + 0x2398);
  if (uVar2 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x2394) = 0;
    return;
  }
  piVar4 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
  if (((piVar4 != (int *)0x0) && (piVar4[1] == uVar2 >> 0xc)) && (*piVar4 != 0)) {
    cVar3 = FUN_1005e020(param_1);
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(param_1 + 0x2398);
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)*puVar1;
      }
      (**(code **)(*piVar4 + 0x288))();
      FUN_10046820(1);
    }
    *(undefined4 *)(param_1 + 0x2398) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2394) = 0;
  return;
}



void __fastcall FUN_101fd2b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_101fcdd0();
  if (*(int *)(DAT_105ac924 + 0x30) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x23ac);
    iVar1 = 3;
    do {
      FUN_10051070(puVar2[-3],0);
      FUN_10051070(*puVar2,0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_10051070(*(undefined4 *)(param_1 + 0x23b8),0x3f800000);
  *(undefined4 *)(param_1 + 0x23f8) = 0;
  return;
}



int * FUN_101fd320(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_10548328 == 0) {
    return (int *)0x0;
  }
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar4);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar4), cVar1 != '\0')) &&
         (((cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0' &&
           (iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 == 2)) && (piVar2[0x658] == param_1))))
      {
        return piVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return (int *)0x0;
}



undefined2 * __fastcall FUN_101fd3c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if ((iVar2 != 2) || (*(char *)((int)param_1 + 0x11f) != '\0')) {
    return &DAT_103c6910;
  }
  piVar3 = (int *)FUN_101fb220(0xffffffff);
  if (((((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 0x130))(), iVar2 != 2)) ||
       (param_1 == piVar3)) ||
      ((cVar1 = FUN_102356f0(0,1), cVar1 != '\0' || (cVar1 = FUN_101fbc10(), cVar1 != '\0')))) ||
     (piVar3 = (int *)FUN_10012b90(), piVar3 == param_1)) {
    return &DAT_103c6910;
  }
  cVar1 = FUN_1015d050();
  if ((cVar1 != '\0') && ((char)param_1[0x894] != '\0')) {
    puVar4 = (undefined2 *)FUN_100a8d30(&DAT_103fb420,"L4D_Use_LedgeHang",0,0,0);
    return puVar4;
  }
  piVar3 = (int *)FUN_1005dfa0();
  if (piVar3 == (int *)0x0) goto switchD_101fd4ad_caseD_7;
  uVar5 = (**(code **)(*piVar3 + 0x5a8))();
  switch(uVar5) {
  case 1:
    cVar1 = (**(code **)(*piVar3 + 0x5f4))();
    if (cVar1 == '\0') goto switchD_101fd4ad_caseD_7;
    piVar6 = (int *)FUN_1005dfa0();
    if (piVar6 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar6 + 0x5f4))();
      if (cVar1 != '\0') goto switchD_101fd4ad_caseD_7;
      iVar2 = (**(code **)(*piVar6 + 0x5a8))();
      if (iVar2 == 1) break;
    }
    if ((*(byte *)(param_1 + 0x57d) & 0xc0) != 0) {
      return &DAT_103c6910;
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    if (DAT_10548328 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_10208ca0(uVar5);
      if (iVar2 != 0) {
        return &DAT_103c6910;
      }
    }
    break;
  default:
    goto switchD_101fd4ad_caseD_7;
  case 8:
    if (DAT_10548328 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_10208cc0(uVar5);
      bVar7 = iVar2 == 8;
LAB_101fd55e:
      if (bVar7) goto switchD_101fd4ad_caseD_7;
    }
    break;
  case 9:
  case 10:
    if (DAT_10548328 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_10208cb0(uVar5);
      if (iVar2 != 0) goto switchD_101fd4ad_caseD_7;
    }
    break;
  case 0xc:
    if (DAT_10548328 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_10208cd0(uVar5);
      bVar7 = iVar2 == 0xc;
      goto LAB_101fd55e;
    }
  }
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x58))(&DAT_1042fb58);
  if (iVar2 != 0) {
    uVar5 = (**(code **)(*piVar3 + 0x5a8))(1,0,0);
    uVar5 = FUN_101ce8a0(uVar5);
    puVar4 = (undefined2 *)FUN_100a8d30(&DAT_1042fb58,"L4D_Use_GiveItem",uVar5);
    return puVar4;
  }
switchD_101fd4ad_caseD_7:
  return &DAT_103c6910;
}



void __fastcall FUN_101fd650(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 8)) {
    fVar1 = (float10)FUN_100d51e0();
    fVar1 = ((float10)*(float *)(param_1 + 8) - fVar1) / (float10)*(float *)(param_1 + 4);
    if ((fVar1 < (float10)0) || ((float10)1 < fVar1)) {
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_101fd690(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x11fc);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_101fd6d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float10 fVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1c48);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && ((*piVar1 != 0 && (*(char *)(param_1 + 0x1c60) == '\0')))) {
    fVar3 = (float10)FUN_100d51e0();
    if ((float10)1.0 < fVar3 - (float10)*(float *)(param_1 + 0x1c50)) {
      return 1;
    }
  }
  return 0;
}



bool __thiscall FUN_101fd740(int param_1,int param_2)

{
  return (1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x24f0 + (param_2 >> 5) * 4)) != 0;
}



void __thiscall FUN_101fd830(int param_1,int param_2,undefined4 param_3,float param_4)

{
  undefined4 *puVar1;
  
  if (param_2 - 1U < 9) {
    FUN_10043ea0(10);
    puVar1 = (undefined4 *)FUN_10042440(param_2);
    FUN_10042220(param_3);
    *puVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    if ((int)puVar1[3] < 1) {
      FUN_10042280(0);
      FUN_10041fe0(0xf);
      return;
    }
    FUN_10042280(0x3f800000);
    FUN_10041fe0(param_2);
    if (0.0 < param_4) {
      FUN_10042250(0);
      *(undefined4 *)(param_1 + 0x918 + param_2 * 4) = 0xbc23d70a;
      return;
    }
  }
  return;
}



bool __fastcall FUN_101fd8e0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if (iVar2 == 2) {
    return false;
  }
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if ((iVar2 == 3) && (param_1[0x659] == 5)) {
    return true;
  }
  cVar1 = FUN_1016d6e0();
  return cVar1 == '\0';
}



undefined4 __fastcall FUN_101fd930(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  iVar3 = FUN_10191a30();
  if ((*(uint *)(iVar3 + 0x10 + (iVar2 + -1 >> 5) * 4) & 1 << ((byte)(iVar2 + -1) & 0x1f)) != 0) {
    cVar1 = FUN_1005e020(param_1);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_101fd980(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24a4);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x58) != 0);
}



void __fastcall FUN_101fd9a0(int param_1)

{
  int iVar1;
  undefined1 auStackY_8c [128];
  
  iVar1 = *(int *)(param_1 + 0x24a4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x58) != 0)) {
    (**(code **)(*(int *)(iVar1 + 8) + 0x24))(1,auStackY_8c + 0x8b,CONCAT13(0xff,(int3)param_1));
  }
  return;
}



int * __fastcall FUN_101fd9d0(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float local_4c4;
  float local_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  undefined1 auStack_474 [12];
  undefined1 auStack_468 [12];
  undefined1 auStack_45c [12];
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  int local_408;
  
  FUN_1001e3f0(&local_4a4,&local_4d0,0,0);
  local_4c4 = 0.9;
  local_4dc = local_4a4;
  local_4d8 = local_4a0;
  local_4d4 = local_49c;
  local_4c0 = *(float *)(DAT_105ada94 + 0x2c);
  piVar5 = (int *)0x0;
  FUN_100a92a0(&local_4dc,local_4c0,0,0x80);
  piVar3 = (int *)FUN_100a8840();
  while (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x3d8))(piVar3,0x1000);
    if (cVar2 != '\0') {
      FUN_100c48b0(piVar3 + 0x7f,piVar3 + 0x82,auStack_468,auStack_474);
      fStack_48c = local_4d0 * local_4c0;
      fStack_488 = fStack_4cc * local_4c0;
      fStack_484 = local_4c0 * fStack_4c8;
      cVar2 = FUN_100c6d30(&local_4dc,&fStack_48c,auStack_468,auStack_474,0x3f800000,auStack_45c,0);
      if (cVar2 == '\0') {
        fStack_498 = local_4dc + local_4d0 * local_4c0 * 0.5;
        fStack_494 = local_4d8 + fStack_4cc * local_4c0 * 0.5;
        fStack_490 = fStack_4c8 * local_4c0 * 0.5 + local_4d4;
        uVar4 = (**(code **)(*piVar3 + 0x110))(&local_4dc,&fStack_498,&uStack_4b0,0);
        FUN_1034cba0(uVar4);
      }
      else {
        uStack_4b0 = uStack_450;
        uStack_4ac = uStack_44c;
        uStack_4a8 = uStack_448;
      }
      FUN_100c4a10(&uStack_4b0,&fStack_480);
      fStack_4bc = fStack_480 - local_4dc;
      fStack_4b8 = fStack_47c - local_4d8;
      fStack_4b4 = fStack_478 - local_4d4;
      FUN_1034a2e0(&fStack_4bc);
      fVar1 = fStack_4b8 * fStack_4cc + fStack_4b4 * fStack_4c8 + fStack_4bc * local_4d0;
      if (local_4c4 < fVar1) {
        piVar5 = piVar3;
        local_4c4 = fVar1;
      }
    }
    local_408 = local_408 + 1;
    piVar3 = (int *)FUN_100a8840();
  }
  return piVar5;
}



float10 __fastcall FUN_101fdc20(int param_1)

{
  char cVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  cVar1 = FUN_1021c260();
  if ((cVar1 == '\0') && (*(int *)(DAT_105acd5c + 0x30) != 0)) {
    return (float10)*(float *)(DAT_105acd5c + 0x2c);
  }
  fVar2 = (float10)FUN_100d51e0();
  if (fVar2 <= (float10)*(float *)(param_1 + 0x1ca4)) {
    return (float10)255.0;
  }
  fVar3 = (float10)*(float *)(param_1 + 0x1c90);
  fVar2 = (float10)0;
  fVar4 = fVar3;
  if (fVar3 <= fVar2) {
LAB_101fdcb5:
    fVar3 = fVar4;
  }
  else {
    fVar4 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 0x1c94);
    if ((float10)*(float *)(DAT_105b32c4 + 0x2c) < fVar4) {
      fVar3 = fVar3 - (fVar4 - (float10)*(float *)(DAT_105b32c4 + 0x2c)) *
                      (float10)*(float *)(DAT_105b330c + 0x2c);
      fVar4 = fVar2;
      if (fVar3 < fVar2) goto LAB_101fdcb5;
    }
    if (fVar2 < fVar3) {
      return (fVar3 / (float10)*(float *)(param_1 + 0x1c90)) * (float10)255.0;
    }
  }
  return fVar3;
}



undefined1 __thiscall FUN_101fdce0(int *param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float afStack_10 [4];
  
  uVar5 = FUN_101cfe60(param_2,param_3);
  uVar11 = param_1[0x8db];
  if (((((uVar11 != 0xffffffff) &&
        (piVar8 = (int *)(PTR_DAT_10503b80 + (uVar11 & 0xfff) * 0x10 + 4), piVar8 != (int *)0x0)) &&
       (piVar8[1] == uVar11 >> 0xc)) && (*piVar8 != 0)) ||
     (((uVar11 = param_1[0x8da], uVar11 != 0xffffffff &&
       (piVar8 = (int *)(PTR_DAT_10503b80 + (uVar11 & 0xfff) * 0x10 + 4), piVar8 != (int *)0x0)) &&
      ((piVar8[1] == uVar11 >> 0xc && (*piVar8 != 0)))))) {
    puVar1 = (undefined4 *)(param_3 + 0xc);
    uVar10 = 0x41a00000;
    if (20.0 <= *(float *)(param_3 + 0xc)) {
      uVar10 = *puVar1;
    }
    *puVar1 = uVar10;
    (**(code **)(*DAT_1054ca0c + 0x50))(puVar1);
    return uVar5;
  }
  uVar11 = param_1[0x47f];
  if (((uVar11 != 0xffffffff) &&
      (piVar8 = (int *)(PTR_DAT_10503b80 + (uVar11 & 0xfff) * 0x10 + 4), piVar8 != (int *)0x0)) &&
     ((piVar8[1] == uVar11 >> 0xc && ((*piVar8 != 0 && ((float)param_1[0x8a3] == 0.0)))))) {
    iVar7 = FUN_1020f760();
    if (iVar7 == 0) {
      iVar7 = FUN_1020f7c0();
      if (iVar7 == 0) {
        return uVar5;
      }
      (**(code **)(*DAT_1054ca0c + 0x4c))(&local_3c);
      fStack_28 = local_40 - *(float *)(iVar7 + 0x918);
      fVar13 = (float10)FUN_1034cd90(local_3c - *(float *)(iVar7 + 0x91c));
      fStack_24 = (float)fVar13;
      fVar13 = (float10)FUN_1034cd90(fStack_28);
      if (fStack_24 <= *(float *)(iVar7 + 0x924)) {
        if (-*(float *)(iVar7 + 0x924) <= fStack_24) {
          local_3c = fStack_24;
        }
        else {
          local_3c = -*(float *)(iVar7 + 0x924);
        }
      }
      else {
        local_3c = *(float *)(iVar7 + 0x924);
      }
      if (fVar13 <= (float10)*(float *)(iVar7 + 0x928)) {
        if (fVar13 < (float10)*(float *)(iVar7 + 0x92c)) {
          fVar13 = (float10)*(float *)(iVar7 + 0x92c);
        }
      }
      else {
        fVar13 = (float10)*(float *)(iVar7 + 0x928);
      }
      fVar13 = fVar13 + (float10)*(float *)(iVar7 + 0x918);
      local_3c = *(float *)(iVar7 + 0x91c) + local_3c;
      fStack_38 = *(float *)(iVar7 + 0x920);
    }
    else {
      (**(code **)(*DAT_1054ca0c + 0x4c))(&local_3c);
      fStack_28 = local_40 - *(float *)(iVar7 + 0x918);
      fVar13 = (float10)FUN_1034cd90(local_3c - *(float *)(iVar7 + 0x91c));
      fStack_24 = (float)fVar13;
      fVar13 = (float10)FUN_1034cd90(fStack_28);
      if (fStack_24 <= *(float *)(iVar7 + 0x924)) {
        if (-*(float *)(iVar7 + 0x924) <= fStack_24) {
          local_3c = fStack_24;
        }
        else {
          local_3c = -*(float *)(iVar7 + 0x924);
        }
      }
      else {
        local_3c = *(float *)(iVar7 + 0x924);
      }
      if (fVar13 <= (float10)*(float *)(iVar7 + 0x928)) {
        if (fVar13 < (float10)*(float *)(iVar7 + 0x92c)) {
          fVar13 = (float10)*(float *)(iVar7 + 0x92c);
        }
      }
      else {
        fVar13 = (float10)*(float *)(iVar7 + 0x928);
      }
      fVar13 = fVar13 + (float10)*(float *)(iVar7 + 0x918);
      local_3c = *(float *)(iVar7 + 0x91c) + local_3c;
      fStack_38 = *(float *)(iVar7 + 0x920);
    }
    local_40 = (float)fVar13;
    (**(code **)(*DAT_1054ca0c + 0x50))(&local_40);
    *(undefined4 *)(param_3 + 0xc) = local_44;
    *(float *)(param_3 + 0x10) = local_40;
    *(float *)(param_3 + 0x14) = local_3c;
    return uVar5;
  }
  if (*(char *)((int)param_1 + 0x18c1) == '\0') {
    piVar8 = (int *)FUN_10012b90();
    if ((piVar8 != (int *)0x0) || (0.5 < ABS((float)param_1[0x8ac]))) {
      if ((piVar8 == (int *)0x0) || (piVar8 == param_1)) {
        param_2 = 0.0;
      }
      else {
        param_2 = -90.0;
      }
      fVar2 = param_2 - (float)param_1[0x8ac];
      if (0.5 < ABS(fVar2)) {
        if (piVar8 == (int *)0x0) {
          fVar3 = 180.0;
        }
        else {
          fVar3 = 90.0;
        }
        fVar3 = (fVar3 / *(float *)(DAT_105ac8dc + 0x2c)) * *(float *)(PTR_DAT_10503500 + 0x10);
        if (fVar2 <= fVar3) {
          if (fVar2 < -fVar3) {
            fVar2 = -fVar3;
          }
        }
        else {
          fVar2 = fVar3;
        }
      }
      param_1[0x8ac] = (int)((float)param_1[0x8ac] + fVar2);
      if (piVar8 == (int *)0x0) {
        if (*(char *)((int)param_1 + 0x22c1) != '\0') {
          fVar13 = (float10)FUN_1034cd90(fVar2 + *(float *)(param_3 + 0x10));
          *(float *)(param_3 + 0x10) = (float)fVar13;
          (**(code **)(*DAT_1054ca0c + 0x50))(param_3 + 0xc);
        }
      }
      else {
        fVar13 = (float10)FUN_1034cd90(fVar2 + *(float *)(param_3 + 0x10));
        *(float *)(param_3 + 0x10) = (float)fVar13;
        (**(code **)(*DAT_1054ca0c + 0x50))((float *)(param_3 + 0xc));
        if (ABS((float)param_1[0x8ac] - param_2) < 0.5) {
          fVar2 = *(float *)(param_3 + 0xc);
          if ((char)param_1[0x8b0] == '\0') {
            param_1[0x8ad] = (int)fVar2;
            param_1[0x8ae] = *(int *)(param_3 + 0x10);
            param_1[0x8af] = *(int *)(param_3 + 0x14);
            *(undefined1 *)(param_1 + 0x8b0) = 1;
            *(undefined1 *)((int)param_1 + 0x22c1) = 1;
          }
          else {
            fVar13 = (float10)FUN_1034cd90(fVar2 - (float)param_1[0x8ad]);
            param_2 = (float)fVar13;
            fVar13 = (float10)FUN_1034cd90(*(float *)(param_3 + 0x10) - (float)param_1[0x8ae]);
            if (*(char *)((int)param_1 + 0x22c1) != '\0') {
              if ((float10)10.0 < ABS((float10)param_2)) {
                *(undefined1 *)((int)param_1 + 0x22c1) = 0;
              }
              else if ((float10)10.0 < ABS(fVar13)) {
                *(undefined1 *)((int)param_1 + 0x22c1) = 0;
              }
            }
          }
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x8b0) = 0;
    }
    local_40 = DAT_105ebd14;
    cVar6 = FUN_101fc490(1);
    if (cVar6 != '\0') {
      uVar10 = FUN_101fc4c0(0,&PTR_PTR_10515f30,&PTR_PTR_10515f4c,0);
      iVar7 = ___RTDynamicCast(uVar10);
      if ((iVar7 != 0) && (cVar6 = FUN_10223d80(), cVar6 != '\0')) {
        iVar7 = FUN_101fbb90();
        if (iVar7 == 0) {
          pfVar9 = (float *)FUN_10224610();
        }
        else {
          piVar8 = (int *)FUN_101fbb90();
          pfVar9 = (float *)(**(code **)(*piVar8 + 0x244))(&local_18);
        }
        fVar2 = *pfVar9;
        fVar3 = pfVar9[1];
        local_40 = pfVar9[2];
        cVar6 = FUN_10044a00(0x3c23d70a);
        if (((cVar6 == '\0') && (*(char *)((int)param_1 + 0x11f) == '\0')) &&
           (cVar6 = FUN_1001d460(&DAT_105ebd0c), cVar6 != '\0')) {
          uVar10 = (**(code **)(*param_1 + 0x244))(&local_18);
          cVar6 = FUN_1001d460(uVar10);
          if (cVar6 != '\0') {
            (**(code **)(*DAT_1054ca0c + 0x4c))(&local_3c);
            FUN_1034ac10(&local_40,&uStack_1c);
            pfVar9 = (float *)(**(code **)(*param_1 + 0x244))(afStack_10);
            fStack_30 = fVar2 - *pfVar9;
            fStack_2c = fVar3 - pfVar9[1];
            fStack_28 = local_40 - pfVar9[2];
            FUN_1034a2e0(&fStack_30);
            FUN_1034ad20(&fStack_30,&fStack_24);
            fVar13 = (float10)fStack_28;
            fVar14 = (float10)fcos((float10)0.5235987755982988);
            if ((float10)fStack_30 * (float10)local_18 + (float10)fStack_14 * (float10)fStack_2c +
                (float10)afStack_10[0] * fVar13 < fVar14) {
              fVar2 = fStack_38 - fStack_20;
              fVar15 = (float10)FUN_1034cd90(local_3c - fStack_24);
              fVar14 = (float10)FUN_1034cd90(fVar2);
              fVar16 = (float10)-30.0;
              fVar17 = (float10)30.0;
              if (fVar13 < (float10)-0.9) {
                fVar14 = (float10)fStack_38 - (float10)fStack_20;
              }
              else if (fVar14 <= fVar17) {
                if (fVar14 < fVar16) {
                  fVar14 = fVar16;
                }
              }
              else {
                fVar14 = fVar17;
              }
              fVar13 = (float10)(float)fVar15;
              if (fVar13 <= fVar17) {
                if (fVar13 < fVar16) {
                  fVar13 = fVar16;
                }
              }
              else {
                fVar13 = fVar17;
              }
              local_3c = (float)(fVar13 + (float10)fStack_24);
              fStack_38 = (float)(fVar14 + (float10)fStack_20);
              fStack_34 = (float)uStack_1c;
              (**(code **)(*DAT_1054ca0c + 0x50))(&local_3c);
              *(float *)(param_3 + 0xc) = local_40;
              *(float *)(param_3 + 0x10) = local_3c;
              *(float *)(param_3 + 0x14) = fStack_38;
              FUN_10210010(param_3);
              return param_2._0_1_;
            }
          }
        }
      }
    }
    FUN_10210010(param_3);
    return uVar5;
  }
  piVar8 = (int *)FUN_101fd320(param_1[0x638]);
  if (piVar8 != (int *)0x0) {
    param_2 = *(float *)(DAT_105ae274 + 0x2c) * param_2;
    pfVar9 = (float *)(**(code **)(*param_1 + 0x2c))();
    fVar2 = pfVar9[1];
    fVar3 = *pfVar9;
    local_40 = pfVar9[2];
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x174))();
    fStack_30 = *pfVar9;
    fStack_2c = pfVar9[1];
    fStack_28 = pfVar9[2];
    cVar6 = FUN_101e7ac0();
    fVar4 = fStack_28;
    if (cVar6 != '\0') {
      fVar4 = fStack_28 - 42.0;
    }
    local_3c = fVar3 - fStack_30;
    fStack_38 = fVar2 - fStack_2c;
    fVar4 = local_40 - fVar4;
    fStack_34 = fVar4;
    fVar14 = (float10)FUN_1001c5d0();
    fVar13 = (float10)1;
    if (fVar13 < fVar14) {
      fVar13 = (float10)FUN_1001c5d0();
    }
    fVar13 = (float10)fpatan((float10)fVar4 / fVar13,(float10)1);
    fVar13 = fVar13 * (float10)57.29578;
    if (fVar13 != (float10)*(float *)(param_3 + 0xc)) {
      *(float *)(param_3 + 0xc) =
           (float)((fVar13 - (float10)*(float *)(param_3 + 0xc)) *
                   ((float10)1 -
                   ABS((float10)*(float *)(param_3 + 0xc) - fVar13) * (float10)0.0027777778) *
                   (float10)param_2 + (float10)*(float *)(param_3 + 0xc));
    }
    fStack_34 = 0.0;
    FUN_1034a2e0(&local_3c);
    if ((fStack_38 + fStack_34) * 0.0 - local_3c * 1.0 != 0.0) {
      fVar13 = (float10)FUN_103638c0();
      fVar13 = fVar13 * (float10)57.29578;
      if (fVar13 != (float10)*(float *)(param_3 + 0x10)) {
        if (0.0 < fStack_38) {
          fVar13 = -fVar13;
        }
        fVar13 = (float10)FUN_1034cd50((float)fVar13,*(undefined4 *)(param_3 + 0x10));
        fVar13 = fVar13 + (float10)*(float *)(param_3 + 0x10);
        *(float *)(param_3 + 0x10) =
             (float)((fVar13 - (float10)*(float *)(param_3 + 0x10)) *
                     ((float10)1 -
                     ABS((float10)*(float *)(param_3 + 0x10) - fVar13) * (float10)0.0027777778) *
                     (float10)param_2 + (float10)*(float *)(param_3 + 0x10));
      }
    }
    uVar11 = (int)*(short *)(param_3 + 0x3a) >> 0x1f;
    uVar12 = (int)*(short *)(param_3 + 0x38) >> 0x1f;
    if ((int)((((int)*(short *)(param_3 + 0x3a) ^ uVar11) - uVar11) +
             (((int)*(short *)(param_3 + 0x38) ^ uVar12) - uVar12)) <= *(int *)(DAT_105ae2bc + 0x30)
       ) {
      return uVar5;
    }
  }
  *(undefined1 *)((int)param_1 + 0x18c1) = 0;
  param_1[0x638] = 4;
  return uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101fee10(int *param_1,float *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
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
  float fStack_84;
  undefined **appuStack_80 [6];
  undefined1 auStack_68 [12];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_3c;
  
  iVar6 = FUN_1005f430();
  if (((iVar6 != 0) && (*(float *)(iVar6 + 0x5ec) != 0.0)) &&
     ((iVar7 = FUN_10136bf0(), iVar7 == iVar6 || ((char)param_1[0x47] == '\t')))) {
    iVar7 = (**(code **)(*param_1 + 0x25c))();
    fStack_9c = *(float *)(iVar7 + 8);
    fVar11 = (float10)FUN_1005e1c0();
    iVar6 = (**(code **)(*(int *)(iVar6 + 4) + 4))();
    param_2[2] = *(float *)(iVar6 + 8) + (float)fVar11 + fStack_9c;
  }
  uVar4 = param_1[0x629];
  if (((uVar4 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar4 >> 0xc)) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)*puVar1;
  }
  FUN_1034ac10(param_3,&fStack_98);
  FUN_1034a2e0(&fStack_98);
  fVar11 = (float10)FUN_1020f870();
  fStack_a0 = (float)fVar11;
  fStack_b0 = 58.0;
  fStack_9c = 256.0;
  iVar6 = (**(code **)(*param_1 + 0x130))();
  if ((iVar6 == 3) && (param_1[0x659] == 5)) {
    if (((*(char *)((int)param_1 + 0x11f) != '\0') || (*(char *)((int)param_1 + 0x1b7d) == '\0')) &&
       ((cVar5 = FUN_1020e080(param_1[0x62f]), cVar5 == '\0' &&
        (cVar5 = FUN_1020e070(param_1[0x62f]), cVar5 == '\0')))) goto LAB_101fef8c;
    fVar2 = 512.0;
  }
  else if ((((piVar10 == (int *)0x0) || (piVar10 == param_1)) &&
           (cVar5 = FUN_10044a00(0x3c23d70a), cVar5 != '\0')) &&
          (cVar5 = FUN_101fd6d0(), cVar5 == '\0')) {
LAB_101fef8c:
    fVar2 = fStack_9c;
  }
  else {
    fVar2 = 512.0;
    fStack_b0 = 512.0;
  }
  if (fStack_a0 <= (float)param_1[0x8a3]) {
    if ((float)param_1[0x8a3] <= fStack_a0) goto LAB_101ff01c;
    fVar2 = (float)param_1[0x8a3] - *(float *)(PTR_DAT_10503500 + 0x10) * fStack_b0;
    param_1[0x8a3] = (int)fVar2;
    if (fVar2 < fStack_a0) {
      param_1[0x8a3] = (int)fStack_a0;
      goto LAB_101ff01c;
    }
  }
  else {
    fVar2 = *(float *)(PTR_DAT_10503500 + 0x10) * fVar2 + (float)param_1[0x8a3];
    param_1[0x8a3] = (int)fVar2;
    if (fStack_a0 < fVar2) {
      param_1[0x8a3] = (int)fStack_a0;
      goto LAB_101ff01c;
    }
  }
  param_1[0x8a3] = (int)fVar2;
LAB_101ff01c:
  fVar2 = (float)param_1[0x8a3];
  fStack_98 = fStack_98 * fVar2;
  fStack_ac = DAT_105ebd0c;
  fStack_a8 = DAT_105ebd10;
  fStack_a4 = DAT_105ebd14;
  fStack_94 = fStack_94 * fVar2;
  fStack_90 = fVar2 * fStack_90;
  if ((piVar10 != (int *)0x0) && (piVar10 != param_1)) {
    pfVar8 = (float *)(**(code **)(*param_1 + 0x110))();
    pfVar9 = (float *)(**(code **)(*piVar10 + 0x110))();
    fStack_ac = (*pfVar9 - *pfVar8) * 0.5;
    fStack_a8 = (pfVar9[1] - pfVar8[1]) * 0.5;
    fStack_a4 = (pfVar9[2] - pfVar8[2]) * 0.5 - 10.0;
  }
  iVar6 = (**(code **)(*param_1 + 0x130))();
  if (((iVar6 == 3) && (param_1[0x659] == 5)) && ((float)param_1[0x8a3] != 0.0)) {
    fStack_a4 = fStack_a4 + 24.0;
  }
  fStack_8c = fStack_ac - (float)param_1[0x8a9];
  fStack_88 = fStack_a8 - (float)param_1[0x8aa];
  fStack_84 = fStack_a4 - (float)param_1[0x8ab];
  cVar5 = FUN_10044a00(0x3c23d70a);
  if (cVar5 == '\0') {
    fVar11 = (float10)FUN_1034a2e0(&fStack_8c);
    fStack_a0 = (float)fVar11;
    fVar2 = 50.0 / *(float *)(DAT_105ac8dc + 0x2c);
    cVar5 = FUN_10044a00(0x3c23d70a);
    if (cVar5 != '\0') {
      fVar2 = fVar2 + fVar2;
    }
    fVar3 = fVar2 * *(float *)(PTR_DAT_10503500 + 0x10);
    if ((fStack_a0 <= fVar2 * *(float *)(PTR_DAT_10503500 + 0x10)) &&
       (fVar3 = fStack_a0, fStack_a0 < 0.0)) {
      fVar3 = 0.0;
    }
    param_1[0x8a9] = (int)((float)param_1[0x8a9] + fStack_8c * fVar3);
    param_1[0x8aa] = (int)(fStack_88 * fVar3 + (float)param_1[0x8aa]);
    fVar2 = (float)param_1[0x8ab] + fStack_84 * fVar3;
  }
  else {
    param_1[0x8a9] = (int)fStack_ac;
    param_1[0x8aa] = (int)fStack_a8;
    fVar2 = fStack_a4;
  }
  param_1[0x8ab] = (int)fVar2;
  fVar2 = (float)param_1[0x8aa];
  fVar3 = (float)param_1[0x8ab];
  *param_2 = *param_2 + (float)param_1[0x8a9];
  param_2[1] = fVar2 + param_2[1];
  param_2[2] = fVar3 + param_2[2];
  if ((float)param_1[0x8a3] != 0.0) {
    FUN_100466d0(0);
    FUN_1016d2c0(0,0,0);
    appuStack_80[0] = &PTR_FUN_103cf7f0;
    if ((DAT_105af254 & 1) == 0) {
      DAT_105af254 = DAT_105af254 | 1;
      _DAT_105af248 = 0xc0e00000;
      _DAT_105af24c = 0xc0e00000;
      _DAT_105af250 = 0xc0e00000;
    }
    if ((DAT_105af254 & 2) == 0) {
      DAT_105af254 = DAT_105af254 | 2;
      _DAT_105af23c = 0x40e00000;
      _DAT_105af240 = 0x40e00000;
      _DAT_105af244 = 0x40e00000;
    }
    fStack_ac = *param_2 + fStack_98;
    fStack_a8 = param_2[1] + fStack_94;
    fStack_a4 = param_2[2] + fStack_90;
    FUN_1001a030(param_2,&fStack_ac,&DAT_105af248,&DAT_105af23c,0x200400b,appuStack_80,auStack_68);
    FUN_10046710();
    if (fStack_3c < 1.0) {
      param_1[0x8a3] =
           (int)-SQRT((fStack_54 - param_2[2]) * (fStack_54 - param_2[2]) +
                      (fStack_58 - param_2[1]) * (fStack_58 - param_2[1]) +
                      (fStack_5c - *param_2) * (fStack_5c - *param_2));
    }
    *param_2 = fStack_5c;
    param_2[1] = fStack_58;
    param_2[2] = fStack_54;
  }
  return;
}



void __fastcall FUN_101ff340(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_10119b00();
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar1 != 0) {
      FUN_10036090();
    }
  }
  piVar2 = *(int **)(param_1 + 0x8d0);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_10036fa0(piVar2,"dismount");
  *(undefined4 *)(param_1 + 0x2520) = uVar3;
  return;
}



void __thiscall FUN_101ff390(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  undefined4 unaff_ESI;
  
  if (((*(int *)(param_1 + 0x2394) != 0) && (param_2 != 0)) &&
     (iVar2 = FUN_102da170(*(int *)(param_1 + 0x2394),param_2), iVar2 == 0)) {
    return;
  }
  FUN_101fcdd0();
  if ((param_2 != 0) && (*(int *)(DAT_105ac924 + 0x30) != 0)) {
    uVar3 = FUN_10220150(*(undefined4 *)(param_1 + 0x1960),param_2);
    FUN_100a85f0("scenes/%s/%s",uVar3);
    iVar2 = FUN_10046e90(0x628);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_10091990();
    }
    cVar1 = (**(code **)(*piVar4 + 0x164))(&DAT_103b65cf,0);
    if (cVar1 == '\0') {
      FUN_1004a770();
      return;
    }
    iVar2 = *(int *)PTR_DAT_10503be8;
    puVar5 = (undefined2 *)(**(code **)(piVar4[1] + 0x1c))();
    (**(code **)(iVar2 + 0x74))(*puVar5,0);
    FUN_101d1450(piVar4);
    *(int *)(param_1 + 0x2394) = param_2;
    (**(code **)(*piVar4 + 0x28c))(unaff_ESI,param_1,1);
  }
  return;
}



void __thiscall FUN_101ff490(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar6 = (**(code **)(*param_1 + 0x1c8))();
  if ((char)param_1[0x718] == '\0') {
    if ((char)param_1[0x894] == '\0') {
      cVar5 = FUN_101e4ce0();
      if (((cVar5 == '\0') && (cVar5 = FUN_1015d010(), cVar5 == '\0')) &&
         (*(char *)((int)param_1 + 0x2251) == '\0')) {
        cVar5 = FUN_101eacf0();
        if ((cVar5 == '\0') && (cVar5 = FUN_1015d050(), cVar5 == '\0')) {
          *param_3 = (float)param_1[0x6e5] * 0.01;
          *param_2 = 0.0;
          fVar1 = *(float *)(DAT_105b342c + 0x2c) * 1.25;
          if ((float)iVar6 < fVar1) {
            fVar2 = (float)param_1[0x6e5] * 0.01;
            fVar4 = 1.0;
            fVar3 = fVar4;
            if (fVar2 <= 1.0) {
              fVar3 = fVar2;
              if (fVar2 < 0.33) {
                fVar3 = 0.33;
              }
            }
            fVar1 = 1.0 - (float)iVar6 / fVar1;
            fVar1 = fVar1 + fVar1;
            if ((fVar1 <= 1.0) && (fVar4 = fVar1, fVar1 < 0.0)) {
              fVar4 = 0.0;
            }
            *param_2 = fVar4 * fVar3 * 0.66;
            *param_3 = (1.0 - fVar4) * fVar3;
          }
        }
        else {
          *param_3 = 0.0;
          *param_2 = 0.66;
        }
      }
      else {
        *param_3 = 0.0;
        *param_2 = 1.0;
      }
    }
    else {
      *param_3 = 0.0;
      fVar1 = *(float *)(DAT_105a5824 + 0x2c);
      iVar6 = (**(code **)(*param_1 + 0x1c4))();
      fVar1 = (1.0 - (float)iVar6 / fVar1) + 0.33;
      *param_2 = fVar1;
      if (1.0 < fVar1) {
        *param_2 = 1.0;
      }
    }
  }
  else {
    *param_3 = 1.0;
    *param_2 = 0.0;
  }
  if ((0.0 < (float)param_1[0x901]) &&
     (fVar7 = (float10)FUN_100d51e0(), fVar7 <= (float10)(float)param_1[0x901])) {
    fVar7 = (float10)FUN_101fd650();
    if ((float10)*param_3 <= fVar7) {
      fVar7 = (float10)FUN_101fd650();
      *param_3 = (float)fVar7;
      *param_2 = (float)(((float10)1 - fVar7) * (float10)*param_2);
    }
    else {
      fVar1 = *param_3;
      *param_3 = fVar1;
      *param_2 = (1.0 - fVar1) * *param_2;
    }
  }
  if ((float)param_1[0x903] <= 0.0) goto LAB_101ff7bd;
  if ((float)param_1[0x903] <= 0.0) {
    fVar7 = (float10)99999.9;
  }
  else {
    fVar7 = (float10)FUN_100d51e0();
    fVar7 = fVar7 - (float10)(float)param_1[0x903];
  }
  fVar8 = (float10)0;
  fVar7 = fVar7 * (float10)0.2;
  *param_3 = (float)fVar7;
  if (fVar7 <= (float10)1) {
    if (fVar7 < fVar8) {
      fVar7 = fVar8;
    }
  }
  else {
    fVar7 = (float10)1;
  }
  *param_3 = (float)fVar7;
  if ((float10)(float)param_1[0x6ee] <= fVar8) {
    fVar7 = (float10)99999.9;
LAB_101ff748:
    fVar7 = (float10)1 - (fVar7 - (float10)3.0) * (float10)0.5;
    if ((float10)*param_3 < fVar7) {
      fVar7 = (float10)*param_3;
    }
    *param_3 = (float)fVar7;
  }
  else {
    fVar7 = (float10)FUN_100d51e0();
    fVar7 = fVar7 - (float10)(float)param_1[0x6ee];
    if ((float10)3.0 < fVar7) goto LAB_101ff748;
  }
  if (*param_3 <= 1.0) {
    if (0.0 <= *param_3) {
      fVar1 = *param_3;
      *param_3 = fVar1;
      *param_2 = (1.0 - fVar1) * *param_2;
    }
    else {
      *param_3 = 0.0;
      *param_2 = *param_2 * 1.0;
    }
  }
  else {
    *param_3 = 1.0;
    *param_2 = *param_2 * 0.0;
  }
LAB_101ff7bd:
  fVar1 = *(float *)(DAT_105ac96c + 0x2c);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    *param_3 = *(float *)(DAT_105ac96c + 0x2c);
  }
  fVar1 = *(float *)(DAT_105ac9b4 + 0x2c);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    *param_2 = *(float *)(DAT_105ac9b4 + 0x2c);
  }
  return;
}



undefined4 FUN_101ff7f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_101fd320(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  fVar3 = (float10)FUN_100d51e0();
  if (((((float10)*(float *)(iVar2 + 0x1ca4) < fVar3) && (cVar1 = FUN_101e4ce0(), cVar1 == '\0')) &&
      (cVar1 = FUN_1015d010(), cVar1 == '\0')) &&
     (((cVar1 = FUN_1015d050(), cVar1 == '\0' && (*(char *)(iVar2 + 0x2250) == '\0')) &&
      (*(char *)(iVar2 + 0x1c60) == '\0')))) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_101ff860(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (*(char *)(param_1 + 0x18c1) != '\0') {
    if (*(int *)(param_1 + 0x18e0) < 3) {
      iVar4 = *(int *)(param_1 + 0x18e0) + 1;
    }
    else {
      iVar4 = 0;
    }
  }
  iVar5 = iVar4;
  if (iVar4 != *(int *)(param_1 + 0x18e0)) {
    do {
      iVar2 = FUN_101fd320(iVar5);
      if ((((iVar2 != 0) && (iVar3 = FUN_1005dfb0(0xffffffff), iVar2 != iVar3)) &&
          (*(char *)(iVar2 + 0x11f) == '\0')) &&
         ((param_2 == '\0' || (cVar1 = FUN_101ff7f0(iVar5), cVar1 != '\0')))) {
        return iVar5;
      }
      if (iVar5 < 3) {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = 0;
      }
    } while ((iVar5 != iVar4) && (iVar5 != *(int *)(param_1 + 0x18e0)));
  }
  return 4;
}



void __thiscall FUN_101ff900(int *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *param_2 = 0.0;
  *param_3 = 0.0;
  *param_4 = 0.0;
  *param_5 = param_1[(iVar3 * 3 + 0x486) * 2];
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if ((((DAT_1054c5f8 == 0) || (cVar2 = FUN_1021c260(), cVar2 == '\0')) ||
      ((piVar4 != (int *)0x0 && (iVar5 = (**(code **)(*piVar4 + 0x130))(), iVar5 == 1)))) ||
     (*(int *)(DAT_105adf5c + 0x30) == 0)) {
LAB_101ff99e:
    piVar4 = (int *)FUN_101fb280(0xffffffff);
  }
  else {
    if (piVar4 == (int *)0x0) goto LAB_101ffd24;
    iVar5 = (**(code **)(*piVar4 + 0x3e4))();
    if (iVar5 == 1) goto LAB_101ff99e;
  }
  if ((piVar4 == (int *)0x0) || (piVar4 == param_1)) {
LAB_101ffd24:
    *param_2 = 0.0;
    *param_3 = 0.0;
    *param_4 = 0.0;
    *param_5 = 0;
    return;
  }
  if ((char)param_1[iVar3 * 6 + 0x90d] != '\0') {
    if (*(int *)(DAT_105bc364 + 0x30) == 2) {
      *param_2 = *(float *)(DAT_105acf54 + 0x2c);
      *param_3 = *(float *)(DAT_105acf9c + 0x2c);
      fVar1 = *(float *)(DAT_105acfe4 + 0x2c);
    }
    else {
      *param_2 = *(float *)(DAT_105ace7c + 0x2c);
      *param_3 = *(float *)(DAT_105acec4 + 0x2c);
      fVar1 = *(float *)(DAT_105acf0c + 0x2c);
    }
    goto LAB_101ffcf1;
  }
  iVar3 = (**(code **)(*piVar4 + 0x130))();
  if (iVar3 == 2) {
    iVar3 = (**(code **)(*param_1 + 0x130))();
    if (iVar3 != 2) goto LAB_101ffcf4;
    cVar2 = FUN_101eacf0();
    if (cVar2 != '\0') {
      *param_2 = *(float *)(DAT_105ad464 + 0x2c);
      *param_3 = *(float *)(DAT_105ad4ac + 0x2c);
      *param_4 = *(float *)(DAT_105ad4f4 + 0x2c);
      *param_5 = 0x3f800000;
      goto LAB_101ffcf4;
    }
    cVar2 = FUN_1015d050();
    if ((((cVar2 != '\0') || (cVar2 = FUN_1015d010(), cVar2 != '\0')) ||
        (cVar2 = FUN_101e4ce0(), cVar2 != '\0')) ||
       (((char)param_1[0x894] != '\0' || (*(char *)((int)param_1 + 0x11f) != '\0')))) {
      *param_2 = *(float *)(DAT_105ad38c + 0x2c);
      *param_3 = *(float *)(DAT_105ad3d4 + 0x2c);
      *param_4 = *(float *)(DAT_105ad41c + 0x2c);
      if (*(char *)((int)param_1 + 0x11f) == '\0') {
        *param_5 = 0x3f800000;
      }
      goto LAB_101ffcf4;
    }
    *param_2 = *(float *)(DAT_105ad2b4 + 0x2c);
    *param_3 = *(float *)(DAT_105ad2fc + 0x2c);
    iVar3 = DAT_105ad344;
LAB_101ffcee:
    fVar1 = *(float *)(iVar3 + 0x2c);
  }
  else {
    cVar2 = FUN_101eacf0();
    if (cVar2 != '\0') {
      *param_2 = *(float *)(DAT_105ad1dc + 0x2c);
      *param_3 = *(float *)(DAT_105ad224 + 0x2c);
      *param_4 = *(float *)(DAT_105ad26c + 0x2c);
      *param_5 = 0x3f800000;
      goto LAB_101ffcf4;
    }
    iVar3 = (**(code **)(*param_1 + 0x130))();
    if (iVar3 != 2) {
      cVar2 = (**(code **)(*param_1 + 0x380))();
      if ((cVar2 == '\0') &&
         ((cVar2 = FUN_101fc490(5), cVar2 == '\0' || (((uint)param_1[0x2e] >> 5 & 1) == 0)))) {
        *param_2 = *(float *)(DAT_105ad02c + 0x2c);
        *param_3 = *(float *)(DAT_105ad074 + 0x2c);
        iVar3 = DAT_105ad0bc;
      }
      else {
        *param_2 = *(float *)(DAT_105ad104 + 0x2c);
        *param_3 = *(float *)(DAT_105ad14c + 0x2c);
        iVar3 = DAT_105ad194;
      }
      goto LAB_101ffcee;
    }
    uVar6 = (**(code **)(*param_1 + 0x1cc))();
    uVar6 = (**(code **)(*param_1 + 0x1c4))(uVar6);
    iVar3 = FUN_102121a0(uVar6);
    cVar2 = FUN_1015d050();
    if (cVar2 != '\0') {
      iVar3 = 0;
    }
    if (iVar3 == 0) {
      if (*(int *)(DAT_105bc364 + 0x30) == 2) {
        *param_2 = *(float *)(DAT_105ad614 + 0x2c);
        *param_3 = *(float *)(DAT_105ad65c + 0x2c);
        fVar1 = *(float *)(DAT_105ad6a4 + 0x2c);
      }
      else {
        *param_2 = *(float *)(DAT_105ad53c + 0x2c);
        *param_3 = *(float *)(DAT_105ad584 + 0x2c);
        fVar1 = *(float *)(DAT_105ad5cc + 0x2c);
      }
    }
    else {
      if (iVar3 != 1) {
        if (*(int *)(DAT_105bc364 + 0x30) == 2) {
          *param_2 = *(float *)(DAT_105ad974 + 0x2c);
          *param_3 = *(float *)(DAT_105ad9bc + 0x2c);
          iVar3 = DAT_105ada04;
        }
        else {
          *param_2 = *(float *)(DAT_105ad89c + 0x2c);
          *param_3 = *(float *)(DAT_105ad8e4 + 0x2c);
          iVar3 = DAT_105ad92c;
        }
        goto LAB_101ffcee;
      }
      if (*(int *)(DAT_105bc364 + 0x30) == 2) {
        *param_2 = *(float *)(DAT_105ad7c4 + 0x2c);
        *param_3 = *(float *)(DAT_105ad80c + 0x2c);
        fVar1 = *(float *)(DAT_105ad854 + 0x2c);
      }
      else {
        *param_2 = *(float *)(DAT_105ad6ec + 0x2c);
        *param_3 = *(float *)(DAT_105ad734 + 0x2c);
        fVar1 = *(float *)(DAT_105ad77c + 0x2c);
      }
    }
  }
LAB_101ffcf1:
  *param_4 = fVar1;
LAB_101ffcf4:
  *param_2 = *(float *)(DAT_105acd14 + 0x2c) * *param_2;
  *param_3 = *(float *)(DAT_105acd14 + 0x2c) * *param_3;
  *param_4 = *(float *)(DAT_105acd14 + 0x2c) * *param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall FUN_101ffd40(int param_1,uint param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((((param_2 & 1) != 0) && ((param_2 & 0x40000000) == 0)) &&
     (*(undefined4 *)(param_1 + 0x18a8 + iVar3 * 4) = *(undefined4 *)(PTR_DAT_10503500 + 4),
     *param_3 == '\0')) {
    return false;
  }
  bVar1 = false;
  if ((((param_2 & 0x800) != 0) || ((param_2 & 1) == 0)) || ((param_2 & 0x40000000) != 0))
  goto LAB_101fff3a;
  FUN_101ff900(auStack_24,auStack_28,auStack_2c,&piStack_30);
  if ((float)piStack_30 <= 0.0) {
LAB_101ffef8:
    if ((_DAT_105af260 & 2) == 0) {
      _DAT_105af260 = _DAT_105af260 | 2;
      DAT_105af258 = CVProfile::FindOrCreateCounter
                               ((CVProfile *)g_VProfCurrentProfile_exref,"normal_player",0);
      _atexit((_func_4879 *)&DAT_103aea40);
    }
    *DAT_105af258 = *DAT_105af258 + 1;
  }
  else {
    if (((*(char *)(param_1 + (iVar3 * 3 + 0x486) * 8) == '\0') &&
        (iVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x130))(), iVar3 == 2)) &&
       (cVar2 = FUN_100358c0(), cVar2 == '\0')) {
      cVar2 = (char)*(undefined4 *)(param_1 + 0x195c);
LAB_101ffe26:
      iVar3 = 1 << (cVar2 + 3U & 0x1f);
      if (iVar3 == 0) goto LAB_101ffef8;
    }
    else {
      iVar3 = FUN_101fb280(0xffffffff);
      if (iVar3 != 0) {
        cVar2 = (char)*(undefined4 *)(iVar3 + 0x1960);
        goto LAB_101ffe26;
      }
      iVar3 = 2;
    }
    if ((_DAT_105af260 & 1) == 0) {
      _DAT_105af260 = _DAT_105af260 | 1;
      DAT_105af25c = CVProfile::FindOrCreateCounter
                               ((CVProfile *)g_VProfCurrentProfile_exref,"glow_player",0);
      _atexit((_func_4879 *)&DAT_103aea50);
    }
    *DAT_105af25c = *DAT_105af25c + 1;
    FUN_10022950(DAT_105c5e94);
    FUN_10034600();
    auStack_20[0] = 1;
    uStack_10 = 8;
    uStack_14 = 3;
    uStack_1c = 1;
    uStack_18 = 3;
    iStack_c = iVar3;
    iStack_4 = iVar3;
    (**(code **)(*piStack_30 + 0x1cc))(auStack_20);
    bVar1 = true;
    FUN_100227b0();
  }
LAB_101fff3a:
  iVar3 = FUN_101d1020(param_2,param_3);
  if (bVar1) {
    piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
    uStack_18 = 1;
    uStack_1c = 1;
    uStack_14 = 1;
    iStack_4 = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_10 = 8;
    iStack_c = 0;
    auStack_20[0] = 0;
    (**(code **)(*piVar4 + 0x1cc))(auStack_20);
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return iVar3 != 0;
}



float10 __fastcall FUN_101fffe0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  if (0.0 < *(float *)(param_1 + 0x1ca4)) {
    fVar1 = (float10)FUN_100d51e0();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x1ca4)) {
      fVar2 = (float10)FUN_100d51e0();
      fVar1 = (float10)0;
      if (fVar1 < (fVar2 - (float10)*(float *)(param_1 + 0x1ca4)) +
                  (float10)*(float *)(param_1 + 0x1ca0)) {
        fVar1 = (float10)FUN_100d51e0();
        fVar1 = (fVar1 - (float10)*(float *)(param_1 + 0x1ca4)) +
                (float10)*(float *)(param_1 + 0x1ca0);
      }
      fVar2 = (float10)*(float *)(DAT_105acbf4 + 0x2c);
      if (fVar2 <= fVar1) {
        fVar1 = (float10)FUN_100d51e0();
        fVar1 = (float10)*(float *)(param_1 + 0x1ca4) - fVar1;
        fVar2 = (float10)*(float *)(DAT_105acbac + 0x2c);
        if (fVar2 <= fVar1) {
          return (float10)1;
        }
      }
      return fVar1 / fVar2;
    }
  }
  return (float10)0;
}



undefined4 __fastcall FUN_10200080(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x2468)) {
    fVar1 = (float10)FUN_100d51e0();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x2468)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_102000c0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x2250) == '\0') && (*(char *)(param_1 + 0x11c) != '\t')) {
    cVar1 = FUN_1020e4b0();
    if (cVar1 == '\0') {
      cVar1 = FUN_1020e460();
      if (cVar1 == '\0') {
        cVar1 = FUN_101dd350();
        if (cVar1 == '\0') {
          cVar1 = FUN_101fbc10();
          if ((cVar1 == '\0') && (*(char *)(param_1 + 0x1c60) == '\0')) {
            iVar2 = FUN_101fd690();
            if (iVar2 == 0) {
              iVar2 = FUN_101fbc50();
              if (iVar2 == 0) {
                cVar1 = FUN_1015d010();
                if (cVar1 == '\0') {
                  cVar1 = FUN_1020f0d0();
                  if (cVar1 == '\0') {
                    iVar2 = FUN_1005dfa0();
                    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x955) == '\0')) {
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
  return 0;
}



void __thiscall FUN_10200210(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x380))();
  if (cVar1 != '\0') {
    return;
  }
  if ((*(char *)((int)param_1 + 0x11f) == '\0') && (*(char *)((int)param_1 + 0x1b7d) != '\0')) {
    return;
  }
  if (((param_1[0x43e] | param_1[0x43d] | param_1[0x43c]) & 0x20U) == 0) {
    return;
  }
  if ((param_2 != 0) || (param_2 = (**(code **)(*param_1 + 0x3d4))(0x42c00000,0,0), param_2 != 0)) {
    iVar2 = ___RTDynamicCast(param_2,0,&PTR_PTR_104fb16c,&PTR_PTR_1050243c,0);
    if (iVar2 != 0) {
      FUN_101fba90(iVar2);
    }
    return;
  }
  if (*(int *)(DAT_105ae22c + 0x30) == 0) {
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if (iVar2 != 2) {
    return;
  }
  if ((*(byte *)(param_1 + 0x43c) & 0x20) == 0) {
    return;
  }
  iVar2 = FUN_101ff860(1);
  if (iVar2 == 4) {
    if ((param_1[0x638] == 4) || (cVar1 = FUN_101ff7f0(param_1[0x638]), cVar1 == '\0')) {
      iVar2 = FUN_101ff860(0);
    }
    else {
      iVar2 = param_1[0x638];
    }
  }
  param_1[0x638] = iVar2;
  if (iVar2 < 4) {
    *(undefined1 *)((int)param_1 + 0x18c1) = 1;
    return;
  }
  if (*(char *)((int)param_1 + 0x18c1) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x18c1) = 0;
    return;
  }
  return;
}



void __thiscall FUN_10200350(int *param_1,float param_2)

{
  int unaff_retaddr;
  
  if (param_2 != (float)param_1[1]) {
    (**(code **)(*param_1 + 4))(param_1 + 1);
    param_1[1] = unaff_retaddr;
  }
  return;
}



void __fastcall FUN_10200380(int *param_1)

{
  if ((float)param_1[1] != -1.0) {
    (**(code **)(*param_1 + 4))(param_1 + 1);
    param_1[1] = -0x40800000;
  }
  return;
}



void __fastcall FUN_10200470(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float unaff_EBP;
  float10 fVar9;
  undefined4 uStack_100;
  undefined4 uStack_ec;
  float fStack_e8;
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
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  int iStack_8c;
  int *piStack_88;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [23];
  char cStack_3d;
  undefined1 auStack_18 [24];
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    uStack_100 = (char *)0x10200493;
    iVar3 = (**(code **)(*param_1 + 0x130))();
    if ((iVar3 == 2) && (((uint)param_1[0x93c] >> 0x11 & 1) != 0)) {
      uStack_100 = (char *)0xffffffff;
      piVar4 = (int *)FUN_101fb220();
      if (piVar4 == param_1) {
        uStack_100 = (char *)param_1[0x939];
        if (uStack_100 != (char *)0x0) {
          FUN_101284d0();
          param_1[0x939] = 0;
        }
        uStack_100 = (char *)0x102004eb;
        cVar2 = (**(code **)(*param_1 + 0x3a8))();
        if (cVar2 == '\0') {
          uStack_100 = (char *)0xffffffff;
          uStack_100 = (char *)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))();
          if ((uStack_100 == (char *)0x0) && (*(int *)(DAT_105adc8c + 0x30) != 0)) {
            iVar3 = FUN_10061550();
            uStack_100 = (char *)0x1020052e;
            iStack_8c = iVar3;
            piVar4 = (int *)FUN_1005dfa0();
            piStack_88 = piVar4;
            if ((piVar4 != (int *)0x0) && (iVar3 != 0)) {
              uStack_100 = (char *)0x10200551;
              cVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
              if (cVar2 != '\0') {
                uStack_100 = (char *)0x10200565;
                cVar2 = (**(code **)(*piVar4 + 0x3c0))();
                if (cVar2 != '\0') {
                  uStack_100 = (char *)0x10200579;
                  iVar5 = (**(code **)(*piVar4 + 0x5a8))();
                  if (iVar5 - 1U < 6) {
                    uStack_100 = "flashlight";
                    iVar5 = (**(code **)(*(int *)(iVar3 + 4) + 0x80))();
                    if (0 < iVar5) {
                      if (param_1[0x93a] == 0) {
                        uStack_100 = (char *)DAT_105ebd14;
                        iVar6 = FUN_10128360("weapon_laser_sight_FP",4,iVar5,DAT_105ebd0c,
                                             DAT_105ebd10);
                        param_1[0x93a] = iVar6;
                        uStack_100 = (char *)DAT_105ebd14;
                        FUN_101280b0(iVar6,1,param_1,2,0,DAT_105ebd0c,DAT_105ebd10);
                        uStack_100 = (char *)DAT_105ebd14;
                        FUN_101280b0(param_1[0x93a],2,param_1,2,0,DAT_105ebd0c,DAT_105ebd10);
                        uStack_100 = (char *)DAT_105ebd14;
                        FUN_101280b0(param_1[0x93a],3,param_1,2,0,DAT_105ebd0c,DAT_105ebd10);
                        piVar4 = piStack_88;
                      }
                      uStack_100 = auStack_84;
                      (**(code **)(*(int *)(iVar3 + 4) + 0x88))(iVar5,auStack_98);
                      FUN_1034ac50(auStack_90,&fStack_d4,auStack_78,auStack_18);
                      fStack_e0 = fStack_a4;
                      fStack_dc = fStack_a0;
                      fStack_b0 = fStack_a4 + fStack_d4 * 56755.84;
                      fStack_d8 = fStack_9c;
                      fStack_ac = fStack_a0 + fStack_d0 * 56755.84;
                      fStack_a8 = fStack_cc * 56755.84 + fStack_9c;
                      FUN_10064510(param_1,&fStack_e0,1);
                      FUN_10064510(param_1,&fStack_b0,1);
                      FUN_10130000(1,&fStack_e0);
                      uVar7 = FUN_101fbbd0(&fStack_c8);
                      FUN_1034ac10(uVar7);
                      (**(code **)(*param_1 + 0x244))(auStack_98 + -0x60);
                      uStack_ec = fStack_c8 * 2000.0;
                      fStack_e8 = fStack_c4 * 2000.0;
                      pfVar8 = (float *)(**(code **)(*param_1 + 0x244))(&piStack_88);
                      fStack_c4 = unaff_EBP + *pfVar8;
                      fStack_c0 = pfVar8[1] + fStack_cc * 2000.0;
                      fStack_bc = pfVar8[2] + uStack_ec;
                      fVar9 = (float10)FUN_101dd510();
                      if (((((float10)1.0 < fVar9) || (*(char *)((int)piVar4 + 0x955) != '\0')) ||
                          ((char)piVar4[0x289] != '\0')) && (iVar3 = FUN_10042440(0), iVar3 != 0)) {
                        fVar1 = *(float *)(iVar3 + 0x14);
                        uStack_100 = (char *)((fStack_e8 - (float)uStack_100) * fVar1 +
                                             (float)uStack_100);
                        fStack_c4 = (fStack_b8 - fStack_c4) * fVar1 + fStack_c4;
                        fStack_c0 = fStack_c0 + (fStack_b4 - fStack_c0) * fVar1;
                        fStack_bc = (fStack_b0 - fStack_bc) * fVar1 + fStack_bc;
                      }
                      FUN_1001aee0(&uStack_100,&fStack_c4,0x46004003,param_1,0,auStack_74);
                      if (cStack_3d == '\0') {
                        FUN_10130000(2,auStack_68);
                        uStack_ec = fStack_d4 * 32.0 + fStack_e0;
                        FUN_10130000(3,auStack_98 + -0x5c);
                        return;
                      }
                      FUN_10130000(2,&fStack_e8);
                      FUN_10130000(3,&fStack_e8);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uStack_100 = (char *)param_1[0x93a];
        if (uStack_100 != (char *)0x0) {
          FUN_101284d0();
          param_1[0x93a] = 0;
        }
        if (*(int *)(DAT_105adcd4 + 0x30) != 0) {
          uStack_100 = (char *)0x10200981;
          iVar3 = FUN_1005dfa0();
          if (iVar3 != 0) {
            uStack_100 = (char *)0x10200994;
            cVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
            if ((cVar2 != '\0') && (iVar5 = *(int *)(iVar3 + 0xc60), 0 < iVar5)) {
              uStack_100 = auStack_84;
              (**(code **)(*(int *)(iVar3 + 4) + 0x88))(iVar5,&fStack_c8);
              FUN_1034ac50(auStack_90,auStack_78,auStack_84,&uStack_ec);
              fStack_c8 = fStack_d4 + uStack_ec * 10000.0;
              fStack_c4 = fStack_d0 + fStack_e8 * 10000.0;
              fStack_c0 = fStack_e4 * 10000.0 + fStack_cc;
              FUN_1001aee0(&fStack_d4,&fStack_c8,0x46004003,param_1,0,auStack_6c);
              if (param_1[0x939] == 0) {
                iVar3 = FUN_10128360("weapon_laser_sight",4,iVar5,DAT_105ebd0c,DAT_105ebd10,
                                     DAT_105ebd14);
                param_1[0x939] = iVar3;
                FUN_101280b0(iVar3,1,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                FUN_101280b0(param_1[0x939],2,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                FUN_10130000(1,auStack_6c);
                FUN_10130000(2,auStack_60);
                FUN_10130310(1,&uStack_ec);
              }
              if (param_1[0x939] == 0) {
                return;
              }
              FUN_10130000(1,auStack_6c);
              FUN_10130000(2,auStack_60);
              FUN_10130310(1,&uStack_ec);
              FUN_1034a6a0(auStack_54,auStack_98 + -0x60,&fStack_c8);
              FUN_101302e0(2,auStack_98 + -0x60,&fStack_c8,auStack_54);
              return;
            }
          }
        }
      }
      uStack_100 = (char *)0x10200943;
      FUN_101fbed0();
      return;
    }
  }
  uStack_100 = (char *)param_1[0x939];
  if (uStack_100 != (char *)0x0) {
    FUN_101284d0();
    param_1[0x939] = 0;
  }
  uStack_100 = (char *)param_1[0x93a];
  if (uStack_100 != (char *)0x0) {
    FUN_101284d0();
    param_1[0x93a] = 0;
  }
  return;
}



void __fastcall FUN_10200c60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  char *pcVar6;
  float local_14;
  float local_10;
  undefined1 auStack_c [12];
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    FUN_101fd2b0();
    return;
  }
  if (*(int *)(DAT_105ac924 + 0x30) != 0) {
    piVar4 = param_1 + 0x8eb;
    iVar3 = 3;
    do {
      FUN_10051070(piVar4[-3],0);
      FUN_10051070(*piVar4,0);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_10051070(param_1[0x8ee],0);
  local_14 = 0.0;
  local_10 = 0.0;
  FUN_101ff490(&local_10,&local_14);
  if (*(int *)(DAT_105ac924 + 0x30) == 0) {
    iVar3 = param_1[0x8e8];
    if (-1 < iVar3) {
      if (NAN(local_14) || local_14 < 0.33333334 == (local_14 == 0.33333334)) {
        if (NAN(local_14) || local_14 < 0.6666667 == (local_14 == 0.6666667)) {
          local_14 = (local_14 - 0.6666667) * 3.0;
          FUN_10051070(iVar3,0);
          FUN_10051070(param_1[0x8e9],1.0 - local_14);
          FUN_10051070(param_1[0x8ea],local_14);
        }
        else {
          local_14 = (local_14 - 0.33333334) * 3.0;
          FUN_10051070(iVar3,1.0 - local_14);
          FUN_10051070(param_1[0x8e9],local_14);
          FUN_10051070(param_1[0x8ea],0);
        }
      }
      else {
        FUN_10051070(iVar3,local_14 * 3.0);
        FUN_10051070(param_1[0x8e9],0);
        FUN_10051070(param_1[0x8ea],0);
      }
    }
    iVar3 = param_1[0x8eb];
    if (-1 < iVar3) {
      if (NAN(local_10) || local_10 < 0.33333334 == (local_10 == 0.33333334)) {
        if (0.6666667 < local_10) {
          local_10 = (local_10 - 0.6666667) * 3.0;
          FUN_10051070(iVar3,0);
          FUN_10051070(param_1[0x8ec],1.0 - local_10);
          FUN_10051070(param_1[0x8ed],local_10);
        }
        else {
          local_10 = (local_10 - 0.33333334) * 3.0;
          FUN_10051070(iVar3,1.0 - local_10);
          FUN_10051070(param_1[0x8ec],local_10);
          FUN_10051070(param_1[0x8ed],0);
        }
      }
      else {
        FUN_10051070(iVar3,local_10 * 3.0);
        FUN_10051070(param_1[0x8ec],0);
        FUN_10051070(param_1[0x8ed],0);
      }
    }
  }
  else if (local_14 < local_10) {
    if (local_10 <= 0.667) {
      if (local_10 <= 0.333) {
        FUN_101ff390("exp_fear_level_1_01.vcd");
        param_1[0x8e7] = 0;
      }
      else {
        FUN_101ff390("exp_fear_level_2_01.vcd");
        param_1[0x8e7] = 0;
      }
    }
    else {
      FUN_101ff390("exp_fear_level_3_01.vcd");
      param_1[0x8e7] = 0;
    }
  }
  else if (local_14 <= 0.667) {
    if (local_14 <= 0.333) {
      if (local_14 <= 0.0) {
        if ((float)param_1[0x8e7] < *(float *)(PTR_DAT_10503500 + 0xc)) {
          iVar3 = RandomInt(0,2);
          if (iVar3 == 0) {
            pcVar6 = "exp_idle_01.vcd";
          }
          else if (iVar3 == 1) {
            pcVar6 = "exp_idle_02.vcd";
          }
          else {
            pcVar6 = "exp_idle_03.vcd";
          }
          FUN_101ff390(pcVar6);
          param_1[0x8e7] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 30.0);
        }
      }
      else {
        FUN_101ff390("exp_angry_level_1_01.vcd");
        param_1[0x8e7] = 0;
      }
    }
    else {
      FUN_101ff390("exp_angry_level_2_01.vcd");
      param_1[0x8e7] = 0;
    }
  }
  else {
    FUN_101ff390("exp_angry_level_3_01.vcd");
    param_1[0x8e7] = 0;
  }
  iVar3 = *(int *)(DAT_105addac + 0x30);
  iVar1 = (**(code **)(param_1[2] + 0x24))();
  if (iVar3 == iVar1) {
    uVar2 = (**(code **)(*param_1 + 0x244))
                      (auStack_c,param_1 + 0x256,0x3f000000,0,0xff,0,0x80,1,0x3dcccccd);
    FUN_100ca170(uVar2);
  }
  fVar5 = (float10)FUN_100d51e0();
  if ((float10)(float)param_1[0x8f8] < fVar5) {
    param_1[0x2cf] = (uint)(param_1[0x2cf] == 0);
    fVar5 = (float10)RandomFloat(0x3fc00000,0x40800000);
    FUN_100106f0((float)fVar5);
  }
  return;
}



void __fastcall FUN_10201130(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if ((iVar1 != 3) || (param_1[0x659] != 2)) {
    FUN_10051070(param_1[0x8f1],0);
    return;
  }
  iVar1 = FUN_10042440(1);
  if (iVar1 != 0) {
    iVar2 = FUN_1003a120(*(undefined4 *)(iVar1 + 0xc));
    if ((iVar2 != 0) && (0.0 < *(float *)(iVar1 + 0x14))) {
      FUN_10051070(param_1[0x8f1],*(undefined4 *)(iVar1 + 0x14));
      FUN_10010750();
      return;
    }
  }
  if (0.0 < (float)param_1[0x8f4]) {
    fVar3 = (float10)FUN_100d51e0();
    if (fVar3 <= (float10)(float)param_1[0x8f4]) goto LAB_10201214;
  }
  fVar3 = (float10)RandomFloat(0x3f000000,0x3fc00000);
  FUN_100106f0((float)fVar3);
  fVar3 = (float10)RandomFloat(0,0x3f19999a);
  param_1[0x8f5] = (int)(float)fVar3;
LAB_10201214:
  fVar3 = (float10)FUN_10051130(param_1[0x8f1]);
  FUN_10051070(param_1[0x8f1],
               (float)(fVar3 * (float10)0.8 + (float10)(float)param_1[0x8f5] * (float10)0.2));
  return;
}



void __fastcall FUN_10201270(int param_1)

{
  if (*(float *)(param_1 + 0x23e0) != -1.0) {
    (**(code **)(*(int *)(param_1 + 0x23d8) + 4))((undefined4 *)(param_1 + 0x23e0));
    *(undefined4 *)(param_1 + 0x23e0) = 0xbf800000;
  }
  FUN_100106f0(0x40000000);
  return;
}



void __fastcall FUN_102012c0(int *param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 uVar11;
  int *unaff_EBX;
  float unaff_EBP;
  float10 fVar12;
  float10 fVar13;
  float *pfVar14;
  int *piStack_3c;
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
  undefined1 auStack_c [12];
  
  iVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar7 = (int *)FUN_1005dfb0(0xffffffff);
  if (((((DAT_1054c5f8 == 0) || (cVar5 = FUN_1021c260(), cVar5 == '\0')) ||
       ((piVar7 != (int *)0x0 && (iVar8 = (**(code **)(*piVar7 + 0x130))(), iVar8 == 1)))) ||
      (*(int *)(DAT_105adf5c + 0x30) == 0)) ||
     ((piVar7 != (int *)0x0 && (iVar8 = (**(code **)(*piVar7 + 0x3e4))(), iVar8 == 1)))) {
    piVar7 = (int *)FUN_101fb280(0xffffffff);
  }
  iVar8 = iVar6 * 3 + 0x486;
  iVar2 = param_1[iVar8 * 2];
  pfVar1 = (float *)(param_1 + iVar8 * 2);
  if ((piVar7 == (int *)0x0) || (piVar7 == param_1)) {
    fVar12 = (float10)0;
    *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
LAB_102019c6:
    *pfVar1 = (float)fVar12;
    return;
  }
  if ((((uint)param_1[0x2e] >> 3 & 1) != 0) || (cVar5 = FUN_10049bf0(), cVar5 != '\0')) {
    *pfVar1 = 0.0;
    *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
    fVar12 = (float10)FUN_100d51e0();
    fStack_34 = (float)fVar12;
    if (fVar12 == (float10)(float)param_1[iVar6 * 6 + 0x90f]) {
      return;
    }
    (**(code **)(param_1[iVar6 * 6 + 0x90e] + 4))(param_1 + iVar6 * 6 + 0x90f);
    param_1[iVar6 * 6 + 0x90f] = iVar2;
    return;
  }
  if ((*(char *)((int)piVar7 + 0x11f) != '\0') &&
     ((*(int *)(DAT_105adf5c + 0x30) == 0 || (iVar8 = (**(code **)(*piVar7 + 0x3e4))(), iVar8 == 1))
     )) {
    FUN_1005dfb0(0xffffffff);
    cVar5 = FUN_101fc490(2);
    if ((cVar5 == '\0') || (cVar5 = FUN_101eacf0(), cVar5 == '\0')) goto LAB_102013c2;
  }
  cVar5 = (**(code **)(param_1[2] + 0x20))();
  if (cVar5 == '\0') {
    piStack_3c = (int *)thunk_FUN_101fa9c0();
    if (piStack_3c == (int *)0x0) {
      piStack_3c = param_1;
    }
    if ((*(char *)((int)param_1 + 0x11f) == '\0') ||
       (cVar5 = (**(code **)(*piStack_3c + 0x220))(), cVar5 == '\0')) {
      piVar9 = (int *)FUN_1005dfb0(0xffffffff);
      iVar8 = (**(code **)(*piVar9 + 0x130))();
      if ((iVar8 != 3) || (cVar5 = FUN_101eacf0(), cVar5 == '\0')) {
        pfVar10 = (float *)FUN_10177260(iVar6);
        fStack_24 = *pfVar10;
        fStack_20 = pfVar10[1];
        fStack_1c = pfVar10[2];
        pfVar10 = (float *)FUN_10177280(iVar6);
        fStack_18 = *pfVar10;
        fStack_14 = pfVar10[1];
        fStack_10 = pfVar10[2];
        pfVar10 = (float *)(**(code **)(*piStack_3c + 0x244))(auStack_c);
        fStack_34 = *pfVar10 - fStack_28;
        fStack_30 = pfVar10[1] - fStack_24;
        fStack_2c = pfVar10[2] - fStack_20;
        FUN_1034a2e0(&fStack_34);
        if (fStack_18 * fStack_30 + fStack_14 * fStack_2c + fStack_34 * fStack_1c < 0.45) {
          *pfVar1 = 0.0;
          *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
          cVar5 = FUN_101da5a0();
          if (cVar5 == '\0') {
            FUN_101da6a0();
            return;
          }
          return;
        }
        if ((*(char *)((int)param_1 + 0x11f) == '\0') ||
           (cVar5 = (**(code **)(*unaff_EBX + 0x220))(), cVar5 != '\0')) {
          iVar8 = (**(code **)(*piVar7 + 0x130))();
          if (iVar8 == 3) {
            iVar8 = (**(code **)(*param_1 + 0x130))();
            if (iVar8 == 2) {
              if (*(int *)(DAT_105ace34 + 0x30) == 0) {
                *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
                *pfVar1 = 1.0;
                return;
              }
              fVar12 = (float10)FUN_101fdc20();
              *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
              *pfVar1 = (float)(fVar12 * (float10)0.003921569);
              return;
            }
            iVar8 = (**(code **)(*param_1 + 0x130))();
            if (iVar8 != 3) {
              return;
            }
            if (*(int *)(DAT_105acda4 + 0x30) == 0) {
              return;
            }
            cVar5 = (**(code **)(*param_1 + 0x380))();
            if ((cVar5 != '\0') ||
               ((cVar5 = FUN_101fc490(5), cVar5 != '\0' && (((uint)param_1[0x2e] >> 5 & 1) != 0))))
            {
              if (*(int *)(DAT_105acdec + 0x30) == 0) {
                return;
              }
              *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
              *pfVar1 = 1.0;
              return;
            }
          }
          *pfVar1 = 0.0;
          *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
          iVar8 = (**(code **)(*piVar7 + 0x130))();
          if ((iVar8 == 2) && (iVar8 = (**(code **)(*param_1 + 0x130))(), iVar8 == 3)) {
            cVar5 = FUN_101fc490(3);
            if (cVar5 == '\0') {
              return;
            }
            cVar5 = FUN_100358c0();
            if (cVar5 == '\0') {
              return;
            }
            piVar9 = (int *)FUN_101fbb50();
            if (piVar7 == piVar9) {
              return;
            }
            *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 1;
          }
          else {
            cVar5 = FUN_1015d050();
            if (cVar5 == '\0') {
              cVar5 = (**(code **)(*piVar7 + 0x360))(param_1,1);
              if (cVar5 == '\0') {
                cVar5 = FUN_101da5a0();
                if (cVar5 == '\0') {
                  FUN_101da6a0();
                }
                *pfVar1 = 1.0;
                fVar3 = *(float *)(DAT_105acc3c + 0x2c);
                fVar12 = (float10)FUN_101da5c0();
                if ((float10)fVar3 <= fVar12) {
                  fVar3 = *(float *)(DAT_105acc3c + 0x2c);
                  fVar4 = *(float *)(DAT_105acc84 + 0x2c);
                  fVar12 = (float10)FUN_101da5c0();
                  if ((float10)fVar4 + (float10)fVar3 <= fVar12) {
                    fVar12 = (float10)1.0;
                  }
                  else {
                    fVar3 = *(float *)(DAT_105acc3c + 0x2c);
                    fVar4 = *(float *)(DAT_105acc84 + 0x2c);
                    fVar12 = (float10)FUN_101da5c0();
                    fVar12 = (fVar12 - (float10)fVar3) / (float10)fVar4;
                  }
                }
                else {
                  fVar12 = (float10)0;
                }
                *pfVar1 = (float)(fVar12 * (float10)*pfVar1);
                FUN_10200380();
              }
              else {
                cVar5 = FUN_101da5a0();
                if (cVar5 == '\0') {
                  fVar3 = 1.0 - unaff_EBP;
                  fVar4 = 1.0;
                  if ((fVar3 <= 1.0) && (fVar4 = fVar3, fVar3 < 0.0)) {
                    fVar4 = 0.0;
                  }
                  FUN_10200350(*(float *)(PTR_DAT_10503500 + 0xc) -
                               fVar4 * *(float *)(DAT_105acccc + 0x2c));
                }
                FUN_10200380();
                fVar3 = *(float *)(DAT_105acccc + 0x2c);
                fVar12 = (float10)FUN_101da5c0();
                if (fVar12 < (float10)fVar3) {
                  fVar3 = *(float *)(DAT_105acccc + 0x2c);
                  fVar13 = (float10)FUN_101da5c0();
                  fVar12 = (float10)1;
                  if (fVar13 / (float10)fVar3 <= fVar12) {
                    fVar3 = *(float *)(DAT_105acccc + 0x2c);
                    fVar13 = (float10)FUN_101da5c0();
                    fVar12 = (float10)0;
                    if (fVar12 <= fVar13 / (float10)fVar3) {
                      fVar3 = *(float *)(DAT_105acccc + 0x2c);
                      fVar12 = (float10)FUN_101da5c0();
                      fVar12 = fVar12 / (float10)fVar3;
                    }
                  }
                  *pfVar1 = (float)((float10)1 - fVar12);
                }
              }
              cVar5 = FUN_101e4ce0();
              if (((cVar5 != '\0') || (cVar5 = FUN_1015d010(), cVar5 != '\0')) ||
                 (cVar5 = FUN_1015d050(), cVar5 != '\0')) {
                *pfVar1 = 1.0;
              }
              uVar11 = (**(code **)(*param_1 + 0x244))(&fStack_18);
              pfVar10 = &fStack_28;
              pfVar14 = &fStack_34;
              (**(code **)(*piVar7 + 0x244))(pfVar14,pfVar10,uVar11);
              FUN_1000e630(pfVar14,pfVar10);
              fVar12 = (float10)FUN_1001c5d0();
              fVar13 = (float10)FUN_1001d270();
              fVar13 = fVar13 * (float10)(float)fVar12;
              if ((float10)500.0 < fVar13) {
                fVar12 = (float10)1500.0;
                if ((NAN(fVar12) || NAN(fVar13)) || fVar12 < fVar13 == (fVar12 == fVar13)) {
                  fVar12 = (float10)FUN_10363fc0();
                }
                else {
                  fVar12 = (float10)1;
                }
              }
              else {
                fVar12 = (float10)0;
              }
              fVar13 = (float10)*(float *)(DAT_105acd14 + 0x2c) * (float10)1.5;
              if (fVar13 < fVar12) {
                fVar12 = fVar13;
              }
              if (fVar12 < (float10)*pfVar1) {
                *pfVar1 = *pfVar1;
                return;
              }
              goto LAB_102019c6;
            }
          }
          *pfVar1 = 1.0;
          return;
        }
      }
      *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
      *pfVar1 = 1.0;
      return;
    }
  }
LAB_102013c2:
  *(undefined1 *)(param_1 + iVar6 * 6 + 0x90d) = 0;
  *pfVar1 = 0.0;
  return;
}



void FUN_102019e0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_101fffe0();
  if ((float10)0.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x34) = 1;
    FUN_10038a30(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_10038a30(param_1);
  return;
}



undefined4 __fastcall FUN_10201a20(int *param_1)

{
  char cVar1;
  int iVar2;
  float unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  char cStack_29;
  short sStack_20;
  
  uStack_80 = &local_78;
  puStack_84 = (undefined1 *)0x10201a37;
  (**(code **)(*param_1 + 0x244))();
  puStack_84 = auStack_64;
  cVar1 = (**(code **)(*param_1 + 0x120))(unaff_retaddr);
  if (cVar1 != '\0') {
    FUN_1001aee0(&puStack_84,auStack_6c,0x400b,param_1,0,auStack_60);
    if (cStack_29 == '\0') {
      cVar1 = FUN_100ebe10();
      if (cVar1 != '\0') {
        local_78 = fStack_54 - (float)puStack_84;
        fStack_74 = fStack_50 - (float)uStack_80;
        fStack_70 = fStack_4c - unaff_ESI;
        FUN_1034a2e0(&local_78);
        iVar2 = (**(code **)(*DAT_10591b20 + 0x14))((int)sStack_20);
        FUN_100e0610(auStack_58,auStack_64,auStack_6c + -0x10,*(undefined2 *)(iVar2 + 0x4c),1,0);
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_10201b10(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  
  if ((((*(char *)((int)param_1 + 0x11f) == '\0') &&
       (iVar3 = (**(code **)(*param_1 + 0x130))(), iVar3 == 3)) && (param_1[0x659] == 5)) &&
     (fVar4 = (float10)FUN_100d51e0(), (float10)(float)param_1[0x625] < fVar4)) {
    FUN_100106f0(0x3dcccccd);
    FUN_1004a5f0();
    cVar2 = FUN_10044a00(0x3c23d70a);
    if (cVar2 == '\0') {
      piVar1 = param_1 + 1;
      iVar3 = (**(code **)(param_1[1] + 0x80))("lshoulder");
      if (((0 < iVar3) && (cVar2 = FUN_10201a20(iVar3), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x80))("lelbow"), 0 < iVar3)) {
        FUN_10201a20(iVar3);
      }
      iVar3 = (**(code **)(*piVar1 + 0x80))("rshoulder");
      if (((0 < iVar3) && (cVar2 = FUN_10201a20(iVar3), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x80))("relbow"), 0 < iVar3)) {
        FUN_10201a20(iVar3);
      }
    }
  }
  return;
}



void FUN_10201c20(undefined4 param_1)

{
  FUN_100106f0(param_1);
  return;
}



undefined4 __thiscall FUN_10201c40(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_10356aa0();
  iVar3 = FUN_10039f10(uVar2);
  *(int *)(param_2 + 0x1c) = iVar3;
  if (-1 < iVar3) {
    cVar1 = FUN_102000c0();
    if (cVar1 != '\0') {
      FUN_10043ea0(10);
      puVar4 = (undefined4 *)FUN_10042440(9);
      *(undefined4 *)(param_1 + 0x93c) = 0xbc23d70a;
      *puVar4 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      FUN_10042220(*(undefined4 *)(param_2 + 0x1c));
      FUN_10042250(0);
      if ((int)puVar4[3] < 1) {
        FUN_10042280(0);
        FUN_10041fe0(0xf);
        return 1;
      }
      FUN_10042280(0x3f800000);
      FUN_10041fe0(9);
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10201d00(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  fVar1 = *(float *)(param_1 + 0x1830);
  iVar2 = *(int *)(param_1 + 0x1814);
  bVar3 = *(float *)(param_1 + 0x1860) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x1848)) {
    if (bVar3) {
LAB_10201d2a:
      FUN_101fd830(1,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_10201d2a;
    FUN_101fd830(1,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x1834);
  iVar2 = *(int *)(param_1 + 0x1818);
  bVar3 = *(float *)(param_1 + 0x1864) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x184c)) {
    if (bVar3) {
LAB_10201d78:
      FUN_101fd830(3,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_10201d78;
    FUN_101fd830(3,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x1838);
  iVar2 = *(int *)(param_1 + 0x181c);
  bVar3 = *(float *)(param_1 + 0x1868) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x1850)) {
    if (bVar3) {
LAB_10201dc6:
      FUN_101fd830(4,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_10201dc6;
    FUN_101fd830(4,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x183c);
  iVar2 = *(int *)(param_1 + 0x1820);
  bVar3 = *(float *)(param_1 + 0x186c) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x1854)) {
    if (bVar3) {
LAB_10201e14:
      FUN_101fd830(5,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_10201e14;
    FUN_101fd830(5,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x1840);
  iVar2 = *(int *)(param_1 + 0x1824);
  bVar3 = *(float *)(param_1 + 0x1870) == fVar1;
  if (iVar2 == *(int *)(param_1 + 0x1858)) {
    if (bVar3) goto LAB_10201e8d;
  }
  else if (bVar3) {
    FUN_101fd830(6,iVar2,0);
    goto LAB_10201e8d;
  }
  FUN_101fd830(6,iVar2,fVar1);
LAB_10201e8d:
  fVar1 = *(float *)(param_1 + 0x1844);
  iVar2 = *(int *)(param_1 + 0x1828);
  bVar3 = *(float *)(param_1 + 0x1874) == fVar1;
  if (iVar2 == *(int *)(param_1 + 0x185c)) {
    if (bVar3) {
      FUN_101cfd80(param_2);
      return;
    }
  }
  else if (bVar3) {
    FUN_101fd830(7,iVar2,0);
    FUN_101cfd80(param_2);
    return;
  }
  FUN_101fd830(7,iVar2,fVar1);
  FUN_101cfd80(param_2);
  return;
}



void __fastcall FUN_10201f10(int *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float afStack_38 [3];
  undefined1 auStack_2c [44];
  
  iVar7 = (**(code **)(*param_1 + 0x130))();
  if (iVar7 < 2) {
    return;
  }
  FUN_1005e240();
  if (param_1[0x210] != -1) {
    (**(code **)(*param_1 + 0x2ec))(0);
  }
  cVar6 = FUN_1021c9b0();
  if (cVar6 != '\0') {
    iVar7 = FUN_1003a120(param_1[0x210]);
    param_1[0x62f] = iVar7;
  }
  piVar11 = (int *)0x0;
  bVar4 = true;
  if (0 < *(int *)(DAT_105add1c + 0x30)) {
    piVar11 = (int *)FUN_1016d050(*(int *)(DAT_105add1c + 0x30));
    if ((piVar11 == (int *)0x0) || (cVar6 = (**(code **)(*piVar11 + 0x220))(), cVar6 == '\0')) {
      piVar11 = (int *)0x0;
    }
    bVar4 = false;
  }
  FUN_1001e350(&fStack_44,0,0);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x244))(afStack_38);
    pfVar8 = (float *)(**(code **)(*param_1 + 0x244))(&fStack_60);
    fStack_50 = afStack_38[0] - *pfVar8;
    fStack_4c = afStack_38[1] - pfVar8[1];
    fStack_48 = afStack_38[2] - pfVar8[2];
    FUN_1034a2e0(&fStack_50);
    if ((fStack_44 * fStack_50 + fStack_40 * fStack_4c + fStack_3c * fStack_48 < 0.8) && (bVar4)) {
      piVar11 = (int *)0x0;
    }
  }
  cVar6 = FUN_1005e020(param_1);
  if (cVar6 == '\0') {
    fStack_5c = (float)param_1[0x5bd];
    iStack_58 = param_1[0x5be];
    iStack_54 = param_1[0x5bf];
  }
  else {
    uVar14 = 0;
    uVar9 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610(".\\Terror\\ClientTerrorPlayer.cpp",0x10e1,param_1,uVar9,uVar14);
    piVar10 = (int *)(**(code **)(*param_1 + 0x248))();
    fStack_5c = (float)*piVar10;
    iStack_58 = piVar10[1];
    iStack_54 = piVar10[2];
    FUN_100a16c0();
  }
  if (piVar11 == (int *)0x0) {
    uVar3 = param_1[0x946];
    if ((((uVar3 != 0xffffffff) &&
         (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar11 != (int *)0x0))
        && (piVar11[1] == uVar3 >> 0xc)) && (*piVar11 != 0)) {
      uVar3 = param_1[0x946];
      if (((uVar3 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)*puVar1;
      }
      piVar11 = (int *)(**(code **)(*piVar11 + 0x244))(afStack_38);
      param_1[0x256] = *piVar11;
      param_1[599] = piVar11[1];
      param_1[600] = piVar11[2];
      uVar3 = param_1[0x946];
      if (((uVar3 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
        uVar9 = 0;
      }
      else {
        uVar9 = *puVar1;
      }
      cVar6 = FUN_1005e020(uVar9);
      if (cVar6 != '\0') {
        uVar13 = 0;
        uVar9 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        uVar14 = FUN_10012b90(uVar9);
        FUN_100a1610(".\\Terror\\ClientTerrorPlayer.cpp",0x1110,uVar14,uVar9,uVar13);
        piVar11 = (int *)FUN_10012b90();
        if (((piVar11 != (int *)0x0) && (cVar6 = (**(code **)(*piVar11 + 0x220))(), cVar6 != '\0'))
           && (iVar7 = (**(code **)(*piVar11 + 0x3e4))(), iVar7 == 0)) {
          uVar9 = FUN_1005e220();
          piVar11 = (int *)FUN_10177260(uVar9);
          param_1[0x256] = *piVar11;
          param_1[599] = piVar11[1];
          param_1[600] = piVar11[2];
        }
        FUN_100a16c0();
      }
      goto LAB_10202331;
    }
    afStack_38[0] = fStack_44 * 1000.0;
    afStack_38[1] = fStack_40 * 1000.0;
    afStack_38[2] = fStack_3c * 1000.0;
    pfVar8 = (float *)(**(code **)(*param_1 + 0x244))(auStack_2c);
    fVar2 = pfVar8[1];
    fVar5 = pfVar8[2] + afStack_38[1];
    param_1[0x256] = (int)(fStack_3c + *pfVar8);
    param_1[599] = (int)(fVar2 + afStack_38[0]);
  }
  else {
    if (bVar4) {
      FUN_1034ad20(&fStack_50,afStack_38);
      iVar7 = 0;
      do {
        fVar12 = (float10)FUN_1034cdd0(*(undefined4 *)((int)afStack_38 + iVar7));
        *(float *)((int)afStack_38 + iVar7) = (float)fVar12;
        fVar12 = (float10)FUN_1034cdd0(*(float *)((int)afStack_38 + iVar7 + -0x24) * 0.0);
        fStack_60 = (float)fVar12;
        fVar12 = (float10)FUN_1034cdd0(*(undefined4 *)((int)afStack_38 + iVar7));
        fVar12 = (float10)FUN_1034cdd0((float)(fVar12 + (float10)fStack_60));
        *(float *)((int)afStack_38 + iVar7 + -0x24) = (float)fVar12;
        iVar7 = iVar7 + 4;
      } while (iVar7 < 0xc);
    }
    piVar11 = (int *)(**(code **)(*piVar11 + 0x244))(afStack_38);
    param_1[0x256] = *piVar11;
    param_1[599] = piVar11[1];
    param_1[600] = piVar11[2];
    fVar5 = *(float *)(DAT_105add64 + 0x2c) + (float)param_1[600];
  }
  param_1[600] = (int)fVar5;
LAB_10202331:
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x576] + 4) + 4) + 4 + param_1[0x576]) + 8))
            (fStack_5c,fStack_60);
  if (param_1[0x210] != -1) {
    (**(code **)(*param_1 + 0x18c))(1);
  }
  for (iVar7 = FUN_1026b030(); iVar7 != -1; iVar7 = FUN_10171a10(iVar7)) {
    uVar14 = 0;
    uVar9 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0x112d,iVar7,uVar9,uVar14);
    FUN_1020b790();
    FUN_100a16c0();
  }
  iVar7 = (**(code **)(*param_1 + 0x130))();
  if (iVar7 == 2) {
    FUN_10200c60();
  }
  else {
    iVar7 = (**(code **)(*param_1 + 0x130))();
    if (iVar7 == 3) {
      FUN_10201130();
    }
  }
  iVar7 = FUN_1005dfa0();
  if ((iVar7 != 0) && (iVar7 = FUN_10061550(*(undefined4 *)(iVar7 + 0x8f4)), iVar7 != 0)) {
    FUN_10220d00();
  }
  return;
}



void FUN_10202490(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 local_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x244))(local_24);
    uStack_1c = *puVar2;
    uStack_18 = puVar2[1];
    uStack_14 = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x248))();
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    FUN_102ecad0(DAT_105ae33c,&uStack_1c);
    FUN_100ca660(&uStack_1c,&uStack_10,0x41a00000,1,0x40a00000);
  }
  return;
}



void __fastcall FUN_10202590(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_1042fecc;
  param_1[1] = &PTR_FUN_1042fe1c;
  param_1[2] = &PTR_LAB_1042fde0;
  param_1[3] = &PTR_LAB_1042fdc8;
  param_1[0x176] = &PTR_FUN_1042fdc0;
  param_1[0x570] = &PTR_LAB_1042fdb4;
  iVar2 = FUN_1026b030();
  do {
    if (iVar2 == -1) {
LAB_102025fa:
      FUN_10127660("blood_bleedout",1,0xffffffff);
      FUN_10127660("blood_incapacitated",1,0xffffffff);
      if (param_1[0x939] != 0) {
        FUN_101284d0(param_1[0x939]);
        param_1[0x939] = 0;
      }
      if (param_1[0x93a] != 0) {
        FUN_101284d0(param_1[0x93a]);
        param_1[0x93a] = 0;
      }
      iVar2 = 0;
      do {
        FUN_1020b6d0(iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 2);
      iVar2 = 5;
      do {
        FUN_101262e0();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (param_1[0x8e0] != 0) {
        piVar4 = (int *)FUN_1015f130();
        (**(code **)(*piVar4 + 0x2c))(param_1[0x8e0]);
        param_1[0x8e0] = 0;
      }
      if (param_1[0x93b] != 0) {
        *(undefined4 *)(param_1[0x93b] + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      }
      piVar4 = param_1 + 0x936;
      param_1[0x93b] = 0;
      iVar2 = param_1[0x938];
      if (iVar2 != 0) {
        if ((int *)param_1[0x937] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x937] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x937];
          }
        }
        param_1[0x937] = 0;
        *piVar4 = 0;
        param_1[0x938] = 0;
      }
      iVar2 = param_1[0x935];
      piVar4 = param_1 + 0x933;
      if (iVar2 != 0) {
        if ((int *)param_1[0x934] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x934] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x934];
          }
        }
        param_1[0x934] = 0;
        *piVar4 = 0;
        param_1[0x935] = 0;
      }
      iVar2 = param_1[0x932];
      piVar4 = param_1 + 0x930;
      if (iVar2 != 0) {
        if ((int *)param_1[0x931] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x931] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x931];
          }
        }
        param_1[0x931] = 0;
        *piVar4 = 0;
        param_1[0x932] = 0;
      }
      iVar2 = param_1[0x92f];
      piVar4 = param_1 + 0x92d;
      if (iVar2 != 0) {
        if ((int *)param_1[0x92e] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x92e] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x92e];
          }
        }
        param_1[0x92e] = 0;
        *piVar4 = 0;
        param_1[0x92f] = 0;
      }
      iVar2 = param_1[0x92c];
      piVar4 = param_1 + 0x92a;
      if (iVar2 != 0) {
        if ((int *)param_1[0x92b] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x92b] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x92b];
          }
        }
        param_1[0x92b] = 0;
        *piVar4 = 0;
        param_1[0x92c] = 0;
      }
      iVar2 = param_1[0x929];
      piVar4 = param_1 + 0x927;
      if (iVar2 != 0) {
        if ((int *)param_1[0x928] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x928] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x928];
          }
        }
        param_1[0x928] = 0;
        *piVar4 = 0;
        param_1[0x929] = 0;
      }
      iVar2 = param_1[0x926];
      piVar4 = param_1 + 0x924;
      if (iVar2 != 0) {
        if ((int *)param_1[0x925] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x925] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x925];
          }
        }
        param_1[0x925] = 0;
        *piVar4 = 0;
        param_1[0x926] = 0;
      }
      iVar2 = param_1[0x923];
      piVar4 = param_1 + 0x921;
      if (iVar2 != 0) {
        if ((int *)param_1[0x922] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x922] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x922];
          }
        }
        param_1[0x922] = 0;
        *piVar4 = 0;
        param_1[0x923] = 0;
      }
      iVar2 = param_1[0x920];
      piVar4 = param_1 + 0x91e;
      if (iVar2 != 0) {
        if ((int *)param_1[0x91f] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x91f] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x91f];
          }
        }
        param_1[0x91f] = 0;
        *piVar4 = 0;
        param_1[0x920] = 0;
      }
      iVar2 = param_1[0x91d];
      piVar4 = param_1 + 0x91b;
      if (iVar2 != 0) {
        if ((int *)param_1[0x91c] == (int *)0x0) {
          if (*(int **)(iVar2 + 0x2b0) == piVar4) {
            iVar1 = *piVar4;
            *(int *)(iVar2 + 0x2b0) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
          }
        }
        else {
          *(int *)param_1[0x91c] = *piVar4;
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 4) = param_1[0x91c];
          }
        }
        param_1[0x91c] = 0;
        *piVar4 = 0;
        param_1[0x91d] = 0;
      }
      FUN_101f6ad0();
      param_1[0x70f] = 0;
      if (-1 < (int)param_1[0x70e]) {
        if (param_1[0x70c] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x70c]);
          param_1[0x70c] = 0;
        }
        param_1[0x70d] = 0;
      }
      iVar2 = param_1[0x70c];
      param_1[0x710] = iVar2;
      if (-1 < (int)param_1[0x70e]) {
        if (iVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
          param_1[0x70c] = 0;
        }
        param_1[0x70d] = 0;
      }
      iVar2 = 4;
      do {
        thunk_FUN_101262e0();
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      iVar2 = 4;
      piVar4 = param_1 + 0x6b6;
      do {
        piVar5 = piVar4 + -5;
        piVar4[-2] = 0;
        if (-1 < piVar4[-3]) {
          if (*piVar5 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar5);
            *piVar5 = 0;
          }
          piVar4[-4] = 0;
        }
        iVar1 = *piVar5;
        piVar4[-1] = iVar1;
        if (-1 < piVar4[-3]) {
          if (iVar1 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
            *piVar5 = 0;
          }
          piVar4[-4] = 0;
        }
        iVar2 = iVar2 + -1;
        piVar4 = piVar5;
      } while (-1 < iVar2);
      param_1[0x67d] = 0;
      if (-1 < (int)param_1[0x67c]) {
        if (param_1[0x67a] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x67a]);
          param_1[0x67a] = 0;
        }
        param_1[0x67b] = 0;
      }
      iVar2 = param_1[0x67a];
      param_1[0x67e] = iVar2;
      if (-1 < (int)param_1[0x67c]) {
        if (iVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
          param_1[0x67a] = 0;
        }
        param_1[0x67b] = 0;
      }
      param_1[0x672] = 0;
      if (-1 < (int)param_1[0x671]) {
        if (param_1[0x66f] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x66f]);
          param_1[0x66f] = 0;
        }
        param_1[0x670] = 0;
      }
      iVar2 = param_1[0x66f];
      param_1[0x673] = iVar2;
      if (-1 < (int)param_1[0x671]) {
        if (iVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
          param_1[0x66f] = 0;
        }
        param_1[0x670] = 0;
      }
      FUN_101c8a10();
      *(undefined2 *)(param_1 + 0x636) = 0xffff;
      if (-1 < (int)param_1[0x634]) {
        if (param_1[0x632] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x632]);
          param_1[0x632] = 0;
        }
        param_1[0x633] = 0;
      }
      *(undefined2 *)((int)param_1 + 0x18da) = 0xffff;
      if (-1 < (int)param_1[0x634]) {
        if (param_1[0x632] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x632]);
          param_1[0x632] = 0;
        }
        param_1[0x633] = 0;
      }
      FUN_101d46f0();
      return;
    }
    puVar3 = (undefined4 *)FUN_1005dfb0(iVar2);
    if ((puVar3 != (undefined4 *)0x0) && (puVar3 == param_1)) {
      FUN_101fb090();
      goto LAB_102025fa;
    }
    iVar2 = FUN_10171a10(iVar2);
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10202c40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int unaff_ESI;
  
  iVar4 = DAT_10515d8c;
  if (0x3ff < DAT_10515d8c) {
    uVar6 = (**(code **)(*DAT_1054ca0c + 0xd0))
                      ((double)*(float *)(unaff_ESI + 4),(double)*(float *)(unaff_ESI + 8),
                       (double)*(float *)(unaff_ESI + 0xc),(double)*(float *)(unaff_ESI + 0x10),
                       (double)*(float *)(unaff_ESI + 0x14),(double)*(float *)(unaff_ESI + 0x18));
    DevWarning("Low Perf Report: %d fps: map %s; setpos %f %f %f; setang %f %f %f; (not remembered)\n"
               ,*(undefined4 *)(unaff_ESI + 0x1c),uVar6);
    return;
  }
  fVar1 = *(float *)(unaff_ESI + 4) - _DAT_105ac814;
  fVar2 = *(float *)(unaff_ESI + 8) - _DAT_105ac818;
  fVar3 = *(float *)(unaff_ESI + 0xc) - _DAT_105ac81c;
  if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 <=
       *(float *)(DAT_105ae5ec + 0x2c) * *(float *)(DAT_105ae5ec + 0x2c)) &&
     (DAT_10515d48 <= *(int *)(unaff_ESI + 0x1c))) {
    return;
  }
  _DAT_105ac814 = *(float *)(unaff_ESI + 4);
  _DAT_105ac818 = *(float *)(unaff_ESI + 8);
  _DAT_105ac81c = *(float *)(unaff_ESI + 0xc);
  DAT_10515d48 = *(int *)(unaff_ESI + 0x1c);
  if (((DAT_10515d8c == 0) || (*(char *)(DAT_10515d80 + -4 + DAT_10515d8c * 0x24) != '\0')) ||
     (cVar5 = FUN_101fabd0(*(undefined4 *)(DAT_105ae5ec + 0x2c)), cVar5 == '\0')) {
    FUN_10119f50(iVar4,unaff_ESI);
  }
  else {
    FUN_101fb530(unaff_ESI);
    *(undefined1 *)(DAT_10515d80 + -4 + DAT_10515d8c * 0x24) = 1;
  }
  uVar6 = (**(code **)(*DAT_1054ca0c + 0xd0))
                    ((double)*(float *)(unaff_ESI + 4),(double)*(float *)(unaff_ESI + 8),
                     (double)*(float *)(unaff_ESI + 0xc),(double)*(float *)(unaff_ESI + 0x10),
                     (double)*(float *)(unaff_ESI + 0x14),(double)*(float *)(unaff_ESI + 0x18),
                     DAT_10515d8c);
  DevWarning("Low Perf Report: %d fps: map %s; setpos %f %f %f; setang %f %f %f; (#%d)\n",
             *(undefined4 *)(unaff_ESI + 0x1c),uVar6);
  return;
}



void __fastcall FUN_10202e00(int *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 unaff_EDI;
  int *piVar12;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  
  iVar7 = param_1[0x70a];
  param_1[0x70a] = 0;
  param_1[0x70b] = 0;
  cVar4 = FUN_1005e020(param_1);
  if (cVar4 == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    return;
  }
  uVar8 = 0x42c00000;
  if (*(int *)(DAT_105ada4c + 0x30) != 0) {
    uVar8 = *(undefined4 *)(DAT_105ada94 + 0x2c);
  }
  piVar12 = (int *)0x42c00000;
  uStack_18 = (float)((uint)uStack_18 & 0xffffff);
  piVar5 = (int *)(**(code **)(*param_1 + 0x3d4))(uVar8,0x42c00000,(int)&uStack_18 + 3);
  if ((((piVar5 == (int *)0x0) || (uVar6 = (**(code **)(*piVar5 + 0x150))(param_1), 1 < uVar6)) &&
      ((char)((uint)unaff_EDI >> 0x18) != '\0')) && (piVar5 != (int *)0x0)) {
    iVar9 = (**(code **)(piVar5[2] + 0x24))();
    param_1[0x70a] = iVar9;
    if ((iVar9 != iVar7) &&
       (piVar11 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("use_target",0,0),
       piVar11 != (int *)0x0)) {
      iVar9 = FUN_10047280();
      iVar7 = FUN_102da6a0(iVar9,&DAT_103cf294);
      if (iVar7 != 0) {
        iVar9 = iVar7 + 1;
      }
      (**(code **)(*piVar11 + 0x38))("classname",iVar9);
      iVar7 = *piVar11;
      uVar8 = (**(code **)(piVar5[2] + 0x24))();
      (**(code **)(iVar7 + 0x2c))("targetid",uVar8);
      iVar7 = *piVar11;
      uVar6 = (**(code **)(*piVar12 + 0xdc))();
      (**(code **)(iVar7 + 0x28))("isprop",uVar6 >> 0xd & 0xffffff01);
      (**(code **)(*DAT_1054ca58 + 0x20))(piVar11);
    }
  }
  else if ((param_1[0x70a] != iVar7) &&
          (piVar12 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("use_target",0,0),
          piVar12 != (int *)0x0)) {
    (**(code **)(*piVar12 + 0x38))("classname",&DAT_103b65cf);
    (**(code **)(*piVar12 + 0x2c))("targetid",0);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar12);
  }
  if ((*(int *)(DAT_105ada4c + 0x30) == 0) ||
     ((piVar12 = piVar5, piVar5 != (int *)0x0 &&
      (cVar4 = (**(code **)(*piVar5 + 0x220))(), cVar4 != '\0')))) {
    piVar12 = (int *)0x0;
  }
  iVar7 = (**(code **)(*param_1 + 0x130))();
  if (iVar7 == 2) {
LAB_10202f41:
    piVar11 = (int *)0x0;
    if (((piVar12 != (int *)0x0) &&
        (piVar11 = (int *)(**(code **)(*piVar12 + 0x154))(), piVar11 != (int *)0x0)) &&
       (cVar4 = (**(code **)(*piVar11 + 0x158))(), cVar4 == '\0')) {
      piVar11 = (int *)0x0;
    }
  }
  else {
    piVar11 = (int *)0x0;
    cVar4 = FUN_101fc490(5);
    if (cVar4 != '\0') {
      piVar12 = (int *)FUN_101fd9d0();
      goto LAB_10202f41;
    }
  }
  iVar7 = param_1[0x70f];
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    uVar6 = *(uint *)(param_1[0x70c] + iVar7 * 4);
    if ((((uVar6 == 0xffffffff) ||
         (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
         puVar1 == (undefined4 *)0x0)) ||
        ((puVar1[1] != uVar6 >> 0xc ||
         (((int *)*puVar1 == (int *)0x0 || ((int *)*puVar1 != piVar11)))))) &&
       (iVar9 = param_1[0x70f], 0 < iVar9)) {
      if (iVar7 != iVar9 + -1) {
        *(undefined4 *)(param_1[0x70c] + iVar7 * 4) =
             *(undefined4 *)(param_1[0x70c] + -4 + iVar9 * 4);
      }
      param_1[0x70f] = param_1[0x70f] + -1;
    }
  }
  if (piVar11 != (int *)0x0) {
    iVar9 = (**(code **)(piVar11[2] + 0x24))();
    iVar7 = *piVar11;
    param_1[0x70b] = iVar9;
    (**(code **)(iVar7 + 8))();
    iVar7 = FUN_10088bc0((int)register0x00000010 + -0x20);
    if (iVar7 < 0) {
      (**(code **)(*piVar11 + 8))();
      FUN_10231af0(param_1[0x70f],(int)register0x00000010 + -0x20);
    }
  }
  iVar7 = (**(code **)(*param_1 + 0x130))();
  if (iVar7 != 2) {
    return;
  }
  uVar6 = param_1[0x942];
  if (((uVar6 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar6 >> 0xc)) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)*puVar1;
  }
  fVar2 = *(float *)(DAT_105adadc + 0x2c);
  if (piVar11 == (int *)0x0) {
LAB_10203274:
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))();
      param_1[0x942] = *piVar5;
      goto LAB_1020328e;
    }
  }
  else if (piVar5 != (int *)0x0) {
    if (piVar12 == piVar5) {
      pfVar10 = (float *)(**(code **)(*param_1 + 0x2c))();
      uStack_18 = *pfVar10 + (float)param_1[99];
      fStack_14 = (float)param_1[100] + pfVar10[1];
      fStack_10 = (float)param_1[0x65] + pfVar10[2];
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x2c))();
      fVar3 = (pfVar10[1] - fStack_14) * (pfVar10[1] - fStack_14) +
              (pfVar10[2] - fStack_10) * (pfVar10[2] - fStack_10) +
              (*pfVar10 - uStack_18) * (*pfVar10 - uStack_18);
      piVar12 = (int *)FUN_10012b90();
      if (((piVar5 != piVar12) && (!NAN(fVar3) && fVar3 < 36864.0 != (fVar3 == 36864.0))) &&
         ((float)param_1[0x943] + fVar2 < *(float *)(PTR_DAT_10503500 + 0xc))) {
        (**(code **)(*DAT_1054ca0c + 0x1a4))("vocalize smartlook auto");
        FUN_101d1450(piVar5);
      }
      FUN_101d1450(piVar5);
      return;
    }
    goto LAB_10203274;
  }
  param_1[0x942] = -1;
LAB_1020328e:
  param_1[0x943] = *(int *)(PTR_DAT_10503500 + 0xc);
  return;
}



undefined4 __thiscall FUN_102032b0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 local_8 [2];
  
  cVar1 = FUN_1016d6e0();
  if (cVar1 == '\0') {
    return param_2;
  }
  local_8[0] = param_2;
  uVar2 = FUN_101c8910(local_8);
  if ((uVar2 & 0xffff) == 0xffff) {
    return param_2;
  }
  return *(undefined4 *)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x18c8));
}



void __fastcall FUN_10203310(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uStack_74;
  float fStack_68;
  undefined **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  cVar3 = FUN_1005e020(param_1);
  if (cVar3 != '\0') {
    local_34 = 3;
    local_2c = 3;
    local_28 = 3;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30 = 2;
    FUN_101ef370(&local_34);
    (**(code **)(*param_1 + 0x2c))();
    iVar4 = 0;
    if (0 < local_18) {
      do {
        piVar8 = *(int **)(local_24 + iVar4 * 4);
        if ((char)piVar8[0x8dc] != '\0') {
          if (piVar8 == (int *)0x0) break;
          uVar2 = param_1[0x8e1];
          if (((uVar2 == 0xffffffff) ||
              (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
              puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)*puVar1;
          }
          if ((piVar5 != piVar8) && (param_1[0x8e0] != 0)) {
            piVar5 = (int *)FUN_1015f130();
            (**(code **)(*piVar5 + 0x2c))(param_1[0x8e0]);
            param_1[0x8e0] = 0;
          }
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))();
          ppuStack_60 = (undefined **)
                        SQRT((pfVar6[1] - (float)piVar8[0x8de]) * (pfVar6[1] - (float)piVar8[0x8de])
                             + (*pfVar6 - (float)piVar8[0x8dd]) * (*pfVar6 - (float)piVar8[0x8dd]));
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          if ((float)ppuStack_60 <= *(float *)(DAT_105b30cc + 0x2c)) break;
          if ((float)ppuStack_60 < *(float *)(DAT_105b3114 + 0x2c)) {
            fStack_68 = ((float)ppuStack_60 - *(float *)(DAT_105b30cc + 0x2c)) /
                        (*(float *)(DAT_105b3114 + 0x2c) - *(float *)(DAT_105b30cc + 0x2c));
            if (fStack_68 <= 0.0) break;
          }
          else {
            fStack_68 = 1.0;
          }
          piVar5 = (int *)FUN_1015f130();
          if (param_1[0x8e0] == 0) {
            FUN_101a22b0();
            ppuStack_60 = &PTR_FUN_103c60f0;
            FUN_101a2580(param_1);
            FUN_100013d0();
            iVar4 = *piVar5;
            uVar7 = (**(code **)(piVar8[2] + 0x24))("HunterZombie.Pounce.FlyLoop");
            iVar4 = (**(code **)(iVar4 + 0x28))(&ppuStack_60,uVar7);
            param_1[0x8e0] = iVar4;
            (**(code **)(*piVar5 + 8))(iVar4,uStack_74,0x42c80000,0);
            piVar8 = (int *)(**(code **)(*piVar8 + 8))();
            param_1[0x8e1] = *piVar8;
            FUN_101a22e0();
            FUN_100918b0();
            return;
          }
          (**(code **)(*piVar5 + 0x34))(param_1[0x8e0],fStack_68,0x3dcccccd);
          goto LAB_1020359e;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_18);
    }
    if (param_1[0x8e0] != 0) {
      piVar8 = (int *)FUN_1015f130();
      (**(code **)(*piVar8 + 0x2c))(param_1[0x8e0]);
      param_1[0x8e0] = 0;
      FUN_100918b0();
      return;
    }
LAB_1020359e:
    FUN_100918b0();
  }
  return;
}



void FUN_102035b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = FUN_102032b0(*(undefined4 *)(param_1 + 4));
  *param_3 = uVar1;
  FUN_10035420();
  FUN_1004c390();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102035e0(void)

{
  if ((_DAT_105b13ec & 1) == 0) {
    _DAT_105b13ec = _DAT_105b13ec | 1;
    FUN_100d4850(&DAT_105af268,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105af2a4,"baseclass",0,0,PTR_DAT_105128d0,FUN_100d47f0);
    FUN_100d4690(&DAT_105af2e0,"terrorlocaldata",0,0,&DAT_105ae434,FUN_100d47f0);
    FUN_100d4550(&DAT_105af31c,"m_mainSequenceStartTime",0x1814,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105af358,"m_nSequence",0x840,4,0,FUN_102035b0);
    FUN_100d4850(&DAT_105af394,"m_grenadeLayerSequence",0x1828,4,0,0);
    FUN_100d4850(&DAT_105af3d0,"m_fireLayerSequence",0x181c,4,0,0);
    FUN_100d4850(&DAT_105af40c,"m_flinchLayerSequence",0x182c,4,0,0);
    FUN_100d4850(&DAT_105af448,"m_fidgetLayerSequence",0x1830,4,0,0);
    FUN_100d4850(&DAT_105af484,"m_reloadLayerSequence",0x1820,4,0,0);
    FUN_100d4850(&DAT_105af4c0,"m_reloadAltLayerSequence",0x1824,4,0,0);
    FUN_100d4850(&DAT_105af4fc,"m_reloadLayerNumShells",0x1834,4,0,0);
    FUN_100d4550(&DAT_105af538,"m_grenadeLayerStartTime",0x1844,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af574,"m_fireLayerStartTime",0x1838,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af5b0,"m_flinchLayerStartTime",0x1848,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af5ec,"m_fidgetLayerStartTime",0x184c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af628,"m_reloadLayerStartTime",0x183c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af664,"m_reloadAltLayerStartTime",0x1840,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105af6a0,"m_hasVisibleThreats",0x18c2,1);
    FUN_100d4850(&DAT_105af6dc,"m_skill",0x18a8,4,0,0);
    FUN_100d4550(&DAT_105af718,"m_burnPercent",0x18b4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af754,"m_bbqPercent",0x18b8,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105af790,"m_holdingObject",0x1c80,1);
    FUN_100d4550(&DAT_105af7cc,"m_healthBuffer",0x1c84,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af808,"m_healthBufferTime",0x1c88,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105af844,"m_isGoingToDie",0x1c8c,1);
    FUN_100d4550(&DAT_105af880,"m_noiseLevel",0x1c90,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af8bc,"m_noiseLevelTime",0x1c94,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105af8f8,"m_bloodyHandsPercent",0x1c98,4,0,FUN_100d4730);
    FUN_100d4690(&DAT_105af934,"m_suicideCountdown",0x1c1c,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4690(&DAT_105af970,"m_itTimer",0x1c9c,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4850(&DAT_105af9ac,"m_survivorCharacter",0x1960,4,0,0);
    FUN_100d4850(&DAT_105af9e8,"m_zombieClass",0x1964,4,0,0);
    FUN_100d4850(&DAT_105afa24,"m_zombieState",0x1968,4,0,&LAB_10202530);
    FUN_101568a0(&DAT_105afa60,"m_isIncapacitated",0x1b7d,1);
    FUN_101568a0(&DAT_105afa9c,"m_isCalm",0x1b8d,1);
    FUN_10156870(&DAT_105afad8,"m_healOwner",0x18a0,4,FUN_10156900);
    FUN_10156870(&DAT_105afb14,"m_healTarget",0x18a4,4,FUN_10156900);
    FUN_10156870(&DAT_105afb50,"m_reviveOwner",0x1c64,4,FUN_10156900);
    FUN_10156870(&DAT_105afb8c,"m_reviveTarget",0x1c68,4,FUN_10156900);
    FUN_10156870(&DAT_105afbc8,"m_tongueVictim",0x1c44,4,FUN_10156900);
    FUN_10156870(&DAT_105afc04,"m_tongueOwner",0x1c48,4,FUN_10156900);
    FUN_100d4690(&DAT_105afc40,"m_tongueVictimTimer",0x1c4c,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d45a0(&DAT_105afc7c,"m_initialTonguePullDir",0x1c54,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_105afcb8,"m_isHangingFromTongue",0x1c60,1);
    FUN_101568a0(&DAT_105afcf4,"m_reachedTongueOwner",0x1c61,1);
    FUN_101568a0(&DAT_105afd30,"m_isProneTongueDrag",0x1c62,1);
    FUN_10156870(&DAT_105afd6c,"m_positionEntity",0x1c74,4,FUN_10156900);
    FUN_10156870(&DAT_105afda8,"m_customAbility",0x1ba4,4,FUN_10156900);
    FUN_100d4850(&DAT_105afde4,"m_checkpointAwardCounts[0]",0x1cac,4,0,0);
    FUN_100d46e0(&DAT_105afe20,0x94,4,"m_checkpointAwardCounts",0);
    FUN_100d4850(&DAT_105afe5c,"m_missionAwardCounts[0]",0x1efc,4,0,0);
    FUN_100d46e0(&DAT_105afe98,0x94,4,"m_missionAwardCounts",0);
    FUN_100d4850(&DAT_105afed4,"m_checkpointZombieKills[0]",0x214c,4,0,0);
    FUN_100d46e0(&DAT_105aff10,6,4,"m_checkpointZombieKills",0);
    FUN_100d4850(&DAT_105aff4c,"m_missionZombieKills[0]",0x2164,4,0,0);
    FUN_100d46e0(&DAT_105aff88,6,4,"m_missionZombieKills",0);
    FUN_100d4850(&DAT_105affc4,"m_checkpointSurvivorDamage",0x217c,4,0,0);
    FUN_100d4850(&DAT_105b0000,"m_missionSurvivorDamage",0x2180,4,0,0);
    FUN_100d4850(&DAT_105b003c,"m_classSpawnCount[0]",0x2184,4,0,0);
    FUN_100d46e0(&DAT_105b0078,6,4,"m_classSpawnCount",0);
    FUN_100d4850(&DAT_105b00b4,"m_iMaxHealth",0x1ca8,4,0,0);
    FUN_100d4550(&DAT_105b00f0,"m_maxDeadDuration",0x219c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b012c,"m_totalDeadDuration",0x21a0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b0168,"m_jumpSupressedUntil",0x21a4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105b01a4,"m_checkpointMedkitsUsed",0x21a8,4,0,0);
    FUN_100d4850(&DAT_105b01e0,"m_checkpointPillsUsed",0x21b0,4,0,0);
    FUN_100d4850(&DAT_105b021c,"m_missionMedkitsUsed",0x21ac,4,0,0);
    FUN_100d4850(&DAT_105b0258,"m_missionPillsUsed",0x21b4,4,0,0);
    FUN_100d4850(&DAT_105b0294,"m_checkpointMolotovsUsed",0x21b8,4,0,0);
    FUN_100d4850(&DAT_105b02d0,"m_missionMolotovsUsed",0x21bc,4,0,0);
    FUN_100d4850(&DAT_105b030c,"m_checkpointPipebombsUsed",0x21c0,4,0,0);
    FUN_100d4850(&DAT_105b0348,"m_missionPipebombsUsed",0x21c4,4,0,0);
    FUN_100d4850(&DAT_105b0384,"m_checkpointDamageTaken",0x21c8,4,0,0);
    FUN_100d4850(&DAT_105b03c0,"m_missionDamageTaken",0x21cc,4,0,0);
    FUN_100d4850(&DAT_105b03fc,"m_checkpointReviveOtherCount",0x21d0,4,0,0);
    FUN_100d4850(&DAT_105b0438,"m_missionReviveOtherCount",0x21d4,4,0,0);
    FUN_100d4850(&DAT_105b0474,"m_checkpointFirstAidShared",0x21d8,4,0,0);
    FUN_100d4850(&DAT_105b04b0,"m_missionFirstAidShared",0x21dc,4,0,0);
    FUN_100d4850(&DAT_105b04ec,"m_checkpointIncaps",0x21e0,4,0,0);
    FUN_100d4850(&DAT_105b0528,"m_missionIncaps",0x21e4,4,0,0);
    FUN_100d4850(&DAT_105b0564,"m_checkpointDamageToTank",0x21e8,4,0,0);
    FUN_100d4850(&DAT_105b05a0,"m_checkpointDamageToWitch",0x21ec,4,0,0);
    FUN_100d4850(&DAT_105b05dc,"m_checkpointHeadshots",0x21f0,4,0,0);
    FUN_100d4850(&DAT_105b0618,"m_checkpointHeadshotAccuracy",0x21f4,4,0,0);
    FUN_100d4850(&DAT_105b0654,"m_missionHeadshotAccuracy",0x21f8,4,0,0);
    FUN_100d4850(&DAT_105b0690,"m_missionAccuracy",0x2200,4,0,0);
    FUN_100d4850(&DAT_105b06cc,"m_checkpointDeaths",0x2204,4,0,0);
    FUN_100d4850(&DAT_105b0708,"m_missionDeaths",0x2208,4,0,0);
    FUN_100d4850(&DAT_105b0744,"m_checkpointPZIncaps",0x220c,4,0,0);
    FUN_100d4850(&DAT_105b0780,"m_checkpointPZTankDamage",0x2210,4,0,0);
    FUN_100d4850(&DAT_105b07bc,"m_checkpointPZHunterDamage",0x2214,4,0,0);
    FUN_100d4850(&DAT_105b07f8,"m_checkpointPZSmokerDamage",0x2218,4,0,0);
    FUN_100d4850(&DAT_105b0834,"m_checkpointPZBoomerDamage",0x221c,4,0,0);
    FUN_100d4850(&DAT_105b0870,"m_checkpointPZKills",0x2220,4,0,0);
    FUN_100d4850(&DAT_105b08ac,"m_checkpointPZPounces",0x2224,4,0,0);
    FUN_100d4850(&DAT_105b08e8,"m_checkpointPZPushes",0x2228,4,0,0);
    FUN_100d4850(&DAT_105b0924,"m_checkpointPZTankPunches",0x222c,4,0,0);
    FUN_100d4850(&DAT_105b0960,"m_checkpointPZTankThrows",0x2230,4,0,0);
    FUN_100d4850(&DAT_105b099c,"m_checkpointPZHung",0x2234,4,0,0);
    FUN_100d4850(&DAT_105b09d8,"m_checkpointPZPulled",0x2238,4,0,0);
    FUN_100d4850(&DAT_105b0a14,"m_checkpointPZBombed",0x223c,4,0,0);
    FUN_100d4850(&DAT_105b0a50,"m_checkpointPZVomited",0x2240,4,0,0);
    FUN_101568a0(&DAT_105b0a8c,"m_isHangingFromLedge",0x2250,1);
    FUN_101568a0(&DAT_105b0ac8,"m_isFallingFromLedge",0x2251,1);
    FUN_100d4690(&DAT_105b0b04,"m_hangTimer",0x2254,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d45a0(&DAT_105b0b40,"m_hangAirPos",0x225c,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b0b7c,"m_hangPos",0x2268,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b0bb8,"m_hangStandPos",0x2274,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b0bf4,"m_hangNormal",0x2280,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105b0c30,"m_frustration",0x22d4,4,0,0);
    FUN_100d4850(&DAT_105b0c6c,"m_clientIntensity",0x1b94,4,0,0);
    FUN_10156870(&DAT_105b0ca8,"m_pounceVictim",0x2368,4,FUN_10156900);
    FUN_10156870(&DAT_105b0ce4,"m_pounceAttacker",0x236c,4,FUN_10156900);
    FUN_100d4850(&DAT_105b0d20,"m_knockdownReason",0x2388,4,0,0);
    FUN_100d4690(&DAT_105b0d5c,"m_knockdownTimer",0x238c,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d4690(&DAT_105b0d98,"m_staggerTimer",0x1910,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d45a0(&DAT_105b0dd4,"m_staggerStart",0x191c,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b0e10,"m_staggerDir",0x1928,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105b0e4c,"m_staggerDist",0x1934,4,0,FUN_100d4730);
    FUN_100d4690(&DAT_105b0e88,"m_tugTimer",0x1938,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d45a0(&DAT_105b0ec4,"m_tugStart",0x1944,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b0f00,"m_tugDir",0x1950,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105b0f3c,"m_tugDist",0x195c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105b0f78,"m_currentReviveCount",0x1b90,4,0,0);
    FUN_100d4550(&DAT_105b0fb4,"m_overriddenRenderYaw",0x190c,4,0,FUN_100d4730);
    FUN_100d4690(&DAT_105b0ff0,"m_music",0x22d8,0,&DAT_105ac528,FUN_100d47f0);
    FUN_101568a0(&DAT_105b102c,"m_usingMinigun",0x1b8e,1);
    FUN_101568a0(&DAT_105b1068,"m_usingMountedWeapon",0x1b8f,1);
    FUN_101568a0(&DAT_105b10a4,"m_isGhost",0x196f,1);
    FUN_101568a0(&DAT_105b10e0,"m_bWasPresentAtHoldoutStart",0x251c,1);
    FUN_10156870(&DAT_105b111c,"m_vocalizationSubject",0x18f0,4,FUN_10156900);
    FUN_100d4690(&DAT_105b1158,"m_vocalizationSubjectTimer",0x18f4,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d45a0(&DAT_105b1194,"m_pounceStartPosition",0x2374,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_105b11d0,"m_isAttemptingToPounce",0x2370,1);
    FUN_100d4550(&DAT_105b120c,"m_vomitStart",0x2410,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b1248,"m_vomitFadeStart",0x2418,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b1284,"m_bashedStart",0x241c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b12c0,"m_salivaStart",0x2420,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105b12fc,"m_upgradeBitVec",0x24f0,4,0,0);
    FUN_100d4850(&DAT_105b1338,"m_iVersusTeam",0x2514,4,0,0);
    FUN_100d4850(&DAT_105b1374,"m_scrimmageType",0x19a0,4,0,0);
    FUN_10156870(&DAT_105b13b0,"m_lookatPlayer",0x2518,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_105af2a4,0x8e,"DT_TerrorPlayer");
  return 1;
}



undefined4 * __fastcall FUN_10204590(undefined4 *param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_101d32d0();
  *param_1 = &PTR_FUN_1042fecc;
  param_1[1] = &PTR_FUN_1042fe1c;
  param_1[2] = &PTR_LAB_1042fde0;
  param_1[3] = &PTR_LAB_1042fdc8;
  param_1[0x176] = &PTR_FUN_1042fdc0;
  param_1[0x570] = &PTR_LAB_1042fdb4;
  param_1[0x620] = &PTR_LAB_103c5604;
  param_1[0x621] = 0;
  (**(code **)(param_1[0x620] + 4))(param_1 + 0x621);
  param_1[0x622] = 0xbf800000;
  (**(code **)(param_1[0x620] + 4))(param_1 + 0x622);
  param_1[0x623] = &PTR_LAB_103c5604;
  param_1[0x624] = 0;
  (**(code **)(param_1[0x623] + 4))(param_1 + 0x624);
  param_1[0x625] = 0xbf800000;
  (**(code **)(param_1[0x623] + 4))(param_1 + 0x625);
  param_1[0x626] = 0xffffffff;
  param_1[0x627] = 0xffffffff;
  param_1[0x628] = 0xffffffff;
  param_1[0x629] = 0xffffffff;
  param_1[0x631] = 0;
  param_1[0x632] = 0;
  param_1[0x633] = 0;
  param_1[0x634] = 0;
  *(undefined2 *)(param_1 + 0x635) = 0xffff;
  *(undefined2 *)(param_1 + 0x636) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18d6) = 0;
  *(undefined2 *)((int)param_1 + 0x18da) = 0xffff;
  param_1[0x637] = param_1[0x632];
  param_1[0x63c] = 0xffffffff;
  param_1[0x63d] = &PTR_LAB_103c5604;
  param_1[0x63e] = 0;
  (**(code **)(param_1[0x63d] + 4))(param_1 + 0x63e);
  param_1[0x63f] = 0xbf800000;
  (**(code **)(param_1[0x63d] + 4))(param_1 + 0x63f);
  param_1[0x63d] = &PTR_LAB_1042fbd8;
  param_1[0x640] = &PTR_LAB_103c5604;
  param_1[0x641] = 0;
  (**(code **)(param_1[0x640] + 4))(param_1 + 0x641);
  param_1[0x642] = 0xbf800000;
  (**(code **)(param_1[0x640] + 4))(param_1 + 0x642);
  param_1[0x644] = &PTR_LAB_103c5604;
  param_1[0x645] = 0;
  (**(code **)(param_1[0x644] + 4))(param_1 + 0x645);
  param_1[0x646] = 0xbf800000;
  (**(code **)(param_1[0x644] + 4))(param_1 + 0x646);
  param_1[0x644] = &PTR_LAB_1042fbe8;
  param_1[0x64e] = &PTR_LAB_103c5604;
  param_1[0x64f] = 0;
  (**(code **)(param_1[0x64e] + 4))(param_1 + 0x64f);
  param_1[0x650] = 0xbf800000;
  (**(code **)(param_1[0x64e] + 4))(param_1 + 0x650);
  param_1[0x64e] = &PTR_LAB_1042fbf8;
  param_1[0x66f] = 0;
  param_1[0x670] = 0;
  param_1[0x671] = 0;
  param_1[0x672] = 0;
  param_1[0x673] = 0;
  param_1[0x67a] = 0;
  param_1[0x67b] = 0;
  param_1[0x67c] = 0;
  param_1[0x67d] = 0;
  param_1[0x67e] = 0;
  puVar5 = param_1 + 0x69d;
  iVar6 = 4;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5 = puVar5 + 5;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  iVar6 = 4;
  do {
    FUN_10121400();
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  param_1[0x6e7] = &PTR_LAB_1041e9cc;
  param_1[0x6e8] = 0xbf800000;
  (**(code **)(param_1[0x6e7] + 4))(param_1 + 0x6e8);
  param_1[0x6e7] = &PTR_LAB_1042fc08;
  param_1[0x6e9] = 0xffffffff;
  param_1[0x6ea] = &PTR_LAB_103c5604;
  param_1[0x6eb] = 0;
  (**(code **)(param_1[0x6ea] + 4))(param_1 + 0x6eb);
  param_1[0x6ec] = 0xbf800000;
  (**(code **)(param_1[0x6ea] + 4))(param_1 + 0x6ec);
  param_1[0x6ed] = &PTR_LAB_1041e9cc;
  param_1[0x6ee] = 0xbf800000;
  (**(code **)(param_1[0x6ed] + 4))(param_1 + 0x6ee);
  param_1[0x6ef] = &PTR_LAB_1041e9cc;
  param_1[0x6f0] = 0xbf800000;
  (**(code **)(param_1[0x6ef] + 4))(param_1 + 0x6f0);
  param_1[0x6f1] = &PTR_LAB_1041e9cc;
  param_1[0x6f2] = 0xbf800000;
  (**(code **)(param_1[0x6f1] + 4))(param_1 + 0x6f2);
  param_1[0x707] = &PTR_LAB_103c5604;
  param_1[0x708] = 0;
  (**(code **)(param_1[0x707] + 4))(param_1 + 0x708);
  param_1[0x709] = 0xbf800000;
  (**(code **)(param_1[0x707] + 4))(param_1 + 0x709);
  param_1[0x70c] = 0;
  param_1[0x70d] = 0;
  param_1[0x70e] = 0;
  param_1[0x70f] = 0;
  param_1[0x710] = 0;
  param_1[0x711] = 0xffffffff;
  param_1[0x712] = 0xffffffff;
  param_1[0x713] = &PTR_LAB_1041e9cc;
  param_1[0x714] = 0xbf800000;
  (**(code **)(param_1[0x713] + 4))(param_1 + 0x714);
  param_1[0x719] = 0xffffffff;
  param_1[0x71a] = 0xffffffff;
  param_1[0x71b] = 0xffffffff;
  param_1[0x71c] = 0xffffffff;
  param_1[0x71d] = 0xffffffff;
  param_1[0x71e] = 0xffffffff;
  param_1[0x727] = &PTR_LAB_103c5604;
  param_1[0x728] = 0;
  (**(code **)(param_1[0x727] + 4))(param_1 + 0x728);
  param_1[0x729] = 0xbf800000;
  (**(code **)(param_1[0x727] + 4))(param_1 + 0x729);
  param_1[0x892] = &PTR_LAB_1041e9cc;
  param_1[0x893] = 0xbf800000;
  (**(code **)(param_1[0x892] + 4))(param_1 + 0x893);
  param_1[0x895] = &PTR_LAB_1041e9cc;
  param_1[0x896] = 0xbf800000;
  (**(code **)(param_1[0x895] + 4))(param_1 + 0x896);
  param_1[0x895] = &PTR_LAB_1042fc18;
  param_1[0x8a5] = 0xffffffff;
  FUN_101f6bc0(param_1);
  param_1[0x8da] = 0xffffffff;
  param_1[0x8db] = 0xffffffff;
  param_1[0x8e1] = 0xffffffff;
  param_1[0x8e3] = &PTR_LAB_1041e9cc;
  param_1[0x8e4] = 0xbf800000;
  (**(code **)(param_1[0x8e3] + 4))(param_1 + 0x8e4);
  param_1[0x8e3] = &PTR_LAB_1042fc28;
  param_1[0x8e6] = 0xffffffff;
  param_1[0x8f2] = &PTR_LAB_103c5604;
  param_1[0x8f3] = 0;
  (**(code **)(param_1[0x8f2] + 4))(param_1 + 0x8f3);
  param_1[0x8f4] = 0xbf800000;
  (**(code **)(param_1[0x8f2] + 4))(param_1 + 0x8f4);
  param_1[0x8f6] = &PTR_LAB_103c5604;
  param_1[0x8f7] = 0;
  (**(code **)(param_1[0x8f6] + 4))(param_1 + 0x8f7);
  param_1[0x8f8] = 0xbf800000;
  (**(code **)(param_1[0x8f6] + 4))(param_1 + 0x8f8);
  param_1[0x8f9] = &PTR_LAB_103c5604;
  param_1[0x8fa] = 0;
  (**(code **)(param_1[0x8f9] + 4))(param_1 + 0x8fa);
  piVar1 = param_1 + 0x8fb;
  *piVar1 = -0x40800000;
  (**(code **)(param_1[0x8f9] + 4))();
  param_1[0x8ff] = &PTR_LAB_103c5604;
  param_1[0x900] = 0;
  (**(code **)(param_1[0x8ff] + 4))(param_1 + 0x900);
  param_1[0x901] = 0xbf800000;
  (**(code **)(param_1[0x8ff] + 4))(param_1 + 0x901);
  param_1[0x902] = &PTR_LAB_1041e9cc;
  param_1[0x903] = 0xbf800000;
  (**(code **)(param_1[0x902] + 4))(param_1 + 0x903);
  puVar5 = param_1 + 0x910;
  iVar6 = 1;
  do {
    puVar5[-2] = &PTR_LAB_1041e9cc;
    puVar5[-1] = 0xbf800000;
    (**(code **)(puVar5[-2] + 4))(puVar5 + -1);
    *piVar1 = (int)&PTR_LAB_1041e9cc;
    param_1[0x8fc] = 0xbf800000;
    (**(code **)(*piVar1 + 4))(param_1 + 0x8fc);
    puVar5 = puVar5 + 6;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  param_1[0x918] = &PTR_LAB_103c5604;
  param_1[0x919] = 0;
  (**(code **)(param_1[0x918] + 4))(param_1 + 0x919);
  param_1[0x91a] = 0xbf800000;
  (**(code **)(param_1[0x918] + 4))(param_1 + 0x91a);
  param_1[0x91c] = 0;
  param_1[0x91b] = 0;
  param_1[0x91d] = 0;
  param_1[0x91f] = 0;
  param_1[0x91e] = 0;
  param_1[0x920] = 0;
  param_1[0x922] = 0;
  param_1[0x921] = 0;
  param_1[0x923] = 0;
  param_1[0x925] = 0;
  param_1[0x924] = 0;
  param_1[0x926] = 0;
  param_1[0x928] = 0;
  param_1[0x927] = 0;
  param_1[0x929] = 0;
  param_1[0x92b] = 0;
  param_1[0x92a] = 0;
  param_1[0x92c] = 0;
  param_1[0x92e] = 0;
  param_1[0x92d] = 0;
  param_1[0x92f] = 0;
  param_1[0x931] = 0;
  param_1[0x930] = 0;
  param_1[0x932] = 0;
  param_1[0x934] = 0;
  param_1[0x933] = 0;
  param_1[0x935] = 0;
  param_1[0x937] = 0;
  param_1[0x936] = 0;
  param_1[0x938] = 0;
  if (param_1 + 0x93c != (undefined4 *)0x0) {
    param_1[0x93c] = 0;
  }
  param_1[0x941] = 0xffffffff;
  param_1[0x942] = 0xffffffff;
  param_1[0x946] = 0xffffffff;
  FUN_1004eed0(param_1 + 0x3db,param_1 + 0x3e6,2,0);
  FUN_1004eed0(param_1 + 0x3de,param_1 + 0x3f1,2,0);
  uVar3 = FUN_101de5a0(param_1,param_1 + 0x570,0,0);
  param_1[0x576] = uVar3;
  *(undefined1 *)(param_1 + 0x630) = 0;
  if (param_1[0x631] == 0) {
    param_1[0x631] = &LAB_103231a0;
  }
  pfVar2 = (float *)(param_1 + 0x714);
  param_1[0x706] = 0;
  param_1[0x638] = 4;
  *(undefined1 *)((int)param_1 + 0x18c1) = 0;
  if (*pfVar2 != -1.0) {
    (**(code **)(param_1[0x713] + 4))(pfVar2);
    *pfVar2 = -1.0;
  }
  param_1[0x712] = 0xffffffff;
  param_1[0x711] = 0xffffffff;
  param_1[0x6f3] = 0;
  param_1[0x6f4] = 0;
  pfVar2 = (float *)(param_1 + 0x8fb);
  param_1[0x6f5] = 0;
  param_1[0x6f6] = 0;
  param_1[0x6f7] = 0;
  param_1[0x6f8] = 0;
  param_1[0x6f9] = 0;
  param_1[0x6fa] = 0;
  param_1[0x6fb] = 0;
  param_1[0x8b4] = 0;
  param_1[0x6fc] = 0;
  param_1[0x8b2] = 0;
  param_1[0x8a3] = 0;
  param_1[0x8a9] = 0;
  param_1[0x8aa] = 0;
  param_1[0x8ab] = 0;
  param_1[0x8ac] = 0;
  param_1[0x8ad] = 0;
  param_1[0x8ae] = 0;
  param_1[0x8af] = 0;
  *(undefined1 *)((int)param_1 + 0x22c1) = 0;
  *(undefined1 *)(param_1 + 0x8b0) = 0;
  param_1[0x8e5] = 0;
  param_1[0x8e6] = 0xffffffff;
  param_1[0x8e7] = 0;
  param_1[0x905] = 0;
  param_1[0x8e8] = 0xffffffff;
  param_1[0x8eb] = 0xffffffff;
  param_1[0x8e9] = 0xffffffff;
  param_1[0x8ec] = 0xffffffff;
  param_1[0x8ea] = 0xffffffff;
  param_1[0x8ed] = 0xffffffff;
  param_1[0x8ee] = 0xffffffff;
  param_1[0x8ef] = 0xffffffff;
  param_1[0x8f0] = 0xffffffff;
  if (*pfVar2 != -1.0) {
    (**(code **)(param_1[0x8f9] + 4))(pfVar2);
    *pfVar2 = -1.0;
  }
  param_1[0x8fc] = 0;
  param_1[0x8fd] = 0;
  param_1[0x8f1] = 0xffffffff;
  FUN_10043ea0(10);
  iVar6 = FUN_10041c50();
  if (0 < iVar6) {
    iVar6 = 0;
    do {
      uVar3 = 0xf;
      FUN_10042440(iVar6);
      FUN_10041fe0(uVar3);
      iVar6 = iVar6 + 1;
      iVar4 = FUN_10041c50();
    } while (iVar6 < iVar4);
  }
  puVar5 = param_1 + 0x90d;
  iVar6 = 2;
  do {
    puVar5[-1] = 0;
    *(undefined1 *)puVar5 = 0;
    puVar5 = puVar5 + 6;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  param_1[0x6ca] = param_1[0x669];
  param_1[0x6cb] = param_1[0x66a];
  param_1[0x6cc] = param_1[0x66b];
  param_1[0x6cd] = param_1[0x674];
  param_1[0x6ce] = param_1[0x675];
  param_1[0x6cf] = param_1[0x676];
  param_1[0x6d0] = param_1[0x67f];
  param_1[0x6d1] = param_1[0x680];
  param_1[0x6d2] = param_1[0x681];
  param_1[0x6d3] = param_1[0x682];
  param_1[0x6d4] = param_1[0x683];
  param_1[0x6d5] = param_1[0x684];
  param_1[0x6d6] = param_1[0x685];
  param_1[0x6d7] = param_1[0x686];
  param_1[0x6d8] = param_1[0x687];
  param_1[0x6d9] = param_1[0x688];
  param_1[0x6da] = param_1[0x689];
  param_1[0x6db] = param_1[0x68a];
  param_1[0x6dc] = param_1[0x68b];
  param_1[0x6dd] = param_1[0x68c];
  param_1[0x6de] = param_1[0x68d];
  param_1[0x8e0] = 0;
  param_1[0x93b] = 0;
  param_1[0x93d] = 0;
  param_1[0x948] = 0;
  param_1[0x703] = 0;
  *(undefined1 *)(param_1 + 0x947) = 0;
  param_1[0x943] = 0;
  *(undefined1 *)(param_1 + 0x944) = 1;
  param_1[0x604] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10205040(int param_1)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  byte bVar10;
  byte bVar11;
  code *pcVar12;
  bool bVar13;
  float10 fVar14;
  char *pcVar15;
  undefined4 uVar16;
  
  FUN_101d41c0();
  if (*(char *)(param_1 + 0x2504) == '\0') {
    bVar13 = false;
    if (*(char *)(param_1 + 0x113) == '\0') {
      FUN_10037070();
      goto LAB_10205067;
    }
  }
  else {
LAB_10205067:
    bVar13 = *(char *)(param_1 + 0x113) == '\0';
  }
  piVar1 = (int *)(param_1 + -0xc);
  *(bool *)(param_1 + 0x2504) = bVar13;
  cVar5 = (**(code **)(*(int *)(param_1 + -0xc) + 0x3ec))();
  if (cVar5 == '\0') {
    for (iVar7 = FUN_1026b030(); iVar7 != -1; iVar7 = FUN_10171a10(iVar7)) {
      uVar16 = 0;
      uVar8 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0x405,iVar7,uVar8,uVar16);
      FUN_1020c710(iVar7);
      FUN_100a16c0();
    }
    if (*(float *)(param_1 + 0x24e8) < *(float *)(PTR_DAT_10503500 + 0xc)) {
      FUN_10202e00();
      *(float *)(param_1 + 0x24e8) =
           *(float *)(DAT_105ae304 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
    }
  }
  for (iVar7 = FUN_1026b030(); iVar7 != -1; iVar7 = FUN_10171a10(iVar7)) {
    uVar16 = 0;
    uVar8 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0x412,iVar7,uVar8,uVar16);
    FUN_102012c0();
    FUN_100a16c0();
  }
  if ((((*(char *)(param_1 + 0x113) == '\0') && (cVar5 = FUN_1005e020(piVar1), cVar5 == '\0')) &&
      (piVar9 = (int *)FUN_1005dfa0(), piVar9 != (int *)0x0)) &&
     (iVar7 = (**(code **)(*piVar9 + 0x484))(), iVar7 != 0)) {
    FUN_1026e6e0();
  }
  uVar3 = *(uint *)(param_1 + 0x2360);
  if (((uVar3 != 0xffffffff) &&
      (piVar9 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar9 != (int *)0x0)) &&
     ((piVar9[1] == uVar3 >> 0xc && (*piVar9 != 0)))) {
    fVar14 = (float10)FUN_100d51e0();
    if (fVar14 != (float10)*(float *)(param_1 + 0x2384)) {
      (**(code **)(*(int *)(param_1 + 0x2380) + 4))((float *)(param_1 + 0x2384));
      *(float *)(param_1 + 0x2384) = (float)fVar14;
    }
  }
  if (((*(float *)(param_1 + 0x1bac) <= 0.0) ||
      (fVar14 = (float10)FUN_100d51e0(),
      (float10)5.0 < fVar14 - (float10)*(float *)(param_1 + 0x1bac))) &&
     (pfVar2 = (float *)(param_1 + 0x2400), *pfVar2 != -1.0)) {
    (**(code **)(*(int *)(param_1 + 0x23fc) + 4))(pfVar2);
    *pfVar2 = -1.0;
  }
  cVar5 = FUN_1005e020(piVar1);
  if (cVar5 == '\0') {
    return;
  }
  if (((*(char *)(param_1 + 0x113) == '\0') && (cVar5 = FUN_10238f80(), cVar5 == '\0')) &&
     (cVar5 = (**(code **)(*piVar1 + 0x3ec))(), cVar5 == '\0')) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if (DAT_105b6dac != *(int *)(param_1 + 0x1958)) {
    (**(code **)(*DAT_1054ca7c + 0x18))(*(int *)(param_1 + 0x1958));
    DAT_105b6dac = *(int *)(param_1 + 0x1958);
  }
  if (((DAT_105b6da8 & 1) == 0) && (bVar13)) {
    (**(code **)(*DAT_1054ca7c + 0x14))("spectate");
    DAT_105b6da8 = DAT_105b6da8 | 1;
  }
  else if (((DAT_105b6da8 & 1) != 0) && (!bVar13)) {
    (**(code **)(*DAT_1054ca7c + 0x14))("on_foot");
    DAT_105b6da8 = DAT_105b6da8 & 0xfe;
  }
  bVar11 = DAT_105b6da8 >> 1 & 1;
  if (((bVar11 == 0) && (uVar3 = *(uint *)(param_1 + 0x2360), uVar3 != 0xffffffff)) &&
     ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
      ((piVar1[1] == uVar3 >> 0xc && (*piVar1 != 0)))))) {
    (**(code **)(*DAT_1054ca7c + 0x50))(*(float *)(DAT_105b6ca4 + 0x2c) * 5.0);
  }
  else if ((bVar11 != 0) &&
          ((((uVar3 = *(uint *)(param_1 + 0x2360), uVar3 == 0xffffffff ||
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)
             ) || (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)))) {
    (**(code **)(*DAT_1054ca7c + 0x50))(0);
  }
  uVar3 = *(uint *)(param_1 + 0x2360);
  if (((uVar3 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar3 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1;
  }
  bVar11 = DAT_105b6da8 ^ ((iVar7 != 0) * '\x02' ^ DAT_105b6da8) & 2;
  bVar10 = DAT_105b6da8 >> 2 & 1;
  DAT_105b6da8 = bVar11;
  if (((bVar10 == 0) && (uVar3 = *(uint *)(param_1 + 0x1c3c), uVar3 != 0xffffffff)) &&
     ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
      ((piVar1[1] == uVar3 >> 0xc && (*piVar1 != 0)))))) {
    (**(code **)(*DAT_1054ca7c + 0x5c))(*(float *)(DAT_105b6cec + 0x2c) * 100.0);
    uVar8 = 1;
LAB_1020549e:
    (**(code **)(*DAT_1054ca7c + 0x54))(uVar8);
    bVar11 = DAT_105b6da8;
  }
  else if ((bVar10 != 0) &&
          ((((uVar3 = *(uint *)(param_1 + 0x1c3c), uVar3 == 0xffffffff ||
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)
             ) || (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)))) {
    (**(code **)(*DAT_1054ca7c + 0x5c))(0);
    uVar8 = 0;
    goto LAB_1020549e;
  }
  uVar3 = *(uint *)(param_1 + 0x1c3c);
  if (((uVar3 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar3 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1;
  }
  DAT_105b6da8 = bVar11 ^ ((iVar7 != 0) * '\x04' ^ bVar11) & 4;
  if (((DAT_105b6da8 & 8) == 0) && (*(char *)(param_1 + 0x1c54) != '\0')) {
    (**(code **)(*DAT_1054ca7c + 0x54))(0);
  }
  bVar11 = DAT_105b6da8 ^ (*(char *)(param_1 + 0x2244) * '\b' ^ DAT_105b6da8) & 8;
  bVar10 = DAT_105b6da8 >> 4 & 1;
  if ((bVar10 == 0) && (*(char *)(param_1 + 0x2244) != '\0')) {
    fVar4 = *(float *)(DAT_105b6d34 + 0x2c) * 100.0;
    pcVar12 = *(code **)(*DAT_1054ca7c + 0x5c);
LAB_1020557a:
    DAT_105b6da8 = bVar11;
    (*pcVar12)(fVar4);
    bVar11 = DAT_105b6da8;
  }
  else if ((bVar10 != 0) && (*(char *)(param_1 + 0x2244) == '\0')) {
    fVar4 = 0.0;
    pcVar12 = *(code **)(*DAT_1054ca7c + 0x5c);
    goto LAB_1020557a;
  }
  DAT_105b6da8 = bVar11 ^ (*(char *)(param_1 + 0x2244) << 4 ^ bVar11) & 0x10;
  if ((char)DAT_105b6da8 < '\0') {
LAB_102055c6:
    cVar5 = FUN_1020e4b0();
    if ((cVar5 == '\0') && (cVar5 = FUN_1020e460(), cVar5 == '\0')) {
      pcVar15 = "Stop";
LAB_102055e1:
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions",&DAT_10431094,pcVar15);
    }
  }
  else {
    cVar5 = FUN_1020e4b0();
    if ((cVar5 != '\0') || (cVar5 = FUN_1020e460(), cVar5 != '\0')) {
      pcVar15 = "Start";
      goto LAB_102055e1;
    }
    if ((char)DAT_105b6da8 < '\0') goto LAB_102055c6;
  }
  cVar5 = FUN_1020e4b0();
  if (cVar5 == '\0') {
    cVar6 = FUN_1020e460();
    cVar5 = '\0';
    if (cVar6 != '\0') goto LAB_10205614;
  }
  else {
LAB_10205614:
    cVar5 = '\x01';
  }
  DAT_105b6da8 = cVar5 << 7 | DAT_105b6da8 & 0x7f;
  if ((DAT_105b6da9 & 1) == 0) {
    cVar5 = FUN_1020e3f0();
    if (cVar5 != '\0') {
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","BeingHealed","Start");
      goto LAB_10205692;
    }
    if ((DAT_105b6da9 & 1) == 0) goto LAB_10205692;
  }
  cVar5 = FUN_1020e3f0();
  if (cVar5 == '\0') {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","BeingHealed",&DAT_1043109c);
  }
LAB_10205692:
  bVar11 = FUN_1020e3f0();
  DAT_105b6da9 = DAT_105b6da9 ^ (bVar11 ^ DAT_105b6da9) & 1;
  bVar11 = DAT_105b6da8 >> 6 & 1;
  if ((((bVar11 == 0) && (uVar3 = *(uint *)(param_1 + 0x1c58), uVar3 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar3 >> 0xc && (*piVar1 != 0)))) {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","BeingRevived","Start");
  }
  else if ((bVar11 != 0) &&
          (((uVar3 = *(uint *)(param_1 + 0x1c58), uVar3 == 0xffffffff ||
            (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
           || ((piVar1[1] != uVar3 >> 0xc || (*piVar1 == 0)))))) {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","BeingRevived",&DAT_1043109c)
    ;
  }
  uVar3 = *(uint *)(param_1 + 0x1c58);
  if (((uVar3 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar3 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1;
  }
  DAT_105b6da8 = DAT_105b6da8 ^ ((iVar7 != 0) << 6 ^ DAT_105b6da8) & 0x40;
  bVar11 = DAT_105b6da8 >> 5 & 1;
  if (((bVar11 == 0) && (uVar3 = *(uint *)(param_1 + 0x1c5c), uVar3 != 0xffffffff)) &&
     ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
      ((piVar1[1] == uVar3 >> 0xc && (*piVar1 != 0)))))) {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","Revive","Start");
  }
  else if ((bVar11 != 0) &&
          ((((uVar3 = *(uint *)(param_1 + 0x1c5c), uVar3 == 0xffffffff ||
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)
             ) || (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)))) {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"PlayerActions","Revive",&DAT_1043109c);
  }
  uVar3 = *(uint *)(param_1 + 0x1c5c);
  if (((uVar3 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar3 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1;
  }
  DAT_105b6da8 = DAT_105b6da8 ^ ((iVar7 != 0) << 5 ^ DAT_105b6da8) & 0x20;
  fVar14 = (float10)FUN_101fffe0();
  if (fVar14 != (float10)_DAT_105b6db0) {
    fVar14 = (float10)FUN_101fffe0();
    _DAT_105b6db0 = (float)fVar14;
    (**(code **)(*DAT_1054ca7c + 0x48))((float)(fVar14 * (float10)*(float *)(DAT_105b6d7c + 0x2c)));
  }
  uVar3 = *(uint *)(param_1 + 0x1c3c);
  if ((((uVar3 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      ((piVar1[1] != uVar3 >> 0xc || (*piVar1 == 0)))) && (*(char *)(param_1 + 0x2244) == '\0')) {
    (**(code **)(*DAT_1054ca7c + 0x5c))(0);
  }
  uVar3 = *(uint *)(param_1 + 0x2360);
  if ((((uVar3 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)) {
    (**(code **)(*DAT_1054ca7c + 0x50))(0);
  }
  return;
}



void __thiscall FUN_10205970(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_10044fa0(param_2,param_3);
  iVar1 = FUN_102da170(param_2,"cigarette_smoke");
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x246c);
    if (*(int *)(param_1 + 0x2474) == param_3) {
      return;
    }
    if (*(int *)(param_1 + 0x2474) != 0) {
      FUN_102ebd00(puVar2);
      *(undefined4 *)(param_1 + 0x2474) = 0;
    }
    *(int *)(param_1 + 0x2474) = param_3;
    if (param_3 == 0) {
      return;
    }
    *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
  }
  else {
    iVar1 = FUN_102da170(param_2,"molotov_groundfire");
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x2478);
      if (*(int *)(param_1 + 0x2480) == param_3) {
        return;
      }
      if (*(int *)(param_1 + 0x2480) != 0) {
        FUN_102ebd00(puVar2);
        *(undefined4 *)(param_1 + 0x2480) = 0;
      }
      *(int *)(param_1 + 0x2480) = param_3;
      if (param_3 == 0) {
        return;
      }
      *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
    }
    else {
      iVar1 = FUN_102da170(param_2,"burning_character_screen");
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x24e0);
        puVar2 = (undefined4 *)(param_1 + 0x24d8);
      }
      else {
        iVar1 = FUN_102da170(param_2,"speech_voice");
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)(param_1 + 0x24cc);
          if (*(int *)(param_1 + 0x24d4) == param_3) {
            return;
          }
          if (*(int *)(param_1 + 0x24d4) != 0) {
            FUN_102ebd00(puVar2);
            *(undefined4 *)(param_1 + 0x24d4) = 0;
          }
          *(int *)(param_1 + 0x24d4) = param_3;
          if (param_3 == 0) {
            return;
          }
          *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
          goto LAB_10205b30;
        }
        iVar1 = FUN_102da170(param_2,"bandage_01");
        if (iVar1 != 0) {
          return;
        }
        if (*(int *)(param_1 + 0x24bc) == 0) {
          puVar2 = (undefined4 *)(param_1 + 0x24b4);
          if (*(int *)(param_1 + 0x24bc) == param_3) {
            return;
          }
          if (*(int *)(param_1 + 0x24bc) != 0) {
            FUN_102ebd00(puVar2);
            *(undefined4 *)(param_1 + 0x24bc) = 0;
          }
          *(int *)(param_1 + 0x24bc) = param_3;
          if (param_3 == 0) {
            return;
          }
          *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
          goto LAB_10205b30;
        }
        iVar1 = *(int *)(param_1 + 0x24c8);
        puVar2 = (undefined4 *)(param_1 + 0x24c0);
      }
      if (iVar1 == param_3) {
        return;
      }
      if (iVar1 != 0) {
        FUN_102ebd00(puVar2);
        puVar2[2] = 0;
      }
      puVar2[2] = param_3;
      if (param_3 == 0) {
        return;
      }
      *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
    }
  }
LAB_10205b30:
  if (*(int *)(param_3 + 0x2b0) != 0) {
    *(undefined4 **)(*(int *)(param_3 + 0x2b0) + 4) = puVar2;
  }
  puVar2[1] = 0;
  *(undefined4 **)(param_3 + 0x2b0) = puVar2;
  return;
}



void __fastcall FUN_10205c20(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  
  cVar4 = FUN_101fb340(param_1);
  piVar3 = DAT_105c5e5c;
  if ((((cVar4 == '\0') || (uVar2 = *(uint *)(param_1 + 0x59c), uVar2 == 0xffffffff)) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     ((piVar1[1] != uVar2 >> 0xc || (*piVar1 == 0)))) {
    if (*(int *)(param_1 + 0x24e0) != 0) {
      FUN_1012fa20(0,0,0);
      if (*(int *)(param_1 + 0x24e0) != 0) {
        FUN_102ebd00(param_1 + 0x24d8);
        *(undefined4 *)(param_1 + 0x24e0) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x24e0) == 0) {
    (**(code **)(*DAT_105c5e5c + 100))();
    uVar5 = FUN_1005e220();
    FUN_10126f40("burning_character_screen",2,param_1,0xffffffff,0,uVar5);
                    // WARNING: Could not recover jumptable at 0x10205c9f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 0x68))();
    return;
  }
  return;
}



void __fastcall FUN_10205ce0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if ((((*(char *)((int)param_1 + 0x11f) == '\0') &&
       (iVar2 = (**(code **)(*param_1 + 0x130))(), iVar2 == 2)) && (param_1[0x658] == 0)) &&
     ((piVar3 = (int *)FUN_101fb220(0xffffffff), piVar3 != param_1 &&
      (cVar1 = FUN_10046840(), piVar3 = DAT_105c5e5c, cVar1 == -1)))) {
    if (param_1[0x91d] == 0) {
      (**(code **)(*DAT_105c5e5c + 100))();
      FUN_10127290("cigarette_smoke",4,param_1,"cigarette",0,0xffffffff);
                    // WARNING: Could not recover jumptable at 0x10205d58. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 0x68))();
      return;
    }
    return;
  }
  if (param_1[0x91d] != 0) {
    FUN_1012fa20(0,0,0);
    *(byte *)(param_1[0x91d] + 0x2c0) = *(byte *)(param_1[0x91d] + 0x2c0) | 2;
    if (param_1[0x91d] != 0) {
      FUN_102ebd00(param_1 + 0x91b);
      param_1[0x91d] = 0;
    }
  }
  return;
}



void __fastcall FUN_10205db0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    iVar4 = (**(code **)(*param_1 + 0x130))();
    if ((iVar4 == 3) && (param_1[0x659] == 1)) {
      cVar3 = (**(code **)(*param_1 + 0x380))();
      piVar2 = DAT_105c5e5c;
      if (cVar3 == '\0') {
        if (param_1[0x923] != 0) {
          *(byte *)(param_1[0x923] + 0x2c0) = *(byte *)(param_1[0x923] + 0x2c0) | 8;
          iVar4 = param_1[0x923];
          puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
          *(undefined4 *)(iVar4 + 0x2c8) = *puVar6;
          *(undefined4 *)(iVar4 + 0x2cc) = puVar6[1];
          *(undefined4 *)(iVar4 + 0x2d0) = puVar6[2];
          return;
        }
        (**(code **)(*DAT_105c5e5c + 100))();
        iVar4 = FUN_10128360("smoker_spore_trail",1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                             DAT_105ebd14);
        piVar1 = param_1 + 0x921;
        if (param_1[0x923] != iVar4) {
          if (param_1[0x923] != 0) {
            FUN_102ebd00(piVar1);
            param_1[0x923] = 0;
          }
          param_1[0x923] = iVar4;
          if (iVar4 != 0) {
            *piVar1 = *(int *)(iVar4 + 0x2b0);
            if (*(int *)(iVar4 + 0x2b0) != 0) {
              *(int **)(*(int *)(iVar4 + 0x2b0) + 4) = piVar1;
            }
            param_1[0x922] = 0;
            *(int **)(iVar4 + 0x2b0) = piVar1;
          }
        }
        if (param_1[0x923] != 0) {
          FUN_101280b0(param_1[0x923],1,param_1,1,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
          uVar5 = (**(code **)(*param_1 + 0x2c))();
          FUN_10130000(0,uVar5);
          uVar5 = (**(code **)(*param_1 + 0x2c))();
          FUN_10130000(1,uVar5);
          FUN_1012ff10(0,param_1);
          FUN_1012ff10(1,param_1);
        }
                    // WARNING: Could not recover jumptable at 0x10205f33. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0x68))();
        return;
      }
    }
  }
  if (param_1[0x923] != 0) {
    FUN_1012fa20(0,0,0);
    *(byte *)(param_1[0x923] + 0x2c0) = *(byte *)(param_1[0x923] + 0x2c0) | 2;
    if (param_1[0x923] != 0) {
      FUN_102ebd00(param_1 + 0x921);
      param_1[0x923] = 0;
    }
  }
  return;
}



void __fastcall FUN_10205fc0(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    iVar5 = (**(code **)(*param_1 + 0x130))();
    if (iVar5 == 2) {
      fVar11 = (float10)FUN_100d51e0();
      if (fVar11 <= (float10)(float)param_1[0x729]) {
        fVar11 = (float10)FUN_100d51e0();
        piVar7 = DAT_105c5e5c;
        if ((fVar11 - (float10)(float)param_1[0x729]) + (float10)(float)param_1[0x728] <
            (float10)17.0) {
          bVar3 = true;
          if (param_1[0x926] == 0) {
            (**(code **)(*DAT_105c5e5c + 100))();
            iVar5 = FUN_10128360("boomer_vomit_survivor",1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                                 DAT_105ebd14);
            piVar9 = param_1 + 0x924;
            if (param_1[0x926] != iVar5) {
              if (param_1[0x926] != 0) {
                FUN_102ebd00(piVar9);
                param_1[0x926] = 0;
              }
              param_1[0x926] = iVar5;
              if (iVar5 != 0) {
                *piVar9 = *(int *)(iVar5 + 0x2b0);
                if (*(int *)(iVar5 + 0x2b0) != 0) {
                  *(int **)(*(int *)(iVar5 + 0x2b0) + 4) = piVar9;
                }
                param_1[0x925] = 0;
                *(int **)(iVar5 + 0x2b0) = piVar9;
              }
            }
            if (param_1[0x926] != 0) {
              FUN_101280b0(param_1[0x926],1,param_1,1,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
              uVar6 = (**(code **)(*param_1 + 0x2c))();
              FUN_10130000(0,uVar6);
              uVar6 = (**(code **)(*param_1 + 0x2c))();
              FUN_10130000(1,uVar6);
              FUN_1012ff10(0,param_1);
              FUN_1012ff10(1,param_1);
            }
            (**(code **)(*piVar7 + 0x68))();
          }
          else {
            pbVar1 = (byte *)(param_1[0x926] + 0x2c0);
            *pbVar1 = *pbVar1 | 8;
            iVar5 = param_1[0x926];
            puVar10 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
            *(undefined4 *)(iVar5 + 0x2c8) = *puVar10;
            *(undefined4 *)(iVar5 + 0x2cc) = puVar10[1];
            *(undefined4 *)(iVar5 + 0x2d0) = puVar10[2];
          }
          goto LAB_1020619d;
        }
      }
    }
  }
  bVar3 = false;
  if (param_1[0x926] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x926] != 0) {
      FUN_102ebd00(param_1 + 0x924);
      param_1[0x926] = 0;
    }
  }
LAB_1020619d:
  if ((float)param_1[0x904] <= (float)param_1[0x905]) {
    if (((!bVar3) ||
        ((((uVar2 = param_1[0x45e], uVar2 != 0xffffffff &&
           (piVar7 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar7 != (int *)0x0))
          && (piVar7[1] == uVar2 >> 0xc)) && (*piVar7 != 0)))) && (param_1[0x929] != 0)) {
      FUN_1012fa20(0,0,0);
      if (param_1[0x929] != 0) {
        FUN_102ebd00(param_1 + 0x927);
        param_1[0x929] = 0;
      }
    }
  }
  else {
    iVar5 = FUN_1026b030();
    if (iVar5 != -1) {
      while( true ) {
        piVar7 = (int *)FUN_1005dfb0(iVar5);
        if (piVar7 != (int *)0x0) {
          iVar8 = (**(code **)(*piVar7 + 0x3e4))();
          if (iVar8 == 4) {
            piVar9 = (int *)(**(code **)(*piVar7 + 1000))();
            if (piVar9 != (int *)0x0) {
              cVar4 = (**(code **)(*piVar9 + 0x220))();
              if (cVar4 != '\0') {
                cVar4 = (**(code **)(*piVar9 + 0x220))();
                piVar7 = (int *)(-(uint)(cVar4 != '\0') & (uint)piVar9);
              }
            }
          }
        }
        piVar9 = DAT_105c5e5c;
        if ((piVar7 == param_1) && (param_1[0x929] == 0)) break;
        iVar5 = FUN_10171a10(iVar5);
        if (iVar5 == -1) {
          param_1[0x905] = param_1[0x904];
          return;
        }
      }
      (**(code **)(*DAT_105c5e5c + 100))();
      iVar5 = FUN_10128360("boomer_vomit_screeneffect",2,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                           DAT_105ebd14);
      piVar7 = param_1 + 0x927;
      if (param_1[0x929] != iVar5) {
        if (param_1[0x929] != 0) {
          FUN_102ebd00(piVar7);
          param_1[0x929] = 0;
        }
        param_1[0x929] = iVar5;
        if (iVar5 != 0) {
          *piVar7 = *(int *)(iVar5 + 0x2b0);
          if (*(int *)(iVar5 + 0x2b0) != 0) {
            *(int **)(*(int *)(iVar5 + 0x2b0) + 4) = piVar7;
          }
          param_1[0x928] = 0;
          *(int **)(iVar5 + 0x2b0) = piVar7;
        }
      }
      if (param_1[0x929] != 0) {
        *(undefined1 *)(*(int *)(param_1[0x929] + 0x58) + 700) = 0;
        FUN_101280b0(param_1[0x929],1,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
        uVar6 = (**(code **)(*param_1 + 0x2c))();
        FUN_10130000(0,uVar6);
        uVar6 = (**(code **)(*param_1 + 0x2c))();
        FUN_10130000(1,uVar6);
        FUN_1012ff10(0,param_1);
        FUN_1012ff10(1,param_1);
      }
      (**(code **)(*piVar9 + 0x68))();
      param_1[0x905] = param_1[0x904];
      return;
    }
  }
  param_1[0x905] = param_1[0x904];
  return;
}



void __fastcall FUN_10206460(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_101fb340(param_1);
  if ((cVar1 != '\0') && (cVar1 = FUN_1020e3b0(), cVar1 == '\0')) {
    if (*(int *)(param_1 + 0x24bc) != 0) {
      FUN_1012fa20(0,1,0);
      if (*(int *)(param_1 + 0x24bc) != 0) {
        FUN_102ebd00(param_1 + 0x24b4);
        *(undefined4 *)(param_1 + 0x24bc) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24c8) != 0) {
      FUN_1012fa20(0,1,0);
      if (*(int *)(param_1 + 0x24c8) != 0) {
        FUN_102ebd00(param_1 + 0x24c0);
        *(undefined4 *)(param_1 + 0x24c8) = 0;
      }
    }
  }
  return;
}



void __fastcall FUN_102064f0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if ((((*(char *)((int)param_1 + 0x11f) != '\0') ||
       (iVar4 = (**(code **)(*param_1 + 0x130))(), iVar4 != 2)) ||
      (cVar3 = FUN_101e4ce0(), piVar2 = DAT_105c5e5c, cVar3 == '\0')) ||
     (*(char *)((int)param_1 + 0x1c61) == '\0')) {
    if (param_1[0x92c] != 0) {
      FUN_1012fa20(0,0,0);
      if (param_1[0x92c] != 0) {
        FUN_102ebd00(param_1 + 0x92a);
        param_1[0x92c] = 0;
      }
    }
    return;
  }
  if (param_1[0x92c] != 0) {
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar4 = FUN_101286d0("smoker_spore_attack",4,"mouth");
  piVar1 = param_1 + 0x92a;
  if (param_1[0x92c] != iVar4) {
    if (param_1[0x92c] != 0) {
      FUN_102ebd00(piVar1);
      param_1[0x92c] = 0;
    }
    param_1[0x92c] = iVar4;
    if (iVar4 != 0) {
      *piVar1 = *(int *)(iVar4 + 0x2b0);
      if (*(int *)(iVar4 + 0x2b0) != 0) {
        *(int **)(*(int *)(iVar4 + 0x2b0) + 4) = piVar1;
      }
      param_1[0x92b] = 0;
      *(int **)(iVar4 + 0x2b0) = piVar1;
    }
  }
  iVar4 = param_1[0x92c];
  if (iVar4 != 0) {
    pcVar7 = "smoker_mouth";
    uVar6 = 4;
